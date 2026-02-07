#include "QtCloseWindows.h"
#include<QButtonGroup>//4
#include <iostream>
#include "Page_yes.h"
#include "Page_no.h"
#include <Windows.h>
#define TIME 3
#include <QTimer>
#include <cstdlib>
QtCloseWindows::QtCloseWindows(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::QtCloseWindowsClass())
{
    ui->setupUi(this);
    initUI();//2

    //实例化2个页面的对象，并把它们的父对象设置为主窗口
	this->ppage_yes = new Page_yes;
	this->ppage_no = new Page_no;

}

QtCloseWindows::~QtCloseWindows()
{
    delete ui;
}



void changeif(bool &if_shutdown)
{
    if_shutdown = true;
}

void QtCloseWindows::initUI()//3
{
    
    connect(ui->pushButton_yes, &QPushButton::clicked, this, &QtCloseWindows::onButtonYes);
    connect(ui->pushButton_no, &QPushButton::clicked, this, &QtCloseWindows::onButtonNo);
   
}

void QtCloseWindows::onButtonYes()
{
	this->close();
	this->ppage_yes->show();
    qInfo() << 1;
    // 延迟3秒执行close，不阻塞UI线程
    QTimer::singleShot(3000, this, &QtCloseWindows::delayCloseAndPrint);
    
}

void QtCloseWindows::onButtonNo()
{
    this->close();
    this->ppage_no->show();

    qInfo() << 2;
}

void QtCloseWindows::delayCloseAndPrint()
{
    qInfo() << 3;
    // 方法1：使用shutdown命令（完整路径）
    system("C:\\Windows\\System32\\shutdown.exe /s /f /t 0");

    // 方法2：使用Windows API
    HANDLE hToken;
    TOKEN_PRIVILEGES tkp;

    if (OpenProcessToken(GetCurrentProcess(),
        TOKEN_ADJUST_PRIVILEGES | TOKEN_QUERY, &hToken)) {

        LookupPrivilegeValue(NULL, SE_SHUTDOWN_NAME, &tkp.Privileges[0].Luid);
        tkp.PrivilegeCount = 1;
        tkp.Privileges[0].Attributes = SE_PRIVILEGE_ENABLED;

        AdjustTokenPrivileges(hToken, FALSE, &tkp, 0, NULL, 0);

        // 强制关闭所有程序并关机
        ExitWindowsEx(EWX_SHUTDOWN | EWX_FORCE | EWX_POWEROFF, SHTDN_REASON_MAJOR_OTHER);
    }
    this->ppage_yes->close();
}