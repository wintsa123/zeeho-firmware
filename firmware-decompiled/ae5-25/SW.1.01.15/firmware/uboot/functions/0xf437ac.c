// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f415f0、FUN_00f59054、FUN_00f58e68、FUN_00f42000、FUN_00f41fdc，操作全局量 LAB_00f43938、LAB_00f43a3c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f437ac
// 地址：0xf437ac
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f437ac(int *param_1,int param_2,uint param_3,int *param_4)

{
  undefined2 uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;

  *param_4 = 0;
  uVar3 = FUN_00f415f0();
  if ((uVar3 == 0) && (uVar3 = (uint)*(byte *)((int)param_1 + 7), uVar3 == 0)) {
    if ((*(byte *)((int)param_1 + 6) & 1) == 0) {
      uVar3 = 7;
    }
    else {
      piVar6 = param_1 + 9;
      uVar3 = param_1[3] - param_1[2];
      if (param_3 < (uint)(param_1[3] - param_1[2])) {
        uVar3 = param_3;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - uVar5) {
        iVar9 = *param_1;
        iVar11 = param_1[2];
        uVar1 = *(undefined2 *)(iVar9 + 10);
        FUN_00f59054(iVar11,uVar1);
        if (extraout_r1 == 0) {
          uVar4 = FUN_00f58e68(iVar11,uVar1);
          uVar4 = uVar4 & *(byte *)(iVar9 + 2) - 1 & 0xff;
          if (uVar4 == 0) {
            uVar10 = 0;
            uVar5 = param_1[5];
            do {
              if (iVar11 == 0) {
                uVar8 = param_1[4];
              }
              else {
                uVar8 = FUN_00f42000(*param_1,uVar5);
              }
              if (uVar8 < 2) goto LAB_00f43938;
              if (uVar8 == 0xffffffff) goto LAB_00f43a3c;
              if (uVar10 == 0) {
                param_1[5] = uVar8;
              }
              else if (uVar8 != uVar5 + 1) goto LAB_00f43904;
              uVar10 = uVar10 + 1;
              uVar13 = (uint)*(byte *)(*param_1 + 2);
              uVar7 = (uint)*(ushort *)(*param_1 + 10);
              uVar5 = FUN_00f58e68(uVar3,uVar7);
              if (uVar5 <= uVar13 * uVar10) goto LAB_00f43904;
              iVar11 = uVar7 * uVar13 + iVar11;
              uVar5 = uVar8;
            } while( true );
          }
          uVar10 = 1;
LAB_00f43904:
          iVar11 = *param_1;
          iVar12 = param_1[5];
          iVar9 = FUN_00f41fdc(iVar11,iVar12);
          if (1 < uVar10) {
            param_1[5] = iVar12 + -1 + uVar10;
          }
          if (iVar9 == 0) {
LAB_00f43938:
            uVar3 = 2;
            goto LAB_00f43a40;
          }
          iVar9 = iVar9 + uVar4;
          uVar5 = FUN_00f58e68(uVar3,*(undefined2 *)(iVar11 + 10));
          if (uVar5 == 0) {
            if (param_1[6] != iVar9) {
              if ((*(byte *)((int)param_1 + 6) & 0x40) != 0) {
                iVar11 = FUN_00f45584(*(undefined1 *)(iVar11 + 1),piVar6,param_1[6],1);
                if (iVar11 != 0) goto LAB_00f43a3c;
                *(byte *)((int)param_1 + 6) = *(byte *)((int)param_1 + 6) & 0xbf;
              }
              iVar11 = FUN_00f45538(*(undefined1 *)(*param_1 + 1),piVar6,iVar9,1);
              if (iVar11 != 0) goto LAB_00f43a3c;
            }
            param_1[6] = iVar9;
            goto LAB_00f43a4c;
          }
          uVar10 = *(byte *)(iVar11 + 2) * uVar10;
          if (uVar10 < uVar5 + uVar4) {
            uVar5 = uVar10 - uVar4;
          }
          iVar11 = FUN_00f45538(*(undefined1 *)(iVar11 + 1),param_2,iVar9,uVar5);
          if (iVar11 != 0) {
LAB_00f43a3c:
            uVar3 = 1;
LAB_00f43a40:
            *(char *)((int)param_1 + 7) = (char)uVar3;
            return uVar3;
          }
          if (((*(byte *)((int)param_1 + 6) & 0x40) != 0) && ((uint)(param_1[6] - iVar9) < uVar5)) {
            FUN_00f41528((uint)*(ushort *)(*param_1 + 10) * (param_1[6] - iVar9) + param_2,piVar6);
          }
          uVar5 = *(ushort *)(*param_1 + 10) * uVar5;
        }
        else {
LAB_00f43a4c:
          uVar2 = *(ushort *)(*param_1 + 10);
          FUN_00f59054(param_1[2],(uint)uVar2);
          uVar5 = (uint)uVar2 - extraout_r1_00;
          if (uVar3 < uVar5) {
            uVar5 = uVar3;
          }
          FUN_00f41528(param_2,(int)param_1 + extraout_r1_00 + 0x24,uVar5);
        }
        param_2 = param_2 + uVar5;
        param_1[2] = param_1[2] + uVar5;
        *param_4 = *param_4 + uVar5;
      }
      uVar3 = 0;
    }
  }
  return uVar3;
}
