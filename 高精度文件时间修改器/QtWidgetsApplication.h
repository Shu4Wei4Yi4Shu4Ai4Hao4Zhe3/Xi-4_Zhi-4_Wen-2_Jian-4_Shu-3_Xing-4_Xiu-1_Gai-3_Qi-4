#include <windows.h>
#include <iostream>
#include <cstring>
#include <limits>
#include<functional>
using namespace std;

#pragma once

#include <QtWidgets/QMainWindow>
#include "ui_QtWidgetsApplication.h"
#include <QtWidgets/QSpinbox>
#include <QFileDialog>

	class QtWidgetsApplication : public QMainWindow
		{
			//被禁用代码：Q_OBJECT

			public:
				QtWidgetsApplication(QWidget *parent = nullptr);
				~QtWidgetsApplication();
	
			private:
				Ui::QtWidgetsApplicationClass ui;
				void Du_2_Qv_3_Wen_2_Jian_4_Shi_2_Jian_1(QRadioButton*, std::function<BOOL(const FILETIME*, LPFILETIME)> Zhuan_3_Huan_4_Fang_1_Shi_4);

			private slots:
				void Lv_3_Xing_2_Gong_4_Wen_2_Jian_4_Xvan_3_Ze_2();
				void Sheng_1_Cheng_2_Shi_2_Jian_1_Biao_3();

			protected:
		}
;
