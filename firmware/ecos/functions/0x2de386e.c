// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xa98、0x140，返回处理结果。
// 名称：FUN_ram_02de386e
// 地址：0x2de386e
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02de386e(int param_1)

{
  if (((*(int *)(param_1 + 0xa98) != 0) && ((*(uint *)(param_1 + 0x140) & 2) != 0)) &&
     ((*(uint *)(param_1 + 0x140) & 1) == 0)) {
    return 1;
  }
  if ((*(uint *)(param_1 + 0x48) & 0x60) == 0) {
    return 0;
  }
  return *(uint *)(param_1 + 0x140) >> 1 & 1;
}
