// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3674c，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e431e2
// 地址：0x2e431e2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e431e2(uint param_1,undefined1 *param_2)

{
  uint local_2c;
  undefined1 local_28;
  undefined1 local_24;
  undefined1 local_20;
  undefined1 local_1c;

  local_2c = (uint)(1 < param_1);
  FUN_ram_02e3674c(&local_2c);
  *param_2 = local_28;
  param_2[1] = local_24;
  param_2[2] = local_20;
  param_2[3] = local_1c;
  return 0;
}
