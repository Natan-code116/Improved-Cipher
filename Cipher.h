#ifndef CIPHER_H
#define CIPHER_H

#include <string>

// 1. The Data Structure
struct CipherResult {
    std::string ciphertext;
    unsigned int seed = 0;
};

// 2. Encryption Logic Prototypes
CipherResult encryptMessage(std::string raw);
std::string decryptMessage(std::string cipher, unsigned int seed);

// 3. UI/File Prototypes
void saveKey(unsigned int seed);
void showEncryption(CipherResult res, std::string original);
void showDecryption(std::string decrypted, unsigned int seed);

#endif // CIPHER_H