// 功能：向 0x40343004 写入 0xa000c0 后直接返回。
// 名称：FUN_001030d0
// 地址：0x1030d0
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001030d0(void)

{
  *_DAT_001030d8 = _DAT_001030dc;
  return;
}
