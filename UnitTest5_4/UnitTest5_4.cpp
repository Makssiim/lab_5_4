#include "pch.h"
#include "CppUnitTest.h"
#include <cmath>
#include "..\\lab_5_4\\lab_5_4.cpp"  

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:
        TEST_METHOD(TestMethod1)
        {
            int K = 1;
            int N = 10;

            double a0 = S0(K, N);
            double a1 = S1(K, N, K);
            double a2 = S2(K, N, N);
            double a3 = S3(K, N, K, 0.0);
            double a4 = S4(K, N, N, 0.0);

            Assert::AreEqual(a0, a1, 1e-10);
            Assert::AreEqual(a0, a2, 1e-10);
            Assert::AreEqual(a0, a3, 1e-10);
            Assert::AreEqual(a0, a4, 1e-10);
        }
    };
}