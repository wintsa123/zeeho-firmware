// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02e9ebb0，根据条件分支处理，包含循环遍历，使用常量 0x1a30、0x550、0x2ae0。
// 名称：FUN_ram_02db1354
// 地址：0x2db1354
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02db1354(void)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int unaff_gp;

  iVar4 = *(int *)(*(int *)(unaff_gp + -0x1a30) +
                   *(int *)(*(int *)(unaff_gp + -0x1a30) + 0x50) * 0x550 + 0x2ae0);
  iVar2 = 0;
  puVar3 = (uint *)(iVar4 + 0xd4);
  do {
    if (iVar2 == *(int *)(iVar4 + 0xd0)) {
      return 0;
    }
    pbVar5 = (byte *)(*(int *)(iVar4 + 0xc0) + puVar3[3]);
    pbVar6 = pbVar5 + (*puVar3 / 0x41) * 0x41;
    for (; pbVar5 != pbVar6; pbVar5 = pbVar5 + 0x41) {
      if (*pbVar5 >> 4 == 1) {
        return 0x7008;
      }
      iVar1 = 0;
      pbVar7 = pbVar5;
      do {
        pbVar7 = pbVar7 + 1;
        _DAT_ram_9c003780 =
             (uint)*pbVar7 |
             ((uint)(byte)(&DAT_ram_02e9ebb0)[iVar1] + (*pbVar5 & 0xf) * 0x40) * 0x100;
        iVar1 = iVar1 + 1;
      } while (iVar1 != 0x40);
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
  } while( true );
}
