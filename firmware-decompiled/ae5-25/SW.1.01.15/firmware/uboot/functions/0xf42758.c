// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f41968、FUN_00f41558、FUN_00f45640、FUN_00f42590，操作全局量 LAB_00f42924、LAB_00f4292c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f42758
// 地址：0xf42758
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f42758(undefined4 *param_1)

{
  byte *pbVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  byte *pbVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;

  uVar12 = 0xff;
  bVar10 = 0xff;
  *(undefined2 *)(param_1 + 8) = 0xffff;
  do {
    iVar5 = FUN_00f41968(*param_1,param_1[4]);
    if (iVar5 != 0) {
      return iVar5;
    }
    pbVar9 = (byte *)param_1[5];
    bVar2 = *pbVar9;
    if (bVar2 == 0) {
      return 4;
    }
    if (bVar2 == 0xe5) {
LAB_00f42924:
      *(undefined2 *)(param_1 + 8) = 0xffff;
LAB_00f4292c:
      bVar10 = 0xff;
    }
    else {
      bVar8 = pbVar9[0xb] & 0x3f;
      if ((pbVar9[0xb] & 8) == 0) {
        if (bVar8 != 0xf) {
          if ((bVar10 == 0) && (uVar11 = FUN_00f41558(pbVar9), uVar12 == uVar11)) {
            return 0;
          }
          bVar10 = *(byte *)(param_1[6] + 0xb);
          uVar11 = bVar10 & 1;
          if ((bVar10 & 1) == 0) {
            while (pbVar1 = pbVar9 + uVar11, uVar11 = uVar11 + 1,
                  *(byte *)(param_1[6] + uVar11 + -1) == *pbVar1) {
              if (uVar11 == 0xb) {
                return 0;
              }
            }
          }
          goto LAB_00f42924;
        }
      }
      else if (bVar8 != 0xf) goto LAB_00f42924;
      iVar5 = param_1[7];
      if (iVar5 != 0) {
        if ((bVar2 & 0x40) == 0) {
          if (bVar2 != bVar10) goto LAB_00f4292c;
        }
        else {
          uVar12 = (uint)pbVar9[0xd];
          bVar10 = bVar2 & 0xbf;
          *(undefined2 *)(param_1 + 8) = *(undefined2 *)((int)param_1 + 6);
        }
        if ((pbVar9[0xd] == uVar12) && (*(short *)(pbVar9 + 0x1a) == 0)) {
          sVar4 = 1;
          uVar11 = ((*pbVar9 & 0x3f) - 1) * 0xd;
          iVar13 = 0;
          do {
            sVar3 = CONCAT11(pbVar9[(byte)(&DAT_00f5d578)[iVar13] + 1],
                             pbVar9[(byte)(&DAT_00f5d578)[iVar13]]);
            if (sVar4 == 0) {
              if (sVar3 != -1) goto LAB_00f4292c;
            }
            else {
              if (0xfe < uVar11) goto LAB_00f4292c;
              iVar6 = FUN_00f45640(sVar3);
              iVar7 = FUN_00f45640(*(undefined2 *)(iVar5 + uVar11 * 2));
              if (iVar6 != iVar7) goto LAB_00f4292c;
              uVar11 = uVar11 + 1;
              sVar4 = sVar3;
            }
            iVar13 = iVar13 + 1;
          } while (iVar13 != 0xd);
          if ((((*pbVar9 & 0x40) == 0) || (sVar4 == 0)) || (*(short *)(iVar5 + uVar11 * 2) == 0)) {
            bVar10 = bVar10 - 1;
            goto LAB_00f42930;
          }
        }
        goto LAB_00f4292c;
      }
    }
LAB_00f42930:
    iVar5 = FUN_00f42590(param_1,0);
    if (iVar5 != 0) {
      return iVar5;
    }
  } while( true );
}
