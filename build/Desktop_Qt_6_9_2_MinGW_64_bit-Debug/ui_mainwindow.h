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
    QVBoxLayout *verticalLayout_2;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QLabel *labelSourceCountry;
    QComboBox *comboBoxSourceCountry;
    QSpacerItem *verticalSpacer;
    QHBoxLayout *horizontalLayout_2;
    QLabel *labelDestinationCountry;
    QComboBox *comboBoxDestinationCountry;
    QSpacerItem *verticalSpacer_2;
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
        MainWindow->resize(609, 322);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        verticalLayout_2 = new QVBoxLayout(centralwidget);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        labelSourceCountry = new QLabel(centralwidget);
        labelSourceCountry->setObjectName("labelSourceCountry");
        labelSourceCountry->setMinimumSize(QSize(200, 0));
        labelSourceCountry->setMaximumSize(QSize(200, 16777215));
        QFont font;
        font.setPointSize(12);
        labelSourceCountry->setFont(font);

        horizontalLayout->addWidget(labelSourceCountry);

        comboBoxSourceCountry = new QComboBox(centralwidget);
        comboBoxSourceCountry->setObjectName("comboBoxSourceCountry");
        comboBoxSourceCountry->setMinimumSize(QSize(0, 30));
        comboBoxSourceCountry->setMaximumSize(QSize(16777215, 30));

        horizontalLayout->addWidget(comboBoxSourceCountry);


        verticalLayout->addLayout(horizontalLayout);

        verticalSpacer = new QSpacerItem(20, 25, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Fixed);

        verticalLayout->addItem(verticalSpacer);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        labelDestinationCountry = new QLabel(centralwidget);
        labelDestinationCountry->setObjectName("labelDestinationCountry");
        labelDestinationCountry->setMinimumSize(QSize(200, 0));
        labelDestinationCountry->setMaximumSize(QSize(200, 16777215));
        labelDestinationCountry->setFont(font);

        horizontalLayout_2->addWidget(labelDestinationCountry);

        comboBoxDestinationCountry = new QComboBox(centralwidget);
        comboBoxDestinationCountry->setObjectName("comboBoxDestinationCountry");
        comboBoxDestinationCountry->setMinimumSize(QSize(0, 30));
        comboBoxDestinationCountry->setMaximumSize(QSize(16777215, 30));

        horizontalLayout_2->addWidget(comboBoxDestinationCountry);


        verticalLayout->addLayout(horizontalLayout_2);

        verticalSpacer_2 = new QSpacerItem(20, 25, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Fixed);

        verticalLayout->addItem(verticalSpacer_2);

        buttonGetRate = new QPushButton(centralwidget);
        buttonGetRate->setObjectName("buttonGetRate");
        buttonGetRate->setMaximumSize(QSize(100, 16777215));

        verticalLayout->addWidget(buttonGetRate);


        verticalLayout_2->addLayout(verticalLayout);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        labelExRate = new QLabel(centralwidget);
        labelExRate->setObjectName("labelExRate");
        QFont font1;
        font1.setPointSize(20);
        font1.setBold(true);
        labelExRate->setFont(font1);

        horizontalLayout_3->addWidget(labelExRate);

        horizontalSpacer = new QSpacerItem(37, 17, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer);


        verticalLayout_2->addLayout(horizontalLayout_3);

        verticalSpacer_3 = new QSpacerItem(28, 122, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_2->addItem(verticalSpacer_3);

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
        buttonGetRate->setText(QCoreApplication::translate("MainWindow", "GetRate", nullptr));
        labelExRate->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
