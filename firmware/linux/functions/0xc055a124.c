// 功能：开关 SysRq 支持：通过 input_register_handler/input_unregister_handler 注册或注销 sysrq 输入处理器，并记录启用标志。
// 名称：sysrq_toggle_support
// 地址：0xc055a124
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sysrq_toggle_support(int param_1)

{
  char cVar1;
  int iVar2;

  cVar1 = DAT_c0800d14;
  if (DAT_c0800d18 == 0) {
    DAT_c0800d18 = param_1;
    if ((param_1 != 0) && (DAT_c0800d14 == '\0')) {
      iVar2 = input_register_handler(&DAT_c081da54);
      if (iVar2 == 0) {
        DAT_c08482e4 = '\x01';
      }
      else {
        printk(&DAT_c076495c,iVar2);
      }
    }
  }
  else {
    DAT_c0800d18 = param_1;
    if (((param_1 == 0) && (DAT_c0800d14 == '\0')) && (DAT_c08482e4 != '\0')) {
      input_unregister_handler(&DAT_c081da54);
      DAT_c08482e4 = cVar1;
      return 0;
    }
  }
  return 0;
}
