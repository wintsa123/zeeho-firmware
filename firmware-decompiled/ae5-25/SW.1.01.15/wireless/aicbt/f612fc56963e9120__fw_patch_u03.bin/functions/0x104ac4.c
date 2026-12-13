// 功能：功能未能确认；可见对 func_0x000d68b0 的调用。
// 名称：FUN_00104ac4
// 地址：0x104ac4
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void FUN_00104ac4(int param_1)

{
  if (*(char *)(param_1 + 0x4e) == '\0') {
    func_0x000d68b0(param_1,0);
    FUN_001044a4();
  }
  return;
}
