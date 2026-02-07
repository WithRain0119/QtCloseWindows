#pragma once

#include <QWidget>
#include "ui_Page_no.h"

QT_BEGIN_NAMESPACE
namespace Ui { class Page_noClass; };
QT_END_NAMESPACE

class Page_no : public QWidget
{
	Q_OBJECT

public:
	Page_no(QWidget *parent = nullptr);
	~Page_no();

private:
	Ui::Page_noClass *ui;
};

