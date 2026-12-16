// 功能：逐字节比较两段内存（memcmp）。
// 名称：cleancache_compare
// 地址：0xc048f438
// 组件：Linux
// 反编译器：Ghidra 12.2

void cleancache_compare(void *param_1,void *param_2)

{
  memcmp(param_1,param_2,0x1c);
  return;
}
