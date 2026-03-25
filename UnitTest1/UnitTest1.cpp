#include "pch.h"
#include "CppUnitTest.h"
#include "../ПКР 3.4 рек/ПКР 3.4 рек.cpp" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Test
{
	TEST_CLASS(Lab063Test)
	{
	public:


		TEST_METHOD(TestIsSorted_True)
		{

			Elem* L = NULL;
			Insert(L, 10);
			Insert(L, 20);
			Insert(L, 30);


			bool result = IsSorted(L, L);

			Assert::IsTrue(result);

			Clear(L, L);
		}


		TEST_METHOD(TestIsSorted_False)
		{

			Elem* L = NULL;
			Insert(L, 30);
			Insert(L, 10);
			Insert(L, 20);

			bool result = IsSorted(L, L);

			Assert::IsFalse(result);

			Clear(L, L);
		}
	};
}