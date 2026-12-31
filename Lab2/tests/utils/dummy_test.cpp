/**
 * @file dummy_test.cpp
 * @author [Author Name]
 * @date 2027-01-01
 * Course : ECE/MCTR NNN <term; F20xx, W20xx, or SpSu20xx>
 * @brief Unit tests for the Dummy utility class using GoogleTest.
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

#include <gtest/gtest.h>
#include "utils/Dummy.h"

TEST(DummyTest, SumPositiveNumbers) {
    Dummy dummy;
    EXPECT_EQ(dummy.sum(1, 2), 3);
}

TEST(DummyTest, SumNegativeAndPositive) {
    Dummy dummy;
    EXPECT_EQ(dummy.sum(-5, 3), -2);
}
