// 功能：在设备上增加任播地址：要求 RTNL，查找已有项并创建/更新 anycast 地址对象及路由。
// 名称：__ipv6_dev_ac_inc
// 地址：0xc069868c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __ipv6_dev_ac_inc(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uStack_20;

  uStack_20 = param_4;
  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&DAT_c0783e04,"net/ipv6/anycast.c",0xf9);
    dump_stack();
  }
  *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) + 0x200;
  if (param_1[0x1f] == 0) {
    piVar5 = (int *)param_1[0x1c];
    if (piVar5 != (int *)0x0) {
      do {
        if (((*param_2 == *piVar5 && param_2[1] == piVar5[1]) && param_2[2] == piVar5[2]) &&
            piVar5[3] == param_2[3]) {
          piVar5[7] = piVar5[7] + 1;
          uVar3 = 0;
          goto LAB_c06986ea;
        }
        piVar5 = (int *)piVar5[6];
      } while (piVar5 != (int *)0x0);
    }
    uVar3 = addrconf_dst_alloc(param_1,param_2,1);
    if (uVar3 < 0xfffff001) {
      iVar2 = *(int *)(uVar3 + 200);
      piVar5 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x2088020);
      if (piVar5 != (int *)0x0) {
        iVar4 = param_2[1];
        iVar6 = param_2[2];
        iVar7 = param_2[3];
        piVar8 = (int *)(iVar2 + 0x74);
        HintPreloadData(piVar8);
        *piVar5 = *param_2;
        piVar5[1] = iVar4;
        piVar5[2] = iVar6;
        piVar5[3] = iVar7;
        do {
          ExclusiveAccess(piVar8);
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = *piVar8 + 1;
        iVar4 = param_1[0x1c];
        piVar8 = piVar5 + 8;
        HintPreloadData(piVar8);
        piVar5[4] = iVar2;
        piVar5[5] = uVar3;
        piVar5[6] = iVar4;
        param_1[0x1c] = piVar5;
        piVar5[7] = 1;
        piVar5[8] = 1;
        piVar5[9] = -30000;
        piVar5[10] = -30000;
        do {
          ExclusiveAccess(piVar8);
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = *piVar8 + 1;
        __local_bh_enable_ip(0xc0698736,0x200);
        ip6_ins_rt(uVar3);
        addrconf_join_solict(*param_1,piVar5);
        aca_put(piVar5);
        return 0;
      }
      dst_release(uVar3);
      uVar3 = 0xfffffff4;
    }
  }
  else {
    uVar3 = 0xffffffed;
  }
LAB_c06986ea:
  __local_bh_enable_ip(0xc06986ea,0x200);
  return uVar3;
}
