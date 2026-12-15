// 功能：初始化 config_group 的项与类型名：建立默认组链表并调用 config_item_set_name 设置名称。
// 名称：config_group_init_type_name
// 地址：0xc04d18ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void config_group_init_type_name
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  config_item_set_name(param_1,"%s",param_2,param_4,param_4);
  *(undefined4 *)(param_1 + 0x2c) = param_3;
  *(undefined4 *)(param_1 + 0x18) = 1;
  *(int *)(param_1 + 0x1c) = param_1 + 0x1c;
  *(int *)(param_1 + 0x20) = param_1 + 0x1c;
  *(int *)(param_1 + 0x34) = param_1 + 0x34;
  *(int *)(param_1 + 0x38) = param_1 + 0x34;
  *(int *)(param_1 + 0x40) = param_1 + 0x40;
  *(int *)(param_1 + 0x44) = param_1 + 0x40;
  return;
}
