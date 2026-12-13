// 功能：功能未能确认；可见对 vsnprintf 的调用。
// 名称：dump_stack_set_arch_desc
// 地址：0xc07e371a
// 组件：Linux
// 反编译器：Ghidra 12.2

void dump_stack_set_arch_desc
               (char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vsnprintf(&DAT_c083a4d4,0x80,param_1,&uStack_c);
  return;
}
