// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f460c0，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f4a554
// 地址：0xf4a554
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f4a554(int param_1)

{
  int iVar1;

  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  FUN_00f460c0();
  iVar1 = 0x100;
  do {
    *(undefined4 *)(param_1 + 0x150) = 0;
    iVar1 = iVar1 + -1;
    *(int *)(param_1 + 0x148) = param_1 + 0x148;
    *(int *)(param_1 + 0x14c) = param_1 + 0x148;
    param_1 = param_1 + 0xc;
  } while (iVar1 != 0);
  return;
}
