// 功能：输入为零时清除 0x9c008024 的位 8，非零时置位。
// 名称：FUN_00f24cb0
// 地址：0xf24cb0
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f24cb0(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    uVar1 = *(uint *)(DAT_00f24cd0 + 0x1024) & 0xfffffeff;
  }
  else {
    uVar1 = *(uint *)(DAT_00f24cd0 + 0x1024) | 0x100;
  }
  *(uint *)(DAT_00f24cd0 + 0x1024) = uVar1;
  return;
}
