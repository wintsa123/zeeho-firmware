// 功能：功能未能确认；可见调用方 entry_00102ffc。
// 名称：FUN_00102514
// 地址：0x102514
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

bool FUN_00102514(int param_1)

{
  bool bVar1;

  bVar1 = false;
  if (*(char *)(*(int *)(&DAT_0016a264 + param_1 * 4) + 0x187) == '\x01') {
    bVar1 = *(char *)(*(int *)(&DAT_0016a264 + param_1 * 4) + 0x189) == '\x01';
  }
  return bVar1;
}
