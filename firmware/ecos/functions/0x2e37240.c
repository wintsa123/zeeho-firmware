// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da0810、FUN_ram_02d1bb6e，返回处理结果。
// 名称：FUN_ram_02e37240
// 地址：0x2e37240
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e37240(uint param_1)

{
  FUN_ram_02da0810(param_1 & 0xff);
  FUN_ram_02d1bb6e(param_1);
  return 1;
}
