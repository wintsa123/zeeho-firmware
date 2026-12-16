// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xf9c50e、0xffffffff，返回处理结果。
// 名称：FUN_00f47cfc
// 地址：0xf47cfc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f47cfc(uint param_1)

{
  short sVar1;

  if (param_1 < 100) {
    sVar1 = *(short *)(param_1 * 4 + 0xf9c50e);
    if (0 < sVar1) {
      *(short *)(param_1 * 4 + 0xf9c50e) = sVar1 + 1;
      return 0;
    }
  }
  return 0xffffffff;
}
