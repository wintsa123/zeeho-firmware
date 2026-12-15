// 功能：将 0x9c0001b0 低十位的 0、0xc0、0x3ff 分别解码成 0、1、2，其他值保留原输出。
// 名称：FUN_00f2705c
// 地址：0xf2705c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f2705c(undefined1 *param_1)

{
  undefined1 uVar1;

  if ((_DAT_9c0001b0 & 0x3ff) == 0) {
    *param_1 = 0;
    return;
  }
  if ((_DAT_9c0001b0 & 0x3ff) == 0xc0) {
    uVar1 = 1;
  }
  else {
    if ((_DAT_9c0001b0 & 0x3ff) != 0x3ff) {
      return;
    }
    uVar1 = 2;
  }
  *param_1 = uVar1;
  return;
}
