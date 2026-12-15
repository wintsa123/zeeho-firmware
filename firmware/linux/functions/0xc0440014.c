// 功能：请求可在原子上下文或线程上下文运行的 IRQ：先判断描述符状态，再分派到合适的中断请求路径
// 名称：request_any_context_irq
// 地址：0xc0440014
// 组件：Linux
// 反编译器：Ghidra 12.2

int request_any_context_irq
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  int iVar1;

  if (param_1 == -0x80000000) {
    return -0x6b;
  }
  iVar1 = irq_to_desc();
  if (iVar1 == 0) {
    iVar1 = -0x16;
  }
  else {
    if ((*(uint *)(iVar1 + 0x3c) & 0x8000) != 0) {
      iVar1 = request_threaded_irq(param_1,0,param_2,param_3,param_4,param_5);
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      return iVar1;
    }
    iVar1 = request_threaded_irq(param_1,param_2,0,param_3,param_4,param_5);
  }
  return iVar1;
}
