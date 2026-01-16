#include <iostream>
#include <string>
#include <fstream>  
#include <vector>
#include "BasicEncrypt.h"
#include "Caesar.h"
#include "Caesar2.h"
#include "Vigenere.h"

int main() {
    std::cout << "Test de BasicEncrypt \n";
    BasicEncrypt be;
    std::cout << "Entrez un message en clair : ";
    std::string input;
    std::getline(std::cin, input);
    be.setPlain(input);
    be.encode();
    std::cout << "Message chiffre : " << be.cipher() << '\n';
    be.decode();
    std::cout << "Message dechiffre : " << be.plain() << '\n';
    std::cout << "Fin du test \n";


    std::ofstream plain1File("plain1.txt");
    plain1File << "Les sanglots longs Des violons De l'automne\n"
        << "Blessent mon coeur D'une langueur Monotone.";
    plain1File.close();
    try {
        std::cout << "Test Caesar \n";
        Caesar c;
        c.readPlainFromFile("plain.txt");
        c.encode();
        std::cout << "Texte chiffre :\n" << c.cipher() << "\n\n";
        c.writeCipherToFile("cipher.txt");
        c.readCipherFromFile("cipher.txt");
        c.decode();
        std::cout << "Texte dechiffre :\n" << c.plain() << "\n";
        c.writePlainToFile("plain_out.txt");
        std::cout << "Fin du test Caesar \n";
    }
    catch (const std::exception& e) {
        std::cerr << "Erreur : " << e.what() << '\n';
        return 1;
    }


    std::cout << "\nTest Caesar2\n";
    std::ofstream plain2File("plain2.txt");
    plain2File << "Les sanglots longs Des violons De l'automne\n"
        << "Blessent mon coeur D'une langueur Monotone.";
    plain2File.close();
    Caesar2 c2(3);
    c2.readPlainFromFile("plain2.txt");
    c2.encode();
    std::cout << "Texte chiffré Caesar2 :" << c2.cipher() << "\n\n";
    c2.writeCipherToFile("cipher2.txt");
    Caesar2 c2_decode(3);
    c2_decode.readCipherFromFile("cipher2.txt");
    c2_decode.decode();
    std::cout << "Texte déchiffré :\n" << c2_decode.plain() << "\n";



    std::vector<int> key1 = { 3, 1, 5, 2 };
    Vigenere v1(key1);
    Vigenere v2("turing");
    v1.readPlainFromFile("plain1.txt");
    v1.readPlainFromFile("plain2.txt");
    v1.encode();
    std::cout << "Vigenere (clé 3,1,5,2) :\n" << v1.cipher() << "\n";

    return 0;
}
