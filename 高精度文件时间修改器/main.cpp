#include "QtWidgetsApplication.h"
#include <QtWidgets/QApplication>

	int main(int argc, char *argv[])
{
	cout << "本软件启动开始。\n..."<<endl;
	QApplication a(argc, argv);
	QtWidgetsApplication w;
	w.show();
	cout << "本软件启动完成。"<<endl;
	return a.exec();
}
