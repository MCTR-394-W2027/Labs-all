/**
 * @file main.cpp
 * @author [Author Name]
 * @date 2027-01-01
 * Course : ECE/MCTR NNN <term; F20xx, W20xx, or SpSu20xx>
 * @brief Entry point for the project demonstrating basic usage of the Dummy class.
 *
 * @copyright Copyright (c) 2027 University of Alberta
 *
 * MIT License
 *
 * Permission is hereby granted, free of charge, to any person obtaining a copy
 * of this software and associated documentation files (the "Software"), to deal
 * in the Software without restriction, including without limitation the rights
 * to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
 * copies of the Software, and to permit persons to whom the Software is
 * furnished to do so, subject to the following conditions:
 *
 * The above copyright notice and this permission notice shall be included in all
 * copies or substantial portions of the Software.
 *
 * THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
 * IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
 * FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
 * AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
 * LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
 * OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
 * SOFTWARE.
 */

#include <iostream>
#include "utils/Dummy.h"

/// @brief Name of the project.
#define PROJECT_NAME "Cpp-Lab-Template"

/**
 * @brief Program entry point.
 *
 * Validates that no command-line arguments are supplied, prints the project name,
 * and demonstrates calling Dummy::sum().
 *
 * @param argc Number of command-line arguments.
 * @param argv Array of command-line argument strings.
 * @return 0 on success, 1 if unexpected arguments are provided.
 */
int main(int argc, char **argv) {
    if (argc != 1) {
        std::cout << argv[0] << " takes no arguments.\n";
        return 1;
    }

    std::cout << "This is project " << PROJECT_NAME << ".\n";

    Dummy dummy;
    int result = dummy.sum(1, 2);
    std::cout << "Sum: " << result << std::endl;

    return 0;
}
