#include "pch.h"
#include "CppUnitTest.h"
//被禁用代码：#include"../高精度文件时间修改器/QtWidgetsApplication.h"
#include"../高精度文件时间修改器/QtWidgetsApplication.cpp"
//被禁用代码：#include"../Xian_2_Jie_1_Dan_1_Yvan_2_Ce_4_Shi_4.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			Assert::IsTrue(Yi_3_Ta_1_Jin_4_Wei_4_Hou_4_Zong_3_Yve_4_He_2_Ri_4(0,0).first==0);
		}
	};
}
