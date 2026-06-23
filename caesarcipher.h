#ifndef CAESAR_CIPHER_H
#define CAESAR_CIPHER_H

#include <string>

/**
 * CaesarCipher - A demonstration of symmetric encryption using shift cipher
 * 
 * This class implements the Caesar cipher algorithm with full encryption
 * and decryption capabilities. It handles edge cases and maintains case
 * sensitivity while preserving non-alphabetic characters.
 * 
 * Formulas:
 *   Encryption: E(x) = (x + n) % 26
 *   Decryption: D(x) = (x - n) % 26
 * 
 * Where x = character position (0-25) and n = shift key (0-25)
 */
class CaesarCipher {
private:
    // Constants for alphabet and ASCII values
    static constexpr int ALPHABET_SIZE = 26;
    static constexpr int ASCII_UPPERCASE_BASE = 65;  // 'A'
    static constexpr int ASCII_LOWERCASE_BASE = 97;  // 'a'

public:
    /**
     * Encrypts a single character using the Caesar cipher algorithm.
     * 
     * Algorithm:
     * 1. Check if character is alphabetic (A-Z, a-z)
     * 2. Get base (65 for uppercase, 97 for lowercase)
     * 3. Convert character to position (0-25)
     * 4. Add shift key and apply modulo 26 for wrap-around
     * 5. Convert back to ASCII character
     * 
     * @param plainChar - Single character to encrypt (0-255)
     * @param key - Shift key value (0-25, larger values normalized with modulo)
     * @return Encrypted character (same case and type as input)
     * 
     * Example:
     *   encryptChar('A', 3) returns 'D'
     *   encryptChar('X', 5) returns 'C' (wraps around)
     *   encryptChar(' ', 3) returns ' ' (space preserved)
     */
    char encryptChar(char plainChar, int key);

    /**
     * Decrypts a single character using the Caesar cipher algorithm.
     * 
     * Algorithm:
     * 1. Check if character is alphabetic
     * 2. Get base (65 for uppercase, 97 for lowercase)
     * 3. Convert character to position (0-25)
     * 4. Subtract shift key, add 26 to handle negatives, apply modulo 26
     * 5. Convert back to ASCII character
     * 
     * @param cipherChar - Single encrypted character (0-255)
     * @param key - Shift key value that was used for encryption
     * @return Decrypted plaintext character
     * 
     * Example:
     *   decryptChar('D', 3) returns 'A'
     *   decryptChar('C', 5) returns 'X' (handles wrap-around)
     *   decryptChar('!', 3) returns '!' (punctuation preserved)
     */
    char decryptChar(char cipherChar, int key);

    /**
     * Encrypts an entire plaintext string character by character.
     * 
     * This function iterates through each character in the input string
     * and applies encryptChar() to produce the complete ciphertext.
     * 
     * Edge Cases Handled:
     * - Spaces remain as spaces
     * - Punctuation marks remain unchanged
     * - Case is preserved (A→D, a→d for shift=3)
     * - Numbers and special characters pass through unmodified
     * 
     * @param plaintext - String to encrypt (any length, any characters)
     * @param key - Shift key (0-25)
     * @return Encrypted string (same length as input)
     * 
     * Example:
     *   encrypt("Hello, World!", 3) returns "Khoor, Zruog!"
     *   encrypt("THE QUICK FOX", 5) returns "YIJ VFHNT KYC"
     */
    std::string encrypt(const std::string& plaintext, int key);

    /**
     * Decrypts an entire ciphertext string character by character.
     * 
     * This function reverses the encryption process, recovering the
     * original plaintext from the ciphertext.
     * 
     * @param ciphertext - Encrypted string to decrypt
     * @param key - Same shift key used during encryption
     * @return Decrypted plaintext string
     * 
     * Example:
     *   decrypt("Khoor, Zruog!", 3) returns "Hello, World!"
     *   Demonstrates symmetric encryption property
     */
    std::string decrypt(const std::string& ciphertext, int key);

    /**
     * Displays a detailed, step-by-step visualization of the encryption
     * and decryption algorithm for a single character.
     * 
     * Educational Output Includes:
     * - Character type (uppercase/lowercase)
     * - ASCII value conversion
     * - Base subtraction
     * - Key addition
     * - Modulo operation
     * - Base addition back
     * - Encrypted result
     * - Reverse decryption with validation
     * 
     * Used for understanding the mathematical transformation.
     * 
     * @param ch - Character to visualize (typically A-Z or a-z)
     * @param key - Shift key for the visualization
     * 
     * Output Example:
     *   ============================================================
     *   ALGORITHM VISUALIZATION FOR 'A' with KEY=3
     *   ============================================================
     *   
     *   ENCRYPTION PATH:
     *   1. Input Character: 'A' (uppercase)
     *   2. ASCII Value: 65
     *   3. Subtract Base (65): 65 - 65 = 0
     *   ... (continues with all steps)
     */
    void displayAlgorithmVisualization(char ch, int key);
};

#endif // CAESAR_CIPHER_H
