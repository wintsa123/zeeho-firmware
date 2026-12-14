// 功能：按全局标志决定是否输出串口字符。换行时先等待发送就绪并写入回车，再将原字符交给端口 0。
// 名称：FUN_00f3e8d0
// 地址：0xf3e8d0
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f3e8d0(int param_1)

{
  if (*DAT_00f3e910 != 0) {
    return;
  }
  if (param_1 == 10) {
    do {
    } while ((_DAT_9c000904 & 1) == 0);
    _DAT_9c000900 = 0xd;
  }
  FUN_00f3e860(0,param_1);
  return;
}
