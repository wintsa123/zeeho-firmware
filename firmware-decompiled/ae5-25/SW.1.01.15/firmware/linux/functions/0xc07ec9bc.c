// 功能：功能未能确认；可见对 config_group_init、configfs_register_subsystem 的调用。
// 名称：gadget_cfs_init
// 地址：0xc07ec9bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void gadget_cfs_init(void)

{
  config_group_init(&DAT_c082970c);
  configfs_register_subsystem(&DAT_c082970c);
  return;
}
