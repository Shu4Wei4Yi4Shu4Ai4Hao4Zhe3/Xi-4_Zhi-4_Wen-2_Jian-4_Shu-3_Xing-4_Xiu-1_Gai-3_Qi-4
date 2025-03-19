#include <windows.h>
#include <iostream>
#include <cstring>
#include <limits>
using namespace std;

#pragma once

#include <QtWidgets/QMainWindow>
#include "ui_QtWidgetsApplication.h"
#include <QtWidgets/QSpinbox>
#include <QFileDialog>

//被禁用代码：using namespace Ui;

	class QtWidgetsApplication : public QMainWindow//被禁用代码：,public Ui::QtWidgetsApplicationClass
{
	Q_OBJECT

	public:
		QtWidgetsApplication(QWidget *parent = nullptr);
		~QtWidgetsApplication();
	
	private:
		Ui::QtWidgetsApplicationClass ui;

	private slots:
		void Lv_3_Xing_2_Gong_4_Wen_2_Jian_4_Xvan_3_Ze_2();
		void Sheng_1_Cheng_2_Shi_2_Jian_1_Biao_3();

	protected:
};
