// 功能：功能未能确认；可见对 simple_strtoul 的调用。
// 名称：cmdline_parse_stack_guard_gap
// 地址：0xc07e5ef6
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cmdline_parse_stack_guard_gap(undefined4 param_1)

{
  int iVar1;
  char *apcStack_c [2];

  iVar1 = simple_strtoul(param_1,apcStack_c,10);
  if (*apcStack_c[0] == '\0') {
    DAT_c0818c60 = iVar1 << 0xc;
  }
  return 0;
}
