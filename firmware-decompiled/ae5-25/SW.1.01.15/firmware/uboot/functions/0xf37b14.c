// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_00f37b14
// 地址：0xf37b14
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f37b14(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = *param_1;
  if (*(code **)(iVar1 + 0x3c) == FUN_00f37aa8) {
    uVar2 = param_1[6];
    uVar3 = *(uint *)(iVar1 + 0xc0);
    iVar1 = *(int *)(iVar1 + 0xc4);
    if (param_1[7] != -1 || uVar2 != 0xffffffff) {
      param_1[6] = uVar2 - uVar3;
      param_1[7] = param_1[7] - (iVar1 + (uint)(uVar2 < uVar3));
    }
    uVar2 = param_1[2];
    param_1[2] = uVar2 - uVar3;
    param_1[3] = param_1[3] - (iVar1 + (uint)(uVar2 < uVar3));
  }
  if ((code *)param_1[0xc] == (code *)0x0) {
    return;
  }
  (*(code *)param_1[0xc])();
  return;
}
