#include "QtWidgetsApplication.h"
#include "Dan_1_Wen_2_Jian_4_Cao_1_Zuo_4_Mian_4_Bian_4.h"

	QtWidgetsApplication::QtWidgetsApplication(QWidget *parent)
		: QMainWindow(parent)
{
	ui.setupUi(this);
	for(int Shi_2_Qv_1_Hao_4= -Ban_4_Tian_1_Xiao_3_Shi_2_Shu_4;Ban_4_Tian_1_Xiao_3_Shi_2_Shu_4 > Shi_2_Qv_1_Hao_4;Shi_2_Qv_1_Hao_4++)
		ui.Zhe_2_Die_2_Shi_2_Qv_1_Lie_4_Biao_3->addItem("相对格林尼治时间偏移" + QString::number(Shi_2_Qv_1_Hao_4) + "小时");
		auto
				Dan_1_Wen_2_Jian_4_Mo_2_Shi_4_Xia_4_De_1_Mian_4_Bian_4 = new Dan_1_Wen_2_Jian_4_Cao_1_Zuo_4_Mian_4_Bian_4(ui.Ge_2_Lin_2_Ni_2_Zhi_4_Shi_2_Xvan_3_Xiang_4_Niu_3, ui.Ben_3_Di_4_Shi_2_Xvan_3_Xiang_4_Niu_3, ui.Zi_4_Ding_4_Yi_4_Shi_2_Qv_1_Xvan_3_Xiang_4_Niu_3, ui.Zhe_2_Die_2_Shi_2_Qv_1_Lie_4_Biao_3)
			,
				Yvan_2_Wen_2_Jian_4_Mian_4_Ban_3 = new Dan_1_Wen_2_Jian_4_Cao_1_Zuo_4_Mian_4_Bian_4(ui.Ge_2_Lin_2_Ni_2_Zhi_4_Shi_2_Xvan_3_Xiang_4_Niu_3, ui.Ben_3_Di_4_Shi_2_Xvan_3_Xiang_4_Niu_3, ui.Zi_4_Ding_4_Yi_4_Shi_2_Qv_1_Xvan_3_Xiang_4_Niu_3, ui.Zhe_2_Die_2_Shi_2_Qv_1_Lie_4_Biao_3)
			,
				Mu_4_Biao_1_Wen_2_Jian_4_Mian_4_Ban_3 = new Dan_1_Wen_2_Jian_4_Cao_1_Zuo_4_Mian_4_Bian_4(ui.Ge_2_Lin_2_Ni_2_Zhi_4_Shi_2_Xvan_3_Xiang_4_Niu_3, ui.Ben_3_Di_4_Shi_2_Xvan_3_Xiang_4_Niu_3, ui.Zi_4_Ding_4_Yi_4_Shi_2_Qv_1_Xvan_3_Xiang_4_Niu_3, ui.Zhe_2_Die_2_Shi_2_Qv_1_Lie_4_Biao_3)
	;
		auto
				Biao_3_Ge_2_Kuang_1_Yvan_2_Shu_4_Zhi_1_Zhi_4_Mu_4_Biao_1
			=
				[=](short Yvan_2_Hang_2_Hao_4,short Mu_4_Biao_2_Hang_2_Hao_4,short Bei_4_Cao_1_Zuo_4_Lie_4_Hao_4)
				{
						auto
									Dui_2_Ying_4_Yvan_2_Shu_1_Ru_4_Kuang_1
								=
										dynamic_cast<QSpinBox*>
									(
											Yvan_2_Wen_2_Jian_4_Mian_4_Ban_3->Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->cellWidget
										(Yvan_2_Hang_2_Hao_4,Bei_4_Cao_1_Zuo_4_Lie_4_Hao_4)
									)
							,
									Dui_4_Ying_4_Mu_4_Biao_1_Shu_1_Ru_4_Kuang_1
								=
										dynamic_cast<QSpinBox*>
									(
											Mu_4_Biao_1_Wen_2_Jian_4_Mian_4_Ban_3->Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->cellWidget
										(Mu_4_Biao_2_Hang_2_Hao_4,Bei_4_Cao_1_Zuo_4_Lie_4_Hao_4)
									)
					;
						if(NULL!=Dui_2_Ying_4_Yvan_2_Shu_1_Ru_4_Kuang_1&&Dui_4_Ying_4_Mu_4_Biao_1_Shu_1_Ru_4_Kuang_1->isEnabled())
								Dui_4_Ying_4_Mu_4_Biao_1_Shu_1_Ru_4_Kuang_1->setValue
							(Dui_2_Ying_4_Yvan_2_Shu_1_Ru_4_Kuang_1->value())
					;
				}
	;
	auto Fu_4_Zhi_4_Xvan_3_Zhong_4_Xiang_4_An_4_Niu_3 = new QPushButton("从源复制选中项到目标"), Fu_4_Zhi_4_Dang_1_Qian_2_Xiang_4_An_4_Niu_3 = new QPushButton("从源复制当前项到目标当前项");
			connect
		(
			Fu_4_Zhi_4_Xvan_3_Zhong_4_Xiang_4_An_4_Niu_3
		,
			&QPushButton::clicked
		,
			[=]()
			{
				auto Jie_3_Xie_2_Bao_3_Hu_4_Bu_4_Fen_4 = Yvan_2_Wen_2_Jian_4_Mian_4_Ban_3->Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->selectedRanges();
					for (int Jv_1_Qv_1_Hao_4 = 0;Jie_3_Xie_2_Bao_3_Hu_4_Bu_4_Fen_4.count() > Jv_1_Qv_1_Hao_4;Jv_1_Qv_1_Hao_4++)
				{
					QTableWidgetSelectionRange Dang_1_Qian_2_Jv_1_Qv_1=Jie_3_Xie_2_Bao_3_Hu_4_Bu_4_Fen_4[Jv_1_Qv_1_Hao_4];
					for (int Jv_1_Qv_1_Nei_4_Hang_2_Hao_4=Dang_1_Qian_2_Jv_1_Qv_1.topRow();Dang_1_Qian_2_Jv_1_Qv_1.bottomRow()>=Jv_1_Qv_1_Nei_4_Hang_2_Hao_4;Jv_1_Qv_1_Nei_4_Hang_2_Hao_4++)
							for (int Jv_1_Qv_1_Nei_4_Lie_4_Hao_4=Dang_1_Qian_2_Jv_1_Qv_1.leftColumn();Dang_1_Qian_2_Jv_1_Qv_1.rightColumn() >= Jv_1_Qv_1_Nei_4_Lie_4_Hao_4;Jv_1_Qv_1_Nei_4_Lie_4_Hao_4++)
						{
									Biao_3_Ge_2_Kuang_1_Yvan_2_Shu_4_Zhi_1_Zhi_4_Mu_4_Biao_1
								(Jv_1_Qv_1_Nei_4_Hang_2_Hao_4, Jv_1_Qv_1_Nei_4_Hang_2_Hao_4, Jv_1_Qv_1_Nei_4_Lie_4_Hao_4)
							;
						}
				}
			}
		)
	;
			connect
		(
			Fu_4_Zhi_4_Dang_1_Qian_2_Xiang_4_An_4_Niu_3
		,
			&QPushButton::clicked
		,
			[=]()
			{
					for (short Lie_4_Hao_4 = 0;Yvan_2_Wen_2_Jian_4_Mian_4_Ban_3->Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->columnCount() > Lie_4_Hao_4;Lie_4_Hao_4++)
				{
							Biao_3_Ge_2_Kuang_1_Yvan_2_Shu_4_Zhi_1_Zhi_4_Mu_4_Biao_1
						(
							Yvan_2_Wen_2_Jian_4_Mian_4_Ban_3->Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->currentRow()
						,
							Mu_4_Biao_1_Wen_2_Jian_4_Mian_4_Ban_3->Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->currentRow()
						,
							Lie_4_Hao_4
						)
					;
				}
			}
		)
	;
	auto Yvan_2_Wen_2_Jian_4_Biao_1_Shi_2 = new QLabel("源："), Mu_4_Biao_1_Wen_2_Jian_4_Biao_1_Shi_2 = new QLabel("目标：");
		auto
				Guan_1_Lian_2_Cao_1_Zuo_4_Mo_2_Shi_4_Xvan_3_Xiang_4_Niu_3
			=
				[=](QRadioButton * Mo_2_Shi_4_Xvan_3_Xiang_4_Niu_3,std::function<void()> Te_4_You_3_She_4_Xian_3_Cao_1_Zuo_4)
				{
							connect
						(
							Mo_2_Shi_4_Xvan_3_Xiang_4_Niu_3
						,
							&QRadioButton::toggled
						,
							[=](bool Xvan_3_Zhong_4_Zhong_1)
							{
									if (Xvan_3_Zhong_4_Zhong_1)
								{
									delete ui.Zong_3_Wen_2_Jian_4_Cao_1_Zuo_4_Mian_4_Ban_3->layout();
									Fu_4_Zhi_4_Xvan_3_Zhong_4_Xiang_4_An_4_Niu_3->setParent(NULL);
									Fu_4_Zhi_4_Dang_1_Qian_2_Xiang_4_An_4_Niu_3->setParent(NULL);
									Yvan_2_Wen_2_Jian_4_Biao_1_Shi_2->setParent(NULL);
									Mu_4_Biao_1_Wen_2_Jian_4_Biao_1_Shi_2->setParent(NULL);
									Dan_1_Wen_2_Jian_4_Mo_2_Shi_4_Xia_4_De_1_Mian_4_Bian_4->setParent(NULL);
									Yvan_2_Wen_2_Jian_4_Mian_4_Ban_3->setParent(NULL);
									Mu_4_Biao_1_Wen_2_Jian_4_Mian_4_Ban_3->setParent(NULL);
									Te_4_You_3_She_4_Xian_3_Cao_1_Zuo_4();
								}
							}
						)
					;
				}
	;
			Guan_1_Lian_2_Cao_1_Zuo_4_Mo_2_Shi_4_Xvan_3_Xiang_4_Niu_3
		(
			ui.Dan_1_Wen_2_Jian_4_Xvan_3_Xiang_4_Niu_3
		,
			[=]()
			{
				auto Zong_3_Wen_2_Jian_4_Mian_4_Ban_3_Bu_4_Jv_2 = new QGridLayout(ui.Zong_3_Wen_2_Jian_4_Cao_1_Zuo_4_Mian_4_Ban_3);
				Zong_3_Wen_2_Jian_4_Mian_4_Ban_3_Bu_4_Jv_2->addWidget(Dan_1_Wen_2_Jian_4_Mo_2_Shi_4_Xia_4_De_1_Mian_4_Bian_4);
			}
		)
	;
			Guan_1_Lian_2_Cao_1_Zuo_4_Mo_2_Shi_4_Xvan_3_Xiang_4_Niu_3
		(
			ui.Yvan_2_Mu_4_Biao_1_Xvan_3_Xiang_4_Niu_3
		,
			[=]()
			{
					auto
						Fu_4_Zhi_4_Cao_1_Zuo_4_Mian_4_Ban_3 = new QHBoxLayout(), Yvan_2_Mu_4_Biao_1_Wen_2_Jian_4_Mian_4_Ban_3 = new QHBoxLayout()
				;
				Fu_4_Zhi_4_Cao_1_Zuo_4_Mian_4_Ban_3->addWidget(Fu_4_Zhi_4_Xvan_3_Zhong_4_Xiang_4_An_4_Niu_3);
				Fu_4_Zhi_4_Cao_1_Zuo_4_Mian_4_Ban_3->addWidget(Fu_4_Zhi_4_Dang_1_Qian_2_Xiang_4_An_4_Niu_3);
				Fu_4_Zhi_4_Cao_1_Zuo_4_Mian_4_Ban_3->addStretch();
					auto
							Yvan_2_Wen_2_Jian_4_Cheng_2_Xian_4_Mian_4_Ban_3 = new QVBoxLayout()
						,
							Mu_4_Biao_1_Wen_2_Jian_4_Cheng_2_Xian_4_Mian_4_Ban_3 = new QVBoxLayout()
						,
							Zong_3_Wen_2_Jian_4_Mian_4_Ban_3_Bu_4_Jv_2 = new QVBoxLayout(ui.Zong_3_Wen_2_Jian_4_Cao_1_Zuo_4_Mian_4_Ban_3)
				;
				Yvan_2_Wen_2_Jian_4_Cheng_2_Xian_4_Mian_4_Ban_3->addWidget(Yvan_2_Wen_2_Jian_4_Biao_1_Shi_2);
				Yvan_2_Wen_2_Jian_4_Cheng_2_Xian_4_Mian_4_Ban_3->addWidget(Yvan_2_Wen_2_Jian_4_Mian_4_Ban_3);
				Mu_4_Biao_1_Wen_2_Jian_4_Cheng_2_Xian_4_Mian_4_Ban_3->addWidget(Mu_4_Biao_1_Wen_2_Jian_4_Biao_1_Shi_2);
				Mu_4_Biao_1_Wen_2_Jian_4_Cheng_2_Xian_4_Mian_4_Ban_3->addWidget(Mu_4_Biao_1_Wen_2_Jian_4_Mian_4_Ban_3);
				Yvan_2_Mu_4_Biao_1_Wen_2_Jian_4_Mian_4_Ban_3->addLayout(Yvan_2_Wen_2_Jian_4_Cheng_2_Xian_4_Mian_4_Ban_3);
				Yvan_2_Mu_4_Biao_1_Wen_2_Jian_4_Mian_4_Ban_3->addLayout(Mu_4_Biao_1_Wen_2_Jian_4_Cheng_2_Xian_4_Mian_4_Ban_3);
				Zong_3_Wen_2_Jian_4_Mian_4_Ban_3_Bu_4_Jv_2->addLayout(Fu_4_Zhi_4_Cao_1_Zuo_4_Mian_4_Ban_3);
				Zong_3_Wen_2_Jian_4_Mian_4_Ban_3_Bu_4_Jv_2->addLayout(Yvan_2_Mu_4_Biao_1_Wen_2_Jian_4_Mian_4_Ban_3);
			}
		)
	;
}

	QtWidgetsApplication::~QtWidgetsApplication()
{}

