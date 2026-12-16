// 功能：减少组播组引用：在mc_list中找到组并递减ic_users，归零时移除硬件过滤、从链表摘除并ip_ma_put释放，通知路由组播事件。
// 名称：ip_mc_dec_group
// 地址：0xc067bd3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_mc_dec_group(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uStack_18;

  uStack_18 = param_4;
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/ipv4/igmp.c",0x672);
    dump_stack();
  }
  puVar6 = *(undefined4 **)(param_1 + 0x10);
  puVar4 = (undefined4 *)(param_1 + 0x10);
  while( true ) {
    if (puVar6 == (undefined4 *)0x0) {
      return;
    }
    if (puVar6[1] == param_2) break;
    puVar4 = puVar6 + 7;
    puVar6 = (undefined4 *)puVar6[7];
  }
  iVar1 = puVar6[0xf];
  puVar6[0xf] = iVar1 + -1;
  if (iVar1 + -1 != 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != 0) {
    uVar2 = (uint)(param_2 * 0x61c88647) >> 0x17;
    puVar5 = *(undefined4 **)(iVar1 + uVar2 * 4);
    puVar3 = (undefined4 *)(iVar1 + uVar2 * 4);
    if (puVar5 != puVar6) {
      do {
        puVar3 = puVar5;
        puVar5 = (undefined4 *)puVar3[8];
      } while (puVar5 != puVar6);
      puVar3 = puVar3 + 8;
    }
    *puVar3 = puVar6[8];
  }
  *puVar4 = puVar6[7];
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  if (*(char *)((int)puVar6 + 0x47) != '\0') {
    *(undefined1 *)((int)puVar6 + 0x47) = 0;
    ip_mc_filter_del(*puVar6,puVar6[1]);
  }
  *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
  piVar8 = (int *)puVar6[4];
  piVar7 = (int *)puVar6[3];
  puVar6[5] = 1;
  puVar6[3] = 0;
  puVar6[4] = 0;
  puVar6[2] = 0;
  puVar6[6] = 0;
  __local_bh_enable_ip(0xc067bda8,0x200);
  while (piVar8 != (int *)0x0) {
    iVar1 = *piVar8;
    kfree(piVar8);
    piVar8 = (int *)iVar1;
  }
  while (piVar7 != (int *)0x0) {
    iVar1 = *piVar7;
    kfree(piVar7);
    piVar7 = (int *)iVar1;
  }
  if (*(int *)(param_1 + 8) == 0) {
    ip_rt_multicast_event(param_1);
  }
  ip_ma_put(puVar6);
  return;
}
