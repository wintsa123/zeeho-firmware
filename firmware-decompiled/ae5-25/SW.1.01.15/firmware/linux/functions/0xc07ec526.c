// 功能：功能未能确认；可见对 netdev_boot_base、probe_list2 的调用。
// 名称：net_olddevs_init
// 地址：0xc07ec526
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 net_olddevs_init(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  do {
    iVar1 = netdev_boot_base(&DAT_c077036c,iVar3);
    if (iVar1 != 1) {
      iVar2 = probe_list2(iVar3,&DAT_c07fc298,iVar1 == 0);
      if (iVar2 != 0) {
        probe_list2(iVar3,&DAT_c07fc2a0,iVar1 == 0);
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 8);
  return 0;
}
