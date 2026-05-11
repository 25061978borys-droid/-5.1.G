#include "pch.h"
#include "CppUnitTest.h"
#include "../№5.1.G/Rational.h"  // Шлях до вашого заголовного файлу
#include "../№5.1.G/Rational.cpp"
#include "../№5.1.G/Pair.h"
#include "../№5.1.G/Pair.cpp"
#include "../№5.1.G/Object.h"
#include "../№5.1.G/Object.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTests
{
	TEST_CLASS(RationalTests)
	{
	public:

		TEST_METHOD(TestConstructorAndGetters)
		{
			Rational r(1, 2);
			Assert::AreEqual(1, r.getFirst());
			Assert::AreEqual(2, r.getSecond());
		}

		TEST_METHOD(TestStringConstructor)
		{
			Rational r("3 4");
			Assert::AreEqual(3, r.getFirst());
			Assert::AreEqual(4, r.getSecond());
		}

		TEST_METHOD(TestAddition)
		{
			// (1/2) + (1/3) = (1*3 + 1*2, 2*3) = (5, 6)
			Rational r1(1, 2);
			Rational r2(1, 3);
			Rational res = r1 + r2;

			Assert::AreEqual(5, res.getFirst());
			Assert::AreEqual(6, res.getSecond());
		}

		TEST_METHOD(TestDivisionByZeroException)
		{
			// Перевірка, чи кидає конструктор виняток при знаменнику 0
			auto func = [] { Rational r(5, 0); };
			Assert::ExpectException<std::invalid_argument>(func);
		}

		TEST_METHOD(TestObjectCounter)
		{
			unsigned int startCount = Object::Count();
			Rational* r = new Rational(1, 2);
			Assert::AreEqual(startCount + 1, Object::Count());
			delete r;
			Assert::AreEqual(startCount, Object::Count());
		}
	};
}
