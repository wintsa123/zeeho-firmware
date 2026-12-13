// 功能：功能未能确认；可见对 memparse 的调用。
// 名称：early_initrd
// 地址：0xc07e046a
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 early_initrd(undefined4 param_1)

{
  char *apcStack_c [2];

  memparse(param_1,apcStack_c);
  if (*apcStack_c[0] == ',') {
    memparse(apcStack_c[0] + 1,0);
  }
  return 0;
}
