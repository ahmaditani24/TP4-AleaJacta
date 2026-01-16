#include "Vigenere.h"
#include <cctype>

Vigenere::Vigenere(const std::vector<int>& key) : _key(key) {}

Vigenere::Vigenere(const std::string& keyString) {
    _key.clear();
    for (char c : keyString) {
        if (std::isalpha(c)) {
            _key.push_back(std::tolower(c) - 'a');  
        }
    }
}

static char shiftChar(char c, int shift) {
    if (c < 'a' || c > 'z') {
        return c;  
    }
    shift = ((shift % 26) + 26) % 26;
    int pos = (c - 'a' + shift) % 26;
    return static_cast<char>('a' + pos);
}

void Vigenere::encode() {
    _cipher.clear();
    _cipher.reserve(_plain.size());
    size_t keyIndex = 0;

    for (char c : _plain) {
        int currentShift = _key[keyIndex % _key.size()];
        _cipher += shiftChar(c, currentShift);
        keyIndex++;
    }
}

void Vigenere::decode() {
    _plain.clear();
    _plain.reserve(_cipher.size());
    size_t keyIndex = 0;

    for (char c : _cipher) {
        int currentShift = _key[keyIndex % _key.size()];
        _plain += shiftChar(c, -currentShift);  
        keyIndex++;
    }
}
