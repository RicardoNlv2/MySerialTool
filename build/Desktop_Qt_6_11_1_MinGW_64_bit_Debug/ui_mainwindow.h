/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPlainTextEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QGroupBox *groupBox;
    QLabel *label;
    QComboBox *portName;
    QLabel *label_2;
    QComboBox *baudRate;
    QLabel *label_3;
    QComboBox *dataBite;
    QLabel *label_4;
    QComboBox *parity;
    QLabel *label_5;
    QComboBox *Stopbits;
    QLabel *label_6;
    QComboBox *flowControl;
    QCheckBox *checkBox;
    QLineEdit *TimelineEdit;
    QLabel *label_7;
    QPlainTextEdit *SendTextEdit;
    QPlainTextEdit *recvTextEdit;
    QPushButton *openbutton;
    QPushButton *SendButton;
    QStatusBar *statusbar;
    QMenuBar *menubar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(872, 657);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        groupBox = new QGroupBox(centralwidget);
        groupBox->setObjectName("groupBox");
        groupBox->setGeometry(QRect(20, 30, 231, 351));
        label = new QLabel(groupBox);
        label->setObjectName("label");
        label->setGeometry(QRect(30, 46, 54, 20));
        portName = new QComboBox(groupBox);
        portName->setObjectName("portName");
        portName->setGeometry(QRect(90, 40, 91, 24));
        label_2 = new QLabel(groupBox);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(30, 70, 54, 20));
        baudRate = new QComboBox(groupBox);
        baudRate->setObjectName("baudRate");
        baudRate->setGeometry(QRect(90, 70, 91, 24));
        label_3 = new QLabel(groupBox);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(30, 110, 54, 20));
        dataBite = new QComboBox(groupBox);
        dataBite->setObjectName("dataBite");
        dataBite->setGeometry(QRect(90, 110, 91, 24));
        label_4 = new QLabel(groupBox);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(20, 160, 71, 20));
        parity = new QComboBox(groupBox);
        parity->setObjectName("parity");
        parity->setGeometry(QRect(97, 160, 91, 24));
        label_5 = new QLabel(groupBox);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(30, 210, 54, 20));
        Stopbits = new QComboBox(groupBox);
        Stopbits->setObjectName("Stopbits");
        Stopbits->setGeometry(QRect(90, 210, 91, 24));
        label_6 = new QLabel(groupBox);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(30, 260, 54, 20));
        flowControl = new QComboBox(groupBox);
        flowControl->setObjectName("flowControl");
        flowControl->setGeometry(QRect(90, 260, 91, 24));
        checkBox = new QCheckBox(groupBox);
        checkBox->setObjectName("checkBox");
        checkBox->setGeometry(QRect(10, 300, 80, 21));
        TimelineEdit = new QLineEdit(groupBox);
        TimelineEdit->setObjectName("TimelineEdit");
        TimelineEdit->setGeometry(QRect(80, 300, 91, 21));
        label_7 = new QLabel(groupBox);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(180, 300, 54, 16));
        SendTextEdit = new QPlainTextEdit(centralwidget);
        SendTextEdit->setObjectName("SendTextEdit");
        SendTextEdit->setGeometry(QRect(310, 410, 521, 171));
        recvTextEdit = new QPlainTextEdit(centralwidget);
        recvTextEdit->setObjectName("recvTextEdit");
        recvTextEdit->setGeometry(QRect(310, 40, 521, 341));
        openbutton = new QPushButton(centralwidget);
        openbutton->setObjectName("openbutton");
        openbutton->setGeometry(QRect(20, 410, 81, 24));
        SendButton = new QPushButton(centralwidget);
        SendButton->setObjectName("SendButton");
        SendButton->setGeometry(QRect(20, 450, 81, 24));
        MainWindow->setCentralWidget(centralwidget);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 872, 21));
        MainWindow->setMenuBar(menubar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "\344\270\262\345\217\243\345\267\245\345\205\267", nullptr));
        groupBox->setTitle(QCoreApplication::translate("MainWindow", "\344\270\262\345\217\243\345\217\202\346\225\260\350\256\276\347\275\256", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "\347\253\257\345\217\243\345\220\215\347\247\260", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "\346\263\242\347\211\271\347\216\207", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "\346\225\260\346\215\256\344\275\215", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "\345\245\207\345\201\266\346\240\241\351\252\214\344\275\215", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "\345\201\234\346\255\242\344\275\215", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "\346\265\201\346\216\247\345\210\266", nullptr));
        checkBox->setText(QCoreApplication::translate("MainWindow", "\345\256\232\346\227\266\345\217\221\351\200\201", nullptr));
        label_7->setText(QCoreApplication::translate("MainWindow", "ms/\346\254\241", nullptr));
        openbutton->setText(QCoreApplication::translate("MainWindow", "\346\211\223\345\274\200\344\270\262\345\217\243", nullptr));
        SendButton->setText(QCoreApplication::translate("MainWindow", "\345\217\221\351\200\201", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
