// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f47904，读写参数对象字段。
// 名称：FUN_00f51478
// 地址：0xf51478
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f51478(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  FUN_00f47904(param_1,param_2 + 8);
  FUN_00f47904(param_1 + 0x100,param_2 + 0xd,extraout_r2,param_4);
  return;
}
