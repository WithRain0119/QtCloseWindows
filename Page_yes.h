#pragma once

#include <QWidget>
#include "ui_Page_yes.h"

QT_BEGIN_NAMESPACE
namespace Ui { class Page_yesClass; };
QT_END_NAMESPACE

class Page_yes : public QWidget
{
	Q_OBJECT

public:
	Page_yes(QWidget *parent = nullptr);
	~Page_yes();

private:
	Ui::Page_yesClass *ui;
};

