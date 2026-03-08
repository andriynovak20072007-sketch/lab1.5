#include "pch.h"
#include "CppUnitTest.h"
#include "../PR1.5/Pair.h"
#include "../PR1.5/Complex.h"
#include "../PR1.5/Complex.cpp"
#include "../PR1.5/Pair.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest15
{
	TEST_CLASS(UnitTest15)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			Pair p2(-2, 4);
			Assert::AreEqual(p2.multiply(), -8.0);
		}
	};
}
