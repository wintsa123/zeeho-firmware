// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8b27e、FUN_ram_02d92b7e、FUN_ram_02d97ac0、FUN_ram_02d8b2fe、FUN_ram_02db0600，操作全局量 LAB_ram_02dea2d2、LAB_ram_02dea334，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dea204
// 地址：0x2dea204
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02dea204(int param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 extraout_a1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_gp;
  undefined8 uVar5;
  int local_28;
  undefined1 auStack_24 [4];

  iVar3 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(iVar3 + 0x2c) = param_2;
  *(uint *)(iVar3 + -0x8c) = *(uint *)(iVar3 + -0x8c) & 0xfffffffd;
  iVar2 = *(int *)(param_3 + 0x28);
  iVar4 = *(int *)(iVar3 + 0x168);
  if (iVar2 == 4) {
    if (iVar4 != 0) {
      iVar2 = -4;
      iVar4 = FUN_ram_02d8b27e();
      if (iVar4 == 0) goto LAB_ram_02dea2d2;
LAB_ram_02dea334:
      iVar2 = 0;
      goto LAB_ram_02dea2d2;
    }
    uVar5 = FUN_ram_02d92b7e(param_2,0,*(undefined4 *)(iVar3 + 0xf4),*(undefined4 *)(iVar3 + 0xf8),
                             *(undefined4 *)(iVar3 + 0x100),*(undefined4 *)(iVar3 + 0x100));
  }
  else if (iVar2 == 5) {
    if (iVar4 == 0) {
      uVar5 = FUN_ram_02d97ac0(param_2,2);
    }
    else {
      uVar5 = FUN_ram_02d8b2fe(param_1,param_2,*(undefined4 *)(iVar3 + 0xf4),
                               *(undefined4 *)(iVar3 + 0xf8),iVar4,
                               *(undefined4 *)(iVar3 + -0xd8 + (*(int *)(iVar3 + 0x918) + 0xa0) * 4)
                              );
    }
  }
  else {
    if (iVar2 == 7) {
      iVar2 = FUN_ram_02db0600(param_2,*(undefined4 *)(iVar3 + 0xf4),*(undefined4 *)(iVar3 + 0xf8),
                               *(undefined4 *)(iVar3 + 0x100),*(undefined4 *)(iVar3 + 0x100));
      goto LAB_ram_02dea2d2;
    }
    if (iVar2 - 2U < 2) {
      uVar5 = FUN_ram_02d8de60(param_2,0,1);
    }
    else {
      if (iVar2 != 6) goto LAB_ram_02dea334;
      uVar5 = FUN_ram_02da6bde(param_2,0);
    }
  }
  iVar2 = 0;
  if ((int)uVar5 != 0) {
    return uVar5;
  }
LAB_ram_02dea2d2:
  FUN_ram_02d7f3a0(*(undefined4 *)(iVar3 + 0x2c),&local_28,auStack_24);
  if (local_28 == 3) {
    return CONCAT44(extraout_a1,0xfffffff1);
  }
  uVar1 = 0;
  if (*(int *)(iVar3 + 0x158) != 0 || *(int *)(iVar3 + 0x15c) != 0) {
    uVar1 = FUN_ram_02d114ec(*(undefined4 *)(iVar3 + 0x160),*(undefined4 *)(iVar3 + 0x164));
  }
  *(undefined1 *)(unaff_gp + -0x1e366) = uVar1;
  *(undefined4 *)(param_3 + 0x98) = *(undefined4 *)(iVar3 + 0x160);
  *(undefined4 *)(param_3 + 0x9c) = *(undefined4 *)(iVar3 + 0x158);
  if (iVar2 == 0) {
    *(uint *)(iVar3 + -0x8c) = *(uint *)(iVar3 + -0x8c) | 2;
  }
  return CONCAT44(&DAT_ram_02fbf000,iVar2);
}
