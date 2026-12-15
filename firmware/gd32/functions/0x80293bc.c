// 功能：数据就绪时将 0x20005da5 起的数据交给 0x801db44，使用标识 0x17，随后清就绪标志。
// 名称：FUN_080293bc
// 地址：0x80293bc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_080293bc(void)

{
  bool bVar1;

  bVar1 = DAT_20005da1 == '\x01';
  if (bVar1) {
    FUN_0801db44(0x17,0x20005da5,DAT_20005da4);
    DAT_20005da1 = '\0';
  }
  return bVar1;
}
