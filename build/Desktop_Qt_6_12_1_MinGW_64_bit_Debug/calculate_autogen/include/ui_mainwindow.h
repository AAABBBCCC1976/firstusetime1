/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.12.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QLineEdit *mainlineEdit;
    QWidget *widget;
    QGridLayout *gridLayout;
    QPushButton *rightButton;
    QPushButton *addButton;
    QPushButton *equalButton;
    QPushButton *fourButton;
    QPushButton *sevenButton;
    QPushButton *eightButton;
    QPushButton *twoButton;
    QPushButton *sixButton;
    QPushButton *leftButton;
    QPushButton *zeroButton;
    QPushButton *nineButton;
    QPushButton *multiButton;
    QPushButton *divButton;
    QPushButton *threeButton;
    QPushButton *oneButton;
    QPushButton *clearButton;
    QPushButton *delButton;
    QPushButton *fiveButton;
    QPushButton *subButton;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(260, 368);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        mainlineEdit = new QLineEdit(centralwidget);
        mainlineEdit->setObjectName("mainlineEdit");
        mainlineEdit->setGeometry(QRect(10, 10, 230, 50));
        mainlineEdit->setMinimumSize(QSize(230, 50));
        mainlineEdit->setMaximumSize(QSize(230, 50));
        widget = new QWidget(centralwidget);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(10, 70, 230, 267));
        gridLayout = new QGridLayout(widget);
        gridLayout->setObjectName("gridLayout");
        gridLayout->setContentsMargins(0, 0, 0, 0);
        rightButton = new QPushButton(widget);
        rightButton->setObjectName("rightButton");
        rightButton->setMinimumSize(QSize(40, 40));
        rightButton->setMaximumSize(QSize(40, 40));

        gridLayout->addWidget(rightButton, 4, 2, 1, 1);

        addButton = new QPushButton(widget);
        addButton->setObjectName("addButton");
        addButton->setMinimumSize(QSize(40, 40));
        addButton->setMaximumSize(QSize(40, 40));

        gridLayout->addWidget(addButton, 0, 1, 1, 1);

        equalButton = new QPushButton(widget);
        equalButton->setObjectName("equalButton");
        equalButton->setMinimumSize(QSize(40, 90));
        equalButton->setMaximumSize(QSize(40, 90));

        gridLayout->addWidget(equalButton, 3, 3, 2, 1);

        fourButton = new QPushButton(widget);
        fourButton->setObjectName("fourButton");
        fourButton->setMinimumSize(QSize(40, 40));
        fourButton->setMaximumSize(QSize(40, 40));

        gridLayout->addWidget(fourButton, 2, 0, 1, 1);

        sevenButton = new QPushButton(widget);
        sevenButton->setObjectName("sevenButton");
        sevenButton->setMinimumSize(QSize(40, 40));
        sevenButton->setMaximumSize(QSize(40, 40));

        gridLayout->addWidget(sevenButton, 1, 0, 1, 1);

        eightButton = new QPushButton(widget);
        eightButton->setObjectName("eightButton");
        eightButton->setMinimumSize(QSize(40, 40));
        eightButton->setMaximumSize(QSize(40, 40));

        gridLayout->addWidget(eightButton, 1, 1, 1, 1);

        twoButton = new QPushButton(widget);
        twoButton->setObjectName("twoButton");
        twoButton->setMinimumSize(QSize(40, 40));
        twoButton->setMaximumSize(QSize(40, 40));

        gridLayout->addWidget(twoButton, 3, 1, 1, 1);

        sixButton = new QPushButton(widget);
        sixButton->setObjectName("sixButton");
        sixButton->setMinimumSize(QSize(40, 40));
        sixButton->setMaximumSize(QSize(40, 40));

        gridLayout->addWidget(sixButton, 2, 2, 1, 1);

        leftButton = new QPushButton(widget);
        leftButton->setObjectName("leftButton");
        leftButton->setMinimumSize(QSize(40, 40));
        leftButton->setMaximumSize(QSize(40, 40));

        gridLayout->addWidget(leftButton, 4, 0, 1, 1);

        zeroButton = new QPushButton(widget);
        zeroButton->setObjectName("zeroButton");
        zeroButton->setMinimumSize(QSize(40, 40));
        zeroButton->setMaximumSize(QSize(40, 40));

        gridLayout->addWidget(zeroButton, 4, 1, 1, 1);

        nineButton = new QPushButton(widget);
        nineButton->setObjectName("nineButton");
        nineButton->setMinimumSize(QSize(40, 40));
        nineButton->setMaximumSize(QSize(40, 40));

        gridLayout->addWidget(nineButton, 1, 2, 1, 1);

        multiButton = new QPushButton(widget);
        multiButton->setObjectName("multiButton");
        multiButton->setMinimumSize(QSize(40, 40));
        multiButton->setMaximumSize(QSize(40, 40));

        gridLayout->addWidget(multiButton, 1, 3, 1, 1);

        divButton = new QPushButton(widget);
        divButton->setObjectName("divButton");
        divButton->setMinimumSize(QSize(40, 40));
        divButton->setMaximumSize(QSize(40, 40));

        gridLayout->addWidget(divButton, 2, 3, 1, 1);

        threeButton = new QPushButton(widget);
        threeButton->setObjectName("threeButton");
        threeButton->setMinimumSize(QSize(40, 40));
        threeButton->setMaximumSize(QSize(40, 40));

        gridLayout->addWidget(threeButton, 3, 2, 1, 1);

        oneButton = new QPushButton(widget);
        oneButton->setObjectName("oneButton");
        oneButton->setMinimumSize(QSize(40, 40));
        oneButton->setMaximumSize(QSize(40, 40));

        gridLayout->addWidget(oneButton, 3, 0, 1, 1);

        clearButton = new QPushButton(widget);
        clearButton->setObjectName("clearButton");
        clearButton->setMinimumSize(QSize(40, 40));
        clearButton->setMaximumSize(QSize(40, 40));

        gridLayout->addWidget(clearButton, 0, 0, 1, 1);

        delButton = new QPushButton(widget);
        delButton->setObjectName("delButton");
        delButton->setMinimumSize(QSize(40, 40));
        delButton->setMaximumSize(QSize(40, 40));

        gridLayout->addWidget(delButton, 0, 3, 1, 1);

        fiveButton = new QPushButton(widget);
        fiveButton->setObjectName("fiveButton");
        fiveButton->setMinimumSize(QSize(40, 40));
        fiveButton->setMaximumSize(QSize(40, 40));

        gridLayout->addWidget(fiveButton, 2, 1, 1, 1);

        subButton = new QPushButton(widget);
        subButton->setObjectName("subButton");
        subButton->setMinimumSize(QSize(40, 40));
        subButton->setMaximumSize(QSize(40, 40));

        gridLayout->addWidget(subButton, 0, 2, 1, 1);

        MainWindow->setCentralWidget(centralwidget);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        rightButton->setText(QCoreApplication::translate("MainWindow", ")", nullptr));
        addButton->setText(QCoreApplication::translate("MainWindow", "+", nullptr));
        equalButton->setText(QCoreApplication::translate("MainWindow", "=", nullptr));
        fourButton->setText(QCoreApplication::translate("MainWindow", "4", nullptr));
        sevenButton->setText(QCoreApplication::translate("MainWindow", "7", nullptr));
        eightButton->setText(QCoreApplication::translate("MainWindow", "8", nullptr));
        twoButton->setText(QCoreApplication::translate("MainWindow", "2", nullptr));
        sixButton->setText(QCoreApplication::translate("MainWindow", "6", nullptr));
        leftButton->setText(QCoreApplication::translate("MainWindow", "(", nullptr));
        zeroButton->setText(QCoreApplication::translate("MainWindow", "0", nullptr));
        nineButton->setText(QCoreApplication::translate("MainWindow", "9", nullptr));
        multiButton->setText(QCoreApplication::translate("MainWindow", "*", nullptr));
        divButton->setText(QCoreApplication::translate("MainWindow", "/", nullptr));
        threeButton->setText(QCoreApplication::translate("MainWindow", "3", nullptr));
        oneButton->setText(QCoreApplication::translate("MainWindow", "1", nullptr));
        clearButton->setText(QCoreApplication::translate("MainWindow", "C", nullptr));
        delButton->setText(QCoreApplication::translate("MainWindow", "D", nullptr));
        fiveButton->setText(QCoreApplication::translate("MainWindow", "5", nullptr));
        subButton->setText(QCoreApplication::translate("MainWindow", "-", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
