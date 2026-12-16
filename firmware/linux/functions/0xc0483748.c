// 功能：判断是否为 vmalloc_or_module_addr。
// 名称：is_vmalloc_or_module_addr
// 地址：0xc0483748
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool is_vmalloc_or_module_addr(uint param_1)

{
  if (param_1 + 0x40800000 < 0x800000) {
    return true;
  }
  return param_1 < 0xff800000 && (_DAT_c0842508 + 0x800000U & 0xff800000) <= param_1;
}
