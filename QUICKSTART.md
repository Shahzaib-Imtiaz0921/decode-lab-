# Quick Start Guide - Caesar Cipher

## 🚀 Get Running in 60 Seconds

### Step 1: Compile

**Linux/Mac:**
```bash
make
```

**Windows (MinGW):**
```bash
g++ -o caesarcipher.exe caesarcipher.cpp
```

**Windows (MSVC):**
```bash
cl /std:latest caesarcipher.cpp
```

### Step 2: Run

**Linux/Mac:**
```bash
./caesarcipher
```

**Windows:**
```bash
caesarcipher.exe
```

### Step 3: Choose an Option

```
MENU:
1. Encrypt Text
2. Decrypt Text
3. Encrypt with Visualization
4. Encrypt & Decrypt (Full Demo)
5. Exit
```

---

## 📚 Quick Examples

### Example 1: Simple Encryption
```
Option: 1
Key: 3
Text: HELLO

OUTPUT: KHOOR
```

### Example 2: Encryption with Visualization
```
Option: 3
Key: 3
Character: A

[Shows step-by-step math]
A → ASCII 65 → Position 0 → +3 → 3 % 26 → +65 → chr(68) → D
```

### Example 3: Full Demo (Encrypt + Decrypt)
```
Option: 4
Key: 5
Text: The Quick Fox

Encrypts to: Ymj Fzrxp Iye
Decrypts to: The Quick Fox ✓
```

---

## 🔑 Key Concepts

| Concept | Formula | Example |
|---------|---------|---------|
| **Encryption** | `E(x) = (x + n) % 26` | 'A' + 3 = 'D' |
| **Decryption** | `D(x) = (x - n) % 26` | 'D' - 3 = 'A' |
| **Wrap-around** | Modulo handles overflow | 'Z' + 1 = 'A' |
| **Edge Cases** | Non-letters preserved | "Hi!" + 3 = "Kl!" |

---

## 📝 Algorithm Steps

For character 'A' with key=3:

```
1. Get ASCII:      65
2. Subtract base:  65 - 65 = 0        (position in alphabet)
3. Add key:        0 + 3 = 3          (shift by key)
4. Modulo 26:      3 % 26 = 3         (wrap-around)
5. Add base back:  3 + 65 = 68        (convert to ASCII)
6. Get char:       chr(68) = 'D'      (final result)
```

---

## 🛠️ Commands

```bash
make          # Compile the program
make run      # Compile and run
make test     # Run test suite
make clean    # Remove compiled files
make rebuild  # Clean + compile
make help     # Show all commands
```

---

## 🎯 What You'll Learn

✓ **Encryption basics** - How substitution ciphers work  
✓ **Algorithm design** - Breaking problems into steps  
✓ **ASCII & characters** - Working with text at binary level  
✓ **Modular arithmetic** - Handling wrap-around  
✓ **Edge cases** - Handling spaces, punctuation, case  
✓ **Validation** - Confirming encryption/decryption correctness  

---

## ⚠️ Important Notes

- **Caesar cipher is NOT secure** for real data
- Only 25 possible keys (easy to crack)
- Pattern-preserving (spaces, punctuation remain)
- Educational purpose only
- For real security, use AES-256

---

## 🐛 Troubleshooting

**"Command not found: g++"**
- Install MinGW (Windows) or GCC (Linux/Mac)
- Or use online compiler: Replit.com, Ideone.com

**"Can't find caesarcipher.h"**
- Make sure caesarcipher.h is in the same directory
- Compile with: `g++ -o caesarcipher caesarcipher.cpp`

**Program hangs**
- You may have selected option that's waiting for input
- Try typing text and pressing Enter

---

## 📂 Project Files

```
caesarcipher.cpp    - Main implementation (executable)
caesarcipher.h      - Header file (class definition)
test_examples.cpp   - Test cases and examples
Makefile            - Build automation
README.md           - Full documentation
QUICKSTART.md       - This file
```

---

## 💡 Next Steps

1. **Run the program** - Get familiar with the UI
2. **Try examples** - Encrypt/decrypt different text
3. **Study the math** - Review algorithm visualization
4. **Read the code** - Understand how it works
5. **Modify it** - Add ROT13, key brute-force, etc.

---

## 🔗 Resources

- **Caesar Cipher**: https://en.wikipedia.org/wiki/Caesar_cipher
- **Cryptography**: https://en.wikipedia.org/wiki/Cryptography
- **ASCII Table**: https://www.ascii-code.com
- **C++ Reference**: https://cppreference.com

---

## ❓ Questions?

**Q: Why does 'Z' + 3 = 'C'?**
A: Modulo arithmetic wraps around. Z is position 25, +3 = 28, 28 % 26 = 2 = C.

**Q: Why are spaces preserved?**
A: The code checks `if (!isalpha())` and skips non-letters.

**Q: How do I find the original key?**
A: Try all 25 keys - it's called brute force. Very fast!

**Q: Is this secure?**
A: No. Only 25 keys possible. Use AES for real security.

**Q: Can I encrypt files?**
A: Yes! Modify the code to read/write files instead of stdin.

---

Enjoy learning cryptography! 🎉
