// 功能：创建电源管理的 proc 接口并初始化子系统链表。
// 名称：sp_psu_init
// 地址：0xc07e2380
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_psu_init(void)

{
  psu_create_procfs_entry();
  Init_Sppsu_List();
  return 0;
}
