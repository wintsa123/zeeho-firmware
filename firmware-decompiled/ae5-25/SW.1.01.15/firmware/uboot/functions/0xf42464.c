// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f42000、FUN_00f422a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f42464
// 地址：0xf42464
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f42464(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  if (param_2 == 0) {
    uVar4 = *(uint *)(param_1 + 0xc);
    if (uVar4 == 0) {
      uVar4 = 1;
    }
    else if (*(uint *)(param_1 + 0x18) <= uVar4) {
      uVar4 = 1;
    }
  }
  else {
    uVar3 = FUN_00f42000();
    if (uVar3 < 2) {
      return 1;
    }
    if (uVar3 == 0xffffffff) {
      return 0xffffffff;
    }
    uVar4 = param_2;
    if (uVar3 < *(uint *)(param_1 + 0x18)) {
      return uVar3;
    }
  }
  uVar3 = uVar4;
  do {
    uVar3 = uVar3 + 1;
    if (*(uint *)(param_1 + 0x18) <= uVar3) {
      if (uVar4 < 2) {
        return 0;
      }
      uVar3 = 2;
    }
    uVar1 = FUN_00f42000(param_1,uVar3);
    if (uVar1 == 0) {
      uVar4 = FUN_00f422a8(param_1,uVar3,0xfffffff);
      iVar2 = 1 - uVar4;
      if (1 < uVar4) {
        iVar2 = 0;
      }
      if (param_2 == 0) {
        iVar2 = 0;
      }
      if (iVar2 != 0) {
        uVar4 = FUN_00f422a8(param_1,param_2,uVar3,iVar2,param_4);
      }
      if (uVar4 != 0) {
        if (uVar4 == 1) {
          return 0xffffffff;
        }
        return 1;
      }
      *(uint *)(param_1 + 0xc) = uVar3;
      if (*(int *)(param_1 + 0x10) != -1) {
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
        *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 1;
      }
      return uVar3;
    }
    if (uVar1 == 0xffffffff || uVar1 == 1) {
      return uVar1;
    }
  } while (uVar3 != uVar4);
  return 0;
}
