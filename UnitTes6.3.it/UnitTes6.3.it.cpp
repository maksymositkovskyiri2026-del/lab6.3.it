#include "pch.h"
#include "CppUnitTest.h"
#include "../lab6.3.it/main.cpp" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestCountPositive
{
	TEST_CLASS(UnitTestCountPositive)
	{
	public:

		TEST_METHOD(MixedElements)
		{
			int a[] = { 1, -2, 3, 0, -5, 6, -7, 8, 9, -10 };
			Assert::AreEqual(5, CountPositive(a, 10));
		}

		TEST_METHOD(AllPositive)
		{
			int a[] = { 1, 2, 3, 4 };
			Assert::AreEqual(4, CountPositive(a, 4));
		}

		TEST_METHOD(AllNegative)
		{
			int a[] = { -1, -2, -3 };
			Assert::AreEqual(0, CountPositive(a, 3));
		}

		TEST_METHOD(ZeroIsNotPositive)
		{
			int a[] = { 0, 0, 0 };
			Assert::AreEqual(0, CountPositive(a, 3));
		}

		TEST_METHOD(EmptyArray)
		{
			int a[] = { 1 };
			Assert::AreEqual(0, CountPositive(a, 0));
		}
	};
}
