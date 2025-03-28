#include "QtWidgetsApplication.h"

	pair<int, int> Fan_3_Yv_2_Shu_4_Zong_3_Xiang_4_Xia_4_Qv_3_Zheng_3_Chu_2_Fa_3(int Bei_4_Chu_2_Shu_4,int Chu_2_Shu_4)
{
	int Chuan_2_Tong_3_Yv_2_Shu_4=Bei_4_Chu_2_Shu_4%Chu_2_Shu_4;
	bool Xv_1_Xiu_1_Zheng_4=0<Chu_2_Shu_4?0>Chuan_2_Tong_3_Yv_2_Shu_4:0<Chuan_2_Tong_3_Yv_2_Shu_4;
		return
				make_pair
			(Bei_4_Chu_2_Shu_4/Chu_2_Shu_4-(Xv_1_Xiu_1_Zheng_4?1:0),Chuan_2_Tong_3_Yv_2_Shu_4+(Xv_1_Xiu_1_Zheng_4?Chu_2_Shu_4:0))
	;
}
	const int
			Ban_4_Tian_1_Xiao_3_Shi_2_Shu_4=12
		,
			Te_4_Shu_1_Ri_4_Qi_1_Dan_1_Wei_4_Shu_4=4
		,
			Te_4_Shu_1_Shi_2_Ke_4_Dan_1_Wei_4_Shu_4=3
		,
			Te_4_Shu_1_Dan_1_Wei_4_Zong_3_Shu_4=Te_4_Shu_1_Ri_4_Qi_1_Dan_1_Wei_4_Shu_4+Te_4_Shu_1_Shi_2_Ke_4_Dan_1_Wei_4_Shu_4
		,
			Te_4_Shu_1_Dan_1_Wei_4_Hao_4_Shang_4_Xian_4=Te_4_Shu_1_Dan_1_Wei_4_Zong_3_Shu_4-1
		,
			Guo_2_Ji_4_Dan_1_Wei_4_Ci_2_Tou_2_Chang_2_Mu_4_Shu_4=8
		,
				Shi_2_Ji_4_Biao_3_Lie_4_Shu_4
			=
					(
						Te_4_Shu_1_Dan_1_Wei_4_Zong_3_Shu_4+Guo_2_Ji_4_Dan_1_Wei_4_Ci_2_Tou_2_Chang_2_Mu_4_Shu_4*2<<1
					)
				-
					1
		,
			Shi_2_Jian_1_Chuo_1_Xiang_4_Shu_4 = 4
		,
			Te_4_Shu_1_Ri_4_Qi_1_Dan_1_Wei_4_Shang_4_Xian_4_Zhi_2[Te_4_Shu_1_Ri_4_Qi_1_Dan_1_Wei_4_Shu_4] = {100,13}
;
	QtWidgetsApplication::QtWidgetsApplication(QWidget *parent)
		: QMainWindow(parent)
{
	ui.setupUi(this);
	for(int Shi_2_Qv_1_Hao_4= -Ban_4_Tian_1_Xiao_3_Shi_2_Shu_4;Ban_4_Tian_1_Xiao_3_Shi_2_Shu_4 > Shi_2_Qv_1_Hao_4;Shi_2_Qv_1_Hao_4++)
		ui.Zhe_2_Die_2_Shi_2_Qv_1_Lie_4_Biao_3->addItem("相对格林尼治时间偏移" + QString::number(Shi_2_Qv_1_Hao_4) + "小时");
			connect
		(
				ui.Wen_2_Jian_4_Xvan_3_Ze_2_An_4_Niu_3
			,
				&QPushButton::clicked
			,
				this
			,
				&QtWidgetsApplication::Lv_3_Xing_2_Gong_4_Wen_2_Jian_4_Xvan_3_Ze_2
		)
	;
			connect
		(
				ui.Du_2_Qv_3_An_4_Niu_3
			,
				&QPushButton::clicked
			,
				this
			,
				&QtWidgetsApplication::Sheng_1_Cheng_2_Shi_2_Jian_1_Biao_3
		)
	;
}

	QtWidgetsApplication::~QtWidgetsApplication()
{}

	const QString
			Te_4_Shu_1_Ri_4_Qi_1_Dan_1_Wei_4[Te_4_Shu_1_Ri_4_Qi_1_Dan_1_Wei_4_Shu_4] = {"世纪","年","月","日"}
		,
			Te_4_Shu_1_Shi_2_Ke_4_Dan_1_Wei_4[Te_4_Shu_1_Shi_2_Ke_4_Dan_1_Wei_4_Shu_4] = {"时","分","秒"}
		,
			Xiang_4_Da_4_Guo_2_Ji_4_Dan_1_Wei_4_Chang_2_Mu_4_Ci_2_Tou_2[Guo_2_Ji_4_Dan_1_Wei_4_Ci_2_Tou_2_Chang_2_Mu_4_Shu_4] = {"千","兆","吉","太","拍","艾","泽","尧"}
		,
			Xiang_4_Xiao_3_Guo_2_Ji_4_Dan_1_Wei_4_Chang_2_Mu_4_Ci_2_Tou_2[Guo_2_Ji_4_Dan_1_Wei_4_Ci_2_Tou_2_Chang_2_Mu_4_Shu_4] = {"毫","微","纳","皮","飞","阿","仄","幺"}
;
	struct Wen_2_Jian_4_Shi_2_Jian_1_Chuo_1_Xiang_4_Mu_4
		{
			const QString Biao_1_Shi_2;
			FILETIME Shi_2_Jian_1_Chuo_1_Zhi_2;
			bool Kong_1_Zhi_4 = TRUE;
				LPFILETIME Gong_4_She_4_Shi_2_Jian_1_Xin_4_Xi_1()
			{ Kong_1_Zhi_4 = FALSE;return &Shi_2_Jian_1_Chuo_1_Zhi_2; }
		}
			Wen_2_Jian_4_Shi_2_Jian_1_Chuo_1_Xiang_4_Mu_4_Biao_3[Shi_2_Jian_1_Chuo_1_Xiang_4_Shu_4]
		=
			{ {"创建"} ,{"修改"} ,{"更变"},{"访问"} }
;
	class Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1 : public QSpinBox
		{
			/*被禁用代码：	int valueFromText(const QString& RAW_Shu_1_Ru_4)const override
			{ return 0==RAW_Shu_1_Ru_4.length() ? 0:QSpinBox::valueFromText(RAW_Shu_1_Ru_4); }*/
			protected:
				QChar Biao_3_Shi_4_Kong_1_Zhi_4_Yan_3_Zi_4_Fu_2= '-';
					QString Sheng_1_Cheng_2_Ling_2_Kong_1_Xian_3_Shi_4_Wen_2_Ben_3(int Xian_3_Shi_4_Xiu_1_Zheng_4_Hou_4_Shu_4_Zhi_2)const
				{
						return
								Zai_4_Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Yi_3_Hou_4||0!=Xian_3_Shi_4_Xiu_1_Zheng_4_Hou_4_Shu_4_Zhi_2
							?
								QSpinBox::textFromValue(Xian_3_Shi_4_Xiu_1_Zheng_4_Hou_4_Shu_4_Zhi_2)
							:
								""
					;
				}
					QString textFromValue(int Dan_1_Wei_4_Shu_4_Zhi_2)const override
				{
						return
								Kong_1_Zhi_4
							?
									"<不详>（所在操作系统的ＶＦＳ层或打开的文件所在文件系统不支持本项。）"
								+
									Shu_4_Zhi_2_Yan_3_Tong_2_Yi_1_Zi_4_Fu_2_De_1_Chuan_4(Biao_3_Shi_4_Kong_1_Zhi_4_Yan_3_Zi_4_Fu_2, Dan_1_Wei_4_Shu_4_Zhi_2, 1)
							:
									Sheng_1_Cheng_2_Ling_2_Kong_1_Xian_3_Shi_4_Wen_2_Ben_3
								(
										Dan_1_Wei_4_Shu_4_Zhi_2
									+
										(
												NULL == Geng_4_Xi_4_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1 || 0 <=Dan_1_Wei_4_Shu_4_Zhi_2 || Gai_1_Li_4_Du_4_Xia_4_Yi_3_Jin_1_Dao_4_Xia_4_Xian_4()
											?
												0
											:
												1
										)
								)
					;
				}
					virtual QString Sheng_1_Cheng_2_Shua_1_Xin_1_Xian_3_Shi_4_Suo_3_Shun_4_Dai_4_Qian_2_Chuo_4()
				{ return "";}
					void Shun_4_Dai_4_Gao_1_Wei_4_Tian_2_Chong_1_Ling_2_De_1_Shua_1_Xin_1()
				{
					if(!Kong_1_Zhi_4)
							setPrefix(Sheng_1_Cheng_2_Shua_1_Xin_1_Xian_3_Shi_4_Suo_3_Shun_4_Dai_4_Qian_2_Chuo_4())
						;
				}
					void Jin_3_Xiang_4_Xi_1_Shua_1_Xin_1_Gao_1_Wei_4_Tian_2_Lin_2_She_4_Zhi_4()
				{
					Shun_4_Dai_4_Gao_1_Wei_4_Tian_2_Chong_1_Ling_2_De_1_Shua_1_Xin_1();
					if(NULL!=Geng_4_Xi_4_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1)
						Geng_4_Xi_4_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1->Jin_3_Xiang_4_Xi_1_Shua_1_Xin_1_Gao_1_Wei_4_Tian_2_Lin_2_She_4_Zhi_4();
				}
					QString Shu_4_Zhi_2_Yan_3_Tong_2_Yi_1_Zi_4_Fu_2_De_1_Chuan_4
					(QChar Suo_3_Tong_2_Zi_4_Fu_2,int Suo_3_Gen_1_Jv_4_Shu_4_Zhi_2,int Fu_4_Jia_1_Chang_2_Du_4)
					const
				{
					QString Sheng_1_Cheng_2_Zhong_1_Zi_4_Fu_2_Chuan_4="";
					for
						(
							int Sheng_4_Yv_2_Wei_4_Shu_4=QString::number(Suo_3_Gen_1_Jv_4_Shu_4_Zhi_2).length() + Fu_4_Jia_1_Chang_2_Du_4
						;
							0<Sheng_4_Yv_2_Wei_4_Shu_4
						;
							Sheng_4_Yv_2_Wei_4_Shu_4--
						)
						Sheng_1_Cheng_2_Zhong_1_Zi_4_Fu_2_Chuan_4+=Suo_3_Tong_2_Zi_4_Fu_2;
					return Sheng_1_Cheng_2_Zhong_1_Zi_4_Fu_2_Chuan_4;
				}
				bool Kong_1_Zhi_4,Zai_4_Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Yi_3_Hou_4;
					bool Gai_1_Li_4_Du_4_Xia_4_Yi_3_Jin_1_Dao_4_Xia_4_Xian_4()const
				{
						return
								Zai_4_Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Yi_3_Hou_4
							||
								(
										0==Geng_4_Xi_4_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1->value()
									&&
										Geng_4_Xi_4_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1->Gai_1_Li_4_Du_4_Xia_4_Yi_3_Jin_1_Dao_4_Xia_4_Xian_4()
								)
					;
				}
			public:
				Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1* Geng_4_Xi_4_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1=NULL;
				virtual bool Gai_1_Li_4_Du_4_Dan_1_Wei_4_Bu_4_Wei_2_Ling_2(){return 0!=value();}
				virtual bool Cha_2_Xvn_2_Ben_3_Tiao_2_Mu_4_Zheng_4_Fu_4()const { return 0 > value(); }
					virtual bool Fu_4_Hao_4_Xian_3_Shi_4_Wei_4_Hao_4_Gao_1_Da_2_Ben_3_Shu_1_Ru_4_Kuang_1()const
				{
						return
								0
							>
									value()
								+
									(
											NULL == Geng_4_Xi_4_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1 || 0 <=value() || Gai_1_Li_4_Du_4_Xia_4_Yi_3_Jin_1_Dao_4_Xia_4_Xian_4()
										?
											0
										:
											1
									)
					; 
				}
				virtual bool Fu_4_Hao_4_Xian_3_Shi_4_Wei_4_Hao_4_Di_1_Chu_1_Ben_3_Shu_1_Ru_4_Kuang_1() { return 0 > value(); }
					virtual void Gen_1_Jv_4_Zheng_4_Fu_4_Shua_1_Xin_1_Qian_2_Dao_3_Lin_2_She_4_Zhi_4()
				{Jin_3_Xiang_4_Xi_1_Shua_1_Xin_1_Gao_1_Wei_4_Tian_2_Lin_2_She_4_Zhi_4();}
					Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1(bool Wei_2_Kong_1,bool Da_2_Dao_4_Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Li_4_Du_4)
				{
					setAlignment(Qt::AlignRight);
					setRange(INT_MIN, INT_MAX);
					setAccelerated(true);
					Kong_1_Zhi_4=Wei_2_Kong_1;
					Zai_4_Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Yi_3_Hou_4 =Da_2_Dao_4_Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Li_4_Du_4;
							connect
						(
							this
						,
							&QSpinBox::valueChanged
						,
							this
						,
							&Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1::Gen_1_Jv_4_Zheng_4_Fu_4_Shua_1_Xin_1_Qian_2_Dao_3_Lin_2_She_4_Zhi_4
						)
					;
				}
		}
;
	class Zui_4_Cu_1_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1 : public Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1
	{
		public:
				Zui_4_Cu_1_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1(bool Wei_2_Kong_1):Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1(Wei_2_Kong_1, false)
			{ setGroupSeparatorShown(true); }
	}
;
	class Fei_1_Zui_4_Cu_1_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1: public Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1
		{
			int Shu_4_Zhi_2_Xia_4_Xian_4,Shu_4_Zhi_2_Shang_4_Jie_4;
			bool Zai_4_Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Hou_4;
				QString Gen_1_Jv_4_Zui_4_Da_4_Xian_3_Shi_4_Wei_4_Shu_4_De_1_Yan_3_Zi_4_Fu_2_Chuan_4(QChar Suo_3_Tong_2_Zi_4_Fu_2,int Fu_4_Jia_1_Chang_2_Du_4)
				const
			{
				return Shu_4_Zhi_2_Yan_3_Tong_2_Yi_1_Zi_4_Fu_2_De_1_Chuan_4(Suo_3_Tong_2_Zi_4_Fu_2,Shu_4_Zhi_2_Shang_4_Jie_4 - 1,Fu_4_Jia_1_Chang_2_Du_4);
			}
				bool Gai_1_Li_4_Du_4_Dan_1_Wei_4_Bu_4_Wei_2_Ling_2()override
			{
					return
							Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1::Gai_1_Li_4_Du_4_Dan_1_Wei_4_Bu_4_Wei_2_Ling_2()
						||
							Geng_4_Cu_1_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1->Gai_1_Li_4_Du_4_Dan_1_Wei_4_Bu_4_Wei_2_Ling_2()
				;
			}
				bool Cha_2_Xvn_2_Ben_3_Tiao_2_Mu_4_Zheng_4_Fu_4()const override
			{ return Geng_4_Cu_1_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1->Cha_2_Xvn_2_Ben_3_Tiao_2_Mu_4_Zheng_4_Fu_4(); }
				bool Fu_4_Hao_4_Xian_3_Shi_4_Wei_4_Hao_4_Gao_1_Da_2_Ben_3_Shu_1_Ru_4_Kuang_1()const override
			{
					return
								0
							<
										Fan_3_Yv_2_Shu_4_Zong_3_Xiang_4_Xia_4_Qv_3_Zheng_3_Chu_2_Fa_3
									(
										Shu_4_Zhi_2_Shang_4_Jie_4-value() - (Gai_1_Li_4_Du_4_Xia_4_Yi_3_Jin_1_Dao_4_Xia_4_Xian_4() ? 0 : 1)
									,
										Shu_4_Zhi_2_Shang_4_Jie_4 - Shu_4_Zhi_2_Xia_4_Xian_4
									)
								.
									second
						||
							Geng_4_Cu_1_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1->Fu_4_Hao_4_Xian_3_Shi_4_Wei_4_Hao_4_Gao_1_Da_2_Ben_3_Shu_1_Ru_4_Kuang_1()
				;
			}
				bool Fu_4_Hao_4_Xian_3_Shi_4_Wei_4_Hao_4_Di_1_Chu_1_Ben_3_Shu_1_Ru_4_Kuang_1()override
			{ return Geng_4_Xi_4_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1->Fu_4_Hao_4_Xian_3_Shi_4_Wei_4_Hao_4_Di_1_Chu_1_Ben_3_Shu_1_Ru_4_Kuang_1(); }
				QString textFromValue(int Dan_1_Wei_4_Shu_4_Zhi_2)const override
			{
					bool
							Ying_1_Jin_4_Xing_2_Fu_4_Zhi_Te_4_Xv_1_Chu_4_Li_3_Fang_1_Shi_4
						=
							!Zai_4_Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Hou_4&&Cha_2_Xvn_2_Ben_3_Tiao_2_Mu_4_Zheng_4_Fu_4()
				;
					int
							Zhen_1_Dui_4_Fu_4_Qing_2_Kuang_4_Zhuan_3_Huan_4_Hou_4_Dan_1_Wei_4_Zhi_2
						=
								Ying_1_Jin_4_Xing_2_Fu_4_Zhi_Te_4_Xv_1_Chu_4_Li_3_Fang_1_Shi_4
							?
										Fan_3_Yv_2_Shu_4_Zong_3_Xiang_4_Xia_4_Qv_3_Zheng_3_Chu_2_Fa_3
									(
										Shu_4_Zhi_2_Shang_4_Jie_4-Dan_1_Wei_4_Shu_4_Zhi_2-(Gai_1_Li_4_Du_4_Xia_4_Yi_3_Jin_1_Dao_4_Xia_4_Xian_4()?0:1)
									,
										Shu_4_Zhi_2_Shang_4_Jie_4 - Shu_4_Zhi_2_Xia_4_Xian_4
									)
								.
									second
							:
								0
				;
					return
							Kong_1_Zhi_4
						?
							Gen_1_Jv_4_Zui_4_Da_4_Xian_3_Shi_4_Wei_4_Shu_4_De_1_Yan_3_Zi_4_Fu_2_Chuan_4(Biao_3_Shi_4_Kong_1_Zhi_4_Yan_3_Zi_4_Fu_2,0)
						:
								Sheng_1_Cheng_2_Ling_2_Kong_1_Xian_3_Shi_4_Wen_2_Ben_3
							(
									Ying_1_Jin_4_Xing_2_Fu_4_Zhi_Te_4_Xv_1_Chu_4_Li_3_Fang_1_Shi_4
								?//根据是否在向宏国际单位词头输入框和条目项正负进行不同处理。
											!Geng_4_Cu_1_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1->Fu_4_Hao_4_Xian_3_Shi_4_Wei_4_Hao_4_Gao_1_Da_2_Ben_3_Shu_1_Ru_4_Kuang_1()
										&&
											Fu_4_Hao_4_Xian_3_Shi_4_Wei_4_Hao_4_Gao_1_Da_2_Ben_3_Shu_1_Ru_4_Kuang_1()
									?
										-Zhen_1_Dui_4_Fu_4_Qing_2_Kuang_4_Zhuan_3_Huan_4_Hou_4_Dan_1_Wei_4_Zhi_2
									:
										Zhen_1_Dui_4_Fu_4_Qing_2_Kuang_4_Zhuan_3_Huan_4_Hou_4_Dan_1_Wei_4_Zhi_2
								:
									Dan_1_Wei_4_Shu_4_Zhi_2
							)
				;
			}
				QString Sheng_1_Cheng_2_Shua_1_Xin_1_Xian_3_Shi_4_Suo_3_Shun_4_Dai_4_Qian_2_Chuo_4()
			{
					return
							(
									Cha_2_Xvn_2_Ben_3_Tiao_2_Mu_4_Zheng_4_Fu_4()
								?
									Geng_4_Cu_1_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1->Fu_4_Hao_4_Xian_3_Shi_4_Wei_4_Hao_4_Gao_1_Da_2_Ben_3_Shu_1_Ru_4_Kuang_1()
								:
										Zai_4_Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Hou_4
									||
										Geng_4_Cu_1_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1->Gai_1_Li_4_Du_4_Dan_1_Wei_4_Bu_4_Wei_2_Ling_2()
							)
						?
								Gen_1_Jv_4_Zui_4_Da_4_Xian_3_Shi_4_Wei_4_Shu_4_De_1_Yan_3_Zi_4_Fu_2_Chuan_4
							('0', -textFromValue(value()).length())
						:
							""
				;
			}
				void Gen_1_Jv_4_Zheng_4_Fu_4_Shua_1_Xin_1_Qian_2_Dao_3_Lin_2_She_4_Zhi_4()override
			{
				if(Cha_2_Xvn_2_Ben_3_Tiao_2_Mu_4_Zheng_4_Fu_4 () && Fu_4_Hao_4_Xian_3_Shi_4_Wei_4_Hao_4_Gao_1_Da_2_Ben_3_Shu_1_Ru_4_Kuang_1())
					Geng_4_Cu_1_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1->Gen_1_Jv_4_Zheng_4_Fu_4_Shua_1_Xin_1_Qian_2_Dao_3_Lin_2_She_4_Zhi_4();
				else Jin_3_Xiang_4_Xi_1_Shua_1_Xin_1_Gao_1_Wei_4_Tian_2_Lin_2_She_4_Zhi_4();
			}
				virtual void Kua_4_Shi_2_Jian_1_Dan_1_Wei_4_Jin_4_Wei_4()
			{
					int
							Tiao_2_Ling_2_Ji_1_Hou_4_Dan_1_Wei_4_Zhi_2=(value() - Shu_4_Zhi_2_Xia_4_Xian_4)
						,
							Fan_4_Wei_2_Da_4_Xiao_3=(Shu_4_Zhi_2_Shang_4_Jie_4-Shu_4_Zhi_2_Xia_4_Xian_4)
				;
				pair<int,int> Kua_4_Dan_1_Wei_4_Jin_4_Wei_4_She_4_Ji_2_Zhi_2=Fan_3_Yv_2_Shu_4_Zong_3_Xiang_4_Xia_4_Qv_3_Zheng_3_Chu_2_Fa_3(Tiao_2_Ling_2_Ji_1_Hou_4_Dan_1_Wei_4_Zhi_2,Fan_4_Wei_2_Da_4_Xiao_3);
						Geng_4_Cu_1_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1->setValue
					(
						Kua_4_Dan_1_Wei_4_Jin_4_Wei_4_She_4_Ji_2_Zhi_2.first+Geng_4_Cu_1_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1->value()
					)
				;
						setValue
					(
						Kua_4_Dan_1_Wei_4_Jin_4_Wei_4_She_4_Ji_2_Zhi_2.second+Shu_4_Zhi_2_Xia_4_Xian_4
					)
				;
			}
			public:
				Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1* Geng_4_Cu_1_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1;
					Fei_1_Zui_4_Cu_1_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1
					(
						bool Wei_2_Kong_1
					,
						Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1* Geng_4_Da_4_Yi_1_Dan_1_Wei_4_De_1
					,
						int Dan_1_Wei_4_Xia_4_Xian_4
					,
						int Dan_1_Wei_4_Shang_4_Xian_4
					,
						bool Da_2_Dao_4_Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Li_4_Du_4
					,
						bool Chao_1_Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Li_4_Du_4
					)
					:
						Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1(Wei_2_Kong_1,Da_2_Dao_4_Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Li_4_Du_4)
				{
					Geng_4_Cu_1_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1 = Geng_4_Da_4_Yi_1_Dan_1_Wei_4_De_1;
					Shu_4_Zhi_2_Xia_4_Xian_4=Dan_1_Wei_4_Xia_4_Xian_4;
					Shu_4_Zhi_2_Shang_4_Jie_4=Dan_1_Wei_4_Shang_4_Xian_4;
					Zai_4_Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Hou_4 = Chao_1_Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Li_4_Du_4;
					setKeyboardTracking(false);
							connect
						(
							this
						,
							&QSpinBox::valueChanged
						,
							this
						,
							&Fei_1_Zui_4_Cu_1_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1::Kua_4_Shi_2_Jian_1_Dan_1_Wei_4_Jin_4_Wei_4
						)
					;
						setFixedWidth(fontMetrics().boundingRect(Gen_1_Jv_4_Zui_4_Da_4_Xian_3_Shi_4_Wei_4_Shu_4_De_1_Yan_3_Zi_4_Fu_2_Chuan_4('8', 4)).width())
					;//一个八段数码管单元全部点亮显示的就是数字“8”，故以此类推数字“8”有形部分最宽。
					Shun_4_Dai_4_Gao_1_Wei_4_Tian_2_Chong_1_Ling_2_De_1_Shua_1_Xin_1();
				}
		}
;
	class Da_2_Dao_4_Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Li_4_Du_4_Shu_1_Ru_4_Kuang_1: public Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1
	{}
;
	class Chao_1_Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Li_4_Du_4_Shu_1_Ru_4_Kuang_1: public Da_2_Dao_4_Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Li_4_Du_4_Shu_1_Ru_4_Kuang_1
	{}
;
	class Yi_3_Chang_2_Mu_2_Kua_4_Kuang_1_Jin_4_Shu_1_Ru_4_Kuang_1: public Fei_1_Zui_4_Cu_1_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1
	{
		public:
				Yi_3_Chang_2_Mu_2_Kua_4_Kuang_1_Jin_4_Shu_1_Ru_4_Kuang_1
				(
						bool Wei_2_Kong_1
					,
						Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1* Geng_4_Da_4_Yi_1_Dan_1_Wei_4_De_1
					,
						bool Da_2_Dao_4_Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Li_4_Du_4
					,
						bool Chao_1_Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Li_4_Du_4
				)
				:
						Fei_1_Zui_4_Cu_1_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1
					(Wei_2_Kong_1,Geng_4_Da_4_Yi_1_Dan_1_Wei_4_De_1,0,1000,Da_2_Dao_4_Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Li_4_Du_4,Chao_1_Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Li_4_Du_4)
			{}
	}
;
	class Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1 : public Yi_3_Chang_2_Mu_2_Kua_4_Kuang_1_Jin_4_Shu_1_Ru_4_Kuang_1//被禁用代码：,Da_2_Dao_4_Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Li_4_Du_4_Shu_1_Ru_4_Kuang_1
	{
		public:
				Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1
				(
					bool Wei_2_Kong_1
				,
					Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1* Geng_4_Da_4_Yi_1_Dan_1_Wei_4_De_1
				)
				:
					Yi_3_Chang_2_Mu_2_Kua_4_Kuang_1_Jin_4_Shu_1_Ru_4_Kuang_1(Wei_2_Kong_1,Geng_4_Da_4_Yi_1_Dan_1_Wei_4_De_1,true,false)
			{/*被禁用代码：setPrefix("Z");*/}
	}
;
	class Gao_1_Wei_4_Chang_2_Mu_4_Jin_4_Wei_4_Shu_1_Ru_4_Kuang_1 : public Yi_3_Chang_2_Mu_2_Kua_4_Kuang_1_Jin_4_Shu_1_Ru_4_Kuang_1
	{
		public:
			Gao_1_Wei_4_Chang_2_Mu_4_Jin_4_Wei_4_Shu_1_Ru_4_Kuang_1
				(
					bool Wei_2_Kong_1
				,
					Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1* Geng_4_Da_4_Yi_1_Dan_1_Wei_4_De_1
				)
				:
					Yi_3_Chang_2_Mu_2_Kua_4_Kuang_1_Jin_4_Shu_1_Ru_4_Kuang_1(Wei_2_Kong_1,Geng_4_Da_4_Yi_1_Dan_1_Wei_4_De_1,false,false)
			{/*被禁用代码：setPrefix("G");*/}
	}
;
	class Ri_4_Wei_4_Te_4_Shu_1_Shu_1_Ru_4_Kuang_1: public Fei_1_Zui_4_Cu_1_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1
		{
				int DaysOfMonth(int year, int month)
			{
				int months[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
				if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0/*判断闰年*/)months[1]++;
				return months[month];
			}//计算某一个月有几天。
				void Kua_4_Shi_2_Jian_1_Dan_1_Wei_4_Jin_4_Wei_4()override
			{
					int
								Suo_3_Xv_1_month_Hao_4
							=
									(//这里这一系列输入框的进位周期为历法最大周期的整数倍，故仅取这些输入框的用户输入值就够了。
														(
																dynamic_cast<Fei_1_Zui_4_Cu_1_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1*>
															(
																	dynamic_cast<Fei_1_Zui_4_Cu_1_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1*>(Geng_4_Cu_1_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1)
																->
																	Geng_4_Cu_1_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1
															)
														)
													->
														value
												()
											*
												100
										+
														(dynamic_cast<Fei_1_Zui_4_Cu_1_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1*>(Geng_4_Cu_1_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1))
													->
														Geng_4_Cu_1_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1
												->
													value
											()
									)
								*
									12
						,
								month
							=
									Suo_3_Xv_1_month_Hao_4+Geng_4_Cu_1_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1->value()
								-
									1
				;
						for (int Sheng_4_Yv_2_Dai_4_Jin_4_Tian_1_Shu_4=value();;)
					{
						pair<int,int> Nian_2_Yve_4=Fan_3_Yv_2_Shu_4_Zong_3_Xiang_4_Xia_4_Qv_3_Zheng_3_Chu_2_Fa_3(month,12);
						int Dang_1_Qian_2_Yve_4_Tian_1_Shu_4=DaysOfMonth(Nian_2_Yve_4.first, Nian_2_Yve_4.second);
						if (Sheng_4_Yv_2_Dai_4_Jin_4_Tian_1_Shu_4 > Dang_1_Qian_2_Yve_4_Tian_1_Shu_4)
							{Sheng_4_Yv_2_Dai_4_Jin_4_Tian_1_Shu_4 -= Dang_1_Qian_2_Yve_4_Tian_1_Shu_4;month++;}
						else
							if (Sheng_4_Yv_2_Dai_4_Jin_4_Tian_1_Shu_4 <= 0)
								{Sheng_4_Yv_2_Dai_4_Jin_4_Tian_1_Shu_4 += Dang_1_Qian_2_Yve_4_Tian_1_Shu_4;month--;}
							else
								{
									setValue(Sheng_4_Yv_2_Dai_4_Jin_4_Tian_1_Shu_4);
									Geng_4_Cu_1_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1->setValue(month+1- Suo_3_Xv_1_month_Hao_4);
									return;
								}
					}
			}
			public:
					Ri_4_Wei_4_Te_4_Shu_1_Shu_1_Ru_4_Kuang_1
					(
						bool Wei_2_Kong_1
					,
						Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1* Geng_4_Da_4_Yi_1_Dan_1_Wei_4_De_1
					,
						bool Da_2_Dao_4_Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Li_4_Du_4
					,
						bool Chao_1_Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Li_4_Du_4
					)
					:
						Fei_1_Zui_4_Cu_1_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1(Wei_2_Kong_1,Geng_4_Da_4_Yi_1_Dan_1_Wei_4_De_1,0,32,Da_2_Dao_4_Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Li_4_Du_4,Chao_1_Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Li_4_Du_4)
				{}
		}
;
	pair<int,int> Biao_3_Zhong_1_Xv_4_Hao_4_Dui_4_Ying_4_Dan_1_Wei_4_Hao_4(int Biao_3_Zhong_1_Xv_4_Hao_4)
{
		int
					Xian_4_Fu_2_Qian_2_Te_4_Shu_1_Dan_1_Wei_4_Hao_4=Biao_3_Zhong_1_Xv_4_Hao_4/2-Guo_2_Ji_4_Dan_1_Wei_4_Ci_2_Tou_2_Chang_2_Mu_4_Shu_4
				,
						Te_4_Shu_1_Dan_1_Wei_4_Hao_4
					=
							0 > Xian_4_Fu_2_Qian_2_Te_4_Shu_1_Dan_1_Wei_4_Hao_4
						?
							0
						:
								Te_4_Shu_1_Dan_1_Wei_4_Hao_4_Shang_4_Xian_4>Xian_4_Fu_2_Qian_2_Te_4_Shu_1_Dan_1_Wei_4_Hao_4
							?
								Xian_4_Fu_2_Qian_2_Te_4_Shu_1_Dan_1_Wei_4_Hao_4
							:
								Te_4_Shu_1_Dan_1_Wei_4_Hao_4_Shang_4_Xian_4
			,
				Guo_2_Ji_4_Dan_1_Wei_4_Chang_2_Mu_4_Ci_2_Tou_2_Hao_4=Te_4_Shu_1_Dan_1_Wei_4_Hao_4-Xian_4_Fu_2_Qian_2_Te_4_Shu_1_Dan_1_Wei_4_Hao_4
	;
	return make_pair(Te_4_Shu_1_Dan_1_Wei_4_Hao_4,Guo_2_Ji_4_Dan_1_Wei_4_Chang_2_Mu_4_Ci_2_Tou_2_Hao_4);
}
	void QtWidgetsApplication::Sheng_1_Cheng_2_Shi_2_Jian_1_Biao_3()
{
	HANDLE Bei_4_Cao_1_Zuo_4_Wen_2_Jian_4=CreateFile((LPCSTR)ui.Lu_4_Jing_4_Kuang_1->text().toLocal8Bit(), 0, FILE_SHARE_READ + FILE_SHARE_WRITE + FILE_SHARE_DELETE, NULL, OPEN_EXISTING,FILE_ATTRIBUTE_NORMAL, NULL);
			GetFileTime
		(
			Bei_4_Cao_1_Zuo_4_Wen_2_Jian_4
		,
			Wen_2_Jian_4_Shi_2_Jian_1_Chuo_1_Xiang_4_Mu_4_Biao_3[0].Gong_4_She_4_Shi_2_Jian_1_Xin_4_Xi_1()
		,
			Wen_2_Jian_4_Shi_2_Jian_1_Chuo_1_Xiang_4_Mu_4_Biao_3[3].Gong_4_She_4_Shi_2_Jian_1_Xin_4_Xi_1()
		,
			Wen_2_Jian_4_Shi_2_Jian_1_Chuo_1_Xiang_4_Mu_4_Biao_3[1].Gong_4_She_4_Shi_2_Jian_1_Xin_4_Xi_1()
		)
	;
	cout << "时间表生成开始。\n..." << endl;
	QTableWidget* Wen_2_Jian_4_Shi_2_Jian_1_Biao_3 = ui.Wen_2_Jian_4_Shi_2_Jian_1_Biao_3;
	Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->setColumnCount(Shi_2_Ji_4_Biao_3_Lie_4_Shu_4);
	Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->setRowCount(Shi_2_Jian_1_Chuo_1_Xiang_4_Shu_4);
	Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->setEditTriggers(QAbstractItemView::NoEditTriggers);
	Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->setSelectionBehavior(QAbstractItemView::SelectRows);
	Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->setSelectionMode(QAbstractItemView::MultiSelection);
	//被禁用代码：Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->setAlternatingColumnColors(true);
	Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->verticalHeader()->setSectionResizeMode(QHeaderView::Fixed);
	Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->horizontalHeader()->setSectionResizeMode(QHeaderView::ResizeToContents);
	Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->horizontalHeader()->setSectionResizeMode(0,QHeaderView::Interactive);
		for (int Hang_2_Hao_4 = -1;Shi_2_Jian_1_Chuo_1_Xiang_4_Shu_4 > Hang_2_Hao_4;Hang_2_Hao_4++)
	{
		bool Zai_4_Biao_3_Tou_2_Hang_2 = 0 > Hang_2_Hao_4;
			Wen_2_Jian_4_Shi_2_Jian_1_Chuo_1_Xiang_4_Mu_4
				Ben_3_Hang_2_Dui_4_Ying_Shi_2_Jian_1_Chuo_1_Xiang_4_Mu_4=Wen_2_Jian_4_Shi_2_Jian_1_Chuo_1_Xiang_4_Mu_4_Biao_3[Hang_2_Hao_4]
		;
		if(!Zai_4_Biao_3_Tou_2_Hang_2)
				Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->setVerticalHeaderItem
			(
				Hang_2_Hao_4,
				new QTableWidgetItem(Ben_3_Hang_2_Dui_4_Ying_Shi_2_Jian_1_Chuo_1_Xiang_4_Mu_4.Biao_1_Shi_2+"时间：")
			)
		;
		Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1* Geng_4_Da_4_Yi_1_Dan_1_Wei_4_De_1_Shu_1_Ru_4_Kuang_1=NULL;
			for (int Lie_4_Hao_4 = 0;Shi_2_Ji_4_Biao_3_Lie_4_Shu_4 > Lie_4_Hao_4;Lie_4_Hao_4++)
		{
			QString Gai_1_Dan_1_Yvan_2_Ge_2_De_1_Wen_2_Zi_4;
			pair<int,int> Dui_4_Ying_4_Shi_2_Jian_1_Dan_1_Wei_4_Hao_4= Biao_3_Zhong_1_Xv_4_Hao_4_Dui_4_Ying_4_Dan_1_Wei_4_Hao_4(Lie_4_Hao_4 + 1);
				int
						Te_4_Shu_1_Dan_1_Wei_4_Hao_4 = Dui_4_Ying_4_Shi_2_Jian_1_Dan_1_Wei_4_Hao_4.first
					,
						Guo_2_Ji_4_Dan_1_Wei_4_Chang_2_Mu_4_Ci_2_Tou_2_Hao_4 = Dui_4_Ying_4_Shi_2_Jian_1_Dan_1_Wei_4_Hao_4.second
					,
						Te_4_Shu_1_Shi_2_Ke_4_Dan_1_Wei_4_Hao_4=Te_4_Shu_1_Dan_1_Wei_4_Hao_4-Te_4_Shu_1_Ri_4_Qi_1_Dan_1_Wei_4_Shu_4
					,
						Dui_4_Ying_4_Die_2_Hong_2_Dan_1_Wei_4_Hao_4=Biao_3_Zhong_1_Xv_4_Hao_4_Dui_4_Ying_4_Dan_1_Wei_4_Hao_4(Lie_4_Hao_4).second
			;
			bool Zai_4_Dan_1_Wei_4_Lie_4_Shang_4=0==Lie_4_Hao_4%2;
			if (Zai_4_Dan_1_Wei_4_Lie_4_Shang_4)
				if (Zai_4_Biao_3_Tou_2_Hang_2)
							Gai_1_Dan_1_Yvan_2_Ge_2_De_1_Wen_2_Zi_4
						=
								(
										0 < Guo_2_Ji_4_Dan_1_Wei_4_Chang_2_Mu_4_Ci_2_Tou_2_Hao_4
									?
										Xiang_4_Da_4_Guo_2_Ji_4_Dan_1_Wei_4_Chang_2_Mu_4_Ci_2_Tou_2[Guo_2_Ji_4_Dan_1_Wei_4_Chang_2_Mu_4_Ci_2_Tou_2_Hao_4-1]
									:
											0 > Guo_2_Ji_4_Dan_1_Wei_4_Chang_2_Mu_4_Ci_2_Tou_2_Hao_4
										?
											Xiang_4_Xiao_3_Guo_2_Ji_4_Dan_1_Wei_4_Chang_2_Mu_4_Ci_2_Tou_2[-Guo_2_Ji_4_Dan_1_Wei_4_Chang_2_Mu_4_Ci_2_Tou_2_Hao_4-1]
										:
											""
								)
							+
								(
										Te_4_Shu_1_Ri_4_Qi_1_Dan_1_Wei_4_Shu_4> Te_4_Shu_1_Dan_1_Wei_4_Hao_4
									?
										Te_4_Shu_1_Ri_4_Qi_1_Dan_1_Wei_4[Te_4_Shu_1_Dan_1_Wei_4_Hao_4]
									:
										Te_4_Shu_1_Shi_2_Ke_4_Dan_1_Wei_4[Te_4_Shu_1_Shi_2_Ke_4_Dan_1_Wei_4_Hao_4]
								)
					;//单位名称标签
				else
					{
						Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1*
									Gai_1_Dan_1_Yvan_2_Ge_2_De_1_Shu_1_Ru_4_Kuang_1
								=
										NULL!=Geng_4_Da_4_Yi_1_Dan_1_Wei_4_De_1_Shu_1_Ru_4_Kuang_1
									?
											0 < Guo_2_Ji_4_Dan_1_Wei_4_Chang_2_Mu_4_Ci_2_Tou_2_Hao_4
										?
											new Gao_1_Wei_4_Chang_2_Mu_4_Jin_4_Wei_4_Shu_1_Ru_4_Kuang_1(Ben_3_Hang_2_Dui_4_Ying_Shi_2_Jian_1_Chuo_1_Xiang_4_Mu_4.Kong_1_Zhi_4, Geng_4_Da_4_Yi_1_Dan_1_Wei_4_De_1_Shu_1_Ru_4_Kuang_1)
										:
												0 >= Te_4_Shu_1_Dan_1_Wei_4_Hao_4
											?
												new Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1(Ben_3_Hang_2_Dui_4_Ying_Shi_2_Jian_1_Chuo_1_Xiang_4_Mu_4.Kong_1_Zhi_4, Geng_4_Da_4_Yi_1_Dan_1_Wei_4_De_1_Shu_1_Ru_4_Kuang_1)
											:
													0<=Guo_2_Ji_4_Dan_1_Wei_4_Chang_2_Mu_4_Ci_2_Tou_2_Hao_4
												?
														Te_4_Shu_1_Ri_4_Qi_1_Dan_1_Wei_4_Shu_4==Te_4_Shu_1_Dan_1_Wei_4_Hao_4+1
													?
														new
																Ri_4_Wei_4_Te_4_Shu_1_Shu_1_Ru_4_Kuang_1
															(Ben_3_Hang_2_Dui_4_Ying_Shi_2_Jian_1_Chuo_1_Xiang_4_Mu_4.Kong_1_Zhi_4, Geng_4_Da_4_Yi_1_Dan_1_Wei_4_De_1_Shu_1_Ru_4_Kuang_1, 0 >= Guo_2_Ji_4_Dan_1_Wei_4_Chang_2_Mu_4_Ci_2_Tou_2_Hao_4, 0 < Te_4_Shu_1_Dan_1_Wei_4_Hao_4)
													:
														new
																Fei_1_Zui_4_Cu_1_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1
															(
																Ben_3_Hang_2_Dui_4_Ying_Shi_2_Jian_1_Chuo_1_Xiang_4_Mu_4.Kong_1_Zhi_4
															,
																Geng_4_Da_4_Yi_1_Dan_1_Wei_4_De_1_Shu_1_Ru_4_Kuang_1
															,
																	Te_4_Shu_1_Ri_4_Qi_1_Dan_1_Wei_4_Shu_4>Te_4_Shu_1_Dan_1_Wei_4_Hao_4
																?
																	1<Te_4_Shu_1_Dan_1_Wei_4_Hao_4?1:0
																:
																	0
															,
																	Te_4_Shu_1_Ri_4_Qi_1_Dan_1_Wei_4_Shu_4>Te_4_Shu_1_Dan_1_Wei_4_Hao_4
																?
																	Te_4_Shu_1_Ri_4_Qi_1_Dan_1_Wei_4_Shang_4_Xian_4_Zhi_2[Te_4_Shu_1_Dan_1_Wei_4_Hao_4-1]
																:
																	0<Te_4_Shu_1_Shi_2_Ke_4_Dan_1_Wei_4_Hao_4 ?60: Ban_4_Tian_1_Xiao_3_Shi_2_Shu_4<<1
															,
																true//被禁用代码：0 >= Guo_2_Ji_4_Dan_1_Wei_4_Chang_2_Mu_4_Ci_2_Tou_2_Hao_4
															,
																true//被禁用代码：0 < Te_4_Shu_1_Dan_1_Wei_4_Hao_4
															)
												:
													new Yi_3_Chang_2_Mu_2_Kua_4_Kuang_1_Jin_4_Shu_1_Ru_4_Kuang_1(Ben_3_Hang_2_Dui_4_Ying_Shi_2_Jian_1_Chuo_1_Xiang_4_Mu_4.Kong_1_Zhi_4,Geng_4_Da_4_Yi_1_Dan_1_Wei_4_De_1_Shu_1_Ru_4_Kuang_1,true,true)
									:
										static_cast<Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1*>(new Zui_4_Cu_1_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1(Ben_3_Hang_2_Dui_4_Ying_Shi_2_Jian_1_Chuo_1_Xiang_4_Mu_4.Kong_1_Zhi_4))
							;
						if (NULL != Geng_4_Da_4_Yi_1_Dan_1_Wei_4_De_1_Shu_1_Ru_4_Kuang_1)
									Geng_4_Da_4_Yi_1_Dan_1_Wei_4_De_1_Shu_1_Ru_4_Kuang_1->Geng_4_Xi_4_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1
								=
									Gai_1_Dan_1_Yvan_2_Ge_2_De_1_Shu_1_Ru_4_Kuang_1
							;
						/*被禁用代码：QHBoxLayout* Gai_1_Dan_1_Yvan_2_Ge_2_Nei_4_Bu_4_Jv_2=new QHBoxLayout();
						Gai_1_Dan_1_Yvan_2_Ge_2_Nei_4_Bu_4_Jv_2->setMargins(0);
						Gai_1_Dan_1_Yvan_2_Ge_2_Nei_4_Bu_4_Jv_2->addWidget(Gai_1_Dan_1_Yvan_2_Ge_2_De_1_Shu_1_Ru_4_Kuang_1);
						Gai_1_Dan_1_Yvan_2_Ge_2_Nei_4_Bu_4_Jv_2->setAlignment(Gai_1_Dan_1_Yvan_2_Ge_2_De_1_Shu_1_Ru_4_Kuang_1,Qt::AlignRight);
						QWidget* Gai_1_Dan_1_Yvan_2_Ge_2_Nei_4_Bu_4_Jian_4 = new QWidget();
						Gai_1_Dan_1_Yvan_2_Ge_2_Nei_4_Bu_4_Jian_4->setLayout(Gai_1_Dan_1_Yvan_2_Ge_2_Nei_4_Bu_4_Jv_2);*/
							Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->setCellWidget(Hang_2_Hao_4, Lie_4_Hao_4, Gai_1_Dan_1_Yvan_2_Ge_2_De_1_Shu_1_Ru_4_Kuang_1)
						;
						Geng_4_Da_4_Yi_1_Dan_1_Wei_4_De_1_Shu_1_Ru_4_Kuang_1 = Gai_1_Dan_1_Yvan_2_Ge_2_De_1_Shu_1_Ru_4_Kuang_1;
					}//数值显示
			else
						Gai_1_Dan_1_Yvan_2_Ge_2_De_1_Wen_2_Zi_4
					=
							0<Dui_4_Ying_4_Die_2_Hong_2_Dan_1_Wei_4_Hao_4||0> Guo_2_Ji_4_Dan_1_Wei_4_Chang_2_Mu_4_Ci_2_Tou_2_Hao_4
						?
							0 == Dui_4_Ying_4_Die_2_Hong_2_Dan_1_Wei_4_Hao_4 ? "．" : "，"
						:
								Te_4_Shu_1_Ri_4_Qi_1_Dan_1_Wei_4_Shu_4 > Te_4_Shu_1_Dan_1_Wei_4_Hao_4
							?
								"－"
							:
								Te_4_Shu_1_Ri_4_Qi_1_Dan_1_Wei_4_Shu_4 < Te_4_Shu_1_Dan_1_Wei_4_Hao_4 ? "：" : "｜"
				;//单位项分隔符
			QTableWidgetItem* Dai_4_Tian_1_Jia_1_Dan_1_Yvan_2_Ge_2_Xiang_4 = new QTableWidgetItem(Gai_1_Dan_1_Yvan_2_Ge_2_De_1_Wen_2_Zi_4);
			if(Zai_4_Biao_3_Tou_2_Hang_2)
				Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->setHorizontalHeaderItem(Lie_4_Hao_4, Dai_4_Tian_1_Jia_1_Dan_1_Yvan_2_Ge_2_Xiang_4);
			else
				if (!Zai_4_Dan_1_Wei_4_Lie_4_Shang_4)
						Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->setItem(Hang_2_Hao_4, Lie_4_Hao_4, Dai_4_Tian_1_Jia_1_Dan_1_Yvan_2_Ge_2_Xiang_4)
					;
		}
	}
	cout<<"时间表生成完成。" << endl;
}
	void QtWidgetsApplication::Lv_3_Xing_2_Gong_4_Wen_2_Jian_4_Xvan_3_Ze_2()
{
	QFileDialog Yong_4_Yv_2_Xvan_3_Ze_2_Wen_2_Jian_4;
	Yong_4_Yv_2_Xvan_3_Ze_2_Wen_2_Jian_4.setFileMode(QFileDialog::Directory);
	ui.Lu_4_Jing_4_Kuang_1->setText(Yong_4_Yv_2_Xvan_3_Ze_2_Wen_2_Jian_4.getExistingDirectory());
}