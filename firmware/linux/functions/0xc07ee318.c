// 功能：初始化网络设备的 kobject 层：注册 kobject 命名空间类型和 net 设备类。
// 名称：netdev_kobject_init
// 地址：0xc07ee318
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_kobject_init(void)

{
  kobj_ns_type_register(&DAT_c082f294);
  __class_register(&DAT_c082f240,0xc084c46c);
  return;
}
