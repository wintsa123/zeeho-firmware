// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da36c2，操作全局量 LAB_ram_02da3908、LAB_ram_02da3900，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02da38b2
// 地址：0x2da38b2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da38b2(void)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_gp;
  longlong lVar6;

  uVar5 = 0;
  piVar3 = (int *)(unaff_gp + 0x18ba0);
  puVar2 = (uint *)(unaff_gp + 0x18cd8);
  iVar4 = 0;
  do {
    if (*piVar3 != 0) {
      if ((((uint)piVar3[1] >> 3 & 1) != 0) && (*(char *)(unaff_gp + -0x1e321) == '\x03')) {
        lVar6 = FUN_ram_02da36c2(*(undefined4 *)(unaff_gp + -0x1de30),
                                 *(undefined4 *)(unaff_gp + -0x1de2c),piVar3[2],piVar3[3]);
        if (lVar6 < 0x100000000) {
          if (((int)((ulonglong)lVar6 >> 0x20) != 0) || ((uint)lVar6 == 0)) goto LAB_ram_02da3908;
          if (0x5db < (uint)lVar6) goto LAB_ram_02da3900;
          uVar1 = *puVar2 | 8;
        }
        else {
LAB_ram_02da3900:
          uVar1 = *puVar2 | 0x20;
        }
        *puVar2 = uVar1;
      }
LAB_ram_02da3908:
      if (*puVar2 != 0) {
        *(uint *)(unaff_gp + 0x18d0c + iVar4 * 4) = *puVar2;
        uVar5 = 1;
      }
    }
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 6;
    puVar2 = puVar2 + 1;
    if (iVar4 == 0xd) {
      return uVar5;
    }
  } while( true );
}
