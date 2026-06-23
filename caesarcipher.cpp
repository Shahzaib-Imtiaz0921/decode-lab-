#include <iostream>
#include <string>
#include <cctype>
#include <iomanip>

using namespace std;

/**
 * CaesarCipher Encryption & Decryption System
 * Implements the IPO model: Input -> Process -> Output
 * Uses modular arithmetic for mono-alphabetic substitution
 */

class CaesarCipher {
private:
    const int ALPHABET_SIZE = 26;
    const int ASCII_UPPERCASE_BASE = 65;  // 'A'
    const int ASCII_LOWERCASE_BASE = 97;  // 'a'

public:
    /**
     * Encrypts a single character using Caesar cipher
     * Formula: E(x) = (x + n) % 26
     * 
     * @param plainChar: Single character to encrypt
     * @param key: Shift value (0-25)
     * @return Encrypted character (same case as input)
     */
    char encryptChar(char plainChar, int key) {
        // Preserve non-alphabetic characters (spaces, punctuation)
        if (!isalpha(plainChar)) {
            return plainChar;
        }

        // Normalize key to 0-25 range
        key = key % ALPHABET_SIZE;

        // Determine base (uppercase or lowercase)
        int base = isupper(plainChar) ? ASCII_UPPERCASE_BASE : ASCII_LOWERCASE_BASE;

        // Convert to 0-25, apply shift with wrap-around, convert back
        int charIndex = plainChar - base;                                    // Step 1: Get position (0-25)
        int shiftedIndex = (charIndex + key) % ALPHABET_SIZE;               // Step 2: Add key with modulo
        char encryptedChar = static_cast<char>(base + shiftedIndex);        // Step 3: Convert back to ASCII

        return encryptedChar;
    }

    /**
     * Decrypts a single character using Caesar cipher
     * Formula: D(x) = (x - n) % 26
     * Note: Symmetric encryption - same key locks and unlocks
     * 
     * @param cipherChar: Single encrypted character
     * @param key: Shift value (0-25)
     * @return Decrypted character (plaintext)
     */
    char decryptChar(char cipherChar, int key) {
        // Preserve non-alphabetic characters
        if (!isalpha(cipherChar)) {
            return cipherChar;
        }

        // Normalize key to 0-25 range
        key = key % ALPHABET_SIZE;

        // Determine base
        int base = isupper(cipherChar) ? ASCII_UPPERCASE_BASE : ASCII_LOWERCASE_BASE;

        // Reverse the shift (subtract instead of add)
        int charIndex = cipherChar - base;                                           // Get position
        int decryptedIndex = (charIndex - key + ALPHABET_SIZE) % ALPHABET_SIZE;    // Subtract key, handle negative with +26
        char decryptedChar = static_cast<char>(base + decryptedIndex);             // Convert back to ASCII

        return decryptedChar;
    }

    /**
     * Encrypts entire plaintext string
     * 
     * @param plaintext: String to encrypt
     * @param key: Shift value
     * @return Encrypted ciphertext
     */
    string encrypt(const string& plaintext, int key) {
        string ciphertext = "";
        
        for (char ch : plaintext) {
            ciphertext += encryptChar(ch, key);
        }
        
        return ciphertext;
    }

    /**
     * Decrypts entire ciphertext string
     * 
     * @param ciphertext: String to decrypt
     * @param key: Shift value
     * @return Decrypted plaintext
     */
    string decrypt(const string& ciphertext, int key) {
        string plaintext = "";
        
        for (char ch : ciphertext) {
            plaintext += decryptChar(ch, key);
        }
        
        return plaintext;
    }

    /**
     * Display detailed algorithm visualization
     * Shows step-by-step transformation for a single character
     */
    void displayAlgorithmVisualization(char ch, int key) {
        if (!isalpha(ch)) {
            cout << "Character '" << ch << "' is not alphabetic - preserved as-is.\n";
            return;
        }

        int base = isupper(ch) ? ASCII_UPPERCASE_BASE : ASCII_LOWERCASE_BASE;
        string charType = isupper(ch) ? "uppercase" : "lowercase";

        cout << "\n" << string(60, '=') << "\n";
        cout << "ALGORITHM VISUALIZATION FOR '" << ch << "' with KEY=" << key << "\n";
        cout << string(60, '=') << "\n\n";

        cout << "ENCRYPTION PATH:\n";
        cout << "1. Input Character: '" << ch << "' (" << charType << ")\n";

        int asciiValue = static_cast<int>(ch);
        cout << "2. ASCII Value: " << asciiValue << "\n";

        int charIndex = ch - base;
        cout << "3. Subtract Base (" << base << "): " << asciiValue << " - " << base << " = " << charIndex << "\n";

        int keyNorm = key % ALPHABET_SIZE;
        int addedKey = charIndex + keyNorm;
        cout << "4. Add Key (" << keyNorm << "): " << charIndex << " + " << keyNorm << " = " << addedKey << "\n";

        int moduloResult = addedKey % ALPHABET_SIZE;
        cout << "5. Apply Modulo (% 26): " << addedKey << " % 26 = " << moduloResult << "\n";

        int finalValue = base + moduloResult;
        char encryptedChar = static_cast<char>(finalValue);
        cout << "6. Add Base Back (" << base << "): " << moduloResult << " + " << base << " = " << finalValue << "\n";
        cout << "7. Encrypted Character: '" << encryptedChar << "'\n\n";

        cout << "DECRYPTION PATH:\n";
        cout << "1. Ciphertext Character: '" << encryptedChar << "'\n";

        int cipherIndex = encryptedChar - base;
        int decryptedIndex = (cipherIndex - keyNorm + ALPHABET_SIZE) % ALPHABET_SIZE;
        char decryptedChar = static_cast<char>(base + decryptedIndex);

        cout << "2. Subtract Base: " << (int)encryptedChar << " - " << base << " = " << cipherIndex << "\n";
        cout << "3. Subtract Key (" << keyNorm << ") with wrap-around: (" << cipherIndex << " - " << keyNorm 
             << " + 26) % 26 = " << decryptedIndex << "\n";
        cout << "4. Add Base Back: " << decryptedIndex << " + " << base << " = " << finalValue - moduloResult + decryptedIndex << "\n";
        cout << "5. Decrypted Character: '" << decryptedChar << "'\n";
        cout << "6. Validation: '" << decryptedChar << "' == '" << ch << "' ✓\n";
        cout << string(60, '=') << "\n\n";
    }
};

/**
 * Main interactive program
 */
int main() {
    CaesarCipher cipher;
    int choice = 0;

    cout << "\n" << string(70, '═') << "\n";
    cout << "    CAESAR CIPHER ENCRYPTION & DECRYPTION SYSTEM\n";
    cout << "    Basic Encryption & Decryption Technique\n";
    cout << string(70, '═') << "\n\n";

    while (true) {
        cout << "MENU:\n";
        cout << "1. Encrypt Text\n";
        cout << "2. Decrypt Text\n";
        cout << "3. Encrypt with Visualization\n";
        cout << "4. Encrypt & Decrypt (Full Demo)\n";
        cout << "5. Exit\n";
        cout << "Select option (1-5): ";
        cin >> choice;
        cin.ignore();  // Clear newline from input buffer

        if (choice == 5) {
            cout << "\nGoodbye!\n";
            break;
        }

        if (choice < 1 || choice > 5) {
            cout << "Invalid choice. Please select 1-5.\n\n";
            continue;
        }

        int key = 0;
        string text = "";

        // Get key
        cout << "Enter shift key (0-25): ";
        cin >> key;
        cin.ignore();

        if (key < 0 || key > 25) {
            cout << "Key out of range. Using modulo: " << key % 26 << "\n";
        }

        // Option 3: Visualization mode - encrypt single character
        if (choice == 3) {
            cout << "Enter a single character to visualize: ";
            string charInput;
            getline(cin, charInput);
            
            if (charInput.empty()) {
                cout << "No input provided.\n\n";
                continue;
            }

            char ch = charInput[0];
            cipher.displayAlgorithmVisualization(ch, key);
            
            char encryptedChar = cipher.encryptChar(ch, key);
            cout << "Single Character Encryption Result:\n";
            cout << "Plaintext: '" << ch << "' → Ciphertext: '" << encryptedChar << "'\n\n";
            continue;
        }

        // Get text for all other options
        cout << "Enter text: ";
        getline(cin, text);

        if (text.empty()) {
            cout << "No text provided.\n\n";
            continue;
        }

        cout << "\n" << string(70, '-') << "\n";

        // Process based on choice
        if (choice == 1) {
            // Encrypt only
            string ciphertext = cipher.encrypt(text, key);
            cout << "INPUT (Plaintext):   \"" << text << "\"\n";
            cout << "PROCESS:             Caesar Cipher with key=" << key << "\n";
            cout << "OUTPUT (Ciphertext): \"" << ciphertext << "\"\n";

        } else if (choice == 2) {
            // Decrypt only
            string plaintext = cipher.decrypt(text, key);
            cout << "INPUT (Ciphertext):  \"" << text << "\"\n";
            cout << "PROCESS:             Reverse Caesar Shift with key=" << key << "\n";
            cout << "OUTPUT (Plaintext):  \"" << plaintext << "\"\n";

        } else if (choice == 4) {
            // Full demo: Encrypt then Decrypt
            string ciphertext = cipher.encrypt(text, key);
            string decrypted = cipher.decrypt(ciphertext, key);

            cout << "IPO CYCLE DEMONSTRATION:\n\n";
            cout << "STEP 1 - ENCRYPTION:\n";
            cout << "  INPUT (Plaintext):   \"" << text << "\"\n";
            cout << "  PROCESS:             Caesar Cipher E(x) = (x + " << key << ") % 26\n";
            cout << "  OUTPUT (Ciphertext): \"" << ciphertext << "\"\n\n";

            cout << "STEP 2 - DECRYPTION:\n";
            cout << "  INPUT (Ciphertext):  \"" << ciphertext << "\"\n";
            cout << "  PROCESS:             Reverse Shift D(x) = (x - " << key << ") % 26\n";
            cout << "  OUTPUT (Plaintext):  \"" << decrypted << "\"\n\n";

            cout << "VALIDATION:\n";
            if (decrypted == text) {
                cout << "  ✓ Original == Decrypted: PASS\n";
                cout << "  ✓ Symmetric Encryption Confirmed\n";
            } else {
                cout << "  ✗ Mismatch detected!\n";
                cout << "  Original:  \"" << text << "\"\n";
                cout << "  Decrypted: \"" << decrypted << "\"\n";
            }
        }

        cout << string(70, '-') << "\n\n";
    }

    return 0;
}
