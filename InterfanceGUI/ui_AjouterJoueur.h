/********************************************************************************
** Form generated from reading UI file 'AjouterJoueur.ui'
**
** Created by: Qt User Interface Compiler version 5.15.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_AJOUTERJOUEUR_H
#define UI_AJOUTERJOUEUR_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCalendarWidget>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_AjouterJoueur
{
public:
    QLabel *label;
    QLineEdit *nomJoueur;
    QLabel *label_2;
    QLineEdit *prenomJoueur;
    QLabel *label_3;
    QLabel *label_4;
    QLineEdit *telJoueur;
    QLabel *label_5;
    QPushButton *validjoueur;
    QComboBox *position;
    QCalendarWidget *dateJoueur;

    void setupUi(QDialog *AjouterJoueur)
    {
        if (AjouterJoueur->objectName().isEmpty())
            AjouterJoueur->setObjectName(QString::fromUtf8("AjouterJoueur"));
        AjouterJoueur->resize(628, 586);
        label = new QLabel(AjouterJoueur);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(40, 40, 51, 31));
        nomJoueur = new QLineEdit(AjouterJoueur);
        nomJoueur->setObjectName(QString::fromUtf8("nomJoueur"));
        nomJoueur->setGeometry(QRect(160, 40, 371, 28));
        label_2 = new QLabel(AjouterJoueur);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(40, 90, 58, 16));
        prenomJoueur = new QLineEdit(AjouterJoueur);
        prenomJoueur->setObjectName(QString::fromUtf8("prenomJoueur"));
        prenomJoueur->setGeometry(QRect(160, 80, 371, 28));
        label_3 = new QLabel(AjouterJoueur);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(40, 150, 131, 16));
        label_4 = new QLabel(AjouterJoueur);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(40, 410, 81, 16));
        telJoueur = new QLineEdit(AjouterJoueur);
        telJoueur->setObjectName(QString::fromUtf8("telJoueur"));
        telJoueur->setGeometry(QRect(160, 400, 191, 28));
        label_5 = new QLabel(AjouterJoueur);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setGeometry(QRect(40, 470, 58, 16));
        validjoueur = new QPushButton(AjouterJoueur);
        validjoueur->setObjectName(QString::fromUtf8("validjoueur"));
        validjoueur->setGeometry(QRect(230, 520, 81, 28));
        position = new QComboBox(AjouterJoueur);
        position->addItem(QString());
        position->addItem(QString());
        position->addItem(QString());
        position->setObjectName(QString::fromUtf8("position"));
        position->setGeometry(QRect(160, 460, 111, 24));
        dateJoueur = new QCalendarWidget(AjouterJoueur);
        dateJoueur->setObjectName(QString::fromUtf8("dateJoueur"));
        dateJoueur->setGeometry(QRect(160, 140, 432, 194));

        retranslateUi(AjouterJoueur);
        QObject::connect(validjoueur, SIGNAL(clicked()), AjouterJoueur, SLOT(validerJoueur()));

        QMetaObject::connectSlotsByName(AjouterJoueur);
    } // setupUi

    void retranslateUi(QDialog *AjouterJoueur)
    {
        AjouterJoueur->setWindowTitle(QCoreApplication::translate("AjouterJoueur", "AjouterJoueur", nullptr));
        label->setText(QCoreApplication::translate("AjouterJoueur", "Nom:", nullptr));
        label_2->setText(QCoreApplication::translate("AjouterJoueur", "Pr\303\251nom:", nullptr));
        label_3->setText(QCoreApplication::translate("AjouterJoueur", "Date de Naissance:", nullptr));
        label_4->setText(QCoreApplication::translate("AjouterJoueur", "T\303\251l\303\251phone:", nullptr));
        label_5->setText(QCoreApplication::translate("AjouterJoueur", "Position:", nullptr));
        validjoueur->setText(QCoreApplication::translate("AjouterJoueur", "OK", nullptr));
        position->setItemText(0, QCoreApplication::translate("AjouterJoueur", "centre", nullptr));
        position->setItemText(1, QCoreApplication::translate("AjouterJoueur", "gardien", nullptr));
        position->setItemText(2, QCoreApplication::translate("AjouterJoueur", "ailier", nullptr));

    } // retranslateUi

};

namespace Ui {
    class AjouterJoueur: public Ui_AjouterJoueur {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_AJOUTERJOUEUR_H
