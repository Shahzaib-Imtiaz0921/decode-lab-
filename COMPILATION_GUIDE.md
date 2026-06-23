# Compilation & Installation Guide

## 🖥️ System Requirements

- **Compiler**: GCC, G++, MSVC, or Clang
- **C++ Standard**: C++17 or later
- **OS**: Windows, Linux, Mac
- **Memory**: Minimal (< 50MB)

---

## Windows

### Option 1: MinGW (Recommended for Windows)

**Install MinGW:**
1. Download from: https://www.mingw-w64.org/
2. Run installer and select GCC components
3. Add to PATH: `C:\MinGW\bin`

**Compile:**
```bash
g++ -std=c++17 -o caesarcipher.exe caesarcipher.cpp
```

**Run:**
```bash
caesarcipher.exe
```

### Option 2: MSVC (Visual Studio)

**Install MSVC:**
1. Download Visual Studio Community (free)
2. Select "Desktop development with C++"
3. Install

**Compile:**
```bash
cl /std:latest caesarcipher.cpp
```

**Run:**
```bash
caesarcipher.exe
```

### Option 3: Online Compiler (No Installation)

1. Go to: https://replit.com
2. Create new C++ project
3. Upload `caesarcipher.cpp`
4. Click Run

---

## Linux

### Ubuntu/Debian

**Install GCC:**
```bash
sudo apt-get update
sudo apt-get install g++
```

**Compile:**
```bash
g++ -std=c++17 -o caesarcipher caesarcipher.cpp
```

**Run:**
```bash
./caesarcipher
```

### Fedora/RHEL

**Install GCC:**
```bash
sudo dnf install gcc-c++
```

**Compile & Run (same as above):**
```bash
g++ -std=c++17 -o caesarcipher caesarcipher.cpp
./caesarcipher
```

### Arch

**Install GCC:**
```bash
sudo pacman -S gcc
```

**Compile & Run (same as above):**
```bash
g++ -std=c++17 -o caesarcipher caesarcipher.cpp
./caesarcipher
```

---

## Mac

### Install GCC via Homebrew

**Install Homebrew:**
```bash
/bin/bash -c "$(curl -fsSL https://raw.githubusercontent.com/Homebrew/install/HEAD/install.sh)"
```

**Install GCC:**
```bash
brew install gcc
```

**Compile:**
```bash
g++ -std=c++17 -o caesarcipher caesarcipher.cpp
```

**Run:**
```bash
./caesarcipher
```

### Using Native Clang (Pre-installed)

**Compile:**
```bash
clang++ -std=c++17 -o caesarcipher caesarcipher.cpp
```

**Run:**
```bash
./caesarcipher
```

---

## Build Automation with Make

### Install Make

**Windows (MinGW):**
```bash
mingw-get install msys-make
```

**Linux:**
```bash
sudo apt-get install build-essential
```

**Mac:**
```bash
brew install make
```

### Available Commands

**Build the program:**
```bash
make
```

**Build and run:**
```bash
make run
```

**Build and test:**
```bash
make test
```

**Clean build artifacts:**
```bash
make clean
```

**Full rebuild:**
```bash
make rebuild
```

**Show help:**
```bash
make help
```

---

## Compilation Options Explained

### Basic
```bash
g++ caesarcipher.cpp -o caesarcipher
```
- Minimum viable compilation

### Standard (Recommended)
```bash
g++ -std=c++17 -o caesarcipher caesarcipher.cpp
```
- Uses C++17 standard
- Clear output filename

### With Warnings
```bash
g++ -std=c++17 -Wall -Wextra -o caesarcipher caesarcipher.cpp
```
- `Wall`: All common warnings
- `Wextra`: Extra warnings
- Good for development

### Optimized (Release)
```bash
g++ -std=c++17 -O2 -o caesarcipher caesarcipher.cpp
```
- `O2`: Level 2 optimization
- Faster execution
- Good for production

### Debug (Development)
```bash
g++ -std=c++17 -g -O0 -o caesarcipher caesarcipher.cpp
```
- `g`: Debug symbols
- `O0`: No optimization
- Good for debugging

### Full Production
```bash
g++ -std=c++17 -Wall -Wextra -O2 -o caesarcipher caesarcipher.cpp
```
- All warnings enabled
- Optimized
- Ready for release

---

## Troubleshooting

### Error: "command not found: g++"

**Windows:**
- Install MinGW or MSVC
- Add to PATH: https://www.architectryan.com/2018/03/17/add-to-the-path-on-windows-10/

**Linux:**
```bash
sudo apt-get install g++
```

**Mac:**
```bash
brew install gcc
```

### Error: "fatal error: iostream: No such file"

**Solution:**
- Install C++ development tools
- On Linux: `sudo apt-get install build-essential`
- On Mac: `xcode-select --install`
- On Windows: Reinstall MinGW/MSVC

### Error: "syntax error"

**Check:**
1. File is `caesarcipher.cpp` (not `.cpp.txt`)
2. No accidental line breaks in code
3. All includes are present
4. No hidden characters

**Solution:**
```bash
file caesarcipher.cpp
```
Should show: "ASCII text"

### Program crashes on run

**Debug:**
```bash
gdb ./caesarcipher    # Linux/Mac
gdb caesarcipher.exe  # Windows
```

**Common causes:**
- Invalid input (quit with Ctrl+C)
- Memory corruption (rare)
- Large text input

### Compilation is slow

**Solution:**
- Use `-O2` instead of `-O3` for faster compilation
- Reduce `-Wall` to `-w` (no warnings)
- Check disk space (need ~100MB)

---

## Docker Compilation (Optional)

For truly portable builds:

**Dockerfile:**
```dockerfile
FROM gcc:latest
WORKDIR /app
COPY caesarcipher.cpp .
RUN g++ -std=c++17 -o caesarcipher caesarcipher.cpp
CMD ["./caesarcipher"]
```

**Build & Run:**
```bash
docker build -t caesar-cipher .
docker run -it caesar-cipher
```

---

## CMake Build (Advanced)

For larger projects:

**CMakeLists.txt:**
```cmake
cmake_minimum_required(VERSION 3.10)
project(CaesarCipher)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(caesarcipher caesarcipher.cpp)
```

**Build:**
```bash
mkdir build
cd build
cmake ..
make
./caesarcipher
```

---

## Verification Checklist

After compilation, verify:

✅ **Executable exists**
```bash
ls -l caesarcipher      # Linux/Mac
dir caesarcipher.exe    # Windows
```

✅ **Runs without errors**
```bash
./caesarcipher          # Linux/Mac
caesarcipher.exe        # Windows
```

✅ **Menu displays**
Should show 5 options

✅ **Basic test works**
- Option 1, Key 3, Text "HELLO"
- Should output "KHOOR"

✅ **Decryption validates**
- Option 4, Key 3, Text "Test"
- Should show PASS on validation

---

## Performance Notes

### Compilation Time
- Typical: < 1 second
- First build with optimizations: < 3 seconds
- Clean rebuild: < 1 second

### Runtime Performance
- Startup time: < 100ms
- Encryption/decryption: Near instant (< 1ms)
- Menu response: < 10ms

### Memory Usage
- Executable size: ~50-200 KB (depends on optimization)
- Runtime: < 5 MB
- Max text size: Limited by available RAM (typically 1+ GB possible)

---

## Distribution

### Creating Portable Executable

**Linux/Mac:**
```bash
g++ -std=c++17 -O2 -static-libgcc -static-libstdc++ \
    -o caesarcipher caesarcipher.cpp
```

**Windows (Static linking):**
```bash
g++ -std=c++17 -O2 -static -o caesarcipher.exe caesarcipher.cpp
```

The resulting executable can run on any computer with same OS/architecture.

### Create Distribution Package

**Linux:**
```bash
mkdir caesar-cipher-1.0
cp caesarcipher README.md QUICKSTART.md PROJECT_SUMMARY.md caesar-cipher-1.0/
tar czf caesar-cipher-1.0.tar.gz caesar-cipher-1.0/
```

**Windows:**
```bash
mkdir caesar-cipher-1.0
copy caesarcipher.exe README.md QUICKSTART.md PROJECT_SUMMARY.md caesar-cipher-1.0\
7z a caesar-cipher-1.0.zip caesar-cipher-1.0\
```

---

## Success Indicators

✅ **Successful Compilation**
- No error messages
- Output shows: `[Built caesarcipher]`
- Executable file appears in directory

✅ **Successful Execution**
- Menu appears with 5 options
- Can select option without crashing
- Can enter text and get output

✅ **Correct Functionality**
- "HELLO" + key=3 → "KHOOR"
- Can decrypt successfully
- Validation passes

---

## Quick Reference

| Task | Command |
|------|---------|
| Build | `g++ -std=c++17 -o caesarcipher caesarcipher.cpp` |
| Run | `./caesarcipher` |
| Test | `make test` |
| Clean | `make clean` |
| Debug | `gdb ./caesarcipher` |
| Profile | `valgrind ./caesarcipher` |

---

## Support & Help

**Issue: Can't compile**
1. Check compiler is installed: `g++ --version`
2. Check file exists: `ls caesarcipher.cpp`
3. Try explicit standard: `g++ -std=c++17`

**Issue: Program won't run**
1. Check executable is created: `ls -l caesarcipher`
2. Make executable: `chmod +x caesarcipher`
3. Try full path: `./caesarcipher`

**Issue: Wrong output**
1. Check key is 0-25
2. Try simple example: "A" with key 3
3. Expected: "D"

---

## Next Steps

1. **Compile** the program successfully
2. **Run** and test with example inputs
3. **Read** the README.md for understanding
4. **Study** the algorithm visualization
5. **Modify** the code to add features

Good luck! 🎉
