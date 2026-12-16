// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0，读写参数对象字段。
// 名称：FUN_00f1622c
// 地址：0xf1622c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f1622c(void)

{
  _DAT_00f83be0 = _DAT_00f83be0 + -1;
  FUN_00f57fa0(_DAT_00f83be0 * 0x9c0 + 0xf83c00,0,0x9c0);
  *(undefined4 *)(_DAT_00f83be0 * 0x9c0 + 0xf83c00) = 0xffffffff;
  return;
}
