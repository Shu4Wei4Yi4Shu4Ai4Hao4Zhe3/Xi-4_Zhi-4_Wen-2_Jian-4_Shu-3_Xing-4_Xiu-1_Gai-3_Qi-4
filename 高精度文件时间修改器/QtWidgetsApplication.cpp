#include "QtWidgetsApplication.h"
#include "Dan_1_Wen_2_Jian_4_Cao_1_Zuo_4_Mian_4_Bian_4.h"

	const int
			Ban_4_Tian_1_Xiao_3_Shi_2_Shu_4=12
		,
			Dan_1_Tian_1_Xiao_3_Shi_2_Shu_4=Ban_4_Tian_1_Xiao_3_Shi_2_Shu_4<<1
;	QtWidgetsApplication::QtWidgetsApplication(QWidget *parent)
		: QMainWindow(parent)
{
	ui.setupUi(this);
	for(int Shi_2_Qv_1_Hao_4= -Ban_4_Tian_1_Xiao_3_Shi_2_Shu_4;Ban_4_Tian_1_Xiao_3_Shi_2_Shu_4 > Shi_2_Qv_1_Hao_4;Shi_2_Qv_1_Hao_4++)
		ui.Zhe_2_Die_2_Shi_2_Qv_1_Lie_4_Biao_3->addItem("相对格林尼治时间偏移" + QString::number(Shi_2_Qv_1_Hao_4) + "小时");
	auto Zong_3_Wen_2_Jian_4_Mian_4_Ban_3_Bu_4_Jv_2 = new QVBoxLayout(ui.Zong_3_Wen_2_Jian_4_Cao_1_Zuo_4_Mian_4_Ban_3);
	Zong_3_Wen_2_Jian_4_Mian_4_Ban_3_Bu_4_Jv_2->addWidget(new Dan_1_Wen_2_Jian_4_Cao_1_Zuo_4_Mian_4_Bian_4(ui.Ge_2_Lin_2_Ni_2_Zhi_4_Shi_2_Xvan_3_Xiang_4_Niu_3, ui.Ben_3_Di_4_Shi_2_Xvan_3_Xiang_4_Niu_3, ui.Zi_4_Ding_4_Yi_4_Shi_2_Qv_1_Xvan_3_Xiang_4_Niu_3, ui.Zhe_2_Die_2_Shi_2_Qv_1_Lie_4_Biao_3));
}

	QtWidgetsApplication::~QtWidgetsApplication()
{}

