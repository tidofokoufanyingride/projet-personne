/********************************************************************************
** Form generated from reading UI file 'supprimerPersonne.ui'
**
** Created by: Qt User Interface Compiler version 5.15.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SUPPRIMERPERSONNE_H
#define UI_SUPPRIMERPERSONNE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCalendarWidget>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_supprimerPersonne
{
public:
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QCalendarWidget *datePersonne;
    QLineEdit *prenomPersonne;
    QLineEdit *nomPersonne;
    QPushButton *sup;

    void setupUi(QDialog *supprimerPersonne)
    {
        if (supprimerPersonne->objectName().isEmpty())
            supprimerPersonne->setObjectName(QString::fromUtf8("supprimerPersonne"));
        supprimerPersonne->resize(598, 359);
        label = new QLabel(supprimerPersonne);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(30, 20, 58, 16));
        label_2 = new QLabel(supprimerPersonne);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(30, 70, 58, 16));
        label_3 = new QLabel(supprimerPersonne);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(30, 120, 121, 16));
        datePersonne = new QCalendarWidget(supprimerPersonne);
        datePersonne->setObjectName(QString::fromUtf8("datePersonne"));
        datePersonne->setGeometry(QRect(150, 100, 432, 194));
        prenomPersonne = new QLineEdit(supprimerPersonne);
        prenomPersonne->setObjectName(QString::fromUtf8("prenomPersonne"));
        prenomPersonne->setGeometry(QRect(150, 60, 211, 28));
        nomPersonne = new QLineEdit(supprimerPersonne);
        nomPersonne->setObjectName(QString::fromUtf8("nomPersonne"));
        nomPersonne->setGeometry(QRect(150, 10, 211, 28));
        sup = new QPushButton(supprimerPersonne);
        sup->setObjectName(QString::fromUtf8("sup"));
        sup->setGeometry(QRect(219, 320, 71, 28));

        retranslateUi(supprimerPersonne);
        QObject::connect(sup, SIGNAL(clicked()), supprimerPersonne, SLOT(supprimer()));

        QMetaObject::connectSlotsByName(supprimerPersonne);
    } // setupUi

    void retranslateUi(QDialog *supprimerPersonne)
    {
        supprimerPersonne->setWindowTitle(QCoreApplication::translate("supprimerPersonne", "supprimerPersonne", nullptr));
        label->setText(QCoreApplication::translate("supprimerPersonne", "Nom:", nullptr));
        label_2->setText(QCoreApplication::translate("supprimerPersonne", "Pr\303\251nom:", nullptr));
        label_3->setText(QCoreApplication::translate("supprimerPersonne", "Date de Naissance:", nullptr));
        sup->setText(QCoreApplication::translate("supprimerPersonne", "OK", nullptr));
    } // retranslateUi

};

namespace Ui {
    class supprimerPersonne: public Ui_supprimerPersonne {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SUPPRIMERPERSONNE_H
