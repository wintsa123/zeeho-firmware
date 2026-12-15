// 功能：输入为零时设置 0x9c007968 的位 3，非零时清除。
// 名称：FUN_00f23358
// 地址：0xf23358
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23358(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    uVar1 = *(uint *)(DAT_00f23374 + 0x968) | 8;
  }
  else {
    uVar1 = *(uint *)(DAT_00f23374 + 0x968) & 0xfffffff7;
  }
  *(uint *)(DAT_00f23374 + 0x968) = uVar1;
  return;
}
