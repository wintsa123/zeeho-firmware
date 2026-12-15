// 功能：读取 0x40344080 的位 2，保留原位置返回 0 或 4。
// 名称：FUN_00101fe8
// 地址：0x101fe8
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00101fe8(void)

{
  return *_DAT_00101ff4 & 4;
}
