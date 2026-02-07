#include "QtCloseWindows.h"
#include <QtWidgets/QApplication>
#include <cstdlib>

// 嵌入UAC权限声明（告诉系统该程序需要管理员权限）
#pragma comment(linker,"/manifestdependency:\"type='win32' name='Microsoft.Windows.Common-Controls' version='6.0.0.0' processorArchitecture='*' publicKeyToken='6595b64144ccf1df' language='*'\"")
#pragma comment(linker, "/manifest:\"<assembly xmlns='urn:schemas-microsoft-com:asm.v1' manifestVersion='1.0'> <trustInfo xmlns='urn:schemas-microsoft-com:asm.v3'> <security> <requestedPrivileges> <requestedExecutionLevel level='requireAdministrator' uiAccess='false'/> </requestedPrivileges> </security> </trustInfo> </assembly>\"")

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    QtCloseWindows window;//主窗口
    window.show();
    return app.exec();
}
