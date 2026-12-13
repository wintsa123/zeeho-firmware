// 功能：功能未能确认；检查条件 param_1 == 1。
// 名称：FUN_0010164c
// 地址：0x10164c
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010164c(int param_1)

{
  if (param_1 == 1) {
    (*_DAT_000001d4)(0x50011000,2,2);
    (*_DAT_000001d4)(0x50011000,0,0x2000);
  }
  else if (param_1 == 2) {
    (*_DAT_000001d4)(0x50011000,0x2000,0x2000);
    (*_DAT_000001d4)(0x50011000,0,2);
  }
  return;
}
