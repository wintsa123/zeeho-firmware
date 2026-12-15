// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f4a594、FUN_00f4a014、FUN_00f4ad10、FUN_00f4a5e4、FUN_00f083a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f4db98
// 地址：0xf4db98
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f4db98(int param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  int *piVar1;
  int iVar2;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  uint local_30;
  int iStack_2c;
  int local_28;
  int local_24;

  iVar4 = *(int *)(param_1 + 8);
  iVar7 = 0;
  iVar6 = param_2;
  local_30 = param_3;
  iStack_2c = param_4;
  for (; 0 < (int)param_5; param_5 = param_5 - uVar5) {
    FUN_00f4a594(iVar4,param_2,local_30,iStack_2c,&local_28,&local_24);
    local_28 = local_28 + 1;
    if (param_5 + local_24 < *(uint *)(iVar4 + 0xa4)) {
      uVar5 = param_5;
    }
    else {
      uVar5 = *(uint *)(iVar4 + 0xa4) - local_24;
    }
    piVar1 = (int *)FUN_00f4a014(param_1);
    if (((piVar1 == (int *)0x0) && (uVar5 == *(uint *)(iVar4 + 0xa4))) && (*(int *)(iVar4 + 4) == 0)
       ) {
      FUN_00f4ad10(param_1,local_28,iVar6);
      param_2 = extraout_r1_01;
    }
    else if (*(int *)(iVar4 + 0x20) < 1) {
      iVar2 = FUN_00f4a5e4(iVar4);
      FUN_00f4ad10(param_1,local_28,iVar2);
      FUN_00f083a8(iVar6,iVar2 + local_24,uVar5);
      FUN_00f4a674(iVar4,iVar2);
      param_2 = extraout_r1_00;
    }
    else {
      if (piVar1 == (int *)0x0) {
        piVar1 = (int *)FUN_00f4daec(*(undefined4 *)(param_1 + 8));
        *piVar1 = param_1;
        piVar1[3] = 0;
        piVar1[5] = 0;
        piVar1[1] = local_28;
        FUN_00f4ad10(param_1,local_28,piVar1[6]);
        piVar1[4] = 0;
      }
      iVar2 = *(int *)(iVar4 + 0x20);
      if (0 < iVar2) {
        if (100000000 < *(uint *)(iVar4 + 0xd94)) {
          for (iVar3 = 1; iVar3 != iVar2; iVar3 = iVar3 + 1) {
            *(undefined4 *)(iVar3 * 0x1c + *(int *)(iVar4 + 0xd90) + 8) = 0;
          }
          *(undefined4 *)(iVar4 + 0xd94) = 0;
        }
        iVar2 = *(int *)(iVar4 + 0xd94) + 1;
        *(int *)(iVar4 + 0xd94) = iVar2;
        piVar1[2] = iVar2;
      }
      piVar1[5] = 1;
      FUN_00f083a8(iVar6,piVar1[6] + local_24,uVar5);
      piVar1[5] = 0;
      param_2 = extraout_r1;
    }
    bVar8 = CARRY4(local_30,uVar5);
    local_30 = local_30 + uVar5;
    iStack_2c = iStack_2c + ((int)uVar5 >> 0x1f) + (uint)bVar8;
    iVar6 = iVar6 + uVar5;
    iVar7 = iVar7 + uVar5;
  }
  return iVar7;
}
