// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57ed8、FUN_00f57eac、FUN_00f19ce4，使用字符串 "## Warning: Unknown environment variable type…"，并访问全局量 DAT_00f5e212，根据条件分支处理。
// 名称：FUN_00f0e090
// 地址：0xf0e090
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f0e090(undefined1 *param_1)

{
  int iVar1;

  iVar1 = FUN_00f57ed8();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_00f57eac(&DAT_00f5e212,*param_1);
  if (iVar1 == 0) {
    FUN_00f19ce4("## Warning: Unknown environment variable type \'%c\'\n",*param_1);
    return 0;
  }
  return iVar1 + -0xf5e212;
}
