// 功能：功能未能确认；可见将 param_1 写入 _DAT_c0849c38 的操作。
// 名称：mtdpart_setup
// 地址：0xc07ec45e
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 mtdpart_setup(undefined4 param_1)

{
  _DAT_c0849c38 = param_1;
  return 1;
}
