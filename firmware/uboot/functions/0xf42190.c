// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f42000、FUN_00f41fdc、FUN_00f58e68、FUN_00f59054，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f42190
// 地址：0xf42190
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f42190(int *param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  int extraout_r1;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  uVar5 = param_1[2];
  *(short *)((int)param_1 + 6) = (short)param_2;
  if (uVar5 == 1) {
    return 2;
  }
  pcVar4 = (char *)*param_1;
  if (*(uint *)(pcVar4 + 0x18) <= uVar5) {
    return 2;
  }
  uVar3 = uVar5;
  if ((uVar5 == 0) && ((*pcVar4 != '\x03' || (uVar3 = *(uint *)(pcVar4 + 0x28), uVar3 == 0)))) {
    if (*(ushort *)(pcVar4 + 8) <= param_2) {
      return 2;
    }
    iVar7 = *(int *)(pcVar4 + 0x28);
    uVar3 = uVar5;
  }
  else {
    uVar5 = (uint)(byte)pcVar4[2] * (uint)(*(ushort *)(pcVar4 + 10) >> 5);
    for (; uVar5 <= param_2; param_2 = param_2 - uVar5) {
      uVar3 = FUN_00f42000();
      if (uVar3 == 0xffffffff) {
        return 1;
      }
      if (uVar3 < 2) {
        return 2;
      }
      if (*(uint *)(*param_1 + 0x18) <= uVar3) {
        return 2;
      }
    }
    iVar7 = FUN_00f41fdc(*param_1,uVar3);
  }
  param_1[3] = uVar3;
  if (iVar7 == 0) {
    return 2;
  }
  iVar6 = *param_1;
  uVar1 = *(ushort *)(iVar6 + 10) >> 5;
  iVar2 = FUN_00f58e68(param_2,uVar1);
  param_1[4] = iVar2 + iVar7;
  FUN_00f59054(param_2,uVar1);
  param_1[5] = iVar6 + extraout_r1 * 0x20 + 0x34;
  return 0;
}
