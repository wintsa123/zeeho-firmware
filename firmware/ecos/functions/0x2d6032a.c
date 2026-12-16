// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d5d250，读写参数对象字段。
// 名称：FUN_ram_02d6032a
// 地址：0x2d6032a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d6032a(undefined4 param_1,undefined1 *param_2)

{
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;

  FUN_ram_02d5d250(param_1,&local_18);
  param_2[1] = local_17;
  *param_2 = local_18;
  param_2[2] = local_16;
  param_2[3] = local_15;
  param_2[4] = local_14;
  return;
}
