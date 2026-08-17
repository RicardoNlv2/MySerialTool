#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QSerialPort>  //包含串口头文件
#include <QDateTime>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;

    void InitUI();  //初始化界面控件的内容

private slots:
    void on_openbutton_clicked();

    //槽函数
    void serialReadData();
    void bytesWriteData(qint64 bytes);

    void on_SendButton_clicked();

private:
    Ui::MainWindow *ui;

    //定义串口类的对象
    QSerialPort m_serial;
};
#endif // MAINWINDOW_H
