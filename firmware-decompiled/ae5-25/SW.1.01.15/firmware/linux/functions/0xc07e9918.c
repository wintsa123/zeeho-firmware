// 功能：将调用转交给 register_pernet_subsys。
// 名称：kobject_uevent_init
// 地址：0xc07e9918
// 组件：Linux
// 反编译器：Ghidra 12.2

void kobject_uevent_init(void)

{
  register_pernet_subsys(&DAT_c081d0b4);
  return;
}
