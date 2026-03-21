#include <fstream>
#include <iostream>
#include "Cipher.h"

void saveKey(unsigned int seed) {
    std::ofstream outFile("auth.key");
    if (outFile.is_open()) {
        outFile << seed;
        outFile.close();
        std::cout << "Key saved to auth.key" << std::endl;
    }
}
void showEncryption(CipherResult res, std::string original) {
    std::cout << "\n[!] ENCRYPTION COMPLETE" << std::endl;
    std::cout << "ORIGINAL  : " << original << std::endl;
    std::cout << "RESULT    : " << res.ciphertext << std::endl;
    std::cout << "SEED      : " << res.seed << std::endl;
    saveKey(res.seed); // Automatically save the key
    std::cout << "========================" << std::endl;
}

void showDecryption(std::string decrypted, unsigned int seed) {
    std::cout << "\n[?] DECRYPTION COMPLETE" << std::endl;
    std::cout << "SEED USED : " << seed << std::endl;
    std::cout << "DECRYPTED : " << decrypted << std::endl;
    std::cout << "========================" << std::endl;
}