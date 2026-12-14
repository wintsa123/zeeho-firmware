// 功能：输入为零时清除 0x9c00788c 的位 3，非零时置位。
// 名称：FUN_00f22774
// 地址：0xf22774
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22774(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    uVar1 = *(uint *)(DAT_00f22790 + 0x88c) & 0xfffffff7;
  }
  else {
    uVar1 = *(uint *)(DAT_00f22790 + 0x88c) | 8;
  }
  *(uint *)(DAT_00f22790 + 0x88c) = uVar1;
  return;
}
