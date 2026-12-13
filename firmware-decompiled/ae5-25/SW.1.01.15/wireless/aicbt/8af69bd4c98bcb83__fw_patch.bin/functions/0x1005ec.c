// 功能：功能未能确认；间接跳转在伪代码中表示为通过 _DAT_000001a4 的调用。
// 名称：FUN_001005ec
// 地址：0x1005ec
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001005ec(void)

{
  (*_DAT_000001a4)();
  return;
}
