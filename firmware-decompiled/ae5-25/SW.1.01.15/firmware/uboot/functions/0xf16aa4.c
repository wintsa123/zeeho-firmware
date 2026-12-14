// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f16a58、FUN_00f5825c、FUN_00f16a0c、FUN_00f169c0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f16aa4
// 地址：0xf16aa4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f16aa4(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_80 [108];

  iVar2 = *param_1;
  uVar1 = (uint)*(byte *)((int)param_1 + 9) << 1;
  iVar3 = 0;
  while (iVar3 < *(int *)(iVar2 + 0x95c)) {
    iVar3 = iVar3 + 1;
    FUN_00f16a58(iVar2,iVar3,8);
  }
  iVar3 = 0;
  FUN_00f5825c(uVar1);
  while (iVar3 < *(int *)(iVar2 + 0x95c)) {
    iVar3 = iVar3 + 1;
    FUN_00f16a0c(iVar2,iVar3,auStack_80);
  }
  iVar3 = 0;
  while (iVar3 < *(int *)(iVar2 + 0x95c)) {
    iVar3 = iVar3 + 1;
    FUN_00f169c0(iVar2,iVar3,8);
  }
  if (uVar1 < 500) {
    uVar1 = 500;
  }
  FUN_00f5825c(uVar1);
  return;
}
