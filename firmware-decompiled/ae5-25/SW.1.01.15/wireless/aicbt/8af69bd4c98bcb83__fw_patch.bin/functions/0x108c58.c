// 功能：功能未能确认；可见对 func_0x000a96f4 的调用。
// 名称：FUN_00108c58
// 地址：0x108c58
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

void FUN_00108c58(undefined4 param_1,byte param_2)

{
  byte local_c [8];

  local_c[0] = param_2 & 1 | 0x30;
  func_0x000a96f4(param_1,local_c);
  return;
}
