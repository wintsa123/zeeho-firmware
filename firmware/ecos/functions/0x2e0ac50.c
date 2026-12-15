// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e0abb4，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e0ac50
// 地址：0x2e0ac50
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0ac50(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 local_19;

  local_19 = 0;
  FUN_ram_02e0abb4(param_1,param_3,param_2,&local_19);
  *param_4 = *(undefined4 *)(param_1 + 0x13c);
  return 0;
}
