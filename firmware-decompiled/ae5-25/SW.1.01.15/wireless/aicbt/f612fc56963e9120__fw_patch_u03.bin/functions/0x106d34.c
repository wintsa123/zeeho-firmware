// 功能：向 0x40044108 写入 0x80000，再向映像外例程传入 0x100。
// 名称：FUN_00106d34
// 地址：0x106d34
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00106d34(void)

{
  _DAT_40044108 = 0x80000;
  func_0x00081830(0x100);
  return;
}
