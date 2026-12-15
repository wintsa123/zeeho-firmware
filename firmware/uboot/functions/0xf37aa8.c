// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_00f3770c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f37aa8
// 地址：0xf37aa8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f37aa8(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  uVar2 = *(uint *)(param_1 + 0xc0);
  iVar3 = *(int *)(param_1 + 0xc4);
  uVar4 = *(uint *)(param_2 + 8);
  uVar1 = *(undefined4 *)(param_1 + 0xb8);
  *(uint *)(param_2 + 8) = uVar2 + uVar4;
  *(uint *)(param_2 + 0xc) = iVar3 + *(int *)(param_2 + 0xc) + (uint)CARRY4(uVar2,uVar4);
  iVar3 = FUN_00f3770c(uVar1);
  if (iVar3 == 0) {
    return;
  }
  uVar2 = *(uint *)(param_2 + 0x18);
  uVar4 = *(uint *)(param_1 + 0xc0);
  iVar3 = *(int *)(param_1 + 0xc4);
  if (*(int *)(param_2 + 0x1c) != -1 || uVar2 != 0xffffffff) {
    *(uint *)(param_2 + 0x18) = uVar2 - uVar4;
    *(uint *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) - (iVar3 + (uint)(uVar2 < uVar4));
  }
  uVar2 = *(uint *)(param_2 + 8);
  *(uint *)(param_2 + 8) = uVar2 - uVar4;
  *(uint *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) - (iVar3 + (uint)(uVar2 < uVar4));
  return;
}
