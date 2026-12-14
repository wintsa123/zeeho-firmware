// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f5822c、FUN_00f005d0，操作全局量 LAB_00f3cac8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f3c914
// 地址：0xf3c914
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f3c914(int param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0xa4);
  if (param_2 == 0x80) {
    if (param_3 < *(uint *)(param_1 + 0x14)) {
      if ((int)param_3 < 0x100) {
        uVar3 = 0;
      }
      else {
        param_3 = param_3 - 0x100;
        uVar3 = 1;
      }
    }
    else {
      param_3 = param_3 - *(uint *)(param_1 + 0x14);
      uVar3 = 0x50;
    }
    (**(code **)(iVar5 + 0x28))(param_1,uVar3,0x83);
    uVar3 = 3;
  }
  else {
    uVar3 = 0x83;
  }
  (**(code **)(iVar5 + 0x28))(param_1,param_2,uVar3);
  if (param_3 == 0xffffffff) {
    uVar3 = 0x85;
  }
  else {
    if ((*(uint *)(iVar5 + 0x58) & 2) != 0) {
      param_3 = (int)param_3 >> 1;
    }
    (**(code **)(iVar5 + 0x28))(param_1,param_3,0x85);
    uVar3 = 5;
  }
  if (param_4 != -1) {
    (**(code **)(iVar5 + 0x28))(param_1,param_4,uVar3);
    (**(code **)(iVar5 + 0x28))(param_1,param_4 >> 8,5);
    if (*(int *)(iVar5 + 0x7c) != 0 || 0x2000000 < *(uint *)(iVar5 + 0x78)) {
      (**(code **)(iVar5 + 0x28))(param_1,param_4 >> 0x10,5);
    }
  }
  (**(code **)(iVar5 + 0x28))(param_1,0xffffffff,0x81);
  if (param_2 == 0x70) {
    return;
  }
  if (param_2 < 0x71) {
    if (param_2 == 0x10) {
      return;
    }
    if (param_2 == 0x60) {
      return;
    }
  }
  else {
    if (param_2 == 0xd0) {
      return;
    }
    if (param_2 == 0xff) {
      if (*(int *)(iVar5 + 0x30) == 0) {
        iVar2 = 0x30d41;
        FUN_00f5822c(*(undefined4 *)(iVar5 + 0x54));
        (**(code **)(iVar5 + 0x28))(param_1,0x70,0x83);
        (**(code **)(iVar5 + 0x28))(param_1,0xffffffff,0x81);
        do {
          uVar1 = (**(code **)(iVar5 + 8))(param_1);
          if ((uVar1 & 0x40) != 0) {
            return;
          }
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        return;
      }
      goto LAB_00f3cac8;
    }
    if (param_2 == 0x80) {
      return;
    }
  }
  if (*(int *)(iVar5 + 0x30) == 0) {
    FUN_00f5822c(*(undefined4 *)(iVar5 + 0x54));
    return;
  }
LAB_00f3cac8:
  FUN_00f5822c(1);
  iVar5 = *(int *)(param_1 + 0xa4);
  uVar3 = FUN_00f005d0(0);
  do {
    uVar1 = FUN_00f005d0(uVar3);
    if (0x13 < uVar1) {
      return;
    }
    pcVar4 = *(code **)(iVar5 + 0x30);
  } while ((pcVar4 == (code *)0x0) || (iVar2 = (*pcVar4)(param_1), iVar2 == 0));
  return;
}
