// 功能：IPv6组播组删除处理：ndisc_mc_map把组地址映射为MAC并dev_mc_del移除设备过滤，MLDv1模式发完成报告，停组定时器、清延迟记录并mld_ifc_event。
// 名称：igmp6_group_dropped
// 地址：0xc06b2af4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void igmp6_group_dropped(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 auStack_38 [36];

  if ((*(byte *)((int)param_1 + 1) & 0xe) == 0) {
    return;
  }
  uVar8 = *(undefined4 *)param_1[4];
  *(int *)(((uint)auStack_38 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_38 & 0xffffe000) + 4) + 0x200;
  if ((int)(param_1[0x12] << 0x1d) < 0) {
    param_1[0x12] = param_1[0x12] & 0xfffffffb;
    iVar2 = ndisc_mc_map(param_1,auStack_38,uVar8,0);
    if (iVar2 == 0) {
      dev_mc_del(uVar8,auStack_38);
    }
  }
  __local_bh_enable_ip(0xc06b2b1e,0x200);
  if (-1 < (int)(param_1[0x12] << 0x1c)) {
    if (*(int *)(param_1[4] + 0x7c) == 0) {
      iVar2 = mld_in_v1_mode();
      if (iVar2 == 0) {
        iVar2 = param_1[4];
        puVar3 = (undefined4 *)kmem_cache_alloc(_DAT_c08424b0,0x2088020);
        if (puVar3 != (undefined4 *)0x0) {
          *(int *)(((uint)auStack_38 & 0xffffe000) + 4) =
               *(int *)(((uint)auStack_38 & 0xffffe000) + 4) + 0x200;
          piVar6 = (int *)(iVar2 + 0x74);
          HintPreloadData(piVar6);
          puVar3[4] = param_1[4];
          do {
            ExclusiveAccess(piVar6);
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = *piVar6 + 1;
          uVar8 = param_1[1];
          uVar5 = param_1[2];
          uVar7 = param_1[3];
          iVar9 = param_1[8];
          *puVar3 = *param_1;
          puVar3[1] = uVar8;
          puVar3[2] = uVar5;
          puVar3[3] = uVar7;
          uVar4 = *(undefined1 *)(iVar2 + 0x14);
          puVar3[8] = iVar9;
          *(undefined1 *)(puVar3 + 9) = uVar4;
          if (iVar9 == 1) {
            piVar6 = (int *)param_1[6];
            uVar8 = param_1[7];
            param_1[7] = 0;
            param_1[6] = 0;
            puVar3[6] = piVar6;
            puVar3[7] = uVar8;
            if (piVar6 != (int *)0x0) {
              while( true ) {
                *(undefined1 *)((int)piVar6 + 0x1e) = uVar4;
                piVar6 = (int *)*piVar6;
                if (piVar6 == (int *)0x0) break;
                uVar4 = *(undefined1 *)(puVar3 + 9);
              }
            }
          }
          __local_bh_enable_ip(0xc06b2c1e,0x200);
          *(int *)(((uint)auStack_38 & 0xffffe000) + 4) =
               *(int *)(((uint)auStack_38 & 0xffffe000) + 4) + 0x200;
          puVar3[5] = *(undefined4 *)(iVar2 + 0x10);
          *(undefined4 **)(iVar2 + 0x10) = puVar3;
          __local_bh_enable_ip(0xc06b2c1e,0x200);
        }
        mld_ifc_event(param_1[4]);
      }
      else if ((int)(param_1[0x12] << 0x1e) < 0) {
        igmp6_send(param_1,*(undefined4 *)param_1[4],0x84);
      }
    }
    *(int *)(((uint)auStack_38 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_38 & 0xffffe000) + 4) + 0x200;
    iVar2 = del_timer(param_1 + 0xc);
    if (iVar2 != 0) {
      piVar6 = param_1 + 0x14;
      HintPreloadData(piVar6);
      do {
        ExclusiveAccess(piVar6);
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + -1;
    }
    __local_bh_enable_ip(0xc06b2b6a,0x200);
  }
  return;
}
