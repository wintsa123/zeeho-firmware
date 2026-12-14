// 功能：输入为零时清除 0x9c008024 的位 14，非零时置位。
// 名称：FUN_00f24b70
// 地址：0xf24b70
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f24b70(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    uVar1 = *(uint *)(DAT_00f24b90 + 0x1024) & 0xffffbfff;
  }
  else {
    uVar1 = *(uint *)(DAT_00f24b90 + 0x1024) | 0x4000;
  }
  *(uint *)(DAT_00f24b90 + 0x1024) = uVar1;
  return;
}
