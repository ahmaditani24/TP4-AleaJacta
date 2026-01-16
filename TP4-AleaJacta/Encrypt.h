#ifndef ENCRYPT_H
#define ENCRYPT_H

#include <string>

class Encrypt {

protected:
    std::string _plain;   
    std::string _cipher;  

public:
    Encrypt() = default;
    virtual ~Encrypt() = default;

    std::string plain() const { return _plain; }
    std::string cipher() const { return _cipher; }

    virtual void encode() = 0;
    virtual void decode() = 0;

    void readPlainFromFile(const std::string& filename);
    void writePlainToFile(const std::string& filename) const;

    void readCipherFromFile(const std::string& filename);
    void writeCipherToFile(const std::string& filename) const;

    void setPlain(const std::string& text) { _plain = text; }
    void setCipher(const std::string& text) { _cipher = text; }

};

#endif 
