// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e68f7e，读写参数对象字段。
// 名称：FUN_ram_02e69600
// 地址：0x2e69600
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e69600(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + 0x3880 + param_3 * 4) = param_2;
  FUN_ram_02e68f7e();
  return;
}
