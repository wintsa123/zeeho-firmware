// 功能：设备地址变更时刷新邻居表：调用 neigh_flush_dev 清理绑定该设备的邻居缓存。
// 名称：neigh_changeaddr
// 地址：0xc06302f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void neigh_changeaddr(void)

{
  undefined4 in_r3;
  undefined4 uStack_8;

  *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) + 0x200;
  uStack_8 = in_r3;
  neigh_flush_dev();
  __local_bh_enable_ip(neigh_changeaddr,0x200);
  return;
}
