// 功能：设备组播映射解除：调用ip_mc_filter_del把接口上所有组播组从硬件过滤表移除。
// 名称：ip_mc_unmap
// 地址：0xc067c0ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_mc_unmap(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/ipv4/igmp.c",0x691);
    dump_stack();
  }
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
    while (*(char *)((int)puVar2 + 0x47) == '\0') {
      puVar2 = (undefined4 *)puVar2[7];
      if (puVar2 == (undefined4 *)0x0) {
        return;
      }
    }
    *(undefined1 *)((int)puVar2 + 0x47) = 0;
    ip_mc_filter_del(*puVar2,puVar2[1]);
    puVar2 = (undefined4 *)puVar2[7];
  } while( true );
}
