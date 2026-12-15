// 功能：为页指针数组分配内存：小数组走 __kmalloc（带 0x24000c0 GFP 标志），超过阈值的大数组退回 vmalloc。
// 名称：get_pages_array
// 地址：0xc053a64c
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_pages_array(int param_1)

{
  int iVar1;

  iVar1 = __kmalloc(param_1 << 2,0x24000c0);
  if (iVar1 == 0) {
    vmalloc(param_1 << 2);
    return;
  }
  return;
}
