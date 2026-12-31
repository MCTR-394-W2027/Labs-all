# MCTR 394 Lab 1

Intro to Labs; Linux Exceptions, IRQs, ISRs, and LLDB

Lab documentation found in _docs_ folder.

<remove>
## C/C++ lab or assignment template

A generic C/C++ lab and assignment template using **CMake** and **GoogleTest (GTest)**.

_Remove the lines between <remove> and <\remove> inclusive._
<\remove>

## Build & Run

```bash
# 1. Configure the build directory (fetches GoogleTest on first run)
cmake -S . -B build

# 2. Compile the executable and unit tests
cmake --build build

# 3. Run the main program
./build/CppLabTemplate

# 4. Run all GoogleTest unit tests via CTest
ctest --test-dir build --output-on-failure
```

To skip building tests on a quick compile:

```bash
cmake -S . -B build -DBUILD_TESTING=OFF
```
