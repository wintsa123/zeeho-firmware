// 功能：功能未能确认；可见调用方 entry_00105938。
// 名称：FUN_00101f40
// 地址：0x101f40
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

void FUN_00101f40(void)

{
  if ((DAT_0010c3d4 != 0) && (*(char *)(DAT_0010c3d4 + 0x4b) == '\x01')) {
    FUN_00101a9c();
  }
  return;
}
