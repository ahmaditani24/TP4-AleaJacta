#ifndef BASIC_ENCRYPT_H
#define BASIC_ENCRYPT_H

#include "Encrypt.h"

class BasicEncrypt : public Encrypt {
public:
    BasicEncrypt() = default;
    virtual ~BasicEncrypt() = default;

    void encode() override;

    void decode() override;
};

#endif 
