// 功能：输入为零时清除 0x9c00793c 的位 15，非零时置位。
// 名称：FUN_00f22eec
// 地址：0xf22eec
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22eec(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    uVar1 = *(uint *)(DAT_00f22f08 + 0x93c) & 0xffff7fff;
  }
  else {
    uVar1 = *(uint *)(DAT_00f22f08 + 0x93c) | 0x8000;
  }
  *(uint *)(DAT_00f22f08 + 0x93c) = uVar1;
  return;
}
