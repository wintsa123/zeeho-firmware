// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db3ac6、FUN_ram_02e6869e，使用字符串 "[PGC]: Backward to First Cell of PG[%d] Cell[…"，并访问全局量 LAB_ram_02d4cb20，根据条件分支处理。
// 名称：FUN_ram_02d4cacc
// 地址：0x2d4cacc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4cacc(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  int unaff_gp;
  int local_14;

  local_14 = 1;
  pbVar4 = (byte *)**(undefined4 **)(unaff_gp + -0x25c8);
  FUN_ram_02db3ac6(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c),&local_14);
  iVar1 = *(int *)(unaff_gp + -0x25c8);
  if ((local_14 == 0x10) || (local_14 == 0x40)) {
    uVar3 = (uint)*pbVar4;
    if (uVar3 == *(byte *)(iVar1 + 4)) {
      *(undefined1 *)(iVar1 + 5) = 1;
      FUN_ram_02e6869e("[PGC]: Backward to First Cell of PG[%d] Cell[%d] in PGMAP\n",uVar3,
                       pbVar4[uVar3 + 0x4f6]);
      return 0;
    }
    pbVar4 = pbVar4 + *(byte *)(iVar1 + 4);
    if (*(undefined **)(iVar1 + 4) != &bg_region) {
      bVar2 = pbVar4[0x4f6] - 1;
      goto LAB_ram_02d4cb20;
    }
  }
  else {
    pbVar4 = pbVar4 + *(byte *)(iVar1 + 4);
  }
  bVar2 = pbVar4[0x4f5];
LAB_ram_02d4cb20:
  *(byte *)(iVar1 + 5) = bVar2;
  return 0;
}
