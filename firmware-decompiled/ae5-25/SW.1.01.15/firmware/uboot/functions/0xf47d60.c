// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f47ca8，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00f47d60
// 地址：0xf47d60
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f47d60(int param_1)

{
  int iVar1;
  undefined8 uVar2;

  iVar1 = 0;
  while ((uVar2 = FUN_00f47ca8(iVar1), (int)uVar2 == 0 || (*(int *)((int)uVar2 + 8) != param_1))) {
    iVar1 = (int)((ulonglong)uVar2 >> 0x20) + 1;
    if (iVar1 == 100) {
      return 0;
    }
  }
  return 1;
}
