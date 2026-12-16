// 功能：图形驱动系统接口按核心编号选择并暂停对应中断。
// 名称：gckOS_SuspendInterruptEx
// 地址：0xc056db20
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_SuspendInterruptEx(int param_1,int param_2)

{
  disable_irq(*(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4 + 0xac));
  return 0;
}
