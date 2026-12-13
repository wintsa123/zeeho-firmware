// 功能：功能未能确认；可见对 uart_parse_options、uart_set_options 的调用。
// 名称：sunplus_console_setup
// 地址：0xc07eae00
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sunplus_console_setup(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_20 = 0x1c200;
  uStack_1c = 8;
  uStack_18 = 0x6e;
  uStack_14 = 0x6e;
  if (*(ushort *)(param_1 + 0x2a) < 5) {
    if (param_2 != 0) {
      uart_parse_options(param_2,&uStack_20,&uStack_18,&uStack_1c,&uStack_14);
    }
    uVar1 = uart_set_options(*(short *)(param_1 + 0x2a) * 0x110 + -0x3f7b715c,param_1,uStack_20,
                             uStack_18,uStack_1c,uStack_14);
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
