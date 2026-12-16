// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x22c。
// 名称：FUN_ram_02db795a
// 地址：0x2db795a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02db795a(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x22c) == 1) {
    uVar1 = 2;
  }
  else {
    if (*(int *)(param_1 + 0x22c) != 2) {
      return;
    }
    uVar1 = 1;
  }
  *(undefined4 *)(param_1 + 0x22c) = uVar1;
  return;
}
