#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_4_2/IFigure.h"
#include "../lab_4_2/Rect.h"
#include "../lab_4_2/RightTriangle.h"
#include "../lab_4_2/Trapezium.h"
#include "../lab_4_2/Circle.h"

#include "../lab_4_2/IFigure.cpp"
#include "../lab_4_2/Rect.cpp"
#include "../lab_4_2/RightTriangle.cpp"
#include "../lab_4_2/Trapezium.cpp"
#include "../lab_4_2/Circle.cpp"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			Circle c(4.0);
			double expected = 2.0 * 3.14159265358979323846 * 4.0;
			Assert::AreEqual(expected, c.perimeter(), 1e-6);
		}
	};
}
