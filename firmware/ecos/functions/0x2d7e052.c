// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe、0x194，返回处理结果。
// 名称：FUN_ram_02d7e052
// 地址：0x2d7e052
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02d7e052(int param_1)

{
  if (((param_1 - 1U < 0xfffffffe) && (param_1 != 0)) && (*(int *)(param_1 + 0xd4) != 0)) {
    return *(undefined1 *)(*(int *)(param_1 + 0xd4) + 0x194);
  }
  return 0;
}
