#define _CRT_SECURE_NO_WARNINGS
#include "pch.h"
#include "CppUnitTest.h"
#include "../lab 8.1.char/lab 8.1.char.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestCString
{
    TEST_CLASS(UnitTestCString)
    {
    public:

        TEST_METHOD(TestCountBasicChars)
        {
            char s[] = "ABC-XYZ-B";
            Assert::AreEqual(4, CountBasicChars(s));
        }

        TEST_METHOD(TestChangeC)
        {
            char s[100] = "I study BASIC language. BASIC is old.";
            char* res = Change(s);

            Assert::AreEqual("I study Delphi language. Delphi is old.", s);

            delete[] res;
        }
    };
}