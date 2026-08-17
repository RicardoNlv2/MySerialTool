#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    InitUI();
}

void MainWindow::serialReadData(){
    //读取串口的数据
    QByteArray arr = m_serial.readAll();

    //字节数组转为字符串
    QString text= QString(arr);

    //加上时间
    QDateTime current_date_time = QDateTime::currentDateTime();
    QString t = current_date_time.toString("yyyy-MM-dd hh:mm:ss:zzz:");

    //追加到末尾
    ui->recvTextEdit->appendPlainText("\n"+t+text);

}
void MainWindow::bytesWriteData(qint64 bytes){
    ui->statusbar->showMessage(QStringLiteral("发送了%1字节！").arg(bytes),5000);
}

void MainWindow::InitUI(){
    // 端口名称，预置10个串口
    for(int i=1; i<=10; ++i){
        ui->portName->addItem(QString("COM%1").arg(i));
    }

    //波特率
    ui->baudRate->addItem("1200",QSerialPort::Baud1200);
    ui->baudRate->addItem("2400",QSerialPort::Baud2400);
    ui->baudRate->addItem("4800",QSerialPort::Baud4800);
    ui->baudRate->addItem("9600",QSerialPort::Baud9600);
    ui->baudRate->addItem("19200",QSerialPort::Baud19200);
    ui->baudRate->addItem("38400",QSerialPort::Baud38400);
    ui->baudRate->addItem("57600",QSerialPort::Baud57600);
    ui->baudRate->addItem("115200",QSerialPort::Baud115200);

    //数据位
    ui->dataBite->addItem("5",QSerialPort::Data5);
    ui->dataBite->addItem("6",QSerialPort::Data6);
    ui->dataBite->addItem("7",QSerialPort::Data7);
    ui->dataBite->addItem("8",QSerialPort::Data8);

    //奇偶校验
    ui->parity->addItem("无",QSerialPort::NoParity);
    ui->parity->addItem("偶",QSerialPort::EvenParity);
    ui->parity->addItem("奇",QSerialPort::OddParity);
    ui->parity->addItem("空格",QSerialPort::SpaceParity);
    ui->parity->addItem("掩码",QSerialPort::MarkParity);

    //停止位
    ui->Stopbits->addItem("1",QSerialPort::OneStop);
    ui->Stopbits->addItem("1.5",QSerialPort::OneAndHalfStop);
    ui->Stopbits->addItem("2",QSerialPort::TwoStop);

    //流控制
    ui->flowControl->addItem("无",QSerialPort::NoFlowControl);
    ui->flowControl->addItem("硬件",QSerialPort::HardwareControl);
    ui->flowControl->addItem("软件",QSerialPort::SoftwareControl);

    //连接有信号到来的信号与槽
    connect(&m_serial,&QSerialPort::readyRead,this,&MainWindow::serialReadData);

    //连接数据发送后的信号槽
    connect(&m_serial,&QSerialPort::bytesWritten,this,&MainWindow::bytesWriteData);
}



MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_openbutton_clicked()
{
    QString text= ui->openbutton->text();

    if (text == QStringLiteral("打开串口")){

        //设置串口的各种参数
        m_serial.setPortName(ui->portName->currentText());
        m_serial.setBaudRate(ui->baudRate->currentData().toInt());
        m_serial.setParity((QSerialPort::Parity)ui->parity->currentData().toInt());
        m_serial.setDataBits((QSerialPort::DataBits)ui->dataBite->currentData().toInt());
        m_serial.setStopBits((QSerialPort::StopBits)ui->Stopbits->currentData().toInt());
        m_serial.setFlowControl((QSerialPort::FlowControl)ui->flowControl->currentData().toInt());


        //打开串口
        bool ret = m_serial.open(QIODevice::ReadWrite);


        if (ret){
            //打开后禁止参数更改
            ui->groupBox->setEnabled(false);

            //切换按钮文本
            ui->openbutton->setText(QStringLiteral("关闭串口"));
        }
        else{
            //打开失败
            ui->statusbar->showMessage(m_serial.errorString() + " (error code: " + QString::number(m_serial.error()) + ")");
        }

    }
    else{
        //关闭串口
        m_serial.close();

        //打开参数更改
        ui->groupBox->setEnabled(true);

        ui->openbutton->setText(QStringLiteral("打开串口"));
    }
}


void MainWindow::on_SendButton_clicked(){
    QByteArray data = ui->SendTextEdit->toPlainText().toUtf8();

    //向串口写入数据
    m_serial.write(data);
}

