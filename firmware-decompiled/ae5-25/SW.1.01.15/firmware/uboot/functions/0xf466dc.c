// 功能：功能未能确认；可见将 param_2 写入 _DAT_00f999e0 的操作。
// 名称：FUN_00f466dc
// 地址：0xf466dc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f466dc(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    _DAT_00f999e0 = param_2;
  }
  FUN_00f19ce4("yaffs trace mask: %08x\n",_DAT_00f999e0);
  return;
}
