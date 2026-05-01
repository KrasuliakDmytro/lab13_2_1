#include "pch.h"
#include "CppUnitTest.h"

#define MAX(a,b) ((a) > (b) ? (a) : (b))
#define MIN(a,b) ((a) < (b) ? (a) : (b))
#define SQR(x) ((x) * (x))

#define Z 4  

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		TEST_METHOD(TestMethod1)
		{
			double x = -2;
			double y = 3;
			double w;

#if Z > 3
			w = MIN(SQR(x + y), SQR(x - Z));
			Assert::AreEqual(1.0, w);   // min(1,49)
#else
			w = MAX(x * y + y * Z, SQR(Z * x + y * Z));
			Assert::AreEqual(64.0, w); // перевірка другої гілки (якщо Z змінити)
#endif
		}

	};
}