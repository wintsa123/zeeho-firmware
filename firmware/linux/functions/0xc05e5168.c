// 功能：将调用转交给 scnprintf。
// 名称：input_dev_show_id_product
// 地址：0xc05e5168
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_dev_show_id_product(int param_1,undefined4 param_2,undefined4 param_3)

{
  scnprintf(param_3,0x1000,"%04x\n",*(undefined2 *)(param_1 + -0x178));
  return;
}
