// 功能：套接字加入IPv6组播组：解析scope_id取接口设备，rt6_lookup校验路由可达，sock_kmalloc分配ipv6_mc_socklist并调用ipv6_dev_mc_inc后挂入套接字组播链表。
// 名称：ipv6_sock_mc_join
// 地址：0xc06b3344
// 组件：Linux
// 反编译器：Ghidra 12.2

int ipv6_sock_mc_join(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if ((1 << (uint)*(byte *)(param_1 + 0x12) & 0xffffefbfU) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x1c8);
  }
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/ipv6/mcast.c",0x8f);
    dump_stack();
  }
  if ((char)*param_3 != -1) {
    return -0x16;
  }
  for (piVar2 = *(int **)(iVar5 + 0x50); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[5]) {
    if (((param_2 == 0) || (piVar2[4] == param_2)) &&
       (param_3[3] == piVar2[3] &&
        (piVar2[2] == param_3[2] && (piVar2[1] == param_3[1] && *piVar2 == *param_3)))) {
      return -0x62;
    }
  }
  piVar2 = (int *)sock_kmalloc(param_1,0x28,0x24000c0);
  if (piVar2 == (int *)0x0) {
    return -0xc;
  }
  piVar2[5] = 0;
  iVar1 = param_3[1];
  iVar3 = param_3[2];
  iVar4 = param_3[3];
  *piVar2 = *param_3;
  piVar2[1] = iVar1;
  piVar2[2] = iVar3;
  piVar2[3] = iVar4;
  if (param_2 == 0) {
    iVar1 = rt6_lookup(&DAT_c082e2c8,param_3,0,0,0);
    if (iVar1 == 0) goto LAB_c06b344c;
    iVar1 = *(int *)(iVar1 + 0xc);
    dst_release();
  }
  else {
    iVar1 = __dev_get_by_index(&DAT_c082e2c8,param_2);
  }
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 0xc0);
    piVar2[6] = 0;
    piVar2[4] = iVar3;
    piVar2[7] = 0;
    iVar1 = ipv6_dev_mc_inc(iVar1,param_3);
    if (iVar1 == 0) {
      piVar2[5] = *(int *)(iVar5 + 0x50);
      *(int **)(iVar5 + 0x50) = piVar2;
      return 0;
    }
    sock_kfree_s(param_1,piVar2,0x28);
    return iVar1;
  }
LAB_c06b344c:
  sock_kfree_s(param_1,piVar2,0x28);
  return -0x13;
}
