// 功能：功能未能确认；可见对 func_0x000a99c8 的调用。
// 名称：FUN_0010a604
// 地址：0x10a604
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void FUN_0010a604(undefined4 param_1,byte param_2)

{
  byte local_c [8];

  local_c[0] = param_2 & 1 | 0x30;
  func_0x000a99c8(param_1,local_c);
  return;
}
