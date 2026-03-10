#include "pch.h"
#include "CppUnitTest.h"
#include "../2.3/Complex.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(Addition)
        {
            Complex a(1.0, 2.0), b(3.0, -1.0);
            Complex c = a + b;
            Assert::AreEqual(4.0, c.getX(), 1e-9);
            Assert::AreEqual(1.0, c.getY(), 1e-9);
        }

        TEST_METHOD(Multiplication)
        {
            Complex a(1.0, 2.0), b(3.0, -1.0);
            Complex c = a * b;
            Assert::AreEqual(5.0, c.getX(), 1e-9);
            Assert::AreEqual(5.0, c.getY(), 1e-9);
        }

        TEST_METHOD(EqualityTrue)
        {
            Complex a(2.0, 3.0), b(2.0, 3.0);
            Assert::IsTrue(a == b);
        }

        TEST_METHOD(EqualityFalse)
        {
            Complex a(2.0, 3.0), b(1.0, 3.0);
            Assert::IsFalse(a == b);
        }

        TEST_METHOD(PrefixIncrement)
        {
            Complex a(2.0, 3.0);
            ++a;
            Assert::AreEqual(3.0, a.getX(), 1e-9);
            Assert::AreEqual(3.0, a.getY(), 1e-9);
        }

        TEST_METHOD(PostfixIncrement)
        {
            Complex a(2.0, 3.0);
            Complex old = a++;
            Assert::AreEqual(2.0, old.getY(), 1e-9); 
            Assert::AreEqual(4.0, a.getY(), 1e-9);   
        }

    };
}
