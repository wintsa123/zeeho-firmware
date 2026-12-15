// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6d934，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e6d95a
// 地址：0x2e6d95a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6d95a(undefined4 param_1,char *param_2,int param_3)

{
  char *pcVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x5f34) != 0) {
    pcVar1 = param_2 + param_3;
    for (; param_2 != pcVar1; param_2 = param_2 + 1) {
      FUN_ram_02e6d934(param_1,(int)*param_2);
    }
  }
  return;
}
