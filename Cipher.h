#pragma once //prevents double-loading
#include <string>

// We define the PACKAGE here so every file knows what it looks like
struct CipherPackage {
    std::string data;
    unsigned int seed;
};

// We "Announce" the functions here
CipherPackage encryptMessage(std::string raw);
void performCleanup(int* key);