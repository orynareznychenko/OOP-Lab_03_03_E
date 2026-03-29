#include "pch.h"
#include "CppUnitTest.h"
#include "../ООП_РІ-13_Резниченко_ЛР-3.3E/Long.h"
#include "../ООП_РІ-13_Резниченко_ЛР-3.3E/Object.h"
#include "../ООП_РІ-13_Резниченко_ЛР-3.3E/Pair.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			Pair p1(1, 2);
			Pair p2(3, 4);
			Pair p3 = p1 + p2;

			Assert::AreEqual(4, p3.getFirst());
			Assert::AreEqual(6, p3.getSecond());
		}
	};
}
