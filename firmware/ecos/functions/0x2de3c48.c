// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02de3c1c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02de3c48
// 地址：0x2de3c48
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de3c48(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  if (param_3 == 1) {
    iVar1 = FUN_ram_02de3c1c(param_1,0);
    if (iVar1 == -1) {
      iVar1 = 0;
    }
    *(int *)(param_1 + 0x898) = iVar1;
  }
  else if (param_3 == 0) {
    iVar1 = FUN_ram_02de3c1c(param_1,0);
    if (iVar1 == -1) {
      iVar1 = 0x1e;
    }
    *(int *)(param_1 + 0x89c) = iVar1;
  }
  else if (param_3 == 3) {
    *(undefined4 *)(param_1 + 0x898) = param_4;
  }
  else if (param_3 == 2) {
    *(undefined4 *)(param_1 + 0x89c) = param_4;
  }
  return 0;
}
