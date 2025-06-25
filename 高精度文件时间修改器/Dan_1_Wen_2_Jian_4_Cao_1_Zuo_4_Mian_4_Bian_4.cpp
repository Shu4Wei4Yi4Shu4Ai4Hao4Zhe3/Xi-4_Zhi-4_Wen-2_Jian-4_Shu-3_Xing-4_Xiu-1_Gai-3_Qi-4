#include <windows.h>
#include <iostream>
#include <cstring>
#include <limits>
#include<functional>
using namespace std;

#include "Dan_1_Wen_2_Jian_4_Cao_1_Zuo_4_Mian_4_Bian_4.h"
#include "ui_Dan_1_Wen_2_Jian_4_Cao_1_Zuo_4_Mian_4_Bian_4.h"

#include <QtWidgets/QSpinbox>
#include <QFileDialog>

	auto Fan_3_Yv_2_Shu_4_Zong_3_Xiang_4_Xia_4_Qv_3_Zheng_3_Chu_2_Fa_3(LONGLONG Bei_4_Chu_2_Shu_4,LONGLONG Chu_2_Shu_4)
{
	LONGLONG Chuan_2_Tong_3_Yv_2_Shu_4=Bei_4_Chu_2_Shu_4%Chu_2_Shu_4;
	bool Xv_1_Xiu_1_Zheng_4=0<Chu_2_Shu_4?0>Chuan_2_Tong_3_Yv_2_Shu_4:0<Chuan_2_Tong_3_Yv_2_Shu_4;
		return
				make_pair
			(Bei_4_Chu_2_Shu_4/Chu_2_Shu_4-(Xv_1_Xiu_1_Zheng_4?1:0),Chuan_2_Tong_3_Yv_2_Shu_4+(Xv_1_Xiu_1_Zheng_4?Chu_2_Shu_4:0))
	;
}
	LONGLONG Zheng_3_Shu_4_De_1_Wan_2_Mei_3_Jin_1_Du_4_Ci_4_Fang_1(LONGLONG Bei_4_Ci_4_Fang_1,USHORT Ci_4_Fang_1_Shu_4)
{
	LONGLONG Bei_4_Ci_4_Fang_1_Zhi_2=1;
	while (0 < Ci_4_Fang_1_Shu_4) { Bei_4_Ci_4_Fang_1_Zhi_2*=Bei_4_Ci_4_Fang_1;Ci_4_Fang_1_Shu_4--; }
	return Bei_4_Ci_4_Fang_1_Zhi_2;
	}
//对编解码器和计算科学中支持逆演模拟之类任务抽像的代码开始
class Ke_3_Shuang_1_Xiang_4_Bian_4_Huan_4_Zhi_2 {};
	class Shuang_1_Xiang_4_Bian_4_Huan_4
		{
			public:
				virtual Ke_3_Shuang_1_Xiang_4_Bian_4_Huan_4_Zhi_2 Bian_4_Huan_4_Fang_1_Shi_4(bool Zhuan_3_Huan_4_Fang_1_Xiang_4, Ke_3_Shuang_1_Xiang_4_Bian_4_Huan_4_Zhi_2) = 0;
		}
;
short Fu_2_Hao_4_Dan_1_Wei_4_Zhi_2(bool Zhi_4_Hao_4) { return Zhi_4_Hao_4 ? -1 : 1; }
	class Xi_4_Lie_4_Shuang_1_Xiang_4_Bian_4_Huan_4_De_1_Zhi_2_Xing_2:public Shuang_1_Xiang_4_Bian_4_Huan_4
		{
			short Xi_4_Lie_4_Bian_4_Huan_4_Shu_4;
			Shuang_1_Xiang_4_Bian_4_Huan_4* Xi_4_Lie_4_Shuang_1_Xiang_4_Bian_4_Huan_4;
				Ke_3_Shuang_1_Xiang_4_Bian_4_Huan_4_Zhi_2 Bian_4_Huan_4_Fang_1_Shi_4(bool Zhuan_3_Huan_4_Fang_1_Xiang_4, Ke_3_Shuang_1_Xiang_4_Bian_4_Huan_4_Zhi_2 Bian_4_Huan_4_Shu_1_Ru_4)override
			{
					for
					(
						short Cao_1_Zuo_4_Hao_4= Zhuan_3_Huan_4_Fang_1_Xiang_4?Xi_4_Lie_4_Bian_4_Huan_4_Shu_4-1:0
					;
						Zhuan_3_Huan_4_Fang_1_Xiang_4?Cao_1_Zuo_4_Hao_4<Xi_4_Lie_4_Bian_4_Huan_4_Shu_4:0<=Cao_1_Zuo_4_Hao_4
					;
						Cao_1_Zuo_4_Hao_4 += Fu_2_Hao_4_Dan_1_Wei_4_Zhi_2(Zhuan_3_Huan_4_Fang_1_Xiang_4)
					)
				Bian_4_Huan_4_Shu_1_Ru_4=Xi_4_Lie_4_Shuang_1_Xiang_4_Bian_4_Huan_4[Cao_1_Zuo_4_Hao_4].Bian_4_Huan_4_Fang_1_Shi_4(Zhuan_3_Huan_4_Fang_1_Xiang_4,Bian_4_Huan_4_Shu_1_Ru_4);
				return Bian_4_Huan_4_Shu_1_Ru_4;
			}
			public:
					Xi_4_Lie_4_Shuang_1_Xiang_4_Bian_4_Huan_4_De_1_Zhi_2_Xing_2(short Shuang_1_Xiang_4_Bian_4_Huan_4_Shu_4,Shuang_1_Xiang_4_Bian_4_Huan_4* Zhi_3_Ding_4_Xi_4_Lie_4_Bian_4_Huan_4)
				{
					Xi_4_Lie_4_Bian_4_Huan_4_Shu_4 = Shuang_1_Xiang_4_Bian_4_Huan_4_Shu_4;
					Xi_4_Lie_4_Shuang_1_Xiang_4_Bian_4_Huan_4=Zhi_3_Ding_4_Xi_4_Lie_4_Bian_4_Huan_4;
				}
		}
;
	template <typename Shu_4_Lei_4_Xing_2> class Ke_3_Shuang_1_Xiang_4_Bian_4_Huan_4_Shu_4:Ke_3_Shuang_1_Xiang_4_Bian_4_Huan_4_Zhi_2
		{
			public:
				Shu_4_Lei_4_Xing_2 Shu_4_Zhi_2;
					Ke_3_Shuang_1_Xiang_4_Bian_4_Huan_4_Shu_4(Shu_4_Lei_4_Xing_2 Zhi_3_Ding_4_Shu_4)
				{
					Shu_4_Zhi_2 = Zhi_3_Ding_4_Shu_4;
				}
		}
;/*被禁用代码：
	template <typename Chu_1_Ru_4_Lei_4_Xing_2> class Ke_3_Ni_4_Jia_1:public Shuang_1_Xiang_4_Bian_4_Huan_4<Chu_1_Ru_4_Lei_4_Xing_2>
		{
			Chu_1_Ru_4_Lei_4_Xing_2 Cha_1_Liang_4;
				Ke_3_Shuang_1_Xiang_4_Bian_4_Huan_4_Shu_4<Chu_1_Ru_4_Lei_4_Xing_2> Bian_4_Huan_4_Fang_1_Shi_4(bool Zhuan_3_Huan_4_Fang_1_Xiang_4, Ke_3_Shuang_1_Xiang_4_Bian_4_Huan_4_Shu_4<Chu_1_Ru_4_Lei_4_Xing_2> Bei_4_Jia_1_Xin_4_Chu_4_Li_3_Shu_4)override
			{
					return
							Ke_3_Shuang_1_Xiang_4_Bian_4_Huan_4_Shu_4
						(
								Bei_4_Jia_1_Xin_4_Chu_4_Li_3_Shu_4.Shu_4_Zhi_2
							+
								Cha_1_Liang_4*Fu_2_Hao_4_Dan_1_Wei_4_Zhi_2(Zhuan_3_Huan_4_Fang_1_Xiang_4)
						)
				;
			}
			public:
				Ke_3_Ni_4_Jia_1(Chu_1_Ru_4_Lei_4_Xing_2 Cha_1_Zhi_2) { Cha_1_Liang_4 = Cha_1_Zhi_2; }
		}
;
	template <typename Chu_1_Ru_4_Lei_4_Xing_2> class Ke_3_Ni_4_Bu_3_Mo_2_Cheng_2_Fa_3 :public Shuang_1_Xiang_4_Bian_4_Huan_4<Chu_1_Ru_4_Lei_4_Xing_2>
		{
			Chu_1_Ru_4_Lei_4_Xing_2 Cheng_2_Chu_2_Shu_4;
				Chu_1_Ru_4_Lei_4_Xing_2 Bian_4_Huan_4_Fang_1_Shi_4(bool Zhuan_3_Huan_4_Fang_1_Xiang_4, Chu_1_Ru_4_Lei_4_Xing_2 Bei_4_Bi_3_Li_4_Yvn_4_Suan_4_Shu_4)override
			{
					auto
							Chu_2_Yvn_4_Suan_4_Jie_2_Guo_3
						=
								Fan_3_Yv_2_Shu_4_Zong_3_Xiang_4_Xia_4_Qv_3_Zheng_3_Chu_2_Fa_3
							(Bei_4_Bi_3_Li_4_Yvn_4_Suan_4_Shu_4,Cheng_2_Chu_2_Shu_4)
				;
					return
							make_pair
						(
								Zhuan_3_Huan_4_Fang_1_Xiang_4
							?
								Bei_4_Bi_3_Li_4_Yvn_4_Suan_4_Shu_4.first+Chu_2_Yvn_4_Suan_4_Jie_2_Guo_3.first
							:
								0
						,
								Zhuan_3_Huan_4_Fang_1_Xiang_4
							?
								Chu_2_Yvn_4_Suan_4_Jie_2_Guo_3.second
							:
									Bei_4_Bi_3_Li_4_Yvn_4_Suan_4_Shu_4.first*Cheng_2_Chu_2_Shu_4
								+
									Bei_4_Bi_3_Li_4_Yvn_4_Suan_4_Shu_4.second
						)
				;
			}
			public:
					Ke_3_Ni_4_Bu_3_Mo_2_Cheng_2_Fa_3(Chu_1_Ru_4_Lei_4_Xing_2 Bi_3_Li_4_Zhi_2)
				{ Cheng_2_Chu_2_Shu_4 = Bi_3_Li_4_Zhi_2; }
		}
;*/
//此类抽像的代码结束
	const int
			Ban_4_Tian_1_Xiao_3_Shi_2_Shu_4=12
		,
			Dan_1_Tian_1_Xiao_3_Shi_2_Shu_4=Ban_4_Tian_1_Xiao_3_Shi_2_Shu_4<<1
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
			Shi_2_Jian_1_Chuo_1_Xiang_4_Shu_4 = 4
		,
			Guo_2_Ji_4_Dan_1_Wei_4_Chang_2_Mu_4_Ji_2_Bi_3=1000
		,
			Shi_4_Ji_4_Ci_4_Dan_1_Wei_4_Shu_4=100
		,
			Nian_2_Ci_4_Dan_1_Wei_4_Shu_4=12
		,
			Te_4_Shu_1_Ri_4_Qi_1_Dan_1_Wei_4_Shang_4_Xian_4_Zhi_2[Te_4_Shu_1_Ri_4_Qi_1_Dan_1_Wei_4_Shu_4] = {Shi_4_Ji_4_Ci_4_Dan_1_Wei_4_Shu_4,Nian_2_Ci_4_Dan_1_Wei_4_Shu_4}
;
HANDLE Bei_4_Cao_1_Zuo_4_Wen_2_Jian_4;
	class Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1 : public QSpinBox
		{
			/*被禁用代码：	int valueFromText(const QString& RAW_Shu_1_Ru_4)const override
			{ return 0==RAW_Shu_1_Ru_4.length() ? 0:QSpinBox::valueFromText(RAW_Shu_1_Ru_4); }*/
			int Bian_1_Ji_2_Qian_2_Yvan_2_Ben_3_Zhi_2=0;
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
				virtual void Ji_1_Yi_2_She_4_Zhi_2(int An_4_Ji_1_Zhi_3_Ding_4_Zhi_2) { setValue(An_4_Ji_1_Zhi_3_Ding_4_Zhi_2); }
				virtual long Ji_1_Yi_2_Zhi_2() { return value(); }
				bool Kong_1_Zhi_4,Zai_4_Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Yi_3_Hou_4,Zai_4_Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Hou_4;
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
					virtual void Gen_1_Jv_4_Zheng_4_Fu_4_Shua_1_Xin_1_Qian_2_Dao_3_Lin_2_She_4_Zhi_4()
				{Jin_3_Xiang_4_Xi_1_Shua_1_Xin_1_Gao_1_Wei_4_Tian_2_Lin_2_She_4_Zhi_4();}
					void She_4_Du_2_Qv_3_Dao_4_De_1_Zhi_2(int Suo_3_Du_2_Qv_3_Dao_4_Zhi_2)
				{
					Bian_1_Ji_2_Qian_2_Yvan_2_Ben_3_Zhi_2 = Suo_3_Du_2_Qv_3_Dao_4_Zhi_2;
					setValue(Suo_3_Du_2_Qv_3_Dao_4_Zhi_2);
				}
					int Xv_1_Bao_3_Cun_2_De_1_Zhi_2()
				{
					int Dang_1_Qian_2_Ben_3_Kuang_1_Zhi_2 = value();
					Bian_1_Ji_2_Qian_2_Yvan_2_Ben_3_Zhi_2 = Dang_1_Qian_2_Ben_3_Kuang_1_Zhi_2;
					return Dang_1_Qian_2_Ben_3_Kuang_1_Zhi_2;
				}
					virtual ULONGLONG Shuang_1_Xiang_4_She_4_Dang_1_Qian_2_Kuang_1_Zhuan_3_Huan_4(bool Zhuan_3_Huan_4_Fang_1_Xiang_4, ULONGLONG She_4_Zhuan_3_Shi_2_Jian_1_Chuo_1_Zhi_2,short Jin_1_Du_4_Da_2_Kuang_1_Guan_1_Xi_3)
				{
						if(!Zhuan_3_Huan_4_Fang_1_Xiang_4)
							She_4_Du_2_Qv_3_Dao_4_De_1_Zhi_2(She_4_Zhuan_3_Shi_2_Jian_1_Chuo_1_Zhi_2*Jin_1_Du_4_Da_2_Kuang_1_Guan_1_Xi_3)
					;
					return She_4_Zhuan_3_Shi_2_Jian_1_Chuo_1_Zhi_2 - static_cast<LONGLONG>(Xv_1_Bao_3_Cun_2_De_1_Zhi_2())/Jin_1_Du_4_Da_2_Kuang_1_Guan_1_Xi_3*(Zhuan_3_Huan_4_Fang_1_Xiang_4?-1:1);
				}
					void She_4_Xie_3_Bao_3_Hu_4(bool Xie_3_Bao_3_Hu_4_She_4_Zhi_4)
				{ setDisabled(Xie_3_Bao_3_Hu_4_She_4_Zhi_4&&Bian_1_Ji_2_Qian_2_Yvan_2_Ben_3_Zhi_2==value()); }
					Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1()
				{
					setEnabled(false);
					setAlignment(Qt::AlignRight);
					setRange(INT_MIN, INT_MAX);
					setAccelerated(true);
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
	class Fei_1_Zui_4_Cu_1_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1: public Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1
		{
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
				virtual pair<LONGLONG,LONGLONG> Fan_4_Jin_4_Tui_4_Wei_4(bool Zhuan_3_Huan_4_Fang_1_Xiang_4, LONGLONG Rao_4_Shu_4, LONGLONG Mo_2_Yv_2_Shu_4, short Jin_1_Du_4_Da_2_Kuang_1_Guan_1_Xi_3)
			{//待重构双向变换所在
					auto
							Chu_2_Yvn_4_Suan_4_Jie_2_Guo_3
						=
								Fan_3_Yv_2_Shu_4_Zong_3_Xiang_4_Xia_4_Qv_3_Zheng_3_Chu_2_Fa_3
							(Mo_2_Yv_2_Shu_4,(static_cast<long>(Shu_4_Zhi_2_Shang_4_Jie_4)-Shu_4_Zhi_2_Xia_4_Xian_4)/Jin_1_Du_4_Da_2_Kuang_1_Guan_1_Xi_3)
				;
					return
							make_pair
						(
							Zhuan_3_Huan_4_Fang_1_Xiang_4 ? 0:Rao_4_Shu_4+Chu_2_Yvn_4_Suan_4_Jie_2_Guo_3.first
						,
								Zhuan_3_Huan_4_Fang_1_Xiang_4
							?
										Rao_4_Shu_4
									*
										(
												(static_cast<long>(Shu_4_Zhi_2_Shang_4_Jie_4)-Shu_4_Zhi_2_Xia_4_Xian_4)
											/
												Jin_1_Du_4_Da_2_Kuang_1_Guan_1_Xi_3
										)
								+
									Mo_2_Yv_2_Shu_4/Jin_1_Du_4_Da_2_Kuang_1_Guan_1_Xi_3
							:
								Chu_2_Yvn_4_Suan_4_Jie_2_Guo_3.second*Jin_1_Du_4_Da_2_Kuang_1_Guan_1_Xi_3
						)
				;
			}
				long Qv_3_Fei_1_Lin_2_Gao_1_Wei_4_Kuang_1_Dai_4_Biao_4_Yve_4_Hao_4(short Sheng_4_Yv_2_Xv_1_Qv_3_Kuang_1_Shu_4, Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1 * Bei_4_Qv_3_Zhi_2_Kuang_1)
			{
					Fei_1_Zui_4_Cu_1_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1
						*
								Ke_3_Jin_4_Bei_4_Qv_3_Zhi_2_Kuang_1
							=
								dynamic_cast<Fei_1_Zui_4_Cu_1_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1 *>(Bei_4_Qv_3_Zhi_2_Kuang_1)
				;
				if (NULL == Ke_3_Jin_4_Bei_4_Qv_3_Zhi_2_Kuang_1)return 0;
					Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1
						* Dang_1_Qian_2_Gao_1_Lin_2_Kuang_1=Ke_3_Jin_4_Bei_4_Qv_3_Zhi_2_Kuang_1->Geng_4_Cu_1_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1
				;
					return
							0<Sheng_4_Yv_2_Xv_1_Qv_3_Kuang_1_Shu_4
						?
								(
												Qv_3_Fei_1_Lin_2_Gao_1_Wei_4_Kuang_1_Dai_4_Biao_4_Yve_4_Hao_4
											(Sheng_4_Yv_2_Xv_1_Qv_3_Kuang_1_Shu_4-1, Dang_1_Qian_2_Gao_1_Lin_2_Kuang_1)
										-
											(
														Dang_1_Qian_2_Gao_1_Lin_2_Kuang_1->Zai_4_Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Yi_3_Hou_4
													&&
														!Dang_1_Qian_2_Gao_1_Lin_2_Kuang_1->Zai_4_Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Hou_4
												?
													1
												:
													0
											)
									+
										Dang_1_Qian_2_Gao_1_Lin_2_Kuang_1->Ji_1_Yi_2_Zhi_2()
								)
							*
								(Ke_3_Jin_4_Bei_4_Qv_3_Zhi_2_Kuang_1->Shu_4_Zhi_2_Shang_4_Jie_4-Ke_3_Jin_4_Bei_4_Qv_3_Zhi_2_Kuang_1->Shu_4_Zhi_2_Xia_4_Xian_4)
						:
							0
				;
			}
			bool Bu_1_Zai_4_Fu_4_Jie_3_Xi_1_Dao_4_De_1_Zhi_2_Zhong_1=true;
				void Kua_4_Shi_2_Jian_1_Dan_1_Wei_4_Jin_4_Wei_4()
			{
					if(Bu_1_Zai_4_Fu_4_Jie_3_Xi_1_Dao_4_De_1_Zhi_2_Zhong_1)
				{
						long
									Suo_3_Xv_1_Fei_1_Lin_2_Kuang_1_Dui_4_Ying_4_Zhi_2
								=
									Qv_3_Fei_1_Lin_2_Gao_1_Wei_4_Kuang_1_Dai_4_Biao_4_Yve_4_Hao_4(Fan_4_Jin_4_Wei_4_Suo_3_Xv_1_Kuang_1_Zhi_2_Shen_1_Du_4,Geng_4_Cu_1_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1)
							,
									Zong_3_Xiang_1_Guan_1_Gao_1_Wei_4_Kuang_1_Zhi_2
								=
										Suo_3_Xv_1_Fei_1_Lin_2_Kuang_1_Dui_4_Ying_4_Zhi_2+Geng_4_Cu_1_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1->Ji_1_Yi_2_Zhi_2()
					;
						auto
								Kua_4_Dan_1_Wei_4_Jin_4_Wei_4_She_4_Ji_2_Zhi_2
							=
									Fan_4_Jin_4_Tui_4_Wei_4
								(false,Zong_3_Xiang_1_Guan_1_Gao_1_Wei_4_Kuang_1_Zhi_2, Ji_1_Yi_2_Zhi_2(), 1)
					;
					Geng_4_Cu_1_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1->Ji_1_Yi_2_She_4_Zhi_2(Kua_4_Dan_1_Wei_4_Jin_4_Wei_4_She_4_Ji_2_Zhi_2.first-Suo_3_Xv_1_Fei_1_Lin_2_Kuang_1_Dui_4_Ying_4_Zhi_2);
					Bu_1_Zai_4_Fu_4_Jie_3_Xi_1_Dao_4_De_1_Zhi_2_Zhong_1 = false;
					Ji_1_Yi_2_She_4_Zhi_2(Kua_4_Dan_1_Wei_4_Jin_4_Wei_4_She_4_Ji_2_Zhi_2.second);
					Bu_1_Zai_4_Fu_4_Jie_3_Xi_1_Dao_4_De_1_Zhi_2_Zhong_1 = true;
				}
			}
			protected:
				short Fan_4_Jin_4_Wei_4_Suo_3_Xv_1_Kuang_1_Zhi_2_Shen_1_Du_4=0;
			public:
					void Ji_1_Yi_2_She_4_Zhi_2(int An_4_Ji_1_Zhi_3_Ding_4_Zhi_2)override
				{
					return setValue(An_4_Ji_1_Zhi_3_Ding_4_Zhi_2+Shu_4_Zhi_2_Xia_4_Xian_4);
				}
				long Ji_1_Yi_2_Zhi_2()override { return value()-Shu_4_Zhi_2_Xia_4_Xian_4; }
				Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1* Geng_4_Cu_1_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1;
				int Shu_4_Zhi_2_Xia_4_Xian_4,Shu_4_Zhi_2_Shang_4_Jie_4;
					void Gen_1_Jv_4_Zheng_4_Fu_4_Shua_1_Xin_1_Qian_2_Dao_3_Lin_2_She_4_Zhi_4()override
				{
					if(Cha_2_Xvn_2_Ben_3_Tiao_2_Mu_4_Zheng_4_Fu_4 () && Fu_4_Hao_4_Xian_3_Shi_4_Wei_4_Hao_4_Gao_1_Da_2_Ben_3_Shu_1_Ru_4_Kuang_1())
						Geng_4_Cu_1_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1->Gen_1_Jv_4_Zheng_4_Fu_4_Shua_1_Xin_1_Qian_2_Dao_3_Lin_2_She_4_Zhi_4();
					else Jin_3_Xiang_4_Xi_1_Shua_1_Xin_1_Gao_1_Wei_4_Tian_2_Lin_2_She_4_Zhi_4();
				}
					ULONGLONG Shuang_1_Xiang_4_She_4_Dang_1_Qian_2_Kuang_1_Zhuan_3_Huan_4(bool Zhuan_3_Huan_4_Fang_1_Xiang_4, ULONGLONG She_4_Zhuan_3_Shi_2_Jian_1_Chuo_1_Zhi_2,  short Jin_1_Du_4_Da_2_Kuang_1_Guan_1_Xi_3)override
				{
					Bu_1_Zai_4_Fu_4_Jie_3_Xi_1_Dao_4_De_1_Zhi_2_Zhong_1 = false;
						auto
								Jin_4_Tui_4_Wei_4_Hou_4_Jie_2_Guo_3
							=
									Fan_4_Jin_4_Tui_4_Wei_4
								(
									Zhuan_3_Huan_4_Fang_1_Xiang_4
								,
										Zhuan_3_Huan_4_Fang_1_Xiang_4
									?
										She_4_Zhuan_3_Shi_2_Jian_1_Chuo_1_Zhi_2
									:
										0
								,
										Zhuan_3_Huan_4_Fang_1_Xiang_4
									?
										Xv_1_Bao_3_Cun_2_De_1_Zhi_2()-Shu_4_Zhi_2_Xia_4_Xian_4
									:
										She_4_Zhuan_3_Shi_2_Jian_1_Chuo_1_Zhi_2
								,
									Jin_1_Du_4_Da_2_Kuang_1_Guan_1_Xi_3
								)
					;
						if (!Zhuan_3_Huan_4_Fang_1_Xiang_4)
								She_4_Du_2_Qv_3_Dao_4_De_1_Zhi_2
							(
								Jin_4_Tui_4_Wei_4_Hou_4_Jie_2_Guo_3.second +Shu_4_Zhi_2_Xia_4_Xian_4
							)
					;
					Bu_1_Zai_4_Fu_4_Jie_3_Xi_1_Dao_4_De_1_Zhi_2_Zhong_1 = true;
						return
								Zhuan_3_Huan_4_Fang_1_Xiang_4
							?
								Jin_4_Tui_4_Wei_4_Hou_4_Jie_2_Guo_3.second
							:
								Jin_4_Tui_4_Wei_4_Hou_4_Jie_2_Guo_3.first
					;
				}
					Fei_1_Zui_4_Cu_1_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1
					(
						int Dan_1_Wei_4_Xia_4_Xian_4
					,
						int Dan_1_Wei_4_Shang_4_Xian_4
					)
					:Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1()
				{
					Shu_4_Zhi_2_Xia_4_Xian_4=Dan_1_Wei_4_Xia_4_Xian_4;
					Shu_4_Zhi_2_Shang_4_Jie_4=Dan_1_Wei_4_Shang_4_Xian_4;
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
				}
		}
;
	LONGLONG Nian_2_Zong_3_Yve_4_Hao_4(LONGLONG Nian_2)
{return Nian_2 * Nian_2_Ci_4_Dan_1_Wei_4_Shu_4;}
	bool Zheng_3_Mou_2_Zhou_1_Qi_1(short Bei_4_Pan_4_Zheng_3_Zhou_1_Qi_1_Shu_4,short Zhou_1_Qi_1_Chang_2_Du_4)
{
	short Tiao_2_Shi_4_Yong_4=Bei_4_Pan_4_Zheng_3_Zhou_1_Qi_1_Shu_4 % Zhou_1_Qi_1_Chang_2_Du_4;
	return 0 == Bei_4_Pan_4_Zheng_3_Zhou_1_Qi_1_Shu_4 % Zhou_1_Qi_1_Chang_2_Du_4;
}
	LONGLONG DaysOfMonth(LONGLONG year, LONGLONG month)
{
	short Li_4_Fa_3_Te_4_Shu_1_Zhou_1_Qi_1=4;
		auto
				Nian_2_Zheng_3_Mou_2_Zhou_1_Qi_1
			=
				[=](short Zhou_1_Qi_1_Chang_2_Du_4){return Zheng_3_Mou_2_Zhou_1_Qi_1(year , Zhou_1_Qi_1_Chang_2_Du_4 );}
	;
		return
				30 + (6>=month == Zheng_3_Mou_2_Zhou_1_Qi_1(month , 2) ? 1 : 0)
			-
				(
						1==month
					?
									Nian_2_Zheng_3_Mou_2_Zhou_1_Qi_1(Li_4_Fa_3_Te_4_Shu_1_Zhou_1_Qi_1)
								&&
									!Nian_2_Zheng_3_Mou_2_Zhou_1_Qi_1(Shi_4_Ji_4_Ci_4_Dan_1_Wei_4_Shu_4)
							||//判断闰年
								Nian_2_Zheng_3_Mou_2_Zhou_1_Qi_1(Li_4_Fa_3_Te_4_Shu_1_Zhou_1_Qi_1*Shi_4_Ji_4_Ci_4_Dan_1_Wei_4_Shu_4)
						?
							1
						:
							2
					:
						0
				)
	;
}//计算某个月份有几天。
	LONGLONG DaysOf_Zong_3_Month(LONGLONG Zong_3_month)
{
	auto Nian_2_Yve_4=Fan_3_Yv_2_Shu_4_Zong_3_Xiang_4_Xia_4_Qv_3_Zheng_3_Chu_2_Fa_3(Zong_3_month, Nian_2_Ci_4_Dan_1_Wei_4_Shu_4);
	return DaysOfMonth(Nian_2_Yve_4.first, Nian_2_Yve_4.second);
}//计算某个总月有几天。
const short Shi_2_Jian_1_Da_2_Gao_1_Duan_1_Chang_2_Mu_4_Kuang_1_Shu_4 = 5;
	auto Shi_2_Jian_1_Chuo_1_Yv_3_Yong_4_Hu_4_Cheng_2_Xian_4_Shi_2_Jian_1_De_1_Hu_4_Zhuan_3(bool Zhuan_3_Huan_4_Fang_1_Xiang_4,Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1 * She_4_Zhuan_3_Kuang_1,ULONGLONG She_4_Zhuan_3_Shi_2_Jian_1_Zhi_2)
{
	ULONGLONG Zhuan_3_Huan_4_Zhong_1_Shi_2_Jian_1_Zhi_2=She_4_Zhuan_3_Shi_2_Jian_1_Zhi_2;
	bool Gai_1_Tiao_2_Mu_4_Ke_3_Xie_3=false;
		short
					Sheng_4_Yv_2_Pai_2_Chu_4_Gao_1_Wei_4_Kuang_1_Shu_4
				=
						Zhuan_3_Huan_4_Fang_1_Xiang_4
					?
						Guo_2_Ji_4_Dan_1_Wei_4_Ci_2_Tou_2_Chang_2_Mu_4_Shu_4 - Shi_2_Jian_1_Da_2_Gao_1_Duan_1_Chang_2_Mu_4_Kuang_1_Shu_4 + 1
					:
							Guo_2_Ji_4_Dan_1_Wei_4_Ci_2_Tou_2_Chang_2_Mu_4_Shu_4 - Shi_2_Jian_1_Da_2_Gao_1_Duan_1_Chang_2_Mu_4_Kuang_1_Shu_4 + 1
						-
							(Guo_2_Ji_4_Dan_1_Wei_4_Ci_2_Tou_2_Chang_2_Mu_4_Shu_4 * 2 + Te_4_Shu_1_Dan_1_Wei_4_Zong_3_Shu_4)
			,
					Sheng_4_Yv_2_Gao_1_Wei_4_Kuang_1_Shu_4
				=
						Zhuan_3_Huan_4_Fang_1_Xiang_4
					?
						Guo_2_Ji_4_Dan_1_Wei_4_Ci_2_Tou_2_Chang_2_Mu_4_Shu_4+ Te_4_Shu_1_Ri_4_Qi_1_Dan_1_Wei_4_Shu_4
					:
							Guo_2_Ji_4_Dan_1_Wei_4_Ci_2_Tou_2_Chang_2_Mu_4_Shu_4 + Te_4_Shu_1_Ri_4_Qi_1_Dan_1_Wei_4_Shu_4
						-
							(Guo_2_Ji_4_Dan_1_Wei_4_Ci_2_Tou_2_Chang_2_Mu_4_Shu_4 * 2 + Te_4_Shu_1_Dan_1_Wei_4_Zong_3_Shu_4)
	;
		for
		(
			Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1 * Dang_1_Qian_2_Dai_4_Bao_3_Cun_2_Kuang_1=She_4_Zhuan_3_Kuang_1
		;
				Zhuan_3_Huan_4_Fang_1_Xiang_4
			?
				NULL!=Dang_1_Qian_2_Dai_4_Bao_3_Cun_2_Kuang_1->Geng_4_Xi_4_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1
			:
				Sheng_4_Yv_2_Pai_2_Chu_4_Gao_1_Wei_4_Kuang_1_Shu_4 < Guo_2_Ji_4_Dan_1_Wei_4_Ci_2_Tou_2_Chang_2_Mu_4_Shu_4 - Shi_2_Jian_1_Da_2_Gao_1_Duan_1_Chang_2_Mu_4_Kuang_1_Shu_4 + 1//被禁用代码：typeid(Fei_1_Zui_4_Cu_1_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1*) == typeid(static_cast<Fei_1_Zui_4_Cu_1_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1*>(Dang_1_Qian_2_Dai_4_Bao_3_Cun_2_Kuang_1)->Geng_4_Cu_1_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1)
		;
				Dang_1_Qian_2_Dai_4_Bao_3_Cun_2_Kuang_1
			=
					Zhuan_3_Huan_4_Fang_1_Xiang_4
				?
					Dang_1_Qian_2_Dai_4_Bao_3_Cun_2_Kuang_1->Geng_4_Xi_4_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1
				:
					static_cast<Fei_1_Zui_4_Cu_1_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1*>(Dang_1_Qian_2_Dai_4_Bao_3_Cun_2_Kuang_1)->Geng_4_Cu_1_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1
		)
	{//待重构双向变换所在
			if (!Zhuan_3_Huan_4_Fang_1_Xiang_4)
		{
			Sheng_4_Yv_2_Gao_1_Wei_4_Kuang_1_Shu_4++;
			Sheng_4_Yv_2_Pai_2_Chu_4_Gao_1_Wei_4_Kuang_1_Shu_4++;
			Zhuan_3_Huan_4_Zhong_1_Shi_2_Jian_1_Zhi_2 += (4 == Sheng_4_Yv_2_Gao_1_Wei_4_Kuang_1_Shu_4 ? 16 + 1 : 0);
		}
			if(0>=Sheng_4_Yv_2_Pai_2_Chu_4_Gao_1_Wei_4_Kuang_1_Shu_4&&-6<Sheng_4_Yv_2_Gao_1_Wei_4_Kuang_1_Shu_4)
		{
					Zhuan_3_Huan_4_Zhong_1_Shi_2_Jian_1_Zhi_2
				=
						Dang_1_Qian_2_Dai_4_Bao_3_Cun_2_Kuang_1->Shuang_1_Xiang_4_She_4_Dang_1_Qian_2_Kuang_1_Zhuan_3_Huan_4
					(
						Zhuan_3_Huan_4_Fang_1_Xiang_4
					,
						Zhuan_3_Huan_4_Zhong_1_Shi_2_Jian_1_Zhi_2
					,
						( -5 == Sheng_4_Yv_2_Gao_1_Wei_4_Kuang_1_Shu_4 ? 100 : 1)
					)
			;
		}
		Gai_1_Tiao_2_Mu_4_Ke_3_Xie_3=Gai_1_Tiao_2_Mu_4_Ke_3_Xie_3||Dang_1_Qian_2_Dai_4_Bao_3_Cun_2_Kuang_1->isEnabled();
			if(Zhuan_3_Huan_4_Fang_1_Xiang_4)
		{
			Zhuan_3_Huan_4_Zhong_1_Shi_2_Jian_1_Zhi_2 -= (4 == Sheng_4_Yv_2_Gao_1_Wei_4_Kuang_1_Shu_4 ? 16 + 1 : 0);
			Sheng_4_Yv_2_Pai_2_Chu_4_Gao_1_Wei_4_Kuang_1_Shu_4--;
			Sheng_4_Yv_2_Gao_1_Wei_4_Kuang_1_Shu_4--;
		}
	}
	return make_pair(Zhuan_3_Huan_4_Zhong_1_Shi_2_Jian_1_Zhi_2,Gai_1_Tiao_2_Mu_4_Ke_3_Xie_3);
}
	struct Wen_2_Jian_4_Shi_2_Jian_1_Chuo_1_Xiang_4_Mu_4
		{
			const QString Biao_1_Shi_2;
			FILETIME Shi_2_Jian_1_Chuo_1_Zhi_2;
			bool Kong_1_Zhi_4 = TRUE;
				LPFILETIME Gong_4_She_4_Shi_2_Jian_1_Xin_4_Xi_1()
			{ Kong_1_Zhi_4 = FALSE;return &Shi_2_Jian_1_Chuo_1_Zhi_2; }
			Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1* Dai_4_Bao_3_Cun_2_Qi_2_Zhi_2_Hang_2_Shou_3_Kuang_1;
			//被禁用代码：Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1* Tiao_2_Shi_4_Yong_4_Wei_3_Kuang_1;//调试用
		}
			Wen_2_Jian_4_Shi_2_Jian_1_Chuo_1_Xiang_4_Mu_4_Biao_3[Shi_2_Jian_1_Chuo_1_Xiang_4_Shu_4]
		=
			{ {"创建"} ,{"修改"} ,{"更变"},{"访问"} }
;
	QRadioButton
			* Ge_2_Lin_2_Ni_2_Zhi_4_Shi_2_Xvan_3_Xiang_4_Niu_3
		,
			* Ben_3_Di_4_Shi_2_Xvan_3_Xiang_4_Niu_3
		,
			* Zi_4_Ding_4_Yi_4_Shi_2_Qv_1_Xvan_3_Xiang_4_Niu_3
;
QComboBox * Zhe_2_Die_2_Shi_2_Qv_1_Lie_4_Biao_3;
Dan_1_Wen_2_Jian_4_Cao_1_Zuo_4_Mian_4_Bian_4::Dan_1_Wen_2_Jian_4_Cao_1_Zuo_4_Mian_4_Bian_4(QRadioButton* Zhi_3_Ding_4_Ge_2_Lin_2_Ni_2_Zhi_4_Shi_2_Xvan_3_Xiang_4_Niu_3, QRadioButton* Zhi_3_Ding_4_Ben_3_Di_4_Shi_2_Xvan_3_Xiang_4_Niu_3, QRadioButton* Zhi_3_Ding_4_Zi_4_Ding_4_Yi_4_Shi_2_Qv_1_Xvan_3_Xiang_4_Niu_3, QComboBox* Zhi_3_Ding_4_Zhe_2_Die_2_Shi_2_Qv_1_Lie_4_Biao_3, 
    QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::Dan_1_Wen_2_Jian_4_Cao_1_Zuo_4_Mian_4_Bian_4)
{
	Ge_2_Lin_2_Ni_2_Zhi_4_Shi_2_Xvan_3_Xiang_4_Niu_3 = Zhi_3_Ding_4_Ge_2_Lin_2_Ni_2_Zhi_4_Shi_2_Xvan_3_Xiang_4_Niu_3;
	Ben_3_Di_4_Shi_2_Xvan_3_Xiang_4_Niu_3 = Zhi_3_Ding_4_Ben_3_Di_4_Shi_2_Xvan_3_Xiang_4_Niu_3;
	Zi_4_Ding_4_Yi_4_Shi_2_Qv_1_Xvan_3_Xiang_4_Niu_3 = Zhi_3_Ding_4_Zi_4_Ding_4_Yi_4_Shi_2_Qv_1_Xvan_3_Xiang_4_Niu_3;
	Zhe_2_Die_2_Shi_2_Qv_1_Lie_4_Biao_3 = Zhi_3_Ding_4_Zhe_2_Die_2_Shi_2_Qv_1_Lie_4_Biao_3;
    ui->setupUi(this);
			connect
		(
			ui->Wen_2_Jian_4_Xvan_3_Ze_2_An_4_Niu_3
		,
			&QPushButton::clicked
		,
			this
		,
				[this]()
			{
				QFileDialog Yong_4_Yv_2_Xvan_3_Ze_2_Wen_2_Jian_4;
				Yong_4_Yv_2_Xvan_3_Ze_2_Wen_2_Jian_4.setFileMode(QFileDialog::Directory);
				ui->Lu_4_Jing_4_Kuang_1->setText(Yong_4_Yv_2_Xvan_3_Ze_2_Wen_2_Jian_4.getExistingDirectory());
			}//供选择文件
		)
	;
			connect
		(
			ui->Du_2_Qv_3_An_4_Niu_3
		,
			&QPushButton::clicked
		,
			this
		,
			&Dan_1_Wen_2_Jian_4_Cao_1_Zuo_4_Mian_4_Bian_4::Sheng_1_Cheng_2_Shi_2_Jian_1_Biao_3
		)
	;
			connect
		(
			ui->Bao_3_Cun_2_An_4_Niu_3
		,
			&QPushButton::clicked
		,
			this
		,
				[=]()
			{
					const short
							Te_4_Shu_1_Shi_2_Ke_4_Chang_2_Ci_4_Dan_1_Wei_4_Shu_4 =60
						,
							Mo_4_Wei_3_Kuang_1_Yv_2_Jin_1_Du_4_Jian_1_Ge_2 = 100
						,
							Zhuan_3_Huan_4_Fang_1_Shi_4_Niu_3_Shu_4=3
				;
					const ULONGLONG
							Ri_4_Xia_4_Ci_4_Zheng_3_Kuang_1_Jin_1_Du_4
						=
							Zheng_3_Shu_4_De_1_Wan_2_Mei_3_Jin_1_Du_4_Ci_4_Fang_1(Te_4_Shu_1_Shi_2_Ke_4_Chang_2_Ci_4_Dan_1_Wei_4_Shu_4,Te_4_Shu_1_Shi_2_Ke_4_Dan_1_Wei_4_Shu_4-1) * Zheng_3_Shu_4_De_1_Wan_2_Mei_3_Jin_1_Du_4_Ci_4_Fang_1(Guo_2_Ji_4_Dan_1_Wei_4_Chang_2_Mu_4_Ji_2_Bi_3,3)
				;
					struct Niu_3_Yv_3_Shi_2_Jian_1_Zhuan_3_Huan_4_Fang_1_Shi_4_Dui_4_Ying_4
						{
							QRadioButton* Mou_2_Zhuan_3_Huan_4_Mo_2_Shi_4_De_1_Niu_3;
							std::function<BOOL(const FILETIME*, LPFILETIME)> Dui_4_Ying_4_Zhuan_3_Huan_4_Fang_1_Shi_4;
						}
							Niu_3_Yv_3_Zhuan_3_Huan_4_Fang_1_Shi_4_Dui_4_Ying_4_Biao_3[Zhuan_3_Huan_4_Fang_1_Shi_4_Niu_3_Shu_4]
						=//待重构双向变换所在
							{
								{
									Ge_2_Lin_2_Ni_2_Zhi_4_Shi_2_Xvan_3_Xiang_4_Niu_3
								,
										[](const FILETIME * Zhuan_3_Huan_4_Qian_2_Shi_2_Jian_1, LPFILETIME Zhuan_3_Huan_4_Hou_4_Shi_2_Jian_1)->BOOL
									{*Zhuan_3_Huan_4_Hou_4_Shi_2_Jian_1 = *Zhuan_3_Huan_4_Qian_2_Shi_2_Jian_1;return false;}
								}
							,
								{Ben_3_Di_4_Shi_2_Xvan_3_Xiang_4_Niu_3,LocalFileTimeToFileTime}
							,
								{
									Zi_4_Ding_4_Yi_4_Shi_2_Qv_1_Xvan_3_Xiang_4_Niu_3
								,
										[=]
											(const FILETIME * Zhuan_3_Huan_4_Qian_2_Shi_2_Jian_1, LPFILETIME Zhuan_3_Huan_4_Hou_4_Shi_2_Jian_1)->BOOL
									{
											ULONGLONG
														Mou_2_Shi_2_Qv_1_Shi_2_Biao_3_Shi_4_Shi_2_Jian_1
												=
														(
																(((ULONGLONG)Zhuan_3_Huan_4_Qian_2_Shi_2_Jian_1->dwHighDateTime)<<32)
															+
																Zhuan_3_Huan_4_Qian_2_Shi_2_Jian_1->dwLowDateTime
														)
													-
														static_cast<LONGLONG>(Zhe_2_Die_2_Shi_2_Qv_1_Lie_4_Biao_3->currentIndex()-Ban_4_Tian_1_Xiao_3_Shi_2_Shu_4)* (Ri_4_Xia_4_Ci_4_Zheng_3_Kuang_1_Jin_1_Du_4 / Mo_4_Wei_3_Kuang_1_Yv_2_Jin_1_Du_4_Jian_1_Ge_2)
										;
												Zhuan_3_Huan_4_Hou_4_Shi_2_Jian_1->dwHighDateTime
											=
												Mou_2_Shi_2_Qv_1_Shi_2_Biao_3_Shi_4_Shi_2_Jian_1>>32
										;
												Zhuan_3_Huan_4_Hou_4_Shi_2_Jian_1->dwLowDateTime
											=
												Mou_2_Shi_2_Qv_1_Shi_2_Biao_3_Shi_4_Shi_2_Jian_1
										;
										return false;
									}
								}
							}
				;
				bool Zhuan_3_Huan_4_Mo_2_Shi_4_Niu_3_Yi_3_Xvan_3_Zhong_4=false;
					for (short Niu_3_Zhuan_3_Huan_4_Dui_4_Ying_4_Hao_4=0;Zhuan_3_Huan_4_Fang_1_Shi_4_Niu_3_Shu_4>Niu_3_Zhuan_3_Huan_4_Dui_4_Ying_4_Hao_4;Niu_3_Zhuan_3_Huan_4_Dui_4_Ying_4_Hao_4++)
				{
					Niu_3_Yv_3_Shi_2_Jian_1_Zhuan_3_Huan_4_Fang_1_Shi_4_Dui_4_Ying_4 Dang_1_Qian_2_Niu_3_Zhuan_3_Huan_4_Dui_4_Ying_4=Niu_3_Yv_3_Zhuan_3_Huan_4_Fang_1_Shi_4_Dui_4_Ying_4_Biao_3[Niu_3_Zhuan_3_Huan_4_Dui_4_Ying_4_Hao_4];
					bool Dui_4_Ying_4_Niu_3_Xvan_3_Zhong_4= Dang_1_Qian_2_Niu_3_Zhuan_3_Huan_4_Dui_4_Ying_4.Mou_2_Zhuan_3_Huan_4_Mo_2_Shi_4_De_1_Niu_3->isChecked();
						if(Dui_4_Ying_4_Niu_3_Xvan_3_Zhong_4)
					{
						auto
								Zhuan_3_Huan_4_Bing_3_Ban_1_Yun_4_Shi_2_Jian_1_Zhi_2
							=
									[=](short Shi_2_Jian_1_Chuo_1_Tiao_2_Mu_4_Hao_4)->LPFILETIME
								{
										auto
												Tiao_2_Mu_4_Huo_4_Qv_3_Shi_2_Jian_1_Chuo_1_Jie_2_Guo_3
											=
													Shi_2_Jian_1_Chuo_1_Yv_3_Yong_4_Hu_4_Cheng_2_Xian_4_Shi_2_Jian_1_De_1_Hu_4_Zhuan_3
												(
													true
												,
													Wen_2_Jian_4_Shi_2_Jian_1_Chuo_1_Xiang_4_Mu_4_Biao_3[Shi_2_Jian_1_Chuo_1_Tiao_2_Mu_4_Hao_4].Dai_4_Bao_3_Cun_2_Qi_2_Zhi_2_Hang_2_Shou_3_Kuang_1
												,
													0
												)
									;
									if (!Tiao_2_Mu_4_Huo_4_Qv_3_Shi_2_Jian_1_Chuo_1_Jie_2_Guo_3.second)return NULL;
										ULONGLONG
												Dai_4_Shi_2_Qv_1_Zhuan_3_Huan_4_Shi_2_Jian_1_Zhi_2
											=
												Tiao_2_Mu_4_Huo_4_Qv_3_Shi_2_Jian_1_Chuo_1_Jie_2_Guo_3.first
									;
									//被禁用代码：Shi_2_Jian_1_Chuo_1_Yv_3_Yong_4_Hu_4_Cheng_2_Xian_4_Shi_2_Jian_1_De_1_Hu_4_Zhuan_3(false, Wen_2_Jian_4_Shi_2_Jian_1_Chuo_1_Xiang_4_Mu_4_Biao_3[Shi_2_Jian_1_Chuo_1_Tiao_2_Mu_4_Hao_4].Tiao_2_Shi_4_Yong_4_Wei_3_Kuang_1,Dai_4_Shi_2_Qv_1_Zhuan_3_Huan_4_Shi_2_Jian_1_Zhi_2);//调试用
									FILETIME Gai_1_Shi_2_Jian_1_Chuo_1_Xiang_4;
									Gai_1_Shi_2_Jian_1_Chuo_1_Xiang_4.dwHighDateTime = Dai_4_Shi_2_Qv_1_Zhuan_3_Huan_4_Shi_2_Jian_1_Zhi_2 >> 32;
									Gai_1_Shi_2_Jian_1_Chuo_1_Xiang_4.dwLowDateTime = Dai_4_Shi_2_Qv_1_Zhuan_3_Huan_4_Shi_2_Jian_1_Zhi_2;
									LPFILETIME Zhuan_3_Huan_4_Hou_4_Shi_2_Jian_1_Fang_4_Zhi_4 = new FILETIME;
											Dang_1_Qian_2_Niu_3_Zhuan_3_Huan_4_Dui_4_Ying_4.Dui_4_Ying_4_Zhuan_3_Huan_4_Fang_1_Shi_4
										(
											&Gai_1_Shi_2_Jian_1_Chuo_1_Xiang_4
										,
											Zhuan_3_Huan_4_Hou_4_Shi_2_Jian_1_Fang_4_Zhi_4
										)
									;
									return Zhuan_3_Huan_4_Hou_4_Shi_2_Jian_1_Fang_4_Zhi_4;
								}
						;
						LPFILETIME Zhuan_3_Huan_4_Hou_4_Chuang_4_Jian_4_Shi_2_Jian_1_Fang_4_Zhi_4 = Zhuan_3_Huan_4_Bing_3_Ban_1_Yun_4_Shi_2_Jian_1_Zhi_2(0), Zhuan_3_Huan_4_Hou_4_Xiu_1_Gai_3_Shi_2_Jian_1_Fang_4_Zhi_4 = Zhuan_3_Huan_4_Bing_3_Ban_1_Yun_4_Shi_2_Jian_1_Zhi_2(1), Zhuan_3_Huan_4_Hou_4_Fang_3_Wen_4_Shi_2_Jian_1_Fang_4_Zhi_4=Zhuan_3_Huan_4_Bing_3_Ban_1_Yun_4_Shi_2_Jian_1_Zhi_2(3);
							bool
									Tiao_2_Shi_4_Yong_4_Xin_4_Xi_1_Bao_3_Cun_2_Zhuang_4_Kuang_4
								=
										SetFileTime
									(
										Bei_4_Cao_1_Zuo_4_Wen_2_Jian_4
									,
										Zhuan_3_Huan_4_Hou_4_Chuang_4_Jian_4_Shi_2_Jian_1_Fang_4_Zhi_4
									,
										Zhuan_3_Huan_4_Hou_4_Fang_3_Wen_4_Shi_2_Jian_1_Fang_4_Zhi_4
									,
										Zhuan_3_Huan_4_Hou_4_Xiu_1_Gai_3_Shi_2_Jian_1_Fang_4_Zhi_4
									)
						;
							delete
									Zhuan_3_Huan_4_Hou_4_Chuang_4_Jian_4_Shi_2_Jian_1_Fang_4_Zhi_4
								,
									Zhuan_3_Huan_4_Hou_4_Xiu_1_Gai_3_Shi_2_Jian_1_Fang_4_Zhi_4
								,
									Zhuan_3_Huan_4_Hou_4_Fang_3_Wen_4_Shi_2_Jian_1_Fang_4_Zhi_4
						;
					}
					Zhuan_3_Huan_4_Mo_2_Shi_4_Niu_3_Yi_3_Xvan_3_Zhong_4=Dui_4_Ying_4_Niu_3_Xvan_3_Zhong_4||Zhuan_3_Huan_4_Mo_2_Shi_4_Niu_3_Yi_3_Xvan_3_Zhong_4;
				}
				if (!Zhuan_3_Huan_4_Mo_2_Shi_4_Niu_3_Yi_3_Xvan_3_Zhong_4);
			}
		)
	;
	auto
			Guan_1_Lian_2_Xie_3_Bao_3_Hu_4_Tiao_2_Zheng_3_An_4_Niu_3
		=
				[&](QPushButton * Xie_3_Bao_3_Hu_4_Tiao_2_Zheng_3_An_4_Niu_3,bool Xie_3_Bao_3_Hu_4_She_4_Zhi_4)
			{
						connect
					(
						Xie_3_Bao_3_Hu_4_Tiao_2_Zheng_3_An_4_Niu_3
					,
						&QPushButton::clicked
					,
						this
					,
							[=]()
						{
							auto Jie_3_Xie_2_Bao_3_Hu_4_Bu_4_Fen_4 = ui->Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->selectedRanges();
								for (int Jv_1_Qv_1_Hao_4 = 0;Jie_3_Xie_2_Bao_3_Hu_4_Bu_4_Fen_4.count() > Jv_1_Qv_1_Hao_4;Jv_1_Qv_1_Hao_4++)
							{
								QTableWidgetSelectionRange Dang_1_Qian_2_Jv_1_Qv_1=Jie_3_Xie_2_Bao_3_Hu_4_Bu_4_Fen_4[Jv_1_Qv_1_Hao_4];
								for (int Jv_1_Qv_1_Nei_4_Hang_2_Hao_4=Dang_1_Qian_2_Jv_1_Qv_1.topRow();Dang_1_Qian_2_Jv_1_Qv_1.bottomRow()>=Jv_1_Qv_1_Nei_4_Hang_2_Hao_4;Jv_1_Qv_1_Nei_4_Hang_2_Hao_4++)
										for (int Jv_1_Qv_1_Nei_4_Lie_4_Hao_4=Dang_1_Qian_2_Jv_1_Qv_1.leftColumn();Dang_1_Qian_2_Jv_1_Qv_1.rightColumn() >= Jv_1_Qv_1_Nei_4_Lie_4_Hao_4;Jv_1_Qv_1_Nei_4_Lie_4_Hao_4++)
									{
										auto Dang_1_Qian_2_Dan_1_Yvan_2_Ge_2_Kong_4_Jian_4 = static_cast<Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1*>(ui->Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->cellWidget(Jv_1_Qv_1_Nei_4_Hang_2_Hao_4, Jv_1_Qv_1_Nei_4_Lie_4_Hao_4));
											if(NULL!=Dang_1_Qian_2_Dan_1_Yvan_2_Ge_2_Kong_4_Jian_4)
												Dang_1_Qian_2_Dan_1_Yvan_2_Ge_2_Kong_4_Jian_4->She_4_Xie_3_Bao_3_Hu_4(Xie_3_Bao_3_Hu_4_She_4_Zhi_4)
										;
									}
							}
						}
					)
				;
			}
	;
	Guan_1_Lian_2_Xie_3_Bao_3_Hu_4_Tiao_2_Zheng_3_An_4_Niu_3(ui->Jie_3_Xie_3_Bao_3_Hu_4_An_4_Niu_3,false);
	Guan_1_Lian_2_Xie_3_Bao_3_Hu_4_Tiao_2_Zheng_3_An_4_Niu_3(ui->Shang_4_Xie_3_Bao_3_Hu_4_An_4_Niu_3,true);
}

Dan_1_Wen_2_Jian_4_Cao_1_Zuo_4_Mian_4_Bian_4::~Dan_1_Wen_2_Jian_4_Cao_1_Zuo_4_Mian_4_Bian_4()
{
    delete ui;
}

	const QString
			Te_4_Shu_1_Ri_4_Qi_1_Dan_1_Wei_4[Te_4_Shu_1_Ri_4_Qi_1_Dan_1_Wei_4_Shu_4] = {"世纪","年","月","日"}
		,
			Te_4_Shu_1_Shi_2_Ke_4_Dan_1_Wei_4[Te_4_Shu_1_Shi_2_Ke_4_Dan_1_Wei_4_Shu_4] = {"时","分","秒"}
		,
			Xiang_4_Da_4_Guo_2_Ji_4_Dan_1_Wei_4_Chang_2_Mu_4_Ci_2_Tou_2[Guo_2_Ji_4_Dan_1_Wei_4_Ci_2_Tou_2_Chang_2_Mu_4_Shu_4] = {"千","兆","吉","太","拍","艾","泽","尧"}
		,
			Xiang_4_Xiao_3_Guo_2_Ji_4_Dan_1_Wei_4_Chang_2_Mu_4_Ci_2_Tou_2[Guo_2_Ji_4_Dan_1_Wei_4_Ci_2_Tou_2_Chang_2_Mu_4_Shu_4] = {"毫","微","纳","皮","飞","阿","仄","幺"}
;
	class Ri_4_Wei_4_Te_4_Shu_1_Shu_1_Ru_4_Kuang_1: public Fei_1_Zui_4_Cu_1_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1
		{
				pair<LONGLONG, LONGLONG> Fan_4_Jin_4_Tui_4_Wei_4(bool Zhuan_3_Huan_4_Fang_1_Xiang_4, LONGLONG Yve_4_Fen_4_Hao_4, LONGLONG Ri_4_Fen_4_Hao_4, short Jin_1_Du_4_Da_2_Kuang_1_Guan_1_Xi_3)override
			{//待重构双向变换所在
				short Jin_4_Wei_4_Xv_1_Yao_4=0;
					do
				{
					auto Dang_1_Qian_2_Yve_4_Tian_1_Shu_4 = [&]() {return DaysOf_Zong_3_Month(Yve_4_Fen_4_Hao_4+ Nian_2_Ci_4_Dan_1_Wei_4_Shu_4);};
					const short Ke_3_Ni_4_Cao_1_Zuo_4_Shu_4=2;
					std::function < short()> Cha_1_Liang_4[Ke_3_Ni_4_Cao_1_Zuo_4_Shu_4] = { Dang_1_Qian_2_Yve_4_Tian_1_Shu_4, []() {return -1;}};
					LONGLONG* Dai_4_Cao_1_Zuo_4_Shu_4_Zhi_2[Ke_3_Ni_4_Cao_1_Zuo_4_Shu_4] = { &Ri_4_Fen_4_Hao_4,&Yve_4_Fen_4_Hao_4 };
						for
							(
								short Cao_1_Zuo_4_Hao_4=( - Jin_4_Wei_4_Xv_1_Yao_4 + 1) / 2
							;
								0<Jin_4_Wei_4_Xv_1_Yao_4?Cao_1_Zuo_4_Hao_4<Ke_3_Ni_4_Cao_1_Zuo_4_Shu_4:0>Jin_4_Wei_4_Xv_1_Yao_4?0<=Cao_1_Zuo_4_Hao_4:false
							;
								Cao_1_Zuo_4_Hao_4+=Jin_4_Wei_4_Xv_1_Yao_4
							)
							(*Dai_4_Cao_1_Zuo_4_Shu_4_Zhi_2[Cao_1_Zuo_4_Hao_4])-=Cha_1_Liang_4[Cao_1_Zuo_4_Hao_4]()*Jin_4_Wei_4_Xv_1_Yao_4
					;
							Jin_4_Wei_4_Xv_1_Yao_4
						=
								(
										Zhuan_3_Huan_4_Fang_1_Xiang_4
									?
										0> Yve_4_Fen_4_Hao_4
									:
										Ri_4_Fen_4_Hao_4 >= Dang_1_Qian_2_Yve_4_Tian_1_Shu_4()
								)
							?
								1
							:
									(Zhuan_3_Huan_4_Fang_1_Xiang_4?0< Yve_4_Fen_4_Hao_4:Ri_4_Fen_4_Hao_4 < 0)
								?
									-1
								:
									0
					;
				}
					while (0 != Jin_4_Wei_4_Xv_1_Yao_4)
				;
				return make_pair(Yve_4_Fen_4_Hao_4,Ri_4_Fen_4_Hao_4);
			}
			public:
					Ri_4_Wei_4_Te_4_Shu_1_Shu_1_Ru_4_Kuang_1()
					:Fei_1_Zui_4_Cu_1_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1(1,32)
				{
					Fan_4_Jin_4_Wei_4_Suo_3_Xv_1_Kuang_1_Zhi_2_Shen_1_Du_4 = 3;//这里这一系列输入框的进位周期为历法最大周期的整数倍，故仅取这些输入框的用户输入值就够了。
				}
		}
;
	void Dan_1_Wen_2_Jian_4_Cao_1_Zuo_4_Mian_4_Bian_4::Sheng_1_Cheng_2_Shi_2_Jian_1_Biao_3()
{
	QTableWidget* Wen_2_Jian_4_Shi_2_Jian_1_Biao_3 = ui->Wen_2_Jian_4_Shi_2_Jian_1_Biao_3;
	Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->clear();
	Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->setRowCount(0);
	Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->setColumnCount(0);
		const short
				Te_4_Shu_1_Shi_2_Ke_4_Chang_2_Ci_4_Dan_1_Wei_4_Shu_4 =60
			,
				Mo_4_Wei_3_Kuang_1_Yv_2_Jin_1_Du_4_Jian_1_Ge_2 = 100
			,
				Zhuan_3_Huan_4_Fang_1_Shi_4_Niu_3_Shu_4=3
	;
		const ULONGLONG
				Ri_4_Xia_4_Ci_4_Zheng_3_Kuang_1_Jin_1_Du_4
			=
				Zheng_3_Shu_4_De_1_Wan_2_Mei_3_Jin_1_Du_4_Ci_4_Fang_1(Te_4_Shu_1_Shi_2_Ke_4_Chang_2_Ci_4_Dan_1_Wei_4_Shu_4,Te_4_Shu_1_Shi_2_Ke_4_Dan_1_Wei_4_Shu_4-1) * Zheng_3_Shu_4_De_1_Wan_2_Mei_3_Jin_1_Du_4_Ci_4_Fang_1(Guo_2_Ji_4_Dan_1_Wei_4_Chang_2_Mu_4_Ji_2_Bi_3,3)
	;
		struct Niu_3_Yv_3_Shi_2_Jian_1_Zhuan_3_Huan_4_Fang_1_Shi_4_Dui_4_Ying_4
			{
				QRadioButton* Mou_2_Zhuan_3_Huan_4_Mo_2_Shi_4_De_1_Niu_3;
				std::function<BOOL(const FILETIME*, LPFILETIME)> Dui_4_Ying_4_Zhuan_3_Huan_4_Fang_1_Shi_4;
			}
				Niu_3_Yv_3_Zhuan_3_Huan_4_Fang_1_Shi_4_Dui_4_Ying_4_Biao_3[Zhuan_3_Huan_4_Fang_1_Shi_4_Niu_3_Shu_4]
			=//待重构双向变换所在
				{
					{
						Ge_2_Lin_2_Ni_2_Zhi_4_Shi_2_Xvan_3_Xiang_4_Niu_3
					,
							[](const FILETIME * Zhuan_3_Huan_4_Qian_2_Shi_2_Jian_1, LPFILETIME Zhuan_3_Huan_4_Hou_4_Shi_2_Jian_1)->BOOL
						{*Zhuan_3_Huan_4_Hou_4_Shi_2_Jian_1 = *Zhuan_3_Huan_4_Qian_2_Shi_2_Jian_1;return false;}
					}
				,
					{Ben_3_Di_4_Shi_2_Xvan_3_Xiang_4_Niu_3,FileTimeToLocalFileTime}
				,
					{
						Zi_4_Ding_4_Yi_4_Shi_2_Qv_1_Xvan_3_Xiang_4_Niu_3
					,
							[=]
								(const FILETIME * Zhuan_3_Huan_4_Qian_2_Shi_2_Jian_1, LPFILETIME Zhuan_3_Huan_4_Hou_4_Shi_2_Jian_1)->BOOL
						{
								ULONGLONG
											Mou_2_Shi_2_Qv_1_Shi_2_Biao_3_Shi_4_Shi_2_Jian_1
									=
											(
													(((ULONGLONG)Zhuan_3_Huan_4_Qian_2_Shi_2_Jian_1->dwHighDateTime)<<32)
												+
													Zhuan_3_Huan_4_Qian_2_Shi_2_Jian_1->dwLowDateTime
											)
										+
											static_cast<LONGLONG>(Zhe_2_Die_2_Shi_2_Qv_1_Lie_4_Biao_3->currentIndex()-Ban_4_Tian_1_Xiao_3_Shi_2_Shu_4)* (Ri_4_Xia_4_Ci_4_Zheng_3_Kuang_1_Jin_1_Du_4 / Mo_4_Wei_3_Kuang_1_Yv_2_Jin_1_Du_4_Jian_1_Ge_2)
							;
									Zhuan_3_Huan_4_Hou_4_Shi_2_Jian_1->dwHighDateTime
								=
									Mou_2_Shi_2_Qv_1_Shi_2_Biao_3_Shi_4_Shi_2_Jian_1>>32
							;
									Zhuan_3_Huan_4_Hou_4_Shi_2_Jian_1->dwLowDateTime
								=
									Mou_2_Shi_2_Qv_1_Shi_2_Biao_3_Shi_4_Shi_2_Jian_1
							;
							return false;
						}
					}
				}
	;
	bool Zhuan_3_Huan_4_Mo_2_Shi_4_Niu_3_Yi_3_Xvan_3_Zhong_4=false;
		for (short Niu_3_Zhuan_3_Huan_4_Dui_4_Ying_4_Hao_4=0;Zhuan_3_Huan_4_Fang_1_Shi_4_Niu_3_Shu_4>Niu_3_Zhuan_3_Huan_4_Dui_4_Ying_4_Hao_4;Niu_3_Zhuan_3_Huan_4_Dui_4_Ying_4_Hao_4++)
	{
		Niu_3_Yv_3_Shi_2_Jian_1_Zhuan_3_Huan_4_Fang_1_Shi_4_Dui_4_Ying_4 Dang_1_Qian_2_Niu_3_Zhuan_3_Huan_4_Dui_4_Ying_4=Niu_3_Yv_3_Zhuan_3_Huan_4_Fang_1_Shi_4_Dui_4_Ying_4_Biao_3[Niu_3_Zhuan_3_Huan_4_Dui_4_Ying_4_Hao_4];
		bool Dui_4_Ying_4_Niu_3_Xvan_3_Zhong_4= Dang_1_Qian_2_Niu_3_Zhuan_3_Huan_4_Dui_4_Ying_4.Mou_2_Zhuan_3_Huan_4_Mo_2_Shi_4_De_1_Niu_3->isChecked();
			if(Dui_4_Ying_4_Niu_3_Xvan_3_Zhong_4)
		{
			QByteArray Huan_3_Cun_2_Lu_4_Jin_4_Zi_4_Fu_2_Chuan_4_Shu_4_Jv_4=ui->Lu_4_Jing_4_Kuang_1->text().toLocal8Bit();
					Bei_4_Cao_1_Zuo_4_Wen_2_Jian_4
				=
						CreateFile
					(
						Huan_3_Cun_2_Lu_4_Jin_4_Zi_4_Fu_2_Chuan_4_Shu_4_Jv_4.constData()
					,
						FILE_WRITE_ATTRIBUTES
					,
						FILE_SHARE_READ + FILE_SHARE_WRITE + FILE_SHARE_DELETE
					,
						NULL
					,
						OPEN_EXISTING
					,
						FILE_ATTRIBUTE_NORMAL+FILE_FLAG_BACKUP_SEMANTICS
					,
						NULL
					)
			;
				LPFILETIME
					Gai_1_Wen_2_Jian_4_Chuang_4_Jian_4_Shi_2_Jian_1=new FILETIME,Gai_1_Wen_2_Jian_4_Xiu_1_Gai_3_Shi_2_Jian_1=new FILETIME,Gai_1_Wen_2_Jian_4_Fang_3_Wen_4_Shi_2_Jian_1=new FILETIME
			;
					GetFileTime
				(
					Bei_4_Cao_1_Zuo_4_Wen_2_Jian_4
				,
					Gai_1_Wen_2_Jian_4_Chuang_4_Jian_4_Shi_2_Jian_1
				,
					Gai_1_Wen_2_Jian_4_Fang_3_Wen_4_Shi_2_Jian_1
				,
					Gai_1_Wen_2_Jian_4_Xiu_1_Gai_3_Shi_2_Jian_1
				)
			;
				auto
						Zhuan_3_Huan_4_Bing_3_Ban_1_Yun_4_Shi_2_Jian_1_Zhi_2
					=
							[&](LPFILETIME Mou_2_Xiang_4_Shi_2_Jian_1_Xin_4_Xi_1, int Shi_2_Jian_1_Xiang_4_Mu_4_Biao_3_Zhong_1_Xv_4_Hao_4)
						{
							Dang_1_Qian_2_Niu_3_Zhuan_3_Huan_4_Dui_4_Ying_4.Dui_4_Ying_4_Zhuan_3_Huan_4_Fang_1_Shi_4(Mou_2_Xiang_4_Shi_2_Jian_1_Xin_4_Xi_1, Wen_2_Jian_4_Shi_2_Jian_1_Chuo_1_Xiang_4_Mu_4_Biao_3[Shi_2_Jian_1_Xiang_4_Mu_4_Biao_3_Zhong_1_Xv_4_Hao_4].Gong_4_She_4_Shi_2_Jian_1_Xin_4_Xi_1());
							delete Mou_2_Xiang_4_Shi_2_Jian_1_Xin_4_Xi_1;
						}
			;
			Zhuan_3_Huan_4_Bing_3_Ban_1_Yun_4_Shi_2_Jian_1_Zhi_2(Gai_1_Wen_2_Jian_4_Chuang_4_Jian_4_Shi_2_Jian_1,0);
			Zhuan_3_Huan_4_Bing_3_Ban_1_Yun_4_Shi_2_Jian_1_Zhi_2(Gai_1_Wen_2_Jian_4_Fang_3_Wen_4_Shi_2_Jian_1,3);
			Zhuan_3_Huan_4_Bing_3_Ban_1_Yun_4_Shi_2_Jian_1_Zhi_2(Gai_1_Wen_2_Jian_4_Xiu_1_Gai_3_Shi_2_Jian_1,1);
		}
		Zhuan_3_Huan_4_Mo_2_Shi_4_Niu_3_Yi_3_Xvan_3_Zhong_4=Dui_4_Ying_4_Niu_3_Xvan_3_Zhong_4||Zhuan_3_Huan_4_Mo_2_Shi_4_Niu_3_Yi_3_Xvan_3_Zhong_4;
	}
	if(!Zhuan_3_Huan_4_Mo_2_Shi_4_Niu_3_Yi_3_Xvan_3_Zhong_4)return;
	//被禁用代码：cout << "时间表生成开始。\n..." << endl;
	Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->setEditTriggers(QAbstractItemView::NoEditTriggers);
	Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->setSelectionBehavior(QAbstractItemView::SelectRows);
	//被禁用代码：Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->setAlternatingColumnColors(true);
	Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->verticalHeader()->setSectionResizeMode(QHeaderView::Fixed);
	Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->horizontalHeader()->setSectionResizeMode(QHeaderView::ResizeToContents);
	bool Zai_4_Biao_3_Tou_2_Hang_2 = true;
		for (int Hang_2_Hao_4 = -1;Shi_2_Jian_1_Chuo_1_Xiang_4_Shu_4 > Hang_2_Hao_4;Hang_2_Hao_4++)
	{
		bool Zai_4_Dan_1_Wei_4_Lie_4_Shang_4=true;
			auto
				Ben_3_Hang_2_Dui_4_Ying_4_Shi_2_Jian_1_Chuo_1_Xiang_4_Mu_4=&Wen_2_Jian_4_Shi_2_Jian_1_Chuo_1_Xiang_4_Mu_4_Biao_3[Hang_2_Hao_4]
		;
			if(!Zai_4_Biao_3_Tou_2_Hang_2)
		{
			Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->insertRow(Hang_2_Hao_4);
					Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->setVerticalHeaderItem
				(
					Hang_2_Hao_4
				,
					new QTableWidgetItem(Ben_3_Hang_2_Dui_4_Ying_4_Shi_2_Jian_1_Chuo_1_Xiang_4_Mu_4->Biao_1_Shi_2+"时间：")
				)
			;
		}
		Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1 *Geng_4_Da_4_Yi_1_Dan_1_Wei_4_De_1_Shu_1_Ru_4_Kuang_1=NULL,*Zui_4_Da_4_Dan_1_Wei_4_De_1_Shu_1_Ru_4_Kuang_1=NULL,*Zui_4_Xiao_3_Dan_1_Wei_4_De_1_Shu_1_Ru_4_Kuang_1=NULL;
		short Sheng_4_Yv_2_Pai_2_Chu_4_Gao_1_Wei_4_Kuang_1_Shu_4=Guo_2_Ji_4_Dan_1_Wei_4_Ci_2_Tou_2_Chang_2_Mu_4_Shu_4-Shi_2_Jian_1_Da_2_Gao_1_Duan_1_Chang_2_Mu_4_Kuang_1_Shu_4+1;
			ULONGLONG
						Dang_1_Qian_2_Xiang_4_Shi_2_Jian_1_Chuo_1_Zhi_2
					=
							(((ULONGLONG)Ben_3_Hang_2_Dui_4_Ying_4_Shi_2_Jian_1_Chuo_1_Xiang_4_Mu_4->Shi_2_Jian_1_Chuo_1_Zhi_2.dwHighDateTime)<<32)
						+
							Ben_3_Hang_2_Dui_4_Ying_4_Shi_2_Jian_1_Chuo_1_Xiang_4_Mu_4->Shi_2_Jian_1_Chuo_1_Zhi_2.dwLowDateTime
		;
			for
				(
					int
							Lie_4_Hao_4 = 0
						,
							Te_4_Shu_1_Dan_1_Wei_4_Hao_4 = 0
						,
							Guo_2_Ji_4_Dan_1_Wei_4_Chang_2_Mu_4_Ci_2_Tou_2_Hao_4 = Guo_2_Ji_4_Dan_1_Wei_4_Ci_2_Tou_2_Chang_2_Mu_4_Shu_4
						,
							Dui_4_Ying_4_Die_2_Hong_2_Dan_1_Wei_4_Hao_4
				;
					-Guo_2_Ji_4_Dan_1_Wei_4_Ci_2_Tou_2_Chang_2_Mu_4_Shu_4<Guo_2_Ji_4_Dan_1_Wei_4_Chang_2_Mu_4_Ci_2_Tou_2_Hao_4+1
				;
					Lie_4_Hao_4++
				)
		{
			if(Zai_4_Biao_3_Tou_2_Hang_2)Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->insertColumn(Lie_4_Hao_4);
			QString Gai_1_Dan_1_Yvan_2_Ge_2_De_1_Wen_2_Zi_4;
				int
						Te_4_Shu_1_Shi_2_Ke_4_Dan_1_Wei_4_Hao_4=Te_4_Shu_1_Dan_1_Wei_4_Hao_4-Te_4_Shu_1_Ri_4_Qi_1_Dan_1_Wei_4_Shu_4
			;
				bool
						Pan_4_Duan_4_Qi_1_Ke_4_Jie_2_Guo_3=Te_4_Shu_1_Ri_4_Qi_1_Dan_1_Wei_4_Shu_4>Te_4_Shu_1_Dan_1_Wei_4_Hao_4
					,
						Zai_4_Te_4_Shu_1_Shi_2_Jian_1_Dan_1_Wei_4_Shang_4=0<=Guo_2_Ji_4_Dan_1_Wei_4_Chang_2_Mu_4_Ci_2_Tou_2_Hao_4&&0<Te_4_Shu_1_Dan_1_Wei_4_Hao_4
			;
				if (Zai_4_Dan_1_Wei_4_Lie_4_Shang_4)
			{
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
										Pan_4_Duan_4_Qi_1_Ke_4_Jie_2_Guo_3
									?
										Te_4_Shu_1_Ri_4_Qi_1_Dan_1_Wei_4[Te_4_Shu_1_Dan_1_Wei_4_Hao_4]
									:
										Te_4_Shu_1_Shi_2_Ke_4_Dan_1_Wei_4[Te_4_Shu_1_Shi_2_Ke_4_Dan_1_Wei_4_Hao_4]
								)
				;//单位名称标签
					else
				{
					Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1* Gai_1_Dan_1_Yvan_2_Ge_2_De_1_Shu_1_Ru_4_Kuang_1;
						if (NULL!=Geng_4_Da_4_Yi_1_Dan_1_Wei_4_De_1_Shu_1_Ru_4_Kuang_1)
					{
							Fei_1_Zui_4_Cu_1_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1
									*Hui_4_Xiang_4_Ta_1_Kuang_1_Jin_4_Shu_1_Ru_4_Kuang_1
								=
										Te_4_Shu_1_Ri_4_Qi_1_Dan_1_Wei_4_Shu_4==Te_4_Shu_1_Dan_1_Wei_4_Hao_4+1
									?
										new Ri_4_Wei_4_Te_4_Shu_1_Shu_1_Ru_4_Kuang_1()
									:
										new
												Fei_1_Zui_4_Cu_1_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1
											(
													Zai_4_Te_4_Shu_1_Shi_2_Jian_1_Dan_1_Wei_4_Shang_4&&Pan_4_Duan_4_Qi_1_Ke_4_Jie_2_Guo_3
												?
													1
												:
													0
											,
													Zai_4_Te_4_Shu_1_Shi_2_Jian_1_Dan_1_Wei_4_Shang_4
												?
														Pan_4_Duan_4_Qi_1_Ke_4_Jie_2_Guo_3
													?
														Te_4_Shu_1_Ri_4_Qi_1_Dan_1_Wei_4_Shang_4_Xian_4_Zhi_2[Te_4_Shu_1_Dan_1_Wei_4_Hao_4-1]+1
													:
														0<Te_4_Shu_1_Shi_2_Ke_4_Dan_1_Wei_4_Hao_4? Te_4_Shu_1_Shi_2_Ke_4_Chang_2_Ci_4_Dan_1_Wei_4_Shu_4 : Dan_1_Tian_1_Xiao_3_Shi_2_Shu_4
												:
													Guo_2_Ji_4_Dan_1_Wei_4_Chang_2_Mu_4_Ji_2_Bi_3
											)
						;
									Hui_4_Xiang_4_Ta_1_Kuang_1_Jin_4_Shu_1_Ru_4_Kuang_1
								->
									Geng_4_Cu_1_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1
							=
								Geng_4_Da_4_Yi_1_Dan_1_Wei_4_De_1_Shu_1_Ru_4_Kuang_1
						;
								Gai_1_Dan_1_Yvan_2_Ge_2_De_1_Shu_1_Ru_4_Kuang_1
							=
									Geng_4_Da_4_Yi_1_Dan_1_Wei_4_De_1_Shu_1_Ru_4_Kuang_1->Geng_4_Xi_4_Lin_2_Dan_1_Wei_4_Shu_1_Ru_4_Kuang_1
								=
									Hui_4_Xiang_4_Ta_1_Kuang_1_Jin_4_Shu_1_Ru_4_Kuang_1
						;
					}
						else
					{
								Gai_1_Dan_1_Yvan_2_Ge_2_De_1_Shu_1_Ru_4_Kuang_1
							=
								new Dan_1_Wei_4_Zhi_4_Shu_1_Ru_4_Kuang_1()
						;
						Gai_1_Dan_1_Yvan_2_Ge_2_De_1_Shu_1_Ru_4_Kuang_1->setGroupSeparatorShown(true);
						Zui_4_Da_4_Dan_1_Wei_4_De_1_Shu_1_Ru_4_Kuang_1=Gai_1_Dan_1_Yvan_2_Ge_2_De_1_Shu_1_Ru_4_Kuang_1;
					}
					Gai_1_Dan_1_Yvan_2_Ge_2_De_1_Shu_1_Ru_4_Kuang_1->Kong_1_Zhi_4=Ben_3_Hang_2_Dui_4_Ying_4_Shi_2_Jian_1_Chuo_1_Xiang_4_Mu_4->Kong_1_Zhi_4;
					Gai_1_Dan_1_Yvan_2_Ge_2_De_1_Shu_1_Ru_4_Kuang_1->Zai_4_Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Yi_3_Hou_4=0 >= Guo_2_Ji_4_Dan_1_Wei_4_Chang_2_Mu_4_Ci_2_Tou_2_Hao_4;
					Gai_1_Dan_1_Yvan_2_Ge_2_De_1_Shu_1_Ru_4_Kuang_1->Zai_4_Zui_4_Cu_1_Te_4_Shu_1_Dan_1_Wei_4_Hou_4=0 < Te_4_Shu_1_Dan_1_Wei_4_Hao_4;/*被禁用代码：
					QHBoxLayout* Gai_1_Dan_1_Yvan_2_Ge_2_Nei_4_Bu_4_Jv_2=new QHBoxLayout();
					Gai_1_Dan_1_Yvan_2_Ge_2_Nei_4_Bu_4_Jv_2->setMargins(0);
					Gai_1_Dan_1_Yvan_2_Ge_2_Nei_4_Bu_4_Jv_2->addWidget(Gai_1_Dan_1_Yvan_2_Ge_2_De_1_Shu_1_Ru_4_Kuang_1);
					Gai_1_Dan_1_Yvan_2_Ge_2_Nei_4_Bu_4_Jv_2->setAlignment(Gai_1_Dan_1_Yvan_2_Ge_2_De_1_Shu_1_Ru_4_Kuang_1,Qt::AlignRight);
					QWidget* Gai_1_Dan_1_Yvan_2_Ge_2_Nei_4_Bu_4_Jian_4 = new QWidget();
					Gai_1_Dan_1_Yvan_2_Ge_2_Nei_4_Bu_4_Jian_4->setLayout(Gai_1_Dan_1_Yvan_2_Ge_2_Nei_4_Bu_4_Jv_2);*/
						Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->setCellWidget(Hang_2_Hao_4, Lie_4_Hao_4, Gai_1_Dan_1_Yvan_2_Ge_2_De_1_Shu_1_Ru_4_Kuang_1)
					;
					Geng_4_Da_4_Yi_1_Dan_1_Wei_4_De_1_Shu_1_Ru_4_Kuang_1 = Gai_1_Dan_1_Yvan_2_Ge_2_De_1_Shu_1_Ru_4_Kuang_1;
					Zui_4_Xiao_3_Dan_1_Wei_4_De_1_Shu_1_Ru_4_Kuang_1 = Gai_1_Dan_1_Yvan_2_Ge_2_De_1_Shu_1_Ru_4_Kuang_1;
					Sheng_4_Yv_2_Pai_2_Chu_4_Gao_1_Wei_4_Kuang_1_Shu_4--;
				}//数值显示
				Dui_4_Ying_4_Die_2_Hong_2_Dan_1_Wei_4_Hao_4 = Guo_2_Ji_4_Dan_1_Wei_4_Chang_2_Mu_4_Ci_2_Tou_2_Hao_4;
				if (0 < Guo_2_Ji_4_Dan_1_Wei_4_Chang_2_Mu_4_Ci_2_Tou_2_Hao_4 || Te_4_Shu_1_Dan_1_Wei_4_Hao_4_Shang_4_Xian_4 <= Te_4_Shu_1_Dan_1_Wei_4_Hao_4)
					Guo_2_Ji_4_Dan_1_Wei_4_Chang_2_Mu_4_Ci_2_Tou_2_Hao_4--;
				else Te_4_Shu_1_Dan_1_Wei_4_Hao_4++;
			}
				else
						Gai_1_Dan_1_Yvan_2_Ge_2_De_1_Wen_2_Zi_4
					=
							0<Dui_4_Ying_4_Die_2_Hong_2_Dan_1_Wei_4_Hao_4||0> Guo_2_Ji_4_Dan_1_Wei_4_Chang_2_Mu_4_Ci_2_Tou_2_Hao_4
						?
							0 == Dui_4_Ying_4_Die_2_Hong_2_Dan_1_Wei_4_Hao_4 ? "．" : "，"
						:
								Pan_4_Duan_4_Qi_1_Ke_4_Jie_2_Guo_3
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
			Zai_4_Dan_1_Wei_4_Lie_4_Shang_4 = !Zai_4_Dan_1_Wei_4_Lie_4_Shang_4;
		}//遍历时间表的列。
			if (!Zai_4_Biao_3_Tou_2_Hang_2)
		{
					Shi_2_Jian_1_Chuo_1_Yv_3_Yong_4_Hu_4_Cheng_2_Xian_4_Shi_2_Jian_1_De_1_Hu_4_Zhuan_3
				(
					false
				,
					Zui_4_Xiao_3_Dan_1_Wei_4_De_1_Shu_1_Ru_4_Kuang_1
				,
					Dang_1_Qian_2_Xiang_4_Shi_2_Jian_1_Chuo_1_Zhi_2
				)
			;
			Zui_4_Da_4_Dan_1_Wei_4_De_1_Shu_1_Ru_4_Kuang_1->Gen_1_Jv_4_Zheng_4_Fu_4_Shua_1_Xin_1_Qian_2_Dao_3_Lin_2_She_4_Zhi_4();
			Ben_3_Hang_2_Dui_4_Ying_4_Shi_2_Jian_1_Chuo_1_Xiang_4_Mu_4->Dai_4_Bao_3_Cun_2_Qi_2_Zhi_2_Hang_2_Shou_3_Kuang_1 = Zui_4_Da_4_Dan_1_Wei_4_De_1_Shu_1_Ru_4_Kuang_1;
			//被禁用代码：Ben_3_Hang_2_Dui_4_Ying_4_Shi_2_Jian_1_Chuo_1_Xiang_4_Mu_4->Tiao_2_Shi_4_Yong_4_Wei_3_Kuang_1 = Zui_4_Xiao_3_Dan_1_Wei_4_De_1_Shu_1_Ru_4_Kuang_1;//调试用
		}
		Zai_4_Biao_3_Tou_2_Hang_2 = false;
	}//遍历时间表的行。
	Wen_2_Jian_4_Shi_2_Jian_1_Biao_3->horizontalHeader()->setSectionResizeMode(0,QHeaderView::Interactive);
	//被禁用代码：cout<<"时间表生成完成。" << endl;
}
