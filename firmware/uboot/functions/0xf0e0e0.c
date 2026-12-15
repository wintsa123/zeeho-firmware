// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57ed8、FUN_00f57eac、FUN_00f19ce4，使用字符串 "aroc"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f0e0e0
// 地址：0xf0e0e0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f0e0e0(int param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = FUN_00f57ed8();
  if (uVar1 < 2) {
    return 0;
  }
  iVar2 = FUN_00f57eac("aroc",*(undefined1 *)(param_1 + 1));
  if (iVar2 == 0) {
    FUN_00f19ce4("## Warning: Unknown environment variable access method \'%c\'\n",
                 *(undefined1 *)(param_1 + 1));
    return 0;
  }
  return iVar2 + -0xf5e20d;
}
