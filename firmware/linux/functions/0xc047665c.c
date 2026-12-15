// 功能：把 per-cpu 指针转换回物理地址：按是否落在静态区/动态区选择直接换算或 vmalloc_to_page。
// 名称：per_cpu_ptr_to_phys
// 地址：0xc047665c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int per_cpu_ptr_to_phys(uint param_1)

{
  int iVar1;

  if ((param_1 < DAT_c0800950 ||
       (param_1 < (uint)(*(int *)(_DAT_c0842480 + 0x10) + *(int *)(DAT_c0800940 + DAT_c0800948 * 4))
       || (uint)(*(int *)(_DAT_c0842480 + 0x10) + DAT_c0800944 * 0x1000 +
                *(int *)(DAT_c0800940 + DAT_c080094c * 4)) <= param_1)) ||
     (DAT_c0800950 + DAT_c0800928 <= param_1)) {
    return (param_1 & 0xfff) + (param_1 + 0x40000000 & 0xfffff000);
  }
  if (param_1 < 0xff800000 && (_DAT_c0842508 + 0x800000U & 0xff800000) <= param_1) {
    iVar1 = vmalloc_to_page();
    return (param_1 & 0xfff) + (iVar1 - _DAT_c08424f8 >> 5) * 0x1000;
  }
  return param_1 + 0x81000000;
}
