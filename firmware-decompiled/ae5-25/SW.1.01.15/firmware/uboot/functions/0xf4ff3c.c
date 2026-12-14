// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f4fe94、FUN_00f4fed0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f4ff3c
// 地址：0xf4ff3c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f4ff3c(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  iVar2 = *(int *)(param_2 + 8);
  uVar5 = *(uint *)(param_2 + 4);
  *param_1 = *(undefined4 *)(param_2 + 0x20);
  uVar1 = *(undefined4 *)(param_2 + 0xc);
  param_1[2] = iVar2;
  param_1[3] = uVar1;
  param_1[1] = uVar5;
  if (((iVar2 == 0) && (*(int *)(param_2 + 0x24) != 0)) &&
     ((iVar2 = *(int *)(param_2 + 0x34), iVar2 != 1 ||
      ((-1 < *(int *)(param_2 + 0x38) && (*(uint *)(param_2 + 0x3c) & 0x7fffffff) == 0) &&
       -1 < (int)*(uint *)(param_2 + 0x3c))))) {
    uVar3 = *(uint *)(param_2 + 0x28);
    param_1[2] = uVar3 | 0x80000000;
    if (*(int *)(param_2 + 0x2c) != 0) {
      param_1[2] = uVar3 | 0xc0000000;
    }
    iVar4 = *(int *)(param_2 + 0x30);
    param_1[1] = uVar5 & 0xfffffff | iVar2 << 0x1c;
    if (iVar4 != 0) {
      param_1[2] = param_1[2] | 0x20000000;
    }
    if (iVar2 == 4) {
      uVar1 = *(undefined4 *)(param_2 + 0x40);
    }
    else if (iVar2 == 1) {
      uVar1 = *(undefined4 *)(param_2 + 0x38);
    }
    else {
      uVar1 = 0;
    }
    param_1[3] = uVar1;
  }
  FUN_00f4fe94();
  FUN_00f4fed0(param_2);
  return;
}
