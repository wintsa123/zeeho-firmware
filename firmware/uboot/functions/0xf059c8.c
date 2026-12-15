// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f09098，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f059c8
// 地址：0xf059c8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f059c8(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 != 0) {
    return;
  }
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 1;
    FUN_00f09098(iVar1,0x1e);
    iVar1 = iVar2;
  } while (iVar2 != 0x400);
  return;
}
