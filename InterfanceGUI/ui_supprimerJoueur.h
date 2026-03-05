/********************************************************************************
** Form generated from reading UI file 'supprimerJoueur.ui'
**
** Created by: Qt User Interface Compiler version 5.15.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SUPPRIMERJOUEUR_H
#define UI_SUPPRIMERJOUEUR_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>

QT_BEGIN_NAMESPACE

class Ui_supprimerJoueur
{
public:

    void setupUi(QDialog *supprimerJoueur)
    {
        if (supprimerJoueur->objectName().isEmpty())
            supprimerJoueur->setObjectName(QString::fromUtf8("supprimerJoueur"));
        supprimerJoueur->resize(400, 300);

        retranslateUi(supprimerJoueur);

        QMetaObject::connectSlotsByName(supprimerJoueur);
    } // setupUi

    void retranslateUi(QDialog *supprimerJoueur)
    {
        supprimerJoueur->setWindowTitle(QCoreApplication::translate("supprimerJoueur", "supprimerJoueur", nullptr));
    } // retranslateUi

};

namespace Ui {
    class supprimerJoueur: public Ui_supprimerJoueur {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SUPPRIMERJOUEUR_H
