// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x5f34。
// 名称：FUN_ram_02e6d934
// 地址：0x2e6d934
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6d934(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x5f34) != 0) {
    piVar1 = (int *)*param_1;
    do {
    } while ((piVar1[1] & 1U) == 0);
    *piVar1 = param_2;
    if (param_2 == 10) {
      do {
      } while ((piVar1[1] & 1U) == 0);
      *piVar1 = 0xd;
    }
  }
  return;
}
