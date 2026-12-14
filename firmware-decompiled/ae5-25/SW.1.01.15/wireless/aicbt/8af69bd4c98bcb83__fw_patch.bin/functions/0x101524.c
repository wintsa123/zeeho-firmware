// 功能：读取 0x40044094 的最低位，返回 0 或 1。
// 名称：FUN_00101524
// 地址：0x101524
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00101524(void)

{
  return *_DAT_00101530 & 1;
}
