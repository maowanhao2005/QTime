#include <QCoreApplication>
#include<QDebug>
#include <QTimer>

class Printer :public QObject{
public:
slots
    void print(){
        qDebug()<<"触发输出"<<++count<<"次";
    }

private:
    int count = 0;
};

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    QTimer timer;

    timer.setInterval(1000);

    timer.start();

    Printer printer;

    QObject::connect(&timer,&QTimer::timeout,&printer,&Printer::print);
    return a.exec();
}
