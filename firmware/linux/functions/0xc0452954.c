// 功能：将调用转交给 sprintf。
// 名称：module_sect_show
// 地址：0xc0452954
// 组件：Linux
// 反编译器：Ghidra 12.2

void module_sect_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"0x%pK\n",*(void **)(param_1 + 0x20));
  return;
}
