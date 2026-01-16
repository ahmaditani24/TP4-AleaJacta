#ifndef CAESAR_H
#define CAESAR_H

#include "Encrypt.h"

class Caesar : public Encrypt {
protected:
    int _shift;

public:
    explicit Caesar(int shift = 3);

    virtual ~Caesar() = default;

    void encode() override;
    void decode() override;
};

#endif 
