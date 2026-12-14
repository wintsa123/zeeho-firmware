// 功能：输入为零时清除 0x9c00794c 的位 15，非零时置位。
// 名称：FUN_00f23108
// 地址：0xf23108
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23108(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    uVar1 = *(uint *)(DAT_00f23124 + 0x94c) & 0xffff7fff;
  }
  else {
    uVar1 = *(uint *)(DAT_00f23124 + 0x94c) | 0x8000;
  }
  *(uint *)(DAT_00f23124 + 0x94c) = uVar1;
  return;
}
