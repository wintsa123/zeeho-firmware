// 功能：更新 pm_runtime_accounting。
// 名称：update_pm_runtime_accounting
// 地址：0xc058b2c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void update_pm_runtime_accounting(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xb8);
  *(undefined4 *)(param_1 + 0xb8) = 0xffff8ad0;
  if ((*(byte *)(param_1 + 0x98) & 7) == 0) {
    iVar1 = -30000 - iVar1;
    if (*(int *)(param_1 + 0xa0) == 2) {
      *(int *)(param_1 + 0xb4) = iVar1 + *(int *)(param_1 + 0xb4);
      return;
    }
    *(int *)(param_1 + 0xb0) = iVar1 + *(int *)(param_1 + 0xb0);
  }
  return;
}
