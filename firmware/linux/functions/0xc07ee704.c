// 功能：初始化 netlink 协议：注册协议表、分配 nl_table、初始化各协议哈希表与监听者表，注册 socket 层、pernet 子系统和 rtnetlink；失败时清理。
// 名称：netlink_proto_init
// 地址：0xc07ee704
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int netlink_proto_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = proto_register(&DAT_c082f930,0,param_3,param_4,param_4);
  if (iVar1 == 0) {
    DAT_c0801960 = kmem_cache_alloc(_DAT_c08424c8,0x24080c0);
    if (DAT_c0801960 == 0) goto LAB_c07ee7f6;
    iVar3 = 0;
    do {
      iVar2 = rhashtable_init(iVar3 * 0x8c + DAT_c0801960,&DAT_c06f9044);
      if (iVar2 < 0) goto LAB_c07ee75a;
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x20);
    DAT_c0801964 = &DAT_c0801964;
    DAT_c0801968 = &DAT_c0801964;
    iVar3 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
    if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      panic("netlink_add_usersock_entry: Cannot allocate listeners\n");
    }
    disableIRQinterrupts();
    if (_DAT_c084c480 != 0) {
      netlink_table_grab_part_0();
    }
    *(undefined4 *)(DAT_c0801960 + 0x188) = 0x20;
    iVar2 = DAT_c0801960;
    *(int *)(DAT_c0801960 + 0x180) = iVar3;
    *(undefined4 *)(iVar2 + 0x184) = 2;
    *(undefined4 *)(iVar2 + 400) = 0;
    *(undefined4 *)(iVar2 + 0x1a0) = 1;
    enableIRQinterrupts();
    __wake_up(&DAT_c082f928,3);
    sock_register(&DAT_c06f9078);
    register_pernet_subsys(&DAT_c07fc390);
    rtnetlink_init();
  }
  return iVar1;
LAB_c07ee75a:
  while (iVar3 = iVar3 + -1, 0 < iVar3) {
    rhashtable_destroy(iVar3 * 0x8c + DAT_c0801960);
  }
  kfree();
LAB_c07ee7f6:
                    /* WARNING: Subroutine does not return */
  panic("netlink_init: Cannot allocate nl_table\n");
}
