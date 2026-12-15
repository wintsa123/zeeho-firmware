// 功能：以第一参数为索引，读取基址 0x16272c 的四字节表项并返回。
// 名称：FUN_001013cc
// 地址：0x1013cc
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001013cc(int param_1)

{
  return *(undefined4 *)(param_1 * 4 + _DAT_001013d4);
}
