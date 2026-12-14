// 功能：在 configfs 中注册 USB gadget 子系统，使 gadget 配置可通过 configfs 创建和配置。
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
