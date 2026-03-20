#include "Cipher.h"
#include <ctime>
#include <cstdlib>

CipherResult encryptMessage(std::string raw) {
    // 1. Generate the Seed
    unsigned int s = static_cast<unsigned int>(std::time(0));
    std::srand(s);

    // 2. Setup
    int len = raw.length();
    int* authkey = new int[len];

    // 3. Scramble (Full ASCII 32-126 range)
    for (int i = 0; i < len; i++) {
        authkey[i] = std::rand() % 95;
        // Shift within the printable range
        raw[i] = (static_cast<int>(raw[i] - 32 + authkey[i]) % 95) + 32;
    }

    // 4. Cleanup and Package
    delete[] authkey;

    CipherResult package;
    package.ciphertext = raw;
    package.seed = s;

    return package; // Returns the WHOLE box to main
}

std::string decryptMessage(std::string cipher, unsigned int seed) {
    std::srand(seed); // Must use the SAME seed to get the same random numbers
    int len = cipher.length();
    int* authkey = new int[len];

    for (int i = 0; i < len; i++) {
        authkey[i] = std::rand() % 95;
        // The +95 ensures we don't go below 0 before the modulo
        cipher[i] = ((static_cast<int>(cipher[i]) - 32 - authkey[i] + 95) % 95) + 32;
    }

    delete[] authkey;
    return cipher;
}