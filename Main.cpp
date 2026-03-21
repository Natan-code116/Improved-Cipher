#include <iostream>
#include <string>
#include "Cipher.h"

int main() {
    int choice;
    std::string input;
    unsigned int userSeed;

    std::cout << "---  ENTROPY ENGINE v2  ---" << std::endl;
    std::cout << "[SYSTEM] Kernel Initialized..." << std::endl;
    std::cout << "1. Encrypt String\n2. Decrypt String\nSelection: ";

    if (!(std::cin >> choice)) return 0;
    std::cin.ignore(1000, '\n');

    if (choice == 1) {
        std::cout << "[LOAD] Accessing MessageProvider..." << std::endl;
        std::cout << "Input string to encrypt: ";
        std::getline(std::cin, input);

        if (!input.empty()) {
            std::cout << "[BUSY] Calculating Entropy Shifts..." << std::endl;
            CipherResult result = encryptMessage(input);
            showEncryption(result, input);
        }
    }
    else if (choice == 2) {
        std::cout << "[LOAD] Awaiting Ciphertext..." << std::endl;
        std::cout << "Input ciphertext: ";
        std::getline(std::cin, input);

        std::cout << "Input Seed: ";
        std::cin >> userSeed;
        std::cin.ignore(1000, '\n');

        std::cout << "[BUSY] Reversing Entropy Sequence..." << std::endl;
        std::string decrypted = decryptMessage(input, userSeed);
        showDecryption(decrypted, userSeed);
    }

    std::cout << "\n[FINISH] Process complete. Press Enter to exit." << std::endl;
    std::cin.get();
    return 0;
}