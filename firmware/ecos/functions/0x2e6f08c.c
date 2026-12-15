// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e687b2、FUN_ram_02e687c4，读写参数对象字段。
// 名称：FUN_ram_02e6f08c
// 地址：0x2e6f08c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6f08c(undefined4 param_1,undefined4 *param_2)

{
  int unaff_gp;

  *param_2 = param_1;
  FUN_ram_02e687b2();
  param_2[1] = 1 << (*(ushort *)(*(int *)(unaff_gp + 0x3880) + 0x5c) & 0x1f) | param_2[1];
  FUN_ram_02e687c4();
  return;
}
