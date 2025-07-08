#ifndef DAN_1_WEN_2_JIAN_4_CAO_1_ZUO_4_MIAN_4_BIAN_4_H
#define DAN_1_WEN_2_JIAN_4_CAO_1_ZUO_4_MIAN_4_BIAN_4_H

#include <QMainWindow>

#include <QRadioButton>
#include <QComboBox>
#include <QTableWidget>
#include <QSpinbox>

namespace Ui {
class Dan_1_Wen_2_Jian_4_Cao_1_Zuo_4_Mian_4_Bian_4;
}

extern const int Ban_4_Tian_1_Xiao_3_Shi_2_Shu_4;

class Dan_1_Wen_2_Jian_4_Cao_1_Zuo_4_Mian_4_Bian_4 : public QMainWindow
{
    Q_OBJECT

    public:
        explicit Dan_1_Wen_2_Jian_4_Cao_1_Zuo_4_Mian_4_Bian_4(QRadioButton* Ge_2_Lin_2_Ni_2_Zhi_4_Shi_2_Xvan_3_Xiang_4_Niu_3, QRadioButton* Ben_3_Di_4_Shi_2_Xvan_3_Xiang_4_Niu_3, QRadioButton* Zi_4_Ding_4_Yi_4_Shi_2_Qv_1_Xvan_3_Xiang_4_Niu_3, QComboBox* Zhe_2_Die_2_Shi_2_Qv_1_Lie_4_Biao_3, QWidget *parent = nullptr);
        ~Dan_1_Wen_2_Jian_4_Cao_1_Zuo_4_Mian_4_Bian_4();
        QTableWidget* Wen_2_Jian_4_Shi_2_Jian_1_Biao_3;

    private:
        Ui::Dan_1_Wen_2_Jian_4_Cao_1_Zuo_4_Mian_4_Bian_4 *ui;

	private slots:
		void Sheng_1_Cheng_2_Shi_2_Jian_1_Biao_3();
};

#endif // DAN_1_WEN_2_JIAN_4_CAO_1_ZUO_4_MIAN_4_BIAN_4_H
