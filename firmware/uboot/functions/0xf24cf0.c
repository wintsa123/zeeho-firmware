// 功能：输入为零时清除 0x9c008024 的位 7，非零时置位。
// 名称：FUN_00f24cf0
// 地址：0xf24cf0
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f24cf0(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    uVar1 = *(uint *)(DAT_00f24d10 + 0x1024) & 0xffffff7f;
  }
  else {
    uVar1 = *(uint *)(DAT_00f24d10 + 0x1024) | 0x80;
  }
  *(uint *)(DAT_00f24d10 + 0x1024) = uVar1;
  return;
}
