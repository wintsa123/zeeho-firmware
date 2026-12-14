// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f415f0、CARRY4、FUN_00f59054、FUN_00f58e68、FUN_00f42464，操作全局量 LAB_00f43b7c、LAB_00f43bd0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f43ab0
// 地址：0xf43ab0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f43ab0(int *param_1,int param_2,uint param_3,int *param_4)

{
  undefined2 uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int extraout_r1;
  int extraout_r1_00;
  int iVar5;
  int iVar6;
  int *piVar7;

  *param_4 = 0;
  uVar3 = FUN_00f415f0();
  if ((uVar3 == 0) && (uVar3 = (uint)*(byte *)((int)param_1 + 7), uVar3 == 0)) {
    if ((*(byte *)((int)param_1 + 6) & 2) == 0) {
      uVar3 = 7;
    }
    else {
      piVar7 = param_1 + 9;
      if (CARRY4(param_3,param_1[2])) {
        param_3 = 0;
      }
      for (; param_3 != 0; param_3 = param_3 - uVar4) {
        iVar6 = *param_1;
        iVar5 = param_1[2];
        uVar1 = *(undefined2 *)(iVar6 + 10);
        FUN_00f59054(iVar5,uVar1);
        if (extraout_r1 == 0) {
          uVar3 = FUN_00f58e68(iVar5,uVar1);
          uVar3 = uVar3 & *(byte *)(iVar6 + 2) - 1 & 0xff;
          if (uVar3 == 0) {
            if (iVar5 == 0) {
              iVar5 = param_1[4];
              if (iVar5 == 0) {
                iVar5 = 0;
                goto LAB_00f43b7c;
              }
            }
            else {
              iVar5 = param_1[5];
LAB_00f43b7c:
              iVar5 = FUN_00f42464(iVar6,iVar5);
              if (iVar5 == 0) break;
            }
            if (iVar5 != 1) {
              if (iVar5 != -1) {
                param_1[5] = iVar5;
                if (param_1[4] == 0) {
                  param_1[4] = iVar5;
                }
                goto LAB_00f43bd0;
              }
              goto LAB_00f43d04;
            }
          }
          else {
LAB_00f43bd0:
            if ((*(byte *)((int)param_1 + 6) & 0x40) != 0) {
              iVar5 = FUN_00f45584(*(undefined1 *)(*param_1 + 1),piVar7,param_1[6],1);
              if (iVar5 != 0) goto LAB_00f43d04;
              *(byte *)((int)param_1 + 6) = *(byte *)((int)param_1 + 6) & 0xbf;
            }
            iVar6 = *param_1;
            iVar5 = FUN_00f41fdc(iVar6,param_1[5]);
            if (iVar5 != 0) {
              iVar5 = iVar5 + uVar3;
              uVar4 = FUN_00f58e68(param_3,*(undefined2 *)(iVar6 + 10));
              if (uVar4 == 0) {
                if (((param_1[6] == iVar5) || ((uint)param_1[3] <= (uint)param_1[2])) ||
                   (iVar6 = FUN_00f45538(*(undefined1 *)(iVar6 + 1),piVar7,iVar5,1), iVar6 == 0)) {
                  param_1[6] = iVar5;
                  goto LAB_00f43d14;
                }
              }
              else {
                if ((uint)*(byte *)(iVar6 + 2) < uVar4 + uVar3) {
                  uVar4 = *(byte *)(iVar6 + 2) - uVar3;
                }
                iVar6 = FUN_00f45584(*(undefined1 *)(iVar6 + 1),param_2,iVar5,uVar4);
                if (iVar6 == 0) {
                  if ((uint)(param_1[6] - iVar5) < uVar4) {
                    FUN_00f41528(piVar7,(uint)*(ushort *)(*param_1 + 10) * (param_1[6] - iVar5) +
                                        param_2);
                    *(byte *)((int)param_1 + 6) = *(byte *)((int)param_1 + 6) & 0xbf;
                  }
                  uVar4 = *(ushort *)(*param_1 + 10) * uVar4;
                  goto LAB_00f43d54;
                }
              }
LAB_00f43d04:
              uVar3 = 1;
              goto LAB_00f43d08;
            }
          }
          uVar3 = 2;
LAB_00f43d08:
          *(char *)((int)param_1 + 7) = (char)uVar3;
          return uVar3;
        }
LAB_00f43d14:
        uVar2 = *(ushort *)(*param_1 + 10);
        FUN_00f59054(param_1[2],(uint)uVar2);
        uVar4 = (uint)uVar2 - extraout_r1_00;
        if (param_3 < uVar4) {
          uVar4 = param_3;
        }
        FUN_00f41528((int)param_1 + extraout_r1_00 + 0x24,param_2,uVar4);
        *(byte *)((int)param_1 + 6) = *(byte *)((int)param_1 + 6) | 0x40;
LAB_00f43d54:
        param_2 = param_2 + uVar4;
        param_1[2] = param_1[2] + uVar4;
        *param_4 = *param_4 + uVar4;
      }
      uVar3 = 0;
      if ((uint)param_1[3] < (uint)param_1[2]) {
        param_1[3] = param_1[2];
      }
      *(byte *)((int)param_1 + 6) = *(byte *)((int)param_1 + 6) | 0x20;
    }
  }
  return uVar3;
}
