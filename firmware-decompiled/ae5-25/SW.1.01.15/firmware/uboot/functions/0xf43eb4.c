// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f415f0、FUN_00f42464、FUN_00f58e68、FUN_00f42000、FUN_00f59054，操作全局量 LAB_00f43f04、LAB_00f43f64，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f43eb4
// 地址：0xf43eb4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f43eb4(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int extraout_r1;
  int extraout_r1_00;
  int iVar5;
  uint uVar6;
  int iVar7;

  uVar2 = FUN_00f415f0();
  if (uVar2 != 0) {
    return uVar2;
  }
  if (*(byte *)((int)param_1 + 7) != 0) {
    return (uint)*(byte *)((int)param_1 + 7);
  }
  if (((uint)param_1[3] < param_2) && ((*(byte *)((int)param_1 + 6) & 2) == 0)) {
    param_2 = param_1[3];
  }
  iVar5 = param_1[2];
  param_1[2] = 0;
  if (param_2 == 0) goto LAB_00f43f04;
  iVar7 = *param_1;
  uVar2 = (uint)*(byte *)(iVar7 + 2) * (uint)*(ushort *)(iVar7 + 10);
  if (iVar5 == 0) {
LAB_00f43f64:
    uVar3 = param_1[4];
    if (uVar3 != 0) {
LAB_00f43f94:
      param_1[5] = uVar3;
      goto LAB_00f43f98;
    }
    uVar3 = FUN_00f42464(iVar7,0);
    if (uVar3 == 1) {
LAB_00f4404c:
      uVar2 = 2;
      goto LAB_00f440e4;
    }
    if (uVar3 != 0xffffffff) {
      param_1[4] = uVar3;
      goto LAB_00f43f94;
    }
  }
  else {
    uVar3 = FUN_00f58e68(param_2 - 1,uVar2);
    uVar6 = iVar5 - 1;
    uVar4 = FUN_00f58e68(uVar6,uVar2);
    if (uVar3 < uVar4) goto LAB_00f43f64;
    uVar6 = -uVar2 & uVar6;
    param_1[2] = uVar6;
    param_2 = param_2 - uVar6;
    uVar3 = param_1[5];
LAB_00f43f98:
    if (uVar3 == 0) {
LAB_00f43f04:
      iVar5 = 0;
    }
    else {
      for (; uVar2 < param_2; param_2 = param_2 - uVar2) {
        if ((*(byte *)((int)param_1 + 6) & 2) == 0) {
          uVar3 = FUN_00f42000(*param_1,uVar3);
        }
        else {
          uVar3 = FUN_00f42464();
          if (uVar3 == 0) {
            param_2 = uVar2;
            break;
          }
        }
        if (uVar3 == 0xffffffff) goto LAB_00f440e0;
        if ((uVar3 < 2) || (*(uint *)(*param_1 + 0x18) <= uVar3)) goto LAB_00f4404c;
        param_1[5] = uVar3;
        param_1[2] = param_1[2] + uVar2;
      }
      iVar5 = *param_1;
      uVar1 = *(undefined2 *)(iVar5 + 10);
      param_1[2] = param_1[2] + param_2;
      FUN_00f59054(param_2,uVar1);
      if (extraout_r1 == 0) goto LAB_00f43f04;
      iVar5 = FUN_00f41fdc(iVar5,uVar3);
      if (iVar5 == 0) goto LAB_00f4404c;
      iVar7 = FUN_00f58e68(param_2,uVar1);
      iVar5 = iVar5 + iVar7;
    }
    iVar7 = *param_1;
    FUN_00f59054(param_1[2],*(undefined2 *)(iVar7 + 10));
    if ((extraout_r1_00 == 0) || (iVar5 == param_1[6])) goto LAB_00f440ec;
    if ((*(byte *)((int)param_1 + 6) & 0x40) != 0) {
      iVar7 = FUN_00f45584(*(undefined1 *)(iVar7 + 1),param_1 + 9,param_1[6],1,param_4);
      if (iVar7 != 0) goto LAB_00f440e0;
      *(byte *)((int)param_1 + 6) = *(byte *)((int)param_1 + 6) & 0xbf;
    }
    iVar7 = FUN_00f45538(*(undefined1 *)(*param_1 + 1),param_1 + 9,iVar5,1);
    if (iVar7 == 0) {
      param_1[6] = iVar5;
LAB_00f440ec:
      if ((uint)param_1[3] < (uint)param_1[2]) {
        param_1[3] = param_1[2];
        *(byte *)((int)param_1 + 6) = *(byte *)((int)param_1 + 6) | 0x20;
      }
      return 0;
    }
  }
LAB_00f440e0:
  uVar2 = 1;
LAB_00f440e4:
  *(char *)((int)param_1 + 7) = (char)uVar2;
  return uVar2;
}
