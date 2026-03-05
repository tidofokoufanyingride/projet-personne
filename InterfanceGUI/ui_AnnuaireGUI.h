/********************************************************************************
** Form generated from reading UI file 'AnnuaireGUI.ui'
**
** Created by: Qt User Interface Compiler version 5.15.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ANNUAIREGUI_H
#define UI_ANNUAIREGUI_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_AnnuaireGUI
{
public:
    QAction *actionQuitter;
    QAction *actionun_joueur;
    QAction *actionun_entraineur;
    QAction *actionjoueur;
    QAction *actionentraineur;
    QAction *actionSupprimer_une_personne;
    QWidget *centralwidget;
    QTextEdit *affichage;
    QMenuBar *menubar;
    QMenu *menuMenu;
    QMenu *menuAjouter_une_personne_l_annuaire;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *AnnuaireGUI)
    {
        if (AnnuaireGUI->objectName().isEmpty())
            AnnuaireGUI->setObjectName(QString::fromUtf8("AnnuaireGUI"));
        AnnuaireGUI->resize(800, 600);
        actionQuitter = new QAction(AnnuaireGUI);
        actionQuitter->setObjectName(QString::fromUtf8("actionQuitter"));
        actionun_joueur = new QAction(AnnuaireGUI);
        actionun_joueur->setObjectName(QString::fromUtf8("actionun_joueur"));
        actionun_entraineur = new QAction(AnnuaireGUI);
        actionun_entraineur->setObjectName(QString::fromUtf8("actionun_entraineur"));
        actionjoueur = new QAction(AnnuaireGUI);
        actionjoueur->setObjectName(QString::fromUtf8("actionjoueur"));
        actionentraineur = new QAction(AnnuaireGUI);
        actionentraineur->setObjectName(QString::fromUtf8("actionentraineur"));
        actionSupprimer_une_personne = new QAction(AnnuaireGUI);
        actionSupprimer_une_personne->setObjectName(QString::fromUtf8("actionSupprimer_une_personne"));
        centralwidget = new QWidget(AnnuaireGUI);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        affichage = new QTextEdit(centralwidget);
        affichage->setObjectName(QString::fromUtf8("affichage"));
        affichage->setGeometry(QRect(20, 10, 501, 441));
        AnnuaireGUI->setCentralWidget(centralwidget);
        menubar = new QMenuBar(AnnuaireGUI);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 800, 22));
        menuMenu = new QMenu(menubar);
        menuMenu->setObjectName(QString::fromUtf8("menuMenu"));
        menuAjouter_une_personne_l_annuaire = new QMenu(menuMenu);
        menuAjouter_une_personne_l_annuaire->setObjectName(QString::fromUtf8("menuAjouter_une_personne_l_annuaire"));
        AnnuaireGUI->setMenuBar(menubar);
        statusbar = new QStatusBar(AnnuaireGUI);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        AnnuaireGUI->setStatusBar(statusbar);

        menubar->addAction(menuMenu->menuAction());
        menuMenu->addAction(menuAjouter_une_personne_l_annuaire->menuAction());
        menuMenu->addAction(actionSupprimer_une_personne);
        menuMenu->addAction(actionQuitter);
        menuAjouter_une_personne_l_annuaire->addAction(actionun_joueur);
        menuAjouter_une_personne_l_annuaire->addAction(actionun_entraineur);

        retranslateUi(AnnuaireGUI);
        QObject::connect(actionQuitter, SIGNAL(triggered()), AnnuaireGUI, SLOT(close()));
        QObject::connect(actionun_joueur, SIGNAL(triggered()), AnnuaireGUI, SLOT(dialogJoueur()));
        QObject::connect(actionun_entraineur, SIGNAL(triggered()), AnnuaireGUI, SLOT(dialogEntraineur()));
        QObject::connect(actionSupprimer_une_personne, SIGNAL(triggered()), AnnuaireGUI, SLOT(dialogSupprimer()));

        QMetaObject::connectSlotsByName(AnnuaireGUI);
    } // setupUi

    void retranslateUi(QMainWindow *AnnuaireGUI)
    {
        AnnuaireGUI->setWindowTitle(QCoreApplication::translate("AnnuaireGUI", "AnnuaireGUI", nullptr));
        actionQuitter->setText(QCoreApplication::translate("AnnuaireGUI", "Quitter", nullptr));
        actionun_joueur->setText(QCoreApplication::translate("AnnuaireGUI", "un joueur", nullptr));
        actionun_entraineur->setText(QCoreApplication::translate("AnnuaireGUI", "un entraineur", nullptr));
        actionjoueur->setText(QCoreApplication::translate("AnnuaireGUI", "joueur", nullptr));
        actionentraineur->setText(QCoreApplication::translate("AnnuaireGUI", "entraineur", nullptr));
        actionSupprimer_une_personne->setText(QCoreApplication::translate("AnnuaireGUI", "Supprimer une personne", nullptr));
        menuMenu->setTitle(QCoreApplication::translate("AnnuaireGUI", "Menu", nullptr));
        menuAjouter_une_personne_l_annuaire->setTitle(QCoreApplication::translate("AnnuaireGUI", "Ajouter une personne \303\240 l'annuaire", nullptr));
    } // retranslateUi

};

namespace Ui {
    class AnnuaireGUI: public Ui_AnnuaireGUI {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ANNUAIREGUI_H
