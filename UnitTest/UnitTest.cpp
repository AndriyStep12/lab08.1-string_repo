#include "pch.h"
#include "CppUnitTest.h"
#include "../main.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
	TEST_CLASS(UnitTest)
	{
	public:
		
		TEST_METHOD(CountTest)
		{
			string testStr = "a,-b,c,-d,e,-f";
			int result = Count(testStr);
			Assert::AreEqual(3, result);
		}
		TEST_METHOD(ChangeTest)
		{
			string testStr = "a,-b,c,-d,e,-f";
			string expectedStr = "a*b,c*d,e*f";
			string resultStr = Change(testStr);
			Assert::AreEqual(expectedStr, resultStr);
		}
	};
}
