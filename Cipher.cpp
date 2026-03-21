#include "Cipher.h"
#include <ctime>
#include <cstdlib>

CipherResult encryptMessage(std::string raw) {
    // 1. Pick a seed (the 'starting point' for our random numbers)
    unsigned int s = static_cast<unsigned int>(std::time(0));
    std::srand(s);

    int len = static_cast<int>(raw.length());

    // 2. Scramble character by character
    for (int i = 0; i < len; i++) {
        int currentShift = std::rand() % 95; // Get the next number in the sequence
        raw[i] = (static_cast<int>(raw[i] - 32 + currentShift) % 95) + 32;
    }

    // 3. Return the result and the seed used
    CipherResult package;
    package.ciphertext = raw;
    package.seed = s;
    return package;
}

std::string decryptMessage(std::string cipher, unsigned int seed) {
    // 1. Use the ACTUAL seed passed from main, NOT the current time
    std::srand(seed);

    int len = static_cast<int>(cipher.length());

    // 2. Reverse the scramble
    for (int i = 0; i < len; i++) {
        int currentShift = std::rand() % 95;

        // The math is correct here, it just needed the right currentShift!
        cipher[i] = ((static_cast<int>(cipher[i]) - 32 - currentShift + 95) % 95) + 32;
    }

    return cipher;
}
