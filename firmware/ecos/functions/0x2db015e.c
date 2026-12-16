// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1a24、0x1e337、0x1d4。
// 名称：FUN_ram_02db015e
// 地址：0x2db015e
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02db015e(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = *(int *)(*(int *)(unaff_gp + -0x1a24 + (uint)*(byte *)(unaff_gp + -0x1e337) * 4) + 0x1d4);
  iVar1 = *(int *)(*(int *)(unaff_gp + -0x1a30) + param_1 * 0x550 + 0x2ae0);
  _DAT_ram_9c00d548 = 3;
  _DAT_ram_9c00d54c = *(uint *)(iVar2 + 0x2fc24) | 0x40000;
  _DAT_ram_9c00d55c = 0;
  _DAT_ram_9c00d564 = 0;
  _DAT_ram_9c00d554 = *(int *)(iVar1 + 0x124) << 0x15 | *(int *)(iVar1 + 0x128) << 0x14;
  _DAT_ram_9c00d558 = *(undefined4 *)(iVar1 + 0x138);
  _DAT_ram_9c00d550 = 1;
  *(undefined4 *)(iVar2 + 0x2fc30) = *(undefined4 *)(iVar1 + 0x130);
  return;
}
