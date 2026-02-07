#pragma once

#include <QtWidgets/QWidget>
#include "ui_QtCloseWindows.h"
#include "Page_yes.h"
#include "Page_no.h"

QT_BEGIN_NAMESPACE
namespace Ui { class QtCloseWindowsClass; };
QT_END_NAMESPACE

class QtCloseWindows : public QWidget
{
    Q_OBJECT

public:
    QtCloseWindows(QWidget *parent = nullptr);
    ~QtCloseWindows();
	void initUI();//1

	Page_no* ppage_no = nullptr;//用来保存2个页面的实例化对象的地址
	Page_yes* ppage_yes = nullptr;
public slots:
    void onButtonYes();
	//延迟关闭并且关电脑的槽函数
    void delayCloseAndPrint();
	void onButtonNo();

private:
    Ui::QtCloseWindowsClass *ui;
};

