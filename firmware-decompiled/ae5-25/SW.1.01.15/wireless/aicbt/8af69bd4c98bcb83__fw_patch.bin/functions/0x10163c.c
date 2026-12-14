// 功能：检查 0x10bd98 的 32 位值是否为零。
// 名称：FUN_0010163c
// 地址：0x10163c
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0010163c(void)

{
  return *_DAT_00101648 == 0;
}
