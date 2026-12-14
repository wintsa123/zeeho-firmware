// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57e40，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f376a0
// 地址：0xf376a0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f376a0(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  while ((iVar1 = *(int *)(iVar2 * 4 + 0xf97ef8), iVar1 == 0 ||
         (iVar1 = FUN_00f57e40(param_1,*(undefined4 *)(iVar1 + 0x24)), iVar1 != 0))) {
    iVar2 = iVar2 + 1;
    if (iVar2 == 0x20) {
      return -0x13;
    }
  }
  iVar2 = *(int *)(iVar2 * 4 + 0xf97ef8);
  if (iVar2 == 0) {
    return -0x13;
  }
  *(int *)(iVar2 + 0xac) = *(int *)(iVar2 + 0xac) + 1;
  return iVar2;
}
