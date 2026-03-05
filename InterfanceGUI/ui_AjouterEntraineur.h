/********************************************************************************
** Form generated from reading UI file 'AjouterEntraineur.ui'
**
** Created by: Qt User Interface Compiler version 5.15.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_AJOUTERENTRAINEUR_H
#define UI_AJOUTERENTRAINEUR_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCalendarWidget>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_AjouterEntraineur
{
public:
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QCalendarWidget *dateEntraineur;
    QLabel *label_4;
    QLabel *label_5;
    QLabel *label_6;
    QComboBox *sexe;
    QLineEdit *nomEntraineur;
    QLineEdit *prenomEntraineur;
    QLineEdit *telEntraineur;
    QLineEdit *RAMQ;
    QPushButton *valider;

    void setupUi(QDialog *AjouterEntraineur)
    {
        if (AjouterEntraineur->objectName().isEmpty())
            AjouterEntraineur->setObjectName(QString::fromUtf8("AjouterEntraineur"));
        AjouterEntraineur->resize(624, 563);
        label = new QLabel(AjouterEntraineur);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(40, 40, 58, 16));
        label_2 = new QLabel(AjouterEntraineur);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(40, 90, 58, 16));
        label_3 = new QLabel(AjouterEntraineur);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(40, 140, 121, 16));
        dateEntraineur = new QCalendarWidget(AjouterEntraineur);
        dateEntraineur->setObjectName(QString::fromUtf8("dateEntraineur"));
        dateEntraineur->setGeometry(QRect(170, 140, 432, 194));
        label_4 = new QLabel(AjouterEntraineur);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(40, 380, 81, 16));
        label_5 = new QLabel(AjouterEntraineur);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setGeometry(QRect(40, 420, 111, 16));
        label_6 = new QLabel(AjouterEntraineur);
        label_6->setObjectName(QString::fromUtf8("label_6"));
        label_6->setGeometry(QRect(40, 470, 58, 16));
        sexe = new QComboBox(AjouterEntraineur);
        sexe->addItem(QString());
        sexe->addItem(QString());
        sexe->setObjectName(QString::fromUtf8("sexe"));
        sexe->setGeometry(QRect(180, 470, 76, 24));
        nomEntraineur = new QLineEdit(AjouterEntraineur);
        nomEntraineur->setObjectName(QString::fromUtf8("nomEntraineur"));
        nomEntraineur->setGeometry(QRect(170, 30, 361, 28));
        prenomEntraineur = new QLineEdit(AjouterEntraineur);
        prenomEntraineur->setObjectName(QString::fromUtf8("prenomEntraineur"));
        prenomEntraineur->setGeometry(QRect(170, 80, 361, 28));
        telEntraineur = new QLineEdit(AjouterEntraineur);
        telEntraineur->setObjectName(QString::fromUtf8("telEntraineur"));
        telEntraineur->setGeometry(QRect(160, 370, 361, 28));
        RAMQ = new QLineEdit(AjouterEntraineur);
        RAMQ->setObjectName(QString::fromUtf8("RAMQ"));
        RAMQ->setGeometry(QRect(160, 410, 361, 28));
        valider = new QPushButton(AjouterEntraineur);
        valider->setObjectName(QString::fromUtf8("valider"));
        valider->setGeometry(QRect(230, 520, 90, 28));

        retranslateUi(AjouterEntraineur);
        QObject::connect(valider, SIGNAL(clicked()), AjouterEntraineur, SLOT(validerEntraineur()));

        QMetaObject::connectSlotsByName(AjouterEntraineur);
    } // setupUi

    void retranslateUi(QDialog *AjouterEntraineur)
    {
        AjouterEntraineur->setWindowTitle(QCoreApplication::translate("AjouterEntraineur", "AjouterEntraineur", nullptr));
        label->setText(QCoreApplication::translate("AjouterEntraineur", "Nom:", nullptr));
        label_2->setText(QCoreApplication::translate("AjouterEntraineur", "Pr\303\251nom:", nullptr));
        label_3->setText(QCoreApplication::translate("AjouterEntraineur", "Date de Naissance:", nullptr));
        label_4->setText(QCoreApplication::translate("AjouterEntraineur", "T\303\251l\303\251phone:", nullptr));
        label_5->setText(QCoreApplication::translate("AjouterEntraineur", "Num\303\251ro de RAMQ:", nullptr));
        label_6->setText(QCoreApplication::translate("AjouterEntraineur", "Sexe:", nullptr));
        sexe->setItemText(0, QCoreApplication::translate("AjouterEntraineur", "F", nullptr));
        sexe->setItemText(1, QCoreApplication::translate("AjouterEntraineur", "M", nullptr));

        valider->setText(QCoreApplication::translate("AjouterEntraineur", "OK", nullptr));
    } // retranslateUi

};

namespace Ui {
    class AjouterEntraineur: public Ui_AjouterEntraineur {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_AJOUTERENTRAINEUR_H
