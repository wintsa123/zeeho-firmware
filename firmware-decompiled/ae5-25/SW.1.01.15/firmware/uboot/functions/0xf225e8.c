// 功能：输入为零时清除 0x9c007888 的位 15，非零时置位。
// 名称：FUN_00f225e8
// 地址：0xf225e8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f225e8(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    uVar1 = *(uint *)(DAT_00f22604 + 0x888) & 0xffff7fff;
  }
  else {
    uVar1 = *(uint *)(DAT_00f22604 + 0x888) | 0x8000;
  }
  *(uint *)(DAT_00f22604 + 0x888) = uVar1;
  return;
}
