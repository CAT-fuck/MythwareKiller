#include <bits/stdc++.h>
using namespace std;

int main()
{
    system("chcp 936 >nul");

    // ===== 启动确认 =====
    char c0;

	printf("请用管理员权限运行此程序，否则无法正常执行该程序！\n");

    while (true) {
        printf("是否开始运行此程序？(Y/N) ");
        scanf_s(" %c", &c0);
        if (c0 == 'Y' || c0 == 'y') {
            break;
        }
        else if (c0 == 'N' || c0 == 'n') {
            printf("已取消。\n");
            system("pause");
            return 0;
        }
        else {
            printf("输入错误，请重新输入！\n");
        }
    }

    // ===== 核心：恢复网络 =====
    system("sc stop TDNetFilter");
    system("sc delete TDNetFilter");
    system("taskkill /f /im masterhelper.exe");
    system("powershell -Command \"Get-NetAdapter | Where-Object {$_.Status -eq 'Up'} | Set-DnsClientServerAddress -ServerAddresses ('223.5.5.5','114.114.114.114')\"");
    system("ipconfig /flushdns");

    printf("\n请观察并验证下方域名为 baidu.com 的DNS服务器是否已修改至223.5.5.5 \n");
    printf("---------------------------------------------------------------\n");
    system("nslookup baidu.com");
    printf("---------------------------------------------------------------\n");

    // ===== 进阶：是否强杀极域主程序 =====
    char choice;
    while (true) {
        printf("是否继续执行接下来的极域强杀功能？(Y/N) ");
        scanf_s(" %c", &choice);

        if (choice == 'Y' || choice == 'y') {
            int ret = system("taskkill /f /im StudentMain.exe");
            if (ret == 0) {
                printf("已执行，极域主程序已关闭，请注意老师动向。\n");
            }
            else {
                printf("未找到 StudentMain.exe，极域可能未运行或未安装。\n");
            }
            break;
        }
        else if (choice == 'N' || choice == 'n') {
            printf("已取消，未关闭极域主程序。\n");
            break;
        }
        else {
            printf("输入错误，请重新输入！\n");
        }
    }

    // ===== 提示 =====
    printf("\n温馨提示：\n");
    printf("\n1. 如果前输出（[SC] OpenService 失败 1060:）或（ 指定的服务未安装。） 说明该服务没有安装或者早已被脚本处理，该计算机已恢复正常上网\n");
    printf("\n2. 如果DNS服务器已修复至预设值 223.5.5.5 ，说明脚本运行成功，已回归正常\n");
    printf("\n3. 如果显示（错误: 没有找到进程 'masterhelper.exe'。），说明该电脑的极域没有下载或者没有启动，如果无法上网请排查其他原因\n");
    printf("\n4. 如果浏览器还是无法使用，请打开 'edge://settings/privacy/security?search=DNS' 找到并关闭 (使用安全的 DNS) 此选项\n");
    printf("\n5. 此程序默认没有关闭极域主程序，正常来说教师端不会收到该电脑的下机提示，并且能正常投屏至该电脑，也可以在后面选择关闭极域，关闭后请实时关注老师动向\n");

    printf("\n作者：CAT是猫不是喵\n");
    printf("BUG反馈邮箱：catmiao114514@gmail.com （小兽太也可以通过这个邮箱来和作者扩列哦！）\n");
    printf("\n作者留言：\n");
    printf("上课还是以听课为主，摸鱼虽好，切记不要贪杯哦！\n");
    printf("\n");

    system("pause");
    return 114514;
}