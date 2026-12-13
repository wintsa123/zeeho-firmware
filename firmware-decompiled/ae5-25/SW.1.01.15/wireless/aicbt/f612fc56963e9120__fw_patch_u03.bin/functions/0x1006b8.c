// 功能：功能未能确认；间接跳转在伪代码中表示为通过 _DAT_000001a4 的调用。
// 名称：FUN_001006b8
// 地址：0x1006b8
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001006b8(void)

{
  (*_DAT_000001a4)();
  return;
}
