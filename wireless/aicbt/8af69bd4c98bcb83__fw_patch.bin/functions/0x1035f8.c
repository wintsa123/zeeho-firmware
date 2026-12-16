// 功能：把固定表的基址保存到全局指针，返回该表偏移 0x102 的字节。
// 名称：FUN_001035f8
// 地址：0x1035f8
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_001035f8(void)

{
  int iVar1;

  iVar1 = _DAT_00103608;
  *_DAT_0010360c = _DAT_00103608;
  return *(undefined1 *)(iVar1 + 0x102);
}
