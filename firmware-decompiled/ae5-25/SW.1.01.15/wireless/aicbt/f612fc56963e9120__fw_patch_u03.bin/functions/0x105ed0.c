// 功能：把固定对象偏移 0x1f 的单字节标志设为 1。
// 名称：FUN_00105ed0
// 地址：0x105ed0
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00105ed0(void)

{
  *(undefined1 *)(_DAT_00105ed8 + 0x1f) = 1;
  return;
}
