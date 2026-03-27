#include "pch.h"
#include "CppUnitTest.h"
#include "../LAB10.2/LAB10.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestRemoveBrackets)
		{
			Assert::AreEqual(string("abcgh"), RemoveBrackets("abc(def)gh"));

			Assert::AreEqual(string("ae"), RemoveBrackets("a(b(c)d)e"));

			Assert::AreEqual(string(""), RemoveBrackets("(abc)"));

			Assert::AreEqual(string("abc"), RemoveBrackets("abc"));

			Assert::AreEqual(string("abij"), RemoveBrackets("ab(cd(ef)gh)ij"));
		}
	};
}
