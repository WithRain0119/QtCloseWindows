#include "Page_yes.h"
#include <Windows.h>
Page_yes::Page_yes(QWidget *parent)
	: QWidget(parent)
	, ui(new Ui::Page_yesClass())
{
	ui->setupUi(this);

	
}

Page_yes::~Page_yes()
{
	delete ui;
}

