// 功能：读取 0x40044094 的最低位，返回 0 或 1。
// 名称：FUN_0010165c
// 地址：0x10165c
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0010165c(void)

{
  return *_DAT_00101668 & 1;
}
