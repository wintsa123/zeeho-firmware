// 功能：输入为零时清除 0x9c008024 的位 12，非零时置位。
// 名称：FUN_00f24bf0
// 地址：0xf24bf0
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f24bf0(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    uVar1 = *(uint *)(DAT_00f24c10 + 0x1024) & 0xffffefff;
  }
  else {
    uVar1 = *(uint *)(DAT_00f24c10 + 0x1024) | 0x1000;
  }
  *(uint *)(DAT_00f24c10 + 0x1024) = uVar1;
  return;
}
