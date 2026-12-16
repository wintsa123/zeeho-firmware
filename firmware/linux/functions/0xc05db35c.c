// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：gs_put_char
// 地址：0xc05db35c
// 组件：Linux
// 反编译器：Ghidra 12.2

void gs_put_char(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 auStack_11 [5];

  iVar1 = *(int *)(param_1 + 0x168);
  auStack_11[0] = param_2;
  printk(&DAT_c0778074,*(undefined1 *)(iVar1 + 0xad),param_1);
  disableIRQinterrupts();
  gs_buf_put(iVar1 + 0xf0,auStack_11,1);
  return;
}
