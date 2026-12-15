// 功能：输入为零时清除 0x9c007884 的位 10，非零时置位。
// 名称：FUN_00f22428
// 地址：0xf22428
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22428(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    uVar1 = *(uint *)(DAT_00f22444 + 0x884) & 0xfffffbff;
  }
  else {
    uVar1 = *(uint *)(DAT_00f22444 + 0x884) | 0x400;
  }
  *(uint *)(DAT_00f22444 + 0x884) = uVar1;
  return;
}
