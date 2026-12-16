// 功能：处理 nand_offread 命令，核对设备和偏移范围，分段读取 NAND 并报告读取失败的位置。
// 名称：FUN_00f010fc
// 地址：0xf010fc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f010fc(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int extraout_r1;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined8 uVar10;
  uint local_28;
  int local_24;

  if ((DAT_00f73118 == 0) && (_DAT_00f97f9c != 0)) {
    if (4 < param_3) {
      iVar6 = FUN_00f58b4c(*(undefined4 *)(param_4 + 4),0,0x10);
      iVar2 = FUN_00f58b4c(*(undefined4 *)(param_4 + 8),0,0x10);
      uVar3 = FUN_00f58b4c(*(undefined4 *)(param_4 + 0xc),0,0x10);
      iVar4 = FUN_00f58b4c(*(undefined4 *)(param_4 + 0x10),0,0x10);
      FUN_00f59054(iVar2,_DAT_00f97f88);
      uVar7 = iVar2 - extraout_r1;
      uVar8 = iVar4 + iVar2;
      bVar9 = _DAT_00f97f84 == 0;
      if (_DAT_00f97f84 == 0) {
        bVar9 = _DAT_00f97f80 <= uVar8 + uVar3;
      }
      iVar2 = _DAT_00f97f84;
      if (!bVar9 || _DAT_00f97f84 == 0 && uVar8 + uVar3 == _DAT_00f97f80) {
        for (; iVar4 = _DAT_00f97f8c, uVar7 <= uVar8; uVar7 = uVar7 + _DAT_00f97f88) {
          uVar10 = FUN_00f37924(0xf97f78,iVar2,uVar7,0);
          iVar2 = (int)((ulonglong)uVar10 >> 0x20);
          if ((int)uVar10 != 0) {
            uVar8 = uVar8 + _DAT_00f97f88;
            bVar9 = _DAT_00f97f84 == 0;
            if (_DAT_00f97f84 == 0) {
              bVar9 = _DAT_00f97f80 <= uVar8 + uVar3;
            }
            iVar2 = _DAT_00f97f84;
            if (bVar9 && (_DAT_00f97f84 != 0 || uVar8 + uVar3 != _DAT_00f97f80)) goto LAB_00f01204;
          }
        }
        uVar7 = uVar8 & _DAT_00f97f8c - 1U;
        local_28 = uVar3;
        if (uVar7 == 0) {
LAB_00f012f4:
          if ((local_28 == 0) || (iVar2 = FUN_00f39d6c(0xf97f78), iVar2 == 0)) {
            FUN_00f0572c(iVar6,uVar3 + iVar6);
            return 0;
          }
          FUN_00f19ce4(" 0x%x bytes nand_offread: ERROR\n",uVar3);
          return iVar2;
        }
        local_24 = _DAT_00f97f8c;
        uVar10 = FUN_00f1a4a8(_DAT_00f97f8c);
        iVar2 = (int)uVar10;
        if (iVar2 == 0) {
          pcVar1 = "malloc memory fail!\n";
          goto LAB_00f01254;
        }
        iVar5 = FUN_00f377a0(0xf97f78,(int)((ulonglong)uVar10 >> 0x20),uVar8 - uVar7,0,local_24,
                             &local_24,iVar2);
        if (iVar5 == 0 || iVar5 == -0x75) {
          uVar8 = iVar4 - uVar7;
          if (uVar3 <= iVar4 - uVar7) {
            uVar8 = uVar3;
          }
          FUN_00f083a8(iVar6,iVar2 + uVar7,uVar8);
          FUN_00f1a278(iVar2);
          local_28 = uVar3 - uVar8;
          goto LAB_00f012f4;
        }
        FUN_00f19ce4("read from offset 0x%08x failed\n",uVar8 - uVar7);
        goto LAB_00f012ec;
      }
LAB_00f01204:
      FUN_00f19ce4("size exceeds device\'s limit!\n");
    }
    iVar6 = -1;
  }
  else {
    pcVar1 = "\nno devices available\n";
LAB_00f01254:
    FUN_00f19ce4(pcVar1);
LAB_00f012ec:
    iVar6 = 1;
  }
  return iVar6;
}
