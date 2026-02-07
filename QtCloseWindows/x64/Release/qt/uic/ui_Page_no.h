/********************************************************************************
** Form generated from reading UI file 'Page_no.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PAGE_NO_H
#define UI_PAGE_NO_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Page_noClass
{
public:
    QLabel *label;
    QPushButton *btn_yes;

    void setupUi(QWidget *Page_noClass)
    {
        if (Page_noClass->objectName().isEmpty())
            Page_noClass->setObjectName("Page_noClass");
        Page_noClass->resize(272, 143);
        Page_noClass->setMinimumSize(QSize(272, 143));
        Page_noClass->setMaximumSize(QSize(272, 143));
        Page_noClass->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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
        label = new QLabel(Page_noClass);
        label->setObjectName("label");
        label->setGeometry(QRect(50, 10, 191, 71));
        QFont font;
        font.setPointSize(15);
        label->setFont(font);
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);
        btn_yes = new QPushButton(Page_noClass);
        btn_yes->setObjectName("btn_yes");
        btn_yes->setGeometry(QRect(100, 100, 81, 24));

        retranslateUi(Page_noClass);

        QMetaObject::connectSlotsByName(Page_noClass);
    } // setupUi

    void retranslateUi(QWidget *Page_noClass)
    {
        Page_noClass->setWindowTitle(QCoreApplication::translate("Page_noClass", "\345\217\226\346\266\210\345\205\263\346\234\272", nullptr));
        label->setText(QCoreApplication::translate("Page_noClass", "\345\267\262\345\217\226\346\266\210\345\205\263\346\234\272\357\274\201", nullptr));
        btn_yes->setText(QCoreApplication::translate("Page_noClass", "\347\241\256\350\256\244", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Page_noClass: public Ui_Page_noClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PAGE_NO_H
