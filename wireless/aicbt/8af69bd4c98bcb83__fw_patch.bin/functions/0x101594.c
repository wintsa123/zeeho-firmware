// 功能：将 0x40044098 的最高位右移 31 位，返回 0 或 1。
// 名称：FUN_00101594
// 地址：0x101594
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00101594(void)

{
  return *_DAT_0010159c >> 0x1f;
}
