// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3c200，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e42c64
// 地址：0x2e42c64
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e42c64(undefined4 param_1,uint *param_2)

{
  uint local_14;

  local_14 = 5;
  FUN_ram_02e3c200(0,&local_14);
  *param_2 = local_14 & 0xff;
  return 0;
}
