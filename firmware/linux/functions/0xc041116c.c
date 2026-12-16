// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：patch_text
// 地址：0xc041116c
// 组件：Linux
// 反编译器：Ghidra 12.2

void patch_text(undefined4 param_1,undefined4 param_2)

{
  disableIRQinterrupts();
  __patch_text_real(param_1,param_2,1);
  return;
}
