// 功能：功能未能确认；可见查找子串的操作。
// 名称：strict_iomem
// 地址：0xc07e2782
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 strict_iomem(char *param_1)

{
  char *pcVar1;

  pcVar1 = strstr(param_1,"relaxed");
  if (pcVar1 != (char *)0x0) {
    _DAT_c08380ec = 0;
  }
  pcVar1 = strstr(param_1,"strict");
  if (pcVar1 != (char *)0x0) {
    _DAT_c08380ec = 1;
  }
  return 1;
}
