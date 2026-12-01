#include "pch.h"
#include "CppUnitTest.h"
#include "C:\Users\Максим\source\repos\ConsoleApplication3\ConsoleApplication3\ConsoleApplication3.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(KinematicsTests)
	{
	public:

		// ПОЗИТИВНЫЙ ТЕСТ 1: Проверка расчета скорости
		TEST_METHOD(TestVelocity_ValidData_ReturnsCorrectSpeed)
		{
			// Arrange (Подготовка данных)
			double dist = 100.0;
			double t = 2.0;

			// Act (Вызов метода)
			double result = Kinematics::velocity(dist, t);

			// Assert (Проверка: ожидаем 50.0 с погрешностью 0.0001)
			Assert::AreEqual(50.0, result, 0.0001);
		}

		// ПОЗИТИВНЫЙ ТЕСТ 2: Проверка расчета ускорения
		TEST_METHOD(TestAcceleration_ValidData_ReturnsCorrectAcceleration)
		{
			// Arrange
			double v0 = 10.0;
			double v1 = 30.0;
			double t = 4.0;

			// Act
			double result = Kinematics::acceleration(v0, v1, t);

			// Assert ( (30 - 10) / 4 = 5.0 )
			Assert::AreEqual(5.0, result, 0.0001);
		}

		// НЕГАТИВНЫЙ ТЕСТ 1: Время равно нулю при расчете скорости
		TEST_METHOD(TestVelocity_ZeroTime_ThrowsException)
		{
			// Используем лямбда-выражение []() { ... }, чтобы поймать ошибку
			auto func = []() { Kinematics::velocity(100.0, 0.0); };

			// Assert (Ожидаем, что выбросится исключение invalid_argument)
			Assert::ExpectException<std::invalid_argument>(func);
		}

		// НЕГАТИВНЫЙ ТЕСТ 2: Отрицательная скорость при расчете времени
		TEST_METHOD(TestTime_NegativeVelocity_ThrowsException)
		{
			auto func = []() { Kinematics::time(100.0, -20.0); };

			Assert::ExpectException<std::invalid_argument>(func);
		}
	};
}
