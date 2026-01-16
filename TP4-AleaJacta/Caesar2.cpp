#include "Caesar2.h"

Caesar2::Caesar2(int shift) : _shift(((shift % 256) + 256) % 256) {}

void Caesar2::encode() {
    _cipher.clear();
    _cipher.reserve(_plain.size());
    for (char c : _plain) {
        _cipher.push_back(static_cast<char>(c + _shift));
    }
}

void Caesar2::decode() {
    _plain.clear();
    _plain.reserve(_cipher.size());
    for (char c : _cipher) {
        _plain.push_back(static_cast<char>(c - _shift));
    }
}
