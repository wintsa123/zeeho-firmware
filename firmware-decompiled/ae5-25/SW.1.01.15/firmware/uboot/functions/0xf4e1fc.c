// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f4a594、CARRY4、FUN_00f4ac30、FUN_00f4aa24、FUN_00f4a300，使用字符串 "yaffs: Found daft chunk_id %d for %d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f4e1fc
// 地址：0xf4e1fc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f4e1fc(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int local_7c;
  int local_78;
  undefined1 auStack_74 [4];
  int local_70;
  int local_6c;
  undefined1 auStack_68 [72];

  iVar7 = *(int *)(param_1 + 8);
  FUN_00f4a594(iVar7);
  iVar5 = *(int *)(param_1 + 0x68);
  iVar6 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 0x6c) < (int)(uint)(iVar5 == 0)) {
    local_70 = 0;
  }
  else {
    FUN_00f4a594(iVar6,&local_70,iVar5 + -1,*(int *)(param_1 + 0x6c) - (uint)(iVar5 == 0),&local_70,
                 auStack_74);
  }
  uVar4 = *(uint *)(iVar6 + 0xa4);
  FUN_00f4a594(iVar6,&local_6c,param_3 + uVar4 + -1,
               (param_4 + ((int)uVar4 >> 0x1f) + (uint)CARRY4(param_3,uVar4)) -
               (uint)(param_3 + uVar4 == 0),&local_6c,auStack_74);
  local_6c = local_6c + 1;
  iVar5 = local_70 + 1;
  local_70 = iVar5;
  for (; local_6c <= iVar5; iVar5 = iVar5 + -1) {
    uVar8 = *(undefined4 *)(param_1 + 8);
    iVar1 = FUN_00f4ac30(uVar8,param_1 + 0x68,iVar5);
    if (iVar1 != 0) {
      uVar2 = FUN_00f4aa24(uVar8,iVar1,iVar5);
      iVar3 = FUN_00f4a300(uVar8,uVar2,auStack_68,*(undefined4 *)(param_1 + 0x30),iVar5);
      if ((iVar3 != -1) && (FUN_00f4a9b0(uVar8,iVar1,iVar5,0), 0 < iVar3)) {
        if ((iVar3 < *(int *)(iVar6 + 0xd0) * *(int *)(iVar6 + 0xc)) ||
           (*(int *)(iVar6 + 0xc) * (*(int *)(iVar6 + 0xd4) + 1) <= iVar3)) {
          if ((_DAT_00f999e0 & 0xf0000000) != 0) {
            FUN_00f19ce4("yaffs: Found daft chunk_id %d for %d\n",iVar3,iVar5);
          }
        }
        else {
          *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
          FUN_00f4b8e4(iVar6,iVar3,1,0xe95);
        }
      }
    }
  }
  if (local_78 != 0) {
    iVar5 = FUN_00f4a5e4(iVar7);
    FUN_00f4ad10(param_1,local_7c + 1,iVar5);
    FUN_00f57fa0(iVar5 + local_78,0,*(int *)(iVar7 + 0xa4) - local_78);
    FUN_00f4d834(param_1,local_7c + 1,iVar5,local_78,1);
    FUN_00f4a674(iVar7,iVar5);
  }
  *(uint *)(param_1 + 0x68) = param_3;
  *(int *)(param_1 + 0x6c) = param_4;
  if (0 < *(int *)(param_1 + 0x80)) {
    uVar8 = FUN_00f4a228(iVar7,*(undefined4 *)(param_1 + 0x84),*(int *)(param_1 + 0x80),0);
    *(undefined4 *)(param_1 + 0x84) = uVar8;
    while (*(int *)(param_1 + 0x80) != 0) {
      iVar6 = 0;
      iVar5 = 1;
      piVar9 = *(int **)(param_1 + 0x84);
      do {
        piVar9 = piVar9 + 1;
        iVar5 = iVar5 + 1;
        if (*piVar9 != 0) {
          iVar6 = iVar6 + 1;
        }
      } while (iVar5 != 8);
      if (iVar6 != 0) {
        return;
      }
      iVar5 = **(int **)(param_1 + 0x84);
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + -1;
      *(int *)(param_1 + 0x84) = iVar5;
      FUN_00f4a204(iVar7);
    }
  }
  return;
}
