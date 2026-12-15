// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_8011a670
// 地址：0x8011a670
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

/* WARNING: Removing unreachable block (ram,0x8011a6d4) */

bool FUN_8011a670(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  iVar2 = iRam8011a724;
  iVar4 = 0x7fff;
  uVar3 = 0;
  do {
    iVar6 = iRam8011a718 + uVar3 * 700;
    if ((*(char *)(iVar6 + 0xcf) == '\x01') &&
       (iVar6 = (int)*(short *)(iVar6 + 0x88), iVar6 < iVar4)) {
      iVar4 = iVar6;
    }
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 10);
  uVar3 = 0;
  do {
    if ((((int)(uint)*(ushort *)(iRam8011a71c + 0x1d2) >> (uVar3 & 0x1f) & 1U) != 0) &&
       (iVar6 = (int)*(short *)(*(int *)(iRam8011a71c + (uVar3 + 0x80) * 4) + 0x70), iVar6 < iVar4))
    {
      iVar4 = iVar6;
    }
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 0xb);
  iVar6 = (iVar4 / 0x10 + (uint)*(ushort *)(iRam8011a720 + 0xc)) * 0x10000;
  iVar4 = (int)*(short *)(iRam8011a724 + 4);
  if (iVar6 >> 0x10 != 0xff) {
    iVar4 = (int)(short)((ushort)((uint)iVar6 >> 0x10) & 0xff);
  }
  uVar3 = iVar4 - *(short *)(iRam8011a724 + 4);
  uVar5 = (int)uVar3 >> 0x1f;
  bVar1 = 5 < (int)((uVar3 ^ uVar5) - uVar5);
  *(short *)(iRam8011a724 + 6) = (short)iVar4;
  if (bVar1) {
    *(short *)(iVar2 + 4) = (short)iVar4;
  }
  return bVar1;
}
