// 功能：输入为零时清除 0x9c007958 的位 3，非零时置位。
// 名称：FUN_00f23258
// 地址：0xf23258
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23258(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    uVar1 = *(uint *)(DAT_00f23274 + 0x958) & 0xfffffff7;
  }
  else {
    uVar1 = *(uint *)(DAT_00f23274 + 0x958) | 8;
  }
  *(uint *)(DAT_00f23274 + 0x958) = uVar1;
  return;
}
