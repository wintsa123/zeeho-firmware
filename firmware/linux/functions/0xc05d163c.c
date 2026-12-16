// 功能：读取 gadget 绑定的 UDC 名称：取偏移 0x244 的字符串指针，为空用空串并带换行输出。
// 名称：gadget_dev_desc_UDC_show
// 地址：0xc05d163c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d164a) */

void gadget_dev_desc_UDC_show(int param_1,char *param_2)

{
  char *param2;

  param2 = *(char **)(param_1 + 0x244);
  if (param2 == (char *)0x0) {
    param2 = "";
  }
  sprintf(param_2,"%s\n",param2);
  return;
}
