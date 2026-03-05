# This file is generated automatically. Do not edit.
# Use project properties -> Build -> Qt -> Expert -> Custom Definitions.
TEMPLATE = app
DESTDIR = dist/Debug/GNU-Linux
TARGET = InterfanceGUI
VERSION = 1.0.0
CONFIG -= debug_and_release app_bundle lib_bundle
CONFIG += debug 
PKGCONFIG +=
QT = core gui widgets
SOURCES += AjouterEntraineur.cpp AjouterJoueur.cpp AnnuaireGUI.cpp main.cpp supprimerPersonne.cpp
HEADERS += AjouterEntraineur.h AjouterJoueur.h AnnuaireGUI.h supprimerPersonne.h
FORMS += AjouterEntraineur.ui AjouterJoueur.ui AnnuaireGUI.ui supprimerPersonne.ui
RESOURCES +=
TRANSLATIONS +=
OBJECTS_DIR = build/Debug/GNU-Linux
MOC_DIR = 
RCC_DIR = 
UI_DIR = 
QMAKE_CC = gcc
QMAKE_CXX = g++
DEFINES += 
INCLUDEPATH += ../Librairie 
LIBS += ../Librairie/dist/Debug/GNU-Linux/liblibrairie.a  
