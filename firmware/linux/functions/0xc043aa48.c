// 功能：可中断获取信号量：先尝试快路径，失败则调用 __down_interruptible，被信号打断时返回 -EINTR。
// 名称：down_interruptible
// 地址：0xc043aa48
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 down_interruptible(int *param_1)

{
  undefined4 uVar1;

  disableIRQinterrupts();
  if (*param_1 == 0) {
    uVar1 = __down_interruptible();
    return uVar1;
  }
  *param_1 = *param_1 + -1;
  return 0;
}
