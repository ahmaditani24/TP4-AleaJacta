#ifndef VIGENERE_H
#define VIGENERE_H

#include "Encrypt.h"
#include <vector>
#include <string>

class Vigenere : public Encrypt {
protected:
    std::vector<int> _key;

public:
    explicit Vigenere(const std::vector<int>& key);

    explicit Vigenere(const std::string& keyString);

    virtual ~Vigenere() = default;

    void encode() override;
    void decode() override;
};

#endif 
