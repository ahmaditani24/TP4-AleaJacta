#ifndef CAESAR2_H
#define CAESAR2_H

#include "Encrypt.h"

class Caesar2 : public Encrypt {
protected:
    int _shift; 

public:
    explicit Caesar2(int shift = 3);
    virtual ~Caesar2() = default;

    void encode() override;
    void decode() override;
};

#endif 
