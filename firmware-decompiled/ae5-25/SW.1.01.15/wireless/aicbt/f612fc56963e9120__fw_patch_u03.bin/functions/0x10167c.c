// 功能：保留 0x40343048 的最高位并将其余位清零，返回 0 或 0x80000000。
// 名称：FUN_0010167c
// 地址：0x10167c
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0010167c(void)

{
  return *_DAT_00101688 & 0x80000000;
}
