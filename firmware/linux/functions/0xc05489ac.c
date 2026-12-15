// 功能：GPIO 字符设备 mmap：清除 VMA 页属性中的缓存相关标志位（&~0x3c），调用 remap_pfn_range 把物理地址 0x9c000 开始的一页（4KB）映射到用户空间。
// 名称：gpio_mmap
// 地址：0xc05489ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void gpio_mmap(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;

  uVar1 = param_2[9];
  param_2[9] = uVar1 & 0xffffffc3;
  remap_pfn_range(param_2,*param_2,0x9c000,0x1000,uVar1 & 0xffffffc3);
  return;
}
