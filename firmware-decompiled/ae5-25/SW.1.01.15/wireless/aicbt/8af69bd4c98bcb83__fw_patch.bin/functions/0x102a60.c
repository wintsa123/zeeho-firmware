// 功能：向 0x40343004 写入 0xa000c0 后直接返回。
// 名称：FUN_00102a60
// 地址：0x102a60
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00102a60(void)

{
  *_DAT_00102a68 = _DAT_00102a6c;
  return;
}
