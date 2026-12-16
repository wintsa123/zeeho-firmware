// 功能：初始化设备 PM clock 链表头。
// 名称：pm_clk_init
// 地址：0xc058b694
// 组件：Linux
// 反编译器：Ghidra 12.2

void pm_clk_init(int param_1)

{
  int iVar1;

  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0xbc), iVar1 != 0)) {
    *(int *)(iVar1 + 4) = iVar1 + 4;
    *(int *)(iVar1 + 8) = iVar1 + 4;
  }
  return;
}
