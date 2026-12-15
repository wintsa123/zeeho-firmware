// 功能：读取 gadget 序列号字符串：取字符串指针为空时用空串，sprintf 输出并带换行。
// 名称：gadget_strings_serialnumber_show
// 地址：0xc05d1560
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d156e) */

void gadget_strings_serialnumber_show(int param_1,char *param_2)

{
  char *param2;

  param2 = *(char **)(param_1 + -4);
  if (param2 == (char *)0x0) {
    param2 = "";
  }
  sprintf(param_2,"%s\n",param2);
  return;
}
