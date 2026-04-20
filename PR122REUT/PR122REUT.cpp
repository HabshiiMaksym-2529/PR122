#include "pch.h"
#include "CppUnitTest.h"
#include "E:\Документи\навчання\PR12.x\PR122\PR122RE\PR122RE\PR122RE.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest122Var9Rec
{
	TEST_CLASS(UnitTest122Var9Rec)
	{
	public:

		TEST_METHOD(TestDeleteBeforeValueRec)
		{
			Elem* first = NULL;
			Elem* last = NULL;

			Append(first, last, 5);
			Append(first, last, 8);
			Append(first, last, 3);
			Append(first, last, 8);
			Append(first, last, 1);

			DeleteBeforeValue_Rec(first, 8);

			Assert::IsNotNull(first);
			Assert::AreEqual(8, first->info);

			Assert::IsNotNull(first->link);
			Assert::AreEqual(8, first->link->info);

			Assert::IsNotNull(first->link->link);
			Assert::AreEqual(1, first->link->link->info);

			Assert::IsNull(first->link->link->link);
		}
	};
}