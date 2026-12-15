// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e67e6a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e67276
// 地址：0x2e67276
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e67276(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 local_14;

  iVar1 = FUN_ram_02e67e6a(param_3 + -5,&local_14);
  if (iVar1 < 0) {
    return -iVar1;
  }
  *param_4 = 2;
  param_4[1] = local_14;
  *(undefined2 *)(param_4 + 2) = 0;
  *(undefined2 *)((int)param_4 + 10) = 0;
  *(undefined2 *)(param_4 + 3) = 0;
  *(undefined2 *)((int)param_4 + 0xe) = 0;
  param_4[4] = 0;
  param_4[5] = 0;
  param_4[6] = 0;
  param_4[7] = 0;
  param_4[8] = 0;
  return 0;
}
