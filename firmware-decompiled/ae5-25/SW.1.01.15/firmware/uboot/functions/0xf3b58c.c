// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_00f592d0、FUN_00f3a1d8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f3b58c
// 地址：0xf3b58c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

bool FUN_00f3b58c(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;

  iVar4 = *(int *)(param_1 + 0xa4);
  if ((*(uint *)(iVar4 + 0x5c) & 0x10000) != 0) {
    uVar3 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x14);
    bVar6 = CARRY4(param_3,uVar3);
    param_3 = param_3 + uVar3;
    param_4 = param_4 + (uint)bVar6;
  }
  uVar3 = FUN_00f592d0(param_3,param_4,*(undefined4 *)(iVar4 + 0x60));
  uVar3 = *(uint *)(iVar4 + 0x80) & uVar3;
  if (param_5 != 0) {
    uVar1 = FUN_00f592d0(param_3,param_4,*(undefined4 *)(iVar4 + 0x6c));
    *(undefined4 *)(iVar4 + 0x1a0) = 1;
    (**(code **)(iVar4 + 0x1c))(param_1,uVar1);
  }
  iVar5 = 0;
  do {
    if ((*(uint *)(iVar4 + 0x58) & 2) == 0) {
      (**(code **)(iVar4 + 0x34))(param_1,0x50,*(undefined4 *)(iVar4 + 0x94),uVar3);
      uVar3 = (**(code **)(iVar4 + 8))(param_1);
    }
    else {
      (**(code **)(iVar4 + 0x34))(param_1,0x50,*(uint *)(iVar4 + 0x94) & 0xfe,uVar3);
      uVar3 = (**(code **)(iVar4 + 0xc))(param_1);
      if ((*(uint *)(iVar4 + 0x94) & 1) == 0) {
        uVar3 = uVar3 & 0xff;
      }
      else {
        uVar3 = (uVar3 & 0xffffff) >> 8;
      }
    }
    if (*(uint *)(iVar4 + 0x98) == 8) {
      bVar6 = uVar3 != 0xff;
    }
    else {
      uVar3 = (uVar3 >> 1 & 0x55) + (uVar3 & 0x55);
      uVar3 = (uVar3 >> 2 & 0x33) + (uVar3 & 0x33);
      if ((uVar3 & 0xf) + (uVar3 >> 4) < *(uint *)(iVar4 + 0x98)) {
        bVar6 = true;
      }
      else {
        bVar6 = false;
      }
    }
    iVar5 = iVar5 + 1;
    bVar7 = CARRY4(param_3,*(uint *)(param_1 + 0x14));
    param_3 = param_3 + *(uint *)(param_1 + 0x14);
    param_4 = param_4 + (uint)bVar7;
    uVar3 = FUN_00f592d0(param_3,param_4,*(undefined4 *)(iVar4 + 0x60));
    bVar2 = bVar6 ^ 1;
    if (1 < iVar5) {
      bVar2 = 0;
    }
    uVar3 = *(uint *)(iVar4 + 0x80) & uVar3;
  } while ((bVar2 != 0) && (bVar6 = false, (*(uint *)(iVar4 + 0x5c) & 0x8000) != 0));
  if (param_5 != 0) {
    FUN_00f3a1d8(param_1);
  }
  return bVar6;
}
