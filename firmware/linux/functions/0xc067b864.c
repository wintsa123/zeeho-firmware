// 功能：增加组播组引用：在inet_device的mc_list查找目标组，不存在则分配ip_mc_list并初始化源过滤，加入硬件过滤并通知ip_rt_multicast_event。
// 名称：ip_mc_inc_group
// 地址：0xc067b864
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ip_mc_inc_group(int param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iStack_14;

  iStack_14 = param_2;
  iVar3 = rtnl_is_locked();
  if (iVar3 == 0) {
    printk(&DAT_c0783e04,"net/ipv4/igmp.c",0x576);
    dump_stack();
  }
  for (iVar3 = *(int *)(param_1 + 0x10); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x1c)) {
    if (*(int *)(iVar3 + 4) == iStack_14) {
      *(int *)(iVar3 + 0x3c) = *(int *)(iVar3 + 0x3c) + 1;
      ip_mc_add_src(param_1,&iStack_14,0,0,0,0);
      return;
    }
  }
  piVar4 = (int *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
  if (piVar4 == (int *)0x0) {
    return;
  }
  piVar5 = (int *)(param_1 + 4);
  *piVar4 = param_1;
  HintPreloadData(piVar5);
  piVar4[0xf] = 1;
  do {
    ExclusiveAccess(piVar5);
    bVar2 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar2);
  *piVar5 = *piVar5 + 1;
  iVar3 = *(int *)(param_1 + 0x10);
  piVar4[5] = 1;
  piVar4[1] = iStack_14;
  iVar6 = *(int *)(param_1 + 0x18);
  piVar4[0x10] = 1;
  piVar4[2] = 0;
  piVar4[7] = iVar3;
  *(int *)(param_1 + 0x18) = iVar6 + 1;
  iVar3 = *(int *)(param_1 + 0x14);
  *(int **)(param_1 + 0x10) = piVar4;
  if (iVar3 == 0) {
    if ((3 < *(int *)(param_1 + 0x18)) &&
       (iVar3 = kmem_cache_alloc(_DAT_c08424c0,0x24080c0), iVar3 != 0)) {
      for (iVar6 = *(int *)(param_1 + 0x10); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x1c)) {
        uVar7 = (uint)(*(int *)(iVar6 + 4) * 0x61c88647) >> 0x17;
        *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(iVar3 + uVar7 * 4);
        *(int *)(iVar3 + uVar7 * 4) = iVar6;
      }
      cVar1 = *(char *)((int)piVar4 + 0x47);
      *(int *)(param_1 + 0x14) = iVar3;
      goto joined_r0xc067b96a;
    }
  }
  else {
    uVar7 = (uint)(piVar4[1] * 0x61c88647) >> 0x17;
    piVar4[8] = *(int *)(iVar3 + uVar7 * 4);
    *(int **)(iVar3 + uVar7 * 4) = piVar4;
  }
  cVar1 = *(char *)((int)piVar4 + 0x47);
joined_r0xc067b96a:
  if (cVar1 == '\0') {
    *(undefined1 *)((int)piVar4 + 0x47) = 1;
    ip_mc_filter_add(*piVar4,piVar4[1]);
  }
  if (*(int *)(param_1 + 8) == 0) {
    ip_rt_multicast_event(param_1);
    return;
  }
  return;
}
