// 功能：以第一参数为索引，把第二参数的 32 位值写入基址 0x162754 的表项。
// 名称：FUN_00101350
// 地址：0x101350
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101350(int param_1,undefined4 param_2)

{
  *(undefined4 *)(_DAT_00101358 + param_1 * 4) = param_2;
  return;
}
