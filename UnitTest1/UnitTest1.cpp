#include "pch.h"
#include "CppUnitTest.h"
#include "../lab08.2/lab08.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
            std::string input_string = "monday.tuesday.wednesday.thu.friday.saturday.sunday.";

            int expected_length = 3;

            int actual_length = findShortestWordLength(input_string);

            Assert::AreEqual(expected_length, actual_length);
		}
	};
}
