// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d16bb0、FUN_ram_02d1b31e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d17dc4
// 地址：0x2d17dc4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d17dc4(int param_1)

{
  undefined4 local_14;

  local_14 = 0;
  if (*(char *)(param_1 + 4) != '\0') {
    FUN_ram_02d16bb0(param_1 + 4,&local_14);
  }
  FUN_ram_02d1b31e(local_14);
  return 0;
}
