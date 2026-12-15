// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1d0、0x31c，返回处理结果。
// 名称：FUN_ram_02d7e3a0
// 地址：0x2d7e3a0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7e3a0(int param_1)

{
  if ((param_1 == 0) || ((*(int *)(param_1 + 4) == 2 && (*(int *)(param_1 + 0x1d0) == 0)))) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x31c);
}
