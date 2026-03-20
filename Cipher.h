#ifndef CIPHER_H
#define CIPHER_H
#pragma once
#include <string>

// This is the box we use to carry two things at once
struct CipherResult {
    std::string ciphertext;
    unsigned int seed;
};

// Announcement: "I have a function that returns a CipherResult"
CipherResult encryptMessage(std::string raw);

// Announcement: "I have a function that takes a string and seed to fix it"
std::string decryptMessage(std::string cipher, unsigned int seed);

#endif