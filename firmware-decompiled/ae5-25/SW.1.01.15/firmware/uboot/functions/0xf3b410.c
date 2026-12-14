// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f3b3f4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f3b410
// 地址：0xf3b410
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f3b410(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = *(int *)(param_1 + 0xa4);
  uVar4 = param_4;
  uVar1 = FUN_00f3b3f4();
  if (uVar1 == 0) {
    pcVar2 = *(code **)(iVar3 + 0x24);
    uVar1 = (*pcVar2)(param_1,pcVar2,param_3,param_4,uVar4);
    return uVar1;
  }
  return uVar1 & (int)uVar1 >> 0x1f;
}
