// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6aa7e。
// 名称：FUN_ram_02e6a3fa
// 地址：0x2e6a3fa
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6a3fa(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6)

{
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_10 = param_3;
  uStack_c = param_4;
  uStack_8 = param_5;
  uStack_4 = param_6;
  FUN_ram_02e6aa7e(param_1,0x7fffffff,param_2,&uStack_10);
  return;
}
