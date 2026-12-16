// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e67f54。
// 名称：FUN_ram_02e632ca
// 地址：0x2e632ca
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e632ca(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_gp;
  undefined4 local_14;

  local_14 = param_3;
  FUN_ram_02e67f54(*(undefined4 *)(unaff_gp + 0x210f0 + param_1 * 0x34),param_4,&local_14,param_2);
  return;
}
