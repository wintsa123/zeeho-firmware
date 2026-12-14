// 功能：功能未能确认。向 0x8012fa9a 写入半字，比较 a1 与 2，通过 0x801141e8 的字面量 0x80013299 转交处理。
// 名称：FUN_8011416c
// 地址：0x8011416c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_8011416c(ushort *param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;

  bVar1 = *pbRam801141e0;
  iVar3 = iRam801141e4 + param_3 * 700;
  uVar2 = *(ushort *)(iVar3 + 0x252);
  *param_1 = uVar2;
  if ((((bVar1 & 0x40) == 0) && (*(char *)(iVar3 + 0xb7) == '\x02')) &&
     ((*(byte *)(iVar3 + 0xe6) & 4) == 0)) {
    *param_1 = uVar2 & (*(byte *)(iVar3 + 0xe6) & 4) + 0xddfb | 2;
  }
  iVar3 = (*pcRam801141e8)(0x400);
  if (iVar3 != 0) {
    (*pcRam801141ec)(param_1,param_3);
  }
  *puRam801141f0 = (ushort)(iVar3 != 0);
  return 0;
}
