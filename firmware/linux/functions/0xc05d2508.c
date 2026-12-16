// 功能：将调用转交给 config_item_put。
// 名称：config_desc_drop
// 地址：0xc05d2508
// 组件：Linux
// 反编译器：Ghidra 12.2

void config_desc_drop(undefined4 param_1,undefined4 param_2)

{
  config_item_put(param_2);
  return;
}
