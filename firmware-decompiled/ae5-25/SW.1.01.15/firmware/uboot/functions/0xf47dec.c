// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x214、0x218。
// 名称：FUN_00f47dec
// 地址：0xf47dec
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f47dec(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x214);
  if (iVar1 == 0) {
    return;
  }
  if (*(int *)(iVar1 + 100) != 3) {
    return;
  }
  if (((*(int *)(param_1 + 0x218) == 0) || (*(int *)(iVar1 + 0x68) == iVar1 + 0x68)) ||
     (iVar2 = *(int *)(*(int *)(param_1 + 0x218) + 0x20), iVar2 == iVar1 + 0x68)) {
    iVar2 = 0;
  }
  else {
    iVar2 = iVar2 + -0x20;
  }
  *(int *)(param_1 + 0x218) = iVar2;
  return;
}
