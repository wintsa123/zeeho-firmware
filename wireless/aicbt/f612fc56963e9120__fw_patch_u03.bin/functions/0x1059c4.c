// 功能：将 0x40503010、0x4050301c 的低四位设为 3，保留高位并输出 umre 诊断。
// 名称：FUN_001059c4
// 地址：0x1059c4
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001059c4(void)

{
  _DAT_40503010 = _DAT_40503010 & 0xfffffff0 | 3;
  _DAT_4050301c = _DAT_4050301c & 0xfffffff0 | 3;
  func_0x000841f0("umre\n");
  return;
}
