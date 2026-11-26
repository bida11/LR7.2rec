#include "pch.h"
#include "CppUnitTest.h"

#define UNIT_TEST
#include "C:\Users\sasab\source\repos\LR7.2rec\LR7.2rec\LR7.2rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:
        TEST_METHOD(TestTranspose)
        {
            int a[4][4] = {
                { 1, 2, 3, 4 },
                { 5, 6, 7, 8 },
                { 9, 10, 11, 12 },
                { 13, 14, 15, 16 }
            };

            transpose(a, 4);

            for (int i = 0; i < 4; i++)
                for (int j = 0; j < 4; j++)
                    Assert::AreEqual(j * 4 + i + 1, a[i][j]);
        }

        TEST_METHOD(TestDoubleTranspose)
        {
            int a[4][4] = {
                { 1, 2, 3, 4 },
                { 5, 6, 7, 8 },
                { 9, 10, 11, 12 },
                { 13, 14, 15, 16 }
            };

            transpose(a, 4);
            transpose(a, 4);

            for (int i = 0; i < 4; i++)
                for (int j = 0; j < 4; j++)
                    Assert::AreEqual(i * 4 + j + 1, a[i][j]);
        }
    };
}