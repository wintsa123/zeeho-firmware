// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x20380，返回处理结果。
// 名称：FUN_ram_02e364b6
// 地址：0x2e364b6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e364b6(int param_1,int *param_2)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + param_1 * 4 + 0x20380);
  if (iVar1 == 0) {
    return 1;
  }
  *param_2 = iVar1;
  return 0;
}
