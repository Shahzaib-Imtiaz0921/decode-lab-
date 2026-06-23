# Caesar Cipher - Basic Encryption & Decryption System

## Project Overview

A comprehensive C++ implementation of the **Caesar Cipher** encryption technique, demonstrating core cryptographic concepts through the IPO (Input-Process-Output) model.

**Goal**: Implement a simple encryption and decryption technique using Caesar cipher with full support for edge cases.

### Key Requirements ✓
- ✓ Encrypt user text using Caesar cipher (basic shift logic)
- ✓ Decrypt encrypted text back to original plaintext
- ✓ Display both encrypted and decrypted output
- ✓ Handle spaces and punctuation (edge cases)
- ✓ Maintain character case (uppercase/lowercase)
- ✓ Validate decryption correctness

### Key Skills Covered
- Encryption concepts & basic cryptography
- Logic building & algorithm implementation
- Data protection basics & symmetric encryption
- Modular arithmetic & ASCII character manipulation
- Edge case handling

---

## Mathematical Foundation

### Encryption Formula
```
E(x) = (x + n) % 26
```
Where:
- `x` = Character position (0-25)
- `n` = Shift key (0-25)
- `% 26` = Modulo 26 (wraps around alphabet)

### Decryption Formula
```
D(x) = (x - n) % 26
```
The same key unlocks what it locked (symmetric encryption).

### Modular Arithmetic
```
E(n)(x) = (x + n) % 26
Input Y (24) + Shift (3) = 27
27 % 26 = 1 → B
```

---

## Algorithm Visualization

### Step-by-Step Transformation (Example: 'A' with shift=3)

```
1. Input Character:    'A' (uppercase)
2. ASCII Value:        65
3. Subtract Base:      65 - 65 = 0
4. Add Key:            0 + 3 = 3
5. Apply Modulo (% 26): 3 % 26 = 3
6. Add Base Back:      3 + 65 = 68
7. Output:             'D'
```

### Decryption (Reverse Engineering)
```
1. Ciphertext:         'D'
2. Subtract Base:      68 - 65 = 3
3. Subtract Key:       (3 - 3 + 26) % 26 = 0
4. Add Base Back:      0 + 65 = 65
5. Plaintext:          'A' ✓
```

---

## Architecture

### Class: CaesarCipher

#### Private Members
- `ALPHABET_SIZE = 26` - Size of alphabet
- `ASCII_UPPERCASE_BASE = 65` - ASCII for 'A'
- `ASCII_LOWERCASE_BASE = 97` - ASCII for 'a'

#### Public Methods

**`char encryptChar(char plainChar, int key)`**
- Encrypts single character
- Preserves non-alphabetic characters
- Maintains case sensitivity
- Returns encrypted character

**`char decryptChar(char cipherChar, int key)`**
- Decrypts single character
- Reverses the shift operation
- Handles negative modulo correctly
- Returns plaintext character

**`string encrypt(const string& plaintext, int key)`**
- Encrypts entire string
- Applies encryptChar to each character
- Returns complete ciphertext

**`string decrypt(const string& ciphertext, int key)`**
- Decrypts entire string
- Applies decryptChar to each character
- Returns complete plaintext

**`void displayAlgorithmVisualization(char ch, int key)`**
- Shows step-by-step transformation
- Displays encryption and decryption paths
- Educational output for understanding

---

## Edge Cases Handled

| Case | Behavior | Example |
|------|----------|---------|
| **Spaces** | Preserved as-is | "HELLO WORLD" → "KHOOR ZRUOG" |
| **Punctuation** | Not encrypted | "Hello, World!" → "Khoor, Zruog!" |
| **Mixed Case** | Case preserved | "AbC" + shift=3 → "DeF" |
| **Wrap-around** | Modulo handles it | 'Z' + shift=1 → 'A' |
| **Negative Decryption** | +26 prevents negatives | Decrypt 'A' with shift=3 → 'X' |
| **Key > 25** | Normalized with modulo | Key 27 % 26 = 1 |

---

## Compilation & Execution

### On Linux/Mac
```bash
g++ -o caesarcipher caesarcipher.cpp
./caesarcipher
```

### On Windows (MSVC)
```cmd
cl /std:latest caesarcipher.cpp
caesarcipher.exe
```

### On Windows (MinGW)
```cmd
g++ -o caesarcipher.exe caesarcipher.cpp
caesarcipher.exe
```

---

## Usage Guide

### Interactive Menu
```
MENU:
1. Encrypt Text
2. Decrypt Text
3. Encrypt with Visualization
4. Encrypt & Decrypt (Full Demo)
5. Exit
```

### Example Session

**Encrypt "HELLO" with key=3:**
```
Select option (1-5): 1
Enter shift key (0-25): 3
Enter text: HELLO

-------
INPUT (Plaintext):   "HELLO"
PROCESS:             Caesar Cipher with key=3
OUTPUT (Ciphertext): "KHOOR"
-------
```

**Full Demo (Encrypt + Decrypt):**
```
Select option (1-5): 4
Enter shift key (0-25): 3
Enter text: The Quick Fox

-------
IPO CYCLE DEMONSTRATION:

STEP 1 - ENCRYPTION:
  INPUT (Plaintext):   "The Quick Fox"
  PROCESS:             Caesar Cipher E(x) = (x + 3) % 26
  OUTPUT (Ciphertext): "Wkh Txlfn Ira"

STEP 2 - DECRYPTION:
  INPUT (Ciphertext):  "Wkh Txlfn Ira"
  PROCESS:             Reverse Shift D(x) = (x - 3) % 26
  OUTPUT (Plaintext):  "The Quick Fox"

VALIDATION:
  ✓ Original == Decrypted: PASS
  ✓ Symmetric Encryption Confirmed
-------
```

**Character Visualization:**
```
Select option (1-5): 3
Enter shift key (0-25): 3
Enter a single character to visualize: A

============================================================
ALGORITHM VISUALIZATION FOR 'A' with KEY=3
============================================================

ENCRYPTION PATH:
1. Input Character: 'A' (uppercase)
2. ASCII Value: 65
3. Subtract Base (65): 65 - 65 = 0
4. Add Key (3): 0 + 3 = 3
5. Apply Modulo (% 26): 3 % 26 = 3
6. Add Base Back (65): 3 + 65 = 68
7. Encrypted Character: 'D'

DECRYPTION PATH:
1. Ciphertext Character: 'D'
2. Subtract Base: 68 - 65 = 3
3. Subtract Key (3) with wrap-around: (3 - 3 + 26) % 26 = 0
4. Add Base Back: 0 + 65 = 65
5. Decrypted Character: 'A'
6. Validation: 'A' == 'A' ✓
============================================================

Single Character Encryption Result:
Plaintext: 'A' → Ciphertext: 'D'
```

---

## Code Quality Features

### Documentation
- Comprehensive inline comments
- DocString-style method documentation
- Formula annotations
- Step-by-step explanations

### Best Practices
- Object-oriented design (Class-based)
- Const-correctness (const references)
- Input validation
- Error handling
- Clear naming conventions
- Modular, reusable functions

### Security Considerations
- Note: Caesar cipher is **NOT secure** for real data
- Vulnerable to frequency analysis
- Tiny key space (only 25 possibilities)
- Educational purpose only
- For real encryption, use AES/RSA

---

## Testing Examples

### Test Case 1: Basic Encryption
```
Input:  "HELLO"
Key:    3
Output: "KHOOR"
```

### Test Case 2: Wrap-around
```
Input:  "XYZ"
Key:    3
Output: "ABC"
```

### Test Case 3: Mixed Case & Punctuation
```
Input:  "Hello, World!"
Key:    5
Output: "Mjqqt, Btwqi!"
```

### Test Case 4: Symmetric Property
```
Plain:      "THEQUICKBROWNFOX"
Key:        13 (ROT13)
Encrypted:  "GURDHVPXOEBJA FOX"
Decrypted:  "THEQUICKBROWNFOX" ✓
```

### Test Case 5: Large Keys
```
Input:  "ABC"
Key:    26 (normalized to 0)
Output: "ABC" (no shift)
```

---

## Project Deliverables

- ✓ **caesarcipher.cpp** - Complete implementation (300+ lines)
- ✓ **Algorithm Implementation** - IPO cycle with full math
- ✓ **Math Operations** - ord(), chr(), modulo arithmetic
- ✓ **Edge Cases** - Spaces, punctuation, case handling
- ✓ **Validation** - Decryption confirms encryption
- ✓ **Documentation** - This README + inline comments

---

## Learning Outcomes

After working through this project, you'll understand:

1. **Encryption Basics** - How simple substitution ciphers work
2. **Algorithm Design** - Breaking complex problems into steps
3. **ASCII & Character Manipulation** - Working with text at the binary level
4. **Modular Arithmetic** - Why it's crucial for cryptography
5. **Input Validation** - Handling edge cases gracefully
6. **Object-Oriented Design** - Structuring code in classes
7. **Cryptographic Limits** - Why Caesar cipher isn't secure
8. **Symmetric vs Asymmetric** - Understanding encryption types

---

## Extension Ideas

### Beginner
- Add frequency analysis tool
- Implement brute-force key finder
- Add ROT13 shortcut

### Intermediate
- Support other alphabets (French, German, etc.)
- Implement Vigenère cipher (polyalphabetic)
- Add text file I/O

### Advanced
- Implement Enigma machine simulator
- Add AES encryption comparison
- Build frequency analyzer

---

## Vulnerability Analysis

### Why Caesar Cipher Fails Security

1. **Tiny Key Space** - Only 25 keys to try
2. **Pattern Preservation** - Spaces & punctuation reveal structure
3. **Frequency Analysis** - Letter frequencies match plaintext
4. **No Authentication** - Can't verify message source
5. **Deterministic** - Same plaintext always produces same ciphertext

### For Real Security, Use:
- **AES-256** - Modern symmetric encryption
- **RSA** - Public key encryption
- **HMAC** - Message authentication codes
- **TLS/SSL** - Transport security

---

## Author Notes

This project demonstrates the **fundamental concepts** of cryptography in an accessible way. While Caesar cipher is ancient and insecure, understanding it builds intuition for how real encryption works.

**Key Takeaway**: "Master the logic of the shift, and you master the foundation of the shield."

---

## License

Educational use. No restrictions.
