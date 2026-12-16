// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dd0528
// 地址：0x2dd0528
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02dd0528(int param_1,undefined4 param_2,int *param_3,int *param_4,int *param_5,int param_6)

{
  int iVar1;

  *param_5 = param_6 + 2;
  if (param_1 == 0) {
    iVar1 = *param_3;
  }
  else {
    iVar1 = *param_3 + 1;
  }
  *param_4 = iVar1;
  return 1;
}
