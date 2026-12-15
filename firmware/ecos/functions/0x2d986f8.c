// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d97f5e，返回处理结果。
// 名称：FUN_ram_02d986f8
// 地址：0x2d986f8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d986f8(undefined4 param_1)

{
  undefined4 local_14;

  local_14 = 0;
  FUN_ram_02d97f5e(1,&local_14,param_1);
  return local_14;
}
