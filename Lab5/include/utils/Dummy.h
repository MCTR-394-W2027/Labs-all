/**
 * @file Dummy.h
 * @author [Author Name]
 * @date 2027-01-01
 * Course : ECE/MCTR NNN <term; F20xx, W20xx, or SpSu20xx>
 * @brief Declaration of the Dummy utility class.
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

#ifndef DUMMY_H
#define DUMMY_H

/**
 * @class Dummy
 * @brief A generic utility class demonstrating basic arithmetic operations.
 */
class Dummy {
public:
    /**
     * @brief Default constructor.
     */
    Dummy() = default;

    /**
     * @brief Default destructor.
     */
    ~Dummy() = default;

    /**
     * @brief Computes the sum of two integers.
     *
     * @param a First integer operand.
     * @param b Second integer operand.
     * @return The sum of @p a and @p b.
     */
    int sum(int a, int b) const;
};

#endif // DUMMY_H
