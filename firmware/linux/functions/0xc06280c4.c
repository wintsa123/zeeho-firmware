// 功能：注销 netdevice_many。
// 名称：unregister_netdevice_many
// 地址：0xc06280c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void unregister_netdevice_many(int *param_1)

{
  if (param_1 == (int *)*param_1) {
    return;
  }
  unregister_netdevice_many_part_0();
  return;
}
