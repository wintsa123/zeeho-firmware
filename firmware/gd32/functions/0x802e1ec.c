// 功能：查找报文配置表中类别 2 的起始下标并写入 0x20006aa0。
// 名称：FUN_0802e1ec
// 地址：0x802e1ec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0802e20e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0802e1ec(void)

{
  uint uVar1;
  uint uVar2;

  uVar1 = 0;
  do {
    uVar2 = uVar1 + 1;
    uVar1 = uVar2 & 0xffff;
  } while ((&DAT_080575d8)[uVar1 * 6] != 2);
  _DAT_20006aa0 = (short)uVar2;
  return;
}
