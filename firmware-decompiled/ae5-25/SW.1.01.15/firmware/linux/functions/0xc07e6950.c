// 功能：后期释放 memblock 内存：校验页对齐后调用 __free_pages_bootmem 把相应页帧释放到伙伴系统。
// 名称：__memblock_free_late
// 地址：0xc07e6950
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __memblock_free_late(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;

  if (_DAT_c0842558 != 0) {
    printk(&DAT_c0754944,"__memblock_free_late",param_1,0,(param_2 - 1U) + param_1,
           ((param_2 != 0) - 1) + (uint)CARRY4(param_2 - 1U,param_1));
  }
  uVar1 = param_1 + 0xfff >> 0xc;
  for (iVar2 = 0; iVar2 == 0 && uVar1 < param_1 + param_2 >> 0xc; iVar2 = iVar2 + (uint)bVar3) {
    __free_pages_bootmem(_DAT_c08424f8 + uVar1 * 0x20,uVar1,0);
    bVar3 = 0xfffffffe < uVar1;
    uVar1 = uVar1 + 1;
    DAT_c08008e4 = DAT_c08008e4 + 1;
  }
  return;
}
