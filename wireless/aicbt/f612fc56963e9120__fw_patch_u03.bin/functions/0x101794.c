// 功能：检查 0x10df08 的 32 位值是否为零。
// 名称：FUN_00101794
// 地址：0x101794
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00101794(void)

{
  return *_DAT_001017a0 == 0;
}
