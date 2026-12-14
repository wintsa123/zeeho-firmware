// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19c9c、FUN_00f19c68，操作全局量 DAT_00f5e217、UNK_00f6f4b9，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f09534
// 地址：0xf09534
// 组件：U-Boot
// 反编译器：Ghidra 12.2

char * FUN_00f09534(char *param_1,int param_2,uint *param_3,int *param_4,int param_5)

{
  if (*(char *)(param_2 + -1) == '\t') {
    while (param_5 < (int)*param_3) {
      FUN_00f19c9c(&DAT_00f5e217);
      *param_3 = *param_3 - 1;
    }
    while (param_1 < (char *)(param_2 + -1)) {
      if (*param_1 == '\t') {
        FUN_00f19c9c(&UNK_00f6f4b9 + (*param_3 & 7));
        *param_3 = (*param_3 & 0xfffffff8) + 8;
        param_1 = param_1 + 1;
      }
      else {
        *param_3 = *param_3 + 1;
        FUN_00f19c68(*param_1);
        param_1 = param_1 + 1;
      }
    }
  }
  else {
    FUN_00f19c9c(&DAT_00f5e217);
    *param_3 = *param_3 - 1;
  }
  *param_4 = *param_4 + -1;
  return (char *)(param_2 + -1);
}
