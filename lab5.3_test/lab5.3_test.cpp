// UnitTest1.cpp
// Модульне тестування до Лабораторної роботи № 5.3
// Варіант 25

#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab5.3/Lab5.3.cpp" // Перевір точний шлях до свого .cpp файлу

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Lab53Test
{
	TEST_CLASS(Lab53Test)
	{
	public:

		// Перевірка першої гілки функції z(x) при |x| >= 1 (x = 1)
		TEST_METHOD(TestMethod1)
		{
			double t = z(1.0);
			Assert::AreEqual(t, 0.052664, 1e-6);
		}

		// Перевірка другої гілки функції z(x) при |x| < 1 (x = 0)
		TEST_METHOD(TestMethod2)
		{
			double t = z(0.0);
			Assert::AreEqual(t, 1.0, 1e-6);
		}
	};
}
