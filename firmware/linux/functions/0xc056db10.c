// 功能：图形驱动系统接口通过 disable_irq 暂停图形核心中断。
// 名称：gckOS_SuspendInterrupt
// 地址：0xc056db10
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_SuspendInterrupt(int param_1)

{
  disable_irq(*(undefined4 *)(*(int *)(param_1 + 4) + 0xac));
  return 0;
}
