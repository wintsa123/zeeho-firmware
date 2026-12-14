// 功能：读取 0x10bd98 的无符号字值，判断是否小于 2。
// 名称：FUN_00101628
// 地址：0x101628
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00101628(void)

{
  return *_DAT_00101638 < 2;
}
