// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：peernet2id
// 地址：0xc0621f68
// 组件：Linux
// 反编译器：Ghidra 12.2

void peernet2id(undefined4 param_1,undefined4 param_2)

{
  undefined1 uStack_9;

  disableIRQinterrupts();
  uStack_9 = 0;
  __peernet2id_alloc(param_1,param_2,&uStack_9);
  return;
}
