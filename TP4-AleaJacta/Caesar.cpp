#include "Caesar.h"

Caesar::Caesar(int shift) : _shift(shift) {}

static char shiftChar(char c, int shift) {
    if (c < 'a' || c > 'z') {
        return c; 
    }
    shift = ((shift % 26) + 26) % 26;
    int pos = c - 'a';
    pos = (pos + shift) % 26;
    return static_cast<char>('a' + pos);
}

void Caesar::encode() {
    _cipher.clear();
    _cipher.reserve(_plain.size());
    for (char c : _plain) {
        _cipher.push_back(shiftChar(c, _shift));
    }
}

void Caesar::decode() {
    _plain.clear();
    _plain.reserve(_cipher.size());
    for (char c : _cipher) {
        _plain.push_back(shiftChar(c, -_shift));
    }
}
