// 功能：读取 gadget 产品名字符串：取偏移 -8 的字符串指针，为空用空串后带换行输出。
// 名称：gadget_strings_product_show
// 地址：0xc05d1588
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d1596) */

void gadget_strings_product_show(int param_1,char *param_2)

{
  char *param2;

  param2 = *(char **)(param_1 + -8);
  if (param2 == (char *)0x0) {
    param2 = "";
  }
  sprintf(param_2,"%s\n",param2);
  return;
}
