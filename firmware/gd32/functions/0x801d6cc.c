// 功能：保存当前节拍并置位 RS485 活动标志，随后调用电源请求接口处理编号 3。
// 名称：FUN_0801d6cc
// 地址：0x801d6cc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801d6cc(void)

{
  _DAT_20001564 = FUN_0803e584();
  DAT_20001568 = 1;
  FUN_0803f9bc(3);
  return;
}
