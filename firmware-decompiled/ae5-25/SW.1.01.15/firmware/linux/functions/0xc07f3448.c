// 功能：功能未能确认；可见对 pfn_valid、disableIRQinterrupts 的调用。
// 名称：reserve_bootmem_region
// 地址：0xc07f3448
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void reserve_bootmem_region(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;

  for (param_1 = param_1 >> 0xc; param_1 < param_2 + 0xfffU >> 0xc; param_1 = param_1 + 1) {
    iVar2 = pfn_valid(param_1);
    iVar1 = _DAT_c08424f8;
    if (iVar2 != 0) {
      iVar2 = _DAT_c08424f8 + param_1 * 0x20;
      *(int *)(iVar2 + 0x14) = iVar2 + 0x14;
      *(int *)(iVar2 + 0x18) = iVar2 + 0x14;
      disableIRQinterrupts();
      *(uint *)(iVar1 + param_1 * 0x20) = *(uint *)(iVar1 + param_1 * 0x20) | 0x400;
    }
  }
  return;
}
