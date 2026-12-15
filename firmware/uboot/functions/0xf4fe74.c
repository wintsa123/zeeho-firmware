// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 param_1 + 0x50 处的函数指针间接调用。
// 名称：FUN_00f4fe74
// 地址：0xf4fe74
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f4fe74(int param_1)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + 0x50) == (code *)0x0) {
    return 1;
  }
  uVar1 = (**(code **)(param_1 + 0x50))();
  return uVar1;
}
