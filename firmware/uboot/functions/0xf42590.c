// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f59054、FUN_00f58e68、FUN_00f42000、FUN_00f42464、FUN_00f41854，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f42590
// 地址：0xf42590
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f42590(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  int extraout_r1;
  int extraout_r1_00;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  uVar5 = *(ushort *)((int)param_1 + 6) + 1;
  if (((uVar5 & 0xffff) == 0) || (iVar6 = param_1[4], iVar6 == 0)) {
    return 4;
  }
  iVar4 = *param_1;
  uVar1 = *(ushort *)(iVar4 + 10) >> 5;
  FUN_00f59054(uVar5,uVar1,param_3,uVar5 & 0xffff,param_4);
  if (extraout_r1 == 0) {
    param_1[4] = iVar6 + 1;
    iVar6 = param_1[3];
    if (iVar6 == 0) {
      if (*(ushort *)(iVar4 + 8) <= uVar5) {
        return 4;
      }
    }
    else {
      uVar2 = FUN_00f58e68(uVar5,uVar1);
      if ((uVar2 & *(byte *)(iVar4 + 2) - 1) == 0) {
        uVar2 = FUN_00f42000(iVar4,iVar6);
        if (uVar2 < 2) {
          return 2;
        }
        if (uVar2 == 0xffffffff) {
          return 1;
        }
        if (*(uint *)(*param_1 + 0x18) <= uVar2) {
          if (param_2 == 0) {
            return 4;
          }
          uVar2 = FUN_00f42464(*param_1,param_1[3]);
          if (uVar2 == 0) {
            return 7;
          }
          if (uVar2 == 1) {
            return 2;
          }
          if (uVar2 == 0xffffffff) {
            return 1;
          }
          iVar6 = FUN_00f41854(*param_1);
          if (iVar6 != 0) {
            return 1;
          }
          FUN_00f41544(*param_1 + 0x34,0,*(undefined2 *)(*param_1 + 10));
          iVar6 = *param_1;
          uVar3 = FUN_00f41fdc(iVar6,uVar2);
          *(undefined4 *)(iVar6 + 0x30) = uVar3;
          for (uVar7 = 0; iVar6 = *param_1, uVar7 < *(byte *)(iVar6 + 2); uVar7 = uVar7 + 1) {
            *(undefined1 *)(iVar6 + 4) = 1;
            iVar6 = FUN_00f41854(*param_1);
            if (iVar6 != 0) {
              return 1;
            }
            *(int *)(*param_1 + 0x30) = *(int *)(*param_1 + 0x30) + 1;
          }
          *(uint *)(iVar6 + 0x30) = *(int *)(iVar6 + 0x30) - uVar7;
        }
        param_1[3] = uVar2;
        iVar6 = FUN_00f41fdc(*param_1,uVar2);
        param_1[4] = iVar6;
      }
    }
  }
  iVar6 = *param_1;
  *(short *)((int)param_1 + 6) = (short)uVar5;
  FUN_00f59054(uVar5,*(ushort *)(iVar6 + 10) >> 5);
  param_1[5] = iVar6 + extraout_r1_00 * 0x20 + 0x34;
  return 0;
}
