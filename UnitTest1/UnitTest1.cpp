#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_10_2/lab_10_2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			string input = "a  a , a";
			string expected = "a a,a";
			Assert::AreEqual(expected, String(input));
			
		}
	};
}
