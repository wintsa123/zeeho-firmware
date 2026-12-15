// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6dba4，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d16768
// 地址：0x2d16768
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d16768(int param_1)

{
  for (; 0 < param_1; param_1 = param_1 + -1) {
    FUN_ram_02e6dba4(8);
    FUN_ram_02e6dba4(0x20);
    FUN_ram_02e6dba4(8);
  }
  return;
}
