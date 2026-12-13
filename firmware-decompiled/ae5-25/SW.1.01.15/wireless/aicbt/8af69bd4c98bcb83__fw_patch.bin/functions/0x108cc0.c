// 功能：功能未能确认；可见对 func_0x00082694 的调用。
// 名称：FUN_00108cc0
// 地址：0x108cc0
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

void FUN_00108cc0(uint param_1)

{
  FUN_00108c58(param_1 >> 8 & 0xff,
               *(undefined1 *)(*(int *)(&DAT_0016a258 + (param_1 >> 8) * 4) + 0x36));
  FUN_00108c74(param_1);
  func_0x00082694(param_1,0x32);
  return;
}
