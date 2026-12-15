// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffff000，返回处理结果。
// 名称：FUN_00f003c0
// 地址：0xf003c0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f003c0(uint param_1)

{
  undefined4 uVar1;

  if (0xfffff000 < param_1) {
    return 0;
  }
  if (*(code **)(param_1 + 8) == (code *)0x0) {
    return 0;
  }
  uVar1 = (**(code **)(param_1 + 8))();
  return uVar1;
}
