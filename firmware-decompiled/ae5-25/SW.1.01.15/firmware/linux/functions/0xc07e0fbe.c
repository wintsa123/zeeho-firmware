// 功能：初始化 default_cache_policy。
// 名称：init_default_cache_policy
// 地址：0xc07e0fbe
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_default_cache_policy(uint param_1)

{
  uint *puVar1;
  int iVar2;
  char *pcVar3;

  pcVar3 = "uncached";
  iVar2 = 0;
  DAT_c07f90ac = param_1;
  do {
    puVar1 = (uint *)(pcVar3 + 0x14);
    pcVar3 = pcVar3 + 0x20;
    if (*puVar1 == (param_1 & 0x100c)) {
      DAT_c07f90a4 = iVar2;
      return;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 5);
  printk(&DAT_c0749f1c);
  return;
}
