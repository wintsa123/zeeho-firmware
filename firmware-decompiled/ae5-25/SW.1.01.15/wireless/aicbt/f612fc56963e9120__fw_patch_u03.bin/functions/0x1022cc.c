// 功能：功能未能确认；可见调用方 entry_001068ec。
// 名称：FUN_001022cc
// 地址：0x1022cc
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void FUN_001022cc(void)

{
  if ((DAT_0010e5b0 != 0) && (*(char *)(DAT_0010e5b0 + 0x4f) == '\x01')) {
    FUN_00101dec();
  }
  return;
}
