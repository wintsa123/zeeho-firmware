// 功能：把固定对象偏移 0x1f 的单字节标志设为 1。
// 名称：FUN_001050c4
// 地址：0x1050c4
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001050c4(void)

{
  *(undefined1 *)(_DAT_001050cc + 0x1f) = 1;
  return;
}
