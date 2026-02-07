/********************************************************************************
** Form generated from reading UI file 'QtCloseWindows.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_QTCLOSEWINDOWS_H
#define UI_QTCLOSEWINDOWS_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_QtCloseWindowsClass
{
public:
    QLabel *label_down;
    QLabel *label_ask;
    QPushButton *pushButton_yes;
    QPushButton *pushButton_no;

    void setupUi(QWidget *QtCloseWindowsClass)
    {
        if (QtCloseWindowsClass->objectName().isEmpty())
            QtCloseWindowsClass->setObjectName("QtCloseWindowsClass");
        QtCloseWindowsClass->resize(272, 143);
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font.setBold(true);
        QtCloseWindowsClass->setFont(font);
        QtCloseWindowsClass->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border: 1px solid #666666; /* \345\237\272\347\241\200\350\276\271\346\241\206 */\n"
"    background-color: #f0f0f0; /* \346\255\243\345\270\270\347\212\266\346\200\201\350\203\214\346\231\257\350\211\262\357\274\214\350\264\264\350\277\221\345\216\237\347\224\237 */\n"
"    padding: 5px; /* \345\217\257\351\200\211\357\274\232\345\242\236\345\212\240\345\206\205\350\276\271\350\267\235\357\274\214\346\214\211\351\222\256\346\233\264\347\276\216\350\247\202 */\n"
"    border-radius: 2px; /* \345\217\257\351\200\211\357\274\232\350\275\273\345\276\256\345\234\206\350\247\222\357\274\214\350\264\264\350\277\221\345\216\237\347\224\237\346\240\267\345\274\217 */\n"
"}\n"
"\n"
"/* \351\274\240\346\240\207\346\202\254\345\201\234\347\212\266\346\200\201\357\274\210\345\217\215\351\246\2101\357\274\232\351\274\240\346\240\207\347\247\273\344\270\212\345\216\273\345\217\230\350\211\262\357\274\211 */\n"
"QPushButton:hover {\n"
"    background-color: #e5e5e5; /* \346\257\224\346\255\243\345\270\270"
                        "\347\212\266\346\200\201\346\232\227\344\270\200\347\202\271 */\n"
"    border-color: #555555; /* \350\276\271\346\241\206\347\225\245\346\267\261 */\n"
"}\n"
"\n"
"/* \351\274\240\346\240\207\346\214\211\344\270\213\347\212\266\346\200\201\357\274\210\345\217\215\351\246\2102\357\274\232\347\202\271\345\207\273\346\227\266\345\217\230\350\211\262\357\274\211 */\n"
"QPushButton:pressed {\n"
"    background-color: #d0d0d0; /* \346\257\224\346\202\254\345\201\234\347\212\266\346\200\201\346\233\264\346\232\227 */\n"
"    border-color: #444444; /* \350\276\271\346\241\206\346\233\264\346\267\261 */\n"
"    /* \345\217\257\351\200\211\357\274\232\346\214\211\344\270\213\346\227\266\350\275\273\345\276\256\345\201\217\347\247\273\357\274\214\346\250\241\346\213\237\346\214\211\345\216\213\346\204\237 */\n"
"    padding-left: 6px;\n"
"    padding-top: 6px;\n"
"}\n"
"\n"
""));
        label_down = new QLabel(QtCloseWindowsClass);
        label_down->setObjectName("label_down");
        label_down->setGeometry(QRect(70, 120, 141, 20));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("Arial")});
        font1.setBold(false);
        label_down->setFont(font1);
        label_down->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_ask = new QLabel(QtCloseWindowsClass);
        label_ask->setObjectName("label_ask");
        label_ask->setGeometry(QRect(105, 20, 61, 20));
        label_ask->setFont(font);
        label_ask->setAlignment(Qt::AlignmentFlag::AlignCenter);
        pushButton_yes = new QPushButton(QtCloseWindowsClass);
        pushButton_yes->setObjectName("pushButton_yes");
        pushButton_yes->setGeometry(QRect(20, 60, 91, 31));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("\345\256\213\344\275\223")});
        font2.setBold(false);
        pushButton_yes->setFont(font2);
        pushButton_yes->setStyleSheet(QString::fromUtf8("color: rgb(255, 0, 0);"));
        pushButton_no = new QPushButton(QtCloseWindowsClass);
        pushButton_no->setObjectName("pushButton_no");
        pushButton_no->setGeometry(QRect(160, 60, 91, 31));
        pushButton_no->setFont(font2);

        retranslateUi(QtCloseWindowsClass);

        QMetaObject::connectSlotsByName(QtCloseWindowsClass);
    } // setupUi

    void retranslateUi(QWidget *QtCloseWindowsClass)
    {
        QtCloseWindowsClass->setWindowTitle(QCoreApplication::translate("QtCloseWindowsClass", "\345\205\263\346\234\272", nullptr));
        label_down->setText(QCoreApplication::translate("QtCloseWindowsClass", "Made by ChangEnming", nullptr));
        label_ask->setText(QCoreApplication::translate("QtCloseWindowsClass", "\347\241\256\350\256\244\345\205\263\346\234\272", nullptr));
        pushButton_yes->setText(QCoreApplication::translate("QtCloseWindowsClass", "\347\241\256\350\256\244", nullptr));
        pushButton_no->setText(QCoreApplication::translate("QtCloseWindowsClass", "\345\217\226\346\266\210", nullptr));
    } // retranslateUi

};

namespace Ui {
    class QtCloseWindowsClass: public Ui_QtCloseWindowsClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_QTCLOSEWINDOWS_H
