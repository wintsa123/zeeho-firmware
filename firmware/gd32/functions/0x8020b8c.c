// 功能：清零状态机的计时与状态字段 0x2000554c、0x20005553。
// 名称：FUN_08020b8c
// 地址：0x8020b8c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08020b8c(void)

{
  _DAT_2000554c = 0;
  DAT_20005553 = 0;
  return;
}
