// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dcf5d8
// 地址：0x2dcf5d8
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02dcf5d8(int param_1)

{
  if (*(char *)(param_1 + 0x29) == '\0') {
    return false;
  }
  return *(char *)(param_1 + 0x28) != '\0';
}
