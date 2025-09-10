/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QWidget *widget;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QLabel *labelSourceCountry;
    QComboBox *comboBoxSourceCountry;
    QSpacerItem *verticalSpacer;
    QHBoxLayout *horizontalLayout_2;
    QLabel *labelDestinationCountry;
    QComboBox *comboBoxDestinationCountry;
    QSpacerItem *verticalSpacer_2;
    QHBoxLayout *horizontalLayout_4;
    QLabel *label;
    QDoubleSpinBox *dSBAmountToConvert;
    QSpacerItem *verticalSpacer_4;
    QPushButton *buttonGetRate;
    QHBoxLayout *horizontalLayout_3;
    QLabel *labelExRate;
    QSpacerItem *horizontalSpacer;
    QSpacerItem *verticalSpacer_3;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(629, 380);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        widget = new QWidget(centralwidget);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(8, 8, 611, 341));
        verticalLayout = new QVBoxLayout(widget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        labelSourceCountry = new QLabel(widget);
        labelSourceCountry->setObjectName("labelSourceCountry");
        labelSourceCountry->setMinimumSize(QSize(200, 0));
        labelSourceCountry->setMaximumSize(QSize(200, 16777215));
        QFont font;
        font.setPointSize(12);
        labelSourceCountry->setFont(font);

        horizontalLayout->addWidget(labelSourceCountry);

        comboBoxSourceCountry = new QComboBox(widget);
        comboBoxSourceCountry->setObjectName("comboBoxSourceCountry");
        comboBoxSourceCountry->setMinimumSize(QSize(0, 30));
        comboBoxSourceCountry->setMaximumSize(QSize(16777215, 30));

        horizontalLayout->addWidget(comboBoxSourceCountry);


        verticalLayout->addLayout(horizontalLayout);

        verticalSpacer = new QSpacerItem(20, 25, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Fixed);

        verticalLayout->addItem(verticalSpacer);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        labelDestinationCountry = new QLabel(widget);
        labelDestinationCountry->setObjectName("labelDestinationCountry");
        labelDestinationCountry->setMinimumSize(QSize(200, 0));
        labelDestinationCountry->setMaximumSize(QSize(200, 16777215));
        labelDestinationCountry->setFont(font);

        horizontalLayout_2->addWidget(labelDestinationCountry);

        comboBoxDestinationCountry = new QComboBox(widget);
        comboBoxDestinationCountry->setObjectName("comboBoxDestinationCountry");
        comboBoxDestinationCountry->setMinimumSize(QSize(0, 30));
        comboBoxDestinationCountry->setMaximumSize(QSize(16777215, 30));

        horizontalLayout_2->addWidget(comboBoxDestinationCountry);


        verticalLayout->addLayout(horizontalLayout_2);

        verticalSpacer_2 = new QSpacerItem(20, 25, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Fixed);

        verticalLayout->addItem(verticalSpacer_2);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        label = new QLabel(widget);
        label->setObjectName("label");
        label->setMinimumSize(QSize(200, 0));
        label->setMaximumSize(QSize(200, 16777215));
        label->setFont(font);

        horizontalLayout_4->addWidget(label);

        dSBAmountToConvert = new QDoubleSpinBox(widget);
        dSBAmountToConvert->setObjectName("dSBAmountToConvert");
        dSBAmountToConvert->setMinimumSize(QSize(0, 30));
        dSBAmountToConvert->setMaximumSize(QSize(16777215, 30));

        horizontalLayout_4->addWidget(dSBAmountToConvert);


        verticalLayout->addLayout(horizontalLayout_4);

        verticalSpacer_4 = new QSpacerItem(20, 25, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Fixed);

        verticalLayout->addItem(verticalSpacer_4);

        buttonGetRate = new QPushButton(widget);
        buttonGetRate->setObjectName("buttonGetRate");
        buttonGetRate->setMaximumSize(QSize(150, 16777215));

        verticalLayout->addWidget(buttonGetRate);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        labelExRate = new QLabel(widget);
        labelExRate->setObjectName("labelExRate");
        QFont font1;
        font1.setPointSize(20);
        font1.setBold(true);
        labelExRate->setFont(font1);

        horizontalLayout_3->addWidget(labelExRate);

        horizontalSpacer = new QSpacerItem(37, 17, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer);


        verticalLayout->addLayout(horizontalLayout_3);

        verticalSpacer_3 = new QSpacerItem(25, 39, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout->addItem(verticalSpacer_3);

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
        labelSourceCountry->setText(QCoreApplication::translate("MainWindow", "Source Country", nullptr));
        labelDestinationCountry->setText(QCoreApplication::translate("MainWindow", "Destination Country", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Exchange Amount", nullptr));
        buttonGetRate->setText(QCoreApplication::translate("MainWindow", "Get Converted Amount", nullptr));
        labelExRate->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
