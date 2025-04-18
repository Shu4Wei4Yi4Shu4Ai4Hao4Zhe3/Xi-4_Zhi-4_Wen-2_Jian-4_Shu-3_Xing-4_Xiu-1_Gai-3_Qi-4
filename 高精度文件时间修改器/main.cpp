#include "QtWidgetsApplication.h"
#include <QtWidgets/QApplication>

	int main(int argc, char *argv[])
{
	//被禁用代码：cout << "本软件启动开始。\n..."<<endl;
	QApplication a(argc, argv);
	QtWidgetsApplication w;
	w.show();
	//被禁用代码：cout << "本软件启动完成。"<<endl;
	return a.exec();
}
