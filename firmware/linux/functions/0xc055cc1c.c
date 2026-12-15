// 功能：八进制字符输入状态机：按下数字 0-9 时分 8/10 进制累计到 DAT_c081dc40，按其他字符时组合当前累计值。
// 名称：k_ascii
// 地址：0xc055cc1c
// 组件：Linux
// 反编译器：Ghidra 12.2

void k_ascii(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;

  if (param_3 == 0) {
    if (param_2 < 10) {
      iVar1 = 10;
    }
    else {
      iVar1 = 0x10;
      param_2 = param_2 - 10 & 0xff;
    }
    if (DAT_c081dc40 != 0xffffffff) {
      param_2 = iVar1 * DAT_c081dc40 + param_2;
    }
    DAT_c081dc40 = param_2;
  }
  return;
}
