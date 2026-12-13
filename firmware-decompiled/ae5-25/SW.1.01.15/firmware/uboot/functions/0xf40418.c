// 功能：功能未能确认；可见将 0x30000 写入 _DAT_9c00018c 的操作。
// 名称：FUN_00f40418
// 地址：0xf40418
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f40418(int param_1)

{
  FUN_00f3f7b0(param_1 * 0x140 + 0xf984c0);
  if (_DAT_00f98740 != 0) {
    _DAT_9c00018c = 0x30000;
    _DAT_00f98740 = 0;
  }
  return 0;
}
