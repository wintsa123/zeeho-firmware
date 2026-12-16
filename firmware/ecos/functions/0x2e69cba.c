// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e687b2、FUN_ram_02e687c4，读写参数对象字段。
// 名称：FUN_ram_02e69cba
// 地址：0x2e69cba
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e69cba(uint *param_1,uint param_2)

{
  FUN_ram_02e687b2();
  *param_1 = param_2 & *param_1;
  FUN_ram_02e687c4();
  return;
}
