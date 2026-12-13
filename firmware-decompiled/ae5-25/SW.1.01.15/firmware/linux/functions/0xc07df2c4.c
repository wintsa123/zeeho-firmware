// 功能：功能未能确认；可见对 vsnprintf、printk 的调用。
// 名称：early_print
// 地址：0xc07df2c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void early_print(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char acStack_118 [260];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vsnprintf(acStack_118,0x100,param_1,&uStack_c);
  printk("%s",acStack_118);
  return;
}
