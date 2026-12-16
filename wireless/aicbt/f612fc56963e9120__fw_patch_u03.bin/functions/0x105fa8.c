// 功能：向 0x40044100 写入单比特掩码 0x00800000。
// 名称：FUN_00105fa8
// 地址：0x105fa8
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00105fa8(void)

{
  *_DAT_00105fb4 = 0x800000;
  return;
}
