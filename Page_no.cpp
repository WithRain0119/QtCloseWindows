#include "Page_no.h"

Page_no::Page_no(QWidget *parent)
	: QWidget(parent)
	, ui(new Ui::Page_noClass())
{
	ui->setupUi(this);

	connect(ui->btn_yes, &QPushButton::clicked, this, [this]() {
		this->close();
		});

}

Page_no::~Page_no()
{
	delete ui;
}

