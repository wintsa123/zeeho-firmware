// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s，使用字符串 "ERR PSU_SYSTEM: %s(%d) clken[3]=%x "，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d2743e
// 地址：0x2d2743e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2743e(undefined4 param_1,int param_2)

{
  FUN_ram_02e6869e("ERR PSU_SYSTEM: %s(%d) clken[3]=%x\n","psu_system_dummy_master",0x2e0,
                   *(undefined4 *)(param_2 + 0x10));
  return 1;
}
