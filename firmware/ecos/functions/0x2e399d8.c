// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e36198，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e399d8
// 地址：0x2e399d8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e399d8(uint param_1)

{
  if (param_1 < 3) {
    FUN_ram_02e36198(param_1 + 3);
    return 0;
  }
  return 1;
}
