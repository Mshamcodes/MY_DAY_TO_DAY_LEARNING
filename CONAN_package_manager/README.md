# Building the Project with Conan and CMake

This guide explains how to build your C/C++ project using Conan for dependency management and CMake for building, specifically on Windows with MinGW-w64.

---

## Prerequisites

- **Python** (for Conan)
- **Conan** (Python package manager for C/C++ dependencies)
- **CMake**
- **MinGW-w64** (for Windows, 64-bit recommended)

---

## 1. Install Prerequisites

Install Conan:
```sh
pip install conan
```

Install CMake:  
[Download from https://cmake.org/download/](https://cmake.org/download/)

Install MinGW-w64:  
[Download from https://www.mingw-w64.org/downloads/](https://www.mingw-w64.org/downloads/)

---

## 2. Create a New Conan Profile

A Conan profile defines your compiler, architecture, and build settings.

```sh
conan profile new myprofile --detect
conan profile update settings.arch=x86_64 myprofile
conan profile update settings.compiler.libcxx=libstdc++11 myprofile
```
Replace `myprofile` with your desired profile name.

**Example:**
```sh
conan profile new MSHAMGI_4 --detect
```

---

## 3. Install Dependencies with Conan

Navigate to your project directory (where `conanfile.py` or `conanfile.txt` is located):

```sh
conan install . --profile=myprofile --build=missing
```

**Example:**
```sh
conan install . --profile=MSHAMGI_4 --build=missing
```

---

## 4. Build the Project with CMake

```sh
cmake -S . -B build
cmake --build build
```

---

## 5. Run the Application

After building, run your executable (e.g., `my_app.exe`):

```sh
cd build
.\my_app.exe
```

---

## Notes

- **CMakeLists.txt:**  
  Make sure your `CMakeLists.txt` is compatible with Conan 2.x (do **not** use `conan_basic_setup()` or `conanbuildinfo.cmake`).

- **Source Files:**  
  Your `main.c` (or other source files) should be present in the correct directory as referenced in `CMakeLists.txt`.

- **Changing Compilers/Environments:**  
  If you change compilers or environments, update your Conan profile accordingly.

---

Happy Coding!
