// 功能：功能未能确认；可见对 strcmp、printk 的调用。
// 名称：mitigations_parse_cmdline
// 地址：0xc07e258a
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mitigations_parse_cmdline(char *param_1)

{
  int iVar1;

  iVar1 = strcmp(param_1,"off");
  if (iVar1 == 0) {
    DAT_c078d1ac = 0;
  }
  else {
    iVar1 = strcmp(param_1,"auto");
    if (iVar1 == 0) {
      DAT_c078d1ac = 1;
    }
    else {
      iVar1 = strcmp(param_1,"auto,nosmt");
      if (iVar1 == 0) {
        DAT_c078d1ac = 2;
      }
      else {
        printk(&DAT_c074cf3c,param_1);
      }
    }
  }
  return 0;
}
