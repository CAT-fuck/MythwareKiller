# MythwareKiller — 极域远程控制解除工具 / MythwareKiller Remote Control Unlocker

> 上课还是以听课为主，摸鱼虽好，切记不要贪杯哦！
> *Class comes first. Slacking off is fine, but don't overdo it!*

**[中文]** | **[English]**

---

##  简介 / Introduction

**[中文]**
MythwareKiller 是一款 Windows 下的极域（Mythware）电子教室网络限制解除小工具。通过停止并删除其网络过滤服务、清除辅助进程、重置 DNS，让被限制的电脑重新连上互联网，并在不影响听课的前提下提供可选的极域主程序强杀功能。程序为单文件 C++ 控制台工具，运行时有完整的中文向导和结果自检。

**[English]**
MythwareKiller is a lightweight Windows console utility designed to remove network restrictions imposed by Mythware electronic classroom software. It restores internet access by stopping and deleting the network filter service, terminating helper processes, and resetting DNS to public servers. It also offers an optional feature to force-kill the main Mythware process without affecting class projection. This is a single-file C++ console tool with a complete Chinese wizard and self-check mechanism.

---

##  功能特性 / Features

- **[中文]** **解除网络限制**：停止并删除网络过滤服务 `TDNetFilter`
- **[English]** **Unlock Network**: Stop and delete the network filter service `TDNetFilter`

- **[中文]** **清理驻留进程**：强制结束 `masterhelper.exe`
- **[English]** **Clean Processes**: Force terminate `masterhelper.exe`

- **[中文]** **恢复 DNS**：将活动网卡 DNS 重置为公共 DNS（223.5.5.5 / 114.114.114.114）并刷新缓存
- **[English]** **Restore DNS**: Reset active network adapter DNS to public servers (223.5.5.5 / 114.114.114.114) and flush cache

- **[中文]** **实时自检**：自动执行 `nslookup`，直观验证 DNS 是否生效
- **[English]** **Real-time Check**: Automatically run `nslookup` to visually verify if DNS is effective

- **[中文]** **可选强杀**：按需结束极域主程序 `StudentMain.exe`
- **[English]** **Optional Force-Kill**: Terminate the main Mythware process `StudentMain.exe` on demand

- **[中文]** **新手友好**：中文向导 + 错误码解读
- **[English]** **Beginner Friendly**: Chinese wizard + error code interpretation

---

##  使用方法 / Usage

1. **[中文]** **以管理员身份**运行程序（否则无法停止/删除服务）
   **[English]** Run the program **as Administrator** (otherwise services cannot be stopped/deleted).

2. **[中文]** 输入 `Y` 确认开始
   **[English]** Type `Y` to confirm and start.

3. **[中文]** 等待网络恢复，观察 DNS 自检结果
   **[English]** Wait for network recovery and observe the DNS self-check results.

4. **[中文]** 按需选择是否强杀极域主程序（默认不杀，避免教师端收到下机提示）
   **[English]** Choose whether to force-kill the main Mythware process (default is No, to avoid sending offline notifications to the teacher).

---

## ️ 注意事项 / Notes

- **[中文]** 若提示 `[SC] OpenService 失败 1060 / 指定的服务未安装`，说明该服务本就不存在，电脑已恢复正常
- **[English]** If prompted `[SC] OpenService failed 1060 / The specified service does not exist`, it means the service is already gone and the PC is restored.

- **[中文]** 若显示 `没有找到进程 masterhelper.exe`，说明极域未安装或未运行
- **[English]** If it shows `Process masterhelper.exe not found`, it means Mythware is not installed or not running.

- **[中文]** 浏览器仍无法上网时，请关闭 Edge 的「使用安全的 DNS」选项（`edge://settings/privacy/security?search=DNS`）
- **[English]** If the browser still cannot access the internet, please disable "Use secure DNS" in Edge settings (`edge://settings/privacy/security?search=DNS`).

- **[中文]** 强杀主程序后老师端可能收到下机提示，请自行把握时机
- **[English]** The teacher may receive an offline notification after force-killing the main process. Please choose your timing carefully.

---

##  技术信息 / Technical Info

- **语言 / Language**: C++ / Windows Console
- **编码 / Encoding**: GBK (chcp 936)
- **权限 / Privileges**: Administrator required

---

##  作者 / Author

**CAT是猫不是喵**  
**BUG 反馈 / Feedback**: catmiao114514@gmail.com

---

## ️ 免责声明 / Disclaimer

**[中文]**
本工具仅供学习与技术研究，请在合理使用范围内自行评估风险。作者对使用本工具造成的一切后果不承担责任。

**[English]**
This tool is for learning and technical research only. Please evaluate the risks within the scope of reasonable use. The author is not responsible for any consequences arising from the use of this tool.
