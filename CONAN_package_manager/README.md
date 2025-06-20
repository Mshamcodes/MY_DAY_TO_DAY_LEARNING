Building the Project with Conan and CMake


1. Install Prerequisites

    Install Conan (Python package manager for C/C++ dependencies).
    Install CMake.
    Install MinGW-w64 (for Windows, 64-bit recommended).

2. Create a New Conan Profile
    A Conan profile defines your compiler, architecture, and build settings.

    conan profile new myprofile --detect
    conan profile update settings.arch=x86_64 myprofile
    conan profile update settings.compiler.libcxx=libstdc++11 myprofile

    Replace myprofile with your desired profile name.

    Eg:
        conan profile new MSHAMGI_4 --detect

3. Install Dependencies with Conan
    Navigate to your project directory (where conanfile.py or conanfile.txt is located):

    conan install . --profile=myprofile --build=missing

    Eg:
        conan install . --profile=MSHAMGI_4 --build=missing

4. Run the Application
    After building, run your executable (e.g., my_app.exe):

    cd build

    Run command -> 
        .\my_app.exe


Notes:

    -> Make sure your CMakeLists.txt is compatible with Conan 2.x (do not use conan_basic_setup () or conanbuildinfo.cmake).

    -> Your main.c (or other source files) should be present in the correct directory as referenced in CMakeLists.txt.

    -> If you change compilers or environments, update your Conan profile accordingly.
