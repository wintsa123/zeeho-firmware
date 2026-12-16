// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d16bb0、FUN_ram_02e6869e，使用字符串 "Read [0x%08x] = 0x%X "，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d17f26
// 地址：0x2d17f26
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d17f26(int param_1)

{
  undefined4 *local_14;

  local_14 = (undefined4 *)0x0;
  FUN_ram_02d16bb0(param_1 + 3,&local_14);
  FUN_ram_02e6869e("Read [0x%08x] = 0x%X\n",local_14,*local_14);
  return 0;
}
