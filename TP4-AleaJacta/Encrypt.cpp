#include "Encrypt.h"
#include <fstream>
#include <stdexcept>

void Encrypt::readPlainFromFile(const std::string& filename) {
    std::ifstream in(filename);
    if (!in) {
        throw std::runtime_error("Impossible d'ouvrir le fichier (plain) : " + filename);
    }
    std::string line;
    _plain.clear();
    while (std::getline(in, line)) {
        if (!_plain.empty()) {
            _plain += '\n';
        }
        _plain += line;
    }
}

void Encrypt::writePlainToFile(const std::string& filename) const {
    std::ofstream out(filename);
    if (!out) {
        throw std::runtime_error("Impossible d'ouvrir le fichier (plain) : " + filename);
    }
    out << _plain;
}

void Encrypt::readCipherFromFile(const std::string& filename) {
    std::ifstream in(filename);
    if (!in) {
        throw std::runtime_error("Impossible d'ouvrir le fichier (cipher) : " + filename);
    }
    std::string line;
    _cipher.clear();
    while (std::getline(in, line)) {
        if (!_cipher.empty()) {
            _cipher += '\n';
        }
        _cipher += line;
    }
}


void Encrypt::writeCipherToFile(const std::string& filename) const {
    std::ofstream out(filename);
    if (!out) {
        throw std::runtime_error("Impossible d'ouvrir le fichier (cipher) : " + filename);
    }
    out << _cipher;
}
