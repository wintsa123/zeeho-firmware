// 功能：向 0x40044100 写入单比特掩码 0x08000000。
// 名称：FUN_00105fb8
// 地址：0x105fb8
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00105fb8(void)

{
  *_DAT_00105fc4 = 0x8000000;
  return;
}
