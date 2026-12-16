// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6a0cc、FUN_ram_02e6a23e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e6a9f0
// 地址：0x2e6a9f0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6a9f0(int *param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_3 == 0) {
    if (param_2 != param_1[2]) {
      iVar1 = FUN_ram_02e6a0cc(param_2);
      if (iVar1 == 0) {
        return 0xc;
      }
      if (*param_1 != 0) {
        FUN_ram_02e6a23e(param_1[1]);
      }
      param_1[1] = iVar1;
      *param_1 = 1;
    }
  }
  else {
    if (*param_1 != 0) {
      FUN_ram_02e6a23e(param_1[1]);
      *param_1 = 0;
    }
    param_1[1] = param_3;
  }
  param_1[2] = param_2;
  param_1[4] = param_1[1];
  param_1[3] = param_1[1];
  return 0;
}
