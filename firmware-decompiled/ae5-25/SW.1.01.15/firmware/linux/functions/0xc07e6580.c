// 功能：功能未能确认；可见查找子串的操作。
// 名称：early_memblock
// 地址：0xc07e6580
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 early_memblock(char *param_1)

{
  char *pcVar1;

  if (param_1 == (char *)0x0) {
    return 0;
  }
  pcVar1 = strstr(param_1,"debug");
  if (pcVar1 != (char *)0x0) {
    _DAT_c0842558 = 1;
  }
  return 0;
}
