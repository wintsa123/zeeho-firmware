// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f41968、FUN_00f41558、FUN_00f42590，操作全局量 LAB_00f433a4、LAB_00f43380，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f43210
// 地址：0xf43210
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f43210(undefined4 *param_1,uint param_2)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  short sVar10;

  uVar8 = 0xff;
  bVar7 = 0xff;
  iVar9 = 4;
  while( true ) {
    if (param_1[4] == 0) {
      if (iVar9 == 0) {
        return 0;
      }
      goto LAB_00f433a4;
    }
    iVar9 = FUN_00f41968(*param_1);
    if (iVar9 != 0) goto LAB_00f433a4;
    pbVar6 = (byte *)param_1[5];
    bVar2 = *pbVar6;
    if (bVar2 == 0) break;
    if ((bVar2 == 0xe5) || (((pbVar6[0xb] & 0x1f) == 8) != param_2)) {
LAB_00f43380:
      bVar7 = 0xff;
    }
    else {
      if ((pbVar6[0xb] & 0x3f) != 0xf) {
        if ((bVar7 == 0) && (uVar5 = FUN_00f41558(pbVar6), uVar8 == uVar5)) {
          return 0;
        }
        *(undefined2 *)(param_1 + 8) = 0xffff;
        return 0;
      }
      if ((bVar2 & 0x40) == 0) {
        if (bVar2 != bVar7) goto LAB_00f43380;
      }
      else {
        uVar8 = (uint)pbVar6[0xd];
        bVar7 = bVar2 & 0xbf;
        *(undefined2 *)(param_1 + 8) = *(undefined2 *)((int)param_1 + 6);
      }
      if ((pbVar6[0xd] != uVar8) || (iVar9 = param_1[7], *(short *)(pbVar6 + 0x1a) != 0))
      goto LAB_00f43380;
      sVar10 = 1;
      uVar5 = ((*pbVar6 & 0x3f) - 1) * 0xd;
      iVar4 = 0;
      do {
        sVar3 = CONCAT11(pbVar6[(byte)(&DAT_00f5d578)[iVar4] + 1],
                         pbVar6[(byte)(&DAT_00f5d578)[iVar4]]);
        if (sVar10 == 0) {
          if (sVar3 != -1) goto LAB_00f43380;
        }
        else {
          if (0xfe < uVar5) goto LAB_00f43380;
          iVar1 = uVar5 * 2;
          uVar5 = uVar5 + 1;
          *(short *)(iVar9 + iVar1) = sVar3;
          sVar10 = sVar3;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 0xd);
      if ((*pbVar6 & 0x40) != 0) {
        if (0xfe < uVar5) goto LAB_00f43380;
        *(undefined2 *)(iVar9 + uVar5 * 2) = 0;
      }
      bVar7 = bVar7 - 1;
    }
    iVar9 = FUN_00f42590(param_1,0);
    if (iVar9 != 0) {
LAB_00f433a4:
      param_1[4] = 0;
      return iVar9;
    }
  }
  iVar9 = 4;
  goto LAB_00f433a4;
}
