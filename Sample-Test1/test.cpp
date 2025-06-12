#include "pch.h"

TEST(TestCaseName, TestName) {
  EXPECT_EQ(1, 1);
  EXPECT_TRUE(true);
}

#include "../高精度文件时间修改器/QtWidgetsApplication.cpp"
	void Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(LONGLONG Jing_4_Wei_4_Qian_2_Yve_4,LONGLONG Jing_4_Wei_4_Qian_2_Ri_4,LONGLONG Can_1_Zhao_4_Jing_4_Wei_4_Hou_4_Yve_4,LONGLONG Can_1_Zhao_4_Jing_4_Wei_4_Hou_4_Ri_4)
{
	Ri_4_Wei_4_Te_4_Shu_1_Shu_1_Ru_4_Kuang_1 Ri_4_Wei_4_Kuang_1_Yang_4_Ben_3=Ri_4_Wei_4_Te_4_Shu_1_Shu_1_Ru_4_Kuang_1();
			EXPECT_EQ
		(
			Ri_4_Wei_4_Kuang_1_Yang_4_Ben_3.Zong_3_Yve_4_Yv_3_Ri_4_Jin_4_Tui_4_Wei_4(false,Jing_4_Wei_4_Qian_2_Yve_4, Jing_4_Wei_4_Qian_2_Ri_4)
		,
			make_pair(Can_1_Zhao_4_Jing_4_Wei_4_Hou_4_Yve_4,Can_1_Zhao_4_Jing_4_Wei_4_Hou_4_Ri_4)
		)
	;
}
	TEST(Yi_3_Ta_1_Jin_4_Wei_4_Hou_4_Zong_3_Yve_4_He_2_Ri_4_Test,Zheng_4_Ping_2_Nian_2_Bu_2_Jin_4_Wei_4)
{
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(1,0,1,0);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(1,1,1,1);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(2,0,2,0);
}
	TEST(Yi_3_Ta_1_Jin_4_Wei_4_Hou_4_Zong_3_Yve_4_He_2_Ri_4_Test,Zheng_4_Run_4_Nian_2_Bu_2_Jin_4_Wei_4)
{
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(0,0,0,0);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(0,1,0,1);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(0,2,0,2);
}
	TEST(Yi_3_Ta_1_Jin_4_Wei_4_Hou_4_Zong_3_Yve_4_He_2_Ri_4_Test,Fu_4_Ping_2_Nian_2_Bu_2_Jin_4_Wei_4)
{
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(-1,0,-1,0);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(-1,1,-1,1);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(-2,0,-2,0);
}
	TEST(Yi_3_Ta_1_Jin_4_Wei_4_Hou_4_Zong_3_Yve_4_He_2_Ri_4_Test,Fu_4_Run_4_Nian_2_Bu_2_Jin_4_Wei_4)
{
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(12*-4,0,12*-4,0);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(12*-4,1,12*-4,1);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(12*-8,0,12*-8,0);
}
	void Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(LONGLONG Nian_2,bool Zhi_4_Run_4)
{
	LONGLONG Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4=Nian_2*12;
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4,31, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +1,0);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +1,28+(Zhi_4_Run_4?1:0), Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 + 2, 0);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +2,31, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +3,0);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +3,30, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +4,0);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +4,31, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +5,0);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +5,30, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +6,0);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +6,31, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +7,0);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +7,31, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +8,0);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +8,30, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +9,0);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +9,31, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +10,0);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +10,30, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +11,0);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +11,31, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +12,0);
}
	TEST(Yi_3_Ta_1_Jin_4_Wei_4_Hou_4_Zong_3_Yve_4_He_2_Ri_4_Test,Zheng_4_Ping_2_Nian_2_Jin_4_Wei_4)
{
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(1, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(2, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(3, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(5, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(7, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(9, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(100, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(200, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(300, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(500, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(700, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(900, false);
}
	TEST(Yi_3_Ta_1_Jin_4_Wei_4_Hou_4_Zong_3_Yve_4_He_2_Ri_4_Test,Zheng_4_Run_4_Nian_2_Jin_4_Wei_4)
{
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(0, true);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(4, true);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(8, true);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(400, true);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(800, true);
}
	TEST(Yi_3_Ta_1_Jin_4_Wei_4_Hou_4_Zong_3_Yve_4_He_2_Ri_4_Test,Fu_4_Ping_2_Nian_2_Jin_4_Wei_4)
{
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(-1, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(-2, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(-3, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(-5, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(-7, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(-9, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(-100, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(-200, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(-300, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(-500, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(-700, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(-900, false);
}
	TEST(Yi_3_Ta_1_Jin_4_Wei_4_Hou_4_Zong_3_Yve_4_He_2_Ri_4_Test,Fu_4_Run_4_Nian_2_Jin_4_Wei_4)
{
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(-4, true);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(-8, true);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(-400, true);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Jin_4_Wei_4_Ce_4_Shi_4(-800, true);
}
	void Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(LONGLONG Nian_2,bool Zhi_4_Run_4)
{
	LONGLONG Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4=Nian_2*12;
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4,-1, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 -1,31-1);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +1,-1, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4, 31-1);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +2,-1, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +1,28+(Zhi_4_Run_4?1:0)-1);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +3,-1, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +2,31-1);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +4,-1, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +3,30-1);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +5,-1, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +4,31-1);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +6,-1, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +5,30-1);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +7,-1, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +6,31-1);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +8,-1, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +7,31-1);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +9,-1, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +8,30-1);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +10,-1, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +9,31-1);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +11,-1, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +10,30-1);
}
	TEST(Yi_3_Ta_1_Jin_4_Wei_4_Hou_4_Zong_3_Yve_4_He_2_Ri_4_Test,Zheng_4_Ping_2_Nian_2_Fu_4_Jin_4_Wei_4)
{
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(1, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(2, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(3, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(5, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(7, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(9, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(100, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(200, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(300, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(500, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(700, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(900, false);
}
	TEST(Yi_3_Ta_1_Jin_4_Wei_4_Hou_4_Zong_3_Yve_4_He_2_Ri_4_Test,Zheng_4_Run_4_Nian_2_Fu_4_Jin_4_Wei_4)
{
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(0, true);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(4, true);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(8, true);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(400, true);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(800, true);
}
	TEST(Yi_3_Ta_1_Jin_4_Wei_4_Hou_4_Zong_3_Yve_4_He_2_Ri_4_Test,Fu_4_Ping_2_Nian_2_Fu_4_Jin_4_Wei_4)
{
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(-1, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(-2, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(-3, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(-5, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(-7, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(-9, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(-100, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(-200, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(-300, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(-500, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(-700, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(-900, false);
}
	TEST(Yi_3_Ta_1_Jin_4_Wei_4_Hou_4_Zong_3_Yve_4_He_2_Ri_4_Test,Fu_4_Run_4_Nian_2_Fu_4_Jin_4_Wei_4)
{
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(-4, true);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(-8, true);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(-400, true);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Jin_4_Wei_4_Ce_4_Shi_4(-800, true);
}
	void Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(LONGLONG Nian_2,bool Zhi_4_Run_4)
{
	LONGLONG Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4=Nian_2*12;
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4,31-1, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4,31-1);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +1,28+(Zhi_4_Run_4?1:0)-1, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +1, 28+(Zhi_4_Run_4?1:0)-1);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +2,31-1, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 + 2,31-1);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +3,30-1, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +3,30-1);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +4,31-1, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +4,31-1);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +5,30-1, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +5,30-1);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +6,31-1, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +6,31-1);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +7,31-1, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +7,31-1);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +8,30-1, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +8,30-1);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +9,31-1, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +9,31-1);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +10,30-1, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +10,30-1);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +11,31-1, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +11,31-1);
}
	TEST(Yi_3_Ta_1_Jin_4_Wei_4_Hou_4_Zong_3_Yve_4_He_2_Ri_4_Test,Zheng_4_Ping_2_Nian_2_Qia_4_Bu_2_Jin_4)
{
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(1, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(2, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(3, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(5, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(7, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(9, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(100, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(200, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(300, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(500, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(700, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(900, false);
}
	TEST(Yi_3_Ta_1_Jin_4_Wei_4_Hou_4_Zong_3_Yve_4_He_2_Ri_4_Test,Zheng_4_Run_4_Nian_2_Qia_4_Bu_2_Jin_4)
{
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(0, true);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(4, true);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(8, true);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(400, true);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(800, true);
}
	TEST(Yi_3_Ta_1_Jin_4_Wei_4_Hou_4_Zong_3_Yve_4_He_2_Ri_4_Test,Fu_4_Ping_2_Nian_2_Qia_4_Bu_2_Jin_4)
{
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(-1, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(-2, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(-3, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(-5, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(-7, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(-9, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(-100, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(-200, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(-300, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(-500, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(-700, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(-900, false);
}
	TEST(Yi_3_Ta_1_Jin_4_Wei_4_Hou_4_Zong_3_Yve_4_He_2_Ri_4_Test,Fu_4_Run_4_Nian_2_Qia_4_Bu_2_Jin_4)
{
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(-4, true);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(-8, true);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(-400, true);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(-800, true);
}
	void Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(LONGLONG Nian_2,bool Zhi_4_Run_4)
{
	LONGLONG Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4=Nian_2*12;
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4,0, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 ,0);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +1,0, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +1, 0);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +2,0, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +2,0);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +3,0, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +3,0);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +4,0, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +4,0);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +5,0, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +5,0);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +6,0, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +6,0);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +7,0, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +7,0);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +8,0, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +8,0);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +9,0, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +9,0);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +10,0, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +10,0);
	Jin_4_Wei_4_Hou_4_Yve_4_Ri_4_Tong_2(Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +11,0, Zheng_3_Nian_2_De_1_Zong_3_Yve_4_Shu_4 +11,0);
}
	TEST(Yi_3_Ta_1_Jin_4_Wei_4_Hou_4_Zong_3_Yve_4_He_2_Ri_4_Test,Zheng_4_Ping_2_Nian_2_Fu_4_Qia_4_Bu_2_Jin_4)
{
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(1, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(2, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(3, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(5, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(7, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(9, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(100, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(200, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(300, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(500, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(700, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(900, false);
}
	TEST(Yi_3_Ta_1_Jin_4_Wei_4_Hou_4_Zong_3_Yve_4_He_2_Ri_4_Test,Zheng_4_Run_4_Nian_2_Fu_4_Qia_4_Bu_2_Jin_4)
{
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(0, true);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(4, true);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(8, true);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(400, true);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(800, true);
}
	TEST(Yi_3_Ta_1_Jin_4_Wei_4_Hou_4_Zong_3_Yve_4_He_2_Ri_4_Test,Fu_4_Ping_2_Nian_2_Fu_4_Qia_4_Bu_2_Jin_4)
{
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(-1, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(-2, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(-3, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(-5, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(-7, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(-9, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(-100, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(-200, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(-300, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(-500, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(-700, false);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(-900, false);
}
	TEST(Yi_3_Ta_1_Jin_4_Wei_4_Hou_4_Zong_3_Yve_4_He_2_Ri_4_Test,Fu_4_Run_4_Nian_2_Fu_4_Qia_4_Bu_2_Jin_4)
{
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(-4, true);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(-8, true);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(-400, true);
	Mou_2_Nian_2_De_1_Suo_3_You_3_Yve_4_Fu_4_Qia_4_Bu_2_Jin_4_Ce_4_Shi_4(-800, true);
}