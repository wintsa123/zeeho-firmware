/* Ghidra decompilation; not original vendor source. */
/* Program: cfg80211.ko | Language: ARM:LE:32:v8 */

/* FUNCTION cfg80211_rfkill_poll @ 00010024 */

void cfg80211_rfkill_poll(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0xd0))(param_2 + 0x50);
  return;
}



/* FUNCTION cfg80211_rfkill_sync_work @ 00010034 */

void cfg80211_rfkill_sync_work(void)

{
  return;
}



/* FUNCTION FUN_00010038 @ 00010038 */

undefined4 FUN_00010038(int param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  char *__s2;
  int iVar3;
  undefined4 *puVar4;
  int local_18;
  size_t local_14;
  
  local_14 = 0xffffffff;
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC1,"net/wireless/core.c",0x60);
    dump_stack();
  }
  sVar2 = strlen(param_2);
  if (0x40 < sVar2) {
    return 0xffffffea;
  }
  sscanf(param_2,"phy%d%n",&local_18,(int *)&local_14);
  sVar2 = strlen(param_2);
  if ((sVar2 == local_14) && (*(int *)(param_1 + 0x38) != local_18)) {
    local_18 = local_18 / 10;
    if (local_18 == 0) {
      sVar2 = 4;
    }
    else {
      iVar1 = 1;
      do {
        iVar3 = iVar1;
        local_18 = local_18 / 10;
        iVar1 = iVar3 + 1;
      } while (local_18 != 0);
      sVar2 = iVar3 + 4;
    }
    local_18 = 0;
    if (local_14 == sVar2) {
      return 0xffffffea;
    }
  }
  puVar4 = cfg80211_rdev_list;
  if ((undefined4 **)cfg80211_rdev_list != &cfg80211_rdev_list) {
    do {
      __s2 = (char *)puVar4[0x90];
      if (__s2 == (char *)0x0) {
        __s2 = (char *)puVar4[0x87];
      }
      iVar1 = strcmp(param_2,__s2);
      if (iVar1 == 0) {
        return 0xffffffea;
      }
      puVar4 = (undefined4 *)*puVar4;
    } while ((undefined4 **)puVar4 != &cfg80211_rdev_list);
  }
  return 0;
}



/* FUNCTION cfg80211_event_work @ 00010110 */

void cfg80211_event_work(int param_1)

{
  rtnl_lock();
  cfg80211_process_rdev_events(param_1 + -0xd0);
  rtnl_unlock();
  return;
}



/* FUNCTION cfg80211_sched_scan_stop_wk @ 00010128 */

void cfg80211_sched_scan_stop_wk(int param_1)

{
  rtnl_lock();
  __cfg80211_stop_sched_scan(param_1 + -0x130,0);
  rtnl_unlock();
  return;
}



/* FUNCTION wiphy_new_nm @ 00010140 */

int * wiphy_new_nm(int *param_1,int param_2,char *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  bool bVar5;
  
  if ((param_1[6] != 0) && ((param_1[8] == 0 || (param_1[9] == 0)))) {
    warn_slowpath_null("net/wireless/core.c",0x175,param_3,0,param_4);
  }
  if ((param_1[0x26] != 0) &&
     (((param_1[0x27] == 0 || (param_1[0x28] == 0)) || (param_1[0x29] == 0)))) {
    warn_slowpath_null("net/wireless/core.c",0x176);
  }
  if ((param_1[0x2a] != 0) && (param_1[0x2c] == 0)) {
    warn_slowpath_null("net/wireless/core.c",0x177);
  }
  if ((param_1[0x2d] != 0) && (param_1[0x2e] == 0)) {
    warn_slowpath_null("net/wireless/core.c",0x178);
  }
  if ((param_1[3] != 0) && (param_1[4] == 0)) {
    warn_slowpath_null("net/wireless/core.c",0x179);
  }
  if ((param_1[0xe] != 0) && (param_1[0xf] == 0)) {
    warn_slowpath_null("net/wireless/core.c",0x17a);
  }
  if ((param_1[0x13] != 0) && (param_1[0x14] == 0)) {
    warn_slowpath_null("net/wireless/core.c",0x17b);
  }
  if ((param_1[0x1c] != 0) && (param_1[0x1d] == 0)) {
    warn_slowpath_null("net/wireless/core.c",0x17c);
  }
  if ((param_1[0x4e] != 0) && (param_1[0x4f] == 0)) {
    warn_slowpath_null("net/wireless/core.c",0x17d);
  }
  if ((param_1[0xb] != 0) && (param_1[0xd] == 0)) {
    warn_slowpath_null("net/wireless/core.c",0x17e);
  }
  if ((param_1[0x1e] != 0) && (param_1[0x1f] == 0)) {
    warn_slowpath_null("net/wireless/core.c",0x17f);
  }
  if ((*param_1 != 0) && (param_1[1] == 0)) {
    warn_slowpath_null("net/wireless/core.c",0x180);
  }
  if ((param_1[0x46] != 0) && (param_1[0x47] == 0)) {
    warn_slowpath_null("net/wireless/core.c",0x181);
  }
  if ((param_1[0x3c] != 0) && (param_1[0x3d] == 0)) {
    warn_slowpath_null("net/wireless/core.c",0x182);
  }
  if ((param_1[0x5b] != 0) && (param_1[0x5c] == 0)) {
    warn_slowpath_null("net/wireless/core.c",0x183);
  }
  if ((param_1[0x59] != 0) && (param_1[0x5a] == 0)) {
    warn_slowpath_null("net/wireless/core.c",0x184);
  }
  piVar1 = (int *)__kmalloc(param_2 + 0x3a0,0x24080c0);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar1 = (int)param_1;
  iVar2 = _LANCHOR1;
  HintPreloadData(0x388f8);
  do {
    ExclusiveAccess(0x388f8);
    iVar3 = _LANCHOR1 + 1;
    bVar5 = (bool)hasExclusiveAccess(0x388f8);
  } while (!bVar5);
  _LANCHOR1 = iVar3;
  piVar1[0xe] = iVar3;
  if (iVar3 < 0) {
    HintPreloadData(0x388f8);
    do {
      ExclusiveAccess(0x388f8);
      bVar5 = (bool)hasExclusiveAccess(0x388f8);
    } while (!bVar5);
    _LANCHOR1 = _LANCHOR1 + -1;
    kfree();
    return (int *)0x0;
  }
  piVar1[0xe] = iVar2;
  if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
    rtnl_lock();
    iVar2 = FUN_00010038(piVar1,param_3);
    if (iVar2 < 0) {
      rtnl_unlock();
      iVar2 = piVar1[0xe];
    }
    else {
      iVar2 = dev_set_name(piVar1 + 0x86,&_LC3,param_3);
      rtnl_unlock();
      if (iVar2 == 0) goto LAB_000102aa;
      iVar2 = piVar1[0xe];
    }
  }
  iVar2 = dev_set_name(piVar1 + 0x86,"phy%d",iVar2);
  if (iVar2 < 0) {
    kfree(piVar1);
    return (int *)0x0;
  }
LAB_000102aa:
  piVar1[0xd8] = (int)(piVar1 + 0xd8);
  piVar1[0x14] = (int)(piVar1 + 0x14);
  piVar1[0x1e] = (int)(piVar1 + 0x1e);
  piVar1[0xd9] = (int)(piVar1 + 0xd8);
  piVar1[0x15] = (int)(piVar1 + 0x14);
  piVar1[0x28] = (int)(piVar1 + 0x28);
  piVar1[0x1f] = (int)(piVar1 + 0x1e);
  piVar1[0x2c] = (int)(piVar1 + 0x2c);
  piVar1[0x16] = (int)(piVar1 + 0x16);
  piVar1[0x29] = (int)(piVar1 + 0x28);
  piVar1[0x2d] = (int)(piVar1 + 0x2c);
  piVar1[0x17] = (int)(piVar1 + 0x16);
  piVar1[0x19] = (int)(piVar1 + 0x19);
  piVar1[0x2a] = (int)__cfg80211_scan_done;
  piVar1[0x2e] = (int)__cfg80211_sched_scan_results;
  piVar1[0x1a] = (int)(piVar1 + 0x19);
  piVar1[0x1b] = (int)cfg80211_mlme_unreg_wk;
  piVar1[0x3b] = (int)cfg80211_dfs_channels_update_work;
  piVar1[0x27] = -0x20;
  piVar1[0x2b] = -0x20;
  piVar1[0x18] = -0x20;
  piVar1[0x38] = -0x20;
  piVar1[0x39] = (int)(piVar1 + 0x39);
  piVar1[0x3a] = (int)(piVar1 + 0x39);
  init_timer_key(piVar1 + 0x3c,0x200000,0);
  piVar1[0x3f] = (int)&delayed_work_timer_fn;
  piVar1[0xda] = (int)&cfg80211_wext_handler;
  piVar1[0x40] = (int)(piVar1 + 0x38);
  device_initialize(piVar1 + 0x86);
  bVar4 = *(byte *)(piVar1 + 0x9b);
  piVar1[6] = -0x13;
  piVar1[0xce] = (int)&ieee80211_class;
  bVar5 = -1 < (int)((uint)bVar4 << 0x1d);
  if (bVar5) {
    bVar4 = bVar4 | 2;
  }
  piVar1[0x46] = (int)(piVar1 + 0x46);
  piVar1[0x49] = (int)(piVar1 + 0x49);
  if (bVar5) {
    *(byte *)(piVar1 + 0x9b) = bVar4;
  }
  piVar1[0x47] = (int)(piVar1 + 0x46);
  piVar1[0x4d] = (int)(piVar1 + 0x4d);
  piVar1[8] = (int)(piVar1 + 8);
  piVar1[0x4a] = (int)(piVar1 + 0x49);
  piVar1[0x4e] = (int)(piVar1 + 0x4d);
  piVar1[9] = (int)(piVar1 + 8);
  piVar1[0x4b] = (int)cfg80211_destroy_iface_wk;
  piVar1[0x4f] = (int)cfg80211_sched_scan_stop_wk;
  piVar1[5] = (int)cfg80211_rfkill_set_block;
  piVar1[0x31] = (int)(piVar1 + 0x31);
  piVar1[10] = (int)cfg80211_rfkill_sync_work;
  piVar1[0x32] = (int)(piVar1 + 0x31);
  piVar1[0x33] = (int)cfg80211_conn_work;
  piVar1[0x37] = (int)cfg80211_event_work;
  piVar1[0x48] = -0x20;
  piVar1[0x4c] = -0x20;
  piVar1[7] = -0x20;
  piVar1[0x30] = -0x20;
  piVar1[0x34] = -0x20;
  piVar1[0x35] = (int)(piVar1 + 0x35);
  piVar1[0x36] = (int)(piVar1 + 0x35);
  piVar1[0x98] = (int)piVar1;
  __init_waitqueue_head(piVar1 + 0x12,"&rdev->dev_wait",&cfg80211_rdev_list_generation);
  *(undefined2 *)(piVar1 + 0x68) = 0x407;
  piVar1[0x69] = -1;
  piVar1[0x6a] = -1;
  piVar1[100] = -1;
  *(undefined1 *)(piVar1 + 0x6b) = 0;
  *(undefined1 *)((int)piVar1 + 0x382) = 1;
  piVar1[99] = 1;
  return piVar1 + 0x50;
}



/* FUNCTION wiphy_unregister @ 0001060c */

void wiphy_unregister(int param_1)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_2c [24];
  
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x1076a);
    (*pcVar1)();
  }
  piVar5 = (int *)(param_1 + -0x140);
  rtnl_lock();
  iVar6 = *(int *)(param_1 + -0xfc);
  rtnl_unlock();
  if (iVar6 != 0) {
    init_wait_entry(auStack_2c,0);
    while( true ) {
      prepare_to_wait_event(param_1 + -0xf8,auStack_2c,2);
      rtnl_lock();
      iVar6 = *(int *)(param_1 + -0xfc);
      rtnl_unlock();
      if (iVar6 == 0) break;
      schedule();
    }
    finish_wait(param_1 + -0xf8,auStack_2c);
  }
  rtnl_lock();
  nl80211_notify_wiphy(piVar5,4);
  *(undefined1 *)(param_1 + 0x210) = 0;
  if (param_1 + 0x220 != *(int *)(param_1 + 0x220)) {
    warn_slowpath_null("net/wireless/core.c",0x369);
  }
  debugfs_remove_recursive(*(undefined4 *)(param_1 + 0x214));
  iVar6 = *(int *)(param_1 + -0x13c);
  piVar2 = *(int **)(param_1 + -0x138);
  *(int **)(iVar6 + 4) = piVar2;
  *piVar2 = iVar6;
  *(undefined4 *)(param_1 + -0x138) = 0x200;
  synchronize_sched();
  wiphy_regulatory_deregister(param_1);
  cfg80211_rdev_list_generation = cfg80211_rdev_list_generation + 1;
  device_del(param_1 + 0xd8);
  rtnl_unlock();
  flush_work(param_1 + -0xa4);
  cancel_work_sync(param_1 + -0x80);
  flush_work(param_1 + -0x70);
  cancel_delayed_work_sync(param_1 + -0x60);
  flush_work(param_1 + -0x20);
  flush_work(param_1 + -0x10);
  flush_work(param_1 + -0xe0);
  iVar6 = *(int *)(param_1 + 0x98);
  if (iVar6 != 0) {
    if (*(code **)(*piVar5 + 8) != (code *)0x0) {
      (**(code **)(*piVar5 + 8))(param_1,0);
      iVar6 = *(int *)(param_1 + 0x98);
      if (iVar6 == 0) goto LAB_0001072c;
    }
    if (0 < *(int *)(iVar6 + 0x10)) {
      iVar4 = 0;
      do {
        iVar3 = iVar4 * 0x10;
        iVar4 = iVar4 + 1;
        kfree(*(undefined4 *)(*(int *)(iVar6 + 8) + iVar3));
        iVar6 = *(int *)(param_1 + 0x98);
      } while (iVar4 < *(int *)(iVar6 + 0x10));
    }
    kfree(*(undefined4 *)(iVar6 + 8));
    piVar2 = *(int **)(*(int *)(param_1 + 0x98) + 0xc);
    if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
      sock_release(*piVar2);
      piVar2 = *(int **)(*(int *)(param_1 + 0x98) + 0xc);
    }
    kfree(piVar2);
    kfree(*(undefined4 *)(*(int *)(param_1 + 0x98) + 0x14));
    kfree(*(undefined4 *)(param_1 + 0x98));
  }
LAB_0001072c:
  cfg80211_rdev_free_coalesce(piVar5);
  return;
}



/* FUNCTION wiphy_register @ 00010780 */

int wiphy_register(int *param_1)

{
  ushort *puVar1;
  code *pcVar2;
  uint uVar3;
  byte bVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;
  ushort uVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  ushort uVar16;
  byte *pbVar17;
  undefined1 auStack_54 [8];
  int local_4c;
  undefined4 uStack_48;
  undefined2 local_40;
  
  if (param_1 == (int *)0x0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(2,0x10ab6);
    (*pcVar2)();
  }
  puVar9 = (uint *)param_1[0x25];
  if (puVar9 != (uint *)0x0) {
    if ((*puVar9 & 0x18) == 0x10) {
      warn_slowpath_null("net/wireless/core.c",0x25a);
      return -0x16;
    }
    if (((*puVar9 == 0) && (puVar9[1] == 0)) && (puVar9[6] == 0)) {
      warn_slowpath_null("net/wireless/core.c",0x25e);
      return -0x16;
    }
  }
  if ((param_1[0xb] << 3 < 0) &&
     ((*(int *)(param_1[-0x50] + 0x16c) == 0 || (*(int *)(param_1[-0x50] + 0x170) == 0)))) {
    iVar10 = -0x16;
    warn_slowpath_null("net/wireless/core.c",0x263);
  }
  else {
    uVar15 = (uint)*(ushort *)(param_1 + 8);
    if (((int)(uVar15 << 0x13) < 0) &&
       (((iVar10 = param_1[-0x50], *(int *)(iVar10 + 0x174) == 0 || (*(int *)(iVar10 + 0x178) == 0))
        || ((*(int *)(iVar10 + 0x17c) == 0 || (*(int *)(iVar10 + 0x180) == 0)))))) {
      iVar10 = -0x16;
      warn_slowpath_null("net/wireless/core.c",0x268);
    }
    else {
      uVar11 = param_1[10];
      if ((*(ushort *)(param_1 + 8) & 0xe8a1) != 0) {
        uVar11 = uVar11 | 0x40;
        param_1[10] = uVar11;
      }
      if (((int)(uVar11 << 0x18) < 0) && ((uVar11 & 0x1b) != 0)) {
        warn_slowpath_null("net/wireless/core.c",0x27c);
        return -0x16;
      }
      piVar12 = (int *)param_1[0x8b];
      if (((piVar12 == (int *)0x0) || ((*piVar12 != 0 && (piVar12[2] != 0)))) ||
         ((piVar12[4] != 0 && (piVar12[4] <= piVar12[3])))) {
        if ((param_1[0xe] != 0) && (-1 < param_1[9] << 0xe)) {
          warn_slowpath_null("net/wireless/core.c",0x28c);
          return -0x16;
        }
        piVar12 = (int *)param_1[3];
        if (piVar12 != (int *)0x0) {
          if (*(short *)((int)param_1 + 0x1e) == 0) {
            warn_slowpath_null("net/wireless/core.c",0x290);
            return -0x16;
          }
          if ((*param_1 != 0 || (short)param_1[1] != 0) &&
             (iVar10 = memcmp(param_1,piVar12,6), iVar10 != 0)) {
            warn_slowpath_null("net/wireless/core.c",0x293);
            return -0x16;
          }
        }
        if ((*(short *)((int)param_1 + 0x22) == 0) ||
           ((param_1[9] << 0xe < 0 && (*(int *)(param_1[-0x50] + 0x140) != 0)))) {
          if ((param_1[0x91] == 0) || ((param_1[0x91] & 0xfffffff1U) == 0)) {
            if (piVar12 != (int *)0x0) {
              *param_1 = *piVar12;
              *(short *)(param_1 + 1) = (short)piVar12[1];
            }
            uVar11 = uVar15;
            if (uVar15 == 0) {
              warn_slowpath_null("net/wireless/core.c",0x2a9);
              uVar11 = (uint)*(ushort *)(param_1 + 8);
            }
            if ((uVar15 & 0x1ffe) != uVar11) {
              warn_slowpath_null("net/wireless/core.c",0x2ab);
              *(short *)(param_1 + 8) = (short)(uVar15 & 0x1ffe);
            }
            if (0 < param_1[6]) {
              piVar12 = (int *)param_1[5];
              iVar10 = 0;
              do {
                if ((*(ushort *)(piVar12 + 2) < 2) && ((char)piVar12[3] == '\0')) {
                  warn_slowpath_null("net/wireless/core.c",0x20e);
                  return -0x16;
                }
                uVar15 = piVar12[1];
                if (uVar15 == 0) {
                  warn_slowpath_null("net/wireless/core.c",0x212);
                  return -0x16;
                }
                if (10 < uVar15) {
                  warn_slowpath_null("net/wireless/core.c",0x219);
                  return -0x16;
                }
                if (((char)piVar12[3] != '\0') && (uVar15 != 1)) {
                  warn_slowpath_null("net/wireless/core.c",0x21e);
                  return -0x16;
                }
                if (*(byte *)((int)piVar12 + 10) == 0) {
                  warn_slowpath_null("net/wireless/core.c",0x222);
                  return -0x16;
                }
                uVar11 = 0;
                uVar16 = 0;
                uVar15 = 0;
                puVar1 = (ushort *)(*piVar12 + 2);
                uVar8 = *puVar1;
                while( true ) {
                  uVar3 = (uint)*(ushort *)(*piVar12 + uVar15 * 4);
                  if (uVar3 == 0) {
                    warn_slowpath_null("net/wireless/core.c",0x22d);
                    return -0x16;
                  }
                  if ((uVar8 & *(ushort *)(param_1 + 7)) != 0) {
                    warn_slowpath_null("net/wireless/core.c",0x231);
                    return -0x16;
                  }
                  if ((uVar8 & 0x400) == 0) {
                    if (((uVar8 & 0x1000) != 0) && (1 < uVar3)) {
                      warn_slowpath_null("net/wireless/core.c",0x23a);
                      return -0x16;
                    }
                  }
                  else if (1 < uVar3) {
                    warn_slowpath_null("net/wireless/core.c",0x235);
                    return -0x16;
                  }
                  uVar11 = uVar11 + uVar3;
                  if ((uVar8 & ~*(ushort *)(param_1 + 8)) != 0) {
                    warn_slowpath_null("net/wireless/core.c",0x243);
                    return -0x16;
                  }
                  uVar15 = uVar15 + 1;
                  if (uVar15 == *(byte *)((int)piVar12 + 10)) break;
                  uVar16 = uVar16 | uVar8;
                  uVar8 = puVar1[uVar15 * 2];
                  if ((uVar8 & uVar16) != 0) {
                    warn_slowpath_null("net/wireless/core.c",0x229);
                    return -0x16;
                  }
                }
                if (uVar11 < *(ushort *)(piVar12 + 2)) {
                  warn_slowpath_null("net/wireless/core.c",0x248);
                  return -0x16;
                }
                iVar10 = iVar10 + 1;
                piVar12 = piVar12 + 4;
              } while (iVar10 != param_1[6]);
            }
            bVar7 = false;
            uVar15 = 0;
            piVar12 = param_1 + 0x31;
            do {
              piVar5 = (int *)*piVar12;
              if (piVar5 != (int *)0x0) {
                piVar5[2] = uVar15;
                if (piVar5[3] == 0) {
                  warn_slowpath_null("net/wireless/core.c",0x2b9);
                  return -0x16;
                }
                if (uVar15 != 2) {
                  if (piVar5[4] == 0) {
                    warn_slowpath_null("net/wireless/core.c",0x2bf);
                    return -0x16;
                  }
                  if ((((uint)DAT_00038904 & (uVar15 ^ 1) & 1) != 0) &&
                     (*(char *)((int)piVar5 + 0x16) != '\0')) {
                    *(ushort *)(piVar5 + 5) = *(ushort *)(piVar5 + 5) & 0xffbd;
                  }
                }
                if (0x20 < piVar5[4]) {
                  warn_slowpath_null("net/wireless/core.c",0x2d4);
                  return -0x16;
                }
                if (0 < piVar5[3]) {
                  iVar13 = 0;
                  iVar10 = iVar13;
                  do {
                    iVar13 = iVar13 + 1;
                    *(undefined4 *)(*piVar5 + iVar10 + 0x1c) = *(undefined4 *)(*piVar5 + iVar10 + 8)
                    ;
                    *(undefined4 *)(*piVar5 + iVar10 + 0x20) = 0x7fffffff;
                    *(undefined4 *)(*piVar5 + iVar10 + 0x24) =
                         *(undefined4 *)(*piVar5 + iVar10 + 0x10);
                    *(uint *)(*piVar5 + iVar10) = uVar15;
                    iVar10 = iVar10 + 0x34;
                  } while (iVar13 < piVar5[3]);
                }
                bVar7 = true;
              }
              uVar15 = uVar15 + 1;
              piVar12 = piVar12 + 1;
            } while (uVar15 != 3);
            if (bVar7) {
              iVar10 = param_1[0x25];
              if (((iVar10 == 0) || (*(int *)(iVar10 + 4) == 0)) ||
                 ((*(int *)(iVar10 + 0xc) != 0 && (*(int *)(iVar10 + 0xc) <= *(int *)(iVar10 + 8))))
                 ) {
                ieee80211_set_bitrate_flags(param_1);
                param_1[0xb] = param_1[0xb] | 0x80;
                rtnl_lock();
                iVar10 = device_add(param_1 + 0x36);
                if (iVar10 == 0) {
                  wiphy_regulatory_register(param_1);
                  piVar12 = param_1 + -0x4f;
                  *piVar12 = (int)cfg80211_rdev_list;
                  param_1[-0x4e] = (int)&cfg80211_rdev_list;
                  cfg80211_rdev_list[1] = (int)piVar12;
                  iVar13 = param_1[0x41];
                  cfg80211_rdev_list_generation = cfg80211_rdev_list_generation + 1;
                  if (iVar13 == 0) {
                    iVar13 = param_1[0x38];
                  }
                  cfg80211_rdev_list = piVar12;
                  uVar15 = debugfs_create_dir(iVar13,DAT_00038900);
                  param_1[0x85] = uVar15;
                  if (0xfffff000 < uVar15) {
                    param_1[0x85] = 0;
                  }
                  nl80211_notify_wiphy(param_1 + -0x50,3);
                  if (param_1[10] << 0x1f < 0) {
                    local_4c = param_1[-0x42];
                    uStack_48 = 2;
                    local_40 = 0x3939;
                    nl80211_common_reg_change_event(0x24,auStack_54);
                  }
                  if (((*(byte *)(param_1 + 0x2d) != 0) && (uVar15 = param_1[0x2f], uVar15 != 0)) &&
                     (iVar13 = param_1[0x2e], iVar13 != 0)) {
                    uVar11 = 0;
                    uVar3 = 0;
                    pbVar17 = (byte *)(param_1[0x2b] + -1);
                    do {
                      if (uVar3 < *(byte *)(iVar13 + 0xc)) {
                        bVar4 = *(byte *)(*(int *)(iVar13 + 4) + uVar11);
                      }
                      else {
                        bVar4 = 0;
                      }
                      if (1 < uVar15) {
                        uVar6 = 1;
                        iVar14 = iVar13;
                        do {
                          if (*(byte *)(iVar14 + 0x1c) <= uVar3) {
                            bVar4 = 0xff;
                            goto LAB_00010d2a;
                          }
                          piVar12 = (int *)(iVar14 + 0x14);
                          uVar6 = uVar6 + 1;
                          iVar14 = iVar14 + 0x10;
                          bVar4 = bVar4 & *(byte *)(*piVar12 + uVar11);
                        } while (uVar6 != uVar15);
                      }
                      bVar4 = ~bVar4;
LAB_00010d2a:
                      pbVar17 = pbVar17 + 1;
                      if ((*pbVar17 & bVar4) != 0) {
                        warn_slowpath_null("net/wireless/core.c",0x32f);
                        break;
                      }
                      uVar11 = uVar11 + 1;
                      uVar3 = uVar11 & 0xff;
                    } while (uVar3 < *(byte *)(param_1 + 0x2d));
                  }
                  *(undefined1 *)(param_1 + 0x84) = 1;
                  rtnl_unlock();
                  if (param_1[-0x4a] != -0x13) {
                    param_1[-0x4a] = 0;
                    iVar10 = -0x16;
                    wiphy_unregister(param_1);
                  }
                }
                else {
                  rtnl_unlock();
                }
              }
              else {
                iVar10 = -0x16;
                warn_slowpath_null("net/wireless/core.c",0x2e9);
              }
            }
            else {
              iVar10 = -0x16;
              warn_slowpath_null("net/wireless/core.c",0x2e4);
            }
          }
          else {
            iVar10 = -0x16;
            warn_slowpath_null("net/wireless/core.c",0x2a1);
          }
        }
        else {
          iVar10 = -0x16;
          warn_slowpath_null("net/wireless/core.c",0x299);
        }
      }
      else {
        iVar10 = -0x16;
        warn_slowpath_null("net/wireless/core.c",0x284);
      }
    }
  }
  return iVar10;
}



/* FUNCTION wiphy_free @ 00010dec */

void wiphy_free(int param_1)

{
  put_device(param_1 + 0xd8);
  return;
}



/* FUNCTION wiphy_rfkill_start_polling @ 00010dfc */

void wiphy_rfkill_start_polling(int param_1)

{
  if (param_1 == 0) {
    func_0x00010df8();
    return;
  }
  if (*(int *)(*(int *)(param_1 + -0x140) + 0xd0) != 0) {
    *(code **)(param_1 + -0x134) = cfg80211_rfkill_poll;
  }
  return;
}



/* FUNCTION wiphy_rfkill_stop_polling @ 00010e1c */

void wiphy_rfkill_stop_polling(int param_1)

{
  if (param_1 == 0) {
    func_0x00010df8();
    return;
  }
  return;
}



/* FUNCTION wiphy_rfkill_set_hw_state @ 00010e28 */

void wiphy_rfkill_set_hw_state(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    func_0x00010df8();
    return;
  }
  if (param_2 == 0) {
    return;
  }
  queue_work_on(1,system_wq,param_1 + -0x124,&system_wq,param_4);
  return;
}



/* FUNCTION cfg80211_stop_iface @ 00010e4c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfg80211_stop_iface(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    func_0x00010df8();
    return;
  }
  if ((int)(param_3 << 0x1f) < 0) {
    piVar1 = (int *)__kmalloc(0x2c,param_3 | 0x8000,param_3,param_3 << 0x1f,param_4);
  }
  else {
    piVar1 = (int *)kmem_cache_alloc(_DAT_0003a210);
  }
  if (piVar1 != (int *)0x0) {
    piVar1[2] = 4;
    disableIRQinterrupts();
    piVar2 = *(int **)(param_2 + 0x88);
    *(int **)(param_2 + 0x88) = piVar1;
    *piVar1 = param_2 + 0x84;
    piVar1[1] = (int)piVar2;
    *piVar2 = (int)piVar1;
    queue_work_on(1,cfg80211_wq,param_1 + -0x70);
  }
  return;
}



/* FUNCTION cfg80211_rdev_by_wiphy_idx @ 00010eb0 */

undefined4 * cfg80211_rdev_by_wiphy_idx(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC1,"net/wireless/core.c",0x3b);
    dump_stack();
  }
  puVar2 = cfg80211_rdev_list;
  if ((undefined4 **)cfg80211_rdev_list != &cfg80211_rdev_list) {
    do {
      if (puVar2[0xd] == param_1) {
        return puVar2 + -1;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &cfg80211_rdev_list);
  }
  return (undefined4 *)0x0;
}



/* FUNCTION get_wiphy_idx @ 00010f00 */

undefined4 get_wiphy_idx(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = func_0x00010df8();
    return uVar1;
  }
  return *(undefined4 *)(param_1 + -0x108);
}



/* FUNCTION wiphy_idx_to_wiphy @ 00010f10 */

int wiphy_idx_to_wiphy(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC1,"net/wireless/core.c",0x52);
    dump_stack();
  }
  iVar1 = cfg80211_rdev_by_wiphy_idx(param_1);
  if (iVar1 != 0) {
    iVar1 = iVar1 + 0x140;
  }
  return iVar1;
}



/* FUNCTION cfg80211_dev_rename @ 00010f44 */

int cfg80211_dev_rename(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  char *__s2;
  
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC1,"net/wireless/core.c",0x81);
    dump_stack();
  }
  __s2 = *(char **)(param_1 + 0x244);
  if (__s2 == (char *)0x0) {
    __s2 = *(char **)(param_1 + 0x220);
  }
  iVar2 = strcmp(param_2,__s2);
  iVar1 = 0;
  if (((iVar2 == 0) || (iVar1 = FUN_00010038(param_1,param_2), iVar1 < 0)) ||
     (iVar1 = device_rename(param_1 + 0x218,param_2), iVar1 != 0)) {
    return iVar1;
  }
  iVar1 = *(int *)(param_1 + 0x354);
  if ((iVar1 != 0) &&
     (iVar1 = debugfs_rename(*(undefined4 *)(iVar1 + 0x10),iVar1,*(undefined4 *)(iVar1 + 0x10),
                             param_2), iVar1 == 0)) {
    printk(&_LC6,param_2);
  }
  nl80211_notify_wiphy(param_1,3);
  return 0;
}



/* FUNCTION cfg80211_switch_netns @ 00010fd0 */

int cfg80211_switch_netns(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x164) << 0x1c < 0) {
    for (piVar2 = *(int **)(param_1 + 0x360); (int *)(param_1 + 0x360) != piVar2;
        piVar2 = (int *)*piVar2) {
      iVar3 = piVar2[2];
      if (iVar3 != 0) {
        *(uint *)(iVar3 + 0x88) = *(uint *)(iVar3 + 0x88) & 0xffffdfff;
        iVar3 = dev_change_net_namespace(piVar2[2],param_2,"wlan%d",iVar3,param_4);
        if (iVar3 != 0) {
          for (iVar1 = piVar2[1]; param_1 + 0x360 != iVar1; iVar1 = *(int *)(iVar1 + 4)) {
            iVar4 = *(int *)(iVar1 + 8);
            if (iVar4 != 0) {
              *(uint *)(iVar4 + 0x88) = *(uint *)(iVar4 + 0x88) & 0xffffdfff;
              iVar3 = dev_change_net_namespace(*(undefined4 *)(iVar1 + 8),&init_net,"wlan%d");
              if (iVar3 != 0) {
                warn_slowpath_null("net/wireless/core.c",0xba);
              }
              *(uint *)(*(int *)(iVar1 + 8) + 0x88) = *(uint *)(*(int *)(iVar1 + 8) + 0x88) | 0x2000
              ;
            }
          }
          return iVar3;
        }
        *(uint *)(piVar2[2] + 0x88) = *(uint *)(piVar2[2] + 0x88) | 0x2000;
      }
    }
    iVar3 = *(int *)(param_1 + 0x244);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0x220);
    }
    iVar1 = device_rename(param_1 + 0x218,iVar3);
    iVar3 = 0;
    if (iVar1 != 0) {
      iVar3 = 0;
      warn_slowpath_null("net/wireless/core.c",0xc4);
    }
  }
  else {
    iVar3 = -0x5f;
  }
  return iVar3;
}



/* FUNCTION cfg80211_stop_p2p_device @ 000110d0 */

void cfg80211_stop_p2p_device(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC1,"net/wireless/core.c",0xd3);
    dump_stack();
  }
  if (*(int *)(param_2 + 4) != 10) {
    warn_slowpath_null("net/wireless/core.c",0xd5);
    return;
  }
  if (*(char *)(param_2 + 0x2d) != '\0') {
    (**(code **)(*param_1 + 0x13c))(param_1 + 0x50,param_2);
    *(undefined1 *)(param_2 + 0x2d) = 0;
    iVar1 = param_1[0x23];
    param_1[0x11] = param_1[0x11] + -1;
    if ((iVar1 != 0) && (param_2 == *(int *)(iVar1 + 0x2c))) {
      if (*(char *)(iVar1 + 0x60) == '\0') {
        warn_slowpath_null("net/wireless/core.c",0xe1,iVar1,0,param_4);
        *(undefined1 *)(param_1[0x23] + 0x5e) = 1;
      }
      ___cfg80211_scan_done(param_1,0);
      return;
    }
  }
  return;
}



/* FUNCTION cfg80211_stop_nan @ 00011168 */

void cfg80211_stop_nan(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC1,"net/wireless/core.c",0xea);
    dump_stack();
  }
  if (*(int *)(param_2 + 4) != 0xc) {
    warn_slowpath_null("net/wireless/core.c",0xec);
    return;
  }
  if (*(char *)(param_2 + 0x2e) != '\0') {
    (**(code **)(*param_1 + 0x178))(param_1 + 0x50,param_2);
    *(undefined1 *)(param_2 + 0x2e) = 0;
    param_1[0x11] = param_1[0x11] + -1;
  }
  return;
}



/* FUNCTION cfg80211_shutdown_all_interfaces @ 000111c8 */

void cfg80211_shutdown_all_interfaces(int param_1)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x11226);
    (*pcVar1)();
  }
  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&_LC1,"net/wireless/core.c",0xfd);
    dump_stack();
  }
  piVar3 = *(int **)(param_1 + 0x220);
  do {
    if ((int *)(param_1 + 0x220) == piVar3) {
      return;
    }
    while (piVar3[2] == 0) {
      if (piVar3[-1] == 10) {
        cfg80211_stop_p2p_device(param_1 + -0x140,piVar3 + -2);
      }
      else if (piVar3[-1] == 0xc) {
        cfg80211_stop_nan(param_1 + -0x140,piVar3 + -2);
      }
      piVar3 = (int *)*piVar3;
      if ((int *)(param_1 + 0x220) == piVar3) {
        return;
      }
    }
    dev_close();
    piVar3 = (int *)*piVar3;
  } while( true );
}



/* FUNCTION cfg80211_rfkill_set_block @ 00011244 */

undefined4 cfg80211_rfkill_set_block(int param_1,int param_2)

{
  if (param_2 == 0) {
    return 0;
  }
  rtnl_lock();
  cfg80211_shutdown_all_interfaces(param_1 + 0x140);
  rtnl_unlock();
  return 0;
}



/* FUNCTION cfg80211_unregister_wdev @ 00011264 */

void cfg80211_unregister_wdev(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *param_1;
  if (iVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x112cc);
    (*pcVar1)();
  }
  iVar5 = iVar4 + -0x140;
  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&_LC1,"net/wireless/core.c",0x3b0);
    dump_stack();
  }
  if (param_1[4] != 0) {
    warn_slowpath_null("net/wireless/core.c",0x3b2);
    return;
  }
  nl80211_notify_iface(iVar5,param_1,8,0,param_4);
  iVar2 = param_1[2];
  piVar3 = (int *)param_1[3];
  *(int **)(iVar2 + 4) = piVar3;
  *piVar3 = iVar2;
  param_1[3] = 0x200;
  *(int *)(iVar4 + -0x104) = *(int *)(iVar4 + -0x104) + 1;
  if (param_1[1] == 10) {
    cfg80211_mlme_purge_registrations(param_1);
    cfg80211_stop_p2p_device(iVar5,param_1);
    return;
  }
  if (param_1[1] == 0xc) {
    cfg80211_stop_nan(iVar5,param_1);
    return;
  }
  if (_LANCHOR2 == '\0') {
    _LANCHOR2 = 1;
    warn_slowpath_null("net/wireless/core.c",0x3c3);
    return;
  }
  return;
}



/* FUNCTION cfg80211_destroy_ifaces @ 00011314 */

void cfg80211_destroy_ifaces(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC1,"net/wireless/core.c",0x139);
    dump_stack();
  }
  disableIRQinterrupts();
  piVar2 = (int *)param_1[0x46];
  if (piVar2 != (int *)0x0 && param_1 + 0x46 != piVar2) {
    do {
      piVar3 = (int *)piVar2[1];
      iVar1 = *piVar2;
      iVar4 = piVar2[2];
      *(int **)(iVar1 + 4) = piVar3;
      *piVar3 = iVar1;
      *piVar2 = 0x100;
      piVar2[1] = 0x200;
      kfree();
      enableIRQinterrupts();
      piVar2 = (int *)param_1[0xd8];
      piVar3 = *(int **)param_1[0xd8];
      while (param_1 + 0xd8 != piVar2) {
        if (piVar2[0x31] == iVar4) {
          (**(code **)(*param_1 + 0x10))(param_1 + 0x50);
        }
        piVar2 = piVar3;
        piVar3 = (int *)*piVar3;
      }
      disableIRQinterrupts();
      piVar2 = (int *)param_1[0x46];
    } while (piVar2 != (int *)0x0 && param_1 + 0x46 != piVar2);
  }
  enableIRQinterrupts();
  return;
}



/* FUNCTION cfg80211_destroy_iface_wk @ 000113c4 */

void cfg80211_destroy_iface_wk(int param_1)

{
  rtnl_lock();
  cfg80211_destroy_ifaces(param_1 + -0x120);
  rtnl_unlock();
  return;
}



/* FUNCTION cfg80211_dev_free @ 000113dc */

void cfg80211_dev_free(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  bool bVar7;
  
  puVar3 = *(undefined4 **)(param_1 + 0x50);
  puVar2 = (undefined4 *)*puVar3;
  while (puVar3 != (undefined4 *)(param_1 + 0x50)) {
    puVar5 = (undefined4 *)puVar3[1];
    puVar2[1] = puVar5;
    *puVar5 = puVar2;
    *puVar3 = 0x100;
    puVar3[1] = 0x200;
    kfree();
    puVar3 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  }
  piVar1 = (int *)(param_1 + 0x78);
  piVar4 = (int *)*piVar1;
  if (piVar4 != piVar1) {
    piVar6 = (int *)*piVar4;
    do {
      cfg80211_put_bss(param_1 + 0x140,piVar4 + 0x12);
      bVar7 = piVar6 != piVar1;
      piVar4 = piVar6;
      piVar6 = (int *)*piVar6;
    } while (bVar7);
  }
  kfree(param_1);
  return;
}



/* FUNCTION cfg80211_update_iface_num @ 0001143c */

void cfg80211_update_iface_num(int param_1,int param_2,int param_3)

{
  int iVar1;
  int extraout_r2;
  int iVar2;
  int extraout_r2_00;
  
  iVar1 = rtnl_is_locked();
  iVar2 = extraout_r2;
  if (iVar1 == 0) {
    printk(&_LC1,"net/wireless/core.c",0x3d0);
    dump_stack();
    iVar2 = extraout_r2_00;
  }
  if (param_2 == 6) {
    iVar2 = *(int *)(param_1 + 0x74);
  }
  *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + param_3;
  if (param_2 == 6) {
    *(int *)(param_1 + 0x74) = iVar2 + param_3;
  }
  return;
}



/* FUNCTION __cfg80211_leave @ 0001147c */

void __cfg80211_leave(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 0x10);
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC1,"net/wireless/core.c",0x3dd);
    dump_stack();
  }
  switch(*(undefined4 *)(param_2 + 4)) {
  case 1:
    __cfg80211_leave_ibss(param_1,iVar2,1);
    return;
  case 2:
  case 8:
    if ((*(int *)(param_1 + 0x94) != 0) && (*(int *)(*(int *)(param_1 + 0x94) + 0x44) == iVar2)) {
      __cfg80211_stop_sched_scan(param_1,0);
    }
    kfree(*(undefined4 *)(param_2 + 0x214));
    *(undefined4 *)(param_2 + 0x214) = 0;
    *(undefined4 *)(param_2 + 0x218) = 0;
    *(undefined4 *)(param_2 + 0x150) = 5;
    cfg80211_disconnect(param_1,iVar2,3,1);
    break;
  case 3:
  case 9:
    __cfg80211_stop_ap(param_1,iVar2,1);
    return;
  case 7:
    __cfg80211_leave_mesh(param_1,iVar2);
    return;
  case 0xb:
    __cfg80211_leave_ocb(param_1,iVar2);
    return;
  }
  return;
}



/* FUNCTION cfg80211_leave @ 00011528 */

void cfg80211_leave(undefined4 param_1,int param_2)

{
  mutex_lock(param_2 + 0x20);
  __cfg80211_leave(param_1,param_2);
  mutex_unlock(param_2 + 0x20);
  return;
}



/* FUNCTION cfg80211_netdev_notifier_call @ 00011548 */

undefined4 cfg80211_netdev_notifier_call(int param_1,undefined4 param_2,int *param_3)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  
  iVar8 = *param_3;
  piVar5 = *(int **)(iVar8 + 0x1cc);
  if (piVar5 == (int *)0x0) {
LAB_00011596:
    return 0;
  }
  iVar7 = *piVar5;
  if (iVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x11804);
    (*pcVar1)();
  }
  piVar9 = (int *)(iVar7 + -0x140);
  if (piVar5[1] == 0) {
    param_1 = warn_slowpath_null("net/wireless/core.c",0x43a);
  }
  switch(param_2) {
  case 1:
    cfg80211_update_iface_num(piVar9,piVar5[1],1);
    mutex_lock(piVar5 + 8);
    if (piVar5[1] == 1) {
      cfg80211_ibss_wext_join(piVar9,piVar5);
    }
    else if (piVar5[1] == 2) {
      cfg80211_mgd_wext_connect(piVar9,piVar5);
    }
    param_1 = mutex_unlock(piVar5 + 8);
    *(int *)(iVar7 + -0xfc) = *(int *)(iVar7 + -0xfc) + 1;
    if (((piVar5[1] == 8 || piVar5[1] == 2) && (*(code **)(*piVar9 + 0x100) != (code *)0x0)) &&
       (param_1 = (**(code **)(*piVar9 + 0x100))
                            (iVar7,iVar8,*(undefined1 *)((int)piVar5 + 0xb2),piVar5[0x2d]),
       param_1 != 0)) {
      *(undefined1 *)((int)piVar5 + 0xb2) = 0;
    }
    break;
  case 2:
    cfg80211_update_iface_num(piVar9,piVar5[1],0xffffffff);
    iVar8 = *(int *)(iVar7 + -0xb4);
    if ((iVar8 != 0) && (*(int **)(iVar8 + 0x2c) == piVar5)) {
      if (*(char *)(iVar8 + 0x60) == '\0') {
        warn_slowpath_null("net/wireless/core.c",0x473);
        *(undefined1 *)(*(int *)(iVar7 + -0xb4) + 0x5e) = 1;
      }
      ___cfg80211_scan_done(piVar9,0);
    }
    if ((*(int *)(iVar7 + -0xac) != 0) && (*(int *)(*(int *)(iVar7 + -0xac) + 0x44) == piVar5[4])) {
      warn_slowpath_null("net/wireless/core.c",0x479);
      __cfg80211_stop_sched_scan(piVar9,0);
    }
    *(int *)(iVar7 + -0xfc) = *(int *)(iVar7 + -0xfc) + -1;
    param_1 = __wake_up(iVar7 + -0xf8,3,1,0);
    break;
  default:
    goto LAB_00011596;
  case 5:
    __mutex_init(piVar5 + 8,"&wdev->mtx",&cfg80211_regdomain);
    piVar5[0x21] = (int)(piVar5 + 0x21);
    piVar5[0x22] = (int)(piVar5 + 0x21);
    piVar5[6] = (int)(piVar5 + 6);
    piVar5[7] = (int)(piVar5 + 6);
    iVar2 = *(int *)(iVar7 + -0x100) + 1;
    *(int *)(iVar7 + -0x100) = iVar2;
    piVar5[5] = iVar2;
    iVar2 = *(int *)(iVar7 + 0x220);
    piVar5[2] = iVar2;
    piVar5[3] = iVar7 + 0x220;
    *(int **)(iVar7 + 0x220) = piVar5 + 2;
    *(int **)(iVar2 + 4) = piVar5 + 2;
    *(int *)(iVar7 + -0x104) = *(int *)(iVar7 + -0x104) + 1;
    *(uint *)(iVar8 + 0x88) = *(uint *)(iVar8 + 0x88) | 0x2000;
    iVar7 = sysfs_create_link(iVar8 + 0x2d0,iVar7 + 0xe0,"phy80211");
    if (iVar7 != 0) {
      printk(&_LC10);
    }
    uVar3 = piVar5[1];
    *(undefined2 *)(piVar5 + 0x92) = 0xffff;
    piVar5[0x54] = 5;
    bVar10 = 7 < uVar3;
    if (uVar3 != 8) {
      bVar10 = uVar3 != 1;
    }
    piVar5[4] = iVar8;
    uVar4 = *(uint *)(*piVar5 + 0x24);
    piVar5[0x2d] = -1;
    *(char *)((int)piVar5 + 0xb2) = (char)((uVar4 & 0x1f) >> 4);
    if ((!bVar10 || (uVar3 == 8 || uVar3 == 2)) && ((char)piVar5[0xb] == '\0')) {
      *(uint *)(iVar8 + 0x144) = *(uint *)(iVar8 + 0x144) | 0x40;
    }
    piVar5[0x1b] = -0x20;
    piVar5[0x1e] = (int)cfg80211_autodisconnect_wk;
    piVar5[0x1c] = (int)(piVar5 + 0x1c);
    piVar5[0x1d] = (int)(piVar5 + 0x1c);
    param_1 = nl80211_notify_iface(piVar9,piVar5,7);
    break;
  case 6:
    piVar6 = piVar5 + 2;
    if (piVar6 != (int *)piVar5[2]) {
      nl80211_notify_iface(piVar9,piVar5,8);
      sysfs_remove_link(iVar8 + 0x2d0,"phy80211");
      iVar8 = piVar5[2];
      piVar9 = (int *)piVar5[3];
      *(int **)(iVar8 + 4) = piVar9;
      *piVar9 = iVar8;
      piVar5[3] = 0x200;
      *(int *)(iVar7 + -0x104) = *(int *)(iVar7 + -0x104) + 1;
      cfg80211_mlme_purge_registrations(piVar5);
      kzfree(piVar5[0x84]);
      flush_work(piVar5 + 0x1b);
    }
    synchronize_sched();
    piVar5[2] = (int)piVar6;
    piVar5[3] = (int)piVar6;
    param_1 = cfg80211_process_wdev_events(piVar5);
    if (piVar5[0x23] != 0) {
      warn_slowpath_null("net/wireless/core.c",0x4d3);
      piVar9 = (int *)(piVar5[0x23] + 0x30);
      HintPreloadData(piVar9);
      do {
        ExclusiveAccess(piVar9);
        iVar8 = *piVar9;
        bVar10 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar10);
      *piVar9 = iVar8 + -1;
      if (iVar8 + -1 < 0) {
        warn_slowpath_null("net/wireless/core.h",0xae);
      }
      param_1 = cfg80211_put_bss(*piVar5,piVar5[0x23] + 0x48);
      piVar5[0x23] = 0;
    }
    break;
  case 9:
    param_1 = cfg80211_leave(piVar9,piVar5);
    break;
  case 0xd:
    if (-1 < (int)((uint)(*(ushort *)(*piVar5 + 0x20) >> (piVar5[1] & 0xffU)) << 0x1f)) {
      return 0x8060;
    }
    break;
  case 0x10:
    *(undefined1 **)(iVar8 + 0x2f8) = &_LANCHOR3;
  }
  wireless_nlevent_flush(param_1);
  return 1;
}



/* FUNCTION wiphy_uevent @ 00011894 */

undefined4 wiphy_uevent(void)

{
  return 0;
}



/* FUNCTION wiphy_namespace @ 00011898 */

undefined * wiphy_namespace(void)

{
  return &init_net;
}



/* FUNCTION wiphy_dev_release @ 000118a4 */

void wiphy_dev_release(int param_1)

{
  cfg80211_dev_free(param_1 + -0x218);
  return;
}



/* FUNCTION name_show @ 000118b0 */

void name_show(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 8);
  }
  sprintf(param_3,"%s\n",iVar1,param_1,param_4);
  return;
}



/* FUNCTION address_mask_show @ 000118cc */

void address_mask_show(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%pM\n",param_1 + -0xd2,param_3,param_4);
  return;
}



/* FUNCTION macaddress_show @ 000118e4 */

void macaddress_show(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%pM\n",param_1 + -0xd8,param_3,param_4);
  return;
}



/* FUNCTION index_show @ 000118fc */

void index_show(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%d\n",*(undefined4 *)(param_1 + -0x1e0),param_1 + -0x218,param_4);
  return;
}



/* FUNCTION addresses_show @ 00011914 */

int addresses_show(int param_1,undefined4 param_2,char *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *__s;
  uint uVar4;
  
  iVar2 = *(int *)(param_1 + -0xcc);
  if (iVar2 == 0) {
    iVar3 = sprintf(param_3,"%pM\n",param_1 + -0xd8,param_4,param_4);
  }
  else {
    iVar3 = 0;
    if (*(short *)(param_1 + -0xba) != 0) {
      iVar3 = 0;
      __s = param_3;
      uVar4 = param_4;
      while( true ) {
        iVar1 = iVar3 * 6;
        iVar3 = iVar3 + 1;
        iVar2 = sprintf(__s,"%pM\n",iVar1 + iVar2,param_4,uVar4);
        param_4 = (uint)*(ushort *)(param_1 + -0xba);
        __s = __s + iVar2;
        if ((int)param_4 <= iVar3) break;
        iVar2 = *(int *)(param_1 + -0xcc);
      }
      iVar3 = (int)__s - (int)param_3;
    }
  }
  return iVar3;
}



/* FUNCTION wiphy_sysfs_init @ 00011970 */

void wiphy_sysfs_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __class_register(&ieee80211_class,&cfg80211_regdomain,param_3,param_4,param_4);
  return;
}



/* FUNCTION wiphy_sysfs_exit @ 00011988 */

void wiphy_sysfs_exit(void)

{
  class_unregister(&ieee80211_class);
  return;
}



/* FUNCTION ieee80211_radiotap_iterator_init @ 00011998 */

undefined4
ieee80211_radiotap_iterator_init(undefined4 *param_1,char *param_2,uint param_3,undefined4 param_4)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  
  if (param_3 < 8) {
    return 0xffffffea;
  }
  if ((*param_2 == '\0') && ((int)(uint)*(ushort *)(param_2 + 2) <= (int)param_3)) {
    *param_1 = param_2;
    piVar2 = (int *)(param_2 + 8);
    pcVar1 = (char *)(uint)*(ushort *)(param_2 + 2);
    param_1[0xb] = 0;
    param_1[10] = pcVar1;
    iVar3 = *(int *)(param_2 + 4);
    param_1[1] = param_4;
    param_1[0xd] = 0;
    param_1[0xc] = iVar3;
    param_1[2] = &_LANCHOR0;
    param_1[3] = piVar2;
    param_1[5] = piVar2;
    param_1[9] = 1;
    if (-1 < iVar3) {
LAB_000119d4:
      param_1[6] = piVar2;
      return 0;
    }
    if ((char *)0xb < pcVar1) {
      do {
        iVar3 = *piVar2;
        piVar2 = piVar2 + 1;
        param_1[3] = piVar2;
        if (-1 < iVar3) goto LAB_000119d4;
      } while ((char *)((int)piVar2 + (4 - (int)param_2)) <= pcVar1);
    }
  }
  return 0xffffffea;
}



/* FUNCTION ieee80211_radiotap_iterator_next @ 00011a04 */

undefined4 ieee80211_radiotap_iterator_next(int *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  
  uVar6 = param_1[0xc];
  uVar7 = param_1[0xb];
  do {
    while( true ) {
      uVar9 = uVar7 & 0x1f;
      if (-1 < (int)-uVar7) {
        uVar9 = -(-uVar7 & 0x1f);
      }
      if (uVar9 == 0x1f) break;
      uVar14 = uVar6 & 1;
      if (uVar14 == 0) {
LAB_00011b54:
        uVar6 = uVar6 >> 1;
        uVar7 = uVar7 + 1;
        param_1[0xb] = uVar7;
        param_1[0xc] = uVar6;
      }
      else {
        if (uVar9 == 0x1e) {
          uVar12 = 2;
          uVar15 = 6;
LAB_00011a44:
          pbVar5 = (byte *)param_1[3];
          iVar8 = *param_1;
          uVar14 = (int)pbVar5 - iVar8 & uVar14;
          if (uVar14 != 0) {
            pbVar5 = pbVar5 + (uVar12 - uVar14);
            param_1[3] = (int)pbVar5;
          }
          goto LAB_00011a5a;
        }
        if ((uVar9 & 0xfffffffd) == 0x1d) goto LAB_00011b62;
        piVar10 = (int *)param_1[2];
        if (piVar10 != (int *)0x0) {
          if ((int)uVar7 < piVar10[1]) {
            bVar1 = *(byte *)(*piVar10 + uVar7);
            uVar15 = (uint)(bVar1 >> 4);
            uVar12 = bVar1 & 0xf;
            if ((bVar1 & 0xf) != 0) {
              uVar14 = uVar12 - 1;
              goto LAB_00011a44;
            }
          }
          else if (piVar10 == &_LANCHOR0) {
            return 0xfffffffe;
          }
        }
        uVar6 = uVar6 >> 1;
        uVar7 = uVar7 + 1;
        param_1[0xb] = uVar7;
        param_1[0xc] = uVar6;
        param_1[2] = 0;
        param_1[3] = param_1[4];
      }
    }
    if (-1 < (int)(uVar6 << 0x1f)) {
      return 0xfffffffe;
    }
LAB_00011b62:
    iVar8 = *param_1;
    pbVar5 = (byte *)param_1[3];
    uVar15 = 0;
LAB_00011a5a:
    if (uVar9 == 0x1e) {
      if ((byte *)param_1[10] < pbVar5 + (uVar15 - iVar8)) {
        return 0xffffffea;
      }
      bVar2 = pbVar5[1];
      bVar3 = *pbVar5;
      bVar1 = pbVar5[3];
      piVar10 = (int *)param_1[1];
      bVar4 = pbVar5[2];
      param_1[2] = 0;
      if ((piVar10 == (int *)0x0) || (piVar10[1] < 1)) {
        iVar11 = 0;
        uVar9 = uVar15 + *(ushort *)(pbVar5 + 4);
        param_1[4] = (int)(pbVar5 + uVar15 + *(ushort *)(pbVar5 + 4));
      }
      else {
        iVar11 = *piVar10;
        iVar13 = 0;
        do {
          iVar13 = iVar13 + 1;
          if ((((uint)bVar2 << 8 | (uint)bVar3 << 0x10 | (uint)bVar4) == *(uint *)(iVar11 + 8)) &&
             (*(byte *)(iVar11 + 0xc) == bVar1)) {
            param_1[2] = iVar11;
            uVar14 = (uint)*(ushort *)(pbVar5 + 4);
            param_1[4] = (int)(pbVar5 + uVar14 + uVar15);
            uVar9 = uVar15;
            if (iVar11 == 0) goto LAB_00011b90;
            goto LAB_00011b2e;
          }
          iVar11 = iVar11 + 0x10;
        } while (piVar10[1] != iVar13);
        uVar14 = (uint)*(ushort *)(pbVar5 + 4);
        param_1[4] = (int)(pbVar5 + uVar15 + uVar14);
LAB_00011b90:
        uVar9 = uVar15 + uVar14;
        iVar11 = 0;
      }
LAB_00011b2e:
      param_1[6] = (int)pbVar5;
      param_1[7] = uVar7;
      param_1[3] = (int)(pbVar5 + uVar9);
      param_1[8] = uVar9;
      if ((byte *)param_1[10] < pbVar5 + uVar9 + -iVar8) {
        return 0xffffffea;
      }
      param_1[9] = 0;
      param_1[0xd] = 1;
      param_1[7] = 0x1e;
      if (iVar11 != 0) goto LAB_00011b54;
LAB_00011b6c:
      param_1[0xc] = uVar6 >> 1;
      param_1[0xb] = uVar7 + 1;
      return 0;
    }
    param_1[3] = (int)(pbVar5 + uVar15);
    param_1[6] = (int)pbVar5;
    param_1[7] = uVar7;
    param_1[8] = uVar15;
    if ((uint)param_1[10] < (uint)((int)(pbVar5 + uVar15) - iVar8)) {
      return 0xffffffea;
    }
    if (uVar9 == 0x1f) {
      uVar7 = uVar7 + 1;
      uVar6 = *(uint *)param_1[5];
      param_1[0xc] = uVar6;
      param_1[5] = (int)((uint *)param_1[5] + 1);
      if (param_1[0xd] != 0) {
        uVar7 = 0;
      }
      param_1[0xb] = uVar7;
      param_1[0xd] = 0;
    }
    else {
      if (uVar9 != 0x1d) goto LAB_00011b6c;
      param_1[0xd] = 1;
      uVar6 = uVar6 >> 1;
      uVar7 = uVar7 + 1;
      param_1[0xb] = uVar7;
      param_1[0xc] = uVar6;
      param_1[2] = (int)&_LANCHOR0;
      param_1[9] = 1;
    }
  } while( true );
}



/* FUNCTION ieee80211_get_response_rate @ 00011bf0 */

int ieee80211_get_response_rate(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 4);
  if (0 < (int)*(uint *)(param_1 + 0x10)) {
    uVar3 = 0;
    iVar4 = iVar2;
    do {
      uVar1 = uVar3 & 0xff;
      uVar3 = uVar3 + 1;
      if (((param_2 >> uVar1 & 1) != 0) && ((int)(uint)*(ushort *)(iVar4 + 4) <= param_3)) {
        iVar2 = iVar4;
      }
      iVar4 = iVar4 + 0xc;
    } while (uVar3 != *(uint *)(param_1 + 0x10));
  }
  return iVar2;
}



/* FUNCTION __ieee80211_get_channel @ 00011c20 */

int __ieee80211_get_channel(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar2 = (int *)(param_1 + 0xc4);
  do {
    piVar4 = piVar2 + 1;
    piVar2 = (int *)*piVar2;
    if ((piVar2 != (int *)0x0) && (0 < piVar2[3])) {
      iVar1 = 0;
      iVar3 = *piVar2;
      do {
        iVar1 = iVar1 + 1;
        if (*(ushort *)(iVar3 + 4) == param_2) {
          return iVar3;
        }
        iVar3 = iVar3 + 0x34;
      } while (iVar1 != piVar2[3]);
    }
    piVar2 = piVar4;
  } while (piVar4 != (int *)(param_1 + 0xd0));
  return 0;
}



/* FUNCTION ieee80211_get_mesh_hdrlen @ 00011c5c */

undefined4 ieee80211_get_mesh_hdrlen(byte *param_1)

{
  undefined4 uVar1;
  
  if ((*param_1 & 3) == 1) {
    return 0xc;
  }
  if ((*param_1 & 3) == 2) {
    uVar1 = 0x12;
  }
  else {
    uVar1 = 6;
  }
  return uVar1;
}



/* FUNCTION ieee80211_ie_split_ric @ 00011c74 */

uint ieee80211_ie_split_ric
               (int param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,
               uint param_7)

{
  char *pcVar1;
  char *pcVar2;
  
  if (param_7 < param_2) {
    do {
      pcVar2 = (char *)(param_1 + param_7);
      if (param_4 < 1) {
        return param_7;
      }
      pcVar1 = (char *)(param_3 + -1);
      while (pcVar1 = pcVar1 + 1, *pcVar1 != *pcVar2) {
        if (pcVar1 == (char *)(param_4 + -1 + param_3)) {
          return param_7;
        }
      }
      param_7 = param_7 + 2 + (uint)*(byte *)(param_1 + param_7 + 1);
      if (param_6 != 0 && *pcVar2 == '9') {
        do {
          while( true ) {
            if (param_2 <= param_7) {
              return param_7;
            }
            if (0 < param_6) break;
            param_7 = param_7 + *(byte *)(param_1 + param_7 + 1) + 2;
          }
          pcVar2 = (char *)(param_5 + -1);
          pcVar1 = pcVar2 + param_6;
          do {
            pcVar2 = pcVar2 + 1;
            if (*pcVar2 == *(char *)(param_1 + param_7)) goto LAB_00011cbc;
          } while (pcVar2 != pcVar1);
          param_7 = param_7 + *(byte *)(param_1 + param_7 + 1) + 2;
        } while( true );
      }
LAB_00011cbc:
    } while (param_7 < param_2);
  }
  return param_7;
}



/* FUNCTION ieee80211_operating_class_to_band @ 00011cf8 */

undefined4 ieee80211_operating_class_to_band(uint param_1,undefined4 *param_2)

{
  if (param_1 < 0x83) {
    if (0x72 < param_1) {
LAB_00011d24:
      *param_2 = 1;
      return 1;
    }
    if (param_1 < 0x55) {
      if (0x50 < param_1) {
        *param_2 = 0;
        return 1;
      }
    }
    else if (param_1 == 0x70) goto LAB_00011d24;
  }
  else if (param_1 == 0xb4) {
    *param_2 = 2;
    return 1;
  }
  return 0;
}



/* FUNCTION ieee80211_chandef_to_operating_class @ 00011d2c */

undefined4 ieee80211_chandef_to_operating_class(int *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  
  uVar2 = param_1[2];
  if (uVar2 - 0x96c < 0x3d) {
    if (2 < (uint)param_1[1]) {
      return 0;
    }
    if (param_1[1] != 2) {
      *param_2 = 0x51;
      return 1;
    }
    if (*(ushort *)(*param_1 + 4) < uVar2) {
      uVar1 = 0x53;
    }
    else {
      uVar1 = 0x54;
    }
    *param_2 = uVar1;
    return 1;
  }
  if (uVar2 == 0x9b4) {
    if ((uint)param_1[1] < 3) {
      *param_2 = 0x52;
      return 1;
    }
    return 0;
  }
  uVar3 = param_1[1];
  switch(uVar3) {
  case 3:
    if (((uVar2 - 0x143c < 0x3d) || (uVar2 - 0x148c < 0x3d)) ||
       ((uVar2 - 0x157c < 0xdd || (uVar2 - 0x1671 < 0x65)))) {
      uVar1 = 0x80;
LAB_00011e0a:
      *param_2 = uVar1;
      return 1;
    }
    break;
  case 4:
    if (((uVar2 - 0x143c < 0x3d) || (uVar2 - 0x148c < 0x3d)) ||
       ((uVar2 - 0x157c < 0xdd || (uVar2 - 0x1671 < 0x65)))) {
      uVar1 = 0x82;
      goto LAB_00011e0a;
    }
    break;
  case 5:
    if ((((uVar2 - 0x143c < 0x3d) || (uVar2 - 0x148c < 0x3d)) || (uVar2 - 0x157c < 0xdd)) ||
       (uVar2 - 0x1671 < 0x65)) {
      uVar1 = 0x81;
      goto LAB_00011e0a;
    }
    break;
  case 6:
  case 7:
    break;
  default:
    if (uVar2 - 0x143c < 0x3d) {
      if (uVar3 != 2) {
        *param_2 = 0x73;
        return 1;
      }
      if (*(ushort *)(*param_1 + 4) < uVar2) {
        uVar1 = 0x74;
      }
      else {
        uVar1 = 0x75;
      }
      *param_2 = uVar1;
      return 1;
    }
    if (uVar2 - 0x148c < 0x3d) {
      if (uVar3 != 2) {
        *param_2 = 0x76;
        return 1;
      }
      if (*(ushort *)(*param_1 + 4) < uVar2) {
        uVar1 = 0x77;
      }
      else {
        uVar1 = 0x78;
      }
      *param_2 = uVar1;
      return 1;
    }
    if (uVar2 - 0x157c < 0xdd) {
      if (uVar3 != 2) {
        *param_2 = 0x79;
        return 1;
      }
      if (*(ushort *)(*param_1 + 4) < uVar2) {
        uVar1 = 0x7a;
      }
      else {
        uVar1 = 0x7b;
      }
      *param_2 = uVar1;
      return 1;
    }
    if (uVar2 - 0x1671 < 0x65) {
      if (uVar3 == 2) {
        if (*(ushort *)(*param_1 + 4) < uVar2) {
          uVar1 = 0x7e;
        }
        else {
          uVar1 = 0x7f;
        }
        *param_2 = uVar1;
        return 1;
      }
      if (uVar2 < 0x16ae) {
        uVar1 = 0x7c;
      }
      else {
        uVar1 = 0x7d;
      }
      *param_2 = uVar1;
      return 1;
    }
    bVar5 = uVar3 != 0;
    bVar4 = uVar3 == 1;
    if (uVar3 < 2) {
      bVar5 = 0x194f < uVar2 - 0xe3d0;
      bVar4 = uVar2 - 0xe3d0 == 0x1950;
    }
    if (!bVar5 || bVar4) {
      *param_2 = 0xb4;
      return 1;
    }
  }
  return 0;
}



/* FUNCTION cfg80211_iter_sum_ifcombs @ 00011edc */

void cfg80211_iter_sum_ifcombs(undefined4 param_1,int *param_2)

{
  *param_2 = *param_2 + 1;
  return;
}



/* FUNCTION ieee80211_get_num_supported_channels @ 00011ee4 */

int ieee80211_get_num_supported_channels(int param_1)

{
  int iVar1;
  int *piVar3;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = (int *)(param_1 + 0xc4);
  do {
    piVar3 = piVar2 + 1;
    if (*piVar2 != 0) {
      iVar1 = iVar1 + *(int *)(*piVar2 + 0xc);
    }
    piVar2 = piVar3;
  } while (piVar3 != (int *)(param_1 + 0xd0));
  return iVar1;
}



/* FUNCTION ieee80211_mandatory_rates @ 00011f00 */

uint ieee80211_mandatory_rates(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 == 0) {
    warn_slowpath_null("net/wireless/util.c",0x2f,param_3,param_4,param_4);
    return 1;
  }
  if (*(int *)(param_1 + 8) == 0) {
    if (param_2 - 1U < 2) {
      uVar6 = 8;
    }
    else {
      uVar6 = 4;
    }
  }
  else {
    uVar6 = 2;
  }
  puVar4 = *(uint **)(param_1 + 4);
  if ((int)*(uint *)(param_1 + 0x10) < 1) {
    return 0;
  }
  uVar5 = 0;
  uVar2 = 0;
  do {
    uVar3 = *puVar4;
    uVar1 = uVar5 & 0xff;
    uVar5 = uVar5 + 1;
    puVar4 = puVar4 + 3;
    if ((uVar6 & uVar3) != 0) {
      uVar2 = uVar2 | 1 << uVar1;
    }
  } while (uVar5 != *(uint *)(param_1 + 0x10));
  return uVar2;
}



/* FUNCTION cfg80211_get_p2p_attr @ 00011f50 */

uint cfg80211_get_p2p_attr(char *param_1,uint param_2,uint param_3,void *param_4,uint param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  uint local_38;
  void *local_34;
  
  if (param_2 == 0) {
    return 0xfffffffe;
  }
  if (1 < param_2) {
    bVar2 = false;
    uVar8 = 0;
    local_38 = 0;
    local_34 = param_4;
    do {
      uVar6 = (uint)(byte)param_1[1];
      uVar4 = uVar6 + 2;
      if (param_2 < uVar4) {
        return 0xffffffac;
      }
      if ((((*param_1 == -0x23 && 3 < uVar6) && (param_1[2] == 'P')) && (param_1[3] == 'o')) &&
         ((param_1[4] == -0x66 && (param_1[5] == '\t')))) {
        uVar6 = uVar6 - 4;
        uVar4 = uVar8;
        if (uVar6 <= uVar8) {
          uVar4 = uVar6;
        }
        bVar3 = bVar2;
        if (uVar4 == 0) {
          bVar3 = false;
        }
        if (bVar3) {
          local_38 = local_38 + (uVar4 & 0xffff) & 0xffff;
          if (local_34 != (void *)0x0) {
            uVar5 = param_5;
            if (uVar4 <= param_5) {
              uVar5 = uVar4;
            }
            param_5 = param_5 - uVar5;
            memcpy(local_34,param_1 + 6,uVar5);
            local_34 = (void *)((int)local_34 + uVar5);
          }
          if (uVar8 <= uVar6) {
            return local_38;
          }
        }
        uVar8 = uVar8 - (uVar4 & 0xffff) & 0xffff;
        if (uVar8 == 0) {
          uVar6 = uVar6 - uVar4;
          pbVar7 = (byte *)(param_1 + 6 + uVar4);
          if (uVar6 != 0) {
            if (uVar6 < 3) {
              return 0xffffffac;
            }
            while( true ) {
              uVar4 = (uint)*(ushort *)(pbVar7 + 1);
              uVar6 = uVar6 - 3;
              bVar1 = *pbVar7;
              uVar8 = uVar4;
              if (uVar6 <= uVar4) {
                uVar8 = uVar6;
              }
              if (bVar1 == param_3) {
                uVar5 = param_5;
                if (uVar8 <= param_5) {
                  uVar5 = uVar8;
                }
                local_38 = local_38 + (uVar8 & 0xffff) & 0xffff;
                if (local_34 != (void *)0x0) {
                  memcpy(local_34,pbVar7 + 3,uVar5);
                  local_34 = (void *)((int)local_34 + uVar5);
                  param_5 = param_5 - uVar5;
                }
                if (uVar4 <= uVar6) {
                  return local_38;
                }
              }
              uVar6 = uVar6 - uVar8;
              pbVar7 = pbVar7 + 3 + uVar8;
              if (uVar6 == 0) break;
              if (uVar6 < 3) {
                return 0xffffffac;
              }
            }
            uVar8 = uVar4 - (uVar8 & 0xffff) & 0xffff;
            uVar6 = (uint)(byte)param_1[1];
            bVar2 = bVar1 == param_3;
            uVar4 = uVar6 + 2;
            goto LAB_00011f74;
          }
        }
        uVar6 = (uint)(byte)param_1[1];
        uVar4 = uVar6 + 2;
      }
LAB_00011f74:
      param_1 = param_1 + uVar4;
      param_2 = param_2 + (-2 - uVar6);
      if (param_2 == 0) {
        if (uVar8 == 0) {
          bVar2 = false;
        }
        if (!bVar2) {
          return 0xfffffffe;
        }
        return 0xffffffac;
      }
    } while (param_2 != 1);
  }
  return 0xffffffac;
}



/* FUNCTION ieee80211_data_from_8023 @ 000120d8 */

undefined4
ieee80211_data_from_8023
          (int param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4,char param_5)

{
  code *pcVar1;
  short sVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  void *pvVar6;
  short sVar7;
  undefined4 *puVar8;
  int iVar9;
  short sVar10;
  undefined6 *__n;
  int iVar11;
  undefined6 *__src;
  size_t __n_00;
  ushort local_46 [2];
  undefined4 local_42;
  undefined2 local_3e;
  undefined4 local_3c;
  undefined2 local_38;
  undefined4 local_36;
  undefined2 local_32;
  undefined2 local_30;
  
  if (*(uint *)(param_1 + 0x54) < 0xe) {
    return 0xffffffea;
  }
  puVar8 = *(undefined4 **)(param_1 + 0xa8);
  sVar2 = *(short *)(param_1 + 0x96);
  sVar7 = *(short *)(param_1 + 0x98);
  sVar4 = (short)*(undefined4 *)(param_1 + 0xa4);
  uVar3 = CONCAT11(*(undefined1 *)(puVar8 + 3),*(undefined1 *)((int)puVar8 + 0xd));
  switch(param_3) {
  case 1:
  case 0xb:
    local_42 = *puVar8;
    local_3c = *(undefined4 *)((int)puVar8 + 6);
    local_3e = *(undefined2 *)(puVar8 + 1);
    local_46[0] = 8;
    local_38 = *(undefined2 *)((int)puVar8 + 10);
    local_36 = *param_4;
    local_32 = *(undefined2 *)(param_4 + 1);
    break;
  case 2:
  case 8:
    local_42 = *param_4;
    local_3c = *(undefined4 *)((int)puVar8 + 6);
    local_3e = *(undefined2 *)(param_4 + 1);
    local_32 = *(undefined2 *)(puVar8 + 1);
    local_38 = *(undefined2 *)((int)puVar8 + 10);
    local_36 = *puVar8;
    local_46[0] = 0x108;
    break;
  case 3:
  case 4:
  case 9:
    local_42 = *puVar8;
    local_36 = *(undefined4 *)((int)puVar8 + 6);
    local_3e = *(undefined2 *)(puVar8 + 1);
    local_3c = *param_2;
    local_32 = *(undefined2 *)((int)puVar8 + 10);
    local_38 = *(undefined2 *)(param_2 + 1);
    local_46[0] = 0x208;
    break;
  default:
    return 0xffffffa1;
  }
  iVar11 = 0x18;
  __n_00 = 0x18;
  if (param_5 != '\0') {
    iVar11 = 0x1a;
    local_46[0] = local_46[0] | 0x80;
    __n_00 = 0x1a;
  }
  local_46[1] = 0;
  local_30 = 0;
  if (uVar3 == 0x8137 || uVar3 == 0x80f3) {
    sVar10 = 0xc;
    __n = (undefined6 *)0x6;
    iVar9 = iVar11 + 6;
    __src = &bridge_tunnel_header;
  }
  else {
    __n = (undefined6 *)0x0;
    if (uVar3 < 0x600) {
      sVar10 = 0xe;
      iVar9 = iVar11;
      __src = __n;
    }
    else {
      sVar10 = 0xc;
      __n = (undefined6 *)0x6;
      iVar9 = iVar11 + 6;
      __src = (undefined6 *)&rfc1042_header;
    }
  }
  skb_pull(param_1);
  iVar9 = iVar9 - (*(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4));
  sVar7 = ((sVar7 + sVar4) - (short)puVar8) - sVar10;
  sVar10 = ((sVar4 + sVar2) - (short)puVar8) - sVar10;
  if (iVar9 < 1) {
    if ((-1 < (int)((uint)*(byte *)(param_1 + 0x62) << 0x1f)) ||
       ((*(uint *)(*(int *)(param_1 + 0xa0) + 0x20) & 0xffff) == 1)) goto LAB_000121f6;
    iVar9 = 0;
  }
  else if (*(code **)(param_1 + 0x4c) == (code *)0x0) {
    if (*(int *)(param_1 + 0x10) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0x122f8);
      (*pcVar1)();
    }
  }
  else {
    (**(code **)(param_1 + 0x4c))(param_1);
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  iVar5 = pskb_expand_head(param_1,iVar9,0,0x2080020);
  if (iVar5 != 0) {
    return 0xfffffff4;
  }
  *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + iVar9;
LAB_000121f6:
  if (__src != (undefined6 *)0x0) {
    pvVar6 = (void *)skb_push(param_1,__n);
    sVar7 = sVar7 + (short)__n;
    memcpy(pvVar6,__src,(size_t)__n);
    sVar10 = sVar10 + (short)__n;
  }
  pvVar6 = (void *)skb_push(param_1,__n_00);
  memcpy(pvVar6,local_46,__n_00);
  sVar2 = (short)*(undefined4 *)(param_1 + 0xa8) - (short)*(undefined4 *)(param_1 + 0xa4);
  *(short *)(param_1 + 0x9a) = sVar2;
  *(short *)(param_1 + 0x98) = sVar2 + sVar7 + (short)iVar11;
  *(short *)(param_1 + 0x96) = sVar2 + sVar10 + (short)iVar11;
  return 0;
}



/* FUNCTION FUN_00012310 @ 00012310 */

void FUN_00012310(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  
  puVar4 = *(undefined1 **)(param_1 + 0xa0);
  if (*(int *)(param_2 + 0x14) << 0x1f < 0) {
    iVar3 = *(int *)(param_2 + 0x14) + -1;
  }
  else {
    iVar3 = param_2;
  }
  piVar2 = (int *)(iVar3 + 0x10);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  skb_add_rx_frag(param_1,*puVar4,param_2,
                  param_3 - ((__pv_phys_pfn_offset + (param_2 - mem_map >> 5)) * 0x1000 + 0x7f000000
                            ),param_4,param_5);
  return;
}



/* FUNCTION ieee80211_amsdu_to_8023s @ 00012374 */

void ieee80211_amsdu_to_8023s
               (undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5,
               int *param_6,int *param_7)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  bool bVar22;
  uint local_3c;
  int local_36;
  short local_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  short sStack_2c;
  ushort local_2a;
  
  uVar9 = *(byte *)((int)param_1 + 0x62) & 0x20;
  bVar22 = (*(byte *)((int)param_1 + 0x62) & 0x20) != 0;
  if (bVar22) {
    uVar9 = param_1[0x28];
  }
  if (bVar22) {
    uVar9 = (uint)(*(int *)(uVar9 + 8) == 0);
  }
  iVar17 = 0;
  local_3c = 0;
  do {
    skb_copy_bits(param_1,iVar17,&local_36,0xe);
    uVar5 = param_1[0x15] - iVar17;
    uVar15 = (local_2a & 0xff) << 8 | (uint)(local_2a >> 8);
    uVar10 = uVar15 + 0xe;
    uVar18 = -uVar10 & 3;
    if (uVar5 < uVar10) goto LAB_0001264e;
    iVar17 = iVar17 + 0xe;
    if ((((param_6 == (int *)0x0) || (local_36 << 0x1f < 0)) ||
        (local_36 == *param_6 && (short)param_6[1] == local_32)) &&
       ((param_7 == (int *)0x0 ||
        ((short)param_7[1] == sStack_2c && *param_7 == CONCAT22(uStack_2e,uStack_30))))) {
      if (param_1[0x16] != 0) {
LAB_0001246a:
        if (uVar15 <= (uint)(param_1[0x15] - iVar17)) {
          uVar11 = uVar15;
          if ((uVar9 != 0) && (0x1f < uVar15)) {
            uVar11 = 0x20;
          }
          iVar19 = (param_5 + 3U & 0xfffffffc) + 0x10;
          puVar2 = (undefined4 *)__netdev_alloc_skb(0,iVar19 + uVar11,0x2080020);
          if (puVar2 != (undefined4 *)0x0) {
            puVar2[0x2a] = puVar2[0x2a] + iVar19;
            puVar2[0x27] = puVar2[0x27] + iVar19;
            uVar3 = skb_put(puVar2,uVar11);
            skb_copy_bits(param_1,iVar17,uVar3,uVar11);
            iVar19 = uVar15 - uVar11;
            if (iVar19 != 0) {
              iVar20 = iVar17 + uVar11;
              piVar16 = (int *)(param_1[0x28] + 0x28);
              iVar6 = mem_map + (param_1[0x29] + 0x40000000 >> 0xc) * 0x20;
              uVar11 = param_1[0x15] - param_1[0x16];
              if ((*(uint *)(iVar6 + 0x14) & 1) != 0) {
                iVar6 = *(uint *)(iVar6 + 0x14) - 1;
              }
              iVar4 = param_1[0x2a];
              if ((int)uVar11 <= iVar20) {
                piVar8 = (int *)(param_1[0x28] + 0x30);
                do {
                  piVar16 = piVar8;
                  iVar6 = piVar16[-2];
                  iVar20 = iVar20 - uVar11;
                  uVar11 = (uint)*(ushort *)((int)piVar16 + -2);
                  piVar8 = piVar16 + 2;
                } while ((int)uVar11 <= iVar20);
                iVar4 = (__pv_phys_pfn_offset + (iVar6 - mem_map >> 5)) * 0x1000 + 0x7f000000 +
                        (uint)*(ushort *)(piVar16 + -1);
              }
              iVar12 = iVar19;
              if ((int)(uVar11 - iVar20) <= iVar19) {
                iVar12 = uVar11 - iVar20;
              }
              FUN_00012310(puVar2,iVar6,iVar4 + iVar20,iVar12,uVar11);
              for (uVar11 = iVar19 - iVar12; 0 < (int)uVar11; uVar11 = uVar11 - uVar13) {
                uVar21 = (uint)*(ushort *)((int)piVar16 + 6);
                uVar13 = uVar21;
                if ((int)uVar11 <= (int)uVar21) {
                  uVar13 = uVar11;
                }
                FUN_00012310(puVar2,*piVar16,
                             (__pv_phys_pfn_offset + (*piVar16 - mem_map >> 5)) * 0x1000 +
                             0x7f000000 + (uint)*(ushort *)(piVar16 + 1),uVar13,uVar21);
                piVar16 = piVar16 + 2;
              }
            }
            iVar17 = uVar18 + uVar15 + iVar17;
            goto LAB_000125b0;
          }
        }
LAB_0001264e:
        piVar16 = (int *)*param_2;
        while ((piVar16 != param_2 && (piVar16 != (int *)0x0))) {
          param_2[2] = param_2[2] + -1;
          iVar17 = *piVar16;
          piVar8 = (int *)piVar16[1];
          *piVar16 = 0;
          piVar16[1] = 0;
          *(int **)(iVar17 + 4) = piVar8;
          *piVar8 = iVar17;
          kfree_skb(piVar16);
          piVar16 = (int *)*param_2;
        }
        goto LAB_0001263a;
      }
      if (uVar10 + uVar18 < uVar5) {
        uVar11 = 0;
      }
      else {
        uVar11 = (uVar9 ^ 1) & 1;
      }
      if (uVar11 == 0) goto LAB_0001246a;
      skb_pull(param_1,iVar17);
      puVar2 = param_1;
      local_3c = uVar11;
LAB_000125b0:
      puVar7 = (uint *)puVar2[0x2a];
      *(short *)(puVar2 + 0x26) = (short)puVar7 - (short)puVar2[0x29];
      puVar2[5] = param_1[5];
      puVar2[0x1c] = param_1[0x1c];
      sVar1 = CONCAT11(*(byte *)((int)puVar7 + 6),*(undefined1 *)((int)puVar7 + 7));
      if ((short)puVar7[1] == 0 && (*puVar7 ^ 0x3aaaa) == 0) {
        if (sVar1 != -0x7f0d && sVar1 != -0x7ec9) goto LAB_000125ec;
      }
      else if ((*puVar7 ^ 0x3aaaa) == 0 && (short)puVar7[1] == -0x800) {
LAB_000125ec:
        local_2a = sVar1 << 8 | (ushort)*(byte *)((int)puVar7 + 6);
        skb_pull(puVar2,8);
      }
      piVar16 = (int *)skb_push(puVar2,0xe);
      piVar16[1] = CONCAT22(uStack_30,local_32);
      piVar16[2] = CONCAT22(sStack_2c,uStack_2e);
      *piVar16 = local_36;
      *(ushort *)(piVar16 + 3) = local_2a;
      puVar14 = (undefined4 *)param_2[1];
      *puVar2 = param_2;
      puVar2[1] = puVar14;
      *puVar14 = puVar2;
      param_2[1] = (int)puVar2;
      param_2[2] = param_2[2] + 1;
    }
    else {
      iVar17 = uVar18 + uVar15 + iVar17;
    }
    if (uVar5 <= uVar10 + uVar18) {
      if (local_3c != 0) {
        return;
      }
LAB_0001263a:
      consume_skb(param_1);
      return;
    }
  } while( true );
}



/* FUNCTION ieee80211_bss_get_ie @ 00012698 */

undefined4 ieee80211_bss_get_ie(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = cfg80211_find_ie_match(param_2,iVar2 + 0x15,*(undefined4 *)(iVar2 + 0x10),0,0,0);
  return uVar1;
}



/* FUNCTION cfg80211_iter_combinations @ 000126bc */

undefined4
cfg80211_iter_combinations
          (int param_1,uint param_2,uint param_3,int *param_4,code *param_5,undefined4 param_6)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  
  uVar2 = 0;
  if ((param_3 != 0) && (uVar2 = 0, cfg80211_regdomain != 0)) {
    uVar2 = *(uint *)(cfg80211_regdomain + 0x10);
  }
  uVar7 = 0;
  uVar10 = 0;
  iVar12 = 0;
  piVar4 = param_4 + -1;
  do {
    piVar4 = piVar4 + 1;
    iVar12 = iVar12 + *piVar4;
    if ((0 < *piVar4) && (-1 < (int)((uint)(*(ushort *)(param_1 + 0x1c) >> (uVar7 & 0xff)) << 0x1f))
       ) {
      uVar10 = uVar10 | 1 << (uVar7 & 0xff);
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 != 0xd);
  iVar5 = *(int *)(param_1 + 0x18);
  if (0 < iVar5) {
    iVar11 = 0;
    do {
      while( true ) {
        iVar9 = *(int *)(param_1 + 0x14) + iVar11 * 0x10;
        if (((int)(uint)*(ushort *)(iVar9 + 8) < iVar12) || (*(uint *)(iVar9 + 4) < param_2)) break;
        iVar5 = kmemdup(*(undefined4 *)(*(int *)(param_1 + 0x14) + iVar11 * 0x10),
                        (uint)*(byte *)(iVar9 + 10) << 2,0x24000c0);
        if (iVar5 == 0) {
          return 0xfffffff4;
        }
        uVar7 = 0;
        uVar13 = 0;
        piVar4 = param_4;
        do {
          uVar1 = *(ushort *)(param_1 + 0x1c) >> (uVar13 & 0xff);
          uVar8 = uVar1 & 1;
          if (((uVar1 & 1) == 0) && (uVar3 = (uint)*(byte *)(iVar9 + 10), uVar3 != 0)) {
            do {
              uVar6 = (uint)*(ushort *)(iVar5 + 2 + uVar8 * 4);
              uVar7 = uVar7 | uVar6;
              if ((uVar6 & 1 << (uVar13 & 0xff)) != 0) {
                uVar1 = *(ushort *)(iVar5 + uVar8 * 4);
                if ((int)(uint)uVar1 < *piVar4) {
                  kfree(iVar5);
                  iVar5 = *(int *)(param_1 + 0x18);
                  goto LAB_00012792;
                }
                *(ushort *)(iVar5 + uVar8 * 4) = uVar1 - (short)*piVar4;
                uVar3 = (uint)*(byte *)(iVar9 + 10);
              }
              uVar8 = uVar8 + 1;
            } while ((int)uVar8 < (int)uVar3);
          }
          uVar13 = uVar13 + 1;
          piVar4 = piVar4 + 1;
        } while (uVar13 != 0xd);
        if ((((param_3 & ~(uint)*(byte *)(iVar9 + 0xc)) == 0) &&
            (((param_3 == 0 || (*(byte *)(iVar9 + 0xd) == 0)) ||
             (((uint)*(byte *)(iVar9 + 0xd) & 1 << (uVar2 & 0xff)) != 0)))) &&
           ((uVar10 & ~uVar7) == 0)) {
          (*param_5)(iVar9,param_6);
          kfree(iVar5);
          iVar5 = *(int *)(param_1 + 0x18);
        }
        else {
          kfree(iVar5);
          iVar5 = *(int *)(param_1 + 0x18);
        }
LAB_00012792:
        iVar11 = iVar11 + 1;
        if (iVar5 <= iVar11) {
          return 0;
        }
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar5);
  }
  return 0;
}



/* FUNCTION cfg80211_check_combinations @ 00012814 */

int cfg80211_check_combinations(void)

{
  int iVar1;
  
  iVar1 = cfg80211_iter_combinations();
  if (iVar1 == 0) {
    iVar1 = -0x10;
  }
  return iVar1;
}



/* FUNCTION cfg80211_is_gratuitous_arp_unsolicited_na @ 00012840 */

bool cfg80211_is_gratuitous_arp_unsolicited_na(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0xa8);
  if (*(short *)(iVar4 + 0xc) == 0x608) {
    uVar3 = *(uint *)(param_1 + 0x54);
    if (((0x29 < uVar3 - *(int *)(param_1 + 0x58)) ||
        ((0x29 < uVar3 &&
         (iVar2 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) + 0x2a) - uVar3), iVar2 != 0)))
        ) && ((*(short *)(iVar4 + 0x14) - 0x100U & 0xfeff) == 0)) {
      if ((((*(char *)(iVar4 + 0x1c) == *(char *)(iVar4 + 0x26)) &&
           (*(char *)(iVar4 + 0x1d) == *(char *)(iVar4 + 0x27))) &&
          (*(char *)(iVar4 + 0x1e) == *(char *)(iVar4 + 0x28))) &&
         (*(char *)(iVar4 + 0x1f) == *(char *)(iVar4 + 0x29))) {
        bVar1 = 0;
      }
      else {
        bVar1 = 1;
      }
      return (bool)(bVar1 ^ 1);
    }
  }
  else if (*(short *)(iVar4 + 0xc) == -0x227a) {
    uVar3 = *(uint *)(param_1 + 0x54);
    if (((0x3d < uVar3 - *(int *)(param_1 + 0x58)) ||
        ((0x3d < uVar3 &&
         (iVar2 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) + 0x3e) - uVar3), iVar2 != 0)))
        ) && (*(char *)(iVar4 + 0x36) == -0x78)) {
      iVar4 = memcmp((void *)(iVar4 + 0x16),(void *)(iVar4 + 0x26),0x10);
      return iVar4 == 0;
    }
  }
  return false;
}



/* FUNCTION cfg80211_send_layer2_update @ 000128f4 */

void cfg80211_send_layer2_update(undefined4 param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = __netdev_alloc_skb(0,0x14,0x2080020);
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)skb_put(iVar2,0x14);
    *puVar3 = 0xffffffff;
    *(undefined2 *)(puVar3 + 1) = 0xffff;
    *(undefined4 *)((int)puVar3 + 6) = *param_2;
    uVar1 = *(undefined2 *)(param_2 + 1);
    *(undefined1 *)((int)puVar3 + 0xd) = 6;
    *(undefined1 *)(puVar3 + 4) = 0xaf;
    *(undefined2 *)((int)puVar3 + 10) = uVar1;
    *(undefined1 *)((int)puVar3 + 0x11) = 0x81;
    *(undefined1 *)(puVar3 + 3) = 0;
    *(undefined1 *)((int)puVar3 + 0xe) = 0;
    *(undefined1 *)((int)puVar3 + 0x13) = 0;
    *(undefined1 *)((int)puVar3 + 0xf) = 1;
    *(undefined1 *)((int)puVar3 + 0x12) = 1;
    *(undefined4 *)(iVar2 + 0x14) = param_1;
    uVar1 = eth_type_trans(iVar2,param_1);
    *(undefined2 *)(iVar2 + 0x94) = uVar1;
    __memzero(iVar2 + 0x18,0x30);
    netif_rx_ni(iVar2);
  }
  return;
}



/* FUNCTION ieee80211_channel_to_frequency @ 00012960 */

int ieee80211_channel_to_frequency(int param_1,int param_2)

{
  int iVar1;
  
  if (0 < param_1) {
    if (param_2 == 1) {
      if (param_1 - 0xb6U < 0xf) {
        iVar1 = param_1 * 5 + 4000;
      }
      else {
        iVar1 = param_1 * 5 + 5000;
      }
      return iVar1;
    }
    if (param_2 == 2) {
      if (param_1 < 5) {
        return param_1 * 0x870 + 0xdb60;
      }
    }
    else if (param_2 == 0) {
      if (param_1 == 0xe) {
        return 0x9b4;
      }
      if (param_1 < 0xe) {
        return param_1 * 5 + 0x967;
      }
    }
  }
  return 0;
}



/* FUNCTION ieee80211_frequency_to_channel @ 000129b4 */

uint ieee80211_frequency_to_channel(int param_1)

{
  if (param_1 == 0x9b4) {
    return 0xe;
  }
  if (param_1 < 0x9b4) {
    return (param_1 + -0x967) / 5;
  }
  if (param_1 - 0x132eU < 0x47) {
    return (param_1 - 4000U) / 5;
  }
  if (param_1 < 0xafc9) {
    return (param_1 + -5000) / 5;
  }
  if (param_1 - 0xe3d0U < 0x1951) {
    return (param_1 - 0xdb60U) / 0x870;
  }
  return 0;
}



/* FUNCTION ieee80211_hdrlen @ 00012a48 */

int ieee80211_hdrlen(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1 & 0xc;
  if (uVar2 == 8) {
    if ((param_1 & 0x300) == 0x300) {
      iVar1 = 0x1e;
    }
    else {
      iVar1 = 0x18;
    }
    if ((param_1 & 0x8c) == 0x88) {
      if ((int)(param_1 << 0x10) < 0) {
        iVar1 = iVar1 + 6;
      }
      else {
        iVar1 = iVar1 + 2;
      }
      return iVar1;
    }
  }
  else {
    if (uVar2 == 0) {
      if ((param_1 & 0x8000) == 0) {
        iVar1 = 0x18;
      }
      else {
        iVar1 = 0x1c;
      }
      return iVar1;
    }
    if (uVar2 == 4) {
      if ((param_1 & 0xe0) == 0xc0) {
        iVar1 = 10;
      }
      else {
        iVar1 = 0x10;
      }
      return iVar1;
    }
    iVar1 = 0x18;
  }
  return iVar1;
}



/* FUNCTION ieee80211_get_hdrlen_from_skb @ 00012a98 */

uint ieee80211_get_hdrlen_from_skb(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x54);
  if (uVar2 < 10) {
    return 0;
  }
  uVar1 = ieee80211_hdrlen(**(undefined2 **)(param_1 + 0xa8));
  if (uVar2 < uVar1) {
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION ieee80211_data_to_8023_exthdr @ 00012ab8 */

undefined4 ieee80211_data_to_8023_exthdr(int param_1,int *param_2,int *param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  ushort uVar6;
  ushort *puVar7;
  ushort *puVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  int *local_48;
  byte local_3f;
  uint local_3e;
  short local_3a;
  ushort local_38;
  int local_36;
  ushort local_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  ushort uStack_2c;
  ushort local_2a;
  
  puVar8 = *(ushort **)(param_1 + 0xa8);
  local_3f = 0;
  uVar6 = *puVar8;
  if ((uVar6 & 0x4c) != 8) {
    return 0xffffffff;
  }
  uVar1 = ieee80211_hdrlen(uVar6);
  uVar3 = (uint)uVar1;
  if (*(uint *)(param_1 + 0x54) < uVar3 + 8) {
    return 0xffffffff;
  }
  if ((uVar6 & 0x100) == 0) {
    puVar7 = puVar8 + 2;
    local_36 = *(int *)puVar7;
  }
  else {
    puVar7 = puVar8 + 8;
    local_36 = *(int *)puVar7;
  }
  local_32 = puVar7[2];
  if ((*puVar8 & 0x300) == 0x300) {
    uStack_2c = puVar8[0xe];
    uStack_30 = (undefined2)*(undefined4 *)(puVar8 + 0xc);
    uStack_2e = (undefined2)((uint)*(undefined4 *)(puVar8 + 0xc) >> 0x10);
  }
  else {
    if ((*puVar8 & 0x200) == 0) {
      puVar7 = puVar8 + 5;
      uVar4 = *(undefined4 *)puVar7;
    }
    else {
      puVar7 = puVar8 + 8;
      uVar4 = *(undefined4 *)puVar7;
    }
    uStack_2c = puVar7[2];
    uStack_30 = (undefined2)uVar4;
    uStack_2e = (undefined2)((uint)uVar4 >> 0x10);
  }
  local_48 = (int *)&uStack_30;
  if (param_4 == 7) {
    skb_copy_bits(param_1,uVar3,&local_3f,1);
    uVar5 = local_3f & 3;
    local_3f = (byte)uVar5;
    uVar6 = *puVar8 & 0x300;
    if (uVar6 != 0x200) goto LAB_00012b5a;
    if (local_36 << 0x1f < 0) goto LAB_00012d22;
LAB_00012ca4:
    if (uVar5 == 2) {
      return 0xffffffff;
    }
    if (uVar5 == 1) {
      uVar4 = 6;
LAB_00012cb2:
      skb_copy_bits(param_1,uVar3 + 6,local_48,uVar4);
      if ((local_3f & 3) == 1) {
        iVar2 = 0xc;
      }
      else if ((local_3f & 3) == 2) {
        iVar2 = 0x12;
      }
      else {
        iVar2 = 6;
      }
    }
    else {
LAB_00012c2c:
      iVar2 = 6;
    }
    uVar3 = uVar3 + iVar2 & 0xffff;
  }
  else {
    uVar5 = 0;
    local_3f = 0;
    uVar6 = *puVar8 & 0x300;
    if (uVar6 == 0x200) {
      uVar5 = param_4 - 7;
      bVar11 = 1 < param_4;
      bVar9 = param_4 != 2;
      if (bVar9) {
        bVar11 = uVar5 != 0;
      }
      bVar10 = uVar5 != 1;
      if (bVar11 && (bVar9 && bVar10)) {
        uVar5 = 1;
      }
      if (!bVar11 || (!bVar9 || !bVar10)) {
        uVar5 = 0;
      }
      if (bVar11 && (bVar9 && bVar10)) {
        return 0xffffffff;
      }
      if (local_36 << 0x1f < 0) {
LAB_00012d22:
        if (uStack_2c == *(ushort *)(param_3 + 1) && CONCAT22(uStack_2e,uStack_30) == *param_3) {
          return 0xffffffff;
        }
        if (param_4 == 7) goto LAB_00012ca4;
      }
    }
    else {
LAB_00012b5a:
      if (uVar6 < 0x201) {
        if (uVar6 == 0) {
          bVar11 = 10 < param_4;
          if (param_4 != 0xb) {
            bVar11 = param_4 != 1;
          }
          if (bVar11 && (param_4 != 0xb && param_4 != 2)) {
            return 0xffffffff;
          }
        }
        else if (uVar6 == 0x100) {
          bVar11 = 8 < param_4;
          if (param_4 != 9) {
            bVar11 = param_4 != 3;
          }
          if (bVar11 && (param_4 != 9 && param_4 != 4)) {
            return 0xffffffff;
          }
        }
      }
      else if (uVar6 == 0x300) {
        if ((param_4 & 0xfffffffd) == 5) {
          if (param_4 == 7) {
            if (uVar5 == 1) {
              return 0xffffffff;
            }
            if (uVar5 == 2) {
              uVar4 = 0xc;
              local_48 = &local_36;
              goto LAB_00012cb2;
            }
            goto LAB_00012c2c;
          }
        }
        else if ((param_4 - 2 & 0xfffffffd) != 0) {
          return 0xffffffff;
        }
      }
    }
  }
  skb_copy_bits(param_1,uVar3,&local_3e,8);
  local_2a = local_38;
  if (((local_3a == 0 && (local_3e ^ 0x3aaaa) == 0) && (local_38 != 0x3781 && local_38 != 0xf380))
     || (local_3a == -0x800 && (local_3e ^ 0x3aaaa) == 0)) {
    uVar5 = *(uint *)(param_1 + 0x54);
    uVar3 = uVar3 + 8 & 0xffff;
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x54);
    local_2a = (ushort)((uVar5 - uVar3 & 0xff) << 8) | (ushort)(uVar5 - uVar3 >> 8) & 0xff;
  }
  if (uVar3 <= uVar5) {
    if (uVar5 - *(int *)(param_1 + 0x58) < uVar3) {
      iVar2 = __pskb_pull_tail(param_1,*(int *)(param_1 + 0x58) + (uVar3 - uVar5));
      if (iVar2 == 0) goto LAB_00012be2;
      uVar5 = *(uint *)(param_1 + 0x54);
    }
    *(uint *)(param_1 + 0x54) = uVar5 - uVar3;
    *(uint *)(param_1 + 0xa8) = uVar3 + *(int *)(param_1 + 0xa8);
  }
LAB_00012be2:
  if (param_2 == (int *)0x0) {
    param_2 = (int *)skb_push(param_1,0xe);
  }
  param_2[2] = CONCAT22(uStack_2c,uStack_2e);
  *param_2 = local_36;
  param_2[1] = CONCAT22(uStack_30,local_32);
  *(ushort *)(param_2 + 3) = local_2a;
  return 0;
}



/* FUNCTION cfg80211_get_station @ 00012d44 */

undefined4
cfg80211_get_station(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  if (*(int **)(param_1 + 0x1cc) != (int *)0x0) {
    iVar1 = **(int **)(param_1 + 0x1cc);
    if (iVar1 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)software_udf(2,0x12d66);
      (*pcVar3)();
    }
    pcVar3 = *(code **)(*(int *)(iVar1 + -0x140) + 0x44);
    if (pcVar3 != (code *)0x0) {
      uVar2 = (*pcVar3)(iVar1,param_1,param_2,param_3,param_4);
      return uVar2;
    }
  }
  return 0xffffffa1;
}



/* FUNCTION cfg80211_calculate_bitrate @ 00012d70 */

uint cfg80211_calculate_bitrate(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  bVar1 = *param_1;
  uVar3 = (uint)bVar1;
  if ((bVar1 & 3) == 0) {
    uVar3 = (uint)*(ushort *)(param_1 + 2);
  }
  else {
    if ((bVar1 & 8) != 0) {
      if (param_1[1] < 0x20) {
        return *(uint *)(&DAT_0002d7b4 + (uint)param_1[1] * 4);
      }
      if (_LANCHOR1 == '\0') {
        _LANCHOR1 = 1;
        warn_slowpath_null("net/wireless/util.c",0x479);
        return 0;
      }
      return 0;
    }
    if ((bVar1 & 2) == 0) {
      uVar2 = (uint)param_1[1];
      if (0x1f < uVar2) {
        if (DAT_00035677 == '\0') {
          DAT_00035677 = 1;
          warn_slowpath_null("net/wireless/util.c",0x4e0);
          return 0;
        }
        return 0;
      }
      iVar4 = 13500000;
      if (param_1[5] != 3) {
        iVar4 = 6500000;
      }
      uVar5 = uVar2 & 7;
      if ((int)(uVar2 << 0x1d) < 0) {
        if (uVar5 == 4) {
          iVar4 = iVar4 * 6;
        }
        else {
          iVar4 = (uVar5 + 3) * iVar4;
        }
      }
      else {
        iVar4 = uVar5 * iVar4 + iVar4;
      }
      uVar2 = iVar4 * ((param_1[1] >> 3) + 1);
      if ((int)(uVar3 << 0x1d) < 0) {
        uVar2 = (uVar2 / 9) * 10;
      }
    }
    else {
      uVar2 = (uint)param_1[1];
      if (9 < uVar2) {
        if (DAT_00035676 == '\0') {
          DAT_00035676 = 1;
          warn_slowpath_null("net/wireless/util.c",0x4b3);
          return 0;
        }
        return uVar3 & 8;
      }
      switch(param_1[5]) {
      case 0:
        iVar4 = 0;
        break;
      default:
        warn_slowpath_null("net/wireless/util.c",0x4c3);
        uVar2 = (uint)param_1[1];
        uVar3 = (uint)*param_1;
        iVar4 = 0;
        break;
      case 3:
        iVar4 = 1;
        break;
      case 4:
        iVar4 = 2;
        break;
      case 5:
        iVar4 = 3;
      }
      uVar2 = *(int *)(&DAT_0002d714 + (iVar4 * 10 + uVar2) * 4) * (uint)param_1[4];
      if ((int)(uVar3 << 0x1d) < 0) {
        uVar2 = (uVar2 / 9) * 10;
      }
    }
    uVar3 = (uVar2 + 50000) / 100000;
  }
  return uVar3;
}



/* FUNCTION cfg80211_classify8021d @ 00012ef8 */

uint cfg80211_classify8021d(int param_1,byte *param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint local_14;
  
  uVar2 = *(int *)(param_1 + 0x70) - 0x100;
  if (uVar2 < 8) {
    return uVar2;
  }
  if (((int)((uint)*(ushort *)(param_1 + 0x7e) << 0x13) < 0) &&
     (uVar2 = (uint)(*(ushort *)(param_1 + 0x7e) >> 0xd), uVar2 != 0)) {
    return uVar2;
  }
  uVar1 = *(ushort *)(param_1 + 0x94);
  if (uVar1 != 0x4788) {
    if (uVar1 < 0x4789) {
      if (uVar1 != 8) {
        if (uVar1 == 0x1789) {
          return 7;
        }
        return 0;
      }
      uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 1);
joined_r0x00012f94:
      if (param_2 != (byte *)0x0) {
        uVar6 = (uVar2 & 0xfc) >> 2;
        if (*param_2 != 0) {
          uVar4 = 0;
          do {
            if (uVar6 == param_2[uVar4 * 2 + 1]) {
              return (uint)param_2[uVar4 * 2 + 2];
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 != *param_2);
        }
        uVar4 = 0;
        do {
          if ((param_2[uVar4 * 2 + 0x2b] <= uVar6) && (uVar6 <= param_2[uVar4 * 2 + 0x2c])) {
            return uVar4;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 != 8);
      }
      return (uVar2 & 0xfc) >> 5;
    }
    if (uVar1 != 0x4888) {
      if (uVar1 != 0xdd86) {
        return 0;
      }
      uVar1 = *(ushort *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98));
      uVar2 = ((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8)) >> 4;
      goto joined_r0x00012f94;
    }
  }
  if ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58)) + -0xe < 4) {
    if ((param_1 != 0) && (iVar3 = skb_copy_bits(param_1,0xe,&local_14), -1 < iVar3)) {
      puVar5 = &local_14;
LAB_00012fba:
      return (*puVar5 >> 0x10 & 0xf) >> 1;
    }
  }
  else {
    puVar5 = (uint *)(*(int *)(param_1 + 0xa8) + 0xe);
    if (puVar5 != (uint *)0x0) goto LAB_00012fba;
  }
  return 0;
}



/* FUNCTION cfg80211_free_nan_func @ 00012ffc */

void cfg80211_free_nan_func(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return;
  }
  kfree(*(undefined4 *)(param_1 + 0x1c));
  kfree(*(undefined4 *)(param_1 + 0x24));
  kfree(*(undefined4 *)(param_1 + 0x2c));
  if (*(char *)(param_1 + 0x3d) != '\0') {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 8;
      iVar2 = iVar2 + 1;
      kfree(*(undefined4 *)(*(int *)(param_1 + 0x34) + iVar1));
    } while (iVar2 < (int)(uint)*(byte *)(param_1 + 0x3d));
  }
  if (*(char *)(param_1 + 0x3c) != '\0') {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 8;
      iVar2 = iVar2 + 1;
      kfree(*(undefined4 *)(*(int *)(param_1 + 0x38) + iVar1));
    } while (iVar2 < (int)(uint)*(byte *)(param_1 + 0x3c));
  }
  kfree(*(undefined4 *)(param_1 + 0x34));
  kfree(*(undefined4 *)(param_1 + 0x38));
  kfree(param_1);
  return;
}



/* FUNCTION ieee80211_set_bitrate_flags @ 00013064 */

void ieee80211_set_bitrate_flags(int param_1)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  
  iVar6 = 1;
  piVar7 = (int *)(param_1 + 0xc4);
  do {
    iVar5 = *piVar7;
    if (iVar5 == 0) {
      if (iVar6 == 3) {
        return;
      }
    }
    else if (iVar6 == 2) {
      iVar8 = *(int *)(iVar5 + 0x10);
      if (0 < iVar8) {
        iVar9 = 0;
        iVar10 = 3;
        iVar4 = iVar9;
        do {
          iVar2 = *(int *)(iVar5 + 4);
          iVar4 = iVar4 + 1;
          sVar3 = *(short *)(iVar2 + iVar9 + 4);
          if (sVar3 == 0xf0 || (sVar3 == 0x78 || sVar3 == 0x3c)) {
            iVar10 = iVar10 + -1;
            *(uint *)(iVar2 + iVar9) = *(uint *)(iVar2 + iVar9) | 2;
            iVar8 = *(int *)(iVar5 + 0x10);
          }
          iVar9 = iVar9 + 0xc;
        } while (iVar4 < iVar8);
        if (iVar10 == 0) goto LAB_000130a6;
      }
      warn_slowpath_null("net/wireless/util.c",0x9c);
    }
    else {
      if (iVar6 == 3) {
        if (*(char *)(iVar5 + 0x16) == '\0') {
          warn_slowpath_null("net/wireless/util.c",0xbe);
        }
        if ((*(byte *)(iVar5 + 0x19) & 0x1e) != 0x1e) {
          warn_slowpath_null("net/wireless/util.c",0xbf);
        }
        return;
      }
      if (0 < *(int *)(iVar5 + 0x10)) {
        iVar4 = 0;
        uVar1 = 7;
        iVar8 = iVar4;
        do {
          while( true ) {
            iVar9 = *(int *)(iVar5 + 4);
            iVar8 = iVar8 + 1;
            puVar11 = (uint *)(iVar9 + iVar4);
            sVar3 = (short)puVar11[1];
            if (sVar3 == 10) {
              uVar1 = uVar1 - 1;
              *(uint *)(iVar9 + iVar4) = *(uint *)(iVar9 + iVar4) | 0xc;
              puVar11 = (uint *)(*(int *)(iVar5 + 4) + iVar4);
              sVar3 = (short)puVar11[1];
            }
            if (sVar3 == 0xf0 ||
                (sVar3 == 0x78 ||
                (sVar3 == 0x3c || (sVar3 == 0x6e || (sVar3 == 0x37 || sVar3 == 0x14))))) {
              uVar1 = uVar1 - 1;
              *puVar11 = *puVar11 | 8;
              puVar11 = (uint *)(*(int *)(iVar5 + 4) + iVar4);
              sVar3 = (short)puVar11[1];
            }
            iVar4 = iVar4 + 0xc;
            if (sVar3 == 0x6e || (sVar3 == 0x37 || (sVar3 == 10 || sVar3 == 0x14))) break;
            *puVar11 = *puVar11 | 0x10;
            if (*(int *)(iVar5 + 0x10) <= iVar8) goto LAB_0001316e;
          }
        } while (iVar8 < *(int *)(iVar5 + 0x10));
LAB_0001316e:
        if ((uVar1 < 7) && ((int)((0x49U >> (uVar1 & 0xff)) << 0x1f) < 0)) goto LAB_000130a6;
      }
      warn_slowpath_null("net/wireless/util.c",0xba);
    }
LAB_000130a6:
    iVar6 = iVar6 + 1;
    piVar7 = piVar7 + 1;
  } while( true );
}



/* FUNCTION cfg80211_supported_cipher_suite @ 00013200 */

undefined4 cfg80211_supported_cipher_suite(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (0 < *(int *)(param_1 + 0x58)) {
    iVar2 = 0;
    piVar1 = (int *)(*(int *)(param_1 + 0x5c) + -4);
    do {
      piVar1 = piVar1 + 1;
      iVar2 = iVar2 + 1;
      if (*piVar1 == param_2) {
        return 1;
      }
    } while (iVar2 != *(int *)(param_1 + 0x58));
  }
  return 0;
}



/* FUNCTION cfg80211_validate_key_settings @ 0001322c */

undefined4
cfg80211_validate_key_settings(int param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (5 < param_3) {
    return 0xffffffea;
  }
  if (param_5 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (param_4 ^ 1) & 1;
  }
  if (uVar2 == 0) {
    if (param_5 == 0) {
      uVar2 = param_4 & 1;
    }
    else {
      uVar2 = 0;
    }
    if (uVar2 != 0) {
      return 0xffffffea;
    }
    iVar4 = *(int *)(param_2 + 0x10);
    iVar3 = iVar4 + -0xfa000;
    switch(iVar4) {
    case 0xfac01:
    case 0xfac05:
      goto switchD_0001325e_caseD_fac01;
    case 0xfac02:
    case 0xfac04:
    case 0xfac08:
    case 0xfac09:
    case 0xfac0a:
      if (param_3 == 0) {
        param_4 = 0;
      }
      else {
        param_4 = param_4 & 1;
      }
      goto joined_r0x0001335c;
    case 0xfac06:
    case 0xfac0b:
    case 0xfac0c:
    case 0xfac0d:
      goto switchD_0001325e_caseD_fac06;
    }
  }
  else {
    if (-1 < *(int *)(param_1 + 0x164) << 0x17) {
      return 0xffffffea;
    }
    iVar4 = *(int *)(param_2 + 0x10);
    iVar3 = iVar4 + -0xfa000;
    switch(iVar4) {
    case 0xfac01:
    case 0xfac05:
switchD_0001325e_caseD_fac01:
      if (3 < (int)param_3) {
        return 0xffffffea;
      }
      break;
    case 0xfac06:
    case 0xfac0b:
    case 0xfac0c:
    case 0xfac0d:
switchD_0001325e_caseD_fac06:
      if ((int)param_3 < 4) {
        param_4 = param_4 | 1;
      }
joined_r0x0001335c:
      if (param_4 != 0) {
        return 0xffffffea;
      }
    }
  }
  switch(iVar3) {
  case 0xc01:
    if (*(int *)(param_2 + 8) != 5) {
      return 0xffffffea;
    }
    break;
  case 0xc02:
  case 0xc09:
  case 0xc0a:
  case 0xc0c:
  case 0xc0d:
    if (*(int *)(param_2 + 8) != 0x20) {
      return 0xffffffea;
    }
    iVar3 = *(int *)(param_2 + 4);
    goto joined_r0x00013340;
  default:
    if (*(int *)(param_2 + 4) != 0) {
      switch(iVar3) {
      case 0xc01:
      case 0xc05:
        goto switchD_0001337a_caseD_c01;
      case 0xc02:
      case 0xc04:
      case 0xc06:
        goto switchD_0001337a_caseD_c02;
      default:
        break;
      }
    }
    goto switchD_0001337a_caseD_c03;
  case 0xc04:
  case 0xc06:
  case 0xc08:
  case 0xc0b:
    if (*(int *)(param_2 + 8) != 0x10) {
      return 0xffffffea;
    }
    iVar3 = *(int *)(param_2 + 4);
joined_r0x00013340:
    if (iVar3 != 0) {
switchD_0001337a_caseD_c02:
      if (*(int *)(param_2 + 0xc) != 6) {
        return 0xffffffea;
      }
    }
    goto switchD_0001337a_caseD_c03;
  case 0xc05:
    if (*(int *)(param_2 + 8) != 0xd) {
      return 0xffffffea;
    }
  }
  if (*(int *)(param_2 + 4) == 0) {
switchD_0001337a_caseD_c03:
    if (0 < *(int *)(param_1 + 0x198)) {
      iVar3 = 0;
      piVar1 = (int *)(*(int *)(param_1 + 0x19c) + -4);
      do {
        piVar1 = piVar1 + 1;
        iVar3 = iVar3 + 1;
        if (*piVar1 == iVar4) {
          return 0;
        }
      } while (iVar3 != *(int *)(param_1 + 0x198));
    }
  }
switchD_0001337a_caseD_c01:
  return 0xffffffea;
}



/* FUNCTION cfg80211_upload_connect_keys @ 00013398 */

void cfg80211_upload_connect_keys(int *param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = *param_1;
  if (iVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x13442);
    (*pcVar1)();
  }
  iVar2 = param_1[0x18];
  if (iVar2 != 0) {
    iVar6 = param_1[4];
    uVar3 = 0;
    do {
      iVar5 = uVar3 * 0x14 + iVar2;
      if (*(int *)(iVar5 + 0x10) != 0) {
        iVar2 = (**(code **)(*(int *)(iVar4 + -0x140) + 0x18))(iVar4,iVar6,uVar3 & 0xff,0,0,iVar5);
        if (iVar2 == 0) {
          iVar2 = param_1[0x18];
          if (*(uint *)(iVar2 + 0x84) == uVar3) {
            iVar2 = (**(code **)(*(int *)(iVar4 + -0x140) + 0x24))(iVar4,iVar6,uVar3 & 0xff,1,1);
            if (iVar2 == 0) {
              iVar2 = param_1[0x18];
            }
            else {
              netdev_err(iVar6,"failed to set defkey %d\n",uVar3);
              iVar2 = param_1[0x18];
            }
          }
        }
        else {
          netdev_err(iVar6,"failed to set key %d\n",uVar3);
          iVar2 = param_1[0x18];
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 4);
    kzfree();
    param_1[0x18] = 0;
  }
  return;
}



/* FUNCTION cfg80211_process_wdev_events @ 00013444 */

void cfg80211_process_wdev_events(int *param_1)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  byte in_Q;
  byte bVar11;
  uint in_cpsr;
  uint uVar12;
  
  bVar1 = in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q;
  disableIRQinterrupts();
  if (param_1 + 0x21 != (int *)param_1[0x21]) {
    do {
      piVar6 = (int *)param_1[0x21];
      iVar3 = *piVar6;
      piVar4 = (int *)piVar6[1];
      *(int **)(iVar3 + 4) = piVar4;
      *piVar4 = iVar3;
      *piVar6 = 0x100;
      piVar6[1] = 0x200;
      uVar12 = in_cpsr & 0xffffff00;
      bVar11 = (in_cpsr >> 0x1b & 1) != 0;
      mutex_lock(param_1 + 8,iVar3,piVar4,(uint)bVar1 << 0x1b);
      uVar5 = piVar6[2];
      cVar9 = 3 < uVar5;
      cVar10 = SBORROW4(uVar5,4);
      cVar7 = (int)(uVar5 - 4) < 0;
      cVar8 = uVar5 == 4;
      switch(uVar5) {
      case 0:
        iVar3 = piVar6[10];
        cVar9 = ((uint)LZCOUNT(iVar3) >> 4 & 1) != 0;
        cVar8 = iVar3 != 0;
        cVar7 = '\0';
        __cfg80211_connect_result
                  (param_1[4],piVar6 + 3,piVar6[5],piVar6[7],piVar6[6],piVar6[8],iVar3,iVar3 == 0,
                   piVar6[9]);
        break;
      case 1:
        __cfg80211_roamed(param_1,piVar6[7],piVar6[3],piVar6[5],piVar6[4],piVar6[6]);
        break;
      case 2:
        __cfg80211_disconnected
                  (param_1[4],piVar6[3],piVar6[4],(short)piVar6[5],*(byte *)((int)piVar6 + 0x16) ^ 1
                  );
        break;
      case 3:
        __cfg80211_ibss_joined(param_1[4],piVar6 + 3,piVar6[5]);
        break;
      case 4:
        iVar3 = *param_1;
        cVar7 = iVar3 < 0;
        cVar8 = iVar3 == 0;
        cVar9 = '\x01';
        cVar10 = '\0';
        if ((bool)cVar8) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)software_udf(2,0x1352e);
          (*pcVar2)();
        }
        __cfg80211_leave(iVar3 + -0x140,param_1);
      }
      mutex_unlock(param_1 + 8);
      kfree(piVar6);
      bVar1 = cVar7 << 4 | cVar8 << 3 | cVar9 << 2 | cVar10 << 1 | bVar11;
      disableIRQinterrupts();
      in_cpsr = uVar12;
    } while (param_1 + 0x21 != (int *)param_1[0x21]);
  }
  return;
}



/* FUNCTION cfg80211_process_rdev_events @ 00013530 */

void cfg80211_process_rdev_events(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC3,"net/wireless/util.c",0x3dd);
    dump_stack();
  }
  for (piVar2 = *(int **)(param_1 + 0x360); (int *)(param_1 + 0x360) != piVar2;
      piVar2 = (int *)*piVar2) {
    cfg80211_process_wdev_events(piVar2 + -2);
  }
  return;
}



/* FUNCTION cfg80211_change_iface @ 0001357c */

int cfg80211_change_iface(int *param_1,int param_2,uint param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  bool bVar5;
  
  uVar3 = *(uint *)(*(int *)(param_2 + 0x1cc) + 4);
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC3,"net/wireless/util.c",0x3ea);
    dump_stack();
  }
  if ((((uVar3 == 4) || ((param_3 - 10 & 0xfffffffd) == 0)) ||
      (pcVar4 = *(code **)(*param_1 + 0x14), pcVar4 == (code *)0x0)) ||
     (-1 < ((int)(uint)*(ushort *)(param_1 + 0x58) >> (param_3 & 0xff)) << 0x1f)) {
    return -0x5f;
  }
  if (*(int *)(param_2 + 0x144) << 0x16 < 0) {
    bVar5 = 7 < param_3;
    if (param_3 != 8) {
      bVar5 = param_3 != 1;
    }
    if (!bVar5 || (param_3 == 8 || param_3 == 2)) {
      return -0x10;
    }
  }
  if (uVar3 != param_3) {
    *(undefined1 *)(*(int *)(param_2 + 0x1cc) + 0x2c) = 0;
    *(undefined1 *)(*(int *)(param_2 + 0x1cc) + 0x58) = 0;
    mutex_lock(*(int *)(param_2 + 0x1cc) + 0x20);
    if (*(code **)(*param_1 + 0x15c) != (code *)0x0) {
      (**(code **)(*param_1 + 0x15c))(param_1 + 0x50,param_2,0);
    }
    mutex_unlock(*(int *)(param_2 + 0x1cc) + 0x20);
    switch(uVar3) {
    case 1:
      cfg80211_leave_ibss(param_1,param_2,0);
      break;
    case 2:
    case 8:
      mutex_lock(*(int *)(param_2 + 0x1cc) + 0x20);
      cfg80211_disconnect(param_1,param_2,3,1);
      mutex_unlock(*(int *)(param_2 + 0x1cc) + 0x20);
      break;
    case 3:
      cfg80211_stop_ap(param_1,param_2,1);
    }
    cfg80211_process_rdev_events(param_1);
    cfg80211_mlme_purge_registrations(*(undefined4 *)(param_2 + 0x1cc));
    pcVar4 = *(code **)(*param_1 + 0x14);
  }
  iVar1 = (*pcVar4)(param_1 + 0x50,param_2,param_3,param_4,param_5);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (*(uint *)(*(int *)(param_2 + 0x1cc) + 4) != param_3) {
    warn_slowpath_null("net/wireless/util.c",0x422);
  }
  if ((param_5 != (int *)0x0) && (*param_5 != -1)) {
    *(bool *)(*(int *)(param_2 + 0x1cc) + 0x2c) = *param_5 != 0;
  }
  uVar2 = *(uint *)(param_2 + 0x144) & 0xffffffbf;
  *(uint *)(param_2 + 0x144) = uVar2;
  switch(param_3) {
  case 2:
    if (*(char *)(*(int *)(param_2 + 0x1cc) + 0x2c) != '\0') break;
  case 1:
  case 8:
  case 0xb:
    *(uint *)(param_2 + 0x144) = uVar2 | 0x40;
    break;
  case 0xc:
    warn_slowpath_null("net/wireless/util.c",0x443);
  }
  if ((uVar3 == param_3) || (-1 < *(int *)(param_2 + 0x30) << 0x1f)) {
    return 0;
  }
  cfg80211_update_iface_num(param_1,param_3,1);
  cfg80211_update_iface_num(param_1,uVar3,0xffffffff);
  return 0;
}



/* FUNCTION cfg80211_validate_beacon_int @ 0001376c */

undefined4 cfg80211_validate_beacon_int(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_2 - 10U < 0x2707) {
    piVar1 = *(int **)(param_1 + 0x360);
    while( true ) {
      if ((int *)(param_1 + 0x360) == piVar1) {
        return 0;
      }
      if ((piVar1[0x2c] != 0) && (piVar1[0x2c] != param_2)) break;
      piVar1 = (int *)*piVar1;
    }
  }
  return 0xffffffea;
}



/* FUNCTION ieee80211_get_ratemask @ 000137a8 */

undefined4 ieee80211_get_ratemask(int param_1,int param_2,int param_3,uint *param_4)

{
  short *psVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (param_3 - 1U < 0x20) {
    pbVar4 = (byte *)(param_2 + -1);
    pbVar5 = pbVar4 + param_3;
    *param_4 = 0;
    while( true ) {
      pbVar4 = pbVar4 + 1;
      if ((int)*(uint *)(param_1 + 0x10) < 1) break;
      iVar2 = *(int *)(param_1 + 4);
      uVar3 = 0;
      while (psVar1 = (short *)(iVar2 + 4), iVar2 = iVar2 + 0xc,
            *psVar1 != (ushort)((*pbVar4 & 0x7f) * 5)) {
        uVar3 = uVar3 + 1;
        if (uVar3 == *(uint *)(param_1 + 0x10)) {
          return 0xffffffea;
        }
      }
      *param_4 = 1 << (uVar3 & 0xff) | *param_4;
      if (pbVar5 == pbVar4) {
        return 0;
      }
    }
  }
  return 0xffffffea;
}



/* FUNCTION FUN_00013808 @ 00013808 */

uint FUN_00013808(uint param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if ((param_1 & 0x180) != 0) {
    uVar1 = 2;
  }
  if ((int)(param_1 << 0x1b) < 0) {
    uVar1 = uVar1 | 8;
  }
  if ((int)(param_1 << 0x1f) < 0) {
    uVar1 = uVar1 | 0x40;
  }
  if ((int)(param_1 << 0x1c) < 0) {
    uVar1 = uVar1 | 0x200;
  }
  if ((int)(param_1 << 0x13) < 0) {
    uVar1 = uVar1 | 0x400;
  }
  if ((int)(param_1 << 0x12) < 0) {
    uVar1 = uVar1 | 0x20;
  }
  if ((int)(param_1 << 0x11) < 0) {
    uVar1 = uVar1 | 0x10;
  }
  if ((int)(param_1 << 0x10) < 0) {
    uVar1 = uVar1 | 0x80;
  }
  if ((int)(param_1 << 0xf) < 0) {
    uVar1 = uVar1 | 0x100;
  }
  return uVar1;
}



/* FUNCTION FUN_00013854 @ 00013854 */

undefined4 FUN_00013854(uint param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = cfg80211_rdev_list;
  if ((undefined4 **)cfg80211_rdev_list != &cfg80211_rdev_list) {
    do {
      for (puVar1 = (undefined4 *)puVar2[0xd7]; puVar2 + 0xd7 != puVar1;
          puVar1 = (undefined4 *)*puVar1) {
        puVar3 = puVar1 + 6;
        mutex_lock(puVar3);
        if ((*(uint *)(puVar1[-2] + 0x28) & param_1) == 0) {
          mutex_unlock(puVar3);
          return 0;
        }
        mutex_unlock(puVar3);
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &cfg80211_rdev_list);
  }
  return 1;
}



/* FUNCTION FUN_000138c0 @ 000138c0 */

undefined4 *
FUN_000138c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  
  puVar1 = (undefined4 *)__kmalloc(param_1[2] * 0x1c + 0x14,0x24080c0,param_3,param_4,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0xfffffff4;
  }
  else {
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    iVar8 = param_1[2];
    *puVar1 = *param_1;
    puVar1[1] = uVar2;
    puVar1[2] = uVar3;
    puVar1[3] = uVar4;
    puVar1[4] = param_1[4];
    if (iVar8 != 0) {
      puVar5 = param_1 + 5;
      puVar6 = puVar1 + 5;
      do {
        uVar2 = puVar5[1];
        puVar7 = puVar6 + 7;
        uVar3 = puVar5[2];
        uVar4 = puVar5[3];
        *puVar6 = *puVar5;
        puVar6[1] = uVar2;
        puVar6[2] = uVar3;
        puVar6[3] = uVar4;
        uVar2 = puVar5[5];
        uVar3 = puVar5[6];
        puVar6[4] = puVar5[4];
        puVar6[5] = uVar2;
        puVar6[6] = uVar3;
        puVar5 = puVar5 + 7;
        puVar6 = puVar7;
      } while (puVar1 + iVar8 * 7 + 5 != puVar7);
    }
  }
  return puVar1;
}



/* FUNCTION FUN_0001392c @ 0001392c */

void FUN_0001392c(undefined *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != _LANCHOR0) {
    if (_LANCHOR0 != &DAT_000352e4 && _LANCHOR0 != (undefined *)0x0) {
      call_rcu_sched(_LANCHOR0,0,param_3,&DAT_000352e4,param_4);
    }
    _LANCHOR0 = param_1;
  }
  return;
}



/* FUNCTION FUN_00013958 @ 00013958 */

void FUN_00013958(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC1,"net/wireless/reg.c",0x12d);
    dump_stack();
  }
  if (DAT_00035310 == cfg80211_regdomain) {
    if (DAT_00035310 == &_LANCHOR2) goto LAB_000139a2;
  }
  else {
    if (DAT_00035310 == &_LANCHOR2) {
      DAT_00035310 = (undefined1 *)0x0;
      if (cfg80211_regdomain == &_LANCHOR2) goto LAB_000139a2;
    }
    else if (cfg80211_regdomain == &_LANCHOR2) goto LAB_0001399a;
    if (cfg80211_regdomain != (undefined1 *)0x0) {
      call_rcu_sched(cfg80211_regdomain,0);
    }
  }
LAB_0001399a:
  if (DAT_00035310 != (undefined1 *)0x0) {
    call_rcu_sched(DAT_00035310,0);
  }
LAB_000139a2:
  DAT_00035310 = &_LANCHOR2;
  cfg80211_regdomain = (undefined1 *)param_2;
  if (param_1 != 0) {
    FUN_0001392c(&DAT_000352e4);
  }
  return;
}



/* FUNCTION FUN_000139e8 @ 000139e8 */

void FUN_000139e8(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined1 auStack_44 [4];
  short local_40;
  undefined4 local_3c;
  
  iVar2 = cfg80211_regdomain;
  iVar3 = _LANCHOR0;
  iVar1 = param_2 * 0x34 + **(int **)(param_1 + *(int *)(param_3 + 8) * 4 + 0xc4);
  local_40 = *(short *)(iVar1 + 4);
  if ((*(short *)(param_3 + 0xc) == local_40) && (*(char *)(iVar1 + 0x18) == '\0')) {
    bVar4 = cfg80211_regdomain == -0xc;
    *(undefined1 *)(iVar1 + 0x18) = 1;
    if (((bVar4) || ((*(char *)(iVar2 + 0xc) != '0' || (*(char *)(iVar2 + 0xd) != '0')))) &&
       ((iVar2 = *(int *)(param_1 + 0xd4), iVar2 == 0 ||
        (((iVar2 == -0xc || (*(char *)(iVar2 + 0xc) != '0')) || (*(char *)(iVar2 + 0xd) != '0'))))))
    {
      if (iVar3 == 0) {
        return;
      }
      if (*(int *)(iVar3 + 0xc) == 3) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0x28);
      if (-1 < iVar3 << 0x1f) {
        return;
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 0x28);
    }
    if (-1 < iVar3 << 0x1d) {
      local_3c = *(undefined4 *)(iVar1 + 8);
      if ((int)(*(uint *)(iVar1 + 8) << 0x1e) < 0) {
        *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xfffffffd;
        nl80211_send_beacon_hint_event(param_1,auStack_44,iVar1);
      }
    }
  }
  return;
}



/* FUNCTION reg_check_chans_work @ 00013a8c */

void reg_check_chans_work(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  code *pcVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  rtnl_lock();
  if ((undefined4 **)cfg80211_rdev_list != &cfg80211_rdev_list) {
    puVar2 = cfg80211_rdev_list;
    do {
      if (-1 < (int)(puVar2[0x59] << 0x19)) {
        puVar3 = puVar2 + 0x4f;
        if (puVar3 == (undefined4 *)0x0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)software_udf(2,0x13bf8);
          (*pcVar5)();
        }
        iVar1 = rtnl_is_locked();
        if (iVar1 == 0) {
          printk(&_LC1,"net/wireless/reg.c",0x668);
          dump_stack();
        }
        for (puVar4 = (undefined4 *)puVar2[0xd7]; puVar2 + 0xd7 != puVar4;
            puVar4 = (undefined4 *)*puVar4) {
          puVar6 = puVar4 + 6;
          local_38 = 0;
          uStack_34 = 0;
          local_30 = 0;
          uStack_2c = 0;
          mutex_lock(puVar6);
          if ((puVar4[2] == 0) || (-1 < *(int *)(puVar4[2] + 0x30) << 0x1f)) {
LAB_00013bb0:
            mutex_unlock(puVar6);
          }
          else {
            uVar7 = puVar4[-1];
            switch(uVar7) {
            case 1:
              if (*(char *)((int)puVar4 + 0x4e) == '\0') goto LAB_00013bb0;
              local_38 = puVar4[0x26];
              uStack_34 = puVar4[0x27];
              local_30 = puVar4[0x28];
              uStack_2c = puVar4[0x29];
              mutex_unlock(puVar6);
              goto switchD_00013b60_caseD_1;
            case 2:
            case 8:
              if ((puVar4[0x21] == 0) || (iVar1 = *(int *)(puVar4[0x21] + 0x48), iVar1 == 0))
              goto LAB_00013bb0;
              pcVar5 = *(code **)(puVar2[-1] + 0x134);
              if (pcVar5 != (code *)0x0) {
                iVar1 = (*pcVar5)(puVar3,puVar4 + -2,&local_38);
                if (iVar1 == 0) break;
                iVar1 = *(int *)(puVar4[0x21] + 0x48);
              }
              cfg80211_chandef_create(&local_38,iVar1,0);
              break;
            case 3:
            case 9:
              if (puVar4[0x2c] == 0) goto LAB_00013bb0;
              local_38 = puVar4[0x26];
              uStack_34 = puVar4[0x27];
              local_30 = puVar4[0x28];
              uStack_2c = puVar4[0x29];
              break;
            case 4:
            case 6:
            case 10:
              break;
            default:
              warn_slowpath_null("net/wireless/reg.c",0x649);
            }
            mutex_unlock(puVar6);
            switch(uVar7) {
            case 1:
            case 3:
            case 9:
switchD_00013b60_caseD_1:
              iVar1 = cfg80211_reg_can_beacon_relax(puVar3,&local_38,uVar7);
              break;
            case 2:
            case 8:
              iVar1 = cfg80211_chandef_usable(puVar3,&local_38,1);
              break;
            default:
              goto switchD_00013b60_caseD_4;
            }
            if (iVar1 == 0) {
              cfg80211_leave(puVar2 + -1,puVar4 + -2);
            }
          }
switchD_00013b60_caseD_4:
        }
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &cfg80211_rdev_list);
  }
  rtnl_unlock();
  return;
}



/* FUNCTION FUN_00013c0c @ 00013c0c */

void FUN_00013c0c(int param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  
  bVar4 = *(byte *)(param_1 + 0x14);
  bVar5 = *(byte *)(param_1 + 0x15);
  if ((int)((uint)(byte)(&_ctype)[bVar4] << 0x1e) < 0) {
    bVar4 = bVar4 - 0x20;
  }
  bVar1 = (&_ctype)[bVar5];
  *(byte *)(param_1 + 0x14) = bVar4;
  if ((int)((uint)bVar1 << 0x1e) < 0) {
    bVar5 = bVar5 - 0x20;
  }
  *(byte *)(param_1 + 0x15) = bVar5;
  piVar2 = DAT_00035318;
  *(undefined4 **)(param_1 + 0x24) = &DAT_00035314;
  iVar3 = param_1 + 0x24;
  *(int **)(param_1 + 0x28) = DAT_00035318;
  DAT_00035318 = (int *)iVar3;
  *piVar2 = param_1 + 0x24;
  queue_work_on(1,system_wq,&DAT_0003531c);
  return;
}



/* FUNCTION regulatory_hint_core @ 00013c64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 regulatory_hint_core(undefined1 *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  
  iVar3 = kmem_cache_alloc(_DAT_0003a210,0x24080c0);
  if (iVar3 == 0) {
    return 0xfffffff4;
  }
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *(undefined4 *)(iVar3 + 0xc) = 0;
  *(undefined1 *)(iVar3 + 0x14) = uVar1;
  *(undefined1 *)(iVar3 + 0x15) = uVar2;
  *(undefined4 *)(iVar3 + 8) = 0xffffffff;
  FUN_00013c0c();
  return 0;
}



/* FUNCTION regulatory_hint_user @ 00013ca0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 regulatory_hint_user(undefined1 *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  
  if (param_1 == (undefined1 *)0x0) {
    warn_slowpath_null("net/wireless/reg.c",0x911);
    return 0xffffffea;
  }
  iVar3 = kmem_cache_alloc(_DAT_0003a210,0x24080c0);
  if (iVar3 == 0) {
    return 0xfffffff4;
  }
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *(undefined4 *)(iVar3 + 0x10) = param_2;
  *(undefined1 *)(iVar3 + 0x14) = uVar1;
  *(undefined1 *)(iVar3 + 0x15) = uVar2;
  *(undefined4 *)(iVar3 + 8) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0xc) = 1;
  DAT_00038910 = 0;
  FUN_00013c0c();
  return 0;
}



/* FUNCTION regulatory_hint @ 00013d08 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 regulatory_hint(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)(param_1 == 0);
  if (param_2 == (undefined1 *)0x0) {
    uVar4 = 1;
  }
  if (uVar4 != 0) {
    warn_slowpath_null("net/wireless/reg.c",0x958,param_3,(uint)(param_1 == 0),param_4);
    return 0xffffffea;
  }
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xfffffffe;
  iVar2 = kmem_cache_alloc(_DAT_0003a210,0x24080c0);
  if (iVar2 == 0) {
    return 0xfffffff4;
  }
  uVar3 = get_wiphy_idx(param_1);
  uVar1 = param_2[1];
  *(undefined1 *)(iVar2 + 0x14) = *param_2;
  *(undefined1 *)(iVar2 + 0x15) = uVar1;
  *(undefined4 *)(iVar2 + 0xc) = 2;
  DAT_00038910 = uVar4;
  *(undefined4 *)(iVar2 + 8) = uVar3;
  FUN_00013c0c(iVar2);
  return 0;
}



/* FUNCTION FUN_00013d84 @ 00013d84 */

void FUN_00013d84(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  byte bVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  bool bVar13;
  uint local_40 [3];
  byte local_34;
  byte local_33;
  undefined1 local_32;
  undefined1 local_31;
  int ****local_30;
  int ****local_2c;
  
  local_30 = (int ****)&local_30;
  local_2c = (int ****)&local_30;
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC1,"net/wireless/reg.c",0x9fd);
    dump_stack();
  }
  if ((DAT_00038914 != '\0') && (DAT_00038918 == 0)) {
    DAT_00038914 = '\0';
    mod_delayed_work_on(1,system_power_efficient_wq,&DAT_0003532c,6000);
  }
  FUN_00013958(1,&_LANCHOR2);
  uVar7 = (uint)(byte)DAT_0003891c;
  local_34 = 0x39;
  local_33 = 0x37;
  uVar5 = (uint)DAT_0003891c._1_1_;
  if (uVar7 == 0x39) {
    if (uVar5 != 0x37) goto LAB_00013ddc;
LAB_00013fca:
    bVar4 = *DAT_0003535c;
    if (DAT_0003535c != (byte *)0x0) goto LAB_00013e12;
LAB_00013fdc:
    bVar6 = DAT_0003535c[1];
  }
  else {
    if ((uVar7 != 0x30) || (uVar5 != 0x30)) {
LAB_00013ddc:
      if ((((&_ctype)[uVar7] & 3) == 0) || (((&_ctype)[uVar5] & 3) == 0)) {
        local_40[0] = uVar5;
        warn_slowpath_fmt("net/wireless/reg.c",0x19d,"Unexpected user alpha2: %c%c\n");
        goto LAB_00013fca;
      }
    }
    if (param_1 == 0) {
      local_34 = (byte)DAT_0003891c;
      local_33 = DAT_0003891c._1_1_;
      goto LAB_00013e22;
    }
    DAT_0003891c = 0x3739;
    bVar4 = *DAT_0003535c;
    if (DAT_0003535c == (byte *)0x0) goto LAB_00013fdc;
LAB_00013e12:
    bVar6 = DAT_0003535c[1];
    if ((bVar4 == 0x30) && (bVar6 == 0x30)) goto LAB_00013e22;
  }
  local_34 = bVar4;
  local_33 = bVar6;
LAB_00013e22:
  if ((int ****)DAT_00035314 != &DAT_00035314) {
    DAT_00035314[1] = (int **)local_2c;
    *local_2c = DAT_00035314;
    *DAT_00035318 = (int ***)&local_30;
    local_2c = DAT_00035318;
    DAT_00035314 = (int ***)&DAT_00035314;
    DAT_00035318 = &DAT_00035314;
  }
  *(int *)(((uint)local_40 & 0xffffe000) + 4) = *(int *)(((uint)local_40 & 0xffffe000) + 4) + 0x200;
  if ((undefined4 **)DAT_00035360 != &DAT_00035360) {
    puVar2 = DAT_00035360;
    puVar10 = (undefined4 *)*DAT_00035360;
    do {
      puVar8 = (undefined4 *)puVar2[1];
      puVar10[1] = puVar8;
      *puVar8 = puVar10;
      *puVar2 = 0x100;
      puVar2[1] = 0x200;
      kfree();
      bVar13 = (undefined4 **)puVar10 != &DAT_00035360;
      puVar2 = puVar10;
      puVar10 = (undefined4 *)*puVar10;
    } while (bVar13);
  }
  __local_bh_enable_ip(0x13e84,0x200);
  if ((undefined4 **)DAT_00035368 != &DAT_00035368) {
    puVar2 = DAT_00035368;
    puVar10 = (undefined4 *)*DAT_00035368;
    do {
      puVar8 = (undefined4 *)puVar2[1];
      puVar10[1] = puVar8;
      *puVar8 = puVar10;
      *puVar2 = 0x100;
      puVar2[1] = 0x200;
      kfree();
      bVar13 = (undefined4 **)puVar10 != &DAT_00035368;
      puVar2 = puVar10;
      puVar10 = (undefined4 *)*puVar10;
    } while (bVar13);
  }
  local_32 = *(undefined1 *)(DAT_00035310 + 0xc);
  local_31 = *(undefined1 *)(DAT_00035310 + 0xd);
  puVar2 = cfg80211_rdev_list + -1;
  if ((undefined4 **)cfg80211_rdev_list != &cfg80211_rdev_list) {
    do {
      while (((int)(puVar2[0x5a] << 0x18) < 0 || (-1 < (int)(puVar2[0x5a] << 0x1f)))) {
        puVar10 = puVar2 + 1;
        puVar2 = (undefined4 *)*puVar10 + -1;
        if ((undefined4 **)*puVar10 == &cfg80211_rdev_list) goto LAB_00013f48;
      }
      piVar3 = puVar2 + 0x81;
      do {
        piVar12 = piVar3 + 1;
        piVar3 = (int *)*piVar3;
        if ((piVar3 != (int *)0x0) && (0 < piVar3[3])) {
          iVar1 = 0;
          iVar11 = 0;
          do {
            iVar11 = iVar11 + 1;
            iVar9 = *piVar3 + iVar1;
            iVar1 = iVar1 + 0x34;
            *(undefined1 *)(iVar9 + 0x18) = 0;
            *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar9 + 0x1c);
            *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar9 + 0x20);
            *(undefined4 *)(iVar9 + 0x10) = *(undefined4 *)(iVar9 + 0x24);
          } while (iVar11 < piVar3[3]);
        }
        piVar3 = piVar12;
      } while (puVar2 + 0x84 != piVar12);
      puVar10 = puVar2 + 1;
      puVar2 = (undefined4 *)*puVar10 + -1;
    } while ((undefined4 **)*puVar10 != &cfg80211_rdev_list);
  }
LAB_00013f48:
  regulatory_hint_core(&local_32);
  if ((((&_ctype)[local_34] & 3) != 0) && (((&_ctype)[local_33] & 3) != 0)) {
    regulatory_hint_user(&local_34,0);
  }
  if (&local_30 != (int *****)local_30) {
    local_30[1] = (int ***)DAT_00035318;
    *DAT_00035318 = (int ***)local_30;
    *local_2c = (int ***)&DAT_00035314;
    DAT_00035318 = local_2c;
    local_30 = (int ****)&local_30;
    local_2c = (int ****)&local_30;
  }
  queue_work_on(1,system_wq,&DAT_0003531c);
  return;
}



/* FUNCTION crda_timeout_work @ 00014060 */

void crda_timeout_work(void)

{
  rtnl_lock();
  DAT_00038910 = DAT_00038910 + 1;
  FUN_00013d84();
  rtnl_unlock();
  return;
}



/* FUNCTION FUN_00014080 @ 00014080 */

int FUN_00014080(uint param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  iVar1 = *(int *)(param_2 + 8);
  if (iVar1 != 0) {
    uVar8 = param_1 - (param_3 >> 1);
    uVar7 = 20000000;
    uVar6 = (param_3 >> 1) + param_1;
    if (param_1 < 0x2aea541) {
      uVar7 = 2000000;
    }
    iVar2 = 0;
    iVar3 = param_2;
    do {
      while( true ) {
        uVar5 = *(uint *)(iVar3 + 0x14);
        uVar4 = param_1 - uVar5;
        if ((int)uVar4 < 0) {
          uVar4 = -uVar4;
        }
        if (uVar4 <= uVar7) {
          if (uVar8 < uVar5) goto joined_r0x00014112;
          uVar7 = *(uint *)(iVar3 + 0x18);
          goto joined_r0x0001410a;
        }
        uVar4 = param_1 - *(uint *)(iVar3 + 0x18);
        if ((int)uVar4 < 0) {
          uVar4 = -uVar4;
        }
        if ((uVar5 <= uVar8) && (uVar6 <= *(uint *)(iVar3 + 0x18))) break;
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 0x1c;
        if (iVar2 == iVar1) {
          if (uVar7 < uVar4) {
            iVar1 = -0x22;
          }
          else {
            iVar1 = -0x16;
          }
          return iVar1;
        }
        if (uVar4 <= uVar7) {
          do {
            if (*(uint *)(iVar3 + 0x14) <= uVar8) {
              uVar7 = *(uint *)(iVar3 + 0x18);
joined_r0x0001410a:
              if (uVar6 <= uVar7) {
LAB_0001411a:
                return iVar2 * 0x1c + param_2 + 0x14;
              }
            }
joined_r0x00014112:
            iVar2 = iVar2 + 1;
            iVar3 = iVar3 + 0x1c;
            if (iVar1 == iVar2) {
              return -0x16;
            }
          } while( true );
        }
      }
      iVar3 = iVar3 + 0x1c;
      if (uVar4 <= uVar7) goto LAB_0001411a;
      iVar2 = iVar2 + 1;
    } while (iVar2 != iVar1);
  }
  return -0x22;
}



/* FUNCTION FUN_0001414c @ 0001414c */

void FUN_0001414c(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar10;
  undefined4 *puVar9;
  int *piVar11;
  uint uVar12;
  
  puVar9 = (undefined4 *)(param_1 + 0xc4);
  do {
    puVar10 = puVar9 + 1;
    piVar11 = (int *)*puVar9;
    if ((piVar11 != (int *)0x0) && (piVar11[3] != 0)) {
      iVar5 = 0;
      uVar12 = 0;
      do {
        piVar3 = (int *)(*piVar11 + iVar5);
        uVar4 = piVar3[2];
        if (((piVar3 == (int *)0x0) || ((uVar4 & 1) != 0)) || ((uVar4 & 0x30) == 0x30)) {
          piVar3[2] = uVar4 | 0x30;
        }
        else {
          piVar1 = *(int **)(param_1 + *piVar3 * 4 + 0xc4);
          iVar7 = piVar1[3];
          if (iVar7 == 0) {
            uVar4 = uVar4 | 0x20;
          }
          else {
            iVar2 = *piVar1;
            iVar8 = iVar7 * 0x34 + iVar2;
            iVar7 = 0;
            iVar6 = 0;
            do {
              if ((uint)*(ushort *)(iVar2 + 4) == *(ushort *)(piVar3 + 1) - 0x14) {
                iVar6 = iVar2;
              }
              if ((uint)*(ushort *)(iVar2 + 4) == *(ushort *)(piVar3 + 1) + 0x14) {
                iVar7 = iVar2;
              }
              iVar2 = iVar2 + 0x34;
            } while (iVar8 != iVar2);
            if (((iVar6 == 0) || ((int)(*(uint *)(iVar6 + 8) << 0x1f) < 0)) ||
               ((*(uint *)(iVar6 + 8) & 0x30) == 0x30)) {
              uVar4 = uVar4 | 0x20;
            }
            else {
              uVar4 = uVar4 & 0xffffffdf;
            }
            piVar3[2] = uVar4;
            if (((iVar7 != 0) && (-1 < (int)(*(uint *)(iVar7 + 8) << 0x1f))) &&
               ((*(uint *)(iVar7 + 8) & 0x30) != 0x30)) {
              piVar3[2] = uVar4 & 0xffffffef;
              goto LAB_000141f4;
            }
          }
          piVar3[2] = uVar4 | 0x10;
        }
LAB_000141f4:
        uVar12 = uVar12 + 1;
        iVar5 = iVar5 + 0x34;
      } while (uVar12 < (uint)piVar11[3]);
    }
    puVar9 = puVar10;
    if ((undefined4 *)(param_1 + 0xd0) == puVar10) {
      return;
    }
  } while( true );
}



/* FUNCTION FUN_00014228 @ 00014228 */

void FUN_00014228(void)

{
  undefined4 in_r3;
  
  *(undefined1 *)(_LANCHOR0 + 0x1d) = 1;
  if ((undefined4 **)DAT_00035314 == &DAT_00035314) {
    cancel_delayed_work(&DAT_00035370);
    return;
  }
  cancel_delayed_work(&DAT_00035370);
  queue_work_on(1,system_wq,&DAT_0003531c,&system_wq,in_r3);
  return;
}



/* FUNCTION reg_initiator_name @ 0001426c */

undefined *
reg_initiator_name(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 < 4) {
    return (&PTR_DAT_0002d928)[param_1];
  }
  warn_slowpath_null("net/wireless/reg.c",0x460,param_3,param_4,param_4);
  return &_LC4;
}



/* FUNCTION FUN_000142a0 @ 000142a0 */

undefined4 FUN_000142a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = *(uint *)(param_1 + 8);
  if (uVar2 != 0) {
    if (0x40 < uVar2) {
      warn_slowpath_null("net/wireless/reg.c",0x2e3,param_3,param_4,param_4);
      return 0;
    }
    iVar3 = uVar2 * 0x1c + param_1;
    while ((((uVar2 = *(uint *)(param_1 + 0x14), uVar2 != 0 &&
             (uVar4 = *(uint *)(param_1 + 0x18), uVar2 <= uVar4 && uVar4 != 0)) && (uVar2 != uVar4))
           && (puVar1 = (uint *)(param_1 + 0x1c), param_1 = param_1 + 0x1c, *puVar1 <= uVar4 - uVar2
              ))) {
      if (param_1 == iVar3) {
        return 1;
      }
    }
  }
  return 0;
}



/* FUNCTION FUN_000142fc @ 000142fc */

undefined4 FUN_000142fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(*(uint *)(_LANCHOR0 + 0xc) & 0xfffffffd);
  if ((puVar3 == (undefined4 *)0x1) ||
     (iVar2 = *(int *)(param_1 + 0xd4), *(int *)(param_1 + 0xd4) == 0)) {
    puVar3 = &cfg80211_regdomain;
    iVar2 = cfg80211_regdomain;
    if (cfg80211_regdomain == 0) {
      return 0xffffffea;
    }
  }
  uVar1 = FUN_00014080(param_2,iVar2,20000,puVar3,param_4);
  return uVar1;
}



/* FUNCTION freq_reg_info @ 0001433c */

void freq_reg_info(void)

{
  FUN_000142fc();
  return;
}



/* FUNCTION FUN_00014344 @ 00014344 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00014344(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  uchar param3;
  int iVar6;
  uchar param4;
  char *local_2c;
  undefined4 local_28;
  char acStack_24 [16];
  
  if (reg_regdb_size == 0) {
LAB_00014476:
    param3 = *(uchar *)(param_1 + 0x14);
    param4 = *(uchar *)(param_1 + 0x15);
  }
  else {
    param3 = *(uchar *)(param_1 + 0x14);
    param4 = *(uchar *)(param_1 + 0x15);
    iVar2 = 0;
    piVar5 = (int *)reg_regdb;
    do {
      iVar6 = *piVar5;
      iVar2 = iVar2 + 1;
      if (((param_1 != -0x14 && iVar6 != -0xc) && (*(uchar *)(iVar6 + 0xc) == param3)) &&
         (*(uchar *)(iVar6 + 0xd) == param4)) {
        if (iVar6 != 0) {
          puVar3 = (undefined4 *)kmem_cache_alloc(_DAT_0003a210,0x24080c0);
          if (puVar3 == (undefined4 *)0x0) goto LAB_00014476;
          uVar4 = FUN_000138c0(iVar6);
          puVar3[2] = uVar4;
          if ((uVar4 != 0) && (uVar4 < 0xfffff001)) {
            mutex_lock(&DAT_000353a0);
            puVar1 = DAT_000353b0;
            DAT_000353b0 = puVar3;
            *puVar3 = &DAT_000353ac;
            puVar3[1] = puVar1;
            *puVar1 = puVar3;
            mutex_unlock(&DAT_000353a0);
            queue_work_on(1,system_wq,&DAT_000353b4);
            return 1;
          }
          kfree(puVar3);
          param3 = *(uchar *)(param_1 + 0x14);
          param4 = *(uchar *)(param_1 + 0x15);
        }
        break;
      }
      piVar5 = piVar5 + 1;
    } while (reg_regdb_size != iVar2);
  }
  local_2c = acStack_24;
  local_28 = 0;
  snprintf(local_2c,0xc,"COUNTRY=%c%c",param3,param4);
  if ((DAT_00038910 < 0xb) &&
     (iVar2 = kobject_uevent_env(DAT_00038920 + 0x18,2,&local_2c), iVar2 == 0)) {
    queue_delayed_work_on(1,system_power_efficient_wq,&DAT_00035370,0x13b);
    return 1;
  }
  return 0;
}



/* FUNCTION FUN_00014480 @ 00014480 */

bool FUN_00014480(char *param_1)

{
  if (((cfg80211_regdomain == 0) || (param_1 == (char *)0x0 || cfg80211_regdomain == -0xc)) ||
     (*(char *)(cfg80211_regdomain + 0xc) != *param_1)) {
    return true;
  }
  return *(char *)(cfg80211_regdomain + 0xd) != param_1[1];
}



/* FUNCTION get_wiphy_regdom @ 000144bc */

undefined4 get_wiphy_regdom(int param_1)

{
  return *(undefined4 *)(param_1 + 0xd4);
}



/* FUNCTION reg_get_dfs_region @ 000144c4 */

undefined4 reg_get_dfs_region(void)

{
  return *(undefined4 *)(cfg80211_regdomain + 0x10);
}



/* FUNCTION is_world_regdom @ 000144d4 */

bool is_world_regdom(char *param_1)

{
  if ((param_1 == (char *)0x0) || (*param_1 != '0')) {
    return false;
  }
  return param_1[1] == '0';
}



/* FUNCTION reg_is_valid_request @ 000144f0 */

bool reg_is_valid_request(char *param_1)

{
  bool bVar1;
  
  if ((_LANCHOR0 == 0) || (*(char *)(_LANCHOR0 + 0x1d) != '\0')) {
    return false;
  }
  if (param_1 == (char *)0x0 || _LANCHOR0 == -0x14) {
    return false;
  }
  bVar1 = false;
  if (*(char *)(_LANCHOR0 + 0x14) == *param_1) {
    bVar1 = *(char *)(_LANCHOR0 + 0x15) == param_1[1];
  }
  return bVar1;
}



/* FUNCTION reg_get_max_bandwidth @ 00014538 */

/* WARNING: Removing unreachable block (ram,0x00014578) */
/* WARNING: Removing unreachable block (ram,0x0001461c) */
/* WARNING: Removing unreachable block (ram,0x0001462a) */
/* WARNING: Removing unreachable block (ram,0x00014646) */

uint reg_get_max_bandwidth(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  bool bVar9;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 == 0) {
    if ((param_2[5] & 0x6000) == 0x6000) {
      return 0;
    }
    return 0;
  }
  if (param_2 == (uint *)(param_1 + 0x14)) {
    uVar2 = *param_2;
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    puVar5 = (uint *)(param_1 + 0x30);
    do {
      uVar4 = uVar4 + 1;
      if (uVar4 == uVar1) {
        uVar1 = param_2[5];
        uVar2 = 0;
        goto LAB_0001457a;
      }
      bVar9 = param_2 != puVar5;
      puVar5 = puVar5 + 7;
    } while (bVar9);
    puVar5 = param_2;
    uVar7 = uVar4;
    puVar6 = (uint *)(uVar4 * 0x1c + param_1 + -8);
    do {
      puVar8 = puVar6;
      uVar2 = *puVar5;
      uVar7 = uVar7 - 1;
      if (puVar8[1] < uVar2) goto LAB_000145be;
      puVar5 = puVar8;
      puVar6 = puVar8 + -7;
    } while (uVar7 != 0);
    uVar2 = *puVar8;
  }
LAB_000145be:
  puVar5 = (uint *)(uVar4 * 0x1c + param_1 + 0x30);
  puVar6 = param_2;
  do {
    puVar3 = puVar5;
    bVar9 = uVar1 - 1 <= uVar4;
    puVar8 = puVar6 + 1;
    uVar4 = uVar4 + 1;
    if (bVar9) break;
    puVar5 = puVar3 + 7;
    puVar6 = puVar3;
  } while (*puVar3 <= *puVar8);
  uVar1 = param_2[5];
  uVar2 = *puVar8 - uVar2;
  if (((int)(uVar1 << 0xf) < 0) && (79999 < uVar2)) {
    uVar2 = 80000;
  }
LAB_0001457a:
  if (((int)(uVar1 << 0x10) < 0) && (39999 < uVar2)) {
    uVar2 = 40000;
  }
  if ((uVar1 & 0x6000) != 0x6000) {
    return uVar2;
  }
  if (19999 < uVar2) {
    uVar2 = 20000;
  }
  return uVar2;
}



/* FUNCTION FUN_0001464c @ 0001464c */

uint FUN_0001464c(undefined4 param_1,uint *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_2[2];
  if ((int)(param_2[5] << 0x14) < 0) {
    uVar3 = reg_get_max_bandwidth();
  }
  iVar2 = (uint)*(ushort *)(param_3 + 4) * 1000;
  if (iVar2 - 5000U < *param_2) {
    uVar1 = 0x1000;
  }
  else if (param_2[1] < iVar2 + 5000U) {
    uVar1 = 0x1000;
  }
  else {
    uVar1 = 0;
  }
  if ((iVar2 - 10000U < *param_2) || (param_2[1] < iVar2 + 10000U)) {
    uVar1 = uVar1 | 0x800;
  }
  if (uVar3 < 10000) {
    uVar1 = uVar1 | 0x1000;
LAB_000146da:
    uVar1 = uVar1 | 0x800;
LAB_000146de:
    uVar1 = uVar1 | 0x30;
  }
  else {
    if (uVar3 < 20000) goto LAB_000146da;
    if (uVar3 < 40000) goto LAB_000146de;
    if (79999 < uVar3) {
      if (159999 < uVar3) {
        return uVar1;
      }
      goto LAB_000146e6;
    }
  }
  uVar1 = uVar1 | 0x80;
LAB_000146e6:
  return uVar1 | 0x100;
}



/* FUNCTION FUN_000146f4 @ 000146f4 */

void FUN_000146f4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  undefined8 uVar13;
  undefined4 *local_48;
  
  iVar1 = _LANCHOR0;
  uVar6 = *(uint *)(param_1 + 0x28);
  uVar7 = (uVar6 & 0xff) >> 7;
  if (_LANCHOR0 == 0) {
    uVar7 = 1;
  }
  if (uVar7 == 0) {
    if ((param_2 == 0) && ((int)(uVar6 << 0x1f) < 0)) goto LAB_000148c0;
    if (((((uVar6 & 3) != 2) || (*(int *)(param_1 + 0xd4) != 0 || param_2 == 3)) ||
        (((_LANCHOR0 != -0x14 && (*(char *)(_LANCHOR0 + 0x14) == '0')) &&
         (*(char *)(_LANCHOR0 + 0x15) == '0')))) &&
       ((*(int *)(_LANCHOR0 + 0xc) != 1 || (*(int *)(_LANCHOR0 + 0x10) != 1)))) {
      uVar6 = 0x51eb851f;
      *(undefined4 *)(_LANCHOR0 + 0x18) = *(undefined4 *)(cfg80211_regdomain + 0x10);
      local_48 = (undefined4 *)(param_1 + 0xc4);
      do {
        puVar8 = local_48 + 1;
        piVar11 = (int *)*local_48;
        if ((piVar11 != (int *)0x0) && (piVar11[3] != 0)) {
          uVar7 = 0;
          do {
            iVar5 = _LANCHOR0;
            iVar12 = uVar7 * 0x34 + *piVar11;
            iVar4 = wiphy_idx_to_wiphy(*(undefined4 *)(_LANCHOR0 + 8),uVar6);
            uVar9 = *(uint *)(iVar12 + 0x1c);
            uVar13 = FUN_000142fc(param_1,(uint)*(ushort *)(iVar12 + 4) * 1000);
            uVar6 = (uint)((ulonglong)uVar13 >> 0x20);
            uVar10 = (uint)uVar13;
            if (uVar10 < 0xfffff001) {
              if (((*(uint *)(_LANCHOR0 + 0xc) & 0xfffffffd) == 1) ||
                 (iVar2 = *(int *)(param_1 + 0xd4), iVar2 == 0)) {
                iVar2 = cfg80211_regdomain;
              }
              uVar6 = FUN_0001464c(iVar2,uVar10,iVar12);
              if (((*(int *)(iVar5 + 0xc) == 2) && (iVar4 != 0 && param_1 == iVar4)) &&
                 (*(int *)(iVar4 + 0x28) << 0x1e < 0)) {
                uVar9 = FUN_00013808(*(undefined4 *)(uVar10 + 0x14));
                uVar9 = uVar9 | uVar6;
                *(uint *)(iVar12 + 0x1c) = uVar9;
                *(uint *)(iVar12 + 8) = uVar9;
                uVar6 = *(uint *)(uVar10 + 0xc) * 0x51eb851f;
                uVar3 = *(uint *)(uVar10 + 0xc) / 100;
                *(uint *)(iVar12 + 0x20) = uVar3;
                *(uint *)(iVar12 + 0xc) = uVar3;
                uVar3 = *(uint *)(uVar10 + 0x10) / 100;
                *(uint *)(iVar12 + 0x24) = uVar3;
                *(uint *)(iVar12 + 0x10) = uVar3;
                *(uint *)(iVar12 + 0x14) = uVar3;
                if ((int)(uVar9 << 0x1c) < 0) {
                  *(undefined4 *)(iVar12 + 0x30) = 60000;
                  iVar5 = *(int *)(uVar10 + 0x18);
                  if (iVar5 == 0) {
                    iVar5 = 60000;
                  }
                  *(int *)(iVar12 + 0x30) = iVar5;
                }
              }
              else {
                *(undefined4 *)(iVar12 + 0x2c) = jiffies;
                *(undefined4 *)(iVar12 + 0x28) = 0;
                *(undefined1 *)(iVar12 + 0x18) = 0;
                uVar3 = FUN_00013808(*(undefined4 *)(uVar10 + 0x14));
                uVar3 = uVar9 | uVar6 | uVar3;
                *(uint *)(iVar12 + 8) = uVar3;
                uVar9 = *(uint *)(uVar10 + 0xc) / 100;
                uVar6 = *(uint *)(iVar12 + 0x20);
                if ((int)uVar9 <= (int)*(uint *)(iVar12 + 0x20)) {
                  uVar6 = uVar9;
                }
                *(uint *)(iVar12 + 0xc) = uVar6;
                uVar9 = *(uint *)(uVar10 + 0x10) / 100;
                *(uint *)(iVar12 + 0x14) = uVar9;
                if ((int)(uVar3 << 0x1c) < 0) {
                  iVar5 = *(int *)(uVar10 + 0x18);
                  if (iVar5 == 0) {
                    iVar5 = 60000;
                  }
                  *(int *)(iVar12 + 0x30) = iVar5;
                }
                uVar6 = *(uint *)(iVar12 + 0x24);
                if ((uVar6 == 0) || ((param_2 == 3 && (*(int *)(param_1 + 0x28) << 0x1c < 0)))) {
                  *(uint *)(iVar12 + 0x10) = uVar9;
                }
                else {
                  if ((int)uVar6 <= (int)uVar9) {
                    uVar9 = uVar6;
                  }
                  *(uint *)(iVar12 + 0x10) = uVar9;
                }
              }
            }
            else if (param_2 != 3 || uVar10 != 0xffffffde) {
              uVar6 = *(uint *)(iVar5 + 0xc);
              if (uVar6 == 2) {
                uVar6 = (uint)(param_1 == iVar4);
                if (iVar4 == 0) {
                  uVar6 = 0;
                }
                if ((uVar6 != 0) && (*(int *)(iVar4 + 0x28) << 0x1e < 0)) {
                  uVar10 = *(uint *)(iVar12 + 0x1c) | 1;
                  *(uint *)(iVar12 + 0x1c) = uVar10;
                  *(uint *)(iVar12 + 8) = uVar10;
                  goto LAB_00014822;
                }
              }
              *(uint *)(iVar12 + 8) = *(uint *)(iVar12 + 8) | 1;
            }
LAB_00014822:
            uVar7 = uVar7 + 1;
          } while (uVar7 < (uint)piVar11[3]);
        }
        local_48 = puVar8;
      } while ((undefined4 *)(param_1 + 0xd0) != puVar8);
      puVar8 = DAT_00035368;
      if (_LANCHOR0 != 0) {
        for (; (undefined4 **)puVar8 != &DAT_00035368; puVar8 = (undefined4 *)*puVar8) {
          iVar5 = *(int *)(param_1 + puVar8[2] * 4 + 0xc4);
          if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
            uVar6 = 0;
            do {
              uVar7 = uVar6 + 1;
              FUN_000139e8(param_1,uVar6,puVar8);
              uVar6 = uVar7;
            } while (uVar7 < *(uint *)(iVar5 + 0xc));
          }
        }
      }
      if (param_1 != 0) {
        FUN_0001414c(param_1);
      }
      goto LAB_000148c0;
    }
  }
  if (param_2 != 0) {
    return;
  }
  if (-1 < (int)(uVar6 << 0x1f)) {
    return;
  }
LAB_000148c0:
  if (*(code **)(param_1 + 0xd0) == (code *)0x0) {
    return;
  }
  (**(code **)(param_1 + 0xd0))(param_1,iVar1);
  return;
}



/* FUNCTION FUN_000149f4 @ 000149f4 */

void FUN_000149f4(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (((param_3 == 0) ||
      (uVar2 = FUN_00014080((uint)*(ushort *)(param_2 + 4) * 1000,param_3,20000,1000,param_4),
      uVar2 == 0)) || (0xfffff000 < uVar2)) {
    if (*(int *)(param_1 + 0x28) << 0x18 < 0) {
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 1;
      return;
    }
    uVar2 = *(uint *)(param_2 + 0x1c) | 1;
    *(uint *)(param_2 + 0x1c) = uVar2;
    *(uint *)(param_2 + 8) = uVar2;
    return;
  }
  uVar3 = FUN_0001464c(param_3,uVar2,param_2);
  *(undefined4 *)(param_2 + 0x28) = 0;
  uVar1 = jiffies;
  *(undefined1 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x2c) = uVar1;
  if (*(int *)(param_1 + 0x28) << 0x18 < 0) {
    uVar5 = *(uint *)(param_2 + 0x1c);
    uVar4 = FUN_00013808(*(undefined4 *)(uVar2 + 0x14));
    uVar4 = uVar4 | uVar3 | uVar5;
  }
  else {
    uVar4 = FUN_00013808(*(undefined4 *)(uVar2 + 0x14));
    uVar4 = uVar4 | uVar3 | *(uint *)(param_2 + 8);
  }
  *(uint *)(param_2 + 8) = uVar4;
  *(uint *)(param_2 + 0xc) = *(uint *)(uVar2 + 0xc) / 100;
  uVar3 = *(uint *)(uVar2 + 0x10) / 100;
  *(uint *)(param_2 + 0x10) = uVar3;
  *(uint *)(param_2 + 0x14) = uVar3;
  if ((int)(uVar4 << 0x1c) < 0) {
    if (*(int *)(uVar2 + 0x18) == 0) {
      *(undefined4 *)(param_2 + 0x30) = 60000;
    }
    else {
      *(int *)(param_2 + 0x30) = *(int *)(uVar2 + 0x18);
    }
  }
  return;
}



/* FUNCTION wiphy_apply_custom_regulatory @ 00014ab0 */

void wiphy_apply_custom_regulatory
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  int iVar5;
  
  uVar1 = *(uint *)(param_1 + 0x28);
  if (-1 < (int)(uVar1 << 0x1f)) {
    warn_slowpath_fmt("net/wireless/reg.c",0x707,"wiphy should have REGULATORY_CUSTOM_REG\n",uVar1,
                      param_4);
    uVar1 = *(uint *)(param_1 + 0x28);
  }
  iVar5 = 0;
  *(uint *)(param_1 + 0x28) = uVar1 | 1;
  puVar3 = (undefined4 *)(param_1 + 0xc4);
  do {
    puVar4 = puVar3 + 1;
    piVar2 = (int *)*puVar3;
    if (piVar2 != (int *)0x0) {
      uVar1 = 0;
      if (piVar2[3] != 0) {
        do {
          FUN_000149f4(param_1,uVar1 * 0x34 + *piVar2,param_2);
          uVar1 = uVar1 + 1;
        } while (uVar1 < (uint)piVar2[3]);
      }
      iVar5 = iVar5 + 1;
    }
    puVar3 = puVar4;
  } while (puVar4 != (undefined4 *)(param_1 + 0xd0));
  if (iVar5 == 0) {
    warn_slowpath_null("net/wireless/reg.c",0x716);
    return;
  }
  return;
}



/* FUNCTION FUN_00014b38 @ 00014b38 */

void FUN_00014b38(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar7;
  undefined4 *puVar6;
  undefined4 *puVar8;
  undefined1 auStack_54 [8];
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_40;
  undefined1 local_3f;
  
  memset(auStack_54,0,0x2c);
  puVar2 = cfg80211_rdev_list;
  if ((undefined4 **)cfg80211_rdev_list != &cfg80211_rdev_list) {
    do {
      iVar5 = puVar2[0xb];
      puVar2[0xb] = 0;
      if (iVar5 != 0) {
        iVar1 = puVar2[0x84];
        puVar2[0x84] = iVar5;
        if (iVar1 != 0) {
          call_rcu_sched(iVar1,0);
        }
        puVar8 = puVar2 + 0x4f;
        puVar6 = puVar2 + 0x80;
        do {
          puVar7 = puVar6 + 1;
          piVar4 = (int *)*puVar6;
          if ((piVar4 != (int *)0x0) && (piVar4[3] != 0)) {
            uVar3 = 0;
            do {
              FUN_000149f4(puVar8,uVar3 * 0x34 + *piVar4,iVar5);
              uVar3 = uVar3 + 1;
            } while (uVar3 < (uint)piVar4[3]);
          }
          puVar6 = puVar7;
        } while (puVar2 + 0x83 != puVar7);
        if (puVar8 != (undefined4 *)0x0) {
          FUN_0001414c(puVar8);
        }
        local_4c = get_wiphy_idx(puVar8);
        local_40 = *(undefined1 *)(iVar5 + 0xc);
        local_3f = *(undefined1 *)(iVar5 + 0xd);
        local_48 = 2;
        nl80211_common_reg_change_event(0x71,auStack_54);
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &cfg80211_rdev_list);
  }
  mod_delayed_work_on(1,system_power_efficient_wq,&DAT_0003532c,6000);
  return;
}



/* FUNCTION reg_todo @ 00014c04 */

void reg_todo(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined1 auStack_38 [4];
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  
  rtnl_lock();
  piVar1 = DAT_00035314;
  if (((_LANCHOR0 != (int *)0x0) && (*(char *)((int)_LANCHOR0 + 0x1d) == '\0')) ||
     ((int **)DAT_00035314 == &DAT_00035314)) goto LAB_00014cb2;
  piVar13 = DAT_00035314 + -9;
  iVar5 = *DAT_00035314;
  piVar8 = (int *)DAT_00035314[1];
  *(int **)(iVar5 + 4) = piVar8;
  *piVar8 = iVar5;
  *piVar1 = (int)piVar1;
  piVar1[1] = (int)piVar1;
  iVar5 = rtnl_is_locked();
  if (iVar5 == 0) {
    printk(&_LC1,"net/wireless/reg.c",0x864);
    dump_stack();
  }
  puVar9 = cfg80211_rdev_list;
  if ((undefined4 **)cfg80211_rdev_list != &cfg80211_rdev_list) {
    do {
      if (-1 < (int)(puVar9[0x59] << 0x18)) goto LAB_00014c6c;
      puVar9 = (undefined4 *)*puVar9;
    } while ((undefined4 **)puVar9 != &cfg80211_rdev_list);
    if ((piVar13 != (int *)&DAT_000352e4) && (piVar13 != _LANCHOR0)) {
      kfree(piVar13);
    }
    goto LAB_00014cb2;
  }
LAB_00014c6c:
  if (piVar1[-7] == -1) {
    uVar10 = piVar1[-6];
    if (uVar10 == 1) {
switchD_00014d94_caseD_1:
      if (piVar1[-5] != 1) {
        uVar10 = _LANCHOR0[3];
        if (uVar10 == 1) {
          if ((_LANCHOR0[4] != 1) && ((char)_LANCHOR0[7] == '\0')) {
LAB_00014dde:
            iVar5 = FUN_00014480(_LANCHOR0 + 5);
            if (iVar5 == 0) goto LAB_00014dea;
          }
        }
        else {
          if (uVar10 == 3) {
            uVar7 = 1;
          }
          else {
            if ((uVar10 & 0xfffffffd) == 0) goto LAB_00014dde;
LAB_00014dea:
            iVar5 = FUN_00014480(piVar1 + -4);
            uVar7 = 0;
            if (iVar5 == 0) goto LAB_00014c8c;
          }
          *(undefined1 *)(piVar1 + -2) = uVar7;
          *(undefined1 *)((int)piVar1 + -7) = 0;
          iVar5 = FUN_00014344(piVar13);
          if (iVar5 != 0) {
            FUN_0001392c(piVar13);
            DAT_0003891c = (undefined2)piVar1[-4];
            goto LAB_00014c9e;
          }
        }
      }
      goto LAB_00014c8c;
    }
    if (1 < uVar10) {
      if (uVar10 - 2 < 2) goto LAB_00014c8c;
      goto switchD_00014d94_default;
    }
switchD_00014d94_caseD_0:
    iVar5 = FUN_00014344(piVar13);
    if (iVar5 == 0) goto LAB_00014c8c;
    *(undefined1 *)(piVar1 + -2) = 0;
    *(undefined1 *)((int)piVar1 + -7) = 0;
    FUN_0001392c(piVar13);
  }
  else {
    iVar5 = wiphy_idx_to_wiphy();
    uVar10 = piVar1[-6];
    switch(uVar10) {
    case 0:
      goto switchD_00014d94_caseD_0;
    case 1:
      goto switchD_00014d94_caseD_1;
    case 2:
      if (iVar5 != 0) {
        if (_LANCHOR0[3] == 0) {
          uVar10 = 3;
          iVar2 = FUN_00014480(piVar1 + -4);
          if (iVar2 == 0) goto LAB_00014f80;
          *(undefined1 *)(piVar1 + -2) = 0;
          *(undefined1 *)((int)piVar1 + -7) = 0;
        }
        else {
          if (_LANCHOR0[3] == 2) {
            iVar2 = FUN_00014480(piVar1 + -4);
            if (iVar2 == 0) {
              uVar10 = 3;
            }
            else {
              uVar10 = 2;
            }
          }
LAB_00014f80:
          uVar3 = FUN_000138c0(cfg80211_regdomain);
          if (0xfffff000 < uVar3) break;
          iVar2 = *(int *)(iVar5 + 0xd4);
          *(uint *)(iVar5 + 0xd4) = uVar3;
          if (iVar2 != 0) {
            call_rcu_sched(iVar2,0);
          }
          *(bool *)(piVar1 + -2) = uVar10 == 2;
          *(undefined1 *)((int)piVar1 + -7) = 0;
          if (uVar10 == 3) {
            nl80211_common_reg_change_event(0x24,piVar13);
            FUN_0001392c(piVar13);
            FUN_00014228();
            goto LAB_00014e76;
          }
        }
LAB_00014eca:
        iVar5 = FUN_00014344(piVar13);
        if (iVar5 != 0) {
          FUN_0001392c(piVar13);
          goto LAB_00014c9e;
        }
      }
      break;
    case 3:
      if (iVar5 != 0) {
        if ((_LANCHOR0[3] == 1) && (_LANCHOR0[4] == 1)) {
LAB_00014e5a:
          iVar2 = FUN_00014480(piVar1 + -4);
          if (iVar2 == 0) {
LAB_00014e64:
            if ((piVar13 != (int *)&DAT_000352e4) && (piVar13 != _LANCHOR0)) {
              kfree(piVar13);
            }
LAB_00014e76:
            if (*(int *)(iVar5 + 0x28) << 0x1e < 0) {
              FUN_000146f4(iVar5,piVar1[-6]);
              mod_delayed_work_on(1,system_power_efficient_wq,&DAT_0003532c,6000);
            }
            goto LAB_00014c9e;
          }
        }
        else if (-1 < *(int *)(iVar5 + 0x28) << 0x1b) {
          if (((piVar1 + -4 != (int *)0x0) && (((&_ctype)[*(byte *)(piVar1 + -4)] & 3) != 0)) &&
             (_LANCHOR0[3] == 3 && ((&_ctype)[*(byte *)((int)piVar1 + -0xf)] & 3) != 0)) {
            iVar2 = wiphy_idx_to_wiphy(_LANCHOR0[2]);
            if (iVar5 != iVar2) goto LAB_00014e5a;
            iVar2 = FUN_00014480(piVar1 + -4);
            if (iVar2 == 0) goto LAB_00014e64;
          }
          *(undefined1 *)(piVar1 + -2) = 0;
          *(undefined1 *)((int)piVar1 + -7) = 0;
          goto LAB_00014eca;
        }
      }
      break;
    default:
switchD_00014d94_default:
      warn_slowpath_fmt("net/wireless/reg.c",0x845,"invalid initiator %d\n",uVar10);
    }
LAB_00014c8c:
    if ((piVar13 != (int *)&DAT_000352e4) && (piVar13 != _LANCHOR0)) {
      kfree(piVar13);
    }
  }
LAB_00014c9e:
  if (((int **)DAT_00035314 != &DAT_00035314 && _LANCHOR0 != (int *)0x0) &&
     (*(char *)((int)_LANCHOR0 + 0x1d) != '\0')) {
    queue_work_on(1,system_wq,&DAT_0003531c);
  }
LAB_00014cb2:
  *(int *)(((uint)auStack_38 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_38 & 0xffffe000) + 4) + 0x200;
  if ((undefined4 **)DAT_00035360 != &DAT_00035360) {
    puVar9 = &_LANCHOR0;
    puVar4 = (undefined4 *)*DAT_00035360;
    puVar12 = DAT_00035360;
    do {
      puVar11 = puVar4;
      puVar4 = (undefined4 *)puVar12[1];
      puVar11[1] = puVar4;
      *puVar4 = puVar11;
      *puVar12 = puVar12;
      puVar4 = cfg80211_rdev_list;
      puVar12[1] = puVar12;
      puVar6 = puVar12;
      if ((undefined4 **)puVar4 != &cfg80211_rdev_list) {
        do {
          iVar5 = puVar4[puVar6[2] + 0x80];
          if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
            local_34 = puVar4 + 0x4f;
            uVar10 = 0;
            local_30 = puVar6;
            local_2c = puVar9;
            do {
              FUN_000139e8(local_34,uVar10);
              uVar10 = uVar10 + 1;
              puVar6 = local_30;
              puVar9 = local_2c;
            } while (uVar10 < *(uint *)(iVar5 + 0xc));
          }
          puVar4 = (undefined4 *)*puVar4;
        } while ((undefined4 **)puVar4 != &cfg80211_rdev_list);
      }
      puVar4 = (undefined4 *)puVar9[0x23];
      puVar9[0x23] = puVar12;
      *puVar6 = &DAT_00035368;
      puVar6[1] = puVar4;
      *puVar4 = puVar12;
      puVar4 = (undefined4 *)*puVar11;
      puVar12 = puVar11;
    } while ((undefined4 **)puVar11 != &DAT_00035360);
  }
  __local_bh_enable_ip(0x14d5a,0x200);
  FUN_00014b38();
  rtnl_unlock();
  return;
}



/* FUNCTION FUN_00015014 @ 00015014 */

void FUN_00015014(int param_1)

{
  uint *puVar1;
  int param4;
  int iVar2;
  uint uVar3;
  char acStack_60 [32];
  undefined1 auStack_40 [36];
  
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  iVar2 = param_1 + 0x14;
  uVar3 = 0;
  do {
    while( true ) {
      if (*(int *)(iVar2 + 0x14) << 0x14 < 0) {
        param4 = reg_get_max_bandwidth(param_1,iVar2);
        snprintf(acStack_60,0x20,"%d KHz, %d KHz AUTO",*(int *)(iVar2 + 8),param4);
      }
      else {
        snprintf(acStack_60,0x20,"%d KHz",*(int *)(iVar2 + 8));
      }
      if (*(int *)(iVar2 + 0x14) << 0x1b < 0) break;
      scnprintf(auStack_40,0x20,&_LC15);
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0x1c;
      if (*(uint *)(param_1 + 8) <= uVar3) {
        return;
      }
    }
    puVar1 = (uint *)(iVar2 + 0x18);
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + 0x1c;
    scnprintf(auStack_40,0x20,&_LC14,*puVar1 / 1000);
  } while (uVar3 < *(uint *)(param_1 + 8));
  return;
}



/* FUNCTION FUN_000150bc @ 000150bc */

uint FUN_000150bc(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (param_1 == 0 || param_2 == 0) {
    warn_slowpath_null("net/wireless/reg.c",0xbf5);
    return 0xffffffea;
  }
  if (-1 < *(int *)(param_1 + 0x28) << 0x18) {
    warn_slowpath_fmt("net/wireless/reg.c",0xbf8,"wiphy should have REGULATORY_WIPHY_SELF_MANAGED\n"
                     );
    return 0xffffffff;
  }
  iVar1 = FUN_000142a0(param_2);
  if (iVar1 == 0) {
    warn_slowpath_fmt("net/wireless/reg.c",0xbfc,"Invalid regulatory domain detected\n");
    FUN_00015014(param_2);
    return 0xffffffea;
  }
  uVar2 = FUN_000138c0(param_2);
  if (uVar2 < 0xfffff001) {
    uVar3 = *(undefined4 *)(param_1 + -0x110);
    *(uint *)(param_1 + -0x110) = uVar2;
    kfree(uVar3);
    return 0;
  }
  return uVar2;
}



/* FUNCTION regulatory_set_wiphy_regd @ 0001515c */

int regulatory_set_wiphy_regd(void)

{
  int iVar1;
  
  iVar1 = FUN_000150bc();
  if (iVar1 == 0) {
    queue_work_on(1,system_wq,&DAT_0003531c);
  }
  return iVar1;
}



/* FUNCTION regulatory_set_wiphy_regd_sync_rtnl @ 00015180 */

int regulatory_set_wiphy_regd_sync_rtnl(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC1,"net/wireless/reg.c",0xc22);
    dump_stack();
  }
  iVar1 = FUN_000150bc(param_1,param_2);
  if (iVar1 == 0) {
    FUN_00014b38();
  }
  return iVar1;
}



/* FUNCTION FUN_000151c0 @ 000151c0 */

undefined4
FUN_000151c0(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4,uint *param_5)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = *param_3;
  if (*param_3 < *param_4) {
    uVar5 = *param_4;
  }
  *param_5 = uVar5;
  uVar2 = param_3[1];
  if (param_4[1] <= param_3[1]) {
    uVar2 = param_4[1];
  }
  param_5[1] = uVar2;
  uVar6 = param_3[2];
  uVar4 = param_4[2];
  if ((int)(param_3[5] << 0x14) < 0) {
    uVar6 = reg_get_max_bandwidth(param_1,param_3);
    uVar3 = param_4[5];
  }
  else {
    uVar3 = param_4[5];
  }
  if ((int)(uVar3 << 0x14) < 0) {
    uVar4 = reg_get_max_bandwidth(param_2,param_4);
  }
  if (uVar4 <= uVar6) {
    uVar6 = uVar4;
  }
  param_5[2] = uVar6;
  uVar4 = param_3[5] | param_4[5];
  param_5[5] = uVar4;
  if (((int)(param_3[5] << 0x14) < 0) && ((int)(param_4[5] << 0x14) < 0)) {
    uVar4 = uVar4 | 0x800;
  }
  else {
    uVar4 = uVar4 & 0xfffff7ff;
  }
  uVar3 = uVar2 - uVar5;
  param_5[5] = uVar4;
  if (uVar3 < uVar6) {
    param_5[2] = uVar3;
  }
  uVar6 = param_3[4];
  if (param_4[4] <= param_3[4]) {
    uVar6 = param_4[4];
  }
  param_5[4] = uVar6;
  uVar6 = param_3[3];
  if (param_4[3] <= param_3[3]) {
    uVar6 = param_4[3];
  }
  param_5[3] = uVar6;
  uVar6 = param_3[6];
  if (param_3[6] < param_4[6]) {
    uVar6 = param_4[6];
  }
  param_5[6] = uVar6;
  if (uVar5 == 0 || (uVar2 == 0 || uVar2 <= uVar5)) {
    return 0xffffffea;
  }
  if (uVar3 < param_5[2]) {
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION FUN_000152b0 @ 000152b0 */

int FUN_000152b0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int local_64;
  uint *local_58;
  uint local_54;
  uint local_44;
  uint uStack_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint uStack_2c;
  
  uVar2 = *(uint *)(param_1 + 8);
  if (uVar2 != 0) {
    local_64 = param_1 + 0x14;
    iVar6 = 0;
    uVar3 = *(uint *)(param_2 + 8);
    uVar7 = 0;
    iVar8 = local_64;
    do {
      if (uVar3 != 0) {
        uVar2 = 0;
        iVar5 = param_2 + 0x14;
        do {
          uVar2 = uVar2 + 1;
          iVar1 = FUN_000151c0(param_1,param_2,iVar8,iVar5,&local_44);
          if (iVar1 == 0) {
            iVar6 = iVar6 + 1;
          }
          uVar3 = *(uint *)(param_2 + 8);
          iVar5 = iVar5 + 0x1c;
        } while (uVar2 < uVar3);
        uVar2 = *(uint *)(param_1 + 8);
      }
      uVar7 = uVar7 + 1;
      iVar8 = iVar8 + 0x1c;
    } while (uVar7 < uVar2);
    if ((iVar6 != 0) && (iVar8 = __kmalloc(iVar6 * 0x1c + 0x14,0x24080c0), iVar8 != 0)) {
      uVar2 = *(uint *)(param_1 + 8);
      if (uVar2 != 0) {
        uVar3 = *(uint *)(param_2 + 8);
        local_54 = 0;
        do {
          iVar6 = param_2 + 0x14;
          uVar7 = 0;
          if (uVar3 != 0) {
            do {
              while (iVar5 = FUN_000151c0(param_1,param_2,local_64,iVar6,&local_44), iVar5 == 0) {
                iVar5 = *(int *)(iVar8 + 8);
                local_58 = (uint *)(iVar8 + 0x14);
                if (iVar5 != 0) {
                  iVar1 = 0;
                  iVar4 = iVar8;
                  do {
                    if (*(uint *)(iVar4 + 0x28) == local_30) {
                      if (*(uint *)(iVar4 + 0x20) <= local_38) {
                        if ((((*(uint *)(iVar4 + 0x24) <= local_34) &&
                             (*(uint *)(iVar4 + 0x14) <= local_44)) &&
                            (uStack_40 <= *(uint *)(iVar4 + 0x18))) &&
                           (local_3c <= *(uint *)(iVar4 + 0x1c))) goto LAB_0001537e;
                        if (*(uint *)(iVar4 + 0x20) < local_38) goto LAB_000153ce;
                      }
                      if (((local_34 <= *(uint *)(iVar4 + 0x24)) &&
                          (local_44 <= *(uint *)(iVar4 + 0x14))) &&
                         ((*(uint *)(iVar4 + 0x18) <= uStack_40 &&
                          (*(uint *)(iVar4 + 0x1c) <= local_3c)))) {
                        *(uint *)(iVar4 + 0x14) = local_44;
                        *(uint *)(iVar4 + 0x18) = uStack_40;
                        *(uint *)(iVar4 + 0x1c) = local_3c;
                        *(uint *)(iVar4 + 0x20) = local_38;
                        *(uint *)(iVar4 + 0x24) = local_34;
                        *(uint *)(iVar4 + 0x28) = local_30;
                        *(uint *)(iVar4 + 0x2c) = uStack_2c;
                        goto LAB_0001537e;
                      }
                    }
LAB_000153ce:
                    iVar1 = iVar1 + 1;
                    iVar4 = iVar4 + 0x1c;
                  } while (iVar5 != iVar1);
                  local_58 = local_58 + iVar5 * 7;
                }
                uVar7 = uVar7 + 1;
                iVar6 = iVar6 + 0x1c;
                *local_58 = local_44;
                local_58[1] = uStack_40;
                local_58[2] = local_3c;
                local_58[3] = local_38;
                local_58[4] = local_34;
                local_58[5] = local_30;
                local_58[6] = uStack_2c;
                *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + 1;
                uVar3 = *(uint *)(param_2 + 8);
                if (uVar3 <= uVar7) goto LAB_0001540a;
              }
LAB_0001537e:
              uVar3 = *(uint *)(param_2 + 8);
              uVar7 = uVar7 + 1;
              iVar6 = iVar6 + 0x1c;
            } while (uVar7 < uVar3);
LAB_0001540a:
            uVar2 = *(uint *)(param_1 + 8);
          }
          local_54 = local_54 + 1;
          local_64 = local_64 + 0x1c;
        } while (local_54 < uVar2);
      }
      iVar5 = *(int *)(param_2 + 0x10);
      iVar6 = *(int *)(param_1 + 0x10);
      *(undefined2 *)(iVar8 + 0xc) = 0x3839;
      if (iVar6 != iVar5) {
        iVar5 = 0;
      }
      *(int *)(iVar8 + 0x10) = iVar5;
      return iVar8;
    }
  }
  return 0;
}



/* FUNCTION reg_last_request_cell_base @ 0001548c */

bool reg_last_request_cell_base(void)

{
  bool bVar1;
  
  if (*(int *)(_LANCHOR0 + 0xc) == 1) {
    bVar1 = *(int *)(_LANCHOR0 + 0x10) == 1;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}



/* FUNCTION regulatory_hint_indoor @ 000154ac */

undefined4 regulatory_hint_indoor(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_00038914 = (undefined1)param_1;
  if (param_1 == 0) {
    DAT_00038918 = 0;
  }
  else {
    if (DAT_00038918 == 0) {
      DAT_00038918 = param_2;
    }
    if (param_1 != 0) {
      return 0;
    }
  }
  mod_delayed_work_on(1,system_power_efficient_wq,&DAT_0003532c,6000,param_4);
  return 0;
}



/* FUNCTION regulatory_netlink_notify @ 000154ec */

void regulatory_netlink_notify(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_00038918 == param_1) {
    DAT_00038914 = 0;
    DAT_00038918 = 0;
    mod_delayed_work_on(1,system_power_efficient_wq,&DAT_0003532c,6000,param_4);
    return;
  }
  return;
}



/* FUNCTION regulatory_hint_country_ie @ 00015520 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void regulatory_hint_country_ie
               (undefined4 param_1,undefined4 param_2,undefined1 *param_3,uint param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  
  uVar5 = param_4 & 1;
  if (param_4 < 6) {
    uVar5 = 1;
  }
  if ((uVar5 != 0) ||
     (iVar3 = kmem_cache_alloc(_DAT_0003a210,0x24080c0,param_3,&kmalloc_caches,param_4), iVar3 == 0)
     ) {
    return;
  }
  uVar2 = *param_3;
  uVar1 = param_3[1];
  if (param_3[2] == 'I') {
    uVar7 = 1;
  }
  else if (param_3[2] == 'O') {
    uVar7 = 2;
  }
  else {
    uVar7 = 0;
  }
  iVar6 = iVar3;
  if ((_LANCHOR0 != 0) && ((*(int *)(_LANCHOR0 + 0xc) != 3 || (*(int *)(_LANCHOR0 + 8) == -1)))) {
    uVar4 = get_wiphy_idx(param_1);
    *(undefined1 *)(iVar3 + 0x14) = uVar2;
    *(undefined1 *)(iVar3 + 0x15) = uVar1;
    *(undefined4 *)(iVar3 + 0x20) = uVar7;
    *(undefined4 *)(iVar3 + 0xc) = 3;
    DAT_00038910 = 0;
    *(undefined4 *)(iVar3 + 8) = uVar4;
    iVar6 = 0;
    FUN_00013c0c(iVar3);
  }
  kfree(iVar6);
  return;
}



/* FUNCTION regulatory_hint_disconnect @ 000155c4 */

void regulatory_hint_disconnect(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined1 auStack_98 [128];
  
  iVar1 = FUN_00013854(0x10);
  if (iVar1 == 0) {
    FUN_00013d84();
    return;
  }
  iVar1 = FUN_00013854(4);
  if (iVar1 == 0) {
    *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
         *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
    puVar4 = (undefined4 *)*DAT_00035360;
    puVar2 = DAT_00035360;
    if ((undefined4 **)DAT_00035360 != &DAT_00035360) {
      do {
        puVar3 = (undefined4 *)puVar2[1];
        puVar4[1] = puVar3;
        *puVar3 = puVar4;
        *puVar2 = 0x100;
        puVar2[1] = 0x200;
        kfree();
        bVar5 = (undefined4 **)puVar4 != &DAT_00035360;
        puVar2 = puVar4;
        puVar4 = (undefined4 *)*puVar4;
      } while (bVar5);
    }
    __local_bh_enable_ip(0x15620,0x200);
    puVar4 = (undefined4 *)*DAT_00035368;
    puVar2 = DAT_00035368;
    if ((undefined4 **)DAT_00035368 != &DAT_00035368) {
      do {
        puVar3 = (undefined4 *)puVar2[1];
        puVar4[1] = puVar3;
        *puVar3 = puVar4;
        *puVar2 = 0x100;
        puVar2[1] = 0x200;
        kfree();
        bVar5 = (undefined4 **)puVar4 != &DAT_00035368;
        puVar2 = puVar4;
        puVar4 = (undefined4 *)*puVar4;
      } while (bVar5);
    }
  }
  return;
}



/* FUNCTION regulatory_hint_found_beacon @ 00015668 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 regulatory_hint_found_beacon(undefined4 param_1,int *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  undefined1 auStack_98 [128];
  
  if ((char)param_2[6] != '\0') {
    return 0;
  }
  if (param_2[2] << 0x1c < 0) {
LAB_000156c0:
    uVar3 = 0;
  }
  else {
    if (*param_2 == 0) {
      uVar11 = (uint)*(ushort *)(param_2 + 1);
      uVar4 = ieee80211_channel_to_frequency(0xc,0);
      if (((uVar11 != uVar4) && (uVar4 = ieee80211_channel_to_frequency(0xd,0), uVar11 != uVar4)) &&
         (uVar4 = ieee80211_channel_to_frequency(0xe,0), uVar11 != uVar4)) goto LAB_000156c0;
    }
    *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
         *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
    if ((undefined4 **)DAT_00035360 != &DAT_00035360) {
      puVar7 = DAT_00035360;
      do {
        if (*(short *)(puVar7 + 3) == (short)param_2[1]) {
          __local_bh_enable_ip(0x156aa,0x200);
          goto LAB_000156c0;
        }
        puVar7 = (undefined4 *)*puVar7;
      } while ((undefined4 **)puVar7 != &DAT_00035360);
    }
    __local_bh_enable_ip(0x156aa,0x200);
    if ((int)(param_3 << 0x1f) < 0) {
      puVar7 = (undefined4 *)__kmalloc(0x3c,param_3 | 0x8000);
    }
    else {
      puVar7 = (undefined4 *)kmem_cache_alloc(_DAT_0003a210);
    }
    if (puVar7 != (undefined4 *)0x0) {
      piVar9 = param_2;
      piVar12 = puVar7 + 2;
      do {
        piVar10 = piVar9 + 4;
        iVar5 = piVar9[1];
        iVar6 = piVar9[2];
        piVar13 = piVar12 + 4;
        iVar8 = piVar9[3];
        *piVar12 = *piVar9;
        piVar12[1] = iVar5;
        piVar12[2] = iVar6;
        piVar12[3] = iVar8;
        piVar9 = piVar10;
        piVar12 = piVar13;
      } while (piVar10 != param_2 + 0xc);
      *piVar13 = *piVar10;
      *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
           *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
      puVar1 = DAT_00035364;
      *puVar7 = &DAT_00035360;
      puVar2 = puVar7;
      puVar7[1] = DAT_00035364;
      DAT_00035364 = puVar2;
      *puVar1 = puVar7;
      __local_bh_enable_ip(0x15712,0x200);
      queue_work_on(1,system_wq,&DAT_0003531c);
      return 0;
    }
    uVar3 = 0xfffffff4;
  }
  return uVar3;
}



/* FUNCTION reg_supported_dfs_region @ 000157ac */

bool reg_supported_dfs_region(uint param_1)

{
  return param_1 < 4;
}



/* FUNCTION set_regdom @ 000157b8 */

uint set_regdom(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *unaff_r6;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  
  iVar8 = param_1 + 0xc;
  iVar5 = reg_is_valid_request(iVar8);
  iVar4 = _LANCHOR0;
  if (iVar5 == 0) {
    kfree(param_1);
    return 0xffffffea;
  }
  if (param_2 == 1) {
    unaff_r6 = &cfg80211_regdomain;
  }
  if (param_2 == 1) {
    unaff_r6[1] = 0;
  }
  switch(*(undefined4 *)(iVar4 + 0xc)) {
  case 0:
    if (((iVar8 != 0) && (*(char *)(param_1 + 0xc) == '0')) && (*(char *)(param_1 + 0xd) == '0')) {
      if (_LANCHOR0 == 0) {
        warn_slowpath_null("net/wireless/reg.c",0x14f);
      }
      FUN_00013958(0,param_1);
      DAT_00035310 = param_1;
      goto LAB_0001594c;
    }
    break;
  case 1:
    uVar9 = FUN_00014480(iVar8);
    if (uVar9 != 0) {
      iVar5 = FUN_000142a0(param_1);
      if (iVar5 == 0) {
LAB_00015ac0:
        printk(&_LC21,*(undefined1 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0xd));
        FUN_00015014(param_1);
      }
      else {
        uVar9 = (uint)*(byte *)(iVar4 + 0x1c);
        if (uVar9 == 0) {
LAB_00015832:
          FUN_00013958(0,param_1);
          cVar1 = *(char *)(iVar4 + 0x1c);
          goto joined_r0x00015846;
        }
        if ((param_1 != 0 && cfg80211_regdomain != 0) && (iVar5 = FUN_000152b0(param_1), iVar5 != 0)
           ) {
          kfree(param_1);
          FUN_00013958(0,iVar5);
          goto LAB_0001594c;
        }
      }
      uVar7 = 0xffffffea;
      goto LAB_000158d8;
    }
LAB_00015a56:
    FUN_00014228();
    uVar7 = 0xffffff8e;
    goto LAB_000158de;
  case 2:
    if (((iVar8 != 0) && (*(char *)(param_1 + 0xc) == '0')) && (*(char *)(param_1 + 0xd) == '0'))
    break;
    iVar5 = FUN_00014480(iVar8);
    if (iVar5 == 0) goto LAB_00015a56;
    iVar5 = FUN_000142a0(param_1);
    uVar9 = 0;
    if (iVar5 == 0) goto LAB_00015ac0;
    iVar5 = wiphy_idx_to_wiphy(*(undefined4 *)(iVar4 + 8));
    if (iVar5 != 0) {
      if (*(char *)(iVar4 + 0x1c) == '\0') {
        if (*(int *)(iVar5 + 0xd4) != 0) goto LAB_00015a56;
        uVar7 = FUN_000138c0(param_1);
        if (uVar7 < 0xfffff001) {
          *(uint *)(iVar5 + 0xd4) = uVar7;
          FUN_00013958(0,param_1);
        }
        else if (uVar7 != 0) {
          if (uVar7 == 0xffffff8e) goto LAB_00015a56;
          uVar9 = 0;
          goto LAB_000158d8;
        }
      }
      else {
        if ((param_1 == 0 || cfg80211_regdomain == 0) || (iVar8 = FUN_000152b0(param_1), iVar8 == 0)
           ) break;
        iVar6 = *(int *)(iVar5 + 0xd4);
        *(int *)(iVar5 + 0xd4) = param_1;
        if (iVar6 != 0) {
          call_rcu_sched(iVar6,0);
        }
        FUN_00013958(0,iVar8);
      }
LAB_0001594c:
      cVar1 = *(char *)(iVar4 + 0x1c);
joined_r0x00015846:
      if ((cVar1 == '\0') && (param_1 != cfg80211_regdomain)) {
        warn_slowpath_null("net/wireless/reg.c",0xbdf);
        return 0xffffffea;
      }
      uVar10 = *(undefined4 *)(iVar4 + 0xc);
      iVar5 = rtnl_is_locked();
      puVar2 = cfg80211_rdev_list;
      if (iVar5 == 0) {
        printk(&_LC1,"net/wireless/reg.c",0x6aa);
        dump_stack();
        puVar2 = cfg80211_rdev_list;
      }
      for (; (undefined4 **)puVar2 != &cfg80211_rdev_list; puVar2 = (undefined4 *)*puVar2) {
        FUN_000146f4(puVar2 + 0x4f,uVar10);
      }
      mod_delayed_work_on(1,system_power_efficient_wq,&DAT_0003532c,6000);
      iVar5 = cfg80211_regdomain;
      if (((cfg80211_regdomain != -0xc) && (*(char *)(cfg80211_regdomain + 0xc) == '9')) &&
         ((*(char *)(cfg80211_regdomain + 0xd) == '8' && (*(int *)(_LANCHOR0 + 0xc) == 3)))) {
        cfg80211_rdev_by_wiphy_idx(*(undefined4 *)(_LANCHOR0 + 8));
      }
      FUN_00015014(iVar5);
      nl80211_common_reg_change_event(0x24,iVar4);
      FUN_00014228();
      return 0;
    }
LAB_00015afa:
    uVar7 = 0xffffffed;
    uVar9 = 0;
    goto LAB_000158d8;
  case 3:
    if (iVar8 != 0) {
      if (*(byte *)(param_1 + 0xc) == 0) {
        if ((_ctype & 3) != 0) {
          bVar3 = (&_ctype)[*(byte *)(param_1 + 0xd)];
joined_r0x00015a76:
          if ((bVar3 & 3) != 0) goto LAB_00015812;
        }
      }
      else if (*(char *)(param_1 + 0xd) == '\0') {
        bVar3 = _ctype;
        if (((&_ctype)[*(byte *)(param_1 + 0xc)] & 3) != 0) goto joined_r0x00015a76;
      }
      else {
LAB_00015812:
        iVar5 = FUN_000142a0(param_1);
        uVar9 = 0;
        if (iVar5 == 0) goto LAB_00015ac0;
        iVar5 = wiphy_idx_to_wiphy(*(undefined4 *)(iVar4 + 8));
        if (iVar5 == 0) goto LAB_00015afa;
        if (*(char *)(iVar4 + 0x1c) == '\0') goto LAB_00015832;
      }
    }
    break;
  default:
    warn_slowpath_fmt("net/wireless/reg.c",0xbcb,"invalid initiator %d\n");
    kfree(param_1);
    return 0xffffffea;
  }
  uVar7 = 0xffffffea;
  uVar9 = 0;
LAB_000158d8:
  FUN_00013d84(uVar9);
LAB_000158de:
  kfree(param_1);
  return uVar7;
}



/* FUNCTION reg_regdb_apply @ 00015b4c */

void reg_regdb_apply(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  rtnl_lock();
  mutex_lock(&DAT_000353a0);
  if ((int **)DAT_000353ac != &DAT_000353ac) {
    do {
      piVar1 = DAT_000353ac;
      iVar2 = *DAT_000353ac;
      piVar3 = (int *)DAT_000353ac[1];
      *(int **)(iVar2 + 4) = piVar3;
      *piVar3 = iVar2;
      *piVar1 = 0x100;
      piVar1[1] = 0x200;
      set_regdom(piVar1[2],0);
      kfree(piVar1);
    } while ((int **)DAT_000353ac != &DAT_000353ac);
  }
  mutex_unlock(&DAT_000353a0);
  rtnl_unlock();
  return;
}



/* FUNCTION wiphy_regulatory_register @ 00015bb0 */

void wiphy_regulatory_register(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(uint *)(param_1 + 0x28) << 0x18;
  if (iVar1 < 0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x14;
  }
  FUN_000146f4(param_1,*(undefined4 *)(_LANCHOR0 + 0xc),iVar1,_LANCHOR0,param_4);
  return;
}



/* FUNCTION wiphy_regulatory_deregister @ 00015bd0 */

void wiphy_regulatory_deregister
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = _LANCHOR0;
  if (*(int *)(param_1 + 0xd4) != 0) {
    call_rcu_sched(*(int *)(param_1 + 0xd4),0,param_3,&_LANCHOR0,param_4);
  }
  *(undefined4 *)(param_1 + 0xd4) = 0;
  if ((iVar1 == 0) ||
     (iVar2 = wiphy_idx_to_wiphy(*(undefined4 *)(iVar1 + 8)), iVar2 == 0 || param_1 != iVar2)) {
    return;
  }
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 8) = 0xffffffff;
  return;
}



/* FUNCTION cfg80211_get_unii @ 00015c18 */

undefined4 cfg80211_get_unii(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 - 0x141eU < 0x65) {
    return 0;
  }
  if (param_1 - 0x1483U < 100) {
    return 1;
  }
  if (param_1 - 0x14e7U < 0x78) {
    return 2;
  }
  if (param_1 - 0x155fU < 0xff) {
    return 3;
  }
  if (param_1 - 0x165eU < 100) {
    uVar1 = 4;
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}



/* FUNCTION regulatory_indoor_allowed @ 00015c64 */

undefined1 regulatory_indoor_allowed(void)

{
  return DAT_00038914;
}



/* FUNCTION regulatory_exit @ 00015c70 */

void regulatory_exit(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  
  cancel_work_sync(&DAT_0003531c);
  cancel_delayed_work_sync(&DAT_00035370);
  cancel_delayed_work_sync(&DAT_0003532c);
  rtnl_lock();
  FUN_00013958(1,0);
  rtnl_unlock();
  *(byte *)(DAT_00038920 + 0x38) = *(byte *)(DAT_00038920 + 0x38) | 0x10;
  platform_device_unregister();
  puVar3 = (undefined4 *)*DAT_00035360;
  puVar1 = DAT_00035360;
  if ((undefined4 **)DAT_00035360 != &DAT_00035360) {
    do {
      puVar2 = (undefined4 *)puVar1[1];
      puVar3[1] = puVar2;
      *puVar2 = puVar3;
      *puVar1 = 0x100;
      puVar1[1] = 0x200;
      kfree();
      bVar4 = (undefined4 **)puVar3 != &DAT_00035360;
      puVar1 = puVar3;
      puVar3 = (undefined4 *)*puVar3;
    } while (bVar4);
  }
  puVar3 = (undefined4 *)*DAT_00035368;
  puVar1 = DAT_00035368;
  if ((undefined4 **)DAT_00035368 != &DAT_00035368) {
    do {
      puVar2 = (undefined4 *)puVar1[1];
      puVar3[1] = puVar2;
      *puVar2 = puVar3;
      *puVar1 = 0x100;
      puVar1[1] = 0x200;
      kfree();
      bVar4 = (undefined4 **)puVar3 != &DAT_00035368;
      puVar1 = puVar3;
      puVar3 = (undefined4 *)*puVar3;
    } while (bVar4);
  }
  puVar3 = (undefined4 *)*DAT_00035314;
  puVar1 = DAT_00035314;
  if ((undefined4 **)DAT_00035314 != &DAT_00035314) {
    do {
      puVar2 = puVar3;
      puVar3 = (undefined4 *)puVar1[1];
      puVar2[1] = puVar3;
      *puVar3 = puVar2;
      *puVar1 = 0x100;
      puVar1[1] = 0x200;
      kfree();
      puVar3 = (undefined4 *)*puVar2;
      puVar1 = puVar2;
    } while ((undefined4 **)puVar2 != &DAT_00035314);
  }
  return;
}



/* FUNCTION FUN_00015d5c @ 00015d5c */

void FUN_00015d5c(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    warn_slowpath_null("net/wireless/scan.c",0x4f);
    return;
  }
  if ((*(int *)(param_1 + 0x54) != 0) && (*(int *)(param_1 + 0x5c) == 0)) {
    call_rcu_sched(*(int *)(param_1 + 0x54) + 8,8);
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    call_rcu_sched(*(int *)(param_1 + 0x58) + 8,8);
  }
  if ((int *)(param_1 + 8) != *(int **)(param_1 + 8)) {
    piVar2 = *(int **)(param_1 + 0xc);
    iVar1 = *(int *)(param_1 + 8);
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *(undefined4 *)(param_1 + 8) = 0x100;
    *(undefined4 *)(param_1 + 0xc) = 0x200;
  }
  kfree(param_1);
  return;
}



/* FUNCTION FUN_00015db8 @ 00015db8 */

undefined4 FUN_00015db8(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = param_2 + 2;
  if (piVar3 != (int *)param_2[2]) {
    if (param_2[0x17] == 0) {
      return 0;
    }
    iVar1 = param_2[2];
    piVar2 = (int *)param_2[3];
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    param_2[2] = (int)piVar3;
    param_2[3] = (int)piVar3;
  }
  piVar3 = (int *)param_2[1];
  iVar1 = *param_2;
  *(int **)(iVar1 + 4) = piVar3;
  *piVar3 = iVar1;
  *param_2 = (int)param_2;
  param_2[1] = (int)param_2;
  rb_erase(param_2 + 4,param_1 + 0x80);
  iVar1 = *(int *)(param_1 + 0x88) + -1;
  *(int *)(param_1 + 0x88) = iVar1;
  if (((iVar1 == 0) != (param_1 + 0x78 == *(int *)(param_1 + 0x78))) && (_LANCHOR0 == '\0')) {
    _LANCHOR0 = '\x01';
    warn_slowpath_fmt("net/wireless/scan.c",0x9a,"rdev bss entries[%d]/list[empty:%d] corruption\n",
                      iVar1,param_1 + 0x78 == *(int *)(param_1 + 0x78));
  }
  iVar1 = param_2[0x17];
  if ((iVar1 != 0) &&
     (iVar4 = *(int *)(iVar1 + -0x1c) + -1, *(int *)(iVar1 + -0x1c) = iVar4, iVar4 == 0)) {
    FUN_00015d5c(iVar1 + -0x48);
  }
  iVar1 = param_2[0xb];
  param_2[0xb] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    FUN_00015d5c(param_2);
    return 1;
  }
  return 1;
}



/* FUNCTION FUN_00015e7c @ 00015e7c */

void FUN_00015e7c(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  
  piVar1 = (int *)(param_1 + 0x78);
  piVar3 = (int *)*piVar1;
  if (piVar3 != piVar1) {
    iVar5 = 0;
    piVar4 = (int *)*piVar3;
    do {
      if (((piVar3[0xc] == 0) && (piVar3[10] - param_2 < 0)) &&
         (iVar2 = FUN_00015db8(param_1), iVar2 != 0)) {
        iVar5 = iVar2;
      }
      bVar6 = piVar4 != piVar1;
      piVar3 = piVar4;
      piVar4 = (int *)*piVar4;
    } while (bVar6);
    if (iVar5 != 0) {
      *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
    }
  }
  return;
}



/* FUNCTION cfg80211_sched_scan_results @ 00015ed0 */

void cfg80211_sched_scan_results
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    func_0x00015ecc();
    return;
  }
  if (*(int *)(param_1 + -0xac) == 0) {
    return;
  }
  queue_work_on(1,cfg80211_wq,param_1 + -0x94,&cfg80211_wq,param_4);
  return;
}



/* FUNCTION cfg80211_ref_bss @ 00015ef8 */

void cfg80211_ref_bss(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_8;
  
  uStack_8 = param_4;
  if (param_1 == 0) {
    func_0x00015ecc();
    return;
  }
  if (param_2 != 0) {
    *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) + 0x200;
    iVar1 = *(int *)(param_2 + 0x14);
    *(int *)(param_2 + -0x1c) = *(int *)(param_2 + -0x1c) + 1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + -0x1c) = *(int *)(iVar1 + -0x1c) + 1;
    }
    __local_bh_enable_ip(0x15f28,0x200);
  }
  return;
}



/* FUNCTION cfg80211_put_bss @ 00015f3c */

void cfg80211_put_bss(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_88 [128];
  
  if (param_1 == 0) {
    func_0x00015ecc();
    return;
  }
  if (param_2 != 0) {
    *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
         *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
    iVar1 = *(int *)(param_2 + 0x14);
    if ((iVar1 == 0) ||
       (iVar2 = *(int *)(iVar1 + -0x1c) + -1, *(int *)(iVar1 + -0x1c) = iVar2, iVar2 != 0)) {
      iVar1 = *(int *)(param_2 + -0x1c) + -1;
      *(int *)(param_2 + -0x1c) = iVar1;
    }
    else {
      FUN_00015d5c(iVar1 + -0x48);
      iVar1 = *(int *)(param_2 + -0x1c) + -1;
      *(int *)(param_2 + -0x1c) = iVar1;
    }
    if (iVar1 == 0) {
      FUN_00015d5c(param_2 + -0x48);
      __local_bh_enable_ip(0x15f72,0x200);
    }
    else {
      __local_bh_enable_ip(0x15f72,0x200);
    }
  }
  return;
}



/* FUNCTION cfg80211_scan_done @ 00015fb0 */

void cfg80211_scan_done(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  uVar7 = cfg80211_wq;
  iVar5 = *(int *)(param_1 + 0x44);
  if (iVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x15fec);
    (*pcVar1)();
  }
  iVar6 = *(int *)(iVar5 + -0xb4);
  if (iVar6 == param_1) {
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar4 = param_2[3];
    *(undefined4 *)(iVar6 + 0x50) = *param_2;
    *(undefined4 *)(iVar6 + 0x54) = uVar2;
    *(undefined4 *)(iVar6 + 0x58) = uVar3;
    *(undefined4 *)(iVar6 + 0x5c) = uVar4;
    *(undefined1 *)(iVar6 + 0x60) = 1;
  }
  else {
    warn_slowpath_null("net/wireless/scan.c",0x127,param_3,param_4,param_4);
    uVar7 = cfg80211_wq;
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar4 = param_2[3];
    iVar5 = *(int *)(param_1 + 0x44);
    *(undefined4 *)(param_1 + 0x50) = *param_2;
    *(undefined4 *)(param_1 + 0x54) = uVar2;
    *(undefined4 *)(param_1 + 0x58) = uVar3;
    *(undefined4 *)(param_1 + 0x5c) = uVar4;
    *(undefined1 *)(param_1 + 0x60) = 1;
    if (iVar5 == 0) {
      func_0x00015ecc();
      return;
    }
  }
  queue_work_on(1,uVar7,iVar5 + -0xa4);
  return;
}



/* FUNCTION cfg80211_unlink_bss @ 00016028 */

void cfg80211_unlink_bss(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_88 [128];
  
  if (param_1 == 0) {
    func_0x00015ecc();
    return;
  }
  if (param_2 == 0) {
    warn_slowpath_null("net/wireless/scan.c",0x4ea);
    return;
  }
  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  if (((int *)(param_2 + -0x48) != *(int **)(param_2 + -0x48)) &&
     (iVar1 = FUN_00015db8(param_1 + -0x140), iVar1 != 0)) {
    *(int *)(param_1 + -0xbc) = *(int *)(param_1 + -0xbc) + 1;
  }
  __local_bh_enable_ip(0x1605e,0x200);
  return;
}



/* FUNCTION cfg80211_find_ie_match @ 00016084 */

byte * cfg80211_find_ie_match
                 (uint param_1,byte *param_2,byte *param_3,void *param_4,size_t param_5,int param_6)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  
  if ((param_5 == 0 || 1 < param_6) && (param_5 != 0 || param_6 == 0)) {
    if (1 < (int)param_3) {
      pbVar2 = param_3;
      pbVar3 = param_2;
      while( true ) {
        uVar4 = (uint)pbVar3[1];
        if ((int)pbVar2 < (int)(uVar4 + 2)) {
          return (byte *)0x0;
        }
        if (((*pbVar3 == param_1) && ((int)(param_6 + -2 + param_5) <= (int)uVar4)) &&
           (iVar1 = memcmp(pbVar3 + param_6,param_4,param_5), iVar1 == 0)) break;
        pbVar3 = pbVar3 + uVar4 + 2;
        pbVar2 = param_2 + ((int)param_3 - (int)pbVar3);
        if ((int)pbVar2 < 2) {
          return (byte *)0x0;
        }
      }
      return pbVar3;
    }
  }
  else {
    warn_slowpath_null("net/wireless/scan.c",0x19f);
  }
  return (byte *)0x0;
}



/* FUNCTION cfg80211_find_vendor_ie @ 00016124 */

int cfg80211_find_vendor_ie(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  
  local_a = (undefined1)param_1;
  local_9 = (undefined1)param_2;
  local_c = (undefined1)((uint)param_1 >> 0x10);
  local_b = (undefined1)((uint)param_1 >> 8);
  if (param_2 < 0) {
    uVar2 = 3;
  }
  else {
    if (0xff < param_2) {
      warn_slowpath_null("net/wireless/scan.c",0x1b4,param_4);
      return 0;
    }
    uVar2 = 4;
  }
  iVar1 = cfg80211_find_ie_match(0xdd,param_3,param_4,&local_c,uVar2,2);
  if ((iVar1 != 0) && (*(byte *)(iVar1 + 1) < 4)) {
    iVar1 = 0;
  }
  return iVar1;
}



/* FUNCTION cfg80211_get_bss @ 00016188 */

int * cfg80211_get_bss(int param_1,int *param_2,int *param_3,void *param_4,size_t param_5,
                      uint param_6,int param_7)

{
  code *pcVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar4 = jiffies;
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x162e0);
    (*pcVar1)();
  }
  *(int *)(((uint)&local_30 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_30 & 0xffffe000) + 4) + 0x200;
  piVar6 = *(int **)(param_1 + -200);
  if ((int *)(param_1 + -200) != piVar6) {
    do {
      uVar2 = *(ushort *)((int)piVar6 + 0x66);
      if (param_6 == 4) {
LAB_00016208:
        if ((((((uVar2 & 0x10) != 0 || param_7 != 0) && ((uVar2 & 0x10) == 0 || param_7 != 1)) &&
             (param_2 == (int *)0x0 || (int *)piVar6[0x12] == param_2)) &&
            (((iVar5 = piVar6[0x1a], -1 < iVar5 << 0x1f && ((short)piVar6[0x1b] != 0 || iVar5 != 0))
             && ((-1 < (3000 - iVar4) + piVar6[10] || (piVar6[0xc] != 0)))))) &&
           ((param_3 == (int *)0x0 ||
            (iVar5 == *param_3 && (short)param_3[1] == (short)piVar6[0x1b])))) {
          if (param_4 == (void *)0x0) {
LAB_0001629a:
            iVar4 = piVar6[0x17];
            piVar6[0xb] = piVar6[0xb] + 1;
            if (iVar4 != 0) {
              *(int *)(iVar4 + -0x1c) = *(int *)(iVar4 + -0x1c) + 1;
            }
            __local_bh_enable_ip(0x162ae,0x200);
            if (piVar6 == (int *)0x0) {
              return (int *)0x0;
            }
            return piVar6 + 0x12;
          }
          iVar5 = piVar6[0x14];
          if (iVar5 != 0) {
            local_2c = 0;
            local_30 = 0;
            iVar5 = cfg80211_find_ie_match(0,iVar5 + 0x15,*(undefined4 *)(iVar5 + 0x10));
            if (((iVar5 != 0) && (param_5 == *(byte *)(iVar5 + 1))) &&
               (iVar5 = memcmp((void *)(iVar5 + 2),param_4,param_5), iVar5 == 0)) goto LAB_0001629a;
          }
        }
      }
      else if (*(int *)piVar6[0x12] == 2) {
        if (param_6 < 3) {
          uVar3 = 3 - param_6 & 0xffff;
          goto LAB_00016200;
        }
      }
      else {
        if (param_6 == 2) {
          uVar3 = 2;
        }
        else if (param_6 == 3) {
          uVar3 = 0;
        }
        else {
          uVar3 = 1;
          if (param_6 != 0) goto LAB_000161e0;
        }
LAB_00016200:
        if ((uVar2 & 3) == uVar3) goto LAB_00016208;
      }
LAB_000161e0:
      piVar6 = (int *)*piVar6;
    } while ((int *)(param_1 + -200) != piVar6);
  }
  __local_bh_enable_ip(0x162ae,0x200);
  return (int *)0x0;
}



/* FUNCTION FUN_000162e8 @ 000162e8 */

int * FUN_000162e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,int param_5
                  )

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = cfg80211_find_ie_match(3,param_2,param_3,0,0,0);
  if (((iVar1 != 0) && (*(char *)(iVar1 + 1) == '\x01')) ||
     ((iVar1 = cfg80211_find_ie_match(0x3d,param_2,param_3,0,0,0), iVar1 != 0 &&
      (0x15 < *(byte *)(iVar1 + 1))))) {
    uVar2 = ieee80211_channel_to_frequency(*(undefined1 *)(iVar1 + 2),*param_4);
    piVar3 = (int *)__ieee80211_get_channel(param_1,uVar2);
    if (piVar3 == (int *)0x0) {
      if (*param_4 == 0) {
        return (int *)0x0;
      }
    }
    else if (1 < param_5 - 1U) {
      if ((piVar3[2] & 1U) != 0) {
        piVar3 = (int *)0x0;
      }
      return piVar3;
    }
  }
  return param_4;
}



/* FUNCTION FUN_00016354 @ 00016354 */

uint FUN_00016354(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar7 = *(int *)(param_1 + 8);
  if (iVar7 != 0) {
    iVar8 = *(int *)(param_2 + 8);
    if (iVar8 == 0) {
      return 1;
    }
    uVar5 = *(ushort *)(param_1 + 0x1e) & 3;
    if ((*(ushort *)(param_1 + 0x1e) & 3) == 0) {
      iVar9 = cfg80211_find_ie_match
                        (0x72,iVar7 + 0x15,*(undefined4 *)(iVar7 + 0x10),uVar5,uVar5,uVar5);
    }
    else {
      iVar9 = 0;
    }
    uVar5 = *(ushort *)(param_2 + 0x1e) & 3;
    if ((*(ushort *)(param_2 + 0x1e) & 3) == 0) {
      iVar2 = cfg80211_find_ie_match
                        (0x72,iVar8 + 0x15,*(undefined4 *)(iVar8 + 0x10),uVar5,uVar5,uVar5);
      if (iVar9 != 0 && iVar2 != 0) {
        uVar1 = (uint)*(byte *)(iVar9 + 1);
        if (uVar1 == *(byte *)(iVar2 + 1)) {
          uVar1 = memcmp((void *)(iVar9 + 2),(void *)(iVar2 + 2),uVar1);
        }
        else {
          uVar1 = *(byte *)(iVar2 + 1) - uVar1;
        }
        iVar9 = cfg80211_find_ie_match(0x71,iVar7 + 0x15,*(undefined4 *)(iVar7 + 0x10),0,0,0);
        iVar2 = cfg80211_find_ie_match(0x71,iVar8 + 0x15,*(undefined4 *)(iVar8 + 0x10),0,0,0);
        if (iVar9 != 0 && iVar2 != 0) {
          if (uVar1 != 0) {
            return uVar1;
          }
          uVar1 = (uint)*(byte *)(iVar9 + 1);
          uVar6 = (uint)*(byte *)(iVar2 + 1);
          if (uVar1 == uVar6) {
            uVar1 = memcmp((void *)(iVar9 + 2),(void *)(iVar2 + 2),uVar1);
            return uVar1;
          }
          goto LAB_00016472;
        }
      }
    }
    uVar1 = memcmp((void *)(param_1 + 0x20),(void *)(param_2 + 0x20),6);
    if (uVar1 != 0) {
      return uVar1;
    }
    iVar7 = cfg80211_find_ie_match(0,iVar7 + 0x15,*(undefined4 *)(iVar7 + 0x10),0,0,0);
    iVar8 = cfg80211_find_ie_match(0,iVar8 + 0x15,*(undefined4 *)(iVar8 + 0x10),0,0,0);
    if (iVar7 == 0 && iVar8 == 0) {
      return 0;
    }
    if (iVar7 != 0) {
      if (iVar8 == 0) {
        return 1;
      }
      if (param_3 == 1) {
        return (uint)*(byte *)(iVar8 + 1);
      }
      if (param_3 != 2) {
        uVar1 = (uint)*(byte *)(iVar7 + 1);
        uVar6 = (uint)*(byte *)(iVar8 + 1);
        if (uVar1 == uVar6) {
          uVar1 = memcmp((void *)(iVar7 + 2),(void *)(iVar8 + 2),uVar1);
          return uVar1;
        }
LAB_00016472:
        return uVar6 - uVar1;
      }
      uVar1 = (uint)*(byte *)(iVar7 + 1);
      if (uVar1 != *(byte *)(iVar8 + 1)) {
        return *(byte *)(iVar8 + 1) - uVar1;
      }
      if (uVar1 == 0) {
        return 0;
      }
      pcVar3 = (char *)(iVar8 + 1);
      pcVar4 = pcVar3 + uVar1;
      while (pcVar3 = pcVar3 + 1, *pcVar3 == '\0') {
        if (pcVar3 == pcVar4) {
          return 0;
        }
      }
    }
  }
  return 0xffffffff;
}



/* FUNCTION FUN_000164dc @ 000164dc */

int FUN_000164dc(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x80);
  do {
    if (iVar5 == 0) {
      return 0;
    }
    if (*(int *)(param_2 + 0x48) == *(int *)(iVar5 + 0x38)) {
      iVar3 = FUN_00016354(param_2 + 0x48,iVar5 + 0x38,param_3);
      if (iVar3 == 0) {
LAB_0001651c:
        return iVar5 + -0x10;
      }
    }
    else {
      uVar2 = (uint)*(ushort *)(*(int *)(iVar5 + 0x38) + 4);
      uVar4 = (uint)*(ushort *)(*(int *)(param_2 + 0x48) + 4);
      iVar3 = uVar2 - uVar4;
      if (uVar2 == uVar4) goto LAB_0001651c;
    }
    piVar1 = (int *)(iVar5 + 8);
    if (-1 < iVar3) {
      piVar1 = (int *)(iVar5 + 4);
    }
    iVar5 = *piVar1;
  } while( true );
}



/* FUNCTION FUN_0001652c @ 0001652c */

undefined4 * FUN_0001652c(int param_1,void *param_2,int param_3)

{
  uint *puVar1;
  undefined4 *__dest;
  byte *pbVar2;
  byte *pbVar3;
  int *piVar4;
  byte bVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  uint local_40;
  uint local_3c;
  undefined1 *local_34;
  char *local_30;
  int *local_2c;
  
  if (*(int *)((int)param_2 + 0x48) == 0) {
    warn_slowpath_null("net/wireless/scan.c",0x32e);
    return (undefined4 *)0x0;
  }
  iVar11 = *(int *)(((uint)&local_40 & 0xffffe000) + 4);
  *(undefined4 *)((int)param_2 + 0x28) = jiffies;
  *(int *)(((uint)&local_40 & 0xffffe000) + 4) = iVar11 + 0x200;
  if (*(int *)((int)param_2 + 0x50) == 0) {
    warn_slowpath_null("net/wireless/scan.c",0x335);
    __local_bh_enable_ip(0x168b4,0x200);
    return (undefined4 *)0x0;
  }
  __dest = (undefined4 *)FUN_000164dc(param_1,param_2,0);
  if (__dest != (undefined4 *)0x0) {
    if (*(int *)((int)param_2 + 0x58) == 0) {
      if (*(int *)((int)param_2 + 0x54) != 0) {
        if ((__dest[0x17] != 0) && (__dest + 2 != (int *)__dest[2])) {
          call_rcu_sched(*(int *)((int)param_2 + 0x54) + 8);
          goto LAB_00016932;
        }
        iVar11 = __dest[0x15];
        __dest[0x15] = *(undefined4 *)((int)param_2 + 0x54);
        if (iVar11 == __dest[0x14]) {
          __dest[0x14] = *(undefined4 *)((int)param_2 + 0x54);
        }
        iVar12 = __dest[2];
        while (puVar8 = (undefined4 *)(iVar12 + -8), __dest != puVar8) {
          if (iVar11 != puVar8[0x15]) {
            warn_slowpath_null("net/wireless/scan.c",0x373);
          }
          iVar12 = puVar8[2];
          puVar8[0x15] = *(undefined4 *)((int)param_2 + 0x54);
        }
        if (iVar11 != 0) {
          call_rcu_sched(iVar11 + 8,8);
        }
      }
    }
    else {
      iVar11 = __dest[0x16];
      __dest[0x16] = *(undefined4 *)((int)param_2 + 0x58);
      __dest[0x14] = *(undefined4 *)((int)param_2 + 0x58);
      if (iVar11 != 0) {
        call_rcu_sched(iVar11 + 8,8);
      }
    }
    *(undefined2 *)(__dest + 0x19) = *(undefined2 *)((int)param_2 + 100);
    if (param_3 != 0) {
      __dest[0x18] = *(undefined4 *)((int)param_2 + 0x60);
    }
    *(undefined2 *)((int)__dest + 0x66) = *(undefined2 *)((int)param_2 + 0x66);
    __dest[10] = *(undefined4 *)((int)param_2 + 0x28);
    uVar6 = *(undefined4 *)((int)param_2 + 0x24);
    __dest[8] = *(undefined4 *)((int)param_2 + 0x20);
    __dest[9] = uVar6;
    uVar6 = *(undefined4 *)((int)param_2 + 0x3c);
    __dest[0xe] = *(undefined4 *)((int)param_2 + 0x38);
    __dest[0xf] = uVar6;
    __dest[0x10] = *(undefined4 *)((int)param_2 + 0x40);
    *(undefined2 *)(__dest + 0x11) = *(undefined2 *)((int)param_2 + 0x44);
    goto LAB_000165c6;
  }
  __dest = (undefined4 *)__kmalloc(*(int *)(param_1 + 0x180) + 0x70,0x2088020);
  if (__dest == (undefined4 *)0x0) {
    if (*(int *)((int)param_2 + 0x54) != 0) {
      call_rcu_sched(*(int *)((int)param_2 + 0x54) + 8,8);
    }
    if (*(int *)((int)param_2 + 0x58) != 0) {
      call_rcu_sched(*(int *)((int)param_2 + 0x58) + 8,8);
    }
    goto LAB_00016932;
  }
  memcpy(__dest,param_2,0x70);
  puVar8 = __dest + 2;
  __dest[2] = puVar8;
  uVar14 = *(uint *)((int)param_2 + 0x58);
  piVar15 = (int *)(param_1 + 0x78);
  __dest[3] = puVar8;
  __dest[0xb] = 1;
  if (uVar14 == 0) {
    iVar11 = __dest[0x15];
    if (iVar11 == 0) {
      warn_slowpath_null("net/wireless/scan.c",0x2e8);
      kfree(__dest);
      goto LAB_00016932;
    }
    local_40 = uVar14;
    local_3c = uVar14;
    iVar11 = cfg80211_find_ie_match(0,iVar11 + 0x15,*(undefined4 *)(iVar11 + 0x10),0);
    if (iVar11 == 0) goto LAB_000166c6;
    uVar9 = (uint)*(byte *)(iVar11 + 1);
    if (uVar9 != 0) {
      pbVar2 = (byte *)(iVar11 + 1);
      pbVar3 = pbVar2 + uVar9;
      bVar5 = 0;
      do {
        pbVar2 = pbVar2 + 1;
        bVar5 = bVar5 | *pbVar2;
      } while (pbVar3 != pbVar2);
      if (bVar5 != 0) goto LAB_000166c6;
    }
    piVar13 = *(int **)(param_1 + 0x78);
    if (piVar15 != piVar13) {
      local_34 = &_LANCHOR0;
      local_30 = "net/wireless/scan.c";
      uVar14 = 0;
      do {
        uVar14 = uVar14 + 1;
        if (((((short)piVar13[0x1b] == *(short *)(__dest + 0x1b) && piVar13[0x1a] == __dest[0x1a])
             && (piVar13[0x12] == __dest[0x12])) && (piVar13[0x13] == __dest[0x13])) &&
           ((uVar10 = piVar13[0x15], uVar10 == 0 && (iVar11 = piVar13[0x14], iVar11 != 0)))) {
          local_40 = uVar10;
          local_3c = uVar10;
          iVar11 = cfg80211_find_ie_match(0,iVar11 + 0x15,*(undefined4 *)(iVar11 + 0x10));
          if ((iVar11 != 0) && ((uVar9 == 0 || (*(byte *)(iVar11 + 1) == uVar9)))) {
            if (piVar13[0x17] == 0) {
              piVar7 = piVar13 + 2;
              if (piVar7 != (int *)piVar13[2]) {
                if (local_34[2] == '\0') {
                  local_34[2] = 1;
                  local_2c = piVar7;
                  warn_slowpath_null(local_30,0x315);
                  piVar7 = local_2c;
                }
                piVar4 = (int *)piVar13[3];
                iVar11 = piVar13[2];
                *(int **)(iVar11 + 4) = piVar4;
                *piVar4 = iVar11;
                piVar13[2] = 0x100;
                piVar13[3] = 0x200;
              }
              iVar11 = __dest[2];
              *(int **)(iVar11 + 4) = piVar7;
              piVar13[2] = iVar11;
              piVar13[3] = (int)puVar8;
              __dest[2] = piVar7;
              piVar13[0x17] = (int)(__dest + 0x12);
              __dest[0xb] = __dest[0xb] + piVar13[0xb];
              piVar13[0x15] = __dest[0x15];
            }
            else if (local_34[1] == '\0') {
              local_34[1] = 1;
              warn_slowpath_null(local_30,0x313);
            }
          }
        }
        piVar13 = (int *)*piVar13;
      } while (piVar15 != piVar13);
    }
    if (*(uint *)(param_1 + 0x88) != uVar14) {
      if (DAT_0003567c == '\0') {
        DAT_0003567c = '\x01';
        local_40 = uVar14;
        warn_slowpath_fmt("net/wireless/scan.c",799,"rdev bss entries[%d]/list[len:%d] corruption\n"
                         );
        goto LAB_000166c6;
      }
      uVar14 = *(uint *)(param_1 + 0x88);
    }
  }
  else {
    iVar11 = FUN_000164dc(param_1,param_2);
    if ((iVar11 != 0) || (iVar11 = FUN_000164dc(param_1,param_2,2), iVar11 != 0)) {
      __dest[0x17] = iVar11 + 0x48;
      iVar12 = *(int *)(iVar11 + 8);
      *(undefined4 **)(iVar12 + 4) = puVar8;
      __dest[2] = iVar12;
      __dest[3] = (int *)(iVar11 + 8);
      *(undefined4 **)(iVar11 + 8) = puVar8;
      *(int *)(iVar11 + 0x2c) = *(int *)(iVar11 + 0x2c) + 1;
      __dest[0x15] = *(undefined4 *)(iVar11 + 0x54);
    }
LAB_000166c6:
    uVar14 = *(uint *)(param_1 + 0x88);
  }
  if (uVar14 < _LANCHOR1) {
LAB_00016720:
    puVar8 = *(undefined4 **)(param_1 + 0x7c);
    piVar13 = (int *)(param_1 + 0x80);
    *__dest = piVar15;
    *(undefined4 **)(param_1 + 0x7c) = __dest;
    __dest[1] = puVar8;
    *puVar8 = __dest;
    iVar11 = *(int *)(param_1 + 0x80);
    *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
    piVar15 = piVar13;
    if (iVar11 != 0) {
      do {
        if (__dest[0x12] == *(int *)(iVar11 + 0x38)) {
          iVar12 = FUN_00016354(__dest + 0x12,iVar11 + 0x38,0);
          if (iVar12 == 0) goto LAB_00016784;
        }
        else {
          uVar14 = (uint)*(ushort *)(*(int *)(iVar11 + 0x38) + 4);
          uVar9 = (uint)*(ushort *)(__dest[0x12] + 4);
          iVar12 = uVar14 - uVar9;
          if (uVar14 == uVar9) {
LAB_00016784:
            warn_slowpath_null("net/wireless/scan.c",0x2b6);
            goto LAB_000165c6;
          }
        }
        if (iVar12 < 0) {
          piVar15 = (int *)(*piVar15 + 8);
        }
        else {
          piVar15 = (int *)(*piVar15 + 4);
        }
        if (*piVar15 == 0) break;
        iVar11 = *piVar15;
      } while( true );
    }
    __dest[4] = iVar11;
    __dest[5] = 0;
    __dest[6] = 0;
    *piVar15 = (int)(__dest + 4);
    rb_insert_color(__dest + 4,piVar13);
LAB_000165c6:
    *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
    iVar11 = __dest[0x17];
    __dest[0xb] = __dest[0xb] + 1;
    if (iVar11 != 0) {
      *(int *)(iVar11 + -0x1c) = *(int *)(iVar11 + -0x1c) + 1;
    }
    __local_bh_enable_ip(0x165e4,0x200);
    return __dest;
  }
  piVar7 = *(int **)(param_1 + 0x78);
  piVar13 = (int *)0x0;
  if (piVar15 == piVar7) {
LAB_00016958:
    warn_slowpath_null("net/wireless/scan.c",0xcb);
  }
  else {
    do {
      if ((piVar7[0xc] == 0) && ((piVar7 + 2 == (int *)piVar7[2] || (piVar7[0x17] != 0)))) {
        if (piVar13 == (int *)0x0) {
          piVar13 = piVar7;
        }
        else {
          puVar1 = (uint *)(piVar13 + 10);
          piVar13 = (int *)((uint)piVar13 & (int)(*puVar1 - piVar7[10]) >> 0x20);
          if (*puVar1 < (uint)piVar7[10]) {
            piVar13 = piVar7;
          }
        }
      }
      piVar7 = (int *)*piVar7;
    } while (piVar15 != piVar7);
    if (piVar13 == (int *)0x0) goto LAB_00016958;
    iVar11 = FUN_00015db8(param_1,piVar13);
    if (iVar11 != 0) goto LAB_00016720;
    warn_slowpath_null("net/wireless/scan.c",0xd5);
  }
  kfree(__dest);
LAB_00016932:
  __local_bh_enable_ip(0x16932,0x200);
  return (undefined4 *)0x0;
}



/* FUNCTION cfg80211_inform_bss_data @ 00016a14 */

int cfg80211_inform_bss_data
              (int param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 param_5,
              undefined4 param_6,undefined2 param_7,undefined2 param_8,void *param_9,size_t param_10
              ,uint param_11)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_98 [32];
  int local_78;
  int iStack_74;
  int *local_50;
  int local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  int local_38;
  undefined2 local_34;
  undefined2 local_32;
  undefined4 local_30;
  undefined2 local_2c;
  
  memset(auStack_98,0,0x70);
  if (param_1 == 0) {
    warn_slowpath_null("net/wireless/scan.c",0x429);
    return 0;
  }
  if ((*(int *)(param_1 + 0x3c) == 2) && (100 < (uint)param_2[2])) {
    warn_slowpath_null("net/wireless/scan.c",0x42c);
    return 0;
  }
  piVar1 = (int *)FUN_000162e8(param_1,param_9,param_10,*param_2,param_2[1]);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  local_38 = param_2[2];
  local_4c = param_2[1];
  local_30 = *param_4;
  local_2c = *(undefined2 *)(param_4 + 1);
  local_34 = param_8;
  local_32 = param_7;
  local_78 = param_2[4];
  iStack_74 = param_2[5];
  local_50 = piVar1;
  local_48 = (undefined4 *)__kmalloc(param_10 + 0x18,param_11 | 0x8000);
  if (local_48 == (undefined4 *)0x0) {
    return 0;
  }
  local_48[4] = param_10;
  *local_48 = param_5;
  local_48[1] = param_6;
  *(undefined1 *)(local_48 + 5) = 0;
  memcpy((void *)((int)local_48 + 0x15),param_9,param_10);
  if (param_3 == 1) {
    *(undefined1 *)(local_48 + 5) = 1;
LAB_00016b06:
    local_44 = local_48;
  }
  else if (param_3 == 2) {
    local_40 = local_48;
  }
  else if (param_3 == 0) goto LAB_00016b06;
  iVar2 = (uint)*(ushort *)(*param_2 + 4) - (uint)*(ushort *)(piVar1 + 1);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  iVar2 = FUN_0001652c(param_1 + -0x140,auStack_98,iVar2 <= (int)(uint)*(byte *)(param_1 + 0x243));
  if (iVar2 == 0) {
    return 0;
  }
  if (*piVar1 == 2) {
    if (1 < (*(ushort *)(iVar2 + 0x66) & 3) - 2) goto LAB_00016afa;
  }
  else if (-1 < (int)((uint)*(ushort *)(iVar2 + 0x66) << 0x1f)) goto LAB_00016afa;
  regulatory_hint_found_beacon(param_1,piVar1,param_11);
LAB_00016afa:
  return iVar2 + 0x48;
}



/* FUNCTION cfg80211_inform_bss_frame_data @ 00016b64 */

int cfg80211_inform_bss_frame_data
              (int param_1,int *param_2,ushort *param_3,uint param_4,uint param_5)

{
  ushort uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  size_t __n;
  undefined1 auStack_90 [32];
  int local_70;
  int iStack_6c;
  int local_58;
  int iStack_54;
  int local_50;
  undefined2 local_4c;
  int *local_48;
  int local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  int local_30;
  ushort local_2c;
  ushort local_2a;
  undefined4 local_28;
  ushort local_24;
  
  memset(auStack_90,0,0x70);
  if (param_3 == (ushort *)0x0) {
    warn_slowpath_null("net/wireless/scan.c",0x485);
    return 0;
  }
  if (param_1 == 0) {
    warn_slowpath_null("net/wireless/scan.c",0x488);
    return 0;
  }
  if ((*(int *)(param_1 + 0x3c) == 2) && (100 < (uint)param_2[2])) {
    warn_slowpath_null("net/wireless/scan.c",0x48b);
    return 0;
  }
  if (param_4 < 0x24) {
    warn_slowpath_null("net/wireless/scan.c",0x48f);
    return 0;
  }
  __n = param_4 - 0x24;
  piVar2 = (int *)FUN_000162e8(param_1,param_3 + 0x12,__n,*param_2,param_2[1]);
  if ((piVar2 == (int *)0x0) ||
     (local_40 = (undefined4 *)__kmalloc(param_4 - 0xc,param_5 | 0x8000),
     local_40 == (undefined4 *)0x0)) {
    return 0;
  }
  local_40[4] = __n;
  uVar1 = *param_3;
  uVar3 = *(undefined4 *)(param_3 + 0xe);
  *local_40 = *(undefined4 *)(param_3 + 0xc);
  local_40[1] = uVar3;
  *(bool *)(local_40 + 5) = (uVar1 & 0xfc) == 0x80;
  memcpy((void *)((int)local_40 + 0x15),param_3 + 0x12,__n);
  if ((uVar1 & 0xfc) == 0x50) {
    local_38 = local_40;
  }
  else {
    local_3c = local_40;
  }
  local_2a = param_3[0x11];
  local_28 = *(undefined4 *)(param_3 + 8);
  local_30 = param_2[2];
  local_24 = param_3[10];
  local_50 = param_2[8];
  local_2c = param_3[0x10];
  local_44 = param_2[1];
  local_70 = param_2[4];
  iStack_6c = param_2[5];
  local_4c = (undefined2)param_2[9];
  local_58 = param_2[6];
  iStack_54 = param_2[7];
  iVar4 = (uint)*(ushort *)(*param_2 + 4) - (uint)*(ushort *)(piVar2 + 1);
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  local_48 = piVar2;
  iVar4 = FUN_0001652c(param_1 + -0x140,auStack_90,iVar4 <= (int)(uint)*(byte *)(param_1 + 0x243));
  if (iVar4 == 0) {
    return 0;
  }
  if (*piVar2 == 2) {
    if (1 < (*(ushort *)(iVar4 + 0x66) & 3) - 2) goto LAB_00016c86;
  }
  else if (-1 < (int)((uint)*(ushort *)(iVar4 + 0x66) << 0x1f)) goto LAB_00016c86;
  regulatory_hint_found_beacon(param_1,piVar2,param_5);
LAB_00016c86:
  return iVar4 + 0x48;
}



/* FUNCTION FUN_00016d10 @ 00016d10 */

int FUN_00016d10(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC10,"net/wireless/scan.c",0x4ff);
    dump_stack();
  }
  iVar1 = dev_get_by_index(&init_net,param_1);
  if (iVar1 == 0) {
    return -0x13;
  }
  if (*(int **)(iVar1 + 0x1cc) == (int *)0x0) {
    iVar2 = -0x13;
  }
  else {
    iVar2 = **(int **)(iVar1 + 0x1cc);
    if (iVar2 == 0) {
      iVar1 = func_0x00015ecc();
      return iVar1;
    }
    iVar2 = iVar2 + -0x140;
  }
  disableIRQinterrupts();
  **(int **)(iVar1 + 0x29c) = **(int **)(iVar1 + 0x29c) + -1;
  return iVar2;
}



/* FUNCTION ___cfg80211_scan_done @ 00016d80 */

void ___cfg80211_scan_done(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  char cVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  byte in_Q;
  undefined8 uVar7;
  undefined1 auStack_30 [20];
  
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC10,"net/wireless/scan.c",0xe3);
    dump_stack();
  }
  if (*(int *)(param_1 + 0x90) != 0) {
    nl80211_send_scan_result(param_1);
    *(undefined4 *)(param_1 + 0x90) = 0;
    return;
  }
  iVar1 = *(int *)(param_1 + 0x8c);
  if (iVar1 == 0) {
    return;
  }
  iVar5 = *(int *)(iVar1 + 0x2c);
  if (*(int *)(iVar5 + 0x10) != 0) {
    cfg80211_sme_scan_done();
  }
  cVar3 = *(char *)(iVar1 + 0x5e);
  if ((cVar3 == '\0') && (*(int *)(iVar1 + 0x1c) << 0x1e < 0)) {
    *(int *)(((uint)auStack_30 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_30 & 0xffffe000) + 4) + 0x200;
    FUN_00015e7c(param_1,*(undefined4 *)(iVar1 + 0x48));
    __local_bh_enable_ip(0x16e1c,0x200);
    cVar3 = *(char *)(iVar1 + 0x5e);
  }
  uVar7 = nl80211_build_scan_msg(param_1,iVar5,cVar3);
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  iVar4 = *(int *)(iVar5 + 0x10);
  if (iVar4 != 0) {
    bVar6 = false;
    if (*(char *)(iVar1 + 0x5e) == '\0') {
      __memzero(auStack_30,0x10);
      wireless_send_event(*(undefined4 *)(iVar5 + 0x10),0x8b19,auStack_30,0);
      iVar4 = *(int *)(iVar5 + 0x10);
      bVar6 = iVar4 < 0;
      iVar2 = extraout_r1;
      if (iVar4 == 0) goto LAB_00016de0;
    }
    iVar2 = (uint)(byte)(bVar6 << 4 | 4U | in_Q) << 0x1b;
    disableIRQinterrupts();
    **(int **)(iVar4 + 0x29c) = **(int **)(iVar4 + 0x29c) + -1;
  }
LAB_00016de0:
  *(undefined4 *)(param_1 + 0x8c) = 0;
  kfree(iVar1,iVar2);
  if (param_2 == 0) {
    *(int *)(param_1 + 0x90) = (int)uVar7;
    return;
  }
  nl80211_send_scan_result(param_1,(int)uVar7);
  return;
}



/* FUNCTION __cfg80211_scan_done @ 00016e84 */

void __cfg80211_scan_done(int param_1)

{
  rtnl_lock();
  ___cfg80211_scan_done(param_1 + -0x9c,1);
  rtnl_unlock();
  return;
}



/* FUNCTION __cfg80211_sched_scan_results @ 00016e9c */

void __cfg80211_sched_scan_results
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  rtnl_lock();
  iVar1 = *(int *)(param_1 + -0x18);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x18) << 0x1e < 0) {
      *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) =
           *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200;
      FUN_00015e7c(param_1 + -0xac,*(undefined4 *)(iVar1 + 0x48));
      __local_bh_enable_ip(0x16ec0,0x200);
      *(undefined4 *)(iVar1 + 0x48) = jiffies;
    }
    nl80211_send_sched_scan_results(param_1 + -0xac,*(undefined4 *)(iVar1 + 0x44));
  }
  rtnl_unlock();
  return;
}



/* FUNCTION __cfg80211_stop_sched_scan @ 00016ef8 */

int __cfg80211_stop_sched_scan(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC10,"net/wireless/scan.c",0x16f);
    dump_stack();
  }
  iVar1 = param_1[0x25];
  if (iVar1 == 0) {
    return -2;
  }
  uVar3 = *(undefined4 *)(iVar1 + 0x44);
  if ((param_2 != 0) || (iVar2 = (**(code **)(*param_1 + 0x11c))(param_1 + 0x50,uVar3), iVar2 == 0))
  {
    nl80211_send_sched_scan(param_1,uVar3,0x4e);
    param_1[0x25] = 0;
    call_rcu_sched(iVar1 + 0x4c,0x4c);
    iVar2 = 0;
  }
  return iVar2;
}



/* FUNCTION cfg80211_sched_scan_stopped_rtnl @ 00016f60 */

void cfg80211_sched_scan_stopped_rtnl(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    func_0x00015ecc();
    return;
  }
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC10,"net/wireless/scan.c",0x159);
    dump_stack();
  }
  __cfg80211_stop_sched_scan(param_1 + -0x140,1);
  return;
}



/* FUNCTION cfg80211_sched_scan_stopped @ 00016f9c */

void cfg80211_sched_scan_stopped(undefined4 param_1)

{
  rtnl_lock();
  cfg80211_sched_scan_stopped_rtnl(param_1);
  rtnl_unlock();
  return;
}



/* FUNCTION cfg80211_bss_age @ 00016fb0 */

void cfg80211_bss_age(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_88 [128];
  
  iVar1 = __msecs_to_jiffies(param_2 * 1000);
  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  for (piVar2 = *(int **)(param_1 + 0x78); (int *)(param_1 + 0x78) != piVar2;
      piVar2 = (int *)*piVar2) {
    piVar2[10] = piVar2[10] - iVar1;
  }
  __local_bh_enable_ip(0x16fe8,0x200);
  return;
}



/* FUNCTION cfg80211_bss_expire @ 00016ff8 */

void cfg80211_bss_expire(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  FUN_00015e7c(param_1,jiffies + -3000,param_3,&jiffies,param_4);
  return;
}



/* FUNCTION cfg80211_wext_siwscan @ 00017010 */

int * cfg80211_wext_siwscan(int param_1,undefined4 param_2,int param_3,char *param_4)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  char *pcVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  byte in_Q;
  undefined8 uVar19;
  longlong lVar20;
  
  if (-1 < *(int *)(param_1 + 0x30) << 0x1f) {
    return (int *)0xffffff9c;
  }
  if (*(short *)(param_3 + 4) != 0x13c) {
    param_4 = (char *)0x0;
  }
  uVar19 = FUN_00016d10(*(undefined4 *)(param_1 + 0xc0));
  uVar10 = (uint)((ulonglong)uVar19 >> 0x20);
  piVar2 = (int *)uVar19;
  if ((int *)0xfffff000 < piVar2) {
    return piVar2;
  }
  if (piVar2[0x23] != 0) {
    piVar9 = (int *)0xfffffff0;
    lVar20 = (ulonglong)uVar10 << 0x20;
    goto LAB_00017058;
  }
  piVar9 = (int *)0xfffffff0;
  lVar20 = (ulonglong)uVar10 << 0x20;
  if (piVar2[0x24] != 0) goto LAB_00017058;
  piVar9 = piVar2 + 0x50;
  if ((param_4 == (char *)0x0) || (uVar10 = (uint)(byte)param_4[2], uVar10 == 0)) {
    uVar10 = ieee80211_get_num_supported_channels(piVar9);
  }
  lVar20 = __kmalloc(uVar10 * 4 + 0x89,0x2088020);
  iVar11 = jiffies;
  piVar3 = (int *)lVar20;
  if (piVar3 == (int *)0x0) {
    piVar9 = (int *)0xfffffff4;
    goto LAB_00017058;
  }
  iVar13 = 0;
  piVar4 = piVar2 + 0x84;
  piVar3[0xb] = *(int *)(param_1 + 0x1cc);
  piVar3[0x11] = (int)piVar9;
  piVar3[2] = uVar10;
  *piVar3 = (int)(piVar3 + uVar10 + 0x19);
  piVar3[0x12] = iVar11;
  piVar3[1] = 1;
  piVar5 = piVar9;
  piVar6 = piVar2 + 0x81;
  do {
    piVar12 = piVar6 + 1;
    piVar7 = (int *)*piVar6;
    if ((piVar7 != (int *)0x0) && (piVar5 = (int *)piVar7[3], 0 < (int)piVar5)) {
      iVar11 = 0;
      do {
        iVar8 = *piVar7 + iVar11 * 0x34;
        if ((*(uint *)(iVar8 + 8) & 1) == 0) {
          if ((param_4 == (char *)0x0) || (param_4[2] == '\0')) {
LAB_000170fa:
            piVar3[iVar13 + 0x19] = iVar11 * 0x34 + *(int *)*piVar6;
            iVar13 = iVar13 + 1;
          }
          else {
            uVar1 = *(ushort *)(iVar8 + 4);
            pcVar14 = param_4 + 0x3c;
            iVar8 = 0;
            do {
              iVar8 = iVar8 + 1;
              uVar19 = cfg80211_wext_freq(pcVar14);
              piVar5 = (int *)((ulonglong)uVar19 >> 0x20);
              pcVar14 = pcVar14 + 8;
              if ((uint)uVar1 == (uint)uVar19) goto LAB_000170fa;
            } while (iVar8 < (int)(uint)(byte)param_4[2]);
          }
        }
        piVar7 = (int *)*piVar6;
        iVar11 = iVar11 + 1;
      } while (iVar11 < piVar7[3]);
    }
    lVar20 = CONCAT44(piVar5,piVar3);
    piVar6 = piVar12;
  } while (piVar4 != piVar12);
  if (iVar13 == 0) {
LAB_000171ce:
    piVar9 = (int *)0xffffffea;
  }
  else {
    piVar3[2] = iVar13;
    if (param_4 != (char *)0x0) {
      if ((int)((uint)*(ushort *)(param_3 + 6) << 0x1e) < 0) {
        if (0x20 < (byte)param_4[1]) goto LAB_000171ce;
        memcpy((void *)*piVar3,param_4 + 0x14,(uint)(byte)param_4[1]);
        *(char *)(*piVar3 + 0x20) = param_4[1];
      }
      if (*param_4 == '\x01') {
        piVar3[1] = 0;
      }
    }
    piVar6 = piVar3 + 8;
    piVar5 = piVar2 + 0x81;
    do {
      piVar7 = piVar5 + 1;
      if (*piVar5 != 0) {
        *piVar6 = (1 << (*(uint *)(*piVar5 + 0x10) & 0xff)) + -1;
      }
      cVar17 = piVar7 <= piVar4;
      cVar18 = SBORROW4((int)piVar4,(int)piVar7);
      cVar15 = (int)piVar4 - (int)piVar7 < 0;
      cVar16 = piVar4 == piVar7;
      piVar6 = piVar6 + 1;
      piVar5 = piVar7;
    } while (!(bool)cVar16);
    piVar3[0xf] = -1;
    *(undefined2 *)(piVar3 + 0x10) = 0xffff;
    piVar2[0x23] = (int)piVar3;
    uVar19 = (**(code **)(*piVar2 + 0x90))(piVar9,piVar3);
    lVar20 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar3);
    piVar9 = (int *)uVar19;
    if (piVar9 == (int *)0x0) {
      nl80211_send_scan_start(piVar2,*(undefined4 *)(param_1 + 0x1cc));
      disableIRQinterrupts();
      **(int **)(param_1 + 0x29c) = **(int **)(param_1 + 0x29c) + 1;
      lVar20 = (ulonglong)
               ((uint)(byte)(cVar15 << 4 | cVar16 << 3 | cVar17 << 2 | cVar18 << 1 | in_Q) << 0x1b)
               << 0x20;
    }
    else {
      piVar2[0x23] = 0;
    }
  }
LAB_00017058:
  kfree((int)lVar20,(int)((ulonglong)lVar20 >> 0x20));
  return piVar9;
}



/* FUNCTION cfg80211_wext_giwscan @ 00017224 */

undefined4 * cfg80211_wext_giwscan(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  ulonglong uVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  size_t sVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  size_t sVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  byte *pbVar15;
  int iVar16;
  uint uVar17;
  byte *pbVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  bool bVar22;
  undefined1 auStack_c8 [4];
  undefined4 *local_c4;
  undefined4 *local_c0;
  int local_bc;
  int local_b8;
  uint local_b4;
  ulonglong *local_b0;
  undefined4 *local_ac;
  char *local_a8;
  undefined4 *local_a4;
  byte *pbStack_a0;
  int local_9c;
  int local_98;
  int *local_94;
  int local_90;
  int local_8c;
  undefined4 local_84;
  byte local_80;
  byte bStack_7f;
  undefined1 uStack_7e;
  undefined1 uStack_7d;
  ushort uStack_7c;
  ushort uStack_7a;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 local_68;
  char acStack_5a [54];
  
  local_b4 = *(uint *)(param_1 + 0x30) & 1;
  if (local_b4 == 0) {
    puVar6 = (undefined4 *)0xffffff9c;
  }
  else {
    local_c4 = param_4;
    local_b8 = param_3;
    puVar6 = (undefined4 *)FUN_00016d10(*(undefined4 *)(param_1 + 0xc0));
    if (puVar6 < (undefined4 *)0xfffff001) {
      if ((puVar6[0x23] == 0) && (puVar6[0x24] == 0)) {
        uVar2 = *(ushort *)(local_b8 + 4);
        puVar19 = (undefined4 *)((int)local_c4 + (uint)uVar2);
        *(int *)(((uint)auStack_c8 & 0xffffe000) + 4) =
             *(int *)(((uint)auStack_c8 & 0xffffe000) + 4) + 0x200;
        local_94 = &jiffies;
        local_c0 = puVar6;
        local_ac = puVar6 + 0x1e;
        FUN_00015e7c(puVar6,jiffies + -3000);
        puVar11 = (undefined4 *)puVar6[0x1e];
        if (puVar6 + 0x1e == puVar11) {
          __local_bh_enable_ip(0x175f0,0x200);
          puVar6 = (undefined4 *)0x0;
LAB_00017b32:
          *(short *)(local_b8 + 4) = (short)puVar6;
          return (undefined4 *)0x0;
        }
        if (0x14 < uVar2) {
          local_9c = 0x51eb851f;
          local_98 = -0x2b5b;
          local_90 = -3999;
          local_bc = 500000;
          puVar20 = local_c4;
          do {
            __memzero(&local_84,0x14);
            uVar8 = puVar11[0x1a];
            puVar6 = puVar20 + 5;
            uStack_7a = *(ushort *)(puVar11 + 0x1b);
            uStack_7e = (undefined1)uVar8;
            uStack_7d = (undefined1)((uint)uVar8 >> 8);
            uStack_7c = (ushort)((uint)uVar8 >> 0x10);
            local_84 = CONCAT22(0x8b15,(undefined2)local_84);
            local_80 = 1;
            bStack_7f = 0;
            if (puVar19 <= puVar6) break;
            local_84 = 0x8b150014;
            *puVar20 = 0x8b150014;
            puVar20[1] = CONCAT13(uStack_7d,CONCAT12(uStack_7e,1));
            puVar20[2] = CONCAT22(uStack_7a,uStack_7c);
            puVar20[3] = uStack_78;
            puVar20[4] = uStack_74;
            if ((undefined4 *)0xffffefff < puVar6 && puVar20 != (undefined4 *)0xffffefec) {
LAB_000175f0:
              __local_bh_enable_ip(0x175f0,0x200);
              if (puVar6 == (undefined4 *)0x0) {
                puVar6 = (undefined4 *)-(int)local_c4;
              }
LAB_00017b2c:
              if (-1 < (int)puVar6) goto LAB_00017b32;
              goto LAB_000178b6;
            }
            __memzero(&local_84,0x14);
            puVar21 = puVar20 + 8;
            local_84 = CONCAT22(0x8b05,(undefined2)local_84);
            uVar8 = ieee80211_frequency_to_channel(*(undefined2 *)(puVar11[0x12] + 4));
            local_80 = (byte)uVar8;
            bStack_7f = (byte)((uint)uVar8 >> 8);
            uStack_7e = (undefined1)((uint)uVar8 >> 0x10);
            uStack_7d = (undefined1)((uint)uVar8 >> 0x18);
            uStack_7c = 0;
            if (puVar19 <= puVar21) break;
            local_84 = CONCAT22(local_84._2_2_,0xc);
            puVar20[6] = uVar8;
            puVar20[5] = local_84;
            puVar20[7] = (uint)uStack_7a << 0x10;
            if (puVar6 == puVar21) break;
            puVar6 = puVar21;
            if ((undefined4 *)0xffffefff < puVar21 && puVar20 != (undefined4 *)0xffffefe0) {
LAB_00017b86:
              uStack_7c = 0;
              goto LAB_000175f0;
            }
            __memzero(&local_84,0x14,&uStack_78);
            puVar21 = local_c0;
            puVar6 = puVar20 + 0xb;
            uVar2 = *(ushort *)(puVar11[0x12] + 4);
            local_84 = CONCAT22(0x8b05,(undefined2)local_84);
            uStack_7c = 6;
            local_80 = (byte)uVar2;
            bStack_7f = (byte)(uVar2 >> 8);
            uStack_7e = 0;
            uStack_7d = 0;
            if (puVar19 <= puVar6) break;
            local_84 = 0x8b05000c;
            puVar9 = &uStack_78;
            puVar20[8] = 0x8b05000c;
            puVar20[9] = (uint)uVar2;
            puVar20[10] = CONCAT22(uStack_7a,6);
            if ((undefined4 *)0xffffefff < puVar6 && puVar20 != (undefined4 *)0xffffefd4)
            goto LAB_000175f0;
            if (local_c0[0x5f] != 0) {
              __memzero(&local_84,0x14,puVar9);
              local_84 = CONCAT22(0x8c01,(undefined2)local_84);
              uStack_7d = 0x43;
              if (puVar21[0x5f] == 1) {
                iVar16 = puVar11[0x18];
                uStack_7d = 0x4b;
                bStack_7f = (char)((longlong)local_9c * (longlong)iVar16 >> 0x25) -
                            (char)(iVar16 >> 0x1f);
                if (iVar16 < local_98) {
                  local_80 = 0;
                }
                else if (iVar16 < local_90) {
                  local_80 = bStack_7f + 0x6e;
                }
                else {
                  local_80 = 0x46;
                }
              }
              else if (puVar21[0x5f] == 2) {
                bStack_7f = *(byte *)(puVar11 + 0x18);
                local_80 = bStack_7f;
              }
              puVar6 = puVar20 + 0xd;
              if (puVar19 <= puVar6) break;
              local_84 = 0x8c010008;
              puVar9 = (undefined4 *)0x8c010008;
              puVar20[0xb] = 0x8c010008;
              puVar20[0xc] = CONCAT13(uStack_7d,CONCAT12(uStack_7e,CONCAT11(bStack_7f,local_80)));
              if ((undefined4 *)0xffffefff < puVar6 && puVar20 != (undefined4 *)0xffffefcc)
              goto LAB_000175f0;
            }
            __memzero(&local_84,0x14,puVar9);
            puVar20 = puVar6 + 2;
            uVar17 = 0;
            local_84 = CONCAT22(0x8b2b,(undefined2)local_84);
            if ((*(ushort *)((int)puVar11 + 0x66) & 0x10) == 0) {
              uStack_7a = 0x8000;
            }
            else {
              uStack_7a = 0x800;
            }
            uStack_7c = 0;
            if (puVar19 <= puVar20) break;
            local_84 = 0x8b2b0008;
            bVar22 = puVar6 != (undefined4 *)0xffffeff8;
            *puVar6 = 0x8b2b0008;
            puVar6[1] = (uint)uStack_7a << 0x10;
            puVar6 = puVar20;
            if ((undefined4 *)0xffffefff < puVar20 && bVar22) goto LAB_00017b86;
            local_b0 = (ulonglong *)puVar11[0x14];
            pbVar15 = (byte *)((int)local_b0 + 0x15);
            iVar16 = (int)local_b0[2];
            if (iVar16 < 2) {
              if ((*(ushort *)((int)puVar11 + 0x66) & 3) != 0) {
                __memzero(&local_84,0x14);
                local_84 = CONCAT22(0x8b07,(undefined2)local_84);
LAB_00017ada:
                if ((int)((uint)*(ushort *)((int)puVar11 + 0x66) << 0x1f) < 0) {
                  local_80 = 3;
                }
                else {
                  local_80 = 1;
                }
                goto LAB_00017922;
              }
LAB_00017944:
              __memzero(&local_84,0x14);
              local_84 = CONCAT22(0x8c02,(undefined2)local_84);
              sprintf(acStack_5a,"tsf=%016llx",*local_b0);
              sVar10 = strlen(acStack_5a);
              uStack_7c = (ushort)sVar10;
              puVar6 = (undefined4 *)(sVar10 + 8 + (int)puVar20);
              if (puVar6 < puVar19) {
                local_84 = CONCAT22(local_84._2_2_,uStack_7c + 8);
                *puVar20 = local_84;
                puVar20[1] = CONCAT22(uStack_7a,uStack_7c);
                if (sVar10 != 0) {
                  memcpy(puVar20 + 2,acStack_5a,sVar10);
                }
                if ((undefined4 *)0xfffff000 < puVar6) goto LAB_00017b9a;
                __memzero(&local_84,0x14);
                local_84 = CONCAT22(0x8c02,(undefined2)local_84);
                uVar17 = jiffies_to_msecs(*local_94 - puVar11[10]);
                sprintf(acStack_5a," Last beacon: %ums ago",uVar17);
                sVar10 = strlen(acStack_5a);
                uStack_7c = (ushort)sVar10;
                puVar20 = (undefined4 *)(sVar10 + 8 + (int)puVar6);
                if (puVar20 < puVar19) {
                  local_84 = CONCAT22(local_84._2_2_,uStack_7c + 8);
                  *puVar6 = local_84;
                  puVar6[1] = CONCAT22(uStack_7a,uStack_7c);
                  if (sVar10 != 0) {
                    memcpy(puVar6 + 2,acStack_5a,sVar10);
                  }
                  if (puVar20 < (undefined4 *)0xfffff001) {
                    if (local_b0 != (ulonglong *)0x0) {
                      uVar4 = local_b0[2];
                      pbVar18 = pbVar15;
                      while (uVar17 = (int)(pbVar15 + (int)uVar4) - (int)pbVar18,
                            0x400 < (int)uVar17) {
                        pbVar5 = pbVar18 + pbVar18[1] + 2;
                        do {
                          pbVar14 = pbVar5;
                          pbVar5 = pbVar14 + pbVar14[1] + 2;
                        } while ((int)(pbVar14 + pbVar14[1] + 2) - (int)pbVar18 < 0x400);
                        __memzero(&local_70,0x14);
                        uVar17 = (int)pbVar14 - (int)pbVar18 & 0xffff;
                        puVar6 = (undefined4 *)(uVar17 + 8 + (int)puVar20);
                        local_70 = CONCAT22(0x8c05,(undefined2)local_70);
                        sVar3 = (short)((int)pbVar14 - (int)pbVar18);
                        local_68 = CONCAT22(local_68._2_2_,sVar3);
                        if (puVar19 <= puVar6) goto LAB_000175ea;
                        local_70 = CONCAT22(0x8c05,sVar3 + 8);
                        *puVar20 = local_70;
                        puVar20[1] = local_68;
                        if (pbVar18 != (byte *)0x0 && uVar17 != 0) {
                          memcpy(puVar20 + 2,pbVar18,uVar17);
                        }
                        if ((undefined4 *)0xfffff000 < puVar6) goto LAB_00017b9a;
                        puVar20 = puVar6;
                        pbVar18 = pbVar14;
                      }
                      if (pbVar18 < pbVar15 + (int)uVar4) {
                        __memzero(&local_70,0x14);
                        uVar12 = uVar17 & 0xffff;
                        puVar6 = (undefined4 *)(uVar12 + 8 + (int)puVar20);
                        local_68 = CONCAT22(local_68._2_2_,(short)uVar17);
                        local_70 = CONCAT22(0x8c05,(undefined2)local_70);
                        if (puVar19 <= puVar6) goto LAB_000175ea;
                        local_70 = CONCAT22(0x8c05,(short)uVar17 + 8);
                        *puVar20 = local_70;
                        puVar20[1] = local_68;
                        if (pbVar18 != (byte *)0x0 && uVar12 != 0) {
                          memcpy(puVar20 + 2,pbVar18,uVar12);
                        }
                        puVar20 = puVar6;
                      }
                      else {
                      }
                    }
                  }
                  goto LAB_0001788a;
                }
              }
LAB_000175ea:
              puVar20 = (undefined4 *)0xfffffff9;
LAB_000175ee:
              puVar6 = puVar20;
              goto LAB_000175f0;
            }
            local_a8 = "Mesh Network Path Selection Protocol ID: 0x%02X";
            local_a4 = puVar11;
            pbStack_a0 = pbVar15;
            do {
              uVar12 = (uint)pbVar15[1];
              if (iVar16 + -2 < (int)uVar12) break;
              bVar1 = *pbVar15;
              if (bVar1 == 0x71) {
                if (uVar12 == 7) {
                  __memzero(&local_84,0x14);
                  local_84 = CONCAT22(0x8c02,(undefined2)local_84);
                  sprintf(acStack_5a,local_a8,(uint)pbVar15[2]);
                  sVar10 = strlen(acStack_5a);
                  uStack_7c = (ushort)sVar10;
                  puVar6 = (undefined4 *)(sVar10 + 8 + (int)puVar20);
                  if (puVar19 <= puVar6) goto LAB_000175ea;
                  local_84 = CONCAT22(local_84._2_2_,uStack_7c + 8);
                  *puVar20 = local_84;
                  puVar20[1] = CONCAT22(uStack_7a,uStack_7c);
                  if (sVar10 != 0) {
                    memcpy(puVar20 + 2,acStack_5a,sVar10);
                  }
                  if ((undefined4 *)0xfffff000 < puVar6) goto LAB_00017b80;
                  sprintf(acStack_5a,"Path Selection Metric ID: 0x%02X",(uint)pbVar15[3]);
                  sVar10 = strlen(acStack_5a);
                  uStack_7c = (ushort)sVar10;
                  puVar11 = (undefined4 *)(sVar10 + 8 + (int)puVar6);
                  if (puVar19 <= puVar11) goto LAB_000175ea;
                  local_84 = CONCAT22(local_84._2_2_,uStack_7c + 8);
                  *puVar6 = local_84;
                  puVar6[1] = CONCAT22(uStack_7a,uStack_7c);
                  if (sVar10 != 0) {
                    memcpy(puVar6 + 2,acStack_5a,sVar10);
                  }
                  puVar20 = puVar11;
                  if (puVar11 < (undefined4 *)0xfffff001) {
                    sprintf(acStack_5a,"Congestion Control Mode ID: 0x%02X",(uint)pbVar15[4]);
                    sVar10 = strlen(acStack_5a);
                    uStack_7c = (ushort)sVar10;
                    puVar20 = (undefined4 *)((int)puVar11 + sVar10 + 8);
                    if (puVar19 <= puVar20) goto LAB_000175ea;
                    local_84 = CONCAT22(local_84._2_2_,uStack_7c + 8);
                    *puVar11 = local_84;
                    puVar11[1] = CONCAT22(uStack_7a,uStack_7c);
                    if (sVar10 != 0) {
                      memcpy(puVar11 + 2,acStack_5a,sVar10);
                    }
                    if (puVar20 < (undefined4 *)0xfffff001) {
                      sprintf(acStack_5a,"Synchronization ID: 0x%02X",(uint)pbVar15[5]);
                      sVar7 = strlen(acStack_5a);
                      iVar13 = sVar7 + 8;
                      uStack_7c = (ushort)sVar7;
                      puVar6 = (undefined4 *)((int)puVar20 + iVar13);
                      if (puVar19 <= puVar6) goto LAB_000175ea;
                      local_84 = CONCAT22(local_84._2_2_,uStack_7c + 8);
                      *(undefined4 *)((int)puVar11 + sVar10 + 8) = local_84;
                      puVar20[1] = CONCAT22(uStack_7a,uStack_7c);
                      local_8c = iVar13;
                      if (sVar7 != 0) {
                        memcpy(puVar20 + 2,acStack_5a,sVar7);
                      }
                      if ((undefined4 *)0xfffff000 < puVar6) {
LAB_00017b80:
                        puVar11 = local_a4;
                        puVar20 = puVar6;
                        goto LAB_0001788a;
                      }
                      sprintf(acStack_5a,"Authentication ID: 0x%02X",(uint)pbVar15[6]);
                      sVar10 = strlen(acStack_5a);
                      uStack_7c = (ushort)sVar10;
                      puVar11 = (undefined4 *)(sVar10 + 8 + (int)puVar6);
                      if (puVar19 <= puVar11) goto LAB_000175ea;
                      local_84 = CONCAT22(local_84._2_2_,uStack_7c + 8);
                      *(undefined4 *)((int)puVar20 + local_8c) = local_84;
                      puVar6[1] = CONCAT22(uStack_7a,uStack_7c);
                      if (sVar10 != 0) {
                        memcpy(puVar6 + 2,acStack_5a,sVar10);
                      }
                      puVar20 = puVar11;
                      if (puVar11 < (undefined4 *)0xfffff001) {
                        sprintf(acStack_5a,"Formation Info: 0x%02X",(uint)pbVar15[7]);
                        sVar10 = strlen(acStack_5a);
                        uStack_7c = (ushort)sVar10;
                        puVar6 = (undefined4 *)((int)puVar11 + sVar10 + 8);
                        if (puVar19 <= puVar6) goto LAB_000175ea;
                        local_84 = CONCAT22(local_84._2_2_,uStack_7c + 8);
                        *puVar11 = local_84;
                        puVar11[1] = CONCAT22(uStack_7a,uStack_7c);
                        if (sVar10 != 0) {
                          memcpy(puVar11 + 2,acStack_5a,sVar10);
                        }
                        if ((undefined4 *)0xfffff000 < puVar6) goto LAB_00017b80;
                        sprintf(acStack_5a,"Capabilities: 0x%02X",(uint)pbVar15[8]);
                        sVar7 = strlen(acStack_5a);
                        uStack_7c = (ushort)sVar7;
                        puVar20 = (undefined4 *)(sVar7 + 8 + (int)puVar6);
                        if (puVar19 <= puVar20) goto LAB_000175ea;
                        local_84 = CONCAT22(local_84._2_2_,uStack_7c + 8);
                        *(undefined4 *)((int)puVar11 + sVar10 + 8) = local_84;
                        puVar6[1] = CONCAT22(uStack_7a,uStack_7c);
                        if (sVar7 != 0) {
                          memcpy(puVar6 + 2,acStack_5a,sVar7);
                        }
                        if (puVar20 < (undefined4 *)0xfffff001) {
                          uVar12 = (uint)pbVar15[1];
                          uVar17 = local_b4;
                          goto LAB_000174fc;
                        }
                      }
                    }
                  }
                  puVar11 = local_a4;
                  goto LAB_0001788a;
                }
                uVar17 = local_b4;
              }
              else if (bVar1 < 0x72) {
                if ((bVar1 == 1) || (bVar1 == 0x32)) {
                  __memzero(&local_84,0x14);
                  local_84 = CONCAT22(0x8b21,(undefined2)local_84);
                  puVar6 = puVar20 + 1;
                  uStack_7c = 0;
                  uVar12 = 0;
                  if (pbVar15[1] != 0) {
                    puVar6 = puVar20 + 3;
                    iVar13 = local_bc * (pbVar15[2] & 0x7f);
                    local_80 = (byte)iVar13;
                    bStack_7f = (byte)((uint)iVar13 >> 8);
                    uStack_7e = (undefined1)((uint)iVar13 >> 0x10);
                    uStack_7d = (undefined1)((uint)iVar13 >> 0x18);
                    if (puVar19 <= puVar6) goto LAB_000175ea;
                    pbVar18 = pbVar15 + 2;
                    while( true ) {
                      local_84 = CONCAT22(local_84._2_2_,(short)puVar6 - (short)puVar20);
                      puVar6[-2] = CONCAT13(uStack_7d,
                                            CONCAT12(uStack_7e,CONCAT11(bStack_7f,local_80)));
                      puVar6[-1] = (uint)uStack_7a << 0x10;
                      *puVar20 = local_84;
                      uVar12 = (uint)pbVar15[1];
                      if ((int)uVar12 <= (int)(pbVar18 + ~(uint)pbVar15)) break;
                      pbVar18 = pbVar18 + 1;
                      puVar6 = puVar6 + 2;
                      iVar13 = local_bc * (*pbVar18 & 0x7f);
                      local_80 = (byte)iVar13;
                      bStack_7f = (byte)((uint)iVar13 >> 8);
                      uStack_7e = (undefined1)((uint)iVar13 >> 0x10);
                      uStack_7d = (undefined1)((uint)iVar13 >> 0x18);
                      if (puVar19 <= puVar6) goto LAB_000175ea;
                    }
                  }
                  puVar20 = puVar6;
                }
                else if (bVar1 == 0) {
                  __memzero(&local_84,0x14);
                  local_84 = CONCAT22(0x8b1b,(undefined2)local_84);
                  bVar1 = pbVar15[1];
                  sVar10 = (size_t)bVar1;
                  uStack_7a = 1;
                  puVar6 = (undefined4 *)(sVar10 + 8 + (int)puVar20);
                  uStack_7c = (ushort)bVar1;
                  if (puVar6 < puVar19) {
                    local_84 = CONCAT22(0x8b1b,bVar1 + 8);
                    *puVar20 = local_84;
                    puVar20[1] = CONCAT22(1,uStack_7c);
                    if (bVar1 != 0 && pbVar15 != (byte *)0xfffffffe) goto LAB_00017566;
                    goto LAB_000174ee;
                  }
                  goto LAB_000175ea;
                }
              }
              else if (bVar1 == 0x72) {
                __memzero(&local_84,0x14);
                local_84 = CONCAT22(0x8b1b,(undefined2)local_84);
                bVar1 = pbVar15[1];
                sVar10 = (size_t)bVar1;
                uStack_7a = 1;
                puVar6 = (undefined4 *)(sVar10 + 8 + (int)puVar20);
                uStack_7c = (ushort)bVar1;
                if (puVar19 <= puVar6) goto LAB_000175ea;
                local_84 = CONCAT22(0x8b1b,bVar1 + 8);
                *puVar20 = local_84;
                puVar20[1] = CONCAT22(1,uStack_7c);
                if (pbVar15 != (byte *)0xfffffffe && bVar1 != 0) {
LAB_00017566:
                  uStack_7a = 1;
                  memcpy(puVar20 + 2,pbVar15 + 2,sVar10);
                }
LAB_000174ee:
                if ((undefined4 *)0xfffff000 < puVar6) goto LAB_00017b80;
                uVar12 = (uint)pbVar15[1];
                puVar20 = puVar6;
              }
LAB_000174fc:
              iVar16 = (iVar16 - uVar12) + -2;
              pbVar15 = pbVar15 + uVar12 + 2;
            } while (1 < iVar16);
            pbVar15 = pbStack_a0;
            puVar11 = local_a4;
            if ((*(ushort *)((int)local_a4 + 0x66) & 3) == 0) {
              if (uVar17 == 0) goto LAB_00017944;
              __memzero(&local_84,0x14);
              local_84 = CONCAT22(0x8b07,(undefined2)local_84);
            }
            else {
              __memzero(&local_84,0x14);
              local_84 = CONCAT22(0x8b07,(undefined2)local_84);
              if (uVar17 == 0) goto LAB_00017ada;
            }
            local_80 = 7;
LAB_00017922:
            uStack_7d = 0;
            uStack_7e = 0;
            bStack_7f = 0;
            puVar6 = puVar20 + 2;
            if (puVar19 <= puVar6) goto LAB_000175ea;
            local_84 = CONCAT22(local_84._2_2_,8);
            bVar22 = puVar20 == (undefined4 *)0xffffeff8;
            *puVar20 = local_84;
            puVar20[1] = (uint)local_80;
            puVar20 = puVar6;
            if (puVar6 < (undefined4 *)0xfffff000 || bVar22) goto LAB_00017944;
LAB_00017b9a:
            puVar20 = puVar6;
LAB_0001788a:
            if ((undefined4 *)0xfffff000 < puVar20) goto LAB_000175ee;
            puVar11 = (undefined4 *)*puVar11;
            if (local_ac == puVar11) {
              puVar6 = (undefined4 *)((int)puVar20 - (int)local_c4);
              __local_bh_enable_ip(0x175f0,0x200);
              goto LAB_00017b2c;
            }
          } while (0x14 < (uint)((int)puVar19 - (int)puVar20));
        }
        __local_bh_enable_ip(0x175f0,0x200);
        puVar6 = (undefined4 *)0xfffffff9;
LAB_000178b6:
        *(undefined2 *)(local_b8 + 4) = 0;
      }
      else {
        puVar6 = (undefined4 *)0xfffffff5;
      }
    }
  }
  return puVar6;
}



/* FUNCTION nl80211_set_wds_peer @ 00017ba4 */

undefined4 nl80211_set_wds_peer(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  
  iVar2 = *(int *)(param_2 + 0x1c);
  iVar3 = *(int *)(*(int *)(param_2 + 0x14) + 0x18);
  if (iVar3 == 0) {
    return 0xffffffea;
  }
  if (*(int *)(iVar2 + 0x30) << 0x1f < 0) {
    return 0xfffffff0;
  }
  pcVar4 = *(code **)(**(int **)(param_2 + 0x18) + 0xcc);
  if ((pcVar4 == (code *)0x0) || (*(int *)(*(int *)(iVar2 + 0x1cc) + 4) != 5)) {
    return 0xffffffa1;
  }
  uVar1 = (*pcVar4)(*(int **)(param_2 + 0x18) + 0x50,iVar2,iVar3 + 4);
  return uVar1;
}



/* FUNCTION nl80211_del_interface @ 00017be8 */

undefined4 nl80211_del_interface(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(param_2 + 0x18);
  if (*(code **)(*piVar1 + 0x10) == (code *)0x0) {
    return 0xffffffa1;
  }
  if (*(int *)(*(int *)(param_2 + 0x1c) + 0x10) == 0) {
    *(undefined4 *)(param_2 + 0x1c) = 0;
    uVar2 = (**(code **)(*piVar1 + 0x10))(piVar1 + 0x50);
    return uVar2;
  }
  uVar2 = (**(code **)(*piVar1 + 0x10))(piVar1 + 0x50);
  return uVar2;
}



/* FUNCTION nl80211_set_noack_map @ 00017c18 */

undefined4 nl80211_set_noack_map(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  
  iVar2 = *(int *)(*(int *)(param_2 + 0x14) + 0x254);
  if (iVar2 == 0) {
    return 0xffffffea;
  }
  pcVar3 = *(code **)(**(int **)(param_2 + 0x18) + 0x130);
  if (pcVar3 == (code *)0x0) {
    return 0xffffffa1;
  }
  uVar1 = (*pcVar3)(*(int **)(param_2 + 0x18) + 0x50,*(undefined4 *)(param_2 + 0x1c),
                    *(undefined2 *)(iVar2 + 4));
  return uVar1;
}



/* FUNCTION cfg80211_check_station_change @ 00017c44 */

uint cfg80211_check_station_change(int param_1,int *param_2,uint param_3)

{
  uint uVar1;
  
  if (param_2[5] == -1) {
    if (param_2[0x13] != -1 && param_3 != 1) {
      return 0xffffffea;
    }
    if ((short)param_2[6] != 0) {
      if (param_2[3] << 0x19 < 0) {
        if (param_3 < 7) {
          if (param_3 < 5) goto LAB_00017c4e;
          goto LAB_00017c6c;
        }
        goto LAB_00017cde;
      }
      goto joined_r0x00017cb4;
    }
    if (6 < param_3) {
LAB_00017cde:
      if (1 < param_3 - 7) goto LAB_00017c4e;
      if ((param_2[2] & 0xffffffcdU) != 0) {
        return 0xffffffea;
      }
      goto LAB_00017c66;
    }
    if (param_3 < 5) goto LAB_00017c4e;
    if (-1 < param_2[3] << 0x19) {
      return 0xffffffea;
    }
  }
  else {
joined_r0x00017cb4:
    if (param_3 != 1) {
      return 0xffffffea;
    }
LAB_00017c4e:
    if (*(char *)((int)param_2 + 0x1d) != '\0') {
      return 0xffffffea;
    }
    if (param_2[0xb] != 0) {
      return 0xffffffea;
    }
    if (param_2[4] << 0x1d < 0) {
      return 0xffffffea;
    }
    if (param_3 - 5 < 2) goto LAB_00017c74;
LAB_00017c66:
    if (param_2[3] << 0x19 < 0) {
      return 0xffffffea;
    }
  }
LAB_00017c6c:
  param_2[2] = param_2[2] & 0xffffffbf;
LAB_00017c74:
  if (((param_3 & 0xfffffffb) == 1) ||
     (((((param_2[4] & 3U) == 0 && (*param_2 == 0)) && (param_2[0xd] == 0)) &&
      ((param_2[8] == 0 && (param_2[9] == 0)))))) {
    if (param_3 < 2) {
      if ((param_2[2] & 0xffffff41U) == 0) {
        if (*(int *)(param_1 + 0x2c) << 0x10 < 0) {
          return 0;
        }
        if ((param_2[2] & 0xa0U) == 0) {
          return 0;
        }
      }
    }
    else if (param_2[1] == 0) {
      switch(param_3) {
      case 2:
        if ((param_2[2] & 2U) == 0) {
          uVar1 = 0xffffffa1;
        }
        else {
          uVar1 = 0;
        }
        return uVar1;
      case 3:
      case 4:
        if ((param_2[2] & 0xfffffffdU) == 0) {
          return 0;
        }
        break;
      case 5:
        if ((param_2[2] & 0xfffffff5U) == 0) {
          if ((param_2[3] & 2U) == 0) {
            return 0;
          }
          if (*param_2 != 0) {
            return 0;
          }
        }
        break;
      case 6:
        break;
      case 7:
        if ((param_2[4] & 4U) == 0) {
          return 0;
        }
        break;
      case 8:
        if ((*(byte *)((int)param_2 + 0x1d) & 0xfd) == 0) {
          return *(byte *)((int)param_2 + 0x1d) & 0xfd;
        }
        break;
      default:
        return 0;
      }
    }
  }
  return 0xffffffea;
}



/* FUNCTION FUN_00017d5c @ 00017d5c */

undefined4 FUN_00017d5c(int param_1,int param_2)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (*(int *)(iVar1 + 0x2f4) != 0) {
    *(int *)(param_2 + 0x3c) = *(int *)(iVar1 + 0x2f4) + 4;
    uVar3 = (uint)**(ushort **)(*(int *)(param_1 + 0x14) + 0x2f4);
    uVar4 = uVar3 - 4;
    *(char *)(param_2 + 0x40) = (char)uVar4;
    if ((uVar4 & 0xff) < 2) {
      return 0xffffffea;
    }
    if ((int)(uVar3 << 0x1f) < 0) {
      return 0xffffffea;
    }
    iVar1 = *(int *)(param_1 + 0x14);
  }
  if (*(int *)(iVar1 + 0x2f8) != 0) {
    *(int *)(param_2 + 0x44) = *(int *)(iVar1 + 0x2f8) + 4;
    uVar2 = **(short **)(*(int *)(param_1 + 0x14) + 0x2f8) - 4;
    *(char *)(param_2 + 0x48) = (char)uVar2;
    if (0xfb < ((uVar2 & 0xff) - 2 & 0xff)) {
      return 0xffffffea;
    }
  }
  return 0;
}



/* FUNCTION nl80211_set_mpath @ 00017db0 */

undefined4 nl80211_set_mpath(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  
  iVar2 = *(int *)(*(int *)(param_2 + 0x14) + 0x18);
  if ((iVar2 == 0) || (iVar3 = *(int *)(*(int *)(param_2 + 0x14) + 0x68), iVar3 == 0)) {
    return 0xffffffea;
  }
  pcVar4 = *(code **)(**(int **)(param_2 + 0x18) + 0x54);
  if ((pcVar4 == (code *)0x0) || (*(int *)(*(int *)(*(int *)(param_2 + 0x1c) + 0x1cc) + 4) != 7)) {
    return 0xffffffa1;
  }
  uVar1 = (*pcVar4)(*(int **)(param_2 + 0x18) + 0x50,*(int *)(param_2 + 0x1c),iVar2 + 4,iVar3 + 4,
                    param_4);
  return uVar1;
}



/* FUNCTION nl80211_new_mpath @ 00017de8 */

undefined4 nl80211_new_mpath(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  
  iVar2 = *(int *)(*(int *)(param_2 + 0x14) + 0x18);
  if ((iVar2 == 0) || (iVar3 = *(int *)(*(int *)(param_2 + 0x14) + 0x68), iVar3 == 0)) {
    return 0xffffffea;
  }
  pcVar4 = *(code **)(**(int **)(param_2 + 0x18) + 0x4c);
  if ((pcVar4 == (code *)0x0) || (*(int *)(*(int *)(*(int *)(param_2 + 0x1c) + 0x1cc) + 4) != 7)) {
    return 0xffffffa1;
  }
  uVar1 = (*pcVar4)(*(int **)(param_2 + 0x18) + 0x50,*(int *)(param_2 + 0x1c),iVar2 + 4,iVar3 + 4,
                    param_4);
  return uVar1;
}



/* FUNCTION nl80211_del_mpath @ 00017e20 */

undefined4 nl80211_del_mpath(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  
  iVar2 = *(int *)(*(int *)(param_2 + 0x14) + 0x18);
  if (iVar2 != 0) {
    iVar2 = iVar2 + 4;
  }
  pcVar3 = *(code **)(**(int **)(param_2 + 0x18) + 0x50);
  if (pcVar3 == (code *)0x0) {
    return 0xffffffa1;
  }
  if (*(int *)(*(int *)(*(int *)(param_2 + 0x1c) + 0x1cc) + 4) == 7) {
    uVar1 = (*pcVar3)(*(int **)(param_2 + 0x18) + 0x50,*(int *)(param_2 + 0x1c),iVar2);
    return uVar1;
  }
  return 0xffffffa1;
}



/* FUNCTION FUN_00017e54 @ 00017e54 */

int FUN_00017e54(ushort *param_1)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  
  iVar4 = *param_1 - 4;
  if (iVar4 < 4) {
    return 0;
  }
  iVar5 = *param_1 + 8;
  puVar3 = param_1 + 6;
  do {
    uVar2 = (uint)puVar3[-4];
    iVar1 = iVar5 - (int)puVar3;
    if (uVar2 < 4) break;
    puVar3 = puVar3 + 4;
    if ((int)param_1 + iVar1 < (int)uVar2) break;
    if (uVar2 != 8) {
      return 0;
    }
  } while (3 < (int)param_1 + (iVar5 - (int)puVar3));
  iVar1 = 0;
  puVar3 = param_1 + 2;
  iVar5 = iVar4;
  do {
    uVar2 = (uint)*puVar3;
    if (uVar2 < 4) {
      return iVar1;
    }
    if (iVar5 < (int)uVar2) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
    iVar6 = iVar4;
    puVar8 = param_1 + 2;
    do {
      uVar7 = (uint)*puVar8;
      if ((uVar7 < 4) || (iVar6 < (int)uVar7)) break;
      if ((puVar3 != puVar8) && (*(int *)(puVar8 + 2) == *(int *)(puVar3 + 2))) {
        return 0;
      }
      uVar7 = uVar7 + 3 & 0xfffffffc;
      iVar6 = iVar6 - uVar7;
      puVar8 = (ushort *)((int)puVar8 + uVar7);
    } while (3 < iVar6);
    uVar2 = uVar2 + 3 & 0xfffffffc;
    iVar5 = iVar5 - uVar2;
    puVar3 = (ushort *)((int)puVar3 + uVar2);
    if (iVar5 < 4) {
      return iVar1;
    }
  } while( true );
}



/* FUNCTION nl80211_abort_scan @ 00017eec */

undefined4 nl80211_abort_scan(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_2 + 0x18);
  if (*(code **)(*piVar1 + 0x94) == (code *)0x0) {
    return 0xffffffa1;
  }
  if (piVar1[0x24] != 0) {
    return 0;
  }
  if (piVar1[0x23] == 0) {
    return 0xfffffffe;
  }
  (**(code **)(*piVar1 + 0x94))(piVar1 + 0x50,*(undefined4 *)(param_2 + 0x1c));
  return 0;
}



/* FUNCTION FUN_00017f20 @ 00017f20 */

undefined4 FUN_00017f20(int param_1,int param_2,uint param_3)

{
  ushort *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  iVar6 = 0;
  uVar2 = 0;
  piVar7 = (int *)(param_1 + 0x204);
  do {
    iVar3 = *piVar7;
    if ((iVar3 != 0) && (0 < *(int *)(iVar3 + 0x10))) {
      iVar5 = *(int *)(iVar3 + 4);
      iVar4 = 0;
      do {
        puVar1 = (ushort *)(iVar5 + 4);
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 0xc;
        if (*puVar1 == param_3) {
          uVar2 = 1;
          *(int *)(param_2 + iVar6 * 4) = iVar4;
          break;
        }
      } while (*(int *)(iVar3 + 0x10) != iVar4);
    }
    iVar6 = iVar6 + 1;
    piVar7 = piVar7 + 1;
    if (iVar6 == 3) {
      return uVar2;
    }
  } while( true );
}



/* FUNCTION nl80211_flush_pmksa @ 00017f5c */

undefined4 nl80211_flush_pmksa(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  
  iVar2 = *(int *)(*(int *)(*(int *)(param_2 + 0x1c) + 0x1cc) + 4);
  if ((iVar2 == 2 || iVar2 == 8) &&
     (pcVar3 = *(code **)(**(int **)(param_2 + 0x18) + 0xec), pcVar3 != (code *)0x0)) {
    uVar1 = (*pcVar3)(*(int **)(param_2 + 0x18) + 0x50);
    return uVar1;
  }
  return 0xffffffa1;
}



/* FUNCTION nl80211_tdls_mgmt @ 00017f88 */

undefined4 nl80211_tdls_mgmt(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  ushort *puVar4;
  
  piVar1 = *(int **)(param_2 + 0x18);
  if (-1 < piVar1[0x59] << 0x10) {
    return 0xffffffa1;
  }
  if (*(code **)(*piVar1 + 0x124) == (code *)0x0) {
    uVar3 = 0xffffffa1;
  }
  else {
    iVar2 = *(int *)(param_2 + 0x14);
    if ((((*(int *)(iVar2 + 0x220) == 0) || (*(int *)(iVar2 + 0x120) == 0)) ||
        (*(int *)(iVar2 + 0x224) == 0)) ||
       ((puVar4 = *(ushort **)(iVar2 + 0xa8), puVar4 == (ushort *)0x0 ||
        (*(int *)(iVar2 + 0x18) == 0)))) {
      uVar3 = 0xffffffea;
    }
    else {
      uVar3 = 0;
      if (*(int *)(iVar2 + 0x32c) != 0) {
        uVar3 = *(undefined4 *)(*(int *)(iVar2 + 0x32c) + 4);
      }
      uVar3 = (**(code **)(*piVar1 + 0x124))
                        (piVar1 + 0x50,*(undefined4 *)(param_2 + 0x1c),*(int *)(iVar2 + 0x18) + 4,
                         *(undefined1 *)(*(int *)(iVar2 + 0x220) + 4),
                         *(undefined1 *)(*(int *)(iVar2 + 0x224) + 4),
                         *(undefined2 *)(*(int *)(iVar2 + 0x120) + 4),uVar3,
                         *(int *)(iVar2 + 0x33c) != 0,puVar4 + 2,*puVar4 - 4);
    }
  }
  return uVar3;
}



/* FUNCTION nl80211_tdls_oper @ 00018028 */

undefined4 nl80211_tdls_oper(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = *(int **)(param_2 + 0x18);
  if ((-1 < piVar1[0x59] << 0x10) || (*(code **)(*piVar1 + 0x128) == (code *)0x0)) {
    return 0xffffffa1;
  }
  iVar4 = *(int *)(*(int *)(param_2 + 0x14) + 0x228);
  if ((iVar4 == 0) || (iVar3 = *(int *)(*(int *)(param_2 + 0x14) + 0x18), iVar3 == 0)) {
    return 0xffffffea;
  }
  uVar2 = (**(code **)(*piVar1 + 0x128))
                    (piVar1 + 0x50,*(undefined4 *)(param_2 + 0x1c),iVar3 + 4,
                     *(undefined1 *)(iVar4 + 4),param_4);
  return uVar2;
}



/* FUNCTION nl80211_set_power_save @ 00018064 */

int nl80211_set_power_save(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  
  iVar2 = *(int *)(*(int *)(param_2 + 0x14) + 0x174);
  if (iVar2 == 0) {
    return -0x16;
  }
  uVar3 = *(uint *)(iVar2 + 4);
  if (1 < (uVar3 & 0xff)) {
    return -0x16;
  }
  iVar2 = *(int *)(*(int *)(param_2 + 0x1c) + 0x1cc);
  pcVar4 = *(code **)(**(int **)(param_2 + 0x18) + 0x100);
  if (pcVar4 == (code *)0x0) {
    return -0x5f;
  }
  uVar3 = uVar3 & 1;
  if (*(byte *)(iVar2 + 0xb2) == uVar3) {
    iVar1 = 0;
  }
  else {
    iVar1 = (*pcVar4)(*(int **)(param_2 + 0x18) + 0x50,*(int *)(param_2 + 0x1c),uVar3,
                      *(undefined4 *)(iVar2 + 0xb4));
    if (iVar1 == 0) {
      *(char *)(iVar2 + 0xb2) = (char)uVar3;
    }
  }
  return iVar1;
}



/* FUNCTION nl80211_register_unexpected_frame @ 000180bc */

undefined4 nl80211_register_unexpected_frame(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_2 + 0x1c) + 0x1cc);
  if (*(int *)(iVar1 + 4) != 3 && *(int *)(iVar1 + 4) != 9) {
    return 0xffffffea;
  }
  if (*(int *)(iVar1 + 0xbc) == 0) {
    *(undefined4 *)(iVar1 + 0xbc) = *(undefined4 *)(param_2 + 4);
    return 0;
  }
  return 0xfffffff0;
}



/* FUNCTION nl80211_start_p2p_device @ 000180e8 */

int nl80211_start_p2p_device(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_2 + 0x18);
  iVar3 = *(int *)(param_2 + 0x1c);
  pcVar2 = *(code **)(*piVar4 + 0x138);
  if ((pcVar2 == (code *)0x0) || (*(int *)(iVar3 + 4) != 10)) {
    return -0x5f;
  }
  iVar1 = 0;
  if ((*(char *)(iVar3 + 0x2d) == '\0') &&
     (iVar1 = (*pcVar2)(piVar4 + 0x50,iVar3,0,pcVar2,param_4), iVar1 == 0)) {
    *(undefined1 *)(iVar3 + 0x2d) = 1;
    piVar4[0x11] = piVar4[0x11] + 1;
  }
  return iVar1;
}



/* FUNCTION nl80211_start_nan @ 00018124 */

int nl80211_start_nan(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char local_12;
  undefined1 uStack_11;
  
  piVar5 = *(int **)(param_2 + 0x18);
  iVar4 = *(int *)(param_2 + 0x1c);
  if (*(int *)(iVar4 + 4) == 0xc) {
    if (*(char *)(iVar4 + 0x2e) == '\0') {
      iVar3 = *(int *)(*(int *)(param_2 + 0x14) + 0x3b8);
      if (((iVar3 == 0) || (iVar2 = *(int *)(*(int *)(param_2 + 0x14) + 0x3bc), iVar2 == 0)) ||
         (cVar1 = *(char *)(iVar3 + 4), cVar1 == '\0')) {
        iVar3 = -0x16;
      }
      else {
        _local_12 = CONCAT11(*(undefined1 *)(iVar2 + 4),cVar1);
        iVar3 = (**(code **)(*piVar5 + 0x174))(piVar5 + 0x50,iVar4,&local_12);
        if (iVar3 == 0) {
          *(undefined1 *)(iVar4 + 0x2e) = 1;
          piVar5[0x11] = piVar5[0x11] + 1;
        }
      }
    }
    else {
      iVar3 = -0x11;
    }
  }
  else {
    iVar3 = -0x5f;
  }
  return iVar3;
}



/* FUNCTION nl80211_nan_change_config @ 00018190 */

undefined4 nl80211_nan_change_config(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined2 local_a;
  
  iVar2 = *(int *)(param_2 + 0x1c);
  local_a._0_1_ = 0;
  if (*(int *)(iVar2 + 4) != 0xc) {
    return 0xffffffa1;
  }
  if (*(char *)(iVar2 + 0x2e) == '\0') {
    return 0xffffff95;
  }
  iVar3 = *(int *)(param_2 + 0x14);
  if (*(int *)(iVar3 + 0x3b8) == 0) {
    iVar3 = *(int *)(iVar3 + 0x3bc);
    uVar4 = 2;
    bVar1 = (byte)local_a;
    if (iVar3 == 0) {
      return 0xffffffea;
    }
  }
  else {
    bVar1 = *(byte *)(*(int *)(iVar3 + 0x3b8) + 4);
    local_a = (ushort)bVar1;
    if (0xfc < (byte)(bVar1 - 2)) {
      return 0xffffffea;
    }
    iVar3 = *(int *)(iVar3 + 0x3bc);
    uVar4 = 3;
    if (iVar3 == 0) {
      uVar4 = 1;
      goto LAB_000181d0;
    }
  }
  local_a._0_1_ = bVar1;
  local_a = CONCAT11(*(undefined1 *)(iVar3 + 4),(byte)local_a);
LAB_000181d0:
  pcVar5 = *(code **)(**(int **)(param_2 + 0x18) + 0x184);
  if (pcVar5 == (code *)0x0) {
    uVar4 = 0xfffffdf4;
  }
  else {
    uVar4 = (*pcVar5)(*(int **)(param_2 + 0x18) + 0x50,iVar2,&local_a,uVar4);
  }
  return uVar4;
}



/* FUNCTION nl80211_crit_protocol_stop @ 00018210 */

undefined4 nl80211_crit_protocol_stop(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_2 + 0x18);
  if (*(int *)(*piVar2 + 0x150) == 0) {
    return 0xffffffa1;
  }
  if (piVar2[0x44] == 0) {
    return 0;
  }
  uVar1 = *(undefined4 *)(param_2 + 0x1c);
  piVar2[0x44] = 0;
  (**(code **)(*piVar2 + 0x150))(piVar2 + 0x50,uVar1);
  return 0;
}



/* FUNCTION nl80211_set_multicast_to_unicast @ 00018240 */

undefined4
nl80211_set_multicast_to_unicast
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  
  iVar2 = *(int *)(param_2 + 0x1c);
  if (*(int *)(iVar2 + 0x30) << 0x1f < 0) {
    return 0xfffffff0;
  }
  pcVar4 = *(code **)(**(int **)(param_2 + 0x18) + 0x188);
  if ((pcVar4 == (code *)0x0) ||
     (iVar3 = *(int *)(*(int *)(iVar2 + 0x1cc) + 4), iVar3 != 3 && iVar3 != 9)) {
    return 0xffffffa1;
  }
  uVar1 = (*pcVar4)(*(int **)(param_2 + 0x18) + 0x50,iVar2,
                    *(int *)(*(int *)(param_2 + 0x14) + 0x3c8) != 0,*(int *)(param_2 + 0x14),param_4
                   );
  return uVar1;
}



/* FUNCTION nl80211_crit_protocol_start @ 00018284 */

int nl80211_crit_protocol_start(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  
  piVar2 = *(int **)(param_2 + 0x18);
  pcVar3 = *(code **)(*piVar2 + 0x14c);
  if (pcVar3 == (code *)0x0) {
    return -0x5f;
  }
  if (*(int *)(*piVar2 + 0x150) == 0) {
    warn_slowpath_null("net/wireless/nl80211.c",0x2c25);
    return -0x16;
  }
  if (piVar2[0x44] != 0) {
    return -0x10;
  }
  iVar1 = *(int *)(*(int *)(param_2 + 0x14) + 0x2cc);
  if (((iVar1 != 0) && (3 < *(ushort *)(iVar1 + 4))) ||
     (iVar1 = *(int *)(*(int *)(param_2 + 0x14) + 0x2d0), iVar1 == 0)) {
    return -0x16;
  }
  if (5000 < *(ushort *)(iVar1 + 4)) {
    return -0x22;
  }
  iVar1 = (*pcVar3)(piVar2 + 0x50,*(undefined4 *)(param_2 + 0x1c));
  if (iVar1 == 0) {
    piVar2[0x44] = *(int *)(param_2 + 4);
  }
  return iVar1;
}



/* FUNCTION nl80211_update_ft_ies @ 000182fc */

undefined4 nl80211_update_ft_ies(undefined4 param_1,int param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined2 local_24 [2];
  ushort *local_20;
  int local_1c;
  
  piVar5 = *(int **)(param_2 + 0x18);
  uVar6 = *(undefined4 *)(param_2 + 0x1c);
  if (*(int *)(*piVar5 + 0x148) == 0) {
    uVar6 = 0xffffffa1;
  }
  else {
    if ((*(int *)(*(int *)(param_2 + 0x14) + 0x2c4) != 0) &&
       (puVar1 = *(ushort **)(*(int *)(param_2 + 0x14) + 0xa8), puVar1 != (ushort *)0x0)) {
      puVar2 = puVar1 + 2;
      iVar4 = *puVar1 - 4;
      while( true ) {
        if (iVar4 == 0) {
          __memzero(local_24,0xc);
          puVar1 = *(ushort **)(*(int *)(param_2 + 0x14) + 0xa8);
          local_24[0] = *(undefined2 *)(*(int *)(*(int *)(param_2 + 0x14) + 0x2c4) + 4);
          local_20 = puVar1 + 2;
          local_1c = *puVar1 - 4;
          uVar6 = (**(code **)(*piVar5 + 0x148))(piVar5 + 0x50,uVar6,local_24);
          return uVar6;
        }
        if (iVar4 < 2) break;
        uVar3 = (uint)*(byte *)((int)puVar2 + 1);
        puVar2 = (ushort *)((int)puVar2 + uVar3 + 2);
        if (iVar4 + -2 < (int)uVar3) break;
        iVar4 = (iVar4 + -2) - uVar3;
      }
    }
    uVar6 = 0xffffffea;
  }
  return uVar6;
}



/* FUNCTION nl80211_set_mcast_rate @ 00018384 */

undefined4 nl80211_set_mcast_rate(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_1c [12];
  
  piVar3 = *(int **)(param_2 + 0x18);
  iVar4 = *(int *)(param_2 + 0x1c);
  iVar2 = *(int *)(*(int *)(iVar4 + 0x1cc) + 4);
  if ((iVar2 == 1 || (iVar2 - 7U & 0xfffffffb) == 0) && (*(int *)(*piVar3 + 0xbc) != 0)) {
    __memzero(auStack_1c,0xc);
    iVar2 = *(int *)(*(int *)(param_2 + 0x14) + 0x1ac);
    if ((iVar2 == 0) ||
       (iVar2 = FUN_00017f20(piVar3,auStack_1c,*(undefined4 *)(iVar2 + 4)), iVar2 == 0)) {
      uVar1 = 0xffffffea;
    }
    else if (*(code **)(*piVar3 + 0xbc) == (code *)0x0) {
      uVar1 = 0xfffffdf4;
    }
    else {
      uVar1 = (**(code **)(*piVar3 + 0xbc))(piVar3 + 0x50,iVar4,auStack_1c);
    }
  }
  else {
    uVar1 = 0xffffffa1;
  }
  return uVar1;
}



/* FUNCTION nl80211_setdel_pmksa @ 000183f4 */

undefined4 nl80211_setdel_pmksa(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  int local_18;
  int local_14;
  
  piVar4 = *(int **)(param_2 + 0x18);
  iVar5 = *(int *)(param_2 + 0x1c);
  __memzero(&local_18,8);
  local_18 = *(int *)(*(int *)(param_2 + 0x14) + 0x18);
  if ((local_18 == 0) || (local_14 = *(int *)(*(int *)(param_2 + 0x14) + 0x154), local_14 == 0)) {
    uVar1 = 0xffffffea;
  }
  else {
    local_18 = local_18 + 4;
    local_14 = local_14 + 4;
    iVar2 = *(int *)(*(int *)(iVar5 + 0x1cc) + 4);
    if ((iVar2 == 2 || iVar2 == 8) ||
       ((iVar2 == 3 && ((int)((uint)*(byte *)(piVar4 + 0x5d) << 0x1c) < 0)))) {
      if (**(char **)(param_2 + 0xc) == '4') {
        pcVar3 = *(code **)(*piVar4 + 0xe4);
      }
      else {
        if (**(char **)(param_2 + 0xc) != '5') {
          warn_slowpath_null("net/wireless/nl80211.c",0x22f9);
          return 0xffffffa1;
        }
        pcVar3 = *(code **)(*piVar4 + 0xe8);
      }
      if (pcVar3 != (code *)0x0) {
        uVar1 = (*pcVar3)(piVar4 + 0x50,iVar5,&local_18);
        return uVar1;
      }
    }
    uVar1 = 0xffffffa1;
  }
  return uVar1;
}



/* FUNCTION nl80211_del_station @ 00018484 */

undefined4 nl80211_del_station(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int local_18;
  char local_14;
  short local_12;
  
  piVar4 = *(int **)(param_2 + 0x18);
  iVar5 = *(int *)(param_2 + 0x1c);
  __memzero(&local_18,8);
  iVar2 = *(int *)(param_2 + 0x14);
  if (*(int *)(iVar2 + 0x18) != 0) {
    local_18 = *(int *)(iVar2 + 0x18) + 4;
  }
  iVar3 = *(int *)(*(int *)(iVar5 + 0x1cc) + 4);
  if ((iVar3 - 7U & 0xfffffffd) != 0 && (iVar3 != 3 && iVar3 != 4)) {
    return 0xffffffea;
  }
  if (*(int *)(*piVar4 + 0x3c) == 0) {
    return 0xffffffa1;
  }
  if (*(int *)(iVar2 + 0xa4) == 0) {
    local_14 = '\f';
    iVar2 = *(int *)(iVar2 + 0xd8);
  }
  else {
    local_14 = *(char *)(*(int *)(iVar2 + 0xa4) + 4);
    if ((local_14 - 10U & 0xfd) != 0) {
      return 0xffffffea;
    }
    iVar2 = *(int *)(iVar2 + 0xd8);
  }
  if (iVar2 == 0) {
    local_12 = 2;
  }
  else {
    local_12 = *(short *)(iVar2 + 4);
    if (local_12 == 0) {
      return 0xffffffea;
    }
  }
  uVar1 = (**(code **)(*piVar4 + 0x3c))(piVar4 + 0x50,iVar5,&local_18);
  return uVar1;
}



/* FUNCTION nl80211_cancel_remain_on_channel @ 00018514 */

undefined4 nl80211_cancel_remain_on_channel(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  
  piVar2 = *(int **)(param_2 + 0x18);
  uVar3 = *(undefined4 *)(param_2 + 0x1c);
  iVar1 = *(int *)(*(int *)(param_2 + 0x14) + 0x160);
  if (iVar1 == 0) {
    uVar3 = 0xffffffea;
  }
  else if (*(int *)(*piVar2 + 0xf4) == 0) {
    uVar3 = 0xffffffa1;
  }
  else {
    nla_memcpy(&local_18,iVar1,8);
    uVar3 = (**(code **)(*piVar2 + 0xf4))(piVar2 + 0x50,uVar3,local_18,uStack_14);
  }
  return uVar3;
}



/* FUNCTION nl80211_tx_mgmt_cancel_wait @ 00018558 */

undefined4 nl80211_tx_mgmt_cancel_wait(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 local_18;
  undefined4 uStack_14;
  
  piVar4 = *(int **)(param_2 + 0x18);
  iVar5 = *(int *)(param_2 + 0x1c);
  iVar2 = *(int *)(*(int *)(param_2 + 0x14) + 0x160);
  if (iVar2 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    if (*(int *)(*piVar4 + 0xfc) == 0) {
      return 0xffffffa1;
    }
    uVar3 = *(uint *)(iVar5 + 4);
    if (uVar3 < 5) {
      if (uVar3 == 0) {
        return 0xffffffa1;
      }
    }
    else if (2 < uVar3 - 8) {
      return 0xffffffa1;
    }
    nla_memcpy(&local_18,iVar2,8);
    uVar1 = (**(code **)(*piVar4 + 0xfc))(piVar4 + 0x50,iVar5,local_18,uStack_14);
  }
  return uVar1;
}



/* FUNCTION nl80211_nan_del_func @ 000185ac */

undefined4 nl80211_nan_del_func(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  
  piVar3 = *(int **)(param_2 + 0x18);
  iVar2 = *(int *)(param_2 + 0x1c);
  if (*(int *)(iVar2 + 4) != 0xc) {
    return 0xffffffa1;
  }
  if (*(char *)(iVar2 + 0x2e) != '\0') {
    iVar1 = *(int *)(*(int *)(param_2 + 0x14) + 0x160);
    if (iVar1 == 0) {
      return 0xffffffea;
    }
    if ((*(int *)(iVar2 + 0xcc) == 0) || (*(int *)(iVar2 + 0xcc) == *(int *)(param_2 + 4))) {
      nla_memcpy(&local_18,iVar1,8);
      (**(code **)(*piVar3 + 0x180))(piVar3 + 0x50,iVar2,local_18,uStack_14);
      return 0;
    }
  }
  return 0xffffff95;
}



/* FUNCTION nl80211_update_owe_info @ 00018608 */

undefined4 nl80211_update_owe_info(undefined4 param_1,int param_2)

{
  ushort *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [6];
  undefined2 local_22;
  ushort *local_20;
  int local_1c;
  
  piVar2 = *(int **)(param_2 + 0x18);
  uVar3 = *(undefined4 *)(param_2 + 0x1c);
  if (*(int *)(*piVar2 + 400) != 0) {
    if ((*(int *)(*(int *)(param_2 + 0x14) + 0x120) == 0) ||
       (*(int *)(*(int *)(param_2 + 0x14) + 0x18) == 0)) {
      return 0xffffffea;
    }
    __memzero(auStack_28,0x10);
    local_22 = *(undefined2 *)(*(int *)(*(int *)(param_2 + 0x14) + 0x120) + 4);
    nla_memcpy(auStack_28,*(undefined4 *)(*(int *)(param_2 + 0x14) + 0x18),6);
    puVar1 = *(ushort **)(*(int *)(param_2 + 0x14) + 0xa8);
    if (puVar1 != (ushort *)0x0) {
      local_20 = puVar1 + 2;
      local_1c = *puVar1 - 4;
    }
    if (*(code **)(*piVar2 + 400) != (code *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 400))(piVar2 + 0x50,uVar3,auStack_28);
      return uVar3;
    }
  }
  return 0xffffffa1;
}



/* FUNCTION FUN_00018678 @ 00018678 */

undefined4 FUN_00018678(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  
  psVar4 = *(short **)(param_1 + 0x9c);
  uVar1 = nla_put(param_1,param_2,0,0,param_4);
  uVar1 = uVar1 >> 0x1f;
  if (psVar4 == (short *)0x0) {
    uVar1 = 1;
  }
  if (uVar1 == 0) {
    iVar3 = 0;
    while( true ) {
      if (param_3 == 0) {
        *psVar4 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar4;
        return 0;
      }
      if (((int)(param_3 << 0x1f) < 0) && (iVar2 = nla_put(param_1,iVar3,0,0,param_4), iVar2 != 0))
      break;
      param_3 = param_3 >> 1;
      iVar3 = iVar3 + 1;
    }
  }
  return 0xffffff97;
}



/* FUNCTION FUN_000186c8 @ 000186c8 */

int FUN_000186c8(int param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined1 param_6,undefined4 param_7,int *param_8,undefined4 param_9)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int local_28;
  undefined4 local_24;
  
  iVar2 = __alloc_skb(param_3 + 0x77U & 0xfffffffc,param_9,0,0xffffffff);
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = genlmsg_put(iVar2,param_4,param_5,&_LANCHOR0,0,param_6);
  if (iVar3 != 0) {
    local_28 = *(int *)(param_1 + 0x38);
    iVar4 = nla_put(iVar2,1,4,&local_28);
    if (iVar4 == 0) {
      if (param_8 != (int *)0x0) {
        local_28 = *param_8;
        iVar4 = nla_put(iVar2,0xc3,4,&local_28);
        if (iVar4 != 0) goto LAB_000187be;
        local_28 = param_8[1];
        iVar4 = nla_put(iVar2,0xc4,4,&local_28);
        if (iVar4 != 0) goto LAB_000187be;
      }
      if (param_2 != (int *)0x0) {
        if (*param_2 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0x187ce);
          (*pcVar1)();
        }
        local_24 = *(undefined4 *)(*param_2 + -0x108);
        local_28 = param_2[5];
        iVar4 = nla_put_64bit(iVar2,0x99,8,&local_28,0xe5);
        if (iVar4 != 0) goto LAB_000187be;
        if (param_2[4] != 0) {
          local_28 = *(int *)(param_2[4] + 0xc0);
          iVar4 = nla_put(iVar2,3,4,&local_28);
          if (iVar4 != 0) goto LAB_000187be;
        }
      }
      iVar4 = *(int *)(iVar2 + 0x9c);
      uVar5 = nla_put(iVar2,param_7,0);
      uVar5 = uVar5 >> 0x1f;
      if (iVar4 == 0) {
        uVar5 = 1;
      }
      if (uVar5 == 0) {
        *(int *)(iVar2 + 0x18) = param_1;
        *(int *)(iVar2 + 0x1c) = iVar3;
        *(int *)(iVar2 + 0x20) = iVar4;
        return iVar2;
      }
    }
  }
LAB_000187be:
  kfree_skb(iVar2);
  return 0;
}



/* FUNCTION __cfg80211_alloc_event_skb @ 000187d0 */

undefined4
__cfg80211_alloc_event_skb
          (int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
          undefined4 param_6,undefined4 param_7)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x18846);
    (*pcVar1)();
  }
  if (param_3 == 0x2d) {
    if (param_5 == -1) {
      iVar3 = 0;
LAB_0001881e:
      uVar2 = FUN_000186c8(param_1 + -0x140,param_2,param_6,0,0,param_3,param_4,iVar3,param_7);
      return uVar2;
    }
    warn_slowpath_null("net/wireless/nl80211.c",0x2118);
  }
  else if (param_3 == 0x67) {
    if ((-1 < param_5) && (param_5 < *(int *)(param_1 + 0x23c))) {
      iVar3 = *(int *)(param_1 + 0x234) + param_5 * 8;
      goto LAB_0001881e;
    }
    warn_slowpath_null("net/wireless/nl80211.c",0x211d);
  }
  else {
    warn_slowpath_null("net/wireless/nl80211.c",0x2123);
  }
  return 0;
}



/* FUNCTION FUN_0001885c @ 0001885c */

int FUN_0001885c(int param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_1c;
  
  iVar5 = **(int **)(param_1 + 0x1cc);
  if (iVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x18914);
    (*pcVar1)();
  }
  iVar2 = __alloc_skb(0xf40,param_3,0,0xffffffff);
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = genlmsg_put(iVar2,0,0,&_LANCHOR0,0,0x40);
  *(int *)(iVar2 + 0x18) = iVar3;
  if (iVar3 != 0) {
    local_1c = *(undefined4 *)(iVar5 + -0x108);
    iVar3 = nla_put(iVar2,1,4,&local_1c);
    if (iVar3 == 0) {
      local_1c = *(undefined4 *)(param_1 + 0xc0);
      iVar3 = nla_put(iVar2,3,4,&local_1c);
      if ((iVar3 == 0) && ((param_2 == 0 || (iVar3 = nla_put(iVar2,6,6,param_2), iVar3 == 0)))) {
        iVar4 = *(int *)(iVar2 + 0x9c);
        iVar3 = nla_put(iVar2,0x5e,0);
        if (iVar3 < 0) {
          *(undefined4 *)(iVar2 + 0x1c) = 0;
        }
        else {
          *(int *)(iVar2 + 0x1c) = iVar4;
          if (iVar4 != 0) {
            *(int *)(iVar2 + 0x20) = iVar5 + -0x140;
            return iVar2;
          }
        }
      }
    }
  }
  kfree_skb(iVar2);
  return 0;
}



/* FUNCTION get_key_callback @ 00018918 */

void get_key_callback(int *param_1,int *param_2)

{
  int iVar1;
  short *psVar2;
  int local_1c [2];
  
  if (((*param_2 == 0) || (iVar1 = nla_put(*param_1,7,param_2[2]), iVar1 == 0)) &&
     ((param_2[1] == 0 || (iVar1 = nla_put(*param_1,10,param_2[3]), iVar1 == 0)))) {
    if (param_2[4] != 0) {
      local_1c[0] = param_2[4];
      iVar1 = nla_put(*param_1,9,4,local_1c);
      if (iVar1 != 0) goto LAB_000189ce;
    }
    psVar2 = *(short **)(*param_1 + 0x9c);
    iVar1 = nla_put(*param_1,0x50,0);
    if (((psVar2 != (short *)0x0 && -1 < iVar1) &&
        ((*param_2 == 0 || (iVar1 = nla_put(*param_1,1,param_2[2]), iVar1 == 0)))) &&
       ((param_2[1] == 0 || (iVar1 = nla_put(*param_1,4,param_2[3]), iVar1 == 0)))) {
      if (param_2[4] != 0) {
        local_1c[0] = param_2[4];
        iVar1 = nla_put(*param_1,3,4,local_1c);
        if (iVar1 != 0) goto LAB_000189ce;
      }
      local_1c[0] = CONCAT31(local_1c[0]._1_3_,(char)param_1[2]);
      iVar1 = nla_put(*param_1,2,1,local_1c);
      if (iVar1 == 0) {
        *psVar2 = (short)*(undefined4 *)(*param_1 + 0x9c) - (short)psVar2;
        return;
      }
    }
  }
LAB_000189ce:
  param_1[1] = 1;
  return;
}



/* FUNCTION __cfg80211_send_event_skb @ 000189d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cfg80211_send_event_skb(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  short *psVar3;
  int iVar4;
  
  psVar3 = *(short **)(param_1 + 0x20);
  iVar4 = *(int *)(param_1 + 0x1c);
  __memzero(param_1 + 0x18,0x30);
  *psVar3 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar3;
  *(int *)(iVar4 + -0x14) = *(int *)(param_1 + 0x9c) - (iVar4 + -0x14);
  uVar1 = ___netdev_alloc_skb;
  if (psVar3[1] == 0xc5) {
    uVar2 = 4;
  }
  else {
    uVar2 = 6;
  }
  if (uVar2 < DAT_0003540c) {
    iVar4 = uVar2 + DAT_00035410;
    *(int *)(param_1 + 0x28) = iVar4;
    netlink_broadcast(uVar1,param_1,0,iVar4,param_2);
  }
  else if (_LANCHOR1 == '\0') {
    _LANCHOR1 = '\x01';
    warn_slowpath_null("include/net/genetlink.h",0x126);
  }
  return;
}



/* FUNCTION FUN_00018a60 @ 00018a60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00018a60(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  **(short **)(param_1 + 0x1c) =
       (short)*(undefined4 *)(param_1 + 0x9c) - (short)*(short **)(param_1 + 0x1c);
  *(int *)(*(int *)(param_1 + 0x18) + -0x14) =
       *(int *)(param_1 + 0x9c) - (*(int *)(param_1 + 0x18) + -0x14);
  __memzero(param_1 + 0x18,0x30);
  uVar1 = ___netdev_alloc_skb;
  if (DAT_0003540c < 4) {
    if (_LANCHOR1 == '\0') {
      _LANCHOR1 = '\x01';
      warn_slowpath_null("include/net/genetlink.h",0x126);
    }
  }
  else {
    iVar2 = DAT_00035410 + 3;
    *(int *)(param_1 + 0x28) = iVar2;
    netlink_broadcast(uVar1,param_1,0,iVar2,param_2);
  }
  return;
}



/* FUNCTION cfg80211_cqm_rssi_notify @ 00018adc */

void cfg80211_cqm_rssi_notify(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint local_14;
  
  if (1 < param_2) {
    warn_slowpath_null("net/wireless/nl80211.c",0x36b9);
    return;
  }
  iVar1 = FUN_0001885c(param_1,0);
  if (iVar1 != 0) {
    local_14 = param_2;
    iVar2 = nla_put(iVar1,3,4,&local_14);
    if (iVar2 != 0) {
      kfree_skb(iVar1);
      return;
    }
    FUN_00018a60(iVar1,param_3);
  }
  return;
}



/* FUNCTION cfg80211_cqm_txe_notify @ 00018b2c */

void cfg80211_cqm_txe_notify
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 local_14;
  
  iVar1 = FUN_0001885c(param_1,param_2,param_6);
  if (iVar1 != 0) {
    local_14 = param_3;
    iVar2 = nla_put(iVar1,6,4,&local_14);
    if ((iVar2 == 0) && (local_14 = param_4, iVar2 = nla_put(iVar1,5,4,&local_14), iVar2 == 0)) {
      local_14 = param_5;
      iVar2 = nla_put(iVar1,7,4,&local_14);
      if (iVar2 == 0) {
        FUN_00018a60(iVar1,param_6);
        return;
      }
    }
    kfree_skb(iVar1);
  }
  return;
}



/* FUNCTION cfg80211_cqm_pktloss_notify @ 00018b88 */

void cfg80211_cqm_pktloss_notify
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_14;
  
  iVar1 = FUN_0001885c(param_1,param_2,param_4);
  if (iVar1 != 0) {
    local_14 = param_3;
    iVar2 = nla_put(iVar1,4,4,&local_14);
    if (iVar2 != 0) {
      kfree_skb(iVar1);
      return;
    }
    FUN_00018a60(iVar1,param_4);
  }
  return;
}



/* FUNCTION cfg80211_cqm_beacon_loss_notify @ 00018bc0 */

void cfg80211_cqm_beacon_loss_notify
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0001885c(param_1,0,param_2,param_4,param_4);
  if (iVar1 != 0) {
    iVar2 = nla_put(iVar1,8,0);
    if (iVar2 != 0) {
      kfree_skb(iVar1);
      return;
    }
    FUN_00018a60(iVar1,param_2);
  }
  return;
}



/* FUNCTION cfg80211_ft_event @ 00018bf0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfg80211_ft_event(int param_1,int *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_1c;
  
  iVar5 = **(int **)(param_1 + 0x1cc);
  if (iVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x18cea);
    (*pcVar1)();
  }
  if ((param_2[2] != 0) &&
     (iVar3 = __alloc_skb(param_2[4] + 0x77U & 0xfffffffc,0x24000c0,0,0xffffffff), iVar3 != 0)) {
    iVar4 = genlmsg_put(iVar3,0,0,&_LANCHOR0,0,0x61);
    if (iVar4 != 0) {
      local_1c = *(undefined4 *)(iVar5 + -0x108);
      iVar5 = nla_put(iVar3,1,4,&local_1c);
      if (iVar5 == 0) {
        local_1c = *(undefined4 *)(param_1 + 0xc0);
        iVar5 = nla_put(iVar3,3,4,&local_1c);
        if ((((iVar5 == 0) && (iVar5 = nla_put(iVar3,6,6,param_2[2]), iVar5 == 0)) &&
            ((*param_2 == 0 || (iVar5 = nla_put(iVar3,0x2a,param_2[1]), iVar5 == 0)))) &&
           ((param_2[3] == 0 || (iVar5 = nla_put(iVar3,0xb2,param_2[4]), iVar5 == 0)))) {
          *(int *)(iVar4 + -0x14) = *(int *)(iVar3 + 0x9c) - (iVar4 + -0x14);
          uVar2 = ___netdev_alloc_skb;
          if (3 < DAT_0003540c) {
            iVar5 = DAT_00035410 + 3;
            *(int *)(iVar3 + 0x28) = iVar5;
            netlink_broadcast(uVar2,iVar3,0,iVar5,0x24000c0);
            return;
          }
          if (_LANCHOR1 == '\0') {
            _LANCHOR1 = 1;
            warn_slowpath_null("include/net/genetlink.h",0x126);
            return;
          }
          return;
        }
      }
    }
    kfree_skb(iVar3);
  }
  return;
}



/* FUNCTION nl80211_dump_wiphy_done @ 00018d10 */

undefined4 nl80211_dump_wiphy_done(int param_1)

{
  kfree(*(undefined4 *)(param_1 + 0x28));
  return 0;
}



/* FUNCTION nl80211_get_power_save @ 00018d1c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_get_power_save(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint local_1c [2];
  
  iVar4 = *(int *)(param_2[7] + 0x1cc);
  if (*(int *)(*(int *)param_2[6] + 0x100) == 0) {
    uVar3 = 0xffffffa1;
  }
  else {
    iVar1 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
    if (iVar1 == 0) {
      uVar3 = 0xfffffff4;
    }
    else {
      iVar2 = genlmsg_put(iVar1,param_2[1],*param_2,&_LANCHOR0,0,0x3e);
      if (iVar2 != 0) {
        local_1c[0] = (uint)*(byte *)(iVar4 + 0xb2);
        iVar4 = nla_put(iVar1,0x5d,4,local_1c);
        if (iVar4 == 0) {
          *(int *)(iVar2 + -0x14) = *(int *)(iVar1 + 0x9c) - (iVar2 + -0x14);
          uVar3 = netlink_unicast(___netdev_alloc_skb,iVar1,param_2[1],0x40);
          return uVar3 & (int)uVar3 >> 0x1f;
        }
      }
      kfree_skb(iVar1);
      uVar3 = 0xffffff97;
    }
  }
  return uVar3;
}



/* FUNCTION nl80211_probe_client @ 00018dc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_probe_client(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  
  piVar4 = (int *)param_2[6];
  iVar5 = param_2[7];
  iVar3 = *(int *)(*(int *)(iVar5 + 0x1cc) + 4);
  if (iVar3 != 3 && iVar3 != 9) {
    return 0xffffffa1;
  }
  if (*(int *)(param_2[5] + 0x18) == 0) {
    return 0xffffffea;
  }
  if (*(int *)(*piVar4 + 300) == 0) {
    return 0xffffffa1;
  }
  iVar3 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
  if (iVar3 == 0) {
    return 0xfffffff4;
  }
  iVar1 = genlmsg_put(iVar3,param_2[1],*param_2,&_LANCHOR0,0,0x54);
  if (iVar1 != 0) {
    uVar2 = (**(code **)(*piVar4 + 300))
                      (piVar4 + 0x50,iVar5,*(int *)(param_2[5] + 0x18) + 4,&local_30);
    if (uVar2 != 0) goto LAB_00018e44;
    local_28 = local_30;
    uStack_24 = uStack_2c;
    iVar5 = nla_put_64bit(iVar3,0x58,8,&local_28,0xe5);
    if (iVar5 == 0) {
      *(int *)(iVar1 + -0x14) = *(int *)(iVar3 + 0x9c) - (iVar1 + -0x14);
      uVar2 = netlink_unicast(___netdev_alloc_skb,iVar3,param_2[1],0x40);
      return uVar2 & (int)uVar2 >> 0x1f;
    }
  }
  uVar2 = 0xffffff97;
LAB_00018e44:
  kfree_skb(iVar3);
  return uVar2;
}



/* FUNCTION cfg80211_nan_func_terminated @ 00018eb4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfg80211_nan_func_terminated
               (int *param_1,int param_2,undefined1 param_3,undefined4 param_4,int param_5,
               undefined4 param_6,undefined4 param_7)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  short *psVar7;
  int local_28;
  undefined4 local_24;
  
  iVar6 = *param_1;
  if (iVar6 == 0) {
LAB_00019006:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x19006);
    (*pcVar1)();
  }
  if (param_2 == 0) {
    warn_slowpath_null("net/wireless/nl80211.c",0x2bb7);
    return;
  }
  iVar3 = __alloc_skb(0xf40,param_7,0,0xffffffff);
  if (iVar3 == 0) {
    return;
  }
  iVar4 = genlmsg_put(iVar3,0,0,&_LANCHOR0,0,0x76);
  if (iVar4 != 0) {
    local_28 = *(int *)(iVar6 + -0x108);
    iVar6 = nla_put(iVar3,1,4,&local_28);
    if (iVar6 == 0) {
      if (param_1[4] != 0) {
        local_28 = *(int *)(param_1[4] + 0xc0);
        iVar6 = nla_put(iVar3,3,4,&local_28);
        if (iVar6 != 0) goto LAB_00018f54;
      }
      if (*param_1 == 0) goto LAB_00019006;
      local_24 = *(undefined4 *)(*param_1 + -0x108);
      local_28 = param_1[5];
      iVar6 = nla_put_64bit(iVar3,0x99,8,&local_28,0xe5);
      if (iVar6 == 0) {
        local_28 = param_5;
        local_24 = param_6;
        iVar6 = nla_put_64bit(iVar3,0x58,8,&local_28,0xe5);
        if (iVar6 == 0) {
          psVar7 = *(short **)(iVar3 + 0x9c);
          uVar5 = nla_put(iVar3,0xf0,0,0);
          uVar5 = uVar5 >> 0x1f;
          if (psVar7 == (short *)0x0) {
            uVar5 = 1;
          }
          if (uVar5 == 0) {
            local_28 = CONCAT31(local_28._1_3_,(char)param_2);
            iVar6 = nla_put(iVar3,0xf,1,&local_28);
            if (iVar6 == 0) {
              local_28 = CONCAT31(local_28._1_3_,param_3);
              iVar6 = nla_put(iVar3,0x10,1,&local_28);
              if (iVar6 == 0) {
                *psVar7 = (short)*(undefined4 *)(iVar3 + 0x9c) - (short)psVar7;
                *(int *)(iVar4 + -0x14) = *(int *)(iVar3 + 0x9c) - (iVar4 + -0x14);
                uVar2 = ___netdev_alloc_skb;
                if (param_1[0x33] != 0) {
                  netlink_unicast(___netdev_alloc_skb,iVar3,param_1[0x33],0x40);
                  return;
                }
                if (5 < DAT_0003540c) {
                  iVar6 = DAT_00035410 + 5;
                  *(int *)(iVar3 + 0x28) = iVar6;
                  netlink_broadcast(uVar2,iVar3,0,iVar6,param_7);
                  return;
                }
                if (_LANCHOR1 == '\0') {
                  _LANCHOR1 = 1;
                  warn_slowpath_null("include/net/genetlink.h",0x126);
                  return;
                }
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00018f54:
  kfree_skb(iVar3);
  return;
}



/* FUNCTION nl80211_get_protocol_features @ 00019054 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_get_protocol_features(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_1c [2];
  
  iVar1 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
  if (iVar1 == 0) {
    uVar4 = 0xfffffff4;
  }
  else {
    iVar2 = genlmsg_put(iVar1,param_2[1],*param_2,&_LANCHOR0,0,0x5f);
    if (iVar2 != 0) {
      local_1c[0] = 1;
      iVar3 = nla_put(iVar1,0xad,4,local_1c);
      if (iVar3 == 0) {
        *(int *)(iVar2 + -0x14) = *(int *)(iVar1 + 0x9c) - (iVar2 + -0x14);
        uVar4 = netlink_unicast(___netdev_alloc_skb,iVar1,param_2[1],0x40);
        return uVar4 & (int)uVar4 >> 0x1f;
      }
    }
    kfree_skb(iVar1);
    uVar4 = 0xffffff97;
  }
  return uVar4;
}



/* FUNCTION cfg80211_vendor_cmd_reply @ 000190e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint cfg80211_vendor_cmd_reply(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  
  iVar2 = *(int *)(param_1 + 0x18);
  iVar3 = *(int *)(param_1 + 0x1c);
  psVar4 = *(short **)(param_1 + 0x20);
  __memzero(param_1 + 0x18,0x30,param_3,param_4,param_4);
  if (*(int *)(iVar2 + 0xbc) == 0) {
    warn_slowpath_null("net/wireless/nl80211.c",0x2d6c);
    kfree_skb(param_1);
    return 0xffffffea;
  }
  *psVar4 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar4;
  *(int *)(iVar3 + -0x14) = *(int *)(param_1 + 0x9c) - (iVar3 + -0x14);
  uVar1 = netlink_unicast(___netdev_alloc_skb,param_1,*(undefined4 *)(*(int *)(iVar2 + 0xbc) + 4),
                          0x40);
  return uVar1 & (int)uVar1 >> 0x1f;
}



/* FUNCTION cfg80211_nan_match @ 0001914c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfg80211_nan_match(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  short *psVar7;
  short *psVar8;
  int local_30;
  undefined4 local_2c;
  
  iVar6 = *param_1;
  if (iVar6 == 0) {
LAB_00019344:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x19344);
    (*pcVar1)();
  }
  if (((*(char *)(param_2 + 1) == '\0') || (*(char *)((int)param_2 + 5) == '\0')) ||
     (param_2[2] == 0)) {
    warn_slowpath_null("net/wireless/nl80211.c",0x2b67);
  }
  else {
    iVar3 = __alloc_skb(0xf40,param_3,0,0xffffffff);
    if (iVar3 != 0) {
      iVar4 = genlmsg_put(iVar3,0,0,&_LANCHOR0,0,0x78);
      if (iVar4 != 0) {
        local_30 = *(int *)(iVar6 + -0x108);
        iVar6 = nla_put(iVar3,1,4,&local_30);
        if (iVar6 == 0) {
          if (param_1[4] != 0) {
            local_30 = *(int *)(param_1[4] + 0xc0);
            iVar6 = nla_put(iVar3,3,4,&local_30);
            if (iVar6 != 0) goto LAB_0001920c;
          }
          if (*param_1 == 0) goto LAB_00019344;
          local_2c = *(undefined4 *)(*param_1 + -0x108);
          local_30 = param_1[5];
          iVar6 = nla_put_64bit(iVar3,0x99,8,&local_30,0xe5);
          if (iVar6 == 0) {
            local_30 = param_2[6];
            local_2c = param_2[7];
            iVar6 = nla_put_64bit(iVar3,0x58,8,&local_30,0xe5);
            if ((iVar6 == 0) && (iVar6 = nla_put(iVar3,6,6,param_2[2]), iVar6 == 0)) {
              psVar8 = *(short **)(iVar3 + 0x9c);
              uVar5 = nla_put(iVar3,0xf1,0,0);
              uVar5 = uVar5 >> 0x1f;
              if (psVar8 == (short *)0x0) {
                uVar5 = 1;
              }
              if (uVar5 == 0) {
                psVar7 = *(short **)(iVar3 + 0x9c);
                iVar6 = nla_put(iVar3,1,0);
                if (psVar7 != (short *)0x0 && -1 < iVar6) {
                  local_30 = CONCAT31(local_30._1_3_,*(undefined1 *)(param_2 + 1));
                  iVar6 = nla_put(iVar3,0xf,1,&local_30);
                  if (iVar6 == 0) {
                    *psVar7 = (short)*(undefined4 *)(iVar3 + 0x9c) - (short)psVar7;
                    psVar7 = *(short **)(iVar3 + 0x9c);
                    uVar5 = nla_put(iVar3,2,0);
                    uVar5 = uVar5 >> 0x1f;
                    if (psVar7 == (short *)0x0) {
                      uVar5 = 1;
                    }
                    if (uVar5 == 0) {
                      local_30 = CONCAT31(local_30._1_3_,(char)*param_2);
                      iVar6 = nla_put(iVar3,1,1,&local_30);
                      if (iVar6 == 0) {
                        local_30 = CONCAT31(local_30._1_3_,*(undefined1 *)((int)param_2 + 5));
                        iVar6 = nla_put(iVar3,0xf,1,&local_30);
                        if ((iVar6 == 0) &&
                           (((param_2[4] == 0 || (*(char *)(param_2 + 3) == '\0')) ||
                            (iVar6 = nla_put(iVar3,0xb), iVar6 == 0)))) {
                          *psVar7 = (short)*(undefined4 *)(iVar3 + 0x9c) - (short)psVar7;
                          *psVar8 = (short)*(undefined4 *)(iVar3 + 0x9c) - (short)psVar8;
                          *(int *)(iVar4 + -0x14) = *(int *)(iVar3 + 0x9c) - (iVar4 + -0x14);
                          uVar2 = ___netdev_alloc_skb;
                          if (param_1[0x33] != 0) {
                            netlink_unicast(___netdev_alloc_skb,iVar3,param_1[0x33],0x40);
                            return;
                          }
                          if (5 < DAT_0003540c) {
                            iVar6 = DAT_00035410 + 5;
                            *(int *)(iVar3 + 0x28) = iVar6;
                            netlink_broadcast(uVar2,iVar3,0,iVar6,param_3);
                            return;
                          }
                          if (_LANCHOR1 == '\0') {
                            _LANCHOR1 = 1;
                            warn_slowpath_null("include/net/genetlink.h",0x126);
                            return;
                          }
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_0001920c:
      kfree_skb(iVar3);
      return;
    }
  }
  return;
}



/* FUNCTION cfg80211_external_auth_request @ 00019390 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cfg80211_external_auth_request(int param_1,undefined4 *param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_24 [2];
  
  piVar6 = *(int **)(param_1 + 0x1cc);
  iVar5 = *piVar6;
  if (iVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x19496);
    (*pcVar1)();
  }
  if (piVar6[0x1a] == 0) {
    uVar4 = 0xffffffea;
  }
  else {
    iVar2 = __alloc_skb(0xf40,param_3,0,0xffffffff);
    if (iVar2 != 0) {
      iVar3 = genlmsg_put(iVar2,0,0,&_LANCHOR0,0,0x7f);
      if (iVar3 != 0) {
        local_24[0] = *(undefined4 *)(iVar5 + -0x108);
        iVar5 = nla_put(iVar2,1,4,local_24);
        if (iVar5 == 0) {
          local_24[0] = *(undefined4 *)(param_1 + 0xc0);
          iVar5 = nla_put(iVar2,3,4,local_24);
          if (iVar5 == 0) {
            local_24[0] = param_2[0xb];
            iVar5 = nla_put(iVar2,0x4c,4,local_24);
            if (iVar5 == 0) {
              local_24[0] = *param_2;
              iVar5 = nla_put(iVar2,0x104,4,local_24);
              if (((iVar5 == 0) && (iVar5 = nla_put(iVar2,0xf5,6,param_2 + 1), iVar5 == 0)) &&
                 (iVar5 = nla_put(iVar2,0x34,*(undefined1 *)((int)param_2 + 0x2a),(int)param_2 + 10)
                 , iVar5 == 0)) {
                *(int *)(iVar3 + -0x14) = *(int *)(iVar2 + 0x9c) - (iVar3 + -0x14);
                netlink_unicast(___netdev_alloc_skb,iVar2,piVar6[0x1a],0x40);
                return 0;
              }
            }
          }
        }
      }
      kfree_skb(iVar2);
      return 0xffffff97;
    }
    uVar4 = 0xfffffff4;
  }
  return uVar4;
}



/* FUNCTION nl80211_get_coalesce @ 000194a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_get_coalesce(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  short *psVar6;
  short *psVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 local_2c [2];
  
  iVar12 = param_2[6];
  if (*(int *)(iVar12 + 0x36c) == 0) {
    uVar3 = 0xffffffa1;
  }
  else {
    iVar1 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
    if (iVar1 == 0) {
      uVar3 = 0xfffffff4;
    }
    else {
      iVar2 = genlmsg_put(iVar1,param_2[1],*param_2,&_LANCHOR0,0,100);
      if (iVar2 == 0) {
LAB_000196aa:
        kfree_skb(iVar1);
        return 0xffffff97;
      }
      if ((*(int *)(iVar12 + 0x114) != 0) && (*(int *)(*(int *)(iVar12 + 0x114) + 4) != 0)) {
        psVar6 = *(short **)(iVar1 + 0x9c);
        uVar3 = nla_put(iVar1,0xb6,0,0);
        uVar3 = uVar3 >> 0x1f;
        if (psVar6 == (short *)0x0) {
          uVar3 = 1;
        }
        if (uVar3 != 0) goto LAB_000196aa;
        if (0 < *(int *)(*(int *)(iVar12 + 0x114) + 4)) {
          iVar14 = 0;
          do {
            psVar7 = *(short **)(iVar1 + 0x9c);
            iVar14 = iVar14 + 1;
            uVar3 = nla_put(iVar1,iVar14,0);
            uVar3 = uVar3 >> 0x1f;
            if (psVar7 == (short *)0x0) {
              uVar3 = 1;
            }
            if (uVar3 != 0) goto LAB_000196aa;
            iVar9 = iVar14 * 0x10 + -0x10;
            iVar11 = **(int **)(iVar12 + 0x114) + iVar9;
            local_2c[0] = *(undefined4 *)(**(int **)(iVar12 + 0x114) + iVar9);
            iVar9 = nla_put(iVar1,1,4,local_2c);
            if (iVar9 != 0) goto LAB_000196aa;
            local_2c[0] = *(undefined4 *)(iVar11 + 4);
            iVar9 = nla_put(iVar1,2,4,local_2c);
            if (iVar9 != 0) goto LAB_000196aa;
            psVar5 = *(short **)(iVar1 + 0x9c);
            iVar9 = nla_put(iVar1,3,0,0);
            if (psVar5 == (short *)0x0 || iVar9 < 0) goto LAB_000196aa;
            iVar9 = 0;
            if (0 < *(int *)(iVar11 + 0xc)) {
              do {
                iVar9 = iVar9 + 1;
                psVar8 = *(short **)(iVar1 + 0x9c);
                iVar4 = nla_put(iVar1,iVar9,0);
                iVar13 = iVar9 * 0x10 + -0x10;
                if (psVar8 == (short *)0x0 || iVar4 < 0) goto LAB_000196aa;
                iVar10 = *(int *)(*(int *)(iVar11 + 8) + iVar13 + 8);
                iVar4 = iVar10 + 0xe;
                if (-1 < iVar10 + 7) {
                  iVar4 = iVar10 + 7;
                }
                iVar4 = nla_put(iVar1,1,iVar4 >> 3,*(undefined4 *)(*(int *)(iVar11 + 8) + iVar13));
                if (iVar4 != 0) goto LAB_000196aa;
                iVar4 = nla_put(iVar1,2,iVar10,*(undefined4 *)(*(int *)(iVar11 + 8) + iVar13 + 4));
                if (iVar4 != 0) goto LAB_000196aa;
                local_2c[0] = *(undefined4 *)(*(int *)(iVar11 + 8) + iVar13 + 0xc);
                iVar4 = nla_put(iVar1,3,4,local_2c);
                if (iVar4 != 0) goto LAB_000196aa;
                *psVar8 = (short)*(undefined4 *)(iVar1 + 0x9c) - (short)psVar8;
              } while (iVar9 < *(int *)(iVar11 + 0xc));
            }
            *psVar5 = (short)*(undefined4 *)(iVar1 + 0x9c) - (short)psVar5;
            *psVar7 = (short)*(undefined4 *)(iVar1 + 0x9c) - (short)psVar7;
          } while (iVar14 < *(int *)(*(int *)(iVar12 + 0x114) + 4));
        }
        *psVar6 = (short)*(undefined4 *)(iVar1 + 0x9c) - (short)psVar6;
      }
      *(int *)(iVar2 + -0x14) = *(int *)(iVar1 + 0x9c) - (iVar2 + -0x14);
      uVar3 = netlink_unicast(___netdev_alloc_skb,iVar1,param_2[1],0x40);
      uVar3 = uVar3 & (int)uVar3 >> 0x1f;
    }
  }
  return uVar3;
}



/* FUNCTION nl80211_get_wowlan @ 000196c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_get_wowlan(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  char *pcVar8;
  short *psVar9;
  uint uVar10;
  int iVar11;
  short *psVar12;
  int iVar13;
  int *piVar14;
  short *psVar15;
  int iVar16;
  uint local_2c [2];
  
  iVar13 = param_2[6];
  if (*(int *)(iVar13 + 0x1d4) == 0) {
    return 0xffffffa1;
  }
  if ((*(int *)(iVar13 + 0x1d8) == 0) ||
     (iVar6 = *(int *)(*(int *)(iVar13 + 0x1d8) + 0xc), iVar6 == 0)) {
    uVar2 = 0xf40;
  }
  else {
    uVar2 = *(int *)(iVar6 + 0x3c) + *(uint *)(iVar6 + 0x30) + 0xf43 + *(int *)(iVar6 + 0x18) +
            (*(uint *)(iVar6 + 0x30) >> 3) & 0xfffffffc;
  }
  iVar6 = __alloc_skb(uVar2,0x24000c0,0,0xffffffff);
  if (iVar6 == 0) {
    return 0xfffffff4;
  }
  iVar3 = genlmsg_put(iVar6,param_2[1],*param_2,&_LANCHOR0,0,0x49);
  if (iVar3 == 0) goto LAB_0001994c;
  if (*(int *)(iVar13 + 0x1d8) == 0) goto LAB_0001997c;
  psVar7 = *(short **)(iVar6 + 0x9c);
  uVar2 = nla_put(iVar6,0x75,0,0);
  uVar2 = uVar2 >> 0x1f;
  if (psVar7 == (short *)0x0) {
    uVar2 = 1;
  }
  if (uVar2 != 0) goto LAB_0001994c;
  pcVar8 = *(char **)(iVar13 + 0x1d8);
  if (*pcVar8 == '\0') {
    if (pcVar8[1] == '\0') goto LAB_0001977a;
LAB_00019a94:
    iVar4 = nla_put(iVar6,2,0);
    if (iVar4 != 0) goto LAB_0001994c;
    pcVar8 = *(char **)(iVar13 + 0x1d8);
    if (pcVar8[2] != '\0') goto LAB_00019ab2;
LAB_00019782:
    if (pcVar8[3] == '\0') goto LAB_0001978a;
LAB_00019ad0:
    iVar4 = nla_put(iVar6,6,0);
    if (iVar4 != 0) goto LAB_0001994c;
    pcVar8 = *(char **)(iVar13 + 0x1d8);
    if (pcVar8[4] != '\0') goto LAB_00019aee;
LAB_00019792:
    if (pcVar8[5] == '\0') goto LAB_0001979a;
LAB_00019b0c:
    iVar4 = nla_put(iVar6,8,0);
    if (iVar4 != 0) goto LAB_0001994c;
    pcVar8 = *(char **)(iVar13 + 0x1d8);
    cVar1 = pcVar8[6];
  }
  else {
    iVar4 = nla_put(iVar6,1,0);
    if (iVar4 != 0) goto LAB_0001994c;
    pcVar8 = *(char **)(iVar13 + 0x1d8);
    if (pcVar8[1] != '\0') goto LAB_00019a94;
LAB_0001977a:
    if (pcVar8[2] == '\0') goto LAB_00019782;
LAB_00019ab2:
    iVar4 = nla_put(iVar6,3,0);
    if (iVar4 != 0) goto LAB_0001994c;
    pcVar8 = *(char **)(iVar13 + 0x1d8);
    if (pcVar8[3] != '\0') goto LAB_00019ad0;
LAB_0001978a:
    if (pcVar8[4] == '\0') goto LAB_00019792;
LAB_00019aee:
    iVar4 = nla_put(iVar6,7,0);
    if (iVar4 != 0) goto LAB_0001994c;
    pcVar8 = *(char **)(iVar13 + 0x1d8);
    if (pcVar8[5] != '\0') goto LAB_00019b0c;
LAB_0001979a:
    cVar1 = pcVar8[6];
  }
  if (cVar1 != '\0') {
    iVar4 = nla_put(iVar6,9,0);
    if (iVar4 != 0) goto LAB_0001994c;
    pcVar8 = *(char **)(iVar13 + 0x1d8);
  }
  if (*(int *)(pcVar8 + 0x10) != 0) {
    psVar12 = *(short **)(iVar6 + 0x9c);
    uVar2 = nla_put(iVar6,4,0);
    uVar2 = uVar2 >> 0x1f;
    if (psVar12 == (short *)0x0) {
      uVar2 = 1;
    }
    if (uVar2 != 0) goto LAB_0001994c;
    iVar4 = 0;
    if (0 < *(int *)(pcVar8 + 0x10)) {
      do {
        iVar4 = iVar4 + 1;
        psVar15 = *(short **)(iVar6 + 0x9c);
        uVar2 = nla_put(iVar6,iVar4,0);
        iVar5 = iVar4 * 0x10 + -0x10;
        uVar2 = uVar2 >> 0x1f;
        if (psVar15 == (short *)0x0) {
          uVar2 = 1;
        }
        if (uVar2 != 0) goto LAB_0001994c;
        iVar16 = *(int *)(*(int *)(pcVar8 + 8) + iVar5 + 8);
        iVar11 = iVar16 + 0xe;
        if (-1 < iVar16 + 7) {
          iVar11 = iVar16 + 7;
        }
        iVar11 = nla_put(iVar6,1,iVar11 >> 3,*(undefined4 *)(*(int *)(pcVar8 + 8) + iVar5));
        if (iVar11 != 0) goto LAB_0001994c;
        iVar11 = nla_put(iVar6,2,iVar16,*(undefined4 *)(*(int *)(pcVar8 + 8) + iVar5 + 4));
        if (iVar11 != 0) goto LAB_0001994c;
        local_2c[0] = *(uint *)(iVar5 + *(int *)(pcVar8 + 8) + 0xc);
        iVar5 = nla_put(iVar6,3,4,local_2c);
        if (iVar5 != 0) goto LAB_0001994c;
        *psVar15 = (short)*(undefined4 *)(iVar6 + 0x9c) - (short)psVar15;
      } while (iVar4 < *(int *)(pcVar8 + 0x10));
    }
    *psVar12 = (short)*(undefined4 *)(iVar6 + 0x9c) - (short)psVar12;
    pcVar8 = *(char **)(iVar13 + 0x1d8);
  }
  iVar4 = *(int *)(pcVar8 + 0xc);
  if (iVar4 != 0) {
    psVar12 = *(short **)(iVar6 + 0x9c);
    uVar2 = nla_put(iVar6,0xe,0);
    uVar2 = uVar2 >> 0x1f;
    if (psVar12 == (short *)0x0) {
      uVar2 = 1;
    }
    if (uVar2 != 0) goto LAB_0001994c;
    local_2c[0] = *(uint *)(iVar4 + 4);
    iVar5 = nla_put(iVar6,1,4,local_2c);
    if (iVar5 != 0) goto LAB_0001994c;
    local_2c[0] = *(uint *)(iVar4 + 8);
    iVar5 = nla_put(iVar6,2,4,local_2c);
    if ((iVar5 != 0) || (iVar5 = nla_put(iVar6,3,6,iVar4 + 0x10), iVar5 != 0)) goto LAB_0001994c;
    local_2c[0] = CONCAT22(local_2c[0]._2_2_,*(undefined2 *)(iVar4 + 0xc));
    iVar5 = nla_put(iVar6,4,2,local_2c);
    if (iVar5 != 0) goto LAB_0001994c;
    local_2c[0] = CONCAT22(local_2c[0]._2_2_,*(undefined2 *)(iVar4 + 0xe));
    iVar5 = nla_put(iVar6,5,2,local_2c);
    if ((iVar5 != 0) ||
       (iVar5 = nla_put(iVar6,6,*(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c)),
       iVar5 != 0)) goto LAB_0001994c;
    local_2c[0] = *(uint *)(iVar4 + 0x2c);
    iVar5 = nla_put(iVar6,9,4,local_2c);
    if ((((iVar5 != 0) ||
         ((iVar5 = nla_put(iVar6,10,*(undefined4 *)(iVar4 + 0x30),*(undefined4 *)(iVar4 + 0x34)),
          iVar5 != 0 ||
          (iVar5 = nla_put(iVar6,0xb,*(int *)(iVar4 + 0x30) + 7U >> 3,*(undefined4 *)(iVar4 + 0x38))
          , iVar5 != 0)))) ||
        ((*(int *)(iVar4 + 0x28) != 0 && (iVar5 = nla_put(iVar6,7,0xc,iVar4 + 0x20), iVar5 != 0))))
       || ((*(int *)(iVar4 + 0x44) != 0 &&
           (iVar4 = nla_put(iVar6,8,*(int *)(iVar4 + 0x3c) + 8,iVar4 + 0x40), iVar4 != 0))))
    goto LAB_0001994c;
    *psVar12 = (short)*(undefined4 *)(iVar6 + 0x9c) - (short)psVar12;
    pcVar8 = *(char **)(iVar13 + 0x1d8);
  }
  iVar13 = *(int *)(pcVar8 + 0x14);
  if (iVar13 != 0) {
    psVar12 = *(short **)(iVar6 + 0x9c);
    uVar2 = nla_put(iVar6,0x12,0);
    uVar2 = uVar2 >> 0x1f;
    if (psVar12 == (short *)0x0) {
      uVar2 = 1;
    }
    if (uVar2 != 0) {
LAB_0001994c:
      kfree_skb(iVar6);
      return 0xffffff97;
    }
    if (*(int *)(iVar13 + 0x30) == 1) {
      local_2c[0] = **(int **)(iVar13 + 0x2c) * 1000;
      iVar4 = nla_put(iVar6,0x77,4,local_2c);
      if (iVar4 != 0) goto LAB_0001994c;
    }
    local_2c[0] = *(uint *)(iVar13 + 0x28);
    iVar4 = nla_put(iVar6,0xdc,4,local_2c);
    if (iVar4 != 0) goto LAB_0001994c;
    psVar15 = *(short **)(iVar6 + 0x9c);
    iVar4 = nla_put(iVar6,0x2c,0,0);
    if (psVar15 == (short *)0x0 || iVar4 < 0) goto LAB_0001994c;
    piVar14 = (int *)(iVar13 + 0x54);
    uVar2 = 0;
    if (*(int *)(iVar13 + 8) != 0) {
      do {
        piVar14 = piVar14 + 1;
        uVar10 = uVar2 + 1;
        local_2c[0] = (uint)*(ushort *)(*piVar14 + 4);
        iVar4 = nla_put(iVar6,uVar2,4,local_2c);
        if (iVar4 != 0) goto LAB_0001994c;
        uVar2 = uVar10;
      } while (uVar10 < *(uint *)(iVar13 + 8));
    }
    *psVar15 = (short)*(undefined4 *)(iVar6 + 0x9c) - (short)psVar15;
    if (*(int *)(iVar13 + 0x20) != 0) {
      psVar15 = *(short **)(iVar6 + 0x9c);
      uVar2 = nla_put(iVar6,0x84,0);
      uVar2 = uVar2 >> 0x1f;
      if (psVar15 == (short *)0x0) {
        uVar2 = 1;
      }
      if (uVar2 != 0) goto LAB_0001994c;
      if (0 < *(int *)(iVar13 + 0x20)) {
        iVar4 = 0;
        do {
          psVar9 = *(short **)(iVar6 + 0x9c);
          uVar2 = nla_put(iVar6,iVar4,0);
          uVar2 = uVar2 >> 0x1f;
          if (psVar9 == (short *)0x0) {
            uVar2 = 1;
          }
          if (uVar2 != 0) goto LAB_0001994c;
          iVar5 = iVar4 * 0x28;
          iVar4 = iVar4 + 1;
          iVar5 = nla_put(iVar6,1,*(undefined1 *)(iVar5 + *(int *)(iVar13 + 0x1c) + 0x20));
          if (iVar5 != 0) goto LAB_0001994c;
          *psVar9 = (short)*(undefined4 *)(iVar6 + 0x9c) - (short)psVar9;
        } while (iVar4 < *(int *)(iVar13 + 0x20));
      }
      *psVar15 = (short)*(undefined4 *)(iVar6 + 0x9c) - (short)psVar15;
    }
    psVar15 = *(short **)(iVar6 + 0x9c);
    uVar2 = nla_put(iVar6,0xe1,0);
    uVar2 = uVar2 >> 0x1f;
    if (psVar15 == (short *)0x0) {
      uVar2 = 1;
    }
    if (uVar2 != 0) goto LAB_0001994c;
    if (0 < *(int *)(iVar13 + 0x30)) {
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        psVar9 = *(short **)(iVar6 + 0x9c);
        iVar5 = nla_put(iVar6,iVar4,0);
        iVar11 = iVar4 * 8 + -8;
        if (psVar9 == (short *)0x0 || iVar5 < 0) goto LAB_0001994c;
        local_2c[0] = *(uint *)(*(int *)(iVar13 + 0x2c) + iVar11);
        iVar5 = nla_put(iVar6,1,4,local_2c);
        if ((iVar5 != 0) ||
           ((uVar2 = *(uint *)(iVar11 + *(int *)(iVar13 + 0x2c) + 4), uVar2 != 0 &&
            (local_2c[0] = uVar2, iVar5 = nla_put(iVar6,2,4,local_2c), iVar5 != 0))))
        goto LAB_0001994c;
        *psVar9 = (short)*(undefined4 *)(iVar6 + 0x9c) - (short)psVar9;
      } while (iVar4 < *(int *)(iVar13 + 0x30));
    }
    *psVar15 = (short)*(undefined4 *)(iVar6 + 0x9c) - (short)psVar15;
    *psVar12 = (short)*(undefined4 *)(iVar6 + 0x9c) - (short)psVar12;
  }
  *psVar7 = (short)*(undefined4 *)(iVar6 + 0x9c) - (short)psVar7;
LAB_0001997c:
  *(int *)(iVar3 + -0x14) = *(int *)(iVar6 + 0x9c) - (iVar3 + -0x14);
  uVar2 = netlink_unicast(___netdev_alloc_skb,iVar6,param_2[1],0x40);
  return uVar2 & (int)uVar2 >> 0x1f;
}



/* FUNCTION nl80211_get_key @ 00019ccc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_get_key(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  uint local_2c;
  
  iVar3 = param_2[5];
  piVar7 = (int *)param_2[6];
  iVar8 = param_2[7];
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  if (*(int *)(iVar3 + 0x20) == 0) {
    iVar4 = *(int *)(iVar3 + 0x18);
    local_3c = 0;
    uVar5 = 0;
    if (iVar4 == 0) goto LAB_00019e28;
LAB_00019cfe:
    local_3c = uVar5;
    iVar3 = *(int *)(iVar3 + 0xdc);
    uVar5 = iVar4 + 4;
    uVar2 = (uint)(uVar5 != 0);
    if (iVar3 == 0) goto LAB_00019e34;
LAB_00019d10:
    if (1 < *(uint *)(iVar3 + 4)) {
      return 0xffffffea;
    }
    uVar6 = *(uint *)(iVar3 + 4) & 1;
  }
  else {
    local_3c = (uint)*(byte *)(*(int *)(iVar3 + 0x20) + 4);
    if (5 < local_3c) {
      return 0xffffffea;
    }
    iVar4 = *(int *)(iVar3 + 0x18);
    uVar5 = local_3c;
    if (iVar4 != 0) goto LAB_00019cfe;
LAB_00019e28:
    uVar2 = 0;
    iVar3 = *(int *)(iVar3 + 0xdc);
    uVar5 = uVar2;
    if (iVar3 != 0) goto LAB_00019d10;
LAB_00019e34:
    uVar6 = uVar2;
  }
  if (*(int *)(*piVar7 + 0x1c) == 0) {
    return 0xffffffa1;
  }
  if (((uVar2 & (uVar6 ^ 1)) != 0) && (-1 < piVar7[0x59] << 0x17)) {
    return 0xfffffffe;
  }
  iVar3 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
  if (iVar3 == 0) {
    return 0xfffffff4;
  }
  iVar4 = genlmsg_put(iVar3,param_2[1],*param_2,&_LANCHOR0,0,0xb);
  if (iVar4 != 0) {
    local_2c = local_3c;
    local_38 = *(undefined4 *)(iVar8 + 0xc0);
    local_34 = iVar3;
    iVar1 = nla_put(iVar3,3,4,&local_38);
    if (iVar1 == 0) {
      local_38 = CONCAT31(local_38._1_3_,(char)local_3c);
      iVar1 = nla_put(iVar3,8,1,&local_38);
      if ((iVar1 == 0) && ((uVar5 == 0 || (iVar1 = nla_put(iVar3,6,6,uVar5), iVar1 == 0)))) {
        uVar5 = (**(code **)(*piVar7 + 0x1c))
                          (piVar7 + 0x50,iVar8,local_3c,uVar6,uVar5,&local_34,get_key_callback);
        if (uVar5 != 0) goto LAB_00019d8e;
        if (local_30 == 0) {
          *(int *)(iVar4 + -0x14) = *(int *)(iVar3 + 0x9c) - (iVar4 + -0x14);
          uVar5 = netlink_unicast(___netdev_alloc_skb,iVar3,param_2[1],0x40);
          return uVar5 & (int)uVar5 >> 0x1f;
        }
      }
    }
  }
  uVar5 = 0xffffff97;
LAB_00019d8e:
  kfree_skb(iVar3);
  return uVar5;
}



/* FUNCTION FUN_00019e50 @ 00019e50 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00019e50(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint local_1c [2];
  
  if ((param_3 == 0) && ((*(uint *)(param_2 + 8) & 0x1800) != 0)) {
LAB_00019ed6:
    uVar2 = 0;
  }
  else {
    local_1c[0] = (uint)*(ushort *)(param_2 + 4);
    iVar1 = nla_put(param_1,1,4,local_1c);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_2 + 8);
      if (iVar1 << 0x1f < 0) {
        iVar1 = nla_put(param_1,2,0,0);
        if (iVar1 != 0) goto LAB_0001a03a;
        iVar1 = *(int *)(param_2 + 8);
      }
      if (iVar1 << 0x1e < 0) {
        iVar1 = nla_put(param_1,3,0);
        if ((iVar1 != 0) || (iVar1 = nla_put(param_1,4,0,0), iVar1 != 0)) goto LAB_0001a03a;
        iVar1 = *(int *)(param_2 + 8);
      }
      if (iVar1 << 0x1c < 0) {
        iVar1 = nla_put(param_1,5,0);
        if (iVar1 == 0) {
          if (param_3 == 0) goto LAB_00019eba;
          uVar3 = jiffies_to_msecs(jiffies - *(int *)(param_2 + 0x2c));
          local_1c[0] = *(uint *)(param_2 + 0x28);
          iVar1 = nla_put(param_1,7,4,local_1c);
          if ((iVar1 == 0) &&
             (local_1c[0] = uVar3, iVar1 = nla_put(param_1,8,4,local_1c), iVar1 == 0)) {
            local_1c[0] = *(uint *)(param_2 + 0x30);
            iVar1 = nla_put(param_1,0xd,4,local_1c);
            if (iVar1 == 0) {
              iVar1 = *(int *)(param_2 + 8);
              goto joined_r0x00019e8e;
            }
          }
        }
      }
      else {
        if (param_3 != 0) {
joined_r0x00019e8e:
          if (iVar1 << 0x1a < 0) {
            iVar1 = nla_put(param_1,9,0);
            if (iVar1 != 0) goto LAB_0001a03a;
            iVar1 = *(int *)(param_2 + 8);
          }
          if (iVar1 << 0x1b < 0) {
            iVar1 = nla_put(param_1,10,0);
            if (iVar1 != 0) goto LAB_0001a03a;
            iVar1 = *(int *)(param_2 + 8);
          }
          if (iVar1 << 0x18 < 0) {
            iVar1 = nla_put(param_1,0xb,0);
            if (iVar1 != 0) goto LAB_0001a03a;
            iVar1 = *(int *)(param_2 + 8);
          }
          if (iVar1 << 0x17 < 0) {
            iVar1 = nla_put(param_1,0xc,0);
            if (iVar1 != 0) goto LAB_0001a03a;
            iVar1 = *(int *)(param_2 + 8);
          }
          if (iVar1 << 0x16 < 0) {
            iVar1 = nla_put(param_1,0xe,0);
            if (iVar1 != 0) goto LAB_0001a03a;
            iVar1 = *(int *)(param_2 + 8);
          }
          if (iVar1 << 0x15 < 0) {
            iVar1 = nla_put(param_1,0xf,0);
            if (iVar1 != 0) goto LAB_0001a03a;
            iVar1 = *(int *)(param_2 + 8);
          }
          if (iVar1 << 0x14 < 0) {
            iVar1 = nla_put(param_1,0x10,0);
            if (iVar1 != 0) goto LAB_0001a03a;
            iVar1 = *(int *)(param_2 + 8);
          }
          if ((iVar1 << 0x13 < 0) && (iVar1 = nla_put(param_1,0x11,0), iVar1 != 0))
          goto LAB_0001a03a;
        }
LAB_00019eba:
        local_1c[0] = *(int *)(param_2 + 0x10) * 100;
        iVar1 = nla_put(param_1,6,4,local_1c);
        if (iVar1 == 0) goto LAB_00019ed6;
      }
    }
LAB_0001a03a:
    uVar2 = 0xffffff97;
  }
  return uVar2;
}



/* FUNCTION FUN_0001a040 @ 0001a040 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0001a040(uint param_1,int param_2,int *param_3,undefined4 param_4,uint param_5,
                 undefined4 param_6,int param_7,uint param_8,undefined4 param_9)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint local_20;
  undefined4 local_1c;
  
  iVar3 = __alloc_skb(0xf40,param_9,0,0xffffffff);
  if (iVar3 == 0) {
    return;
  }
  iVar4 = genlmsg_put(iVar3,0,0,&_LANCHOR0,0,param_1 & 0xff);
  if (iVar4 == 0) goto LAB_0001a0ea;
  local_20 = *(uint *)(param_2 + 0x38);
  iVar5 = nla_put(iVar3,1,4,&local_20);
  if (iVar5 == 0) {
    if (param_3[4] != 0) {
      local_20 = *(uint *)(param_3[4] + 0xc0);
      iVar5 = nla_put(iVar3,3,4,&local_20);
      if (iVar5 != 0) goto LAB_0001a0d6;
    }
    if (*param_3 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0x1a192);
      (*pcVar1)();
    }
    local_1c = *(undefined4 *)(*param_3 + -0x108);
    local_20 = param_3[5];
    iVar5 = nla_put_64bit(iVar3,0x99,8,&local_20,0xe5);
    if (iVar5 == 0) {
      local_20 = (uint)*(ushort *)(param_7 + 4);
      uVar7 = nla_put(iVar3,0x26,4,&local_20);
      if ((uVar7 == 0) && (local_20 = uVar7, iVar5 = nla_put(iVar3,0x27,4,&local_20), iVar5 == 0)) {
        local_20 = param_5;
        local_1c = param_6;
        iVar5 = nla_put_64bit(iVar3,0x58,8,&local_20,0xe5);
        if (iVar5 == 0) {
          if (param_1 != 0x37) {
LAB_0001a140:
            *(int *)(iVar4 + -0x14) = *(int *)(iVar3 + 0x9c) - (iVar4 + -0x14);
            uVar2 = ___netdev_alloc_skb;
            if (3 < DAT_0003540c) {
              iVar4 = DAT_00035410 + 3;
              *(int *)(iVar3 + 0x28) = iVar4;
              netlink_broadcast(uVar2,iVar3,0,iVar4,param_9);
              return;
            }
            if (_LANCHOR1 == '\0') {
              _LANCHOR1 = 1;
              warn_slowpath_null("include/net/genetlink.h",0x126);
              return;
            }
            return;
          }
          local_20 = param_8;
          iVar5 = nla_put(iVar3,0x57,4,&local_20);
          if (iVar5 == 0) goto LAB_0001a140;
        }
      }
    }
  }
LAB_0001a0d6:
  uVar7 = iVar4 - 0x14;
  if (uVar7 != 0) {
    uVar6 = *(uint *)(iVar3 + 0xa8);
    if (uVar7 < uVar6) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      uVar6 = *(uint *)(iVar3 + 0xa8);
    }
    skb_trim(iVar3,uVar7 - uVar6);
  }
LAB_0001a0ea:
  kfree_skb(iVar3);
  return;
}



/* FUNCTION cfg80211_crit_proto_stopped @ 0001a1d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfg80211_crit_proto_stopped(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int local_20;
  undefined4 local_1c;
  
  iVar5 = *param_1;
  if (iVar5 == 0) {
LAB_0001a2a2:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x1a2a2);
    (*pcVar1)();
  }
  iVar7 = *(int *)(iVar5 + -0x30);
  if (iVar7 != 0) {
    *(undefined4 *)(iVar5 + -0x30) = 0;
    iVar2 = __alloc_skb(0xf40,param_2,0,0xffffffff);
    if (iVar2 != 0) {
      iVar3 = genlmsg_put(iVar2,0,0,&_LANCHOR0,0,99);
      if (iVar3 != 0) {
        local_20 = *(int *)(iVar5 + -0x108);
        iVar5 = nla_put(iVar2,1,4,&local_20);
        if (iVar5 == 0) {
          if (*param_1 == 0) goto LAB_0001a2a2;
          local_1c = *(undefined4 *)(*param_1 + -0x108);
          local_20 = param_1[5];
          iVar5 = nla_put_64bit(iVar2,0x99,8,&local_20,0xe5);
          if (iVar5 == 0) {
            *(int *)(iVar3 + -0x14) = *(int *)(iVar2 + 0x9c) - (iVar3 + -0x14);
            netlink_unicast(___netdev_alloc_skb,iVar2,iVar7,0x40);
            return;
          }
        }
        uVar6 = iVar3 - 0x14;
        if (uVar6 != 0) {
          uVar4 = *(uint *)(iVar2 + 0xa8);
          if (uVar6 < uVar4) {
            warn_slowpath_null("include/net/netlink.h",0x216);
            uVar4 = *(uint *)(iVar2 + 0xa8);
          }
          skb_trim(iVar2,uVar6 - uVar4);
        }
      }
      kfree_skb(iVar2);
      return;
    }
  }
  return;
}



/* FUNCTION FUN_0001a2bc @ 0001a2bc */

undefined4
FUN_0001a2bc(int *param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int param_7)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  char *__s;
  int *piVar7;
  char cVar8;
  short sVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  short *psVar13;
  int iVar14;
  short *psVar15;
  short *psVar16;
  uint uVar17;
  uint local_48;
  uint local_44;
  undefined4 local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  
  iVar12 = param_1[0x54];
  iVar1 = genlmsg_put(param_3,param_4,param_5,&_LANCHOR0,param_6,param_2 & 0xff);
  if (iVar1 == 0) {
    return 0xffffff97;
  }
  if (param_7 == 0) {
    warn_slowpath_null("net/wireless/nl80211.c",0x569);
    return 0xffffffea;
  }
  local_40 = param_1[0xe];
  iVar2 = nla_put(param_3,1,4,&local_40);
  if (iVar2 != 0) goto LAB_0001a326;
  __s = (char *)param_1[0x91];
  if (__s == (char *)0x0) {
    __s = (char *)param_1[0x88];
  }
  sVar3 = strlen(__s);
  iVar2 = nla_put(param_3,2,sVar3 + 1,__s);
  if (iVar2 != 0) goto LAB_0001a326;
  local_40 = cfg80211_rdev_list_generation;
  iVar2 = nla_put(param_3,0x2e,4,&local_40);
  if (iVar2 != 0) goto LAB_0001a326;
  if (param_2 != 3) goto switchD_0001a37a_default;
  iVar2 = *(int *)(param_7 + 0xc);
  switch(iVar2) {
  case 0:
    local_40 = CONCAT31(local_40._1_3_,(char)param_1[0x68]);
    iVar2 = nla_put(param_3,0x3d,1,&local_40);
    if (iVar2 != 0) goto LAB_0001a326;
    local_40 = CONCAT31(local_40._1_3_,*(undefined1 *)((int)param_1 + 0x1a1));
    iVar2 = nla_put(param_3,0x3e,1,&local_40);
    if (iVar2 != 0) goto LAB_0001a326;
    local_40 = param_1[0x69];
    iVar2 = nla_put(param_3,0x3f,4,&local_40);
    if (iVar2 != 0) goto LAB_0001a326;
    local_40 = param_1[0x6a];
    iVar2 = nla_put(param_3,0x40,4,&local_40);
    if (iVar2 != 0) goto LAB_0001a326;
    local_40 = CONCAT31(local_40._1_3_,(char)param_1[0x6b]);
    iVar2 = nla_put(param_3,0x59,1,&local_40);
    if (iVar2 != 0) goto LAB_0001a326;
    local_40 = CONCAT31(local_40._1_3_,(char)param_1[0x61]);
    iVar2 = nla_put(param_3,0x2b,1,&local_40);
    if (iVar2 != 0) goto LAB_0001a326;
    local_40 = CONCAT31(local_40._1_3_,*(undefined1 *)((int)param_1 + 0x185));
    iVar2 = nla_put(param_3,0x7b,1,&local_40);
    if (iVar2 != 0) goto LAB_0001a326;
    local_40 = CONCAT22(local_40._2_2_,(short)param_1[0x62]);
    iVar2 = nla_put(param_3,0x38,2,&local_40);
    if (iVar2 != 0) goto LAB_0001a326;
    local_40 = CONCAT22(local_40._2_2_,*(undefined2 *)((int)param_1 + 0x18a));
    iVar2 = nla_put(param_3,0x7c,2,&local_40);
    if (iVar2 != 0) goto LAB_0001a326;
    local_40 = CONCAT31(local_40._1_3_,*(undefined1 *)((int)param_1 + 0x186));
    iVar2 = nla_put(param_3,0x85,1,&local_40);
    if (iVar2 != 0) goto LAB_0001a326;
    local_40 = param_1[99];
    iVar2 = nla_put(param_3,0xde,4,&local_40);
    if (iVar2 != 0) goto LAB_0001a326;
    local_40 = param_1[100];
    iVar2 = nla_put(param_3,0xdf,4,&local_40);
    if (iVar2 != 0) goto LAB_0001a326;
    local_40 = param_1[0x65];
    iVar2 = nla_put(param_3,0xe0,4,&local_40);
    if (iVar2 != 0) goto LAB_0001a326;
    iVar2 = param_1[0x59];
    if (iVar2 << 0x17 < 0) {
      iVar2 = nla_put(param_3,0x68,0,0);
      if (iVar2 != 0) goto LAB_0001a326;
      iVar2 = param_1[0x59];
    }
    if (iVar2 << 0x15 < 0) {
      iVar2 = nla_put(param_3,0x73,0);
      if (iVar2 != 0) goto LAB_0001a326;
      iVar2 = param_1[0x59];
    }
    if (iVar2 << 0x11 < 0) {
      iVar2 = nla_put(param_3,0x82,0);
      if (iVar2 != 0) goto LAB_0001a326;
      iVar2 = param_1[0x59];
    }
    if (iVar2 << 0x12 < 0) {
      iVar2 = nla_put(param_3,0x83,0);
      if (iVar2 != 0) goto LAB_0001a326;
      iVar2 = param_1[0x59];
    }
    if (iVar2 << 0x10 < 0) {
      iVar2 = nla_put(param_3,0x8b,0);
      if (iVar2 != 0) goto LAB_0001a326;
      iVar2 = param_1[0x59];
    }
    if ((iVar2 << 0xf < 0) && (iVar2 = nla_put(param_3,0x8c,0), iVar2 != 0)) goto LAB_0001a326;
    *(int *)(param_7 + 0xc) = *(int *)(param_7 + 0xc) + 1;
    if (*(char *)(param_7 + 0x1c) != '\0') goto switchD_0001a37a_default;
  case 1:
    iVar2 = nla_put(param_3,0x39,param_1[0x66] << 2,param_1[0x67]);
    if (iVar2 != 0) goto LAB_0001a326;
    local_40 = CONCAT31(local_40._1_3_,*(undefined1 *)((int)param_1 + 0x1de));
    iVar2 = nla_put(param_3,0x56,1,&local_40);
    if ((iVar2 != 0) ||
       ((param_1[0x59] << 0x18 < 0 && (iVar2 = nla_put(param_3,0x66,0,0), iVar2 != 0))))
    goto LAB_0001a326;
    local_40 = param_1[0x78];
    iVar2 = nla_put(param_3,0x71,4,&local_40);
    if (iVar2 != 0) goto LAB_0001a326;
    local_40 = param_1[0x79];
    iVar2 = nla_put(param_3,0x72,4,&local_40);
    if (iVar2 != 0) goto LAB_0001a326;
    if (param_1[0x59] << 0xc < 0) {
      local_40 = param_1[0x7a];
      iVar2 = nla_put(param_3,0x90,4,&local_40);
      if (iVar2 != 0) goto LAB_0001a326;
    }
    if (((param_1[0x78] != 0) || (param_1[0x79] != 0)) &&
       (*(code **)(*param_1 + 0x114) != (code *)0x0)) {
      local_48 = 0;
      local_44 = 0;
      iVar2 = (**(code **)(*param_1 + 0x114))(param_1 + 0x50,&local_48,&local_44);
      if (iVar2 == 0) {
        local_40 = local_48;
        iVar2 = nla_put(param_3,0x69,4,&local_40);
        if (iVar2 != 0) goto LAB_0001a326;
        local_40 = local_44;
        iVar2 = nla_put(param_3,0x6a,4,&local_40);
        if (iVar2 != 0) goto LAB_0001a326;
      }
    }
    *(int *)(param_7 + 0xc) = *(int *)(param_7 + 0xc) + 1;
    if (*(char *)(param_7 + 0x1c) != '\0') goto switchD_0001a37a_default;
switchD_0001a37a_caseD_2:
    iVar2 = FUN_00018678(param_3,0x20,(short)param_1[0x58]);
    if (iVar2 != 0) goto LAB_0001a326;
    *(int *)(param_7 + 0xc) = *(int *)(param_7 + 0xc) + 1;
    if (*(char *)(param_7 + 0x1c) != '\0') goto switchD_0001a37a_default;
switchD_0001a37a_caseD_3:
    psVar6 = *(short **)(param_3 + 0x9c);
    uVar17 = nla_put(param_3,0x16,0);
    uVar17 = uVar17 >> 0x1f;
    if (psVar6 == (short *)0x0) {
      uVar17 = 1;
    }
    if (uVar17 != 0) goto LAB_0001a326;
    uVar17 = *(uint *)(param_7 + 0x10);
    sVar9 = (short)psVar6;
    if (uVar17 < 3) {
      do {
        piVar7 = (int *)param_1[uVar17 + 0x81];
        if (piVar7 != (int *)0x0) {
          psVar16 = *(short **)(param_3 + 0x9c);
          iVar2 = nla_put(param_3,uVar17,0);
          if (psVar16 == (short *)0x0 || iVar2 < 0) goto LAB_0001a326;
          if (*(int *)(param_7 + 0x14) == 0) {
            if (*(char *)((int)piVar7 + 0x16) != '\0') {
              iVar2 = nla_put(param_3,3,0x10,(int)piVar7 + 0x19);
              if (iVar2 != 0) goto LAB_0001a326;
              local_40 = CONCAT22(local_40._2_2_,(short)piVar7[5]);
              iVar2 = nla_put(param_3,4,2,&local_40);
              if (iVar2 != 0) goto LAB_0001a326;
              local_40 = CONCAT31(local_40._1_3_,*(undefined1 *)((int)piVar7 + 0x17));
              iVar2 = nla_put(param_3,5,1,&local_40);
              if (iVar2 != 0) goto LAB_0001a326;
              local_40 = CONCAT31(local_40._1_3_,(char)piVar7[6]);
              iVar2 = nla_put(param_3,6,1,&local_40);
              if (iVar2 != 0) goto LAB_0001a326;
            }
            if ((char)piVar7[0xb] != '\0') {
              iVar2 = nla_put(param_3,7,8,piVar7 + 0xd);
              if (iVar2 != 0) goto LAB_0001a326;
              local_40 = piVar7[0xc];
              iVar2 = nla_put(param_3,8,4,&local_40);
              if (iVar2 != 0) goto LAB_0001a326;
            }
            psVar13 = *(short **)(param_3 + 0x9c);
            uVar5 = nla_put(param_3,2,0);
            uVar5 = uVar5 >> 0x1f;
            if (psVar13 == (short *)0x0) {
              uVar5 = 1;
            }
            if (uVar5 != 0) goto LAB_0001a326;
            if (0 < piVar7[4]) {
              iVar2 = 0;
              do {
                iVar14 = iVar2 * 0xc;
                psVar15 = *(short **)(param_3 + 0x9c);
                uVar5 = nla_put(param_3,iVar2,0);
                iVar2 = iVar2 + 1;
                uVar5 = uVar5 >> 0x1f;
                if (psVar15 == (short *)0x0) {
                  uVar5 = 1;
                }
                if (uVar5 != 0) goto LAB_0001a326;
                iVar10 = piVar7[1];
                local_40 = (uint)*(ushort *)(iVar10 + iVar14 + 4);
                iVar4 = nla_put(param_3,1,4,&local_40);
                if ((iVar4 != 0) ||
                   ((*(int *)(iVar10 + iVar14) << 0x1f < 0 &&
                    (iVar14 = nla_put(param_3,2,0,0), iVar14 != 0)))) goto LAB_0001a326;
                *psVar15 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar15;
              } while (iVar2 < piVar7[4]);
            }
            *psVar13 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar13;
            *(int *)(param_7 + 0x14) = *(int *)(param_7 + 0x14) + 1;
            if (*(char *)(param_7 + 0x1c) == '\0') goto LAB_0001b4cc;
          }
          else {
LAB_0001b4cc:
            psVar13 = *(short **)(param_3 + 0x9c);
            uVar5 = nla_put(param_3,1,0);
            uVar5 = uVar5 >> 0x1f;
            if (psVar13 == (short *)0x0) {
              uVar5 = 1;
            }
            if (uVar5 != 0) goto LAB_0001a326;
            iVar2 = *(int *)(param_7 + 0x14) + -1;
            if (iVar2 < piVar7[3]) {
              do {
                psVar15 = *(short **)(param_3 + 0x9c);
                iVar14 = nla_put(param_3,iVar2,0);
                if ((psVar15 == (short *)0x0 || iVar14 < 0) ||
                   (iVar14 = FUN_00019e50(param_3,iVar2 * 0x34 + *piVar7,
                                          *(undefined1 *)(param_7 + 0x1c)), iVar14 != 0))
                goto LAB_0001a326;
                *psVar15 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar15;
                if (*(char *)(param_7 + 0x1c) != '\0') {
                  if (iVar2 < piVar7[3]) {
                    iVar2 = iVar2 + 2;
                    goto LAB_0001b54e;
                  }
                  break;
                }
                iVar2 = iVar2 + 1;
              } while (iVar2 < piVar7[3]);
            }
            iVar2 = 0;
LAB_0001b54e:
            *(int *)(param_7 + 0x14) = iVar2;
            *psVar13 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar13;
          }
          *psVar16 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar16;
          if (*(char *)(param_7 + 0x1c) != '\0') {
            if (*(int *)(param_7 + 0x14) == 0) {
              *psVar6 = (short)*(undefined4 *)(param_3 + 0x9c) - sVar9;
            }
            else {
              uVar17 = uVar17 - 1;
              *psVar6 = (short)*(undefined4 *)(param_3 + 0x9c) - sVar9;
              if (2 < uVar17) {
                *(undefined4 *)(param_7 + 0x10) = 0;
                goto LAB_0001aa24;
              }
            }
            *(uint *)(param_7 + 0x10) = uVar17 + 1;
            goto LAB_0001aa34;
          }
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 != 3);
    }
    *psVar6 = (short)*(undefined4 *)(param_3 + 0x9c) - sVar9;
    *(undefined4 *)(param_7 + 0x10) = 0;
LAB_0001aa24:
    if (*(int *)(param_7 + 0x14) == 0) {
      *(int *)(param_7 + 0xc) = *(int *)(param_7 + 0xc) + 1;
    }
LAB_0001aa34:
    if (*(char *)(param_7 + 0x1c) != '\0') goto switchD_0001a37a_default;
switchD_0001a37a_caseD_4:
    psVar6 = *(short **)(param_3 + 0x9c);
    uVar17 = nla_put(param_3,0x32,0);
    uVar17 = uVar17 >> 0x1f;
    if (psVar6 == (short *)0x0) {
      uVar17 = 1;
    }
    if (uVar17 != 0) goto LAB_0001a326;
    iVar14 = *param_1;
    iVar2 = 0;
    if (*(int *)(iVar14 + 0xc) != 0) {
      local_40 = 7;
      iVar2 = nla_put(param_3,1,4,&local_40);
      if (iVar2 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
      iVar2 = 1;
    }
    if (*(int *)(iVar14 + 0x14) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 6;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0x18) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0xb;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0x2c) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0xf;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0x38) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x13;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0x4c) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x17;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0x6c) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x1d;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0x80) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x19;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0x98) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x25;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0x9c) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x26;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0xa0) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x27;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0xa4) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x28;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0xb4) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x2b;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0x70) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x44;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0xe4) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x34;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0xe8) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x35;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0xec) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x36;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if ((param_1[0x59] << 10 < 0) && (*(int *)(iVar14 + 0xf0) != 0)) {
      iVar2 = iVar2 + 1;
      local_40 = 0x37;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0xdc) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x39;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0xf8) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x3b;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0xfc) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x43;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
    }
    if (param_1[0x59] << 0x1c < 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x31;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
    }
    iVar14 = *param_1;
    if (((*(int *)(iVar14 + 0x8c) != 0) || (*(int *)(iVar14 + 0x2c) != 0)) ||
       (*(int *)(iVar14 + 0x70) != 0)) {
      iVar2 = iVar2 + 1;
      local_40 = 0x41;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0xcc) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x42;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    iVar4 = param_1[0x59];
    if (iVar4 << 0x10 < 0) {
      if (*(int *)(iVar14 + 0x124) != 0) {
        iVar2 = iVar2 + 1;
        local_40 = 0x52;
        iVar14 = nla_put(param_3,iVar2,4,&local_40);
        if (iVar14 != 0) goto LAB_0001a326;
        iVar14 = *param_1;
      }
      if (*(int *)(iVar14 + 0x128) == 0) {
        iVar4 = param_1[0x59];
      }
      else {
        iVar2 = iVar2 + 1;
        local_40 = 0x51;
        iVar14 = nla_put(param_3,iVar2,4,&local_40);
        if (iVar14 != 0) goto LAB_0001a326;
        iVar4 = param_1[0x59];
        iVar14 = *param_1;
      }
    }
    if ((iVar4 << 0x14 < 0) && (*(int *)(iVar14 + 0x118) != 0)) {
      iVar2 = iVar2 + 1;
      local_40 = 0x4b;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 300) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x54;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0x130) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x57;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
    }
    if (param_1[0x59] << 0xd < 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x55;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
    }
    iVar14 = *param_1;
    if (*(int *)(iVar14 + 0x138) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x59;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0xbc) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x5c;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0xd4) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x2d;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(char *)(param_7 + 0x1c) != '\0') {
      if (*(int *)(iVar14 + 0x14c) != 0) {
        iVar2 = iVar2 + 1;
        local_40 = 0x62;
        iVar14 = nla_put(param_3,iVar2,4,&local_40);
        if (iVar14 != 0) goto LAB_0001a326;
        iVar14 = *param_1;
      }
      if (*(int *)(iVar14 + 0x150) != 0) {
        iVar2 = iVar2 + 1;
        local_40 = 99;
        iVar14 = nla_put(param_3,iVar2,4,&local_40);
        if (iVar14 != 0) goto LAB_0001a326;
        iVar14 = *param_1;
      }
      if ((param_1[0x59] << 8 < 0) && (*(int *)(iVar14 + 0x158) != 0)) {
        iVar2 = iVar2 + 1;
        local_40 = 0x66;
        iVar14 = nla_put(param_3,iVar2,4,&local_40);
        if (iVar14 != 0) goto LAB_0001a326;
        iVar14 = *param_1;
      }
      if (*(int *)(iVar14 + 0x15c) != 0) {
        iVar2 = iVar2 + 1;
        local_40 = 0x68;
        iVar14 = nla_put(param_3,iVar2,4,&local_40);
        if (iVar14 != 0) goto LAB_0001a326;
        iVar14 = *param_1;
      }
      if ((param_1[0x5b] << 5 < 0) && (*(int *)(iVar14 + 0x164) != 0)) {
        iVar2 = iVar2 + 1;
        local_40 = 0x69;
        iVar14 = nla_put(param_3,iVar2,4,&local_40);
        if (iVar14 != 0) goto LAB_0001a326;
        iVar14 = *param_1;
      }
      if (*(int *)(iVar14 + 0x188) != 0) {
        iVar2 = iVar2 + 1;
        local_40 = 0x79;
        iVar14 = nla_put(param_3,iVar2,4,&local_40);
        if (iVar14 != 0) goto LAB_0001a326;
        iVar14 = *param_1;
      }
      if (*(int *)(iVar14 + 0xac) != 0) {
        iVar2 = iVar2 + 1;
        local_40 = 0x7a;
        iVar14 = nla_put(param_3,iVar2,4,&local_40);
        if (iVar14 != 0) goto LAB_0001a326;
        iVar14 = *param_1;
      }
    }
    if ((*(int *)(iVar14 + 0xa8) != 0) || (*(int *)(iVar14 + 0x98) != 0)) {
      iVar2 = iVar2 + 1;
      local_40 = 0x2e;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if ((*(int *)(iVar14 + 0xb0) != 0) || (*(int *)(iVar14 + 0xa0) != 0)) {
      local_40 = 0x30;
      iVar2 = nla_put(param_3,iVar2 + 1,4,&local_40);
      if (iVar2 != 0) goto LAB_0001a326;
    }
    *psVar6 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar6;
    *(int *)(param_7 + 0xc) = *(int *)(param_7 + 0xc) + 1;
    if (*(char *)(param_7 + 0x1c) != '\0') goto switchD_0001a37a_default;
switchD_0001a37a_caseD_5:
    if (*(int *)(*param_1 + 0xf0) == 0) {
LAB_0001b624:
      iVar2 = param_1[0x59];
    }
    else {
      iVar2 = param_1[0x59];
      if (iVar2 << 10 < 0) {
        local_40 = (uint)*(ushort *)(param_1 + 0x77);
        iVar2 = nla_put(param_3,0x6f,4,&local_40);
        if (iVar2 != 0) goto LAB_0001a326;
        goto LAB_0001b624;
      }
    }
    if ((iVar2 << 0xb < 0) && (iVar2 = nla_put(param_3,0x6c,0), iVar2 != 0)) goto LAB_0001a326;
    if (iVar12 != 0) {
      psVar6 = *(short **)(param_3 + 0x9c);
      uVar17 = nla_put(param_3,99,0);
      uVar17 = uVar17 >> 0x1f;
      if (psVar6 == (short *)0x0) {
        uVar17 = 1;
      }
      if (uVar17 != 0) goto LAB_0001a326;
      iVar2 = 0;
      do {
        psVar16 = *(short **)(param_3 + 0x9c);
        iVar14 = nla_put(param_3,iVar2,0);
        if (psVar16 == (short *)0x0 || iVar14 < 0) goto LAB_0001a326;
        sVar9 = 0;
        for (uVar17 = (uint)*(ushort *)(iVar12 + iVar2 * 4); uVar17 != 0; uVar17 = uVar17 >> 1) {
          if ((int)(uVar17 << 0x1f) < 0) {
            local_40._2_2_ = (undefined2)(local_40 >> 0x10);
            local_40 = CONCAT22(local_40._2_2_,sVar9 << 4);
            iVar14 = nla_put(param_3,0x65,2,&local_40);
            if (iVar14 != 0) goto LAB_0001a326;
          }
          sVar9 = sVar9 + 1;
        }
        iVar2 = iVar2 + 1;
        *psVar16 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar16;
      } while (iVar2 != 0xd);
      *psVar6 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar6;
      psVar6 = *(short **)(param_3 + 0x9c);
      iVar2 = nla_put(param_3,100,0);
      if ((iVar2 < 0) || (uVar17 = (uint)(psVar6 == (short *)0x0), psVar6 == (short *)0x0))
      goto LAB_0001a326;
      do {
        psVar16 = *(short **)(param_3 + 0x9c);
        iVar2 = nla_put(param_3,uVar17,0);
        if (psVar16 == (short *)0x0 || iVar2 < 0) goto LAB_0001a326;
        sVar9 = 0;
        for (uVar5 = (uint)*(ushort *)(iVar12 + 2 + uVar17 * 4); uVar5 != 0; uVar5 = uVar5 >> 1) {
          if ((int)(uVar5 << 0x1f) < 0) {
            local_40._2_2_ = (undefined2)(local_40 >> 0x10);
            local_40 = CONCAT22(local_40._2_2_,sVar9 << 4);
            iVar2 = nla_put(param_3,0x65,2,&local_40);
            if (iVar2 != 0) goto LAB_0001a326;
          }
          sVar9 = sVar9 + 1;
        }
        uVar17 = uVar17 + 1;
        *psVar16 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar16;
      } while (uVar17 != 0xd);
      *psVar6 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar6;
    }
    iVar12 = *(int *)(param_7 + 0xc);
    *(int *)(param_7 + 0xc) = iVar12 + 1;
    if (*(char *)(param_7 + 0x1c) != '\0') goto switchD_0001a37a_default;
    cVar8 = '\0';
    if (param_1[0x75] == 0) {
      *(int *)(param_7 + 0xc) = iVar12 + 2;
    }
    else {
LAB_0001b15a:
      psVar6 = *(short **)(param_3 + 0x9c);
      iVar12 = nla_put(param_3,0x76,0);
      if (psVar6 == (short *)0x0 || iVar12 < 0) goto LAB_0001a326;
      piVar7 = (int *)param_1[0x75];
      iVar12 = *piVar7;
      if (iVar12 << 0x1f < 0) {
        iVar12 = nla_put(param_3,1,0);
        if (iVar12 != 0) goto LAB_0001a326;
        piVar7 = (int *)param_1[0x75];
        iVar12 = *piVar7;
      }
      if (iVar12 << 0x1d < 0) {
        iVar12 = nla_put(param_3,2,0);
        if (iVar12 != 0) goto LAB_0001a326;
        piVar7 = (int *)param_1[0x75];
        iVar12 = *piVar7;
      }
      if (iVar12 << 0x1e < 0) {
        iVar12 = nla_put(param_3,3,0);
        if (iVar12 != 0) goto LAB_0001a326;
        piVar7 = (int *)param_1[0x75];
        iVar12 = *piVar7;
      }
      if (iVar12 << 0x1c < 0) {
        iVar12 = nla_put(param_3,5,0);
        if (iVar12 != 0) goto LAB_0001a326;
        piVar7 = (int *)param_1[0x75];
        iVar12 = *piVar7;
      }
      if (iVar12 << 0x1b < 0) {
        iVar12 = nla_put(param_3,6,0);
        if (iVar12 != 0) goto LAB_0001a326;
        piVar7 = (int *)param_1[0x75];
        iVar12 = *piVar7;
      }
      if (iVar12 << 0x1a < 0) {
        iVar12 = nla_put(param_3,7,0);
        if (iVar12 != 0) goto LAB_0001a326;
        piVar7 = (int *)param_1[0x75];
        iVar12 = *piVar7;
      }
      if (iVar12 << 0x19 < 0) {
        iVar12 = nla_put(param_3,8,0);
        if (iVar12 != 0) goto LAB_0001a326;
        piVar7 = (int *)param_1[0x75];
        iVar12 = *piVar7;
      }
      if (iVar12 << 0x18 < 0) {
        iVar12 = nla_put(param_3,9,0);
        if (iVar12 != 0) goto LAB_0001a326;
        piVar7 = (int *)param_1[0x75];
      }
      if (piVar7[1] != 0) {
        local_3c = piVar7[3];
        local_38 = piVar7[2];
        local_34 = piVar7[4];
        local_40 = piVar7[1];
        iVar12 = nla_put(param_3,4,0x10,&local_40);
        if (iVar12 != 0) goto LAB_0001a326;
        piVar7 = (int *)param_1[0x75];
      }
      if (*piVar7 << 0x17 < 0) {
        local_40 = piVar7[5];
        iVar12 = nla_put(param_3,0x12,4,&local_40);
        if (iVar12 != 0) goto LAB_0001a326;
      }
      if ((cVar8 != '\0') && (piVar7 = *(int **)(param_1[0x75] + 0x18), piVar7 != (int *)0x0)) {
        psVar16 = *(short **)(param_3 + 0x9c);
        iVar12 = nla_put(param_3,0xe,0);
        if (psVar16 == (short *)0x0 || iVar12 < 0) goto LAB_0001a326;
        local_40 = piVar7[1];
        iVar12 = nla_put(param_3,6,4,&local_40);
        if (iVar12 != 0) goto LAB_0001a326;
        local_40 = piVar7[1];
        iVar12 = nla_put(param_3,6,4,&local_40);
        if (((iVar12 != 0) ||
            (((char)piVar7[4] != '\0' && (iVar12 = nla_put(param_3,7,0,0), iVar12 != 0)))) ||
           ((*piVar7 != 0 && (iVar12 = nla_put(param_3,8,0xc), iVar12 != 0)))) goto LAB_0001a326;
        local_40 = piVar7[2];
        iVar12 = nla_put(param_3,9,4,&local_40);
        if (iVar12 != 0) goto LAB_0001a326;
        local_40 = piVar7[3];
        iVar12 = nla_put(param_3,10,4,&local_40);
        if (iVar12 != 0) goto LAB_0001a326;
        *psVar16 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar16;
      }
      *psVar6 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar6;
      cVar8 = *(char *)(param_7 + 0x1c);
      iVar2 = *(int *)(param_7 + 0xc);
LAB_0001b1d6:
      *(int *)(param_7 + 0xc) = iVar2 + 1;
      if (cVar8 != '\0') goto switchD_0001a37a_default;
    }
switchD_0001a37a_caseD_7:
    iVar12 = FUN_00018678(param_3,0x79,(short)param_1[0x57]);
    if (iVar12 != 0) {
LAB_0001a326:
      uVar17 = iVar1 - 0x14;
      if (uVar17 != 0) {
        uVar5 = *(uint *)(param_3 + 0xa8);
        if (uVar17 < uVar5) {
          warn_slowpath_null("include/net/netlink.h",0x216);
          uVar5 = *(uint *)(param_3 + 0xa8);
        }
        skb_trim(param_3,uVar17 - uVar5);
      }
      return 0xffffffa6;
    }
    psVar6 = *(short **)(param_3 + 0x9c);
    cVar8 = *(char *)(param_7 + 0x1c);
    iVar12 = nla_put(param_3,0x78,0,0);
    if (psVar6 == (short *)0x0 || iVar12 < 0) goto LAB_0001a326;
    if (0 < param_1[0x56]) {
      iVar12 = 0;
      do {
        psVar16 = *(short **)(param_3 + 0x9c);
        iVar12 = iVar12 + 1;
        iVar2 = param_1[0x55];
        uVar17 = nla_put(param_3,iVar12,0);
        uVar17 = uVar17 >> 0x1f;
        if (psVar16 == (short *)0x0) {
          uVar17 = 1;
        }
        if (uVar17 != 0) goto LAB_0001a326;
        psVar13 = *(short **)(param_3 + 0x9c);
        uVar17 = nla_put(param_3,1,0);
        uVar17 = uVar17 >> 0x1f;
        if (psVar13 == (short *)0x0) {
          uVar17 = 1;
        }
        if (uVar17 != 0) goto LAB_0001a326;
        iVar2 = iVar2 + iVar12 * 0x10;
        iVar14 = 0;
        if (*(char *)(iVar2 + -6) != '\0') {
          do {
            iVar14 = iVar14 + 1;
            psVar15 = *(short **)(param_3 + 0x9c);
            iVar4 = nla_put(param_3,iVar14,0);
            iVar10 = iVar14 * 4 + -4;
            if (psVar15 == (short *)0x0 || iVar4 < 0) goto LAB_0001a326;
            local_40 = (uint)*(ushort *)(*(int *)(iVar2 + -0x10) + iVar10);
            iVar4 = nla_put(param_3,1,4,&local_40);
            if ((iVar4 != 0) ||
               (iVar4 = FUN_00018678(param_3,2,*(undefined2 *)(*(int *)(iVar2 + -0x10) + iVar10 + 2)
                                    ), iVar4 != 0)) goto LAB_0001a326;
            *psVar15 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar15;
          } while (iVar14 < (int)(uint)*(byte *)(iVar2 + -6));
        }
        *psVar13 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar13;
        if ((*(char *)(iVar2 + -5) != '\0') && (iVar14 = nla_put(param_3,3,0), iVar14 != 0))
        goto LAB_0001a326;
        local_40 = *(uint *)(iVar2 + -0xc);
        iVar14 = nla_put(param_3,4,4,&local_40);
        if (iVar14 != 0) goto LAB_0001a326;
        local_40 = (uint)*(ushort *)(iVar2 + -8);
        iVar14 = nla_put(param_3,2,4,&local_40);
        if (iVar14 != 0) goto LAB_0001a326;
        if (cVar8 != '\0') {
          local_40 = (uint)*(byte *)(iVar2 + -4);
          iVar14 = nla_put(param_3,5,4,&local_40);
          if (iVar14 != 0) goto LAB_0001a326;
          local_40 = (uint)*(byte *)(iVar2 + -3);
          iVar2 = nla_put(param_3,6,4,&local_40);
          if (iVar2 != 0) goto LAB_0001a326;
        }
        *psVar16 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar16;
      } while (iVar12 < param_1[0x56]);
    }
    *psVar6 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar6;
    *(int *)(param_7 + 0xc) = *(int *)(param_7 + 0xc) + 1;
    if (*(char *)(param_7 + 0x1c) != '\0') goto switchD_0001a37a_default;
    if (param_1[0x59] << 0xe < 0) {
LAB_0001a61c:
      local_40 = param_1[0x5e];
      iVar12 = nla_put(param_3,0x8d,4,&local_40);
      if (iVar12 != 0) goto LAB_0001a326;
LAB_0001b38a:
      local_40 = param_1[0x5b];
      if (*(char *)(param_7 + 0x1c) != '\0') {
        local_40 = local_40 | 0x4000;
      }
    }
    else {
      local_40 = param_1[0x5b];
    }
    iVar12 = nla_put(param_3,0x8f,4,&local_40);
    if ((iVar12 != 0) ||
       ((param_1[0xd6] != 0 && (iVar12 = nla_put(param_3,0x94,0x1a), iVar12 != 0))))
    goto LAB_0001a326;
    if ((param_1[0x59] << 0xe < 0) &&
       (local_40 = (uint)*(ushort *)((int)param_1 + 0x162), local_40 != 0)) {
      iVar12 = nla_put(param_3,0xa7,4,&local_40);
joined_r0x0001b442:
      if (iVar12 != 0) goto LAB_0001a326;
    }
    break;
  case 2:
    goto switchD_0001a37a_caseD_2;
  case 3:
    goto switchD_0001a37a_caseD_3;
  case 4:
    goto switchD_0001a37a_caseD_4;
  case 5:
    goto switchD_0001a37a_caseD_5;
  case 6:
    cVar8 = *(char *)(param_7 + 0x1c);
    if (param_1[0x75] != 0) goto LAB_0001b15a;
    goto LAB_0001b1d6;
  case 7:
    goto switchD_0001a37a_caseD_7;
  case 8:
    if (param_1[0x59] << 0xe < 0) goto LAB_0001a61c;
    goto LAB_0001b38a;
  case 9:
    if ((param_1[0x7b] != 0) &&
       ((iVar12 = nla_put(param_3,0xa9,(char)param_1[0x7d]), iVar12 != 0 ||
        (iVar12 = nla_put(param_3,0xaa,(char)param_1[0x7d],param_1[0x7c]), iVar12 != 0))))
    goto LAB_0001a326;
    if (param_1[0xd7] == 0) break;
    iVar12 = nla_put(param_3,0xb0,0xc);
    goto joined_r0x0001b442;
  case 10:
    puVar11 = (uint *)param_1[0xdb];
    if (puVar11 != (uint *)0x0) {
      local_40 = *puVar11;
      local_2c = puVar11[1];
      local_3c = puVar11[2];
      local_38 = puVar11[4];
      local_34 = puVar11[3];
      local_30 = puVar11[5];
      iVar12 = nla_put(param_3,0xb6,0x18,&local_40);
      if (iVar12 != 0) goto LAB_0001a326;
    }
    if ((param_1[0x59] << 9 < 0) &&
       ((iVar12 = nla_put(param_3,0xc0,0), iVar12 != 0 ||
        (iVar12 = nla_put(param_3,0xc1,0,0), iVar12 != 0)))) goto LAB_0001a326;
    local_40 = (uint)*(ushort *)(param_1 + 0xe0);
    if (local_40 != 0) {
      iVar12 = nla_put(param_3,0xca,4,&local_40);
      goto joined_r0x0001b442;
    }
    break;
  case 0xb:
    if (param_1[0xde] != 0) {
      psVar6 = *(short **)(param_3 + 0x9c);
      iVar12 = nla_put(param_3,0xc5,0);
      if (psVar6 != (short *)0x0 && -1 < iVar12) {
        iVar12 = 0;
        do {
          if (param_1[0xde] <= iVar12) {
            *psVar6 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar6;
            goto LAB_0001b2d8;
          }
          iVar2 = iVar12 * 0x14;
          iVar12 = iVar12 + 1;
          iVar2 = nla_put(param_3,iVar12,8,iVar2 + param_1[0xdc]);
        } while (iVar2 == 0);
      }
      goto LAB_0001a326;
    }
LAB_0001b2d8:
    if (param_1[0xdf] != 0) {
      psVar6 = *(short **)(param_3 + 0x9c);
      iVar12 = nla_put(param_3,0xc6,0);
      if (psVar6 != (short *)0x0 && -1 < iVar12) {
        iVar12 = 0;
        do {
          if (param_1[0xdf] <= iVar12) {
            *psVar6 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar6;
            goto LAB_0001a3f6;
          }
          iVar2 = iVar12 * 8;
          iVar12 = iVar12 + 1;
          iVar2 = nla_put(param_3,iVar12,8,param_1[0xdd] + iVar2);
        } while (iVar2 == 0);
      }
      goto LAB_0001a326;
    }
    break;
  case 0xc:
    if (param_1[0x59] << 8 < 0) {
      local_40 = CONCAT31(local_40._1_3_,*(undefined1 *)((int)param_1 + 0x382));
      iVar12 = nla_put(param_3,0xce,1,&local_40);
      if (iVar12 != 0) goto LAB_0001a326;
    }
    if (((param_1[0x5a] << 0x18 < 0) && (iVar12 = nla_put(param_3,0xd8,0), iVar12 != 0)) ||
       (iVar12 = nla_put(param_3,0xd9,5,param_1 + 0x5c), iVar12 != 0)) goto LAB_0001a326;
    uVar17 = param_1[0xe1];
    if (uVar17 != 0) {
      psVar6 = *(short **)(param_3 + 0x9c);
      iVar2 = nla_put(param_3,0xe3,0,0);
      iVar12 = 0;
      if (psVar6 == (short *)0x0 || iVar2 < 0) goto LAB_0001a326;
      do {
        if (((int)(uVar17 << 0x1f) < 0) && (iVar2 = nla_put(param_3,iVar12,0), iVar2 != 0))
        goto LAB_0001a326;
        uVar17 = uVar17 >> 1;
        iVar12 = iVar12 + 1;
      } while (uVar17 != 0);
      *psVar6 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar6;
    }
    break;
  case 0xd:
    if ((param_1[0x7f] != 0) && (param_1[0x7e] != 0)) {
      psVar6 = *(short **)(param_3 + 0x9c);
      iVar12 = nla_put(param_3,0xe6,0);
      if (psVar6 == (short *)0x0 || iVar12 < 0) goto LAB_0001a326;
      uVar17 = *(uint *)(param_7 + 0x18);
      if (uVar17 < (uint)param_1[0x7f]) {
        do {
          psVar16 = *(short **)(param_3 + 0x9c);
          iVar14 = param_1[0x7e];
          iVar12 = nla_put(param_3,uVar17,0);
          iVar2 = iVar14 + uVar17 * 0x10;
          if (psVar16 == (short *)0x0 || iVar12 < 0) goto LAB_0001a326;
          local_40 = *(uint *)(iVar14 + uVar17 * 0x10);
          iVar12 = nla_put(param_3,5,4,&local_40);
          if (((iVar12 != 0) ||
              (iVar12 = nla_put(param_3,0xa9,*(undefined1 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 4)
                               ), iVar12 != 0)) ||
             (iVar12 = nla_put(param_3,0xaa,*(undefined1 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 8))
             , iVar12 != 0)) goto LAB_0001a326;
          *psVar16 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar16;
        } while ((*(char *)(param_7 + 0x1c) == '\0') &&
                (uVar17 = uVar17 + 1, uVar17 < (uint)param_1[0x7f]));
      }
      *psVar6 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar6;
      if (uVar17 < (uint)param_1[0x7f]) {
        *(uint *)(param_7 + 0x18) = uVar17 + 1;
        goto switchD_0001a37a_default;
      }
    }
    *(undefined4 *)(param_7 + 0xc) = 0;
  default:
    goto switchD_0001a37a_default;
  }
LAB_0001a3f6:
  *(int *)(param_7 + 0xc) = *(int *)(param_7 + 0xc) + 1;
switchD_0001a37a_default:
  *(int *)(iVar1 + -0x14) = *(int *)(param_3 + 0x9c) - (iVar1 + -0x14);
  return 0;
}



/* FUNCTION nl80211_get_wiphy @ 0001bb84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_get_wiphy(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_30 [32];
  
  uVar4 = param_2[6];
  memset(auStack_30,0,0x20);
  iVar1 = __alloc_skb(0x1010,0x24000c0,0,0xffffffff);
  if (iVar1 == 0) {
    uVar3 = 0xfffffff4;
  }
  else {
    iVar2 = FUN_0001a2bc(uVar4,3,iVar1,param_2[1],*param_2,0,auStack_30);
    if (iVar2 < 0) {
      kfree_skb(iVar1);
      uVar3 = 0xffffff97;
    }
    else {
      uVar3 = netlink_unicast(___netdev_alloc_skb,iVar1,param_2[1],0x40);
      uVar3 = uVar3 & (int)uVar3 >> 0x1f;
    }
  }
  return uVar3;
}



/* FUNCTION FUN_0001bbfc @ 0001bbfc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0001bbfc(int param_1,int param_2,undefined4 param_3,int param_4,undefined1 param_5,
                 undefined4 param_6,int param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  short *psVar7;
  undefined4 local_24 [2];
  
  iVar2 = __alloc_skb(param_4 + 0x77U & 0xfffffffc,param_6,0,0xffffffff);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = genlmsg_put(iVar2,0,0,&_LANCHOR0,0,param_5);
  if (iVar3 != 0) {
    local_24[0] = *(undefined4 *)(param_1 + 0x38);
    iVar4 = nla_put(iVar2,1,4,local_24);
    if (iVar4 == 0) {
      local_24[0] = *(undefined4 *)(param_2 + 0xc0);
      iVar4 = nla_put(iVar2,3,4,local_24);
      if ((iVar4 == 0) && (iVar4 = nla_put(iVar2,0x33,param_4,param_3), iVar4 == 0)) {
        if (param_7 < 0) {
LAB_0001bc9a:
          *(int *)(iVar3 + -0x14) = *(int *)(iVar2 + 0x9c) - (iVar3 + -0x14);
          uVar1 = ___netdev_alloc_skb;
          if (3 < DAT_0003540c) {
            iVar3 = DAT_00035410 + 3;
            *(int *)(iVar2 + 0x28) = iVar3;
            netlink_broadcast(uVar1,iVar2,0,iVar3,param_6);
            return;
          }
          if (_LANCHOR1 == '\0') {
            _LANCHOR1 = 1;
            warn_slowpath_null("include/net/genetlink.h",0x126);
            return;
          }
          return;
        }
        psVar7 = *(short **)(iVar2 + 0x9c);
        uVar6 = nla_put(iVar2,0x81,0,0);
        uVar6 = uVar6 >> 0x1f;
        if (psVar7 == (short *)0x0) {
          uVar6 = 1;
        }
        if (uVar6 == 0) {
          local_24[0] = CONCAT31(local_24[0]._1_3_,(char)param_7);
          iVar4 = nla_put(iVar2,1,1,local_24);
          if (iVar4 == 0) {
            *psVar7 = (short)*(undefined4 *)(iVar2 + 0x9c) - (short)psVar7;
            goto LAB_0001bc9a;
          }
        }
      }
    }
    uVar6 = iVar3 - 0x14;
    if (uVar6 != 0) {
      uVar5 = *(uint *)(iVar2 + 0xa8);
      if (uVar6 < uVar5) {
        warn_slowpath_null("include/net/netlink.h",0x216);
        uVar5 = *(uint *)(iVar2 + 0xa8);
      }
      skb_trim(iVar2,uVar6 - uVar5);
    }
  }
  kfree_skb(iVar2);
  return;
}



/* FUNCTION FUN_0001bd4c @ 0001bd4c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0001bd4c(int param_1,int param_2,undefined1 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_24 [2];
  
  iVar2 = __alloc_skb(0xf40,param_5,0,0xffffffff);
  if (iVar2 != 0) {
    iVar3 = genlmsg_put(iVar2,0,0,&_LANCHOR0,0,param_3);
    if (iVar3 != 0) {
      local_24[0] = *(undefined4 *)(param_1 + 0x38);
      iVar4 = nla_put(iVar2,1,4,local_24);
      if (iVar4 == 0) {
        local_24[0] = *(undefined4 *)(param_2 + 0xc0);
        iVar4 = nla_put(iVar2,3,4,local_24);
        if (((iVar4 == 0) && (iVar4 = nla_put(iVar2,0x41,0,0), iVar4 == 0)) &&
           (iVar4 = nla_put(iVar2,6,6,param_4), iVar4 == 0)) {
          *(int *)(iVar3 + -0x14) = *(int *)(iVar2 + 0x9c) - (iVar3 + -0x14);
          uVar1 = ___netdev_alloc_skb;
          if (3 < DAT_0003540c) {
            iVar3 = DAT_00035410 + 3;
            *(int *)(iVar2 + 0x28) = iVar3;
            netlink_broadcast(uVar1,iVar2,0,iVar3,param_5);
            return;
          }
          if (_LANCHOR1 == '\0') {
            _LANCHOR1 = 1;
            warn_slowpath_null("include/net/genetlink.h",0x126);
            return;
          }
          return;
        }
      }
      uVar6 = iVar3 - 0x14;
      if (uVar6 != 0) {
        uVar5 = *(uint *)(iVar2 + 0xa8);
        if (uVar6 < uVar5) {
          warn_slowpath_null("include/net/netlink.h",0x216);
          uVar5 = *(uint *)(iVar2 + 0xa8);
        }
        skb_trim(iVar2,uVar6 - uVar5);
      }
    }
    kfree_skb(iVar2);
  }
  return;
}



/* FUNCTION cfg80211_notify_new_peer_candidate @ 0001be64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfg80211_notify_new_peer_candidate
               (int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_24;
  
  iVar7 = **(int **)(param_1 + 0x1cc);
  if (iVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x1bf56);
    (*pcVar1)();
  }
  if ((*(int **)(param_1 + 0x1cc))[1] == 7) {
    iVar3 = __alloc_skb(param_4 + 0x77U & 0x1fc,param_5,0,0xffffffff);
    if (iVar3 != 0) {
      iVar4 = genlmsg_put(iVar3,0,0,&_LANCHOR0,0,0x48);
      if (iVar4 != 0) {
        local_24 = *(undefined4 *)(iVar7 + -0x108);
        iVar7 = nla_put(iVar3,1,4,&local_24);
        if (iVar7 == 0) {
          local_24 = *(undefined4 *)(param_1 + 0xc0);
          iVar7 = nla_put(iVar3,3,4,&local_24);
          if (((iVar7 == 0) && (iVar7 = nla_put(iVar3,6,6,param_2), iVar7 == 0)) &&
             ((param_4 == 0 || param_3 == 0 ||
              (iVar7 = nla_put(iVar3,0x2a,param_4,param_3), iVar7 == 0)))) {
            *(int *)(iVar4 + -0x14) = *(int *)(iVar3 + 0x9c) - (iVar4 + -0x14);
            uVar2 = ___netdev_alloc_skb;
            if (3 < DAT_0003540c) {
              iVar7 = DAT_00035410 + 3;
              *(int *)(iVar3 + 0x28) = iVar7;
              netlink_broadcast(uVar2,iVar3,0,iVar7,param_5);
              return;
            }
            if (_LANCHOR1 == '\0') {
              _LANCHOR1 = 1;
              warn_slowpath_null("include/net/genetlink.h",0x126);
              return;
            }
            return;
          }
        }
        uVar6 = iVar4 - 0x14;
        if (uVar6 != 0) {
          uVar5 = *(uint *)(iVar3 + 0xa8);
          if (uVar6 < uVar5) {
            warn_slowpath_null("include/net/netlink.h",0x216);
            uVar5 = *(uint *)(iVar3 + 0xa8);
          }
          skb_trim(iVar3,uVar6 - uVar5);
        }
      }
      kfree_skb(iVar3);
    }
  }
  else {
    warn_slowpath_null("net/wireless/nl80211.c",0x34b8);
  }
  return;
}



/* FUNCTION cfg80211_conn_failed @ 0001bfb8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfg80211_conn_failed(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 local_24;
  
  if (**(int **)(param_1 + 0x1cc) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x1c08e);
    (*pcVar1)();
  }
  iVar3 = __alloc_skb(0xf50,param_4,0,0xffffffff);
  if (iVar3 != 0) {
    iVar4 = genlmsg_put(iVar3,0,0,&_LANCHOR0,0,0x5b);
    if (iVar4 != 0) {
      local_24 = *(undefined4 *)(param_1 + 0xc0);
      iVar5 = nla_put(iVar3,3,4,&local_24);
      if (((iVar5 == 0) && (iVar5 = nla_put(iVar3,6,6,param_2), iVar5 == 0)) &&
         (local_24 = param_3, iVar5 = nla_put(iVar3,0x9b,4,&local_24), iVar5 == 0)) {
        *(int *)(iVar4 + -0x14) = *(int *)(iVar3 + 0x9c) - (iVar4 + -0x14);
        uVar2 = ___netdev_alloc_skb;
        if (3 < DAT_0003540c) {
          iVar4 = DAT_00035410 + 3;
          *(int *)(iVar3 + 0x28) = iVar4;
          netlink_broadcast(uVar2,iVar3,0,iVar4,param_4);
          return;
        }
        if (_LANCHOR1 == '\0') {
          _LANCHOR1 = 1;
          warn_slowpath_null("include/net/genetlink.h",0x126);
          return;
        }
        return;
      }
      uVar7 = iVar4 - 0x14;
      if (uVar7 != 0) {
        uVar6 = *(uint *)(iVar3 + 0xa8);
        if (uVar7 < uVar6) {
          warn_slowpath_null("include/net/netlink.h",0x216);
          uVar6 = *(uint *)(iVar3 + 0xa8);
        }
        skb_trim(iVar3,uVar7 - uVar6);
      }
    }
    kfree_skb(iVar3);
  }
  return;
}



/* FUNCTION FUN_0001c0cc @ 0001c0cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0001c0cc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_24;
  
  iVar6 = **(int **)(param_1 + 0x1cc);
  if (iVar6 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x1c1b4);
    (*pcVar1)();
  }
  iVar5 = (*(int **)(param_1 + 0x1cc))[0x2f];
  if (iVar5 == 0) {
    return 0;
  }
  iVar2 = __alloc_skb(0x74,param_4,0,0xffffffff);
  if (iVar2 == 0) {
    return 1;
  }
  iVar3 = genlmsg_put(iVar2,0,0,&_LANCHOR0,0,param_2);
  if (iVar3 != 0) {
    local_24 = *(undefined4 *)(iVar6 + -0x108);
    iVar6 = nla_put(iVar2,1,4,&local_24);
    if (iVar6 == 0) {
      local_24 = *(undefined4 *)(param_1 + 0xc0);
      iVar6 = nla_put(iVar2,3,4,&local_24);
      if ((iVar6 == 0) && (iVar6 = nla_put(iVar2,6,6,param_3), iVar6 == 0)) {
        *(int *)(iVar3 + -0x14) = *(int *)(iVar2 + 0x9c) - (iVar3 + -0x14);
        netlink_unicast(___netdev_alloc_skb,iVar2,iVar5,0x40);
        return 1;
      }
    }
    uVar7 = iVar3 - 0x14;
    if (uVar7 != 0) {
      uVar4 = *(uint *)(iVar2 + 0xa8);
      if (uVar7 < uVar4) {
        warn_slowpath_null("include/net/netlink.h",0x216);
        uVar4 = *(uint *)(iVar2 + 0xa8);
      }
      skb_trim(iVar2,uVar7 - uVar4);
    }
  }
  kfree_skb(iVar2);
  return 1;
}



/* FUNCTION cfg80211_rx_spurious_frame @ 0001c1cc */

undefined4 cfg80211_rx_spurious_frame(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x1cc) + 4);
  if (iVar2 == 3 || iVar2 == 9) {
    uVar1 = FUN_0001c0cc(param_1,0x53,param_2);
    return uVar1;
  }
  warn_slowpath_null("net/wireless/nl80211.c",0x3605,iVar2,param_3);
  return 0;
}



/* FUNCTION cfg80211_rx_unexpected_4addr_frame @ 0001c1fc */

undefined4 cfg80211_rx_unexpected_4addr_frame(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;
  
  uVar2 = *(uint *)(*(int *)(param_1 + 0x1cc) + 4);
  bVar3 = 8 < uVar2;
  if (uVar2 != 9) {
    bVar3 = uVar2 != 3;
  }
  if (bVar3 && (uVar2 != 9 && uVar2 != 4)) {
    warn_slowpath_null("net/wireless/nl80211.c",0x3619,uVar2,param_3);
    return 0;
  }
  uVar1 = FUN_0001c0cc(param_1,0x56,param_2);
  return uVar1;
}



/* FUNCTION cfg80211_mgmt_tx_status @ 0001c230 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfg80211_mgmt_tx_status
               (int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
               int param_6,char param_7,undefined4 param_8)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int local_30;
  undefined4 local_2c;
  
  iVar7 = *param_1;
  if (iVar7 == 0) goto LAB_0001c368;
  iVar8 = param_1[4];
  iVar3 = __alloc_skb(param_6 + 0x77U & 0xfffffffc,param_8,0,0xffffffff);
  if (iVar3 == 0) {
    return;
  }
  iVar4 = genlmsg_put(iVar3,0,0,&_LANCHOR0,0,0x3c);
  if (iVar4 == 0) goto LAB_0001c2f2;
  local_30 = *(int *)(iVar7 + -0x108);
  iVar7 = nla_put(iVar3,1,4,&local_30);
  if (iVar7 == 0) {
    if (iVar8 != 0) {
      local_30 = *(int *)(iVar8 + 0xc0);
      iVar7 = nla_put(iVar3,3,4,&local_30);
      if (iVar7 != 0) goto LAB_0001c2de;
    }
    if (*param_1 == 0) {
LAB_0001c368:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0x1c368);
      (*pcVar1)();
    }
    local_2c = *(undefined4 *)(*param_1 + -0x108);
    local_30 = param_1[5];
    iVar7 = nla_put_64bit(iVar3,0x99,8,&local_30,0xe5);
    if ((((iVar7 == 0) && (iVar7 = nla_put(iVar3,0x33,param_6,param_5), iVar7 == 0)) &&
        (local_30 = param_3, local_2c = param_4, iVar7 = nla_put_64bit(iVar3,0x58,8,&local_30,0xe5),
        iVar7 == 0)) && ((param_7 == '\0' || (iVar7 = nla_put(iVar3,0x5c,0,0), iVar7 == 0)))) {
      *(int *)(iVar4 + -0x14) = *(int *)(iVar3 + 0x9c) - (iVar4 + -0x14);
      uVar2 = ___netdev_alloc_skb;
      if (3 < DAT_0003540c) {
        iVar7 = DAT_00035410 + 3;
        *(int *)(iVar3 + 0x28) = iVar7;
        netlink_broadcast(uVar2,iVar3,0,iVar7,param_8);
        return;
      }
      if (_LANCHOR1 == '\0') {
        _LANCHOR1 = 1;
        warn_slowpath_null("include/net/genetlink.h",0x126);
        return;
      }
      return;
    }
  }
LAB_0001c2de:
  uVar6 = iVar4 - 0x14;
  if (uVar6 != 0) {
    uVar5 = *(uint *)(iVar3 + 0xa8);
    if (uVar6 < uVar5) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      uVar5 = *(uint *)(iVar3 + 0xa8);
    }
    skb_trim(iVar3,uVar6 - uVar5);
  }
LAB_0001c2f2:
  kfree_skb(iVar3);
  return;
}



/* FUNCTION cfg80211_probe_status @ 0001c3b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfg80211_probe_status
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char param_5,
               undefined4 param_6)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar7 = **(int **)(param_1 + 0x1cc);
  if (iVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x1c4bc);
    (*pcVar1)();
  }
  iVar3 = __alloc_skb(0xf40,param_6,0,0xffffffff);
  if (iVar3 != 0) {
    iVar4 = genlmsg_put(iVar3,0,0,&_LANCHOR0,0,0x54);
    if (iVar4 != 0) {
      local_30 = *(undefined4 *)(iVar7 + -0x108);
      iVar7 = nla_put(iVar3,1,4,&local_30);
      if (iVar7 == 0) {
        local_30 = *(undefined4 *)(param_1 + 0xc0);
        iVar7 = nla_put(iVar3,3,4,&local_30);
        if ((((iVar7 == 0) && (iVar7 = nla_put(iVar3,6,6,param_2), iVar7 == 0)) &&
            (local_30 = param_3, local_2c = param_4,
            iVar7 = nla_put_64bit(iVar3,0x58,8,&local_30,0xe5), iVar7 == 0)) &&
           ((param_5 == '\0' || (iVar7 = nla_put(iVar3,0x5c,0,0), iVar7 == 0)))) {
          *(int *)(iVar4 + -0x14) = *(int *)(iVar3 + 0x9c) - (iVar4 + -0x14);
          uVar2 = ___netdev_alloc_skb;
          if (3 < DAT_0003540c) {
            iVar7 = DAT_00035410 + 3;
            *(int *)(iVar3 + 0x28) = iVar7;
            netlink_broadcast(uVar2,iVar3,0,iVar7,param_6);
            return;
          }
          if (_LANCHOR1 == '\0') {
            _LANCHOR1 = 1;
            warn_slowpath_null("include/net/genetlink.h",0x126);
            return;
          }
          return;
        }
      }
      uVar6 = iVar4 - 0x14;
      if (uVar6 != 0) {
        uVar5 = *(uint *)(iVar3 + 0xa8);
        if (uVar6 < uVar5) {
          warn_slowpath_null("include/net/netlink.h",0x216);
          uVar5 = *(uint *)(iVar3 + 0xa8);
        }
        skb_trim(iVar3,uVar6 - uVar5);
      }
    }
    kfree_skb(iVar3);
  }
  return;
}



/* FUNCTION cfg80211_report_wowlan_wakeup @ 0001c50c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfg80211_report_wowlan_wakeup(int *param_1,char *param_2,undefined4 param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  short *psVar8;
  short *psVar9;
  int *piVar10;
  short *psVar11;
  int iVar12;
  int iVar13;
  short *psVar14;
  short *psVar15;
  int *piVar16;
  undefined4 uVar17;
  int *piVar18;
  int local_30;
  undefined4 local_2c;
  
  iVar13 = *param_1;
  if (iVar13 == 0) {
LAB_0001c79e:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x1c79e);
    (*pcVar1)();
  }
  uVar2 = 0xd8;
  if (param_2 != (char *)0x0) {
    uVar2 = *(int *)(param_2 + 0x10) + 0xdbU & 0xfffffffc;
  }
  iVar3 = __alloc_skb(uVar2,param_3,0,0xffffffff);
  if (iVar3 == 0) {
    return;
  }
  iVar4 = genlmsg_put(iVar3,0,0,&_LANCHOR0,0,0x4a);
  if (iVar4 != 0) {
    local_30 = *(int *)(iVar13 + -0x108);
    iVar13 = nla_put(iVar3,1,4,&local_30);
    if (iVar13 == 0) {
      if (*param_1 == 0) goto LAB_0001c79e;
      local_2c = *(undefined4 *)(*param_1 + -0x108);
      local_30 = param_1[5];
      iVar13 = nla_put_64bit(iVar3,0x99,8,&local_30,0xe5);
      if (iVar13 == 0) {
        if (param_1[4] != 0) {
          local_30 = *(int *)(param_1[4] + 0xc0);
          iVar13 = nla_put(iVar3,3,4,&local_30);
          if (iVar13 != 0) goto LAB_0001c792;
        }
        if (param_2 != (char *)0x0) {
          psVar15 = *(short **)(iVar3 + 0x9c);
          iVar13 = nla_put(iVar3,0x75,0);
          if ((((psVar15 == (short *)0x0 || iVar13 < 0) ||
               ((*param_2 != '\0' && (iVar13 = nla_put(iVar3,2,0), iVar13 != 0)))) ||
              (((param_2[1] != '\0' && (iVar13 = nla_put(iVar3,3,0), iVar13 != 0)) ||
               ((((param_2[2] != '\0' && (iVar13 = nla_put(iVar3,6,0), iVar13 != 0)) ||
                 ((param_2[3] != '\0' && (iVar13 = nla_put(iVar3,7,0), iVar13 != 0)))) ||
                ((param_2[4] != '\0' && (iVar13 = nla_put(iVar3,8,0), iVar13 != 0)))))))) ||
             (((param_2[5] != '\0' && (iVar13 = nla_put(iVar3,9,0), iVar13 != 0)) ||
              ((((-1 < *(int *)(param_2 + 0xc) &&
                 (local_30 = *(int *)(param_2 + 0xc), iVar13 = nla_put(iVar3,4,4,&local_30),
                 iVar13 != 0)) ||
                ((param_2[7] != '\0' && (iVar13 = nla_put(iVar3,0xf,0), iVar13 != 0)))) ||
               (((param_2[8] != '\0' && (iVar13 = nla_put(iVar3,0x10,0), iVar13 != 0)) ||
                ((param_2[9] != '\0' && (iVar13 = nla_put(iVar3,0x11,0), iVar13 != 0))))))))))
          goto LAB_0001c792;
          iVar13 = *(int *)(param_2 + 0x18);
          if (iVar13 != 0) {
            if (param_2[6] == '\0') {
              uVar7 = 0xd;
              uVar17 = 0xc;
            }
            else {
              uVar7 = 0xb;
              uVar17 = 10;
            }
            if (*(int *)(param_2 + 0x14) != 0) {
              local_30 = *(int *)(param_2 + 0x14);
              iVar13 = nla_put(iVar3,uVar7,4,&local_30);
              if (iVar13 != 0) goto LAB_0001c792;
              iVar13 = *(int *)(param_2 + 0x18);
            }
            iVar13 = nla_put(iVar3,uVar17,*(undefined4 *)(param_2 + 0x10),iVar13);
            if (iVar13 != 0) goto LAB_0001c792;
          }
          piVar10 = *(int **)(param_2 + 0x1c);
          if (piVar10 != (int *)0x0) {
            psVar9 = *(short **)(iVar3 + 0x9c);
            iVar13 = nla_put(iVar3,0x13,0);
            if (psVar9 == (short *)0x0 || iVar13 < 0) goto LAB_0001c792;
            if (0 < *piVar10) {
              iVar13 = 0;
              piVar16 = piVar10;
              do {
                psVar14 = *(short **)(iVar3 + 0x9c);
                piVar16 = piVar16 + 1;
                iVar12 = *piVar16;
                uVar2 = nla_put(iVar3,iVar13,0);
                uVar2 = uVar2 >> 0x1f;
                if (psVar14 == (short *)0x0) {
                  uVar2 = 1;
                }
                if (uVar2 != 0) break;
                iVar5 = nla_put(iVar3,0x34,*(undefined1 *)(iVar12 + 0x20),iVar12);
                if (iVar5 != 0) {
LAB_0001c908:
                  psVar11 = *(short **)(iVar3 + 0xa8);
joined_r0x0001c916:
                  if (psVar14 < psVar11) {
                    warn_slowpath_null("include/net/netlink.h",0x216);
                    psVar11 = *(short **)(iVar3 + 0xa8);
                  }
                  skb_trim(iVar3,(int)psVar14 - (int)psVar11);
                  break;
                }
                if (*(int *)(iVar12 + 0x24) != 0) {
                  psVar11 = *(short **)(iVar3 + 0x9c);
                  uVar2 = nla_put(iVar3,0x2c,0);
                  uVar2 = uVar2 >> 0x1f;
                  if (psVar11 == (short *)0x0) {
                    uVar2 = 1;
                  }
                  if (uVar2 != 0) goto LAB_0001c908;
                  if (0 < *(int *)(iVar12 + 0x24)) {
                    piVar18 = (int *)(iVar12 + 0x24);
                    iVar5 = 0;
                    do {
                      piVar18 = piVar18 + 1;
                      local_30 = *piVar18;
                      iVar6 = nla_put(iVar3,iVar5,4,&local_30);
                      if (iVar6 != 0) {
                        psVar8 = *(short **)(iVar3 + 0xa8);
                        if (psVar11 < psVar8) {
                          warn_slowpath_null("include/net/netlink.h",0x216);
                          psVar8 = *(short **)(iVar3 + 0xa8);
                        }
                        skb_trim(iVar3,(int)psVar11 - (int)psVar8);
                        psVar11 = *(short **)(iVar3 + 0xa8);
                        goto joined_r0x0001c916;
                      }
                      iVar5 = iVar5 + 1;
                    } while (iVar5 < *(int *)(iVar12 + 0x24));
                  }
                  *psVar11 = (short)*(undefined4 *)(iVar3 + 0x9c) - (short)psVar11;
                }
                iVar13 = iVar13 + 1;
                *psVar14 = (short)*(undefined4 *)(iVar3 + 0x9c) - (short)psVar14;
              } while (iVar13 < *piVar10);
            }
            *psVar9 = (short)*(undefined4 *)(iVar3 + 0x9c) - (short)psVar9;
          }
          *psVar15 = (short)*(undefined4 *)(iVar3 + 0x9c) - (short)psVar15;
        }
        *(int *)(iVar4 + -0x14) = *(int *)(iVar3 + 0x9c) - (iVar4 + -0x14);
        uVar7 = ___netdev_alloc_skb;
        if (3 < DAT_0003540c) {
          iVar13 = DAT_00035410 + 3;
          *(int *)(iVar3 + 0x28) = iVar13;
          netlink_broadcast(uVar7,iVar3,0,iVar13,param_3);
          return;
        }
        if (_LANCHOR1 == '\0') {
          _LANCHOR1 = 1;
          warn_slowpath_null("include/net/genetlink.h",0x126);
          return;
        }
        return;
      }
    }
  }
LAB_0001c792:
  kfree_skb(iVar3);
  return;
}



/* FUNCTION cfg80211_tdls_oper_request @ 0001c944 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfg80211_tdls_oper_request
               (int param_1,undefined4 param_2,undefined1 param_3,int param_4,undefined4 param_5)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_24;
  
  iVar7 = **(int **)(param_1 + 0x1cc);
  if (iVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x1ca3c);
    (*pcVar1)();
  }
  iVar3 = __alloc_skb(0xf40,param_5,0,0xffffffff);
  if (iVar3 == 0) {
    return;
  }
  iVar4 = genlmsg_put(iVar3,0,0,&_LANCHOR0,0,0x51);
  if (iVar4 != 0) {
    local_24 = *(undefined4 *)(iVar7 + -0x108);
    iVar7 = nla_put(iVar3,1,4,&local_24);
    if (iVar7 == 0) {
      local_24 = *(undefined4 *)(param_1 + 0xc0);
      iVar7 = nla_put(iVar3,3,4,&local_24);
      if (iVar7 == 0) {
        local_24 = CONCAT31(local_24._1_3_,param_3);
        iVar7 = nla_put(iVar3,0x8a,1,&local_24);
        if ((iVar7 == 0) && (iVar7 = nla_put(iVar3,6,6,param_2), iVar7 == 0)) {
          if (param_4 == 0) {
LAB_0001ca00:
            *(int *)(iVar4 + -0x14) = *(int *)(iVar3 + 0x9c) - (iVar4 + -0x14);
            uVar2 = ___netdev_alloc_skb;
            if (3 < DAT_0003540c) {
              iVar7 = DAT_00035410 + 3;
              *(int *)(iVar3 + 0x28) = iVar7;
              netlink_broadcast(uVar2,iVar3,0,iVar7,param_5);
              return;
            }
            if (_LANCHOR1 == '\0') {
              _LANCHOR1 = 1;
              warn_slowpath_null("include/net/genetlink.h",0x126);
              return;
            }
            return;
          }
          local_24 = CONCAT22(local_24._2_2_,(short)param_4);
          iVar7 = nla_put(iVar3,0x36,2,&local_24);
          if (iVar7 == 0) goto LAB_0001ca00;
        }
      }
    }
    uVar6 = iVar4 - 0x14;
    if (uVar6 != 0) {
      uVar5 = *(uint *)(iVar3 + 0xa8);
      if (uVar6 < uVar5) {
        warn_slowpath_null("include/net/netlink.h",0x216);
        uVar5 = *(uint *)(iVar3 + 0xa8);
      }
      skb_trim(iVar3,uVar6 - uVar5);
    }
  }
  kfree_skb(iVar3);
  return;
}



/* FUNCTION cfg80211_update_owe_info_event @ 0001ca90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfg80211_update_owe_info_event(int param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_24;
  
  iVar7 = **(int **)(param_1 + 0x1cc);
  if (iVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x1cb80);
    (*pcVar1)();
  }
  iVar3 = __alloc_skb(0xf40,param_3,0,0xffffffff);
  if (iVar3 != 0) {
    iVar4 = genlmsg_put(iVar3,0,0,&_LANCHOR0,0,0x87);
    if (iVar4 != 0) {
      local_24 = *(undefined4 *)(iVar7 + -0x108);
      iVar7 = nla_put(iVar3,1,4,&local_24);
      if (iVar7 == 0) {
        local_24 = *(undefined4 *)(param_1 + 0xc0);
        iVar7 = nla_put(iVar3,3,4,&local_24);
        if ((((iVar7 == 0) && (iVar7 = nla_put(iVar3,6,6,param_2), iVar7 == 0)) &&
            (*(int *)(param_2 + 0xc) != 0)) &&
           (iVar7 = nla_put(iVar3,0x2a,*(int *)(param_2 + 0xc),*(undefined4 *)(param_2 + 8)),
           iVar7 == 0)) {
          *(int *)(iVar4 + -0x14) = *(int *)(iVar3 + 0x9c) - (iVar4 + -0x14);
          uVar2 = ___netdev_alloc_skb;
          if (3 < DAT_0003540c) {
            iVar7 = DAT_00035410 + 3;
            *(int *)(iVar3 + 0x28) = iVar7;
            netlink_broadcast(uVar2,iVar3,0,iVar7,param_3);
            return;
          }
          if (_LANCHOR1 == '\0') {
            _LANCHOR1 = 1;
            warn_slowpath_null("include/net/genetlink.h",0x126);
            return;
          }
          return;
        }
      }
      uVar6 = iVar4 - 0x14;
      if (uVar6 != 0) {
        uVar5 = *(uint *)(iVar3 + 0xa8);
        if (uVar6 < uVar5) {
          warn_slowpath_null("include/net/netlink.h",0x216);
          uVar5 = *(uint *)(iVar3 + 0xa8);
        }
        skb_trim(iVar3,uVar6 - uVar5);
      }
    }
    kfree_skb(iVar3);
  }
  return;
}



/* FUNCTION FUN_0001cbbc @ 0001cbbc */

undefined4
FUN_0001cbbc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined4 param_7,int *param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  short *psVar5;
  undefined4 uVar6;
  int local_1c;
  
  uVar6 = 0x17;
  iVar1 = genlmsg_put();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  local_1c = *(int *)(param_5 + 0xc0);
  iVar2 = nla_put(param_1,3,4,&local_1c,param_4,uVar6);
  if (((iVar2 == 0) && (iVar2 = nla_put(param_1,6,6,param_6,param_4,uVar6), iVar2 == 0)) &&
     (iVar2 = nla_put(param_1,0x1a,6,param_7,param_4,uVar6), iVar2 == 0)) {
    local_1c = param_8[7];
    iVar2 = nla_put(param_1,0x2e,4,&local_1c,param_4,uVar6);
    if (iVar2 == 0) {
      psVar5 = *(short **)(param_1 + 0x9c);
      uVar4 = nla_put(param_1,0x1b,0,0);
      uVar4 = uVar4 >> 0x1f;
      if (psVar5 == (short *)0x0) {
        uVar4 = 1;
      }
      if (uVar4 == 0) {
        iVar2 = *param_8;
        if (iVar2 << 0x1f < 0) {
          local_1c = param_8[1];
          iVar2 = nla_put(param_1,1,4,&local_1c);
          if (iVar2 != 0) goto LAB_0001cbf4;
          iVar2 = *param_8;
        }
        if (iVar2 << 0x1e < 0) {
          local_1c = param_8[2];
          iVar2 = nla_put(param_1,2,4,&local_1c);
          if (iVar2 != 0) goto LAB_0001cbf4;
          iVar2 = *param_8;
        }
        if (iVar2 << 0x1d < 0) {
          local_1c = param_8[3];
          iVar2 = nla_put(param_1,3,4,&local_1c);
          if (iVar2 != 0) goto LAB_0001cbf4;
          iVar2 = *param_8;
        }
        if (iVar2 << 0x1c < 0) {
          local_1c = param_8[4];
          iVar2 = nla_put(param_1,4,4,&local_1c);
          if (iVar2 != 0) goto LAB_0001cbf4;
          iVar2 = *param_8;
        }
        if (iVar2 << 0x19 < 0) {
          local_1c = CONCAT31(local_1c._1_3_,*(undefined1 *)((int)param_8 + 0x19));
          iVar2 = nla_put(param_1,5,1,&local_1c);
          if (iVar2 != 0) goto LAB_0001cbf4;
          iVar2 = *param_8;
        }
        if (iVar2 << 0x1b < 0) {
          local_1c = param_8[5];
          iVar2 = nla_put(param_1,6,4,&local_1c);
          if (iVar2 != 0) goto LAB_0001cbf4;
          iVar2 = *param_8;
        }
        if (iVar2 << 0x1a < 0) {
          local_1c = CONCAT31(local_1c._1_3_,(char)param_8[6]);
          iVar2 = nla_put(param_1,7,1,&local_1c);
          if (iVar2 != 0) goto LAB_0001cbf4;
        }
        *psVar5 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar5;
        *(int *)(iVar1 + -0x14) = *(int *)(param_1 + 0x9c) - (iVar1 + -0x14);
        return 0;
      }
    }
  }
LAB_0001cbf4:
  uVar4 = iVar1 - 0x14;
  if (uVar4 != 0) {
    uVar3 = *(uint *)(param_1 + 0xa8);
    if (uVar4 < uVar3) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      uVar3 = *(uint *)(param_1 + 0xa8);
    }
    skb_trim(param_1,uVar4 - uVar3);
  }
  return 0xffffffa6;
}



/* FUNCTION nl80211_get_mpp @ 0001cd98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_get_mpp(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined1 auStack_3e [6];
  undefined1 auStack_38 [32];
  
  piVar3 = (int *)param_2[6];
  iVar5 = param_2[7];
  __memzero(auStack_38,0x20);
  if (*(int *)(param_2[5] + 0x18) == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    iVar4 = *(int *)(param_2[5] + 0x18) + 4;
    pcVar6 = *(code **)(*piVar3 + 0x60);
    if ((pcVar6 == (code *)0x0) || (*(int *)(*(int *)(iVar5 + 0x1cc) + 4) != 7)) {
      uVar1 = 0xffffffa1;
    }
    else {
      uVar1 = (*pcVar6)(piVar3 + 0x50,iVar5,iVar4,auStack_3e,auStack_38);
      if (uVar1 == 0) {
        iVar2 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
        if (iVar2 == 0) {
          uVar1 = 0xfffffff4;
        }
        else {
          iVar5 = FUN_0001cbbc(iVar2,param_2[1],*param_2,0,iVar5,iVar4,auStack_3e,auStack_38);
          if (-1 < iVar5) {
            uVar1 = netlink_unicast(___netdev_alloc_skb,iVar2,param_2[1],0x40);
            return uVar1 & (int)uVar1 >> 0x1f;
          }
          uVar1 = 0xffffff97;
          kfree_skb(iVar2);
        }
      }
    }
  }
  return uVar1;
}



/* FUNCTION nl80211_get_mpath @ 0001ce60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_get_mpath(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined1 auStack_3e [6];
  undefined1 auStack_38 [32];
  
  piVar3 = (int *)param_2[6];
  iVar5 = param_2[7];
  __memzero(auStack_38,0x20);
  if (*(int *)(param_2[5] + 0x18) == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    iVar4 = *(int *)(param_2[5] + 0x18) + 4;
    pcVar6 = *(code **)(*piVar3 + 0x58);
    if ((pcVar6 == (code *)0x0) || (*(int *)(*(int *)(iVar5 + 0x1cc) + 4) != 7)) {
      uVar1 = 0xffffffa1;
    }
    else {
      uVar1 = (*pcVar6)(piVar3 + 0x50,iVar5,iVar4,auStack_3e,auStack_38);
      if (uVar1 == 0) {
        iVar2 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
        if (iVar2 == 0) {
          uVar1 = 0xfffffff4;
        }
        else {
          iVar5 = FUN_0001cbbc(iVar2,param_2[1],*param_2,0,iVar5,iVar4,auStack_3e,auStack_38);
          if (-1 < iVar5) {
            uVar1 = netlink_unicast(___netdev_alloc_skb,iVar2,param_2[1],0x40);
            return uVar1 & (int)uVar1 >> 0x1f;
          }
          uVar1 = 0xffffff97;
          kfree_skb(iVar2);
        }
      }
    }
  }
  return uVar1;
}



/* FUNCTION FUN_0001cf28 @ 0001cf28 */

undefined4 FUN_0001cf28(undefined4 param_1,int *param_2)

{
  int iVar1;
  uint local_14;
  
  iVar1 = cfg80211_chandef_valid(param_2);
  if (iVar1 == 0) {
    warn_slowpath_null("net/wireless/nl80211.c",0x9dd);
    return 0xffffffea;
  }
  local_14 = (uint)*(ushort *)(*param_2 + 4);
  iVar1 = nla_put(param_1,0x26,4,&local_14);
  if (iVar1 == 0) {
    local_14 = param_2[1];
    if (local_14 < 3) {
      if (local_14 != 1) {
        if (local_14 == 2) {
          if ((uint)*(ushort *)(*param_2 + 4) < (uint)param_2[2]) {
            local_14 = 3;
          }
        }
        else {
          local_14 = 0;
        }
      }
      iVar1 = nla_put(param_1,0x27,4,&local_14);
      if (iVar1 != 0) {
        return 0xffffff97;
      }
      local_14 = param_2[1];
    }
    iVar1 = nla_put(param_1,0x9f,4,&local_14);
    if (iVar1 == 0) {
      local_14 = param_2[2];
      iVar1 = nla_put(param_1,0xa0,4,&local_14);
      if (iVar1 == 0) {
        local_14 = param_2[3];
        if (local_14 == 0) {
          return 0;
        }
        iVar1 = nla_put(param_1,0xa1,4,&local_14);
        if (iVar1 == 0) {
          return 0;
        }
      }
    }
  }
  return 0xffffff97;
}



/* FUNCTION FUN_0001cfe4 @ 0001cfe4 */

undefined4
FUN_0001cfe4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5,
            int *param_6,char param_7)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  char *__s;
  int local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  
  if (param_7 == '\0') {
    uVar7 = 7;
  }
  else {
    uVar7 = 8;
  }
  __s = (char *)param_6[4];
  iVar2 = genlmsg_put();
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  if (__s != (char *)0x0) {
    local_30 = *(uint *)(__s + 0xc0);
    iVar3 = nla_put(param_1,3,4,&local_30,param_4,uVar7);
    if (iVar3 != 0) goto LAB_0001d032;
    sVar4 = strlen(__s);
    iVar3 = nla_put(param_1,4,sVar4 + 1,__s,param_4,uVar7);
    if (iVar3 != 0) goto LAB_0001d032;
  }
  local_30 = param_5[0xe];
  iVar3 = nla_put(param_1,1,4,&local_30,param_4,uVar7);
  if (iVar3 == 0) {
    local_30 = param_6[1];
    iVar3 = nla_put(param_1,5,4,&local_30,param_4,uVar7);
    if (iVar3 == 0) {
      if (*param_6 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0x1d17c);
        (*pcVar1)();
      }
      local_2c = *(uint *)(*param_6 + -0x108);
      local_30 = param_6[5];
      iVar3 = nla_put_64bit(param_1,0x99,8,&local_30,0xe5);
      if (iVar3 == 0) {
        if (param_6[4] == 0) {
          piVar6 = param_6 + 0xc;
        }
        else {
          piVar6 = *(int **)(param_6[4] + 0x1d8);
        }
        iVar3 = nla_put(param_1,6,6,piVar6);
        if (iVar3 == 0) {
          local_30 = param_5[0xf] ^ cfg80211_rdev_list_generation << 2;
          uVar8 = nla_put(param_1,0x2e,4,&local_30);
          if (uVar8 == 0) {
            iVar3 = *param_5;
            if (*(code **)(iVar3 + 0x134) != (code *)0x0) {
              local_30 = uVar8;
              local_2c = uVar8;
              local_28 = uVar8;
              local_24 = uVar8;
              iVar3 = (**(code **)(iVar3 + 0x134))(param_5 + 0x50,param_6,&local_30);
              if ((iVar3 == 0) && (iVar3 = FUN_0001cf28(param_1,&local_30), iVar3 != 0))
              goto LAB_0001d032;
              iVar3 = *param_5;
            }
            if ((*(code **)(iVar3 + 200) != (code *)0x0) &&
               (iVar3 = (**(code **)(iVar3 + 200))(param_5 + 0x50,param_6,&local_34), iVar3 == 0)) {
              local_30 = local_34 * 100;
              iVar3 = nla_put(param_1,0x62,4,&local_30);
              if (iVar3 != 0) goto LAB_0001d032;
            }
            if ((*(char *)((int)param_6 + 0x56) == '\0') ||
               (iVar3 = nla_put(param_1,0x34,*(char *)((int)param_6 + 0x56),(int)param_6 + 0x36),
               iVar3 == 0)) {
              *(int *)(iVar2 + -0x14) = *(int *)(param_1 + 0x9c) - (iVar2 + -0x14);
              return 0;
            }
          }
        }
      }
    }
  }
LAB_0001d032:
  uVar8 = iVar2 - 0x14;
  if (uVar8 != 0) {
    uVar5 = *(uint *)(param_1 + 0xa8);
    if (uVar8 < uVar5) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      uVar5 = *(uint *)(param_1 + 0xa8);
    }
    skb_trim(param_1,uVar8 - uVar5);
  }
  return 0xffffffa6;
}



/* FUNCTION nl80211_get_interface @ 0001d1c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_get_interface(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar4 = param_2[6];
  uVar5 = param_2[7];
  iVar1 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
  if (iVar1 == 0) {
    uVar3 = 0xfffffff4;
  }
  else {
    iVar2 = FUN_0001cfe4(iVar1,param_2[1],*param_2,0,uVar4,uVar5,0);
    if (iVar2 < 0) {
      kfree_skb(iVar1);
      uVar3 = 0xffffff97;
    }
    else {
      uVar3 = netlink_unicast(___netdev_alloc_skb,iVar1,param_2[1],0x40);
      uVar3 = uVar3 & (int)uVar3 >> 0x1f;
    }
  }
  return uVar3;
}



/* FUNCTION FUN_0001d22c @ 0001d22c */

undefined4 FUN_0001d22c(int param_1,byte *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  short *psVar4;
  uint local_1c [2];
  
  psVar4 = *(short **)(param_1 + 0x9c);
  iVar1 = nla_put(param_1,param_3,0);
  if (psVar4 == (short *)0x0 || iVar1 < 0) {
    return 0;
  }
  uVar2 = cfg80211_calculate_bitrate(param_2);
  if (uVar2 < 0x10000) {
    if (uVar2 != 0) {
      local_1c[0] = uVar2;
      iVar1 = nla_put(param_1,5,4,local_1c);
      if (iVar1 != 0) {
        return 0;
      }
      local_1c[0] = CONCAT22(local_1c[0]._2_2_,(short)uVar2);
      iVar1 = nla_put(param_1,1,2,local_1c);
      goto joined_r0x0001d282;
    }
  }
  else {
    local_1c[0] = uVar2;
    iVar1 = nla_put(param_1,5,4,local_1c);
joined_r0x0001d282:
    if (iVar1 != 0) {
      return 0;
    }
  }
  switch(param_2[5]) {
  case 0:
    goto switchD_0001d268_caseD_0;
  case 1:
    uVar3 = 0xc;
    break;
  case 2:
    uVar3 = 0xb;
    break;
  case 3:
    uVar3 = 3;
    break;
  case 4:
    uVar3 = 8;
    break;
  case 5:
    uVar3 = 10;
    break;
  default:
    warn_slowpath_null("net/wireless/nl80211.c",0x1046);
switchD_0001d268_caseD_0:
    uVar2 = (uint)*param_2;
    if (-1 < (int)(uVar2 << 0x1f)) goto LAB_0001d2a0;
    goto LAB_0001d2c8;
  }
  iVar1 = nla_put(param_1,uVar3,0);
  if (iVar1 == 0) {
    uVar2 = (uint)*param_2;
    if ((int)(uVar2 << 0x1f) < 0) {
LAB_0001d2c8:
      local_1c[0] = CONCAT31(local_1c[0]._1_3_,param_2[1]);
      iVar1 = nla_put(param_1,2,1,local_1c);
    }
    else {
LAB_0001d2a0:
      if (-1 < (int)(uVar2 << 0x1e)) goto LAB_0001d2a4;
      local_1c[0]._0_1_ = param_2[1];
      iVar1 = nla_put(param_1,6,1,local_1c);
      if (iVar1 != 0) {
        return 0;
      }
      local_1c[0] = CONCAT31(local_1c[0]._1_3_,param_2[4]);
      iVar1 = nla_put(param_1,7,1,local_1c);
    }
    if ((iVar1 == 0) &&
       ((-1 < (int)((uint)*param_2 << 0x1d) || (iVar1 = nla_put(param_1,4,0,0), iVar1 == 0)))) {
LAB_0001d2a4:
      *psVar4 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar4;
      return 1;
    }
  }
  return 0;
}



/* FUNCTION cfg80211_report_obss_beacon @ 0001d360 */

void cfg80211_report_obss_beacon(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 local_50;
  undefined4 local_4c;
  int local_44;
  uint local_40;
  undefined4 local_3c;
  int *local_38;
  undefined *local_34;
  int local_2c [2];
  
  local_44 = param_4;
  local_3c = param_2;
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x1d4ac);
    (*pcVar1)();
  }
  *(int *)(((uint)&local_50 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_50 & 0xffffe000) + 4) + 0x200;
  piVar7 = *(int **)(param_1 + -0xf0);
  local_38 = (int *)(param_1 + -0xf0);
  if (piVar7 != local_38) {
    local_40 = param_3 + 0x77U & 0xfffffffc;
    local_34 = &init_net;
    do {
      iVar2 = __alloc_skb(local_40,0x2080020,0,0xffffffff);
      if (iVar2 == 0) {
        __local_bh_enable_ip(0x1d49c,0x200);
        return;
      }
      local_4c = 0x3b;
      local_50 = 0;
      iVar3 = genlmsg_put(iVar2,0,0,&_LANCHOR0);
      if (iVar3 == 0) {
LAB_0001d460:
        __local_bh_enable_ip(0x1d460,0x200);
        if ((iVar3 != 0) && (uVar6 = iVar3 - 0x14, uVar6 != 0)) {
          uVar5 = *(uint *)(iVar2 + 0xa8);
          if (uVar6 < uVar5) {
            warn_slowpath_null("include/net/netlink.h",0x216);
            uVar5 = *(uint *)(iVar2 + 0xa8);
          }
          skb_trim(iVar2,uVar6 - uVar5);
        }
        kfree_skb(iVar2);
        return;
      }
      local_2c[0] = *(int *)(param_1 + -0x108);
      iVar4 = nla_put(iVar2,1,4,local_2c);
      if (iVar4 != 0) goto LAB_0001d460;
      if (local_44 != 0) {
        local_2c[0] = local_44;
        iVar4 = nla_put(iVar2,0x26,4,local_2c);
        if (iVar4 != 0) goto LAB_0001d460;
      }
      if (param_5 != 0) {
        local_2c[0] = param_5;
        iVar4 = nla_put(iVar2,0x97,4,local_2c);
        if (iVar4 != 0) goto LAB_0001d460;
      }
      iVar4 = nla_put(iVar2,0x33,param_3,local_3c);
      if (iVar4 != 0) goto LAB_0001d460;
      *(int *)(iVar3 + -0x14) = *(int *)(iVar2 + 0x9c) - (iVar3 + -0x14);
      netlink_unicast(*(undefined4 *)(local_34 + 0x9c),iVar2,piVar7[2],0x40);
      piVar7 = (int *)*piVar7;
    } while (piVar7 != local_38);
  }
  __local_bh_enable_ip(0x1d48c,0x200);
  return;
}



/* FUNCTION nl80211_register_beacons @ 0001d4d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
nl80211_register_beacons(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_18;
  
  iVar5 = *(int *)(param_2 + 0x18);
  if (-1 < *(int *)(iVar5 + 0x164) << 0xd) {
    return 0xffffffa1;
  }
  uStack_18 = param_4;
  piVar2 = (int *)kmem_cache_alloc(_DAT_0003a210,0x24080c0);
  if (piVar2 == (int *)0x0) {
    return 0xfffffff4;
  }
  *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
  piVar1 = (int *)(iVar5 + 0x50);
  piVar3 = (int *)*piVar1;
  while( true ) {
    if (piVar3 == piVar1) {
      piVar2[2] = *(int *)(param_2 + 4);
      iVar4 = *(int *)(iVar5 + 0x50);
      *(int **)(iVar4 + 4) = piVar2;
      *piVar2 = iVar4;
      piVar2[1] = (int)piVar1;
      *(int **)(iVar5 + 0x50) = piVar2;
      __local_bh_enable_ip(0x1d53a,0x200);
      return 0;
    }
    if (piVar3[2] == *(int *)(param_2 + 4)) break;
    piVar3 = (int *)*piVar3;
  }
  __local_bh_enable_ip(0x1d524,0x200);
  kfree(piVar2);
  return 0xffffff8e;
}



/* FUNCTION nl80211_external_auth @ 0001d568 */

undefined4 nl80211_external_auth(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  ushort *puVar2;
  uint __n;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_48 [4];
  undefined4 local_44;
  undefined2 local_40;
  undefined1 auStack_3e [32];
  undefined1 local_1e;
  undefined2 local_18;
  int local_14;
  
  piVar5 = *(int **)(param_2 + 0x18);
  iVar6 = *(int *)(param_2 + 0x1c);
  if (*(int *)(*piVar5 + 0x18c) != 0) {
    iVar4 = *(int *)(param_2 + 0x14);
    if ((((*(int *)(iVar4 + 0xd0) == 0) &&
         (iVar3 = *(int *)(*(int *)(iVar6 + 0x1cc) + 4), iVar3 != 3 && iVar3 != 9)) ||
        (*(int *)(iVar4 + 0x3d4) == 0)) || (*(int *)(iVar4 + 0x120) == 0)) {
      return 0xffffffea;
    }
    __memzero(auStack_48,0x38);
    iVar4 = *(int *)(param_2 + 0x14);
    puVar2 = *(ushort **)(iVar4 + 0xd0);
    if (puVar2 != (ushort *)0x0) {
      __n = *puVar2 - 4 & 0xff;
      local_1e = (undefined1)(*puVar2 - 4);
      if (0x1f < __n - 1) {
        return 0xffffffea;
      }
      memcpy(auStack_3e,puVar2 + 2,__n);
    }
    local_44 = *(undefined4 *)(*(int *)(iVar4 + 0x3d4) + 4);
    local_40 = *(undefined2 *)(*(int *)(iVar4 + 0x3d4) + 8);
    local_18 = *(undefined2 *)(*(int *)(iVar4 + 0x120) + 4);
    if (*(int *)(iVar4 + 0x154) != 0) {
      local_14 = *(int *)(iVar4 + 0x154) + 4;
    }
    if (*(code **)(*piVar5 + 0x18c) != (code *)0x0) {
      uVar1 = (**(code **)(*piVar5 + 0x18c))(piVar5 + 0x50,iVar6,auStack_48);
      return uVar1;
    }
  }
  return 0xffffffa1;
}



/* FUNCTION FUN_0001d614 @ 0001d614 */

uint * FUN_0001d614(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  
  if (*(ushort *)(param_1 + 0x22) == 0) {
    return (uint *)0xffffffa1;
  }
  iVar4 = *(int *)(*(int *)(param_2 + 0x14) + 0x294);
  if (((iVar4 == 0) || (uVar8 = *(uint *)(iVar4 + 4), 1 < uVar8)) ||
     (puVar5 = *(ushort **)(*(int *)(param_2 + 0x14) + 0x298), puVar5 == (ushort *)0x0)) {
    return (uint *)0xffffffea;
  }
  uVar3 = (uint)*puVar5;
  if ((int)(uVar3 - 4) < 4) {
    iVar4 = 8;
    uVar9 = 0;
    puVar6 = puVar5;
  }
  else {
    puVar6 = puVar5 + 8;
    uVar3 = (int)puVar5 + uVar3 + 0xc;
    uVar9 = 0;
    do {
      uVar2 = (uint)puVar6[-6];
      iVar4 = uVar3 - (int)puVar6;
      if (uVar2 < 4) break;
      puVar6 = puVar6 + 6;
      if (iVar4 < (int)uVar2) break;
      uVar9 = uVar9 + 1;
      if (uVar2 != 10) {
        return (uint *)0xffffffea;
      }
    } while (3 < (int)(uVar3 - (int)puVar6));
    if ((int)(uint)*(ushort *)(param_1 + 0x22) < (int)uVar9) {
      return (uint *)0xfffffdf4;
    }
    iVar4 = uVar9 * 6 + 8;
  }
  puVar1 = (uint *)__kmalloc(iVar4,0x24080c0,uVar3,puVar6,param_4);
  if (puVar1 == (uint *)0x0) {
    return (uint *)0xfffffff4;
  }
  puVar5 = *(ushort **)(*(int *)(param_2 + 0x14) + 0x298);
  iVar4 = *puVar5 - 4;
  if (3 < iVar4) {
    puVar5 = puVar5 + 2;
    puVar7 = puVar1 + 2;
    do {
      if ((*puVar5 < 4) || (iVar4 < (int)(uint)*puVar5)) break;
      *puVar7 = *(uint *)(puVar5 + 2);
      *(ushort *)(puVar7 + 1) = puVar5[4];
      uVar3 = *puVar5 + 3 & 0xfffffffc;
      iVar4 = iVar4 - uVar3;
      puVar5 = (ushort *)((int)puVar5 + uVar3);
      puVar7 = (uint *)((int)puVar7 + 6);
    } while (3 < iVar4);
  }
  *puVar1 = uVar8;
  puVar1[1] = uVar9;
  return puVar1;
}



/* FUNCTION nl80211_set_mac_acl @ 0001d6ec */

uint nl80211_set_mac_acl(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  
  piVar7 = *(int **)(param_2 + 0x18);
  iVar6 = *(int *)(param_2 + 0x1c);
  iVar3 = *(int *)(iVar6 + 0x1cc);
  iVar4 = *(int *)(iVar3 + 4);
  if (iVar4 == 3 || iVar4 == 9) {
    if (*(int *)(iVar3 + 0xb8) == 0) {
      uVar2 = 0xffffffea;
    }
    else {
      piVar8 = piVar7 + 0x50;
      uVar1 = FUN_0001d614(piVar8);
      uVar2 = uVar1;
      if (uVar1 < 0xfffff001) {
        pcVar5 = *(code **)(*piVar7 + 0x140);
        uVar2 = (*pcVar5)(piVar8,iVar6,uVar1,pcVar5,param_4);
        kfree(uVar1);
      }
    }
  }
  else {
    uVar2 = 0xffffffa1;
  }
  return uVar2;
}



/* FUNCTION FUN_0001d740 @ 0001d740 */

undefined4 FUN_0001d740(int param_1,int *param_2,int *param_3)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x35c) == 0) {
      __memzero(param_2,6);
      __memzero(param_3,6);
      *(undefined1 *)param_2 = 2;
      *(undefined1 *)param_3 = 3;
      return 0;
    }
  }
  else if (*(int *)(param_1 + 0x35c) != 0) {
    *param_2 = *(int *)(iVar2 + 4);
    *(undefined2 *)(param_2 + 1) = *(undefined2 *)(iVar2 + 8);
    iVar2 = *(int *)(param_1 + 0x35c);
    *param_3 = *(int *)(iVar2 + 4);
    *(undefined2 *)(param_3 + 1) = *(undefined2 *)(iVar2 + 8);
    if ((*param_3 << 0x1f < 0) && (-1 < *param_2 << 0x1f)) {
      pbVar3 = (byte *)((int)param_2 + -1);
      pbVar1 = (byte *)((int)param_3 + -1);
      do {
        pbVar3 = pbVar3 + 1;
        pbVar1 = pbVar1 + 1;
        *pbVar3 = *pbVar3 & *pbVar1;
      } while (pbVar3 != (byte *)((int)param_2 + 5));
      return 0;
    }
  }
  return 0xffffffea;
}



/* FUNCTION nl80211_get_mesh_config @ 0001d7b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_get_mesh_config(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  uint local_64;
  undefined2 local_60;
  undefined2 local_5e;
  undefined2 local_5c;
  undefined2 local_5a;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  uint local_54;
  undefined1 local_50;
  uint local_4c;
  undefined2 local_48;
  uint local_44;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined1 local_3a;
  undefined2 local_38;
  undefined1 local_36;
  undefined1 local_35;
  uint local_34;
  ushort local_30;
  uint local_2c;
  undefined2 local_28;
  undefined2 local_26;
  uint local_24;
  undefined2 local_20;
  uint local_1c;
  
  piVar4 = (int *)param_2[6];
  iVar5 = param_2[7];
  iVar3 = *(int *)(iVar5 + 0x1cc);
  if ((*(int *)(iVar3 + 4) == 7) && (*(int *)(*piVar4 + 0x68) != 0)) {
    iVar6 = iVar3 + 0x20;
    mutex_lock(iVar6);
    if (*(char *)(iVar3 + 0x57) == '\0') {
      memcpy(&local_60,default_mesh_config,0x48);
      mutex_unlock(iVar6);
    }
    else {
      uVar1 = (**(code **)(*piVar4 + 0x68))(piVar4 + 0x50,iVar5,&local_60);
      mutex_unlock(iVar6);
      if (uVar1 != 0) {
        return uVar1;
      }
    }
    iVar3 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
    if (iVar3 != 0) {
      iVar6 = genlmsg_put(iVar3,param_2[1],*param_2,&_LANCHOR0,0,0x1c);
      if (iVar6 != 0) {
        psVar7 = *(short **)(iVar3 + 0x9c);
        uVar1 = nla_put(iVar3,0x23,0,0);
        uVar1 = uVar1 >> 0x1f;
        if (psVar7 == (short *)0x0) {
          uVar1 = 1;
        }
        if (uVar1 == 0) {
          local_64 = *(uint *)(iVar5 + 0xc0);
          iVar5 = nla_put(iVar3,3,4,&local_64);
          if (iVar5 == 0) {
            local_64 = CONCAT22(local_64._2_2_,local_60);
            iVar5 = nla_put(iVar3,1,2,&local_64);
            if (iVar5 == 0) {
              local_64 = CONCAT22(local_64._2_2_,local_5e);
              iVar5 = nla_put(iVar3,2,2,&local_64);
              if (iVar5 == 0) {
                local_64 = CONCAT22(local_64._2_2_,local_5c);
                iVar5 = nla_put(iVar3,3,2,&local_64);
                if (iVar5 == 0) {
                  local_64 = CONCAT22(local_64._2_2_,local_5a);
                  iVar5 = nla_put(iVar3,4,2,&local_64);
                  if (iVar5 == 0) {
                    local_64 = CONCAT31(local_64._1_3_,local_58);
                    iVar5 = nla_put(iVar3,5,1,&local_64);
                    if (iVar5 == 0) {
                      local_64 = CONCAT31(local_64._1_3_,local_57);
                      iVar5 = nla_put(iVar3,6,1,&local_64);
                      if (iVar5 == 0) {
                        local_64 = CONCAT31(local_64._1_3_,local_56);
                        iVar5 = nla_put(iVar3,0xf,1,&local_64);
                        if (iVar5 == 0) {
                          local_64 = CONCAT31(local_64._1_3_,local_55);
                          iVar5 = nla_put(iVar3,7,1,&local_64);
                          if (iVar5 == 0) {
                            local_64 = local_54;
                            iVar5 = nla_put(iVar3,0x15,4,&local_64);
                            if (iVar5 == 0) {
                              local_64 = CONCAT31(local_64._1_3_,local_50);
                              iVar5 = nla_put(iVar3,8,1,&local_64);
                              if (iVar5 == 0) {
                                local_64 = local_4c;
                                iVar5 = nla_put(iVar3,9,4,&local_64);
                                if (iVar5 == 0) {
                                  local_64 = CONCAT22(local_64._2_2_,local_48);
                                  iVar5 = nla_put(iVar3,10,2,&local_64);
                                  if (iVar5 == 0) {
                                    local_64 = local_44;
                                    iVar5 = nla_put(iVar3,0xb,4,&local_64);
                                    if (iVar5 == 0) {
                                      local_64 = CONCAT22(local_64._2_2_,local_40);
                                      iVar5 = nla_put(iVar3,0xc,2,&local_64);
                                      if (iVar5 == 0) {
                                        local_64 = CONCAT22(local_64._2_2_,local_3e);
                                        iVar5 = nla_put(iVar3,0x12,2,&local_64);
                                        if (iVar5 == 0) {
                                          local_64 = CONCAT22(local_64._2_2_,local_3c);
                                          iVar5 = nla_put(iVar3,0xd,2,&local_64);
                                          if (iVar5 == 0) {
                                            local_64 = CONCAT31(local_64._1_3_,local_3a);
                                            iVar5 = nla_put(iVar3,0xe,1,&local_64);
                                            if (iVar5 == 0) {
                                              local_64 = CONCAT22(local_64._2_2_,local_38);
                                              iVar5 = nla_put(iVar3,0x10,2,&local_64);
                                              if (iVar5 == 0) {
                                                local_64 = CONCAT31(local_64._1_3_,local_36);
                                                iVar5 = nla_put(iVar3,0x11,1,&local_64);
                                                if (iVar5 == 0) {
                                                  local_64 = CONCAT31(local_64._1_3_,local_35);
                                                  iVar5 = nla_put(iVar3,0x13,1,&local_64);
                                                  if (iVar5 == 0) {
                                                    local_64 = local_34;
                                                    iVar5 = nla_put(iVar3,0x14,4,&local_64);
                                                    if (iVar5 == 0) {
                                                      local_64 = (uint)local_30;
                                                      iVar5 = nla_put(iVar3,0x16,4,&local_64);
                                                      if (iVar5 == 0) {
                                                        local_64 = local_2c;
                                                        iVar5 = nla_put(iVar3,0x17,4,&local_64);
                                                        if (iVar5 == 0) {
                                                          local_64 = CONCAT22(local_64._2_2_,
                                                                              local_28);
                                                          iVar5 = nla_put(iVar3,0x18,2,&local_64);
                                                          if (iVar5 == 0) {
                                                            local_64 = CONCAT22(local_64._2_2_,
                                                                                local_26);
                                                            iVar5 = nla_put(iVar3,0x19,2,&local_64);
                                                            if (iVar5 == 0) {
                                                              local_64 = local_24;
                                                              iVar5 = nla_put(iVar3,0x1a,4,&local_64
                                                                             );
                                                              if (iVar5 == 0) {
                                                                local_64 = CONCAT22(local_64._2_2_,
                                                                                    local_20);
                                                                iVar5 = nla_put(iVar3,0x1b,2,
                                                                                &local_64);
                                                                if (iVar5 == 0) {
                                                                  local_64 = local_1c;
                                                                  iVar5 = nla_put(iVar3,0x1c,4,
                                                                                  &local_64);
                                                                  if (iVar5 == 0) {
                                                                    *psVar7 = (short)*(undefined4 *)
                                                                                      (iVar3 + 0x9c)
                                                                              - (short)psVar7;
                                                                    *(int *)(iVar6 + -0x14) =
                                                                         *(int *)(iVar3 + 0x9c) -
                                                                         (iVar6 + -0x14);
                                                                    uVar1 = netlink_unicast(
                                                  ___netdev_alloc_skb,iVar3,param_2[1],0x40);
                                                  return uVar1 & (int)uVar1 >> 0x1f;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        uVar1 = iVar6 - 0x14;
        if (uVar1 != 0) {
          uVar2 = *(uint *)(iVar3 + 0xa8);
          if (uVar1 < uVar2) {
            warn_slowpath_null("include/net/netlink.h",0x216);
            uVar2 = *(uint *)(iVar3 + 0xa8);
          }
          skb_trim(iVar3,uVar1 - uVar2);
        }
      }
      kfree_skb(iVar3);
      return 0xffffff97;
    }
    uVar1 = 0xfffffff4;
  }
  else {
    uVar1 = 0xffffffa1;
  }
  return uVar1;
}



/* FUNCTION nl80211_update_connect_params @ 0001dbcc */

undefined4 nl80211_update_connect_params(undefined4 param_1,int param_2)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  ushort *puVar8;
  undefined1 auStack_f0 [28];
  ushort *local_d4;
  int local_d0;
  
  memset(auStack_f0,0,0xd8);
  piVar6 = *(int **)(param_2 + 0x18);
  iVar5 = *(int *)(param_2 + 0x1c);
  iVar7 = *(int *)(iVar5 + 0x1cc);
  if (*(int *)(*piVar6 + 0xac) == 0) {
    return 0xffffffa1;
  }
  puVar8 = *(ushort **)(*(int *)(param_2 + 0x14) + 0xa8);
  if (puVar8 == (ushort *)0x0) {
    uVar4 = 0;
  }
  else {
    local_d4 = puVar8 + 2;
    iVar3 = *puVar8 - 4;
    if (iVar3 != 0) {
      if (1 < iVar3) {
        puVar1 = local_d4;
        do {
          uVar2 = (uint)*(byte *)((int)puVar1 + 1);
          puVar1 = (ushort *)((int)puVar1 + uVar2 + 2);
          if (iVar3 + -2 < (int)uVar2) {
            return 0xffffffea;
          }
          iVar3 = (iVar3 + -2) - uVar2;
          if (iVar3 == 0) goto LAB_0001dc2c;
        } while (1 < iVar3);
      }
      return 0xffffffea;
    }
LAB_0001dc2c:
    uVar4 = 1;
    local_d0 = *puVar8 - 4;
  }
  mutex_lock(iVar7 + 0x20);
  if (*(int *)(iVar7 + 0x8c) == 0) {
    uVar4 = 0xffffffbd;
  }
  else {
    uVar4 = (**(code **)(*piVar6 + 0xac))(piVar6 + 0x50,iVar5,auStack_f0,uVar4);
  }
  mutex_unlock(*(int *)(iVar5 + 0x1cc) + 0x20);
  return uVar4;
}



/* FUNCTION nl80211_add_tx_ts @ 0001dc7c */

undefined4 nl80211_add_tx_ts(undefined4 param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  piVar7 = *(int **)(param_2 + 0x18);
  iVar9 = *(int *)(param_2 + 0x1c);
  iVar8 = *(int *)(iVar9 + 0x1cc);
  if (-1 < piVar7[0x5b] << 5) {
    return 0xffffffa1;
  }
  iVar5 = *(int *)(param_2 + 0x14);
  if ((((*(int *)(iVar5 + 0x348) == 0) || (iVar10 = *(int *)(iVar5 + 0x18), iVar10 == 0)) ||
      (*(int *)(iVar5 + 0x34c) == 0)) ||
     (bVar1 = *(byte *)(*(int *)(iVar5 + 0x348) + 4), 0xf < bVar1)) {
    return 0xffffffea;
  }
  bVar2 = *(byte *)(*(int *)(iVar5 + 0x34c) + 4);
  bVar3 = bVar1;
  if (bVar1 < 8) {
    bVar3 = bVar2;
  }
  if (7 < bVar3) {
    return 0xffffffea;
  }
  sVar4 = 0;
  if ((*(int *)(iVar5 + 0x350) != 0) &&
     (sVar4 = *(short *)(*(int *)(iVar5 + 0x350) + 4), sVar4 == 0)) {
    return 0xffffffea;
  }
  mutex_lock(iVar8 + 0x20);
  if ((*(int *)(iVar8 + 4) == 2) || (*(int *)(iVar8 + 4) == 8)) {
    if (*(int *)(iVar8 + 0x8c) == 0) {
      uVar6 = 0xffffff95;
      goto LAB_0001dd12;
    }
    if (*(code **)(*piVar7 + 0x164) != (code *)0x0) {
      uVar6 = (**(code **)(*piVar7 + 0x164))(piVar7 + 0x50,iVar9,bVar1,iVar10 + 4,bVar2,sVar4);
      goto LAB_0001dd12;
    }
  }
  uVar6 = 0xffffffa1;
LAB_0001dd12:
  mutex_unlock(iVar8 + 0x20);
  return uVar6;
}



/* FUNCTION nl80211_del_tx_ts @ 0001dd34 */

undefined4 nl80211_del_tx_ts(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  int iVar8;
  
  piVar6 = *(int **)(param_2 + 0x18);
  iVar8 = *(int *)(param_2 + 0x1c);
  iVar2 = *(int *)(*(int *)(param_2 + 0x14) + 0x348);
  if ((iVar2 == 0) || (iVar5 = *(int *)(*(int *)(param_2 + 0x14) + 0x18), iVar5 == 0)) {
    uVar3 = 0xffffffea;
  }
  else {
    iVar4 = *(int *)(iVar8 + 0x1cc) + 0x20;
    uVar1 = *(undefined1 *)(iVar2 + 4);
    mutex_lock(iVar4);
    pcVar7 = *(code **)(*piVar6 + 0x168);
    if (pcVar7 == (code *)0x0) {
      uVar3 = 0xffffffa1;
    }
    else {
      uVar3 = (*pcVar7)(piVar6 + 0x50,iVar8,uVar1,iVar5 + 4);
    }
    mutex_unlock(iVar4);
  }
  return uVar3;
}



/* FUNCTION nl80211_tdls_cancel_channel_switch @ 0001dd88 */

undefined4
nl80211_tdls_cancel_channel_switch
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = *(int **)(param_2 + 0x18);
  iVar4 = *(int *)(param_2 + 0x1c);
  iVar2 = *(int *)(iVar4 + 0x1cc);
  if ((((*(int *)(*piVar3 + 0x16c) == 0) || (*(int *)(*piVar3 + 0x170) == 0)) ||
      (-1 < piVar3[0x5b] << 3)) || ((iVar1 = *(int *)(iVar2 + 4), iVar1 != 2 && (iVar1 != 8)))) {
    return 0xffffffa1;
  }
  iVar1 = *(int *)(*(int *)(param_2 + 0x14) + 0x18);
  if (iVar1 == 0) {
    return 0xffffffea;
  }
  iVar2 = iVar2 + 0x20;
  mutex_lock(iVar2);
  (**(code **)(*piVar3 + 0x170))(piVar3 + 0x50,iVar4,iVar1 + 4,*(code **)(*piVar3 + 0x170),param_4);
  mutex_unlock(iVar2);
  return 0;
}



/* FUNCTION nl80211_set_bss @ 0001dde8 */

undefined4 nl80211_set_bss(undefined4 param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint local_38;
  uint local_34;
  uint local_30;
  undefined2 *local_2c;
  char local_28;
  uint local_24;
  uint local_20;
  undefined2 local_1c;
  
  iVar6 = *(int *)(param_2 + 0x1c);
  piVar8 = *(int **)(param_2 + 0x18);
  iVar7 = *(int *)(iVar6 + 0x1cc);
  __memzero(&local_38,0x20);
  iVar5 = *(int *)(param_2 + 0x14);
  local_38 = 0xffffffff;
  local_34 = 0xffffffff;
  local_30 = 0xffffffff;
  local_24 = 0xffffffff;
  local_20 = 0xffffffff;
  local_1c = 0xffff;
  if (*(int *)(iVar5 + 0x70) != 0) {
    local_38 = (uint)*(byte *)(*(int *)(iVar5 + 0x70) + 4);
  }
  if (*(int *)(iVar5 + 0x74) != 0) {
    local_34 = (uint)*(byte *)(*(int *)(iVar5 + 0x74) + 4);
  }
  if (*(int *)(iVar5 + 0x78) != 0) {
    local_30 = (uint)*(byte *)(*(int *)(iVar5 + 0x78) + 4);
  }
  puVar4 = *(undefined2 **)(iVar5 + 0x90);
  if (puVar4 != (undefined2 *)0x0) {
    local_2c = puVar4 + 2;
    local_28 = (char)*puVar4 + -4;
  }
  if (*(int *)(iVar5 + 0x180) != 0) {
    local_24 = (uint)(*(char *)(*(int *)(iVar5 + 0x180) + 4) != '\0');
  }
  if (*(int *)(iVar5 + 0x1b4) != 0) {
    local_20 = (uint)*(ushort *)(*(int *)(iVar5 + 0x1b4) + 4);
  }
  if (*(int *)(iVar5 + 0x288) != 0) {
    if (*(int *)(*(int *)(iVar6 + 0x1cc) + 4) != 9) {
      return 0xffffffea;
    }
    cVar2 = *(char *)(*(int *)(iVar5 + 0x288) + 4);
    local_1c = CONCAT11(0xff,cVar2);
    if (cVar2 < '\0') {
      return 0xffffffea;
    }
    if ((cVar2 != '\0') && (-1 < piVar8[0x5b] << 0x14)) {
      return 0xffffffea;
    }
  }
  if (*(int *)(iVar5 + 0x28c) == 0) {
LAB_0001de90:
    if ((*(int *)(*piVar8 + 0x80) == 0) ||
       (iVar5 = *(int *)(*(int *)(iVar6 + 0x1cc) + 4), iVar5 != 3 && iVar5 != 9)) {
      return 0xffffffa1;
    }
    iVar7 = iVar7 + 0x20;
    mutex_lock(iVar7);
    uVar3 = (**(code **)(*piVar8 + 0x80))(piVar8 + 0x50,iVar6,&local_38);
    mutex_unlock(iVar7);
    return uVar3;
  }
  if ((*(int *)(*(int *)(iVar6 + 0x1cc) + 4) == 9) &&
     (bVar1 = *(byte *)(*(int *)(iVar5 + 0x28c) + 4), bVar1 < 2)) {
    local_1c = CONCAT11(bVar1,(undefined1)local_1c);
    if ((bVar1 == 0) || (piVar8[0x5b] << 0x13 < 0)) goto LAB_0001de90;
  }
  return 0xffffffea;
}



/* FUNCTION nl80211_set_qos_map @ 0001deec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 nl80211_set_qos_map(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  ushort *puVar8;
  uint uVar9;
  ushort *__src;
  int iVar10;
  int *piVar11;
  
  piVar11 = *(int **)(param_2 + 0x18);
  iVar10 = *(int *)(param_2 + 0x1c);
  if (*(int *)(*piVar11 + 0x15c) == 0) {
    return 0xffffffa1;
  }
  puVar8 = *(ushort **)(*(int *)(param_2 + 0x14) + 0x31c);
  puVar2 = (undefined1 *)0x0;
  if (puVar8 != (ushort *)0x0) {
    __src = puVar8 + 2;
    if (((int)((uint)*puVar8 << 0x1f) < 0) ||
       (uVar9 = (*puVar8 - 4 & 0xff) - 0x10, 0x2a < (uVar9 & 0xff))) {
      return 0xffffffea;
    }
    puVar2 = (undefined1 *)kmem_cache_alloc(_DAT_0003a210,0x24080c0,param_3,&kmalloc_caches,param_4)
    ;
    if (puVar2 == (undefined1 *)0x0) {
      return 0xfffffff4;
    }
    uVar9 = (uVar9 & 0x1ff) >> 1;
    if (uVar9 != 0) {
      memcpy(puVar2 + 1,__src,(uVar9 & 0x7f) * 2);
      *puVar2 = (char)uVar9;
      puVar6 = puVar2;
      do {
        pbVar1 = puVar6 + 2;
        puVar6 = puVar6 + 2;
        if (7 < *pbVar1) {
          kfree(puVar2);
          return 0xffffffea;
        }
      } while (puVar6 != puVar2 + ((uVar9 - 1 & 0xff) + 1) * 2);
      __src = __src + (uVar9 & 0x7f);
    }
    uVar4 = *(undefined4 *)(__src + 2);
    uVar5 = *(undefined4 *)(__src + 4);
    uVar7 = *(undefined4 *)(__src + 6);
    *(undefined4 *)(puVar2 + 0x2b) = *(undefined4 *)__src;
    *(undefined4 *)(puVar2 + 0x2f) = uVar4;
    *(undefined4 *)(puVar2 + 0x33) = uVar5;
    *(undefined4 *)(puVar2 + 0x37) = uVar7;
  }
  mutex_lock(*(int *)(iVar10 + 0x1cc) + 0x20);
  iVar3 = *(int *)(iVar10 + 0x1cc);
  switch(*(undefined4 *)(iVar3 + 4)) {
  case 0:
  case 5:
  case 6:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    uVar4 = 0xffffffea;
    break;
  case 1:
  case 2:
  case 8:
    if (*(int *)(iVar3 + 0x8c) == 0) {
      uVar4 = 0xffffffbd;
      break;
    }
  default:
    if (*(code **)(*piVar11 + 0x15c) == (code *)0x0) {
      uVar4 = 0xffffffa1;
    }
    else {
      uVar4 = (**(code **)(*piVar11 + 0x15c))(piVar11 + 0x50,iVar10,puVar2);
      iVar3 = *(int *)(iVar10 + 0x1cc);
    }
  }
  mutex_unlock(iVar3 + 0x20);
  kfree(puVar2);
  return uVar4;
}



/* FUNCTION FUN_0001e018 @ 0001e018 */

int FUN_0001e018(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar1 = __ieee80211_get_channel(param_1,*(undefined4 *)(param_2 + 4),param_3,param_4,param_4);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 8) << 0x1f < 0)) {
    return 0;
  }
  return iVar1;
}



/* FUNCTION FUN_0001e034 @ 0001e034 */

undefined4 FUN_0001e034(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_2 + 0x14) + 0x98);
  if (iVar1 == 0) {
    return 0xffffffea;
  }
  iVar2 = *(int *)(iVar1 + 4);
  __memzero(param_3,0x10);
  iVar1 = __ieee80211_get_channel(param_1 + 0x140,iVar2);
  param_3[2] = iVar2;
  param_3[1] = 0;
  param_3[3] = 0;
  *param_3 = iVar1;
  if ((iVar1 != 0) && (-1 < *(int *)(iVar1 + 8) << 0x1f)) {
    iVar2 = *(int *)(*(int *)(param_2 + 0x14) + 0x9c);
    if (iVar2 == 0) {
      iVar1 = *(int *)(*(int *)(param_2 + 0x14) + 0x27c);
      if (iVar1 != 0) {
        param_3[1] = *(int *)(iVar1 + 4);
        iVar1 = *(int *)(param_2 + 0x14);
        if (*(int *)(iVar1 + 0x280) != 0) {
          param_3[2] = *(int *)(*(int *)(iVar1 + 0x280) + 4);
          iVar1 = *(int *)(param_2 + 0x14);
        }
        if (*(int *)(iVar1 + 0x284) != 0) {
          param_3[3] = *(int *)(*(int *)(iVar1 + 0x284) + 4);
        }
      }
    }
    else {
      if (3 < *(uint *)(iVar2 + 4)) {
        return 0xffffffea;
      }
      cfg80211_chandef_create(param_3,iVar1);
    }
    iVar1 = cfg80211_chandef_valid(param_3);
    if (((iVar1 != 0) && (iVar1 = cfg80211_chandef_usable(param_1 + 0x140,param_3,1), iVar1 != 0))
       && ((1 < param_3[1] - 6U || (*(int *)(param_1 + 0x164) << 9 < 0)))) {
      return 0;
    }
  }
  return 0xffffffea;
}



/* FUNCTION nl80211_tdls_channel_switch @ 0001e0e4 */

int nl80211_tdls_channel_switch(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  
  piVar4 = *(int **)(param_2 + 0x18);
  local_30 = (int *)0x0;
  local_2c = 0;
  local_28 = 0;
  uStack_24 = 0;
  iVar5 = *(int *)(param_2 + 0x1c);
  puVar3 = *(undefined4 **)(iVar5 + 0x1cc);
  if (((*(int *)(*piVar4 + 0x16c) == 0) || (-1 < piVar4[0x5b] << 3)) ||
     ((puVar3[1] != 2 && (puVar3[1] != 8)))) {
    iVar5 = -0x5f;
  }
  else {
    if ((*(int *)(*(int *)(param_2 + 0x14) + 0x18) != 0) &&
       (*(int *)(*(int *)(param_2 + 0x14) + 0x358) != 0)) {
      iVar2 = FUN_0001e034(piVar4,param_2,&local_30);
      if (iVar2 != 0) {
        return iVar2;
      }
      if ((*local_30 != 0) || (local_2c < 2)) {
        iVar2 = cfg80211_reg_can_beacon_relax(piVar4 + 0x50,&local_30,puVar3[1]);
        if ((iVar2 != 0) &&
           (iVar2 = cfg80211_chandef_dfs_required(*puVar3,&local_30,puVar3[1]), iVar2 == 0)) {
          iVar2 = *(int *)(*(int *)(param_2 + 0x14) + 0x18);
          uVar1 = *(undefined1 *)(*(int *)(*(int *)(param_2 + 0x14) + 0x358) + 4);
          mutex_lock(puVar3 + 8);
          iVar5 = (**(code **)(*piVar4 + 0x16c))(piVar4 + 0x50,iVar5,iVar2 + 4,uVar1,&local_30);
          mutex_unlock(puVar3 + 8);
          return iVar5;
        }
      }
    }
    iVar5 = -0x16;
  }
  return iVar5;
}



/* FUNCTION nl80211_remain_on_channel @ 0001e1a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_remain_on_channel(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30 [4];
  
  piVar5 = (int *)param_2[6];
  uVar7 = param_2[7];
  if ((*(int *)(param_2[5] + 0x98) != 0) && (iVar4 = *(int *)(param_2[5] + 0x15c), iVar4 != 0)) {
    uVar6 = *(uint *)(iVar4 + 4);
    if ((*(int *)(*piVar5 + 0xf0) == 0) || (-1 < piVar5[0x59] << 10)) {
      return 0xffffffa1;
    }
    if ((9 < uVar6) && (uVar6 <= *(ushort *)(piVar5 + 0x77))) {
      uVar1 = FUN_0001e034(piVar5,param_2,local_30);
      if (uVar1 != 0) {
        return uVar1;
      }
      iVar4 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
      if (iVar4 == 0) {
        return 0xfffffff4;
      }
      iVar2 = genlmsg_put(iVar4,param_2[1],*param_2,&_LANCHOR0,0,0x37);
      if (iVar2 != 0) {
        uVar6 = (**(code **)(*piVar5 + 0xf0))(piVar5 + 0x50,uVar7,local_30[0],uVar6,&local_40);
        if (uVar6 != 0) {
          kfree_skb(iVar4);
          return uVar6;
        }
        local_38 = local_40;
        uStack_34 = uStack_3c;
        iVar3 = nla_put_64bit(iVar4,0x58,8,&local_38,0xe5);
        if (iVar3 == 0) {
          *(int *)(iVar2 + -0x14) = *(int *)(iVar4 + 0x9c) - (iVar2 + -0x14);
          uVar6 = netlink_unicast(___netdev_alloc_skb,iVar4,param_2[1],0x40);
          return uVar6 & (int)uVar6 >> 0x1f;
        }
      }
      kfree_skb(iVar4);
      return 0xffffff97;
    }
  }
  return 0xffffffea;
}



/* FUNCTION FUN_0001e2bc @ 0001e2bc */

int FUN_0001e2bc(ushort *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_40 [4];
  int local_3c;
  int iStack_38;
  undefined1 auStack_34 [4];
  ushort *local_30;
  int local_2c;
  int local_28;
  ushort *local_24;
  int local_20;
  int iStack_1c;
  int local_18;
  ushort *local_14;
  
  iVar1 = nla_parse(auStack_34,8,param_1 + 2,*param_1 - 4,&_LANCHOR2);
  if (iVar1 == 0) {
    *(bool *)(param_2 + 7) = local_20 != 0;
    *(bool *)((int)param_2 + 0x1d) = iStack_1c != 0;
    if (local_20 != 0) {
      *(undefined2 *)((int)param_2 + 0x1e) = 0x101;
    }
    if (iStack_1c != 0) {
      *(undefined1 *)((int)param_2 + 0x1f) = 1;
    }
    if (local_2c != 0) {
      param_2[5] = (uint)*(byte *)(local_2c + 4);
    }
    if (local_30 != (ushort *)0x0) {
      *param_2 = local_30 + 2;
      param_2[2] = *local_30 - 4;
    }
    if (local_24 != (ushort *)0x0) {
      param_2[1] = local_24 + 2;
      param_2[3] = *local_24 - 4;
    }
    if (local_28 != 0) {
      param_2[4] = *(undefined4 *)(local_28 + 4);
    }
    if ((local_18 == 0) || (uVar2 = *(uint *)(local_18 + 4), param_2[6] = uVar2, uVar2 < 3)) {
      if ((local_14 != (ushort *)0x0) &&
         (iVar1 = nla_parse(auStack_40,2,local_14 + 2,*local_14 - 4,&DAT_0002d984), iVar1 == 0)) {
        *(bool *)((int)param_2 + 0x1e) = local_3c != 0;
        *(bool *)((int)param_2 + 0x1f) = iStack_38 != 0;
      }
    }
    else {
      iVar1 = -0x16;
    }
  }
  return iVar1;
}



/* FUNCTION FUN_0001e374 @ 0001e374 */

undefined4 FUN_0001e374(ushort *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iStack_34;
  int local_30 [7];
  
  *param_2 = 0;
  if (param_1 == (ushort *)0x0) {
    return 0xffffffea;
  }
  iVar2 = nla_parse(&iStack_34,6,param_1 + 2,*param_1 - 4,&DAT_0002d990);
  if (iVar2 == 0) {
    uVar4 = 1;
    piVar5 = &iStack_34;
    do {
      piVar5 = piVar5 + 1;
      uVar1 = uVar4 & 0xff;
      uVar4 = uVar4 + 1;
      if (*piVar5 != 0) {
        *param_2 = *param_2 | 1 << uVar1;
      }
      uVar3 = 0;
    } while (uVar4 != 7);
  }
  else {
    uVar3 = 0xffffffea;
  }
  return uVar3;
}



/* FUNCTION FUN_0001e3c8 @ 0001e3c8 */

undefined4 FUN_0001e3c8(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  ushort *puVar3;
  int iVar4;
  undefined1 auStack_30 [4];
  int aiStack_2c [7];
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x14) + 0x10c);
  if (iVar4 == 0) {
    puVar3 = *(ushort **)(*(int *)(param_1 + 0x14) + 0x44);
    if (puVar3 != (ushort *)0x0) {
      iVar4 = nla_parse(auStack_30,7,puVar3 + 2,*puVar3 - 4,&DAT_0002d9ac);
      if (iVar4 != 0) {
switchD_0001e442_caseD_5:
        return 0xffffffea;
      }
      switch(param_2) {
      case 2:
      case 8:
        *(undefined4 *)(param_3 + 8) = 0x42;
        break;
      case 3:
      case 4:
      case 9:
        *(undefined4 *)(param_3 + 8) = 0x1e;
        break;
      default:
        goto switchD_0001e442_caseD_5;
      case 7:
        *(undefined4 *)(param_3 + 8) = 0x32;
      }
      uVar2 = 1;
      piVar1 = aiStack_2c;
      do {
        if ((*piVar1 != 0) &&
           (*(uint *)(param_3 + 0xc) = *(uint *)(param_3 + 0xc) | 1 << (uVar2 & 0xff), uVar2 == 7))
        {
          return 0xffffffea;
        }
        uVar2 = uVar2 + 1;
        piVar1 = piVar1 + 1;
      } while (uVar2 != 8);
    }
  }
  else {
    uVar2 = *(uint *)(iVar4 + 4);
    *(uint *)(param_3 + 8) = uVar2;
    *(uint *)(param_3 + 0xc) = *(uint *)(iVar4 + 8) & uVar2;
    if ((int)(uVar2 << 0x1f) < 0) {
      return 0xffffffea;
    }
  }
  return 0;
}



/* FUNCTION nl80211_set_cqm @ 0001e478 */

int nl80211_set_cqm(undefined4 param_1,int param_2)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  undefined1 auStack_34 [4];
  int local_30;
  int local_2c;
  int local_20;
  int local_1c;
  int local_18;
  
  puVar2 = *(ushort **)(*(int *)(param_2 + 0x14) + 0x178);
  if (puVar2 == (ushort *)0x0) {
    return -0x16;
  }
  iVar1 = nla_parse(auStack_34,8,puVar2 + 2,*puVar2 - 4,&DAT_0002d9cc);
  if (iVar1 != 0) {
    return iVar1;
  }
  if ((local_30 == 0) || (local_2c == 0)) {
    if ((local_20 != 0) && ((local_1c != 0 && (local_18 != 0)))) {
      uVar3 = *(uint *)(local_20 + 4);
      uVar7 = *(uint *)(local_18 + 4);
      bVar9 = 0x707 < uVar7;
      bVar8 = uVar7 == 0x708;
      if (uVar7 < 0x709) {
        bVar9 = 99 < uVar3;
        bVar8 = uVar3 == 100;
      }
      if (!bVar9 || bVar8) {
        pcVar5 = *(code **)(**(int **)(param_2 + 0x18) + 0x108);
        if (pcVar5 == (code *)0x0) {
          return -0x5f;
        }
        iVar1 = *(int *)(*(int *)(*(int *)(param_2 + 0x1c) + 0x1cc) + 4);
        if (iVar1 == 2 || iVar1 == 8) {
          iVar1 = (*pcVar5)(*(int **)(param_2 + 0x18) + 0x50,*(int *)(param_2 + 0x1c),uVar3,
                            *(undefined4 *)(local_1c + 4),uVar7);
          return iVar1;
        }
        return -0x5f;
      }
    }
  }
  else {
    iVar1 = *(int *)(local_30 + 4);
    uVar4 = *(undefined4 *)(local_2c + 4);
    if (iVar1 < 1) {
      if (iVar1 == 0) {
        uVar4 = 0;
      }
      pcVar5 = *(code **)(**(int **)(param_2 + 0x18) + 0x104);
      if ((pcVar5 == (code *)0x0) ||
         (iVar6 = *(int *)(*(int *)(*(int *)(param_2 + 0x1c) + 0x1cc) + 4), iVar6 != 2 && iVar6 != 8
         )) {
        return -0x5f;
      }
      iVar1 = (*pcVar5)(*(int **)(param_2 + 0x18) + 0x50,*(int *)(param_2 + 0x1c),iVar1,uVar4);
      return iVar1;
    }
  }
  return -0x16;
}



/* FUNCTION nl80211_set_rekey_data @ 0001e534 */

int nl80211_set_rekey_data(undefined4 param_1,int param_2)

{
  int iVar1;
  ushort *puVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  short *local_34;
  short *local_30;
  short *local_2c;
  undefined1 auStack_28 [4];
  short *local_24;
  short *local_20;
  short *local_1c;
  
  piVar6 = *(int **)(param_2 + 0x18);
  iVar4 = *(int *)(param_2 + 0x1c);
  puVar2 = *(ushort **)(*(int *)(param_2 + 0x14) + 0x1e8);
  iVar5 = *(int *)(iVar4 + 0x1cc);
  if (puVar2 != (ushort *)0x0) {
    iVar1 = nla_parse(auStack_28,3,puVar2 + 2,*puVar2 - 4,&DAT_0002d9f0);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (((local_1c != (short *)0x0) && (local_24 != (short *)0x0)) && (local_20 != (short *)0x0)) {
      if (((*local_1c != 0xc) || (*local_24 != 0x14)) || (*local_20 != 0x14)) {
        return -0x22;
      }
      iVar7 = iVar5 + 0x20;
      local_2c = local_1c + 2;
      local_34 = local_24 + 2;
      local_30 = local_20 + 2;
      iVar1 = -0x6b;
      mutex_lock(iVar7);
      if (*(int *)(iVar5 + 0x8c) != 0) {
        iVar1 = -0x5f;
        pcVar3 = *(code **)(*piVar6 + 0x120);
        if (pcVar3 != (code *)0x0) {
          iVar1 = (*pcVar3)(piVar6 + 0x50,iVar4,&local_34);
        }
      }
      mutex_unlock(iVar7);
      return iVar1;
    }
  }
  return -0x16;
}



/* FUNCTION FUN_0001e5d8 @ 0001e5d8 */

undefined4 FUN_0001e5d8(int param_1,ushort *param_2,uint *param_3)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  undefined1 auStack_84 [4];
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  puVar2 = *(ushort **)(*(int *)(param_1 + 0x14) + 0x8c);
  if ((puVar2 == (ushort *)0x0) ||
     (iVar1 = nla_parse(auStack_84,0x1c,puVar2 + 2,*puVar2 - 4,&DAT_0002da00), iVar1 != 0)) {
    return 0xffffffea;
  }
  if (local_80 == 0) {
    uVar3 = 0;
  }
  else {
    if (0xfe < *(ushort *)(local_80 + 4) - 1) {
      return 0xffffffea;
    }
    *param_2 = *(ushort *)(local_80 + 4);
    uVar3 = 1;
  }
  if (local_7c != 0) {
    if (0xfe < *(ushort *)(local_7c + 4) - 1) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 2;
    param_2[1] = *(ushort *)(local_7c + 4);
  }
  if (local_78 != 0) {
    if (0xfe < *(ushort *)(local_78 + 4) - 1) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 4;
    param_2[2] = *(ushort *)(local_78 + 4);
  }
  if (local_74 != 0) {
    if (0xff < *(ushort *)(local_74 + 4)) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 8;
    param_2[3] = *(ushort *)(local_74 + 4);
  }
  if (local_70 != 0) {
    if (0x10 < *(byte *)(local_70 + 4)) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x10;
    *(byte *)(param_2 + 4) = *(byte *)(local_70 + 4);
  }
  if (local_6c != 0) {
    if (*(char *)(local_6c + 4) == '\0') {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x20;
    *(char *)((int)param_2 + 9) = *(char *)(local_6c + 4);
  }
  if (local_48 != 0) {
    if (*(char *)(local_48 + 4) == '\0') {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x4000;
    *(char *)(param_2 + 5) = *(char *)(local_48 + 4);
  }
  if (local_68 != 0) {
    if (1 < *(byte *)(local_68 + 4)) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x40;
    *(byte *)((int)param_2 + 0xb) = *(byte *)(local_68 + 4) & 1;
  }
  if (local_30 != 0) {
    if (0xfe < *(int *)(local_30 + 4) - 1U) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x100000;
    *(int *)(param_2 + 6) = *(int *)(local_30 + 4);
  }
  if (local_64 != 0) {
    uVar3 = uVar3 | 0x80;
    *(undefined1 *)(param_2 + 8) = *(undefined1 *)(local_64 + 4);
  }
  if (local_60 != 0) {
    if (0xfffe < *(int *)(local_60 + 4) - 1U) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x100;
    *(int *)(param_2 + 10) = *(int *)(local_60 + 4);
  }
  if (local_5c != 0) {
    if (*(ushort *)(local_5c + 4) == 0) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x200;
    param_2[0xc] = *(ushort *)(local_5c + 4);
  }
  if (local_58 != 0) {
    if (0xfffe < *(int *)(local_58 + 4) - 1U) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x400;
    *(int *)(param_2 + 0xe) = *(int *)(local_58 + 4);
  }
  if (local_54 != 0) {
    if (*(ushort *)(local_54 + 4) == 0) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x800;
    param_2[0x10] = *(ushort *)(local_54 + 4);
  }
  if (local_3c != 0) {
    if (*(ushort *)(local_3c + 4) == 0) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x20000;
    param_2[0x11] = *(ushort *)(local_3c + 4);
  }
  if (local_50 != 0) {
    if (*(ushort *)(local_50 + 4) == 0) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x1000;
    param_2[0x12] = *(ushort *)(local_50 + 4);
  }
  if (local_4c != 0) {
    if (4 < *(byte *)(local_4c + 4)) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x2000;
    *(byte *)(param_2 + 0x13) = *(byte *)(local_4c + 4);
  }
  if (local_44 != 0) {
    if (*(ushort *)(local_44 + 4) == 0) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x8000;
    param_2[0x14] = *(ushort *)(local_44 + 4);
  }
  if (local_40 != 0) {
    if (1 < *(byte *)(local_40 + 4)) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x10000;
    *(byte *)(param_2 + 0x15) = *(byte *)(local_40 + 4) & 1;
  }
  if (local_38 != 0) {
    if (1 < *(byte *)(local_38 + 4)) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x40000;
    *(byte *)((int)param_2 + 0x2b) = *(byte *)(local_38 + 4) & 1;
  }
  if (local_34 != 0) {
    if (0xff < *(int *)(local_34 + 4) + 0xffU) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x80000;
    *(int *)(param_2 + 0x16) = *(int *)(local_34 + 4);
  }
  if (local_2c != 0) {
    if ((*(ushort *)(local_2c + 4) & 0xffe8) != 0) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x200000;
    param_2[0x18] = *(ushort *)(local_2c + 4) & 0xffef;
  }
  if (local_28 != 0) {
    if (0xfffe < *(int *)(local_28 + 4) - 1U) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x400000;
    *(int *)(param_2 + 0x1a) = *(int *)(local_28 + 4);
  }
  if (local_24 != 0) {
    if (*(ushort *)(local_24 + 4) == 0) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x800000;
    param_2[0x1c] = *(ushort *)(local_24 + 4);
  }
  if (local_20 != 0) {
    if (*(ushort *)(local_20 + 4) == 0) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x1000000;
    param_2[0x1d] = *(ushort *)(local_20 + 4);
  }
  if (local_1c != 0) {
    if (2 < *(int *)(local_1c + 4) - 1U) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x2000000;
    *(int *)(param_2 + 0x1e) = *(int *)(local_1c + 4);
  }
  if (local_18 != 0) {
    uVar3 = uVar3 | 0x4000000;
    param_2[0x20] = *(ushort *)(local_18 + 4);
  }
  if (local_14 != 0) {
    uVar3 = uVar3 | 0x8000000;
    *(undefined4 *)(param_2 + 0x22) = *(undefined4 *)(local_14 + 4);
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = uVar3;
  }
  return 0;
}



/* FUNCTION nl80211_update_mesh_config @ 0001e824 */

int nl80211_update_mesh_config(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_64;
  undefined1 auStack_60 [72];
  
  piVar3 = *(int **)(param_2 + 0x18);
  iVar4 = *(int *)(param_2 + 0x1c);
  iVar2 = *(int *)(iVar4 + 0x1cc);
  if ((*(int *)(iVar2 + 4) == 7) && (*(int *)(*piVar3 + 0x6c) != 0)) {
    iVar1 = FUN_0001e5d8(param_2,auStack_60,&local_64);
    if (iVar1 == 0) {
      iVar1 = -0x43;
      mutex_lock(iVar2 + 0x20);
      if (*(char *)(iVar2 + 0x57) != '\0') {
        iVar1 = (**(code **)(*piVar3 + 0x6c))(piVar3 + 0x50,iVar4,local_64,auStack_60);
      }
      mutex_unlock(iVar2 + 0x20);
      return iVar1;
    }
  }
  else {
    iVar1 = -0x5f;
  }
  return iVar1;
}



/* FUNCTION FUN_0001e890 @ 0001e890 */

/* WARNING: Control flow encountered bad instruction data */

int FUN_0001e890(int param_1,int param_2)

{
  short *psVar1;
  byte bVar2;
  short sVar3;
  ushort *puVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  char *pcVar11;
  char *pcVar10;
  undefined4 uVar12;
  ushort *puVar13;
  ushort *puVar15;
  ushort *puVar14;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  short *psVar20;
  int *piVar21;
  int iVar22;
  undefined2 uVar23;
  ushort *puVar24;
  uint uVar25;
  byte *pbVar26;
  uint uVar27;
  ushort uStack_4e;
  ushort local_4c [8];
  undefined1 auStack_3c [4];
  ushort *local_38;
  short *local_34;
  int local_30;
  int local_2c;
  
  iVar22 = *(int *)(param_1 + 0x18);
  __memzero(param_2,0x6c);
  puVar9 = (undefined2 *)(param_2 + 0x1c);
  piVar21 = (int *)(iVar22 + 0x204);
  do {
    iVar7 = *piVar21;
    if (iVar7 != 0) {
      *(int *)(puVar9 + -0xe) = (1 << (*(uint *)(iVar7 + 0x10) & 0xff)) + -1;
      uVar12 = *(undefined4 *)(iVar7 + 0x1d);
      *(undefined4 *)(puVar9 + -0xc) = *(undefined4 *)(iVar7 + 0x19);
      *(undefined4 *)(puVar9 + -10) = uVar12;
      puVar9[-8] = *(undefined2 *)(iVar7 + 0x21);
      if (*(char *)(iVar7 + 0x2c) != '\0') {
        uVar16 = (uint)*(ushort *)(iVar7 + 0x38);
        puVar8 = puVar9 + -8;
        do {
          uVar25 = uVar16 & 3;
          uVar23 = 0;
          uVar16 = uVar16 >> 2;
          if (uVar25 != 3) {
            uVar23 = *(undefined2 *)(&DAT_0002da74 + uVar25 * 2);
          }
          puVar8 = puVar8 + 1;
          *puVar8 = uVar23;
        } while (puVar8 != puVar9);
      }
    }
    puVar9 = puVar9 + 0x12;
    piVar21 = piVar21 + 1;
  } while (puVar9 != (undefined2 *)(param_2 + 0x88));
  puVar13 = *(ushort **)(*(int *)(param_1 + 0x14) + 0x168);
  if (puVar13 == (ushort *)0x0) {
    return 0;
  }
  iVar7 = *puVar13 - 4;
  if (iVar7 < 4) {
    return 0;
  }
  puVar13 = puVar13 + 2;
  do {
    uVar16 = (uint)*puVar13;
    if (uVar16 < 4) {
      return 0;
    }
    if (iVar7 < (int)uVar16) {
      return 0;
    }
    uVar25 = puVar13[1] & 0xffff3fff;
    if (2 < uVar25) {
      return -0x16;
    }
    iVar18 = *(int *)(iVar22 + (uVar25 + 0x80) * 4 + 4);
    if (iVar18 == 0) {
      return -0x16;
    }
    iVar5 = nla_parse(auStack_3c,4,puVar13 + 2,uVar16 - 4,&DAT_0002da7c);
    psVar20 = local_34;
    if (iVar5 != 0) {
      return iVar5;
    }
    if (local_38 != (ushort *)0x0) {
      uVar16 = *local_38 - 4 & 0xff;
      if (uVar16 == 0) {
        *(undefined4 *)(param_2 + uVar25 * 0x24) = 0;
      }
      else {
        uVar19 = *(uint *)(iVar18 + 0x10);
        pbVar26 = (byte *)((int)local_38 + 3);
        uVar27 = 0;
        do {
          pbVar26 = pbVar26 + 1;
          if ((int)uVar19 < 1) {
            uVar17 = 0;
          }
          else {
            iVar5 = *(int *)(iVar18 + 4);
            uVar17 = 0;
            while (psVar1 = (short *)(iVar5 + 4), iVar5 = iVar5 + 0xc,
                  (ushort)((*pbVar26 & 0x7f) * 5) != *psVar1) {
              uVar17 = uVar17 + 1;
              if (uVar17 == uVar19) goto LAB_0001eb2a;
            }
            uVar27 = uVar27 | 1 << (uVar17 & 0xff);
          }
          if (uVar19 == uVar17) {
LAB_0001eb2a:
            *(undefined4 *)(param_2 + uVar25 * 0x24) = 0;
            goto LAB_0001eaa4;
          }
        } while (pbVar26 != (byte *)((int)local_38 + (uVar16 - 1 & 0xff) + 4));
        *(uint *)(param_2 + uVar25 * 0x24) = uVar27;
        if (uVar27 != 0) goto LAB_0001eaac;
      }
LAB_0001eaa4:
      if (*local_38 != 4) {
        return -0x16;
      }
    }
LAB_0001eaac:
    if ((local_34 != (short *)0x0) &&
       (sVar3 = *local_34, __memzero(uVar25 * 0x24 + param_2 + 4,10), (sVar3 - 4U & 0xff) != 0)) {
      if (*(byte *)(psVar20 + 2) < 0x50) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      return -0x16;
    }
    iVar5 = local_30;
    if (local_30 != 0) {
      uVar16 = (uint)*(ushort *)(iVar18 + 0x38);
      local_4c[0] = 0;
      local_4c[1] = 0;
      local_4c[2] = 0;
      local_4c[3] = 0;
      local_4c[4] = 0;
      local_4c[5] = 0;
      local_4c[6] = 0;
      local_4c[7] = 0;
      if (*(char *)(iVar18 + 0x2c) == '\0') {
        return -0x16;
      }
      iVar18 = uVar25 * 0x24 + param_2;
      __memzero(iVar18 + 0xe,0x10);
      puVar4 = &uStack_4e;
      puVar24 = puVar4;
      do {
        uVar27 = uVar16 & 3;
        uVar6 = 0;
        uVar16 = uVar16 >> 2;
        if (uVar27 != 3) {
          uVar6 = *(ushort *)(&DAT_0002da74 + uVar27 * 2);
        }
        puVar24 = puVar24 + 1;
        *puVar24 = uVar6;
      } while (local_4c + 7 != puVar24);
      puVar24 = (ushort *)(iVar18 + 0xc);
      puVar14 = (ushort *)(iVar5 + 4);
      do {
        puVar15 = puVar14 + 1;
        puVar4 = puVar4 + 1;
        if ((*puVar14 & ~*puVar4) != 0) {
          return -0x16;
        }
        puVar24 = puVar24 + 1;
        *puVar24 = *puVar14;
        puVar14 = puVar15;
      } while (puVar15 != (ushort *)(iVar5 + 0x14));
    }
    if ((local_2c != 0) &&
       (bVar2 = *(byte *)(local_2c + 4), *(uint *)(uVar25 * 0x24 + param_2 + 0x20) = (uint)bVar2,
       2 < bVar2)) {
      return -0x16;
    }
    if (*(int *)(param_2 + uVar25 * 0x24) == 0) {
      iVar22 = *(int *)(iVar22 + (uVar25 + 0x80) * 4 + 4);
      if ((*(char *)(iVar22 + 0x16) == '\0') && (*(char *)(iVar22 + 0x2c) == '\0')) {
        return -0x16;
      }
      iVar22 = uVar25 * 0x24;
      pcVar11 = (char *)(iVar22 + 4 + param_2);
      do {
        pcVar10 = pcVar11 + 1;
        if (*pcVar11 != '\0') {
          return 0;
        }
        pcVar11 = pcVar10;
      } while ((char *)(param_2 + 0xe + iVar22) != pcVar10);
      psVar20 = (short *)(param_2 + iVar22 + 0xc);
      do {
        psVar20 = psVar20 + 1;
        if (*psVar20 != 0) {
          return 0;
        }
      } while ((undefined2 *)(param_2 + 0x1c) + uVar25 * 0x12 != psVar20);
      return -0x16;
    }
    uVar16 = *puVar13 + 3 & 0xfffffffc;
    iVar7 = iVar7 - uVar16;
    puVar13 = (ushort *)((int)puVar13 + uVar16);
    if (iVar7 < 4) {
      return 0;
    }
  } while( true );
}



/* FUNCTION nl80211_set_tx_bitrate_mask @ 0001eb9c */

int nl80211_set_tx_bitrate_mask(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 auStack_7c [108];
  
  piVar2 = *(int **)(param_2 + 0x18);
  uVar3 = *(undefined4 *)(param_2 + 0x1c);
  if (*(int *)(*piVar2 + 0xdc) == 0) {
    iVar1 = -0x5f;
  }
  else {
    iVar1 = FUN_0001e890(param_2,auStack_7c);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*piVar2 + 0xdc))(piVar2 + 0x50,uVar3,0,auStack_7c);
    }
  }
  return iVar1;
}



/* FUNCTION FUN_0001ebd4 @ 0001ebd4 */

undefined4 FUN_0001ebd4(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  
  puVar2 = *(ushort **)(param_1 + 0x3c);
  if (puVar2 != (ushort *)0x0) {
    puVar5 = puVar2 + 2;
    for (iVar4 = *puVar2 - 4; iVar4 != 0; iVar4 = (iVar4 + -2) - uVar3) {
      if (iVar4 < 2) {
        return 0xffffffea;
      }
      uVar3 = (uint)*(byte *)((int)puVar5 + 1);
      puVar5 = (ushort *)((int)puVar5 + uVar3 + 2);
      if (iVar4 + -2 < (int)uVar3) {
        return 0xffffffea;
      }
    }
  }
  puVar2 = *(ushort **)(param_1 + 0xa8);
  if (puVar2 != (ushort *)0x0) {
    puVar5 = puVar2 + 2;
    for (iVar4 = *puVar2 - 4; iVar4 != 0; iVar4 = (iVar4 + -2) - uVar3) {
      if (iVar4 < 2) {
        return 0xffffffea;
      }
      uVar3 = (uint)*(byte *)((int)puVar5 + 1);
      puVar5 = (ushort *)((int)puVar5 + uVar3 + 2);
      if (iVar4 + -2 < (int)uVar3) {
        return 0xffffffea;
      }
    }
  }
  puVar2 = *(ushort **)(param_1 + 0x1fc);
  if (puVar2 != (ushort *)0x0) {
    puVar5 = puVar2 + 2;
    for (iVar4 = *puVar2 - 4; iVar4 != 0; iVar4 = (iVar4 + -2) - uVar3) {
      if (iVar4 < 2) {
        return 0xffffffea;
      }
      uVar3 = (uint)*(byte *)((int)puVar5 + 1);
      puVar5 = (ushort *)((int)puVar5 + uVar3 + 2);
      if (iVar4 + -2 < (int)uVar3) {
        return 0xffffffea;
      }
    }
  }
  puVar2 = *(ushort **)(param_1 + 0x200);
  if (puVar2 != (ushort *)0x0) {
    puVar5 = puVar2 + 2;
    for (iVar4 = *puVar2 - 4; iVar4 != 0; iVar4 = (iVar4 + -2) - uVar3) {
      if (iVar4 < 2) {
        return 0xffffffea;
      }
      uVar3 = (uint)*(byte *)((int)puVar5 + 1);
      puVar5 = (ushort *)((int)puVar5 + uVar3 + 2);
      if (iVar4 + -2 < (int)uVar3) {
        return 0xffffffea;
      }
    }
  }
  __memzero(param_2,0x30);
  puVar2 = *(ushort **)(param_1 + 0x38);
  if (puVar2 == (ushort *)0x0) {
    iVar4 = *(int *)(param_1 + 0x3c);
    if (iVar4 == 0) {
      return 0xffffffea;
    }
  }
  else {
    uVar1 = *puVar2;
    if ((uVar1 - 4 < 0x24) || (iVar4 = ieee80211_hdrlen(puVar2[2]), iVar4 != 0x18)) {
      return 0xffffffea;
    }
    iVar4 = uVar1 - 0x28;
    puVar5 = puVar2 + 0x14;
    puVar6 = (ushort *)((int)puVar5 + iVar4);
    while ((1 < iVar4 && ((int)(*(byte *)((int)puVar5 + 1) + 2) <= iVar4))) {
      puVar5 = (ushort *)((int)puVar5 + *(byte *)((int)puVar5 + 1) + 2);
      iVar4 = (int)puVar6 - (int)puVar5;
    }
    if (puVar6 != puVar5) {
      return 0xffffffea;
    }
    *param_2 = puVar2 + 2;
    iVar4 = **(ushort **)(param_1 + 0x38) - 4;
    param_2[6] = iVar4;
    if (iVar4 == 0) {
      return 0xffffffea;
    }
    iVar4 = *(int *)(param_1 + 0x3c);
    if (iVar4 == 0) goto LAB_0001ecde;
  }
  param_2[1] = iVar4 + 4;
  param_2[7] = **(ushort **)(param_1 + 0x3c) - 4;
LAB_0001ecde:
  if (*(int *)(param_1 + 0xa8) != 0) {
    param_2[2] = *(int *)(param_1 + 0xa8) + 4;
    param_2[8] = **(ushort **)(param_1 + 0xa8) - 4;
  }
  if (*(int *)(param_1 + 0x1fc) != 0) {
    param_2[3] = *(int *)(param_1 + 0x1fc) + 4;
    param_2[9] = **(ushort **)(param_1 + 0x1fc) - 4;
  }
  if (*(int *)(param_1 + 0x200) != 0) {
    param_2[4] = *(int *)(param_1 + 0x200) + 4;
    param_2[10] = **(ushort **)(param_1 + 0x200) - 4;
  }
  if (*(int *)(param_1 + 0x244) == 0) {
    return 0;
  }
  param_2[5] = *(int *)(param_1 + 0x244) + 4;
  param_2[0xb] = **(ushort **)(param_1 + 0x244) - 4;
  return 0;
}



/* FUNCTION nl80211_channel_switch @ 0001ed58 */

int nl80211_channel_switch(undefined4 param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  undefined1 auStack_a4 [16];
  undefined1 auStack_94 [4];
  int local_90;
  int local_80;
  uint local_78;
  uint local_68;
  ushort *local_64;
  ushort *local_60;
  uint local_5c;
  uint local_58;
  undefined1 auStack_54 [48];
  undefined1 local_24;
  undefined1 local_23;
  char local_22;
  
  piVar9 = *(int **)(param_2 + 0x18);
  iVar10 = *(int *)(param_2 + 0x1c);
  puVar8 = *(undefined4 **)(iVar10 + 0x1cc);
  if ((*(int *)(*piVar9 + 0x158) == 0) || (-1 < piVar9[0x59] << 8)) {
LAB_0001ed92:
    return -0x5f;
  }
  switch(puVar8[1]) {
  case 1:
    cVar1 = *(char *)((int)puVar8 + 0x56);
    break;
  default:
    goto LAB_0001ed92;
  case 3:
  case 9:
    if (puVar8[0x2e] == 0) {
      return -0x6b;
    }
    bVar2 = true;
    goto LAB_0001eda4;
  case 7:
    cVar1 = *(char *)((int)puVar8 + 0x57);
  }
  if (cVar1 == '\0') {
    return -0x6b;
  }
  bVar2 = false;
LAB_0001eda4:
  __memzero(auStack_a4,0x84);
  iVar3 = *(int *)(param_2 + 0x14);
  if (*(int *)(iVar3 + 0x98) == 0) {
    return -0x16;
  }
  iVar6 = *(int *)(iVar3 + 0x2dc);
  if (iVar6 == 0) {
    return -0x16;
  }
  if (bVar2) {
    if (*(int *)(iVar3 + 0x2e4) == 0) {
      return -0x16;
    }
    if (0xff < *(uint *)(iVar6 + 4)) {
      return -0x16;
    }
    local_22 = (char)*(uint *)(iVar6 + 4);
    iVar3 = FUN_0001ebd4(iVar3,auStack_54);
    if (iVar3 != 0) {
      return iVar3;
    }
    puVar5 = *(ushort **)(*(int *)(param_2 + 0x14) + 0x2e4);
    iVar3 = nla_parse(&_LANCHOR3,0x105,puVar5 + 2,*puVar5 - 4,&DAT_0002da90);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_0001ebd4(&_LANCHOR3,auStack_94);
    if (iVar3 != 0) {
      return iVar3;
    }
    if (DAT_00038c0c == (ushort *)0x0) {
      return -0x16;
    }
    local_5c = *DAT_00038c0c - 4;
    if (local_5c == 0) {
      return -0x16;
    }
    if ((int)((uint)*DAT_00038c0c << 0x1f) < 0) {
      return -0x16;
    }
    uVar7 = (uint)*(byte *)((int)piVar9 + 0x382);
    local_5c = local_5c >> 1;
    if ((uVar7 != 0) && (uVar7 < local_5c)) {
      return -0x16;
    }
    local_64 = DAT_00038c0c + 2;
    if (local_5c != 0) {
      puVar5 = DAT_00038c0c + 1;
      puVar4 = puVar5 + local_5c;
      do {
        puVar5 = puVar5 + 1;
        if (local_78 <= *puVar5) {
          return -0x16;
        }
        if (*(char *)(local_90 + (uint)*puVar5) != local_22) {
          return -0x16;
        }
      } while (puVar4 != puVar5);
    }
    if (DAT_00038c10 != (ushort *)0x0) {
      local_58 = *DAT_00038c10 - 4;
      if (local_58 == 0) {
        return -0x16;
      }
      if ((int)((uint)*DAT_00038c10 << 0x1f) < 0) {
        return -0x16;
      }
      local_58 = local_58 >> 1;
      if ((uVar7 != 0) && (uVar7 < local_58)) {
        return -0x16;
      }
      local_60 = DAT_00038c10 + 2;
      if (local_58 != 0) {
        puVar5 = DAT_00038c10 + 1;
        puVar4 = puVar5 + local_58;
        do {
          puVar5 = puVar5 + 1;
          if (local_68 <= *puVar5) {
            return -0x16;
          }
          if (*(char *)(local_80 + (uint)*puVar5) != local_22) {
            return -0x16;
          }
        } while (puVar4 != puVar5);
      }
    }
  }
  else {
    if (0xff < *(uint *)(iVar6 + 4)) {
      return -0x16;
    }
    local_22 = (char)*(uint *)(iVar6 + 4);
  }
  iVar3 = FUN_0001e034(piVar9,param_2,auStack_a4);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = cfg80211_reg_can_beacon_relax(piVar9 + 0x50,auStack_a4,puVar8[1]);
  if (iVar3 == 0) {
    return -0x16;
  }
  iVar3 = cfg80211_chandef_dfs_required(*puVar8,auStack_a4,puVar8[1]);
  if (iVar3 < 0) {
    return iVar3;
  }
  if (iVar3 != 0) {
    local_24 = 1;
  }
  if (*(int *)(*(int *)(param_2 + 0x14) + 0x2e0) != 0) {
    local_23 = 1;
  }
  mutex_lock(puVar8 + 8);
  iVar10 = (**(code **)(*piVar9 + 0x158))(piVar9 + 0x50,iVar10,auStack_a4);
  mutex_unlock(puVar8 + 8);
  return iVar10;
}



/* FUNCTION nl80211_set_beacon @ 0001ef50 */

int nl80211_set_beacon(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_48 [52];
  
  piVar3 = *(int **)(param_2 + 0x18);
  iVar4 = *(int *)(param_2 + 0x1c);
  iVar2 = *(int *)(iVar4 + 0x1cc);
  if ((*(int *)(iVar2 + 4) == 3 || *(int *)(iVar2 + 4) == 9) && (*(int *)(*piVar3 + 0x30) != 0)) {
    if (*(int *)(iVar2 + 0xb8) == 0) {
      iVar1 = -0x16;
    }
    else {
      iVar1 = FUN_0001ebd4(*(undefined4 *)(param_2 + 0x14),auStack_48);
      if (iVar1 == 0) {
        mutex_lock(iVar2 + 0x20);
        iVar4 = (**(code **)(*piVar3 + 0x30))(piVar3 + 0x50,iVar4,auStack_48);
        mutex_unlock(iVar2 + 0x20);
        return iVar4;
      }
    }
  }
  else {
    iVar1 = -0x5f;
  }
  return iVar1;
}



/* FUNCTION FUN_0001efb4 @ 0001efb4 */

uint FUN_0001efb4(ushort *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  ushort *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  ushort *puVar9;
  undefined4 *puVar10;
  int iVar11;
  
  puVar9 = param_1 + 2;
  uVar7 = 0;
  if (3 < (int)(*param_1 - 4)) {
    iVar11 = 0;
    puVar4 = puVar9;
    iVar8 = *param_1 - 4;
    do {
      uVar5 = (uint)*puVar4;
      if (uVar5 < 4) break;
      uVar1 = uVar5 + 3 & 0xfffffffc;
      iVar6 = iVar8 - uVar1;
      puVar4 = (ushort *)((int)puVar4 + uVar1);
      if (iVar8 < (int)uVar5) break;
      iVar11 = iVar11 + (uVar5 - 4);
      uVar7 = uVar7 + 1;
      iVar8 = iVar6;
    } while (3 < iVar6);
    if (0xfe < iVar11) {
      return 0xffffffea;
    }
    if ((int)uVar7 < 0) {
      return uVar7;
    }
    if (uVar7 >> 0x1d != 0) {
      return 0xfffffff4;
    }
  }
  puVar2 = (undefined4 *)__kmalloc(uVar7 << 3,0x24080c0);
  if (puVar2 == (undefined4 *)0x0) {
    return 0xfffffff4;
  }
  iVar8 = *param_1 - 4;
  if (3 < iVar8) {
    puVar10 = puVar2;
    do {
      uVar5 = (uint)*puVar9;
      if (uVar5 < 4) break;
      if (iVar8 < (int)uVar5) break;
      uVar3 = kmemdup(puVar9 + 2,uVar5 - 4,0x24000c0);
      uVar5 = *puVar9 + 3 & 0xfffffffc;
      *(char *)(puVar10 + 1) = (char)*puVar9 + -4;
      iVar8 = iVar8 - uVar5;
      puVar9 = (ushort *)((int)puVar9 + uVar5);
      *puVar10 = uVar3;
      puVar10 = puVar10 + 2;
    } while (3 < iVar8);
  }
  if (param_3 == 0) {
    *(char *)(param_2 + 0x3d) = (char)uVar7;
    *(undefined4 **)(param_2 + 0x34) = puVar2;
    return 0;
  }
  *(char *)(param_2 + 0x3c) = (char)uVar7;
  *(undefined4 **)(param_2 + 0x38) = puVar2;
  return 0;
}



/* FUNCTION nl80211_start_radar_detection @ 0001f0a8 */

int nl80211_start_radar_detection(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  piVar4 = *(int **)(param_2 + 0x18);
  iVar5 = *(int *)(param_2 + 0x1c);
  puVar3 = *(undefined4 **)(iVar5 + 0x1cc);
  iVar2 = reg_get_dfs_region(*puVar3);
  if (iVar2 == 0) {
LAB_0001f174:
    iVar2 = -0x16;
  }
  else {
    iVar2 = FUN_0001e034(piVar4,param_2,&local_30);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (-1 < piVar4[0x59] << 6) {
      if ((-1 < *(int *)(iVar5 + 0x30) << 0x1d) || (*(char *)(puVar3 + 0x30) != '\0')) {
        return -0x10;
      }
      iVar2 = cfg80211_chandef_dfs_required(*puVar3,&local_30,puVar3[1]);
      if (iVar2 < 0) {
        return iVar2;
      }
      if ((iVar2 == 0) || (iVar2 = cfg80211_chandef_dfs_usable(*puVar3,&local_30), iVar2 == 0))
      goto LAB_0001f174;
      if (*(int *)(*piVar4 + 0x144) != 0) {
        iVar2 = cfg80211_chandef_dfs_cac_time(piVar4 + 0x50,&local_30);
        if (iVar2 == 0) {
          iVar2 = 60000;
          warn_slowpath_null("net/wireless/nl80211.c",0x1c86);
        }
        if (*(code **)(*piVar4 + 0x144) == (code *)0x0) {
          return -0x20c;
        }
        iVar5 = (**(code **)(*piVar4 + 0x144))(piVar4 + 0x50,iVar5,&local_30,iVar2);
        uVar1 = jiffies;
        if (iVar5 == 0) {
          puVar3[0x28] = local_30;
          puVar3[0x29] = uStack_2c;
          puVar3[0x2a] = uStack_28;
          puVar3[0x2b] = uStack_24;
          puVar3[0x31] = uVar1;
          puVar3[0x32] = iVar2;
          *(undefined1 *)(puVar3 + 0x30) = 1;
          return 0;
        }
        return iVar5;
      }
    }
    iVar2 = -0x5f;
  }
  return iVar2;
}



/* FUNCTION nl80211_nan_add_func @ 0001f190 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_nan_add_func(undefined4 param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  int iVar9;
  uint uVar10;
  short *psVar11;
  int *piVar12;
  int *piVar13;
  ushort *puVar14;
  uint local_78;
  uint local_74;
  undefined2 *puStack_70;
  int local_6c;
  ushort *local_68;
  undefined1 auStack_64 [4];
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined2 *local_38;
  ushort *local_34;
  int local_30;
  int local_2c;
  
  piVar13 = (int *)param_2[6];
  piVar12 = (int *)param_2[7];
  if (piVar12[1] != 0xc) {
    return 0xffffffa1;
  }
  if (*(char *)((int)piVar12 + 0x2e) == '\0') {
    return 0xffffff95;
  }
  puVar8 = *(ushort **)(param_2[5] + 0x3c0);
  if (puVar8 == (ushort *)0x0) {
    return 0xffffffea;
  }
  if ((piVar12[0x33] != 0) && (piVar12[0x33] != param_2[1])) {
    return 0xffffff95;
  }
  uVar4 = nla_parse(auStack_64,0x10,puVar8 + 2,*puVar8 - 4,&DAT_0002dea8);
  if (uVar4 != 0) {
    return uVar4;
  }
  puVar5 = (uint *)kmem_cache_alloc(_DAT_0003a214,0x24080c0);
  if (puVar5 == (uint *)0x0) {
    return 0xfffffff4;
  }
  iVar9 = *piVar12;
  uVar10 = *(uint *)(iVar9 + 0x248);
  uVar4 = *(uint *)(iVar9 + 0x24c);
  *(uint *)(iVar9 + 0x248) = uVar10 + 1;
  *(uint *)(iVar9 + 0x24c) = uVar4 + (0xfffffffe < uVar10);
  puVar5[0x10] = uVar10;
  puVar5[0x11] = uVar4;
  if (((local_60 == 0) || (uVar4 = (uint)*(byte *)(local_60 + 4), 2 < uVar4)) ||
     (*puVar5 = uVar4, local_5c == 0)) goto LAB_0001f442;
  puVar5[1] = *(uint *)(local_5c + 4);
  uVar2 = *(undefined2 *)(local_5c + 8);
  *(bool *)((int)puVar5 + 0xb) = local_40 != 0;
  *(undefined2 *)(puVar5 + 2) = uVar2;
  if (local_38 != (undefined2 *)0x0) {
    cVar3 = (char)*local_38 + -4;
    *(char *)(puVar5 + 8) = cVar3;
    uVar4 = kmemdup(local_38 + 2,cVar3,0x24000c0);
    puVar5[7] = uVar4;
    if (uVar4 != 0) {
      uVar4 = *puVar5;
      goto LAB_0001f270;
    }
    goto LAB_0001f47e;
  }
LAB_0001f270:
  if (local_3c != 0) {
    puVar5[6] = *(uint *)(local_3c + 4);
  }
  if (uVar4 != 1) {
    if (uVar4 == 2) {
      if (((local_4c != 0) && (local_48 != 0)) && (local_44 != 0)) {
        uVar4 = puVar5[6];
        *(undefined1 *)((int)puVar5 + 0xe) = *(undefined1 *)(local_4c + 4);
        *(undefined1 *)((int)puVar5 + 0xf) = *(undefined1 *)(local_48 + 4);
        puVar5[4] = *(uint *)(local_44 + 4);
        *(undefined2 *)(puVar5 + 5) = *(undefined2 *)(local_44 + 8);
        goto joined_r0x0001f43e;
      }
    }
    else if ((uVar4 == 0) && (local_58 != 0)) {
      bVar1 = *(byte *)(local_58 + 4);
      *(bool *)(puVar5 + 3) = local_54 != 0;
      uVar4 = (uint)(local_54 != 0) & ~(uint)bVar1;
      *(byte *)((int)puVar5 + 10) = bVar1;
joined_r0x0001f43e:
      if (uVar4 == 0) goto LAB_0001f2a6;
    }
    goto LAB_0001f442;
  }
  *(bool *)((int)puVar5 + 0xd) = local_50 != 0;
LAB_0001f2a6:
  if (local_34 == (ushort *)0x0) {
LAB_0001f316:
    if (((local_2c != 0) && (uVar4 = FUN_0001efb4(local_2c,puVar5,1), uVar4 != 0)) ||
       ((local_30 != 0 && (uVar4 = FUN_0001efb4(local_30,puVar5,0), uVar4 != 0))))
    goto LAB_0001f47a;
    iVar9 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
    if (iVar9 == 0) goto LAB_0001f47e;
    iVar6 = genlmsg_put(iVar9,param_2[1],*param_2,&_LANCHOR0,0,0x75);
    if (iVar6 == 0) {
      uVar4 = 0xfffffff4;
      warn_slowpath_null("net/wireless/nl80211.c",0x2afd);
      goto LAB_0001f44a;
    }
    uVar4 = (**(code **)(*piVar13 + 0x17c))(piVar13 + 0x50,piVar12,puVar5);
  }
  else {
    uVar4 = nla_parse(&local_78,4,local_34 + 2,*local_34 - 4,0);
    if (uVar4 == 0) {
      *(bool *)((int)puVar5 + 0x21) = local_74 != 0;
      if (puStack_70 == (undefined2 *)0x0) {
        if ((local_68 != (ushort *)0x0) && (3 < (int)(*local_68 - 4))) {
          puVar14 = local_68 + 2;
          iVar9 = *local_68 + 0xc;
          puVar8 = local_68 + 8;
          uVar4 = 0;
          do {
            uVar10 = (uint)puVar8[-6];
            iVar6 = iVar9 - (int)puVar8;
            if (uVar10 < 4) {
LAB_0001f542:
              if (uVar4 == 0) goto LAB_0001f442;
              break;
            }
            puVar8 = puVar8 + 6;
            if ((int)local_68 + iVar6 < (int)uVar10) goto LAB_0001f542;
            uVar4 = uVar4 + 1;
            if (uVar10 != 10) goto LAB_0001f442;
          } while (3 < (int)local_68 + (iVar9 - (int)puVar8));
          puVar5[0xc] = uVar4;
          uVar4 = __kmalloc(uVar4 * 6,0x24080c0);
          puVar5[0xb] = uVar4;
          if (uVar4 != 0) {
            iVar9 = *local_68 - 4;
            if (3 < iVar9) {
              iVar6 = 0;
              do {
                if ((*puVar14 < 4) || (iVar9 < (int)(uint)*puVar14)) break;
                iVar7 = puVar5[0xb] + iVar6;
                *(undefined4 *)(puVar5[0xb] + iVar6) = *(undefined4 *)(puVar14 + 2);
                iVar6 = iVar6 + 6;
                *(ushort *)(iVar7 + 4) = puVar14[4];
                uVar4 = *puVar14 + 3 & 0xfffffffc;
                iVar9 = iVar9 - uVar4;
                puVar14 = (ushort *)((int)puVar14 + uVar4);
              } while (3 < iVar9);
            }
            goto LAB_0001f316;
          }
          goto LAB_0001f47e;
        }
      }
      else if ((local_68 == (ushort *)0x0) && (local_6c != 0)) {
        cVar3 = (char)*puStack_70 + -4;
        *(char *)(puVar5 + 10) = cVar3;
        uVar4 = kmemdup(puStack_70 + 2,cVar3,0x24000c0);
        puVar5[9] = uVar4;
        if (uVar4 != 0) {
          *(undefined1 *)((int)puVar5 + 0x29) = *(undefined1 *)(local_6c + 4);
          goto LAB_0001f316;
        }
LAB_0001f47e:
        uVar4 = 0xfffffff4;
        iVar9 = 0;
        goto LAB_0001f44a;
      }
LAB_0001f442:
      uVar4 = 0xffffffea;
      iVar9 = 0;
      goto LAB_0001f44a;
    }
LAB_0001f47a:
    iVar9 = 0;
    iVar6 = iVar9;
  }
  if (-1 < (int)uVar4) {
    local_78 = puVar5[0x10];
    local_74 = puVar5[0x11];
    iVar7 = nla_put_64bit(iVar9,0x58,8,&local_78,0xe5);
    if (iVar7 == 0) {
      psVar11 = *(short **)(iVar9 + 0x9c);
      iVar7 = nla_put(iVar9,0xf0,0,0);
      if (psVar11 != (short *)0x0 && -1 < iVar7) {
        local_78 = CONCAT31(local_78._1_3_,*(undefined1 *)((int)puVar5 + 0x3e));
        iVar7 = nla_put(iVar9,0xf,1,&local_78);
        if (iVar7 == 0) {
          *psVar11 = (short)*(undefined4 *)(iVar9 + 0x9c) - (short)psVar11;
          *(int *)(iVar6 + -0x14) = *(int *)(iVar9 + 0x9c) - (iVar6 + -0x14);
          uVar4 = netlink_unicast(___netdev_alloc_skb,iVar9,param_2[1],0x40);
          return uVar4 & (int)uVar4 >> 0x1f;
        }
      }
    }
    kfree_skb(iVar9);
    return 0xffffff97;
  }
LAB_0001f44a:
  cfg80211_free_nan_func(puVar5);
  kfree_skb(iVar9);
  return uVar4;
}



/* FUNCTION nl80211_stop_nan @ 0001f564 */

undefined4 nl80211_stop_nan(undefined4 param_1,int param_2)

{
  if (*(int *)(*(int *)(param_2 + 0x1c) + 4) == 0xc) {
    cfg80211_stop_nan(*(undefined4 *)(param_2 + 0x18));
    return 0;
  }
  return 0xffffffa1;
}



/* FUNCTION nl80211_stop_p2p_device @ 0001f580 */

undefined4 nl80211_stop_p2p_device(undefined4 param_1,int param_2)

{
  if ((*(int *)(*(int *)(param_2 + 0x1c) + 4) == 10) &&
     (*(int *)(**(int **)(param_2 + 0x18) + 0x13c) != 0)) {
    cfg80211_stop_p2p_device();
    return 0;
  }
  return 0xffffffa1;
}



/* FUNCTION FUN_0001f5a4 @ 0001f5a4 */

int * FUN_0001f5a4(int param_1,int param_2,int param_3)

{
  int *piVar1;
  void *__dest;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  ushort *puVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  bool bVar16;
  size_t local_58;
  uint local_54;
  undefined1 auStack_40 [4];
  ushort *local_3c;
  int local_38;
  undefined1 auStack_34 [4];
  int local_30;
  int local_2c;
  
  puVar7 = *(ushort **)(param_3 + 0xa8);
  if (puVar7 != (ushort *)0x0) {
    puVar9 = puVar7 + 2;
    for (iVar8 = *puVar7 - 4; iVar8 != 0; iVar8 = (iVar8 + -2) - uVar2) {
      if (iVar8 < 2) {
        return (int *)0xffffffea;
      }
      uVar2 = (uint)*(byte *)((int)puVar9 + 1);
      puVar9 = (ushort *)((int)puVar9 + uVar2 + 2);
      if (iVar8 + -2 < (int)uVar2) {
        return (int *)0xffffffea;
      }
    }
  }
  if (*(int *)(param_3 + 0xb0) == 0) {
    iVar8 = ieee80211_get_num_supported_channels(param_1);
    puVar7 = *(ushort **)(param_3 + 0xb4);
  }
  else {
    iVar8 = FUN_00017e54();
    if (iVar8 == 0) {
      return (int *)0xffffffea;
    }
    puVar7 = *(ushort **)(param_3 + 0xb4);
  }
  if ((puVar7 == (ushort *)0x0) || ((int)(*puVar7 - 4) < 4)) {
    iVar13 = 0;
  }
  else {
    puVar9 = puVar7 + 2;
    iVar13 = 0;
    iVar14 = *puVar7 - 4;
    do {
      uVar2 = (uint)*puVar9;
      if (uVar2 < 4) break;
      uVar3 = uVar2 + 3 & 0xfffffffc;
      iVar5 = iVar14 - uVar3;
      puVar9 = (ushort *)((int)puVar9 + uVar3);
      if (iVar14 < (int)uVar2) break;
      iVar13 = iVar13 + 1;
      iVar14 = iVar5;
    } while (3 < iVar5);
    if ((int)(uint)*(byte *)(param_1 + 0x45) < iVar13) {
      return (int *)0xffffffea;
    }
  }
  puVar7 = *(ushort **)(param_3 + 0x210);
  if (puVar7 == (ushort *)0x0) {
    iVar5 = -300;
    iVar14 = 0;
  }
  else {
    iVar12 = *puVar7 - 4;
    if (iVar12 < 4) {
      iVar5 = -300;
      iVar14 = 0;
    }
    else {
      puVar7 = puVar7 + 2;
      iVar5 = -300;
      iVar14 = 0;
      do {
        uVar2 = (uint)*puVar7;
        if (uVar2 < 4) break;
        if (iVar12 < (int)uVar2) break;
        piVar1 = (int *)nla_parse(auStack_40,2,puVar7 + 2,uVar2 - 4,&DAT_0002deec);
        if (piVar1 != (int *)0x0) {
          return piVar1;
        }
        if (local_3c == (ushort *)0x0) {
          if (local_38 != 0) {
            iVar5 = *(int *)(local_38 + 4);
          }
        }
        else {
          iVar14 = iVar14 + 1;
        }
        uVar2 = *puVar7 + 3 & 0xfffffffc;
        iVar12 = iVar12 - uVar2;
        puVar7 = (ushort *)((int)puVar7 + uVar2);
      } while (3 < iVar12);
      if (iVar14 == 0 && iVar5 != -300) {
        iVar14 = 1;
      }
      if ((int)(uint)*(byte *)(param_1 + 0x46) < iVar14) {
        return (int *)0xffffffea;
      }
    }
  }
  if (*(ushort **)(param_3 + 0xa8) == (ushort *)0x0) {
    local_58 = 0;
  }
  else {
    local_58 = **(ushort **)(param_3 + 0xa8) - 4;
    if (*(ushort *)(param_1 + 0x4a) < local_58) {
      return (int *)0xffffffea;
    }
  }
  puVar7 = *(ushort **)(param_3 + 900);
  if (puVar7 == (ushort *)0x0) {
    if (*(int *)(param_3 + 0x1dc) == 0) {
      return (int *)0xffffffea;
    }
    local_54 = 1;
  }
  else {
    if (*(int *)(param_3 + 0x1dc) != 0) {
      return (int *)0xffffffea;
    }
    if ((int)(*puVar7 - 4) < 4) {
      return (int *)0xffffffea;
    }
    puVar9 = puVar7 + 2;
    local_54 = 0;
    iVar12 = *puVar7 - 4;
    do {
      uVar2 = (uint)*puVar9;
      if (uVar2 < 4) break;
      uVar3 = uVar2 + 3 & 0xfffffffc;
      iVar4 = iVar12 - uVar3;
      puVar9 = (ushort *)((int)puVar9 + uVar3);
      if (iVar12 < (int)uVar2) break;
      local_54 = local_54 + 1;
      iVar12 = iVar4;
    } while (3 < iVar4);
    if (local_54 == 0) {
      return (int *)0xffffffea;
    }
  }
  if (*(uint *)(param_1 + 0x4c) < local_54) {
    return (int *)0xffffffea;
  }
  iVar12 = iVar13 * 0x21;
  piVar1 = (int *)__kmalloc(iVar12 + iVar8 * 4 + 0x58 + iVar14 * 0x28 + local_58 + local_54 * 8,
                            0x24080c0);
  if (piVar1 == (int *)0x0) {
    return (int *)0xfffffff4;
  }
  if (iVar13 == 0) {
    piVar1[1] = 0;
    if (local_58 == 0) goto LAB_0001fa06;
    piVar10 = piVar1 + iVar8 + 0x16;
    piVar1[4] = (int)piVar10;
  }
  else {
    *piVar1 = (int)(piVar1 + iVar8 + 0x16);
    piVar1[1] = iVar13;
    if (local_58 == 0) {
LAB_0001fa06:
      piVar10 = (int *)piVar1[4];
    }
    else {
      piVar10 = (int *)((int)(piVar1 + iVar8 + 0x16) + iVar12);
      piVar1[4] = (int)piVar10;
    }
  }
  if (iVar14 == 0) {
    piVar1[8] = 0;
    if (piVar10 == (int *)0x0) {
      if (iVar13 == 0) {
        piVar1[0xb] = (int)(piVar1 + iVar8 + 0x16);
      }
      else {
        piVar1[0xb] = *piVar1 + iVar12;
      }
    }
    else {
      piVar1[0xb] = (int)piVar10 + local_58;
    }
  }
  else {
    if (piVar10 == (int *)0x0) {
      if (iVar13 == 0) {
        piVar10 = piVar1 + iVar8 + 0x16;
        piVar1[7] = (int)piVar10;
      }
      else {
        piVar10 = (int *)(*piVar1 + iVar12);
        piVar1[7] = (int)piVar10;
      }
    }
    else {
      piVar10 = (int *)((int)piVar10 + local_58);
      piVar1[7] = (int)piVar10;
    }
    piVar1[8] = iVar14;
    piVar1[0xb] = (int)(piVar10 + iVar14 * 10);
  }
  puVar7 = *(ushort **)(param_3 + 0xb0);
  piVar1[0xc] = local_54;
  if (puVar7 == (ushort *)0x0) {
    iVar8 = 0;
    piVar10 = (int *)(param_1 + 0xc4);
    do {
      piVar15 = piVar10 + 1;
      piVar10 = (int *)*piVar10;
      if ((piVar10 != (int *)0x0) && (iVar12 = piVar10[3], 0 < iVar12)) {
        iVar6 = 0;
        iVar4 = 0;
        do {
          iVar4 = iVar4 + 1;
          iVar11 = *piVar10 + iVar6;
          iVar6 = iVar6 + 0x34;
          if (-1 < *(int *)(iVar11 + 8) << 0x1f) {
            piVar1[iVar8 + 0x16] = iVar11;
            iVar8 = iVar8 + 1;
            iVar12 = piVar10[3];
          }
        } while (iVar4 < iVar12);
      }
      piVar10 = piVar15;
    } while ((int *)(param_1 + 0xd0) != piVar15);
LAB_0001f7aa:
    if (iVar8 != 0) {
      piVar1[2] = iVar8;
      if (iVar13 != 0) {
        iVar8 = **(ushort **)(param_3 + 0xb4) - 4;
        if (3 < iVar8) {
          puVar7 = *(ushort **)(param_3 + 0xb4) + 2;
          iVar13 = 0;
          do {
            uVar2 = (uint)*puVar7;
            if ((uVar2 < 4) || (iVar8 < (int)uVar2)) break;
            if (0x20 < (int)(uVar2 - 4)) goto LAB_0001fa1e;
            *(char *)(*piVar1 + iVar13 + 0x20) = (char)(uVar2 - 4);
            __dest = (void *)(*piVar1 + iVar13);
            iVar13 = iVar13 + 0x21;
            memcpy(__dest,puVar7 + 2,*puVar7 - 4);
            uVar2 = *puVar7 + 3 & 0xfffffffc;
            iVar8 = iVar8 - uVar2;
            puVar7 = (ushort *)((int)puVar7 + uVar2);
          } while (3 < iVar8);
        }
      }
      puVar7 = *(ushort **)(param_3 + 0x210);
      if (puVar7 == (ushort *)0x0) {
        piVar1[9] = -300;
      }
      else {
        iVar8 = *puVar7 - 4;
        if (iVar8 < 4) {
          bVar16 = true;
        }
        else {
          puVar7 = puVar7 + 2;
          iVar13 = 0;
          do {
            uVar2 = (uint)*puVar7;
            if (uVar2 < 4) break;
            if (iVar8 < (int)uVar2) break;
            piVar10 = (int *)nla_parse(auStack_40,2,puVar7 + 2,uVar2 - 4,&DAT_0002deec);
            puVar9 = local_3c;
            iVar12 = iVar13 * 0x28;
            if (piVar10 != (int *)0x0) goto LAB_0001f93c;
            if (local_3c != (ushort *)0x0) {
              if (iVar14 <= iVar13) {
                piVar10 = (int *)0xffffffea;
                warn_slowpath_null("net/wireless/nl80211.c",0x1bc1);
                goto LAB_0001f93c;
              }
              if (0x20 < (int)(*local_3c - 4)) goto LAB_0001fa1e;
              memcpy((void *)(piVar1[7] + iVar12),local_3c + 2,*local_3c - 4);
              *(char *)(piVar1[7] + iVar12 + 0x20) = (char)*puVar9 + -4;
              *(int *)(piVar1[7] + iVar12 + 0x24) = iVar5;
              if (local_38 != 0) {
                *(undefined4 *)(piVar1[7] + iVar12 + 0x24) = *(undefined4 *)(local_38 + 4);
              }
            }
            iVar13 = iVar13 + 1;
            uVar2 = *puVar7 + 3 & 0xfffffffc;
            iVar8 = iVar8 - uVar2;
            puVar7 = (ushort *)((int)puVar7 + uVar2);
          } while (3 < iVar8);
          bVar16 = iVar13 == 0;
        }
        if (iVar14 == 0) {
          bVar16 = false;
        }
        if (bVar16) {
          *(int *)(piVar1[7] + 0x24) = iVar5;
        }
        iVar8 = 0x7fffffff;
        piVar1[9] = 0x7fffffff;
        if (0 < iVar14) {
          iVar5 = piVar1[7];
          iVar13 = iVar14 * 0x28 + iVar5;
          do {
            piVar10 = (int *)(iVar5 + 0x24);
            iVar5 = iVar5 + 0x28;
            if (*piVar10 <= iVar8) {
              iVar8 = *piVar10;
            }
            piVar1[9] = iVar8;
          } while (iVar13 != iVar5);
        }
      }
      if (local_58 != 0) {
        iVar8 = *(int *)(param_3 + 0xa8);
        piVar1[5] = local_58;
        memcpy((void *)piVar1[4],(void *)(iVar8 + 4),local_58);
      }
      if (*(int *)(param_3 + 0x278) != 0) {
        iVar8 = *(int *)(*(int *)(param_3 + 0x278) + 4);
        piVar1[6] = iVar8;
        if ((iVar8 << 0x1f < 0) && (-1 < *(int *)(param_1 + 0x2c) << 0x19)) goto LAB_0001f938;
        if (iVar8 << 0x1c < 0) {
          if (param_2 == 0) {
            if (*(int *)(param_1 + 0x2c) < 0) goto LAB_0001fa2a;
          }
          else if ((*(int *)(param_1 + 0x2c) << 1 < 0) && (*(int *)(param_2 + 0x8c) == 0)) {
LAB_0001fa2a:
            piVar10 = (int *)FUN_0001d740(param_3,piVar1 + 0xd,(int)piVar1 + 0x3a);
            if (piVar10 != (int *)0x0) goto LAB_0001f93c;
            goto LAB_0001fa40;
          }
LAB_0001f938:
          piVar10 = (int *)0xffffffa1;
          goto LAB_0001f93c;
        }
      }
LAB_0001fa40:
      if (*(int *)(param_3 + 0x370) != 0) {
        piVar1[10] = *(int *)(*(int *)(param_3 + 0x370) + 4);
      }
      puVar7 = *(ushort **)(param_3 + 900);
      if (puVar7 == (ushort *)0x0) {
        if ((*(int *)(param_3 + 0x1dc) != 0) &&
           (iVar8 = *(int *)(*(int *)(param_3 + 0x1dc) + 4), iVar8 != 0)) {
          *(uint *)piVar1[0xb] = (iVar8 + 999U) / 1000;
          uVar2 = *(uint *)piVar1[0xb];
          if (uVar2 != 0) {
            if (*(uint *)(param_1 + 0x50) < uVar2) {
              *(uint *)piVar1[0xb] = *(uint *)(param_1 + 0x50);
            }
            goto LAB_0001fb0a;
          }
        }
      }
      else {
        iVar8 = *puVar7 - 4;
        if (iVar8 < 4) {
LAB_0001fb7c:
          iVar14 = piVar1[0xb];
        }
        else {
          puVar7 = puVar7 + 2;
          iVar13 = 0;
          do {
            uVar2 = (uint)*puVar7;
            if ((uVar2 < 4) || (iVar8 < (int)uVar2)) goto LAB_0001fb7c;
            if ((int)local_54 <= iVar13) {
              warn_slowpath_null("net/wireless/nl80211.c",0x1aaf);
              piVar10 = (int *)0xffffffea;
              goto LAB_0001f93c;
            }
            piVar10 = (int *)nla_parse(auStack_34,2,puVar7 + 2,uVar2 - 4,&DAT_0002def8);
            if (piVar10 != (int *)0x0) goto LAB_0001f93c;
            if (local_30 == 0) {
LAB_0001fc14:
              piVar10 = (int *)0xffffffea;
              goto LAB_0001f93c;
            }
            *(undefined4 *)(piVar1[0xb] + iVar13 * 8) = *(undefined4 *)(local_30 + 4);
            iVar14 = piVar1[0xb];
            uVar2 = *(uint *)(iVar14 + iVar13 * 8);
            if ((uVar2 == 0) || (*(uint *)(param_1 + 0x50) < uVar2)) goto LAB_0001fc14;
            if (local_2c == 0) {
              if (iVar13 < (int)(local_54 - 1)) goto LAB_0001fc14;
            }
            else {
              *(undefined4 *)(iVar14 + iVar13 * 8 + 4) = *(undefined4 *)(local_2c + 4);
              iVar14 = piVar1[0xb];
              uVar2 = *(uint *)(iVar13 * 8 + iVar14 + 4);
              if ((uVar2 == 0) || (*(uint *)(param_1 + 0x54) < uVar2)) goto LAB_0001fc14;
            }
            iVar13 = iVar13 + 1;
            uVar2 = *puVar7 + 3 & 0xfffffffc;
            iVar8 = iVar8 - uVar2;
            puVar7 = (ushort *)((int)puVar7 + uVar2);
          } while (3 < iVar8);
        }
        if (*(int *)(iVar14 + local_54 * 8 + -4) == 0) {
LAB_0001fb0a:
          piVar1[0x12] = jiffies;
          return piVar1;
        }
      }
    }
  }
  else {
    iVar12 = *puVar7 - 4;
    if (3 < iVar12) {
      puVar7 = puVar7 + 2;
      iVar8 = 0;
      do {
        if ((*puVar7 < 4) || (iVar12 < (int)(uint)*puVar7)) break;
        iVar4 = __ieee80211_get_channel(param_1,*(undefined4 *)(puVar7 + 2));
        if (iVar4 == 0) goto LAB_0001fa1e;
        bVar16 = -1 < *(int *)(iVar4 + 8) << 0x1f;
        if (bVar16) {
          piVar1[iVar8 + 0x16] = iVar4;
        }
        if (bVar16) {
          iVar8 = iVar8 + 1;
        }
        uVar2 = *puVar7 + 3 & 0xfffffffc;
        iVar12 = iVar12 - uVar2;
        puVar7 = (ushort *)((int)puVar7 + uVar2);
      } while (3 < iVar12);
      goto LAB_0001f7aa;
    }
  }
LAB_0001fa1e:
  piVar10 = (int *)0xffffffea;
LAB_0001f93c:
  kfree(piVar1);
  return piVar10;
}



/* FUNCTION nl80211_set_wowlan @ 0001fc54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_set_wowlan(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int extraout_r1;
  ushort *puVar7;
  uint uVar8;
  uint __n;
  size_t sVar9;
  uint *puVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  undefined2 uVar14;
  size_t __n_00;
  uint uVar15;
  undefined4 *puVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  ushort *local_dc;
  int local_d8;
  ushort *local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  int local_b8;
  int *local_b4;
  uint local_b0;
  uint local_ac;
  undefined1 auStack_a8 [4];
  ushort *local_a4;
  ushort *local_a0;
  int local_9c;
  int local_98;
  int local_94;
  ushort *local_90;
  int local_8c;
  ushort *local_88;
  int local_84;
  ushort *local_80;
  ushort *local_7c;
  undefined1 auStack_78 [4];
  int local_74;
  int local_70;
  int local_6c;
  ushort *local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  ushort *local_40;
  ushort *local_30;
  
  piVar12 = *(int **)(param_2 + 0x18);
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = (int *)0x0;
  piVar13 = (int *)piVar12[0x75];
  iVar18 = piVar12[0x76];
  local_b0 = 0;
  local_ac = 0;
  if (piVar13 == (int *)0x0) {
    return 0xffffffa1;
  }
  puVar7 = *(ushort **)(*(int *)(param_2 + 0x14) + 0x1d4);
  if (puVar7 == (ushort *)0x0) {
    if (iVar18 != 0) {
      if (*(int *)(iVar18 + 0x10) < 1) {
        iVar2 = iVar18;
      }
      else {
        iVar19 = 0;
        iVar2 = iVar18;
        do {
          iVar6 = iVar19 * 0x10;
          iVar19 = iVar19 + 1;
          kfree(*(undefined4 *)(*(int *)(iVar2 + 8) + iVar6));
          iVar2 = piVar12[0x76];
        } while (iVar19 < *(int *)(iVar2 + 0x10));
      }
      kfree(*(undefined4 *)(iVar2 + 8));
      piVar13 = *(int **)(piVar12[0x76] + 0xc);
      if ((piVar13 != (int *)0x0) && (*piVar13 != 0)) {
        sock_release(*piVar13);
        piVar13 = *(int **)(piVar12[0x76] + 0xc);
      }
      kfree(piVar13);
      kfree(*(undefined4 *)(piVar12[0x76] + 0x14));
      kfree(piVar12[0x76]);
    }
    piVar12[0x76] = 0;
    goto LAB_000201a0;
  }
  uVar1 = nla_parse(auStack_78,0x13,puVar7 + 2,*puVar7 - 4,&DAT_0002df04);
  if (uVar1 != 0) {
    return uVar1;
  }
  if (local_74 != 0) {
    if (-1 < *piVar13 << 0x1f) {
      return 0xffffffea;
    }
    local_c0 = CONCAT31(local_c0._1_3_,1);
  }
  uVar1 = 0;
  if (local_70 != 0) {
    if (-1 < *piVar13 << 0x1d) {
      return 0xffffffea;
    }
    uVar1 = 1;
    local_c0._0_2_ = CONCAT11(1,(undefined1)local_c0);
  }
  if (local_6c != 0) {
    if (-1 < *piVar13 << 0x1e) {
      return 0xffffffea;
    }
    uVar1 = 1;
    local_c0._0_3_ = CONCAT12(1,(undefined2)local_c0);
  }
  if (local_64 != 0) {
    return 0xffffffea;
  }
  if (local_60 != 0) {
    if (-1 < *piVar13 << 0x1b) {
      return 0xffffffea;
    }
    uVar1 = 1;
    local_c0 = CONCAT13(1,(undefined3)local_c0);
  }
  if (local_5c != 0) {
    if (-1 < *piVar13 << 0x1a) {
      return 0xffffffea;
    }
    uVar1 = 1;
    local_bc = CONCAT31(local_bc._1_3_,1);
  }
  if (local_58 != 0) {
    if (-1 < *piVar13 << 0x19) {
      return 0xffffffea;
    }
    uVar1 = 1;
    local_bc._0_2_ = CONCAT11(1,(undefined1)local_bc);
  }
  if (local_54 != 0) {
    if (-1 < *piVar13 << 0x18) {
      return 0xffffffea;
    }
    uVar1 = 1;
    local_bc._0_3_ = CONCAT12(1,(undefined2)local_bc);
  }
  if (local_68 != (ushort *)0x0) {
    if ((int)(*local_68 - 4) < 4) {
      if (piVar13[1] < 0) {
        return 0xffffffea;
      }
      uVar1 = 0;
      iVar2 = 0;
    }
    else {
      puVar7 = local_68 + 2;
      uVar1 = 0;
      iVar2 = *local_68 - 4;
      do {
        uVar8 = (uint)*puVar7;
        if (uVar8 < 4) break;
        uVar15 = uVar8 + 3 & 0xfffffffc;
        iVar19 = iVar2 - uVar15;
        puVar7 = (ushort *)((int)puVar7 + uVar15);
        if (iVar2 < (int)uVar8) break;
        uVar1 = uVar1 + 1;
        iVar2 = iVar19;
      } while (3 < iVar19);
      if (piVar13[1] < (int)uVar1) {
        return 0xffffffea;
      }
      if (uVar1 >> 0x1c != 0) {
        return 0xfffffff4;
      }
      iVar2 = uVar1 << 4;
    }
    local_b8 = __kmalloc(iVar2,0x24080c0);
    if (local_b8 == 0) {
      return 0xfffffff4;
    }
    iVar2 = *local_68 - 4;
    local_b0 = uVar1;
    if (3 < iVar2) {
      puVar7 = local_68 + 2;
      local_d8 = 0;
      do {
        uVar1 = (uint)*puVar7;
        if ((uVar1 < 4) || (iVar2 < (int)uVar1)) break;
        nla_parse(auStack_a8,3,puVar7 + 2,uVar1 - 4,&DAT_0002df54);
        if ((local_a4 == (ushort *)0x0) || (local_a0 == (ushort *)0x0)) goto LAB_000200be;
        uVar1 = *local_a0 + 3;
        __n_00 = *local_a0 - 4;
        sVar9 = (int)uVar1 >> 3;
        if (((*local_a4 - 4 != uVar1 >> 3) || (piVar13[2] < (int)__n_00)) ||
           ((int)__n_00 < piVar13[3])) goto LAB_000200be;
        iVar19 = 0;
        if (local_9c != 0) {
          iVar19 = *(int *)(local_9c + 4);
        }
        if (piVar13[4] < iVar19) goto LAB_000200be;
        iVar6 = local_d8 * 0x10;
        *(int *)(local_b8 + iVar6 + 0xc) = iVar19;
        pvVar3 = (void *)__kmalloc(sVar9 + __n_00,0x24000c0);
        if (pvVar3 == (void *)0x0) goto LAB_000202e2;
        local_d8 = local_d8 + 1;
        *(void **)(local_b8 + iVar6) = pvVar3;
        memcpy(pvVar3,local_a4 + 2,sVar9);
        *(void **)(local_b8 + iVar6 + 4) = (void *)((int)pvVar3 + sVar9);
        *(size_t *)(local_b8 + iVar6 + 8) = __n_00;
        memcpy((void *)((int)pvVar3 + sVar9),local_a0 + 2,__n_00);
        uVar1 = *puVar7 + 3 & 0xfffffffc;
        iVar2 = iVar2 - uVar1;
        puVar7 = (ushort *)((int)puVar7 + uVar1);
      } while (3 < iVar2);
    }
    uVar1 = 1;
  }
  if (local_40 == (ushort *)0x0) {
    puVar7 = local_30;
    if (local_30 == (ushort *)0x0) {
      uVar1 = uVar1 & local_c0 & 0xff;
joined_r0x00020202:
      if (uVar1 != 0) goto LAB_000200be;
      iVar2 = kmemdup(&local_c0,0x18,0x24000c0);
      if (iVar2 != 0) {
        iVar19 = piVar12[0x76];
        if (iVar19 != 0) {
          iVar6 = 0;
          if (0 < *(int *)(iVar19 + 0x10)) {
            do {
              iVar11 = iVar6 * 0x10;
              iVar6 = iVar6 + 1;
              kfree(*(undefined4 *)(*(int *)(iVar19 + 8) + iVar11));
              iVar19 = piVar12[0x76];
            } while (iVar6 < *(int *)(iVar19 + 0x10));
          }
          kfree(*(undefined4 *)(iVar19 + 8));
          piVar13 = *(int **)(piVar12[0x76] + 0xc);
          if ((piVar13 != (int *)0x0) && (*piVar13 != 0)) {
            sock_release(*piVar13);
            piVar13 = *(int **)(piVar12[0x76] + 0xc);
          }
          kfree(piVar13);
          kfree(*(undefined4 *)(piVar12[0x76] + 0x14));
          kfree(piVar12[0x76]);
        }
        piVar12[0x76] = iVar2;
LAB_000201a0:
        if (*(code **)(*piVar12 + 8) == (code *)0x0) {
          return 0;
        }
        if ((iVar18 != 0) == (piVar12[0x76] != 0)) {
          return 0;
        }
        (**(code **)(*piVar12 + 8))(piVar12 + 0x50);
        return 0;
      }
    }
    else {
LAB_000200cc:
      iVar2 = kmem_cache_alloc(_DAT_0003a224,0x24080c0);
      if (iVar2 != 0) {
        if (-1 < *piVar13 << 0x17) {
          kfree();
          uVar1 = 0xffffffa1;
          goto LAB_000200fa;
        }
        uVar1 = nla_parse(iVar2,0x105,puVar7 + 2,*puVar7 - 4,&DAT_0002da90);
        if (uVar1 == 0) {
          uVar1 = FUN_0001f5a4(piVar12 + 0x50,0,iVar2);
          if ((uVar1 < 0xfffff001) || (uVar1 == 0)) {
            local_ac = uVar1;
            kfree(iVar2);
LAB_000200b4:
            uVar1 = local_c0 & 0xff;
            goto joined_r0x00020202;
          }
          local_ac = 0;
        }
        kfree(iVar2);
        goto LAB_000200fa;
      }
    }
LAB_000202e2:
    uVar1 = 0xfffffff4;
  }
  else {
    if (*(int *)(piVar12[0x75] + 0x18) != 0) {
      uVar1 = nla_parse(auStack_a8,0xb,local_40 + 2,*local_40 - 4,&DAT_0002df64);
      if (uVar1 != 0) goto LAB_000200fa;
      if (((((local_a4 != (ushort *)0x0) && (local_a0 != (ushort *)0x0)) &&
           ((local_9c != 0 && ((local_94 != 0 && (local_90 != (ushort *)0x0)))))) && (local_84 != 0)
          ) && ((local_80 != (ushort *)0x0 && (local_7c != (ushort *)0x0)))) {
        uVar8 = (uint)*local_90;
        puVar16 = *(undefined4 **)(piVar12[0x75] + 0x18);
        uVar15 = uVar8 - 4;
        if ((uVar15 <= (uint)puVar16[1]) &&
           ((*(uint *)(local_84 + 4) <= (uint)puVar16[2] && (*(uint *)(local_84 + 4) != 0)))) {
          uVar4 = (uint)*local_80;
          __n = uVar4 - 4;
          if ((__n <= (uint)puVar16[3]) && (sVar9 = *local_7c - 4, sVar9 == uVar4 + 3 >> 3)) {
            if (local_88 == (ushort *)0x0) {
              local_c8 = local_88;
              local_dc = local_88;
            }
            else {
              uVar1 = *(uint *)(local_88 + 4);
              local_c8 = local_88 + 2;
              local_dc = (ushort *)(*local_88 - 0xc);
              if (((((uVar1 == 0) || (__aeabi_uidivmod(local_dc,uVar1), extraout_r1 != 0)) ||
                   (puVar10 = (uint *)*puVar16, puVar10 == (uint *)0x0)) ||
                  ((puVar10[1] < uVar1 || (uVar1 < *puVar10)))) ||
                 (((ushort *)puVar10[2] < local_dc || (uVar15 < *(int *)(local_88 + 2) + uVar1))))
              goto LAB_000200be;
            }
            if (local_8c == 0) {
              piVar17 = (int *)0x0;
            }
            else {
              piVar17 = (int *)(local_8c + 4);
              if (((*(char *)(puVar16 + 4) == '\0') || (3 < *(int *)(local_8c + 0xc) - 1U)) ||
                 (uVar15 < (uint)(*(int *)(local_8c + 0xc) + *(int *)(local_8c + 8))))
              goto LAB_000200be;
            }
            piVar5 = (int *)__kmalloc(uVar8 + 0x44 + __n + sVar9 + (int)local_dc,0x24080c0);
            if (piVar5 != (int *)0x0) {
              piVar5[1] = *(int *)(local_a4 + 2);
              piVar5[2] = *(int *)(local_a0 + 2);
              piVar5[4] = *(int *)(local_9c + 4);
              *(undefined2 *)(piVar5 + 5) = *(undefined2 *)(local_9c + 8);
              uVar14 = 0;
              if (local_98 != 0) {
                uVar14 = *(undefined2 *)(local_98 + 4);
              }
              uVar1 = __sock_create(&init_net,2,1,6,piVar5,1);
              if (uVar1 != 0) {
                kfree(piVar5);
                goto LAB_000200fa;
              }
              iVar2 = inet_csk_get_port(*(undefined4 *)(*piVar5 + 0x14),uVar14);
              if (iVar2 != 0) {
                uVar1 = 0xffffff9e;
                sock_release(*piVar5);
                kfree(piVar5);
                goto LAB_000200fa;
              }
              *(undefined2 *)(piVar5 + 3) = *(undefined2 *)(*(int *)(*piVar5 + 0x14) + 0xe);
              uVar14 = *(undefined2 *)(local_94 + 4);
              piVar5[6] = uVar15;
              piVar5[7] = (int)(local_dc + 0x24) + (int)piVar5;
              *(undefined2 *)((int)piVar5 + 0xe) = uVar14;
              memcpy((void *)((int)(local_dc + 0x24) + (int)piVar5),local_90 + 2,uVar15);
              if (piVar17 != (int *)0x0) {
                iVar2 = piVar17[1];
                iVar19 = piVar17[2];
                piVar5[8] = *piVar17;
                piVar5[9] = iVar2;
                piVar5[10] = iVar19;
              }
              iVar2 = *(int *)(local_84 + 4);
              pvVar3 = (void *)((int)local_dc + uVar8 + 0x44 + (int)piVar5);
              piVar5[0xd] = (int)pvVar3;
              piVar5[0xb] = iVar2;
              piVar5[0xc] = __n;
              memcpy(pvVar3,local_80 + 2,__n);
              pvVar3 = (void *)((int)local_dc + uVar4 + 0x44 + uVar15 + (int)piVar5);
              piVar5[0xe] = (int)pvVar3;
              memcpy(pvVar3,local_7c + 2,sVar9);
              if (local_c8 != (ushort *)0x0) {
                piVar5[0xf] = (int)local_dc;
                memcpy(piVar5 + 0x10,local_c8,(size_t)(local_dc + 4));
              }
              puVar7 = local_30;
              local_b4 = piVar5;
              if (local_30 != (ushort *)0x0) goto LAB_000200cc;
              goto LAB_000200b4;
            }
            goto LAB_000202e2;
          }
        }
      }
    }
LAB_000200be:
    uVar1 = 0xffffffea;
  }
LAB_000200fa:
  iVar18 = 0;
  if (0 < (int)local_b0) {
    do {
      iVar2 = iVar18 * 0x10;
      iVar18 = iVar18 + 1;
      kfree(*(undefined4 *)(local_b8 + iVar2));
    } while (iVar18 < (int)local_b0);
  }
  kfree(local_b8);
  if ((local_b4 != (int *)0x0) && (*local_b4 != 0)) {
    sock_release(*local_b4);
  }
  kfree(local_b4);
  kfree(local_ac);
  return uVar1;
}



/* FUNCTION nl80211_leave_ocb @ 00020318 */

void nl80211_leave_ocb(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  cfg80211_leave_ocb(*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c),param_3,param_4
                     ,param_4);
  return;
}



/* FUNCTION nl80211_join_ocb @ 00020324 */

void nl80211_join_ocb(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  uVar2 = *(undefined4 *)(param_2 + 0x18);
  uVar3 = *(undefined4 *)(param_2 + 0x1c);
  local_1c = 0;
  local_20 = 0;
  local_18 = 0;
  uStack_14 = 0;
  iVar1 = FUN_0001e034(uVar2,param_2,&local_20);
  if (iVar1 == 0) {
    cfg80211_join_ocb(uVar2,uVar3,&local_20);
  }
  return;
}



/* FUNCTION nl80211_leave_mesh @ 00020350 */

void nl80211_leave_mesh(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  cfg80211_leave_mesh(*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c),param_3,
                      param_4,param_4);
  return;
}



/* FUNCTION FUN_0002035c @ 0002035c */

undefined4 FUN_0002035c(int param_1,int param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  bool bVar4;
  short *psVar5;
  int iVar6;
  char *pcVar8;
  char *pcVar7;
  bool bVar9;
  
  param_2 = param_2 * 0x24;
  iVar6 = *(int *)(param_3 + param_2);
  uVar3 = __sw_hweight32(iVar6);
  if (uVar3 < 2) {
    bVar4 = false;
    pcVar8 = (char *)(param_2 + 4 + param_3);
    do {
      pcVar7 = pcVar8 + 1;
      uVar3 = __sw_hweight8(*pcVar8);
      if (1 < uVar3) {
        return 0xffffffea;
      }
      if (*pcVar8 != '\0') {
        if (bVar4) {
          return 0xffffffea;
        }
        bVar4 = true;
      }
      bVar9 = iVar6 != 0;
      if ((bool)(bVar9 & bVar4)) {
        return 0xffffffea;
      }
      pcVar8 = pcVar7;
    } while (pcVar7 != (char *)(param_2 + 0xe + param_3));
    psVar5 = (short *)(param_2 + 0xc + param_3);
    bVar2 = false;
    do {
      psVar5 = psVar5 + 1;
      uVar3 = __sw_hweight16(*psVar5);
      if (1 < uVar3) {
        return 0xffffffea;
      }
      if (*psVar5 == 0) {
        bVar1 = (bool)(bVar9 & bVar2);
      }
      else {
        if (bVar2) {
          return 0xffffffea;
        }
        bVar2 = true;
        bVar1 = bVar9;
      }
      if (bVar1) {
        return 0xffffffea;
      }
    } while ((short *)(param_3 + param_2 + 0x1c) != psVar5);
    if ((((!(bool)(bVar4 & bVar2)) && ((bVar4 || iVar6 != 0) || bVar2)) &&
        ((iVar6 == 0 || ((int)((uint)*(byte *)(param_1 + 0x170) << 0x19) < 0)))) &&
       ((!bVar4 || (*(char *)(param_1 + 0x170) < '\0')))) {
      if (!bVar2) {
        return 0;
      }
      if ((int)((uint)*(byte *)(param_1 + 0x171) << 0x1f) < 0) {
        return 0;
      }
    }
  }
  return 0xffffffea;
}



/* FUNCTION nl80211_join_mesh @ 0002041c */

int nl80211_join_mesh(undefined4 param_1,int param_2)

{
  short *psVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auStack_128 [4];
  int local_124;
  int local_120;
  ushort *local_11c;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  undefined1 auStack_104 [11];
  undefined1 local_f9;
  int *local_bc [4];
  short *local_ac;
  char local_a8;
  undefined1 local_a7;
  undefined1 local_a6;
  undefined1 local_a5;
  undefined1 local_a4;
  ushort *local_a0;
  char local_9c;
  undefined1 local_9b;
  undefined1 local_9a;
  bool local_99;
  byte local_98;
  undefined2 local_96;
  undefined1 auStack_94 [12];
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [112];
  
  iVar5 = *(int *)(param_2 + 0x18);
  uVar6 = *(undefined4 *)(param_2 + 0x1c);
  memcpy(auStack_104,default_mesh_config,0x48);
  memcpy(local_bc,&default_mesh_setup,0xa4);
  iVar3 = *(int *)(param_2 + 0x14);
  if (*(int *)(iVar3 + 0x8c) != 0) {
    iVar3 = FUN_0001e5d8(param_2,auStack_104,0);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = *(int *)(param_2 + 0x14);
  }
  psVar1 = *(short **)(iVar3 + 0x60);
  if (psVar1 == (short *)0x0) {
    return -0x16;
  }
  if (*psVar1 == 4) {
    return -0x16;
  }
  local_ac = psVar1 + 2;
  local_a8 = (char)*psVar1 + -4;
  if (*(int *)(iVar3 + 0x1ac) != 0) {
    iVar3 = FUN_00017f20(iVar5,auStack_94,*(undefined4 *)(*(int *)(iVar3 + 0x1ac) + 4));
    if (iVar3 == 0) {
      return -0x16;
    }
    iVar3 = *(int *)(param_2 + 0x14);
  }
  if (*(int *)(iVar3 + 0x30) != 0) {
    uVar4 = *(uint *)(*(int *)(iVar3 + 0x30) + 4);
    local_96 = (undefined2)uVar4;
    iVar3 = cfg80211_validate_beacon_int(iVar5,uVar4 & 0xffff);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = *(int *)(param_2 + 0x14);
  }
  if ((*(int *)(iVar3 + 0x34) != 0) &&
     (local_98 = *(byte *)(*(int *)(iVar3 + 0x34) + 4), 99 < local_98 - 1)) {
    return -0x16;
  }
  puVar2 = *(ushort **)(iVar3 + 0x1c0);
  if (puVar2 == (ushort *)0x0) {
LAB_0002054a:
    if (local_99 == false) {
      iVar7 = *(int *)(iVar3 + 0x98);
      goto joined_r0x00020554;
    }
  }
  else {
    iVar7 = *(int *)(param_2 + 0x18);
    iVar3 = nla_parse(auStack_128,8,puVar2 + 2,*puVar2 - 4,&DAT_0002df94);
    if (iVar3 != 0) {
      return -0x16;
    }
    if (local_110 != 0) {
      if (*(char *)(local_110 + 4) == '\0') {
        local_a7 = 1;
      }
      else {
        local_a7 = 0xff;
      }
    }
    if (local_124 != 0) {
      if (*(char *)(local_124 + 4) == '\0') {
        local_a6 = 1;
      }
      else {
        local_a6 = 0xff;
      }
    }
    if (local_120 != 0) {
      if (*(char *)(local_120 + 4) == '\0') {
        local_a5 = 1;
      }
      else {
        local_a5 = 0xff;
      }
    }
    if (local_11c != (ushort *)0x0) {
      local_a0 = local_11c + 2;
      iVar3 = *local_11c - 4;
      if (iVar3 != 0) {
        if (iVar3 < 2) {
          return -0x16;
        }
        puVar2 = local_a0;
        while( true ) {
          uVar4 = (uint)*(byte *)((int)puVar2 + 1);
          puVar2 = (ushort *)((int)puVar2 + uVar4 + 2);
          if (iVar3 + -2 < (int)uVar4) {
            return -0x16;
          }
          iVar3 = (iVar3 + -2) - uVar4;
          if (iVar3 == 0) break;
          if (iVar3 < 2) {
            return -0x16;
          }
        }
      }
      local_9c = (char)*local_11c + -4;
    }
    if ((local_10c != 0) && (-1 < *(int *)(iVar7 + 0x16c) << 0xf)) {
      return -0x16;
    }
    local_99 = local_10c != 0;
    local_9b = local_118 != 0;
    local_9a = local_114 != 0;
    if ((bool)local_9a) {
      local_99 = true;
      if (local_108 == 0) {
        iVar3 = *(int *)(param_2 + 0x14);
        goto LAB_000205e4;
      }
    }
    else {
      if (local_108 == 0) {
        iVar3 = *(int *)(param_2 + 0x14);
        goto LAB_0002054a;
      }
      if (local_10c == 0) {
        return -0x16;
      }
    }
    local_a4 = *(undefined1 *)(local_108 + 4);
    iVar3 = *(int *)(param_2 + 0x14);
  }
LAB_000205e4:
  local_f9 = 0;
  iVar7 = *(int *)(iVar3 + 0x98);
joined_r0x00020554:
  if (iVar7 == 0) {
    local_bc[0] = (int *)0x0;
    if (*(int *)(iVar3 + 0x90) != 0) {
      return -0x16;
    }
  }
  else {
    iVar3 = FUN_0001e034(iVar5,param_2,local_bc);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = *(int *)(param_2 + 0x14);
    puVar2 = *(ushort **)(iVar3 + 0x90);
    if (puVar2 != (ushort *)0x0) {
      if (local_bc[0] == (int *)0x0) {
        return -0x16;
      }
      iVar3 = ieee80211_get_ratemask
                        (*(undefined4 *)(iVar5 + *local_bc[0] * 4 + 0x204),puVar2 + 2,*puVar2 - 4,
                         auStack_88);
      if (iVar3 != 0) {
        return iVar3;
      }
      iVar3 = *(int *)(param_2 + 0x14);
    }
  }
  if (*(int *)(iVar3 + 0x168) != 0) {
    iVar3 = FUN_0001e890(param_2,auStack_84);
    if (iVar3 != 0) {
      return iVar3;
    }
    if (local_bc[0] == (int *)0x0) {
      return -0x16;
    }
    iVar3 = FUN_0002035c(iVar5,*local_bc[0],auStack_84);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  iVar3 = cfg80211_join_mesh(iVar5,uVar6,local_bc,auStack_104);
  return iVar3;
}



/* FUNCTION FUN_00020648 @ 00020648 */

int FUN_00020648(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((param_2 == 0) || (iVar2 = *(int *)(param_2 + 0x1cc), iVar2 == 0)) {
    iVar1 = FUN_0001e034(param_1,param_3,&local_30);
    if (iVar1 == 0) {
switchD_0002068a_caseD_6:
      iVar2 = cfg80211_set_monitor_channel(param_1,&local_30);
      return iVar2;
    }
  }
  else {
    uVar3 = *(uint *)(iVar2 + 4);
    if ((9 < uVar3) || (-1 < (int)((0x2c8U >> (uVar3 & 0xff)) << 0x1f))) {
      return -0x5f;
    }
    iVar1 = FUN_0001e034(param_1,param_3,&local_30);
    if (iVar1 == 0) {
      switch(uVar3) {
      case 3:
      case 9:
        iVar1 = cfg80211_reg_can_beacon_relax(param_1 + 0x50,&local_30,uVar3);
        if (iVar1 != 0) {
          if (*(int *)(iVar2 + 0xb8) != 0) {
            if (((*(code **)(*param_1 + 0x160) == (code *)0x0) || (-1 < param_1[0x5b] << 0xd)) ||
               (local_30 != *(int *)(iVar2 + 0x90))) {
              return -0x10;
            }
            iVar1 = (**(code **)(*param_1 + 0x160))(param_1 + 0x50,param_2,&local_30);
            if (iVar1 != 0) {
              return iVar1;
            }
          }
          *(int *)(iVar2 + 0x90) = local_30;
          *(undefined4 *)(iVar2 + 0x94) = uStack_2c;
          *(undefined4 *)(iVar2 + 0x98) = uStack_28;
          *(undefined4 *)(iVar2 + 0x9c) = uStack_24;
          return 0;
        }
      default:
        iVar1 = -0x16;
        break;
      case 6:
        goto switchD_0002068a_caseD_6;
      case 7:
        iVar2 = cfg80211_set_mesh_channel(param_1,iVar2,&local_30);
        return iVar2;
      }
    }
  }
  return iVar1;
}



/* FUNCTION nl80211_set_channel @ 00020740 */

void nl80211_set_channel(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00020648(*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c),param_2,param_4,
               param_4);
  return;
}



/* FUNCTION nl80211_tx_mgmt @ 00020750 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_tx_mgmt(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  ushort *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  int local_50 [4];
  int local_40;
  bool local_3c;
  uint local_38;
  ushort *local_34;
  uint local_30;
  undefined1 local_2c;
  char local_2b;
  uint local_28;
  ushort *puStack_24;
  
  piVar6 = (int *)param_2[6];
  iVar7 = param_2[7];
  memset(&local_40,0,0x20);
  iVar2 = param_2[5];
  local_2b = *(int *)(iVar2 + 0x238) != 0;
  if (*(int *)(iVar2 + 0xcc) == 0) {
    return 0xffffffea;
  }
  if (*(int *)(*piVar6 + 0xf8) == 0) {
    return 0xffffffa1;
  }
  uVar4 = *(uint *)(iVar7 + 4);
  if (uVar4 < 10) {
    if ((uVar4 < 7) && (3 < uVar4 - 1)) {
      return 0xffffffa1;
    }
  }
  else {
    if (uVar4 != 10) {
      return 0xffffffa1;
    }
    if (*(int *)(iVar2 + 0x98) == 0) {
      return 0xffffffea;
    }
  }
  if (*(int *)(iVar2 + 0x15c) == 0) {
    local_3c = *(int *)(iVar2 + 0x1b0) != 0;
    if ((local_3c) && (-1 < piVar6[0x59] << 0xb)) {
      return 0xffffffea;
    }
  }
  else {
    if (-1 < piVar6[0x59] << 0xb) {
      return 0xffffffea;
    }
    local_38 = *(uint *)(*(int *)(iVar2 + 0x15c) + 4);
    if (local_38 < 10) {
      return 0xffffffea;
    }
    if (*(ushort *)(piVar6 + 0x77) < local_38) {
      return 0xffffffea;
    }
    local_3c = *(int *)(iVar2 + 0x1b0) != 0;
  }
  local_2c = *(int *)(iVar2 + 0x21c) != 0;
  local_50[0] = 0;
  if (*(int *)(iVar2 + 0x98) == 0) {
LAB_00020912:
    iVar2 = 0;
    if (local_3c != false) {
      return 0xffffffea;
    }
  }
  else {
    uVar4 = FUN_0001e034(piVar6,param_2,local_50);
    if (uVar4 != 0) {
      return uVar4;
    }
    iVar2 = local_50[0];
    if (local_50[0] == 0) goto LAB_00020912;
  }
  puVar3 = *(ushort **)(param_2[5] + 0xcc);
  puVar5 = *(ushort **)(param_2[5] + 0x334);
  local_34 = puVar3 + 2;
  local_30 = *puVar3 - 4;
  if (puVar5 != (ushort *)0x0) {
    if ((int)((uint)*puVar5 << 0x1f) < 0) {
      return 0xffffffea;
    }
    local_28 = *puVar5 - 4 >> 1;
    puStack_24 = puVar5 + 2;
    if (local_28 != 0) {
      puVar5 = puVar5 + 1;
      puVar3 = puVar5 + local_28;
      do {
        puVar5 = puVar5 + 1;
        if (local_30 <= *puVar5) {
          return 0xffffffea;
        }
      } while (puVar3 != puVar5);
    }
  }
  if (local_2b == '\0') {
    iVar2 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
    if (iVar2 == 0) {
      return 0xfffffff4;
    }
    iVar1 = genlmsg_put(iVar2,param_2[1],*param_2,&_LANCHOR0,0,0x3b);
    if (iVar1 != 0) {
      local_40 = local_50[0];
      uVar4 = cfg80211_mlme_mgmt_tx(piVar6,iVar7,&local_40,&local_60);
      if (uVar4 != 0) goto LAB_00020904;
      local_58 = local_60;
      uStack_54 = uStack_5c;
      iVar7 = nla_put_64bit(iVar2,0x58,8,&local_58,0xe5);
      if (iVar7 == 0) {
        *(int *)(iVar1 + -0x14) = *(int *)(iVar2 + 0x9c) - (iVar1 + -0x14);
        uVar4 = netlink_unicast(___netdev_alloc_skb,iVar2,param_2[1],0x40);
        return uVar4 & (int)uVar4 >> 0x1f;
      }
    }
    uVar4 = 0xffffff97;
  }
  else {
    local_40 = iVar2;
    uVar4 = cfg80211_mlme_mgmt_tx(piVar6,iVar7,&local_40,&local_60);
    if (uVar4 == 0) {
      return 0;
    }
    iVar2 = 0;
  }
LAB_00020904:
  kfree_skb(iVar2);
  return uVar4;
}



/* FUNCTION nl80211_register_mgmt @ 00020950 */

undefined4 nl80211_register_mgmt(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  
  puVar4 = *(ushort **)(*(int *)(param_2 + 0x14) + 0x16c);
  if (puVar4 == (ushort *)0x0) {
    uVar1 = 0xffffffea;
  }
  else {
    iVar3 = *(int *)(*(int *)(param_2 + 0x14) + 0x194);
    if (iVar3 == 0) {
      uVar2 = 0xd0;
    }
    else {
      uVar2 = *(undefined2 *)(iVar3 + 4);
    }
    uVar5 = *(uint *)(*(int *)(param_2 + 0x1c) + 4);
    if (uVar5 < 5) {
      if (uVar5 == 0) {
        return 0xffffffa1;
      }
    }
    else if (3 < uVar5 - 7) {
      return 0xffffffa1;
    }
    if (*(int *)(**(int **)(param_2 + 0x18) + 0xf8) == 0) {
      return 0xffffffa1;
    }
    uVar1 = cfg80211_mlme_register_mgmt
                      (*(int *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 4),uVar2,puVar4 + 2,
                       *puVar4 - 4);
  }
  return uVar1;
}



/* FUNCTION nl80211_wiphy_netns @ 000209a4 */

uint nl80211_wiphy_netns(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_2 + 0x14) + 0x148);
  if (iVar2 == 0) {
    iVar2 = *(int *)(*(int *)(param_2 + 0x14) + 0x36c);
    if (iVar2 == 0) {
      return 0xffffffea;
    }
    uVar1 = get_net_ns_by_fd(*(undefined4 *)(iVar2 + 4));
  }
  else {
    uVar1 = get_net_ns_by_pid(*(undefined4 *)(iVar2 + 4));
  }
  if (uVar1 < 0xfffff001) {
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION nl80211_disconnect @ 000209d4 */

undefined4 nl80211_disconnect(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  short sVar3;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)(param_2 + 0x18);
  iVar2 = *(int *)(param_2 + 0x1c);
  iVar1 = *(int *)(*(int *)(param_2 + 0x14) + 0xd8);
  if (iVar1 == 0) {
    sVar3 = 3;
  }
  else {
    sVar3 = *(short *)(iVar1 + 4);
    if (sVar3 == 0) {
      return 0xffffffea;
    }
  }
  iVar1 = *(int *)(*(int *)(iVar2 + 0x1cc) + 4);
  if (iVar1 == 2 || iVar1 == 8) {
    mutex_lock(*(int *)(iVar2 + 0x1cc) + 0x20);
    uVar4 = cfg80211_disconnect(uVar4,iVar2,sVar3,1);
    mutex_unlock(*(int *)(iVar2 + 0x1cc) + 0x20);
  }
  else {
    uVar4 = 0xffffffa1;
  }
  return uVar4;
}



/* FUNCTION FUN_00020a28 @ 00020a28 */

undefined4 FUN_00020a28(int param_1,int param_2,uint *param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  
  __memzero(param_3,0x3c,param_3,param_4,param_4);
  *(bool *)(param_3 + 0xb) = *(int *)(*(int *)(param_2 + 0x14) + 0x110) != 0;
  iVar5 = *(int *)(*(int *)(param_2 + 0x14) + 0x198);
  if (iVar5 == 0) {
    *(undefined2 *)((int)param_3 + 0x2e) = 0x8e88;
    iVar5 = *(int *)(param_2 + 0x14);
  }
  else {
    uVar1 = *(ushort *)(iVar5 + 4);
    *(ushort *)((int)param_3 + 0x2e) = uVar1 << 8 | uVar1 >> 8;
    if (((uint)(uVar1 != 0x888e) & (*(uint *)(param_1 + 0x164) ^ 0x80) >> 7) != 0) {
      return 0xffffffea;
    }
    iVar5 = *(int *)(param_2 + 0x14);
    if (*(int *)(iVar5 + 0x19c) != 0) {
      *(undefined1 *)(param_3 + 0xc) = 1;
      iVar5 = *(int *)(param_2 + 0x14);
    }
  }
  puVar3 = *(ushort **)(iVar5 + 0x124);
  if (puVar3 != (ushort *)0x0) {
    uVar4 = *puVar3 - 4;
    uVar7 = uVar4 >> 2;
    param_3[2] = uVar7;
    if (param_4 < (int)uVar7 || (uVar4 & 3) != 0) {
      return 0xffffffea;
    }
    memcpy(param_3 + 3,puVar3 + 2,uVar4);
    if (uVar7 != 0) {
      iVar5 = 0;
      puVar6 = param_3 + 3;
      do {
        iVar5 = iVar5 + 1;
        iVar2 = cfg80211_supported_cipher_suite(param_1 + 0x140,*puVar6);
        if (iVar2 == 0) {
          return 0xffffffea;
        }
        puVar6 = puVar6 + 1;
      } while (iVar5 < (int)param_3[2]);
    }
    iVar5 = *(int *)(param_2 + 0x14);
  }
  if (*(int *)(iVar5 + 0x128) != 0) {
    param_3[1] = *(uint *)(*(int *)(iVar5 + 0x128) + 4);
    iVar5 = cfg80211_supported_cipher_suite(param_1 + 0x140);
    if (iVar5 == 0) {
      return 0xffffffea;
    }
    iVar5 = *(int *)(param_2 + 0x14);
  }
  if (*(int *)(iVar5 + 300) != 0) {
    uVar4 = *(uint *)(*(int *)(iVar5 + 300) + 4);
    *param_3 = uVar4;
    if ((uVar4 & 0xfffffffc) != 0) {
      return 0xffffffea;
    }
    iVar5 = *(int *)(param_2 + 0x14);
  }
  puVar3 = *(ushort **)(iVar5 + 0x130);
  if (puVar3 == (ushort *)0x0) {
    return 0;
  }
  uVar4 = *puVar3 - 4;
  param_3[8] = uVar4 >> 2;
  if (uVar4 >> 2 < 3 && (uVar4 & 3) == 0) {
    memcpy(param_3 + 9,puVar3 + 2,uVar4);
    return 0;
  }
  return 0xffffffea;
}



/* FUNCTION nl80211_start_ap @ 00020b50 */

uint nl80211_start_ap(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *local_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined1 auStack_134 [48];
  undefined4 local_104;
  undefined4 local_100;
  ushort *local_fc;
  uint local_f8;
  uint local_f4;
  undefined1 auStack_f0 [60];
  undefined1 local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  byte local_a4;
  byte local_a3;
  uint local_a0;
  undefined1 local_9c;
  undefined1 auStack_98 [108];
  uint local_2c;
  
  piVar8 = *(int **)(param_2 + 0x18);
  iVar9 = *(int *)(param_2 + 0x1c);
  iVar7 = *(int *)(iVar9 + 0x1cc);
  if (*(int *)(iVar7 + 4) != 3 && *(int *)(iVar7 + 4) != 9) {
    return 0xffffffa1;
  }
  if (*(int *)(*piVar8 + 0x2c) == 0) {
    return 0xffffffa1;
  }
  if (*(int *)(iVar7 + 0xb8) != 0) {
    return 0xffffff8e;
  }
  __memzero(&local_144,0x11c);
  iVar2 = *(int *)(param_2 + 0x14);
  if (*(int *)(iVar2 + 0x30) == 0) {
    return 0xffffffea;
  }
  if (*(int *)(iVar2 + 0x34) == 0) {
    return 0xffffffea;
  }
  if (*(int *)(iVar2 + 0x38) == 0) {
    return 0xffffffea;
  }
  uVar3 = FUN_0001ebd4(iVar2,auStack_134);
  if (uVar3 != 0) {
    return uVar3;
  }
  local_104 = *(undefined4 *)(*(int *)(*(int *)(param_2 + 0x14) + 0x30) + 4);
  local_100 = *(undefined4 *)(*(int *)(*(int *)(param_2 + 0x14) + 0x34) + 4);
  uVar3 = cfg80211_validate_beacon_int(piVar8);
  if (uVar3 != 0) {
    return uVar3;
  }
  iVar2 = *(int *)(param_2 + 0x14);
  puVar4 = *(ushort **)(iVar2 + 0xd0);
  if (puVar4 != (ushort *)0x0) {
    local_fc = puVar4 + 2;
    local_f8 = *puVar4 - 4;
    if (0x1f < *puVar4 - 5) {
      return 0xffffffea;
    }
  }
  if ((*(int *)(iVar2 + 0x1f8) != 0) &&
     (local_f4 = *(uint *)(*(int *)(iVar2 + 0x1f8) + 4), 2 < local_f4)) {
    return 0xffffffea;
  }
  local_b4 = *(int *)(iVar2 + 0x118) != 0;
  if (*(int *)(iVar2 + 0xd4) == 0) {
    local_b0 = 5;
  }
  else {
    local_b0 = *(uint *)(*(int *)(iVar2 + 0xd4) + 4);
    if (3 < local_b0) {
      return 0xffffffea;
    }
  }
  uVar3 = FUN_00020a28(piVar8,param_2,auStack_f0,5);
  if (uVar3 != 0) {
    return uVar3;
  }
  iVar2 = *(int *)(param_2 + 0x14);
  if (*(int *)(iVar2 + 600) != 0) {
    if (-1 < piVar8[0x5b] << 0x1d) {
      return 0xffffffa1;
    }
    local_a8 = (uint)*(ushort *)(*(int *)(iVar2 + 600) + 4);
  }
  if (*(int *)(iVar2 + 0x288) != 0) {
    if (*(int *)(*(int *)(iVar9 + 0x1cc) + 4) != 9) {
      return 0xffffffea;
    }
    local_a4 = *(byte *)(*(int *)(iVar2 + 0x288) + 4);
    if ((int)((uint)local_a4 << 0x18) < 0) {
      return 0xffffffea;
    }
    if ((local_a4 != 0) && (-1 < piVar8[0x5b] << 0x14)) {
      return 0xffffffea;
    }
  }
  if (*(int *)(iVar2 + 0x28c) != 0) {
    if (*(int *)(*(int *)(iVar9 + 0x1cc) + 4) != 9) {
      return 0xffffffea;
    }
    bVar1 = *(byte *)(*(int *)(iVar2 + 0x28c) + 4);
    if (1 < bVar1) {
      return 0xffffffea;
    }
    local_a3 = bVar1 & 1;
    if ((bVar1 != 0) && (-1 < piVar8[0x5b] << 0x13)) {
      return 0xffffffea;
    }
  }
  if (*(int *)(iVar2 + 0x98) == 0) {
    if (*(int *)(iVar7 + 0x90) == 0) {
      piVar5 = (int *)piVar8[0xd8];
      while( true ) {
        if (piVar8 + 0xd8 == piVar5) {
          return 0xffffffea;
        }
        if ((piVar5[-1] == 3 || piVar5[-1] == 9) && (piVar5[0x22] != 0)) break;
        piVar5 = (int *)*piVar5;
      }
      local_144 = (undefined4 *)piVar5[0x22];
      uStack_140 = piVar5[0x23];
      uStack_13c = piVar5[0x24];
      uStack_138 = piVar5[0x25];
    }
    else {
      local_144 = *(undefined4 **)(iVar7 + 0x90);
      uStack_140 = *(undefined4 *)(iVar7 + 0x94);
      uStack_13c = *(undefined4 *)(iVar7 + 0x98);
      uStack_138 = *(undefined4 *)(iVar7 + 0x9c);
    }
  }
  else {
    uVar3 = FUN_0001e034(piVar8,param_2,&local_144);
    if (uVar3 != 0) {
      return uVar3;
    }
  }
  piVar5 = piVar8 + 0x50;
  iVar2 = cfg80211_reg_can_beacon_relax(piVar5,&local_144,*(undefined4 *)(iVar7 + 4));
  if (iVar2 == 0) {
    return 0xffffffea;
  }
  iVar2 = *(int *)(param_2 + 0x14);
  if (*(int *)(iVar2 + 0x168) != 0) {
    uVar3 = FUN_0001e890(param_2,auStack_98);
    if (uVar3 != 0) {
      return uVar3;
    }
    uVar3 = FUN_0002035c(piVar8,*local_144,auStack_98);
    if (uVar3 != 0) {
      return uVar3;
    }
    iVar2 = *(int *)(param_2 + 0x14);
  }
  if (*(int *)(iVar2 + 0x354) == 0) {
    local_ac = 0;
  }
  else {
    local_ac = (uint)*(byte *)(*(int *)(iVar2 + 0x354) + 4);
    if (local_ac == 1) {
      iVar6 = piVar8[0x5b] << 7;
    }
    else {
      if (local_ac != 2) {
        if (local_ac != 0) {
          return 0xffffffea;
        }
        goto LAB_00020d12;
      }
      iVar6 = piVar8[0x5b] << 6;
    }
    if (-1 < iVar6) {
      return 0xffffffea;
    }
  }
LAB_00020d12:
  local_9c = *(int *)(iVar2 + 0x388) != 0;
  if (((bool)local_9c) && (piVar8[0x83] == 0)) {
    return 0xffffffa1;
  }
  if (*(int *)(iVar2 + 0x294) != 0) {
    local_a0 = FUN_0001d614(piVar5,param_2);
    if (0xfffff000 < local_a0) {
      return local_a0;
    }
    iVar2 = *(int *)(param_2 + 0x14);
  }
  if (*(int *)(iVar2 + 0x414) != 0) {
    local_2c = local_2c | 1;
  }
  mutex_lock(iVar7 + 0x20);
  uVar3 = (**(code **)(*piVar8 + 0x2c))(piVar5,iVar9,&local_144);
  if (uVar3 == 0) {
    *(undefined4 **)(iVar7 + 0x90) = local_144;
    *(undefined4 *)(iVar7 + 0x94) = uStack_140;
    *(undefined4 *)(iVar7 + 0x98) = uStack_13c;
    *(undefined4 *)(iVar7 + 0x9c) = uStack_138;
    *(undefined4 *)(iVar7 + 0xb8) = local_104;
    *(undefined4 **)(iVar7 + 0xa0) = local_144;
    *(undefined4 *)(iVar7 + 0xa4) = uStack_140;
    *(undefined4 *)(iVar7 + 0xa8) = uStack_13c;
    *(undefined4 *)(iVar7 + 0xac) = uStack_138;
    *(char *)(iVar7 + 0x56) = (char)local_f8;
    memcpy((void *)(iVar7 + 0x36),local_fc,local_f8 & 0xff);
  }
  mutex_unlock(iVar7 + 0x20);
  kfree(local_a0);
  return uVar3;
}



/* FUNCTION nl80211_leave_ibss @ 00020e60 */

undefined4 nl80211_leave_ibss(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if ((*(int *)(**(int **)(param_2 + 0x18) + 0xb8) == 0) ||
     (*(int *)(*(int *)(*(int *)(param_2 + 0x1c) + 0x1cc) + 4) != 1)) {
    return 0xffffffa1;
  }
  uVar1 = cfg80211_leave_ibss(*(int **)(param_2 + 0x18),*(int *)(param_2 + 0x1c),0,1,param_4);
  return uVar1;
}



/* FUNCTION nl80211_disassociate @ 00020e88 */

undefined4 nl80211_disassociate(undefined4 param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  
  iVar10 = *(int *)(param_2 + 0x14);
  piVar9 = *(int **)(param_2 + 0x18);
  iVar8 = *(int *)(param_2 + 0x1c);
  puVar5 = *(ushort **)(iVar10 + 0xa8);
  if (puVar5 != (ushort *)0x0) {
    puVar6 = puVar5 + 2;
    for (iVar4 = *puVar5 - 4; iVar4 != 0; iVar4 = (iVar4 + -2) - uVar2) {
      if (iVar4 < 2) {
        return 0xffffffea;
      }
      uVar2 = (uint)*(byte *)((int)puVar6 + 1);
      puVar6 = (ushort *)((int)puVar6 + uVar2 + 2);
      if (iVar4 + -2 < (int)uVar2) {
        return 0xffffffea;
      }
    }
  }
  iVar4 = *(int *)(iVar10 + 0x18);
  if ((iVar4 != 0) && (*(int *)(iVar10 + 0xd8) != 0)) {
    if ((*(int *)(*piVar9 + 0xa4) == 0) ||
       (iVar7 = *(int *)(*(int *)(iVar8 + 0x1cc) + 4), iVar7 != 2 && iVar7 != 8)) {
      return 0xffffffa1;
    }
    sVar1 = *(short *)(*(int *)(iVar10 + 0xd8) + 4);
    if (sVar1 != 0) {
      iVar7 = 0;
      puVar6 = puVar5;
      if (puVar5 != (ushort *)0x0) {
        puVar6 = puVar5 + 2;
        iVar7 = *puVar5 - 4;
      }
      iVar10 = *(int *)(iVar10 + 0x17c);
      mutex_lock(*(int *)(iVar8 + 0x1cc) + 0x20);
      uVar3 = cfg80211_mlme_disassoc(piVar9,iVar8,iVar4 + 4,puVar6,iVar7,sVar1,iVar10 != 0);
      mutex_unlock(*(int *)(iVar8 + 0x1cc) + 0x20);
      return uVar3;
    }
  }
  return 0xffffffea;
}



/* FUNCTION nl80211_deauthenticate @ 00020f4c */

undefined4 nl80211_deauthenticate(undefined4 param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  
  iVar10 = *(int *)(param_2 + 0x14);
  piVar9 = *(int **)(param_2 + 0x18);
  iVar8 = *(int *)(param_2 + 0x1c);
  puVar5 = *(ushort **)(iVar10 + 0xa8);
  if (puVar5 != (ushort *)0x0) {
    puVar6 = puVar5 + 2;
    for (iVar4 = *puVar5 - 4; iVar4 != 0; iVar4 = (iVar4 + -2) - uVar2) {
      if (iVar4 < 2) {
        return 0xffffffea;
      }
      uVar2 = (uint)*(byte *)((int)puVar6 + 1);
      puVar6 = (ushort *)((int)puVar6 + uVar2 + 2);
      if (iVar4 + -2 < (int)uVar2) {
        return 0xffffffea;
      }
    }
  }
  iVar4 = *(int *)(iVar10 + 0x18);
  if ((iVar4 != 0) && (*(int *)(iVar10 + 0xd8) != 0)) {
    if ((*(int *)(*piVar9 + 0xa0) == 0) ||
       (iVar7 = *(int *)(*(int *)(iVar8 + 0x1cc) + 4), iVar7 != 2 && iVar7 != 8)) {
      return 0xffffffa1;
    }
    sVar1 = *(short *)(*(int *)(iVar10 + 0xd8) + 4);
    if (sVar1 != 0) {
      iVar7 = 0;
      puVar6 = puVar5;
      if (puVar5 != (ushort *)0x0) {
        puVar6 = puVar5 + 2;
        iVar7 = *puVar5 - 4;
      }
      iVar10 = *(int *)(iVar10 + 0x17c);
      mutex_lock(*(int *)(iVar8 + 0x1cc) + 0x20);
      uVar3 = cfg80211_mlme_deauth(piVar9,iVar8,iVar4 + 4,puVar6,iVar7,sVar1,iVar10 != 0);
      mutex_unlock(*(int *)(iVar8 + 0x1cc) + 0x20);
      return uVar3;
    }
  }
  return 0xffffffea;
}



/* FUNCTION nl80211_associate @ 00021010 */

int nl80211_associate(undefined4 param_1,int param_2)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  int iVar11;
  undefined1 auStack_c8 [4];
  ushort *local_c4;
  int local_c0;
  int local_bc;
  undefined1 auStack_b8 [60];
  undefined1 local_7c;
  uint local_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined2 local_5c;
  undefined4 local_5a;
  undefined4 local_56;
  undefined4 local_52;
  undefined4 local_4e;
  undefined4 local_4a;
  undefined4 local_46;
  undefined2 local_42;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar6 = *(int **)(param_2 + 0x18);
  iVar7 = *(int *)(param_2 + 0x1c);
  memset(auStack_c8,0,0xa0);
  iVar8 = *(int *)(param_2 + 0x14);
  puVar2 = *(ushort **)(iVar8 + 0xa8);
  if (puVar2 != (ushort *)0x0) {
    puVar10 = puVar2 + 2;
    for (iVar4 = *puVar2 - 4; iVar4 != 0; iVar4 = (iVar4 + -2) - uVar3) {
      if (iVar4 < 2) {
        return -0x16;
      }
      uVar3 = (uint)*(byte *)((int)puVar10 + 1);
      puVar10 = (ushort *)((int)puVar10 + uVar3 + 2);
      if (iVar4 + -2 < (int)uVar3) {
        return -0x16;
      }
    }
  }
  iVar4 = *(int *)(iVar8 + 0x18);
  if (((iVar4 != 0) && (*(int *)(iVar8 + 0xd0) != 0)) && (*(int *)(iVar8 + 0x98) != 0)) {
    if ((*(int *)(*piVar6 + 0x9c) == 0) ||
       (iVar8 = *(int *)(*(int *)(iVar7 + 0x1cc) + 4), iVar8 != 2 && iVar8 != 8)) {
      return -0x5f;
    }
    iVar8 = FUN_0001e018(piVar6 + 0x50);
    if (iVar8 != 0) {
      iVar9 = *(int *)(param_2 + 0x14);
      puVar10 = *(ushort **)(iVar9 + 0xd0);
      puVar2 = *(ushort **)(iVar9 + 0xa8);
      uVar1 = *puVar10;
      if (puVar2 != (ushort *)0x0) {
        local_c4 = puVar2 + 2;
        local_bc = *puVar2 - 4;
      }
      if (*(int *)(iVar9 + 0x108) != 0) {
        iVar5 = *(int *)(*(int *)(iVar9 + 0x108) + 4);
        if (iVar5 == 1) {
          local_7c = 1;
        }
        else if (iVar5 != 0) {
          return -0x16;
        }
      }
      if (*(int *)(iVar9 + 0x13c) != 0) {
        local_c0 = *(int *)(iVar9 + 0x13c) + 4;
      }
      if (*(int *)(iVar9 + 0x24c) != 0) {
        local_78 = local_78 | 1;
      }
      iVar5 = *(int *)(iVar9 + 0x250);
      if (iVar5 == 0) {
        if (*(int *)(iVar9 + 0x7c) != 0) {
          return -0x16;
        }
      }
      else {
        local_5a = *(undefined4 *)(iVar5 + 4);
        local_56 = *(undefined4 *)(iVar5 + 8);
        local_52 = *(undefined4 *)(iVar5 + 0xc);
        local_4e = *(undefined4 *)(iVar5 + 0x10);
        local_4a = *(undefined4 *)(iVar5 + 0x14);
        local_46 = *(undefined4 *)(iVar5 + 0x18);
        local_42 = *(undefined2 *)(iVar5 + 0x1c);
        iVar5 = *(int *)(iVar9 + 0x7c);
        if (iVar5 != 0) {
          local_74 = *(undefined4 *)(iVar5 + 4);
          uStack_70 = *(undefined4 *)(iVar5 + 8);
          uStack_68 = *(undefined4 *)(iVar5 + 0x10);
          uStack_6c = *(undefined4 *)(iVar5 + 0xc);
          local_64 = *(undefined4 *)(iVar5 + 0x14);
          uStack_60 = *(undefined4 *)(iVar5 + 0x18);
          local_5c = *(undefined2 *)(iVar5 + 0x1c);
        }
      }
      if (*(int *)(iVar9 + 700) != 0) {
        local_78 = local_78 | 2;
      }
      iVar5 = *(int *)(iVar9 + 0x2c0);
      if (iVar5 == 0) {
        if (*(int *)(iVar9 + 0x274) != 0) {
          return -0x16;
        }
      }
      else {
        local_34 = *(undefined4 *)(iVar5 + 4);
        iVar11 = *(int *)(iVar9 + 0x274);
        uStack_30 = *(undefined4 *)(iVar5 + 8);
        uStack_2c = *(undefined4 *)(iVar5 + 0xc);
        if (iVar11 != 0) {
          local_40 = *(undefined4 *)(iVar11 + 4);
          uStack_3c = *(undefined4 *)(iVar11 + 8);
          uStack_38 = *(undefined4 *)(iVar11 + 0xc);
        }
      }
      if (*(int *)(iVar9 + 0x340) != 0) {
        if (((piVar6[0x5b] & 0x280000U) != 0x280000) &&
           (-1 < (int)((uint)*(byte *)(piVar6 + 0x5c) << 0x1e))) {
          return -0x16;
        }
        local_78 = local_78 | 4;
      }
      iVar9 = FUN_00020a28(piVar6,param_2,auStack_b8,1);
      if (iVar9 != 0) {
        return iVar9;
      }
      mutex_lock(*(int *)(iVar7 + 0x1cc) + 0x20);
      iVar8 = cfg80211_mlme_assoc(piVar6,iVar7,iVar8,(undefined4 *)(iVar4 + 4),puVar10 + 2,uVar1 - 4
                                  ,auStack_c8);
      if ((iVar8 == 0) && (*(int *)(*(int *)(param_2 + 0x14) + 0x330) != 0)) {
        *(undefined4 *)(*(int *)(iVar7 + 0x1cc) + 0x68) = *(undefined4 *)(param_2 + 4);
        iVar9 = *(int *)(iVar7 + 0x1cc);
        *(undefined4 *)(iVar9 + 0x7c) = *(undefined4 *)(iVar4 + 4);
        *(undefined2 *)(iVar9 + 0x80) = *(undefined2 *)(iVar4 + 8);
      }
      mutex_unlock(*(int *)(iVar7 + 0x1cc) + 0x20);
      return iVar8;
    }
  }
  return -0x16;
}



/* FUNCTION nl80211_stop_sched_scan @ 00021248 */

undefined4
nl80211_stop_sched_scan(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(param_2 + 0x18);
  if ((piVar1[0x59] << 0x14 < 0) && (*(int *)(*piVar1 + 0x11c) != 0)) {
    uVar2 = __cfg80211_stop_sched_scan(piVar1,0,param_3,*(int *)(*piVar1 + 0x11c),param_4);
    return uVar2;
  }
  return 0xffffffa1;
}



/* FUNCTION nl80211_req_set_reg @ 0002126c */

undefined4 nl80211_req_set_reg(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if (cfg80211_regdomain == 0) {
    return 0xffffff8d;
  }
  iVar1 = *(int *)(param_2 + 0x14);
  if ((*(int *)(iVar1 + 0x268) == 0) || (uVar3 = *(uint *)(*(int *)(iVar1 + 0x268) + 4), uVar3 < 2))
  {
    if (*(int *)(iVar1 + 0x84) != 0) {
      uVar4 = regulatory_hint_user(*(int *)(iVar1 + 0x84) + 4);
      return uVar4;
    }
  }
  else if (uVar3 == 2) {
    if (*(int *)(iVar1 + 0x330) == 0) {
      uVar2 = 1;
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_2 + 4);
      uVar2 = 0;
      if (*(int *)(iVar1 + 0x374) != 0) {
        uVar2 = 1;
      }
    }
    uVar4 = regulatory_hint_indoor(uVar2,uVar4,param_2,cfg80211_regdomain,param_4);
    return uVar4;
  }
  return 0xffffffea;
}



/* FUNCTION nl80211_set_reg @ 000212c4 */

int nl80211_set_reg(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_40 [4];
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  
  iVar4 = *(int *)(param_2 + 0x14);
  iVar8 = *(int *)(iVar4 + 0x84);
  if ((iVar8 != 0) && (puVar5 = *(ushort **)(iVar4 + 0x88), puVar5 != (ushort *)0x0)) {
    uVar7 = 0;
    if (*(int *)(iVar4 + 0x248) != 0) {
      uVar7 = (uint)*(byte *)(*(int *)(iVar4 + 0x248) + 4);
    }
    if ((int)(*puVar5 - 4) < 4) {
      iVar9 = 0;
    }
    else {
      puVar6 = puVar5 + 2;
      iVar9 = 0;
      iVar4 = *puVar5 - 4;
      do {
        uVar3 = (uint)*puVar6;
        if (uVar3 < 4) break;
        uVar2 = uVar3 + 3 & 0xfffffffc;
        iVar1 = iVar4 - uVar2;
        puVar6 = (ushort *)((int)puVar6 + uVar2);
        if (iVar4 < (int)uVar3) break;
        iVar9 = iVar9 + 1;
        if (iVar9 == 0x41) {
          return -0x16;
        }
        iVar4 = iVar1;
      } while (3 < iVar1);
    }
    iVar4 = reg_is_valid_request(iVar8 + 4);
    if (iVar4 != 0) {
      iVar4 = __kmalloc(iVar9 * 0x1c + 0x14,0x24080c0);
      if (iVar4 == 0) {
        return -0xc;
      }
      *(int *)(iVar4 + 8) = iVar9;
      *(undefined1 *)(iVar4 + 0xc) = *(undefined1 *)(iVar8 + 4);
      *(undefined1 *)(iVar4 + 0xd) = *(undefined1 *)(iVar8 + 5);
      iVar8 = reg_supported_dfs_region(uVar7);
      if (iVar8 != 0) {
        *(uint *)(iVar4 + 0x10) = uVar7;
      }
      puVar5 = *(ushort **)(*(int *)(param_2 + 0x14) + 0x88);
      iVar8 = *puVar5 - 4;
      if (3 < iVar8) {
        puVar5 = puVar5 + 2;
        iVar9 = iVar4;
        do {
          uVar7 = (uint)*puVar5;
          if ((uVar7 < 4) || (iVar8 < (int)uVar7)) break;
          iVar1 = nla_parse(auStack_40,7,puVar5 + 2,uVar7 - 4,&DAT_0002dfb8);
          if (iVar1 != 0) goto LAB_00021432;
          if ((((local_3c == 0) || (local_38 == 0)) || (local_34 == 0)) ||
             ((local_30 == 0 || (local_28 == 0)))) {
LAB_0002142e:
            iVar1 = -0x16;
LAB_00021432:
            kfree(iVar4);
            return iVar1;
          }
          *(undefined4 *)(iVar9 + 0x28) = *(undefined4 *)(local_3c + 4);
          *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)(local_38 + 4);
          *(undefined4 *)(iVar9 + 0x18) = *(undefined4 *)(local_34 + 4);
          *(undefined4 *)(iVar9 + 0x1c) = *(undefined4 *)(local_30 + 4);
          *(undefined4 *)(iVar9 + 0x24) = *(undefined4 *)(local_28 + 4);
          if (local_2c != 0) {
            *(undefined4 *)(iVar9 + 0x20) = *(undefined4 *)(local_2c + 4);
          }
          if (local_24 != 0) {
            *(undefined4 *)(iVar9 + 0x2c) = *(undefined4 *)(local_24 + 4);
          }
          if (iVar4 + 0x700 == iVar9) goto LAB_0002142e;
          iVar9 = iVar9 + 0x1c;
          uVar7 = *puVar5 + 3 & 0xfffffffc;
          iVar8 = iVar8 - uVar7;
          puVar5 = (ushort *)((int)puVar5 + uVar7);
        } while (3 < iVar8);
      }
      iVar4 = set_regdom(iVar4,1);
      return iVar4;
    }
  }
  return -0x16;
}



/* FUNCTION FUN_00021444 @ 00021444 */

undefined4 FUN_00021444(int param_1,int param_2)

{
  size_t sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  short *psVar7;
  uint local_34;
  int local_2c [2];
  
  sVar1 = strlen((char *)(param_1 + 0xc));
  iVar2 = nla_put(param_2,0x21,sVar1 + 1,(char *)(param_1 + 0xc));
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x10) != 0) {
      local_2c[0] = CONCAT31(local_2c[0]._1_3_,(char)*(int *)(param_1 + 0x10));
      iVar2 = nla_put(param_2,0x92,1,local_2c);
      if (iVar2 != 0) {
        return 0xffffffa6;
      }
    }
    psVar7 = *(short **)(param_2 + 0x9c);
    uVar3 = nla_put(param_2,0x22,0);
    uVar3 = uVar3 >> 0x1f;
    if (psVar7 == (short *)0x0) {
      uVar3 = 1;
    }
    if (uVar3 == 0) {
      if (*(int *)(param_1 + 8) != 0) {
        local_34 = 0;
        iVar2 = param_1;
        do {
          psVar5 = *(short **)(param_2 + 0x9c);
          uVar3 = nla_put(param_2,local_34,0);
          uVar3 = uVar3 >> 0x1f;
          if (psVar5 == (short *)0x0) {
            uVar3 = 1;
          }
          if (uVar3 != 0) {
            return 0xffffffa6;
          }
          iVar6 = *(int *)(iVar2 + 0x1c);
          if (iVar6 == 0) {
            iVar6 = reg_get_max_bandwidth(param_1,iVar2 + 0x14);
          }
          local_2c[0] = *(int *)(iVar2 + 0x28);
          iVar4 = nla_put(param_2,1,4,local_2c);
          if (iVar4 != 0) {
            return 0xffffffa6;
          }
          local_2c[0] = *(int *)(iVar2 + 0x14);
          iVar4 = nla_put(param_2,2,4,local_2c);
          if (iVar4 != 0) {
            return 0xffffffa6;
          }
          local_2c[0] = *(int *)(iVar2 + 0x18);
          iVar4 = nla_put(param_2,3,4,local_2c);
          if (iVar4 != 0) {
            return 0xffffffa6;
          }
          local_2c[0] = iVar6;
          iVar6 = nla_put(param_2,4,4,local_2c);
          if (iVar6 != 0) {
            return 0xffffffa6;
          }
          local_2c[0] = *(int *)(iVar2 + 0x20);
          iVar6 = nla_put(param_2,5,4,local_2c);
          if (iVar6 != 0) {
            return 0xffffffa6;
          }
          local_2c[0] = *(int *)(iVar2 + 0x24);
          iVar6 = nla_put(param_2,6,4,local_2c);
          if (iVar6 != 0) {
            return 0xffffffa6;
          }
          local_2c[0] = *(int *)(iVar2 + 0x2c);
          iVar6 = nla_put(param_2,7,4,local_2c);
          if (iVar6 != 0) {
            return 0xffffffa6;
          }
          iVar2 = iVar2 + 0x1c;
          *psVar5 = (short)*(undefined4 *)(param_2 + 0x9c) - (short)psVar5;
          local_34 = local_34 + 1;
        } while (local_34 < *(uint *)(param_1 + 8));
      }
      *psVar7 = (short)*(undefined4 *)(param_2 + 0x9c) - (short)psVar7;
      return 0;
    }
  }
  return 0xffffffa6;
}



/* FUNCTION FUN_000215a0 @ 000215a0 */

int FUN_000215a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  bool bVar5;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x50);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = dev_get_by_index(&init_net,*(undefined4 *)(iVar1 + 4));
  if (iVar1 == 0) {
    return -0x13;
  }
  piVar3 = *(int **)(iVar1 + 0x1cc);
  if ((piVar3 != (int *)0x0) && (*piVar3 == param_2 + 0x140)) {
    uVar4 = piVar3[1];
    bVar5 = 8 < uVar4;
    if (uVar4 != 9) {
      bVar5 = uVar4 != 3;
    }
    if (!bVar5 || (uVar4 == 9 || uVar4 == 4)) {
      if (*(int *)(iVar1 + 0x30) << 0x1f < 0) {
        return iVar1;
      }
      iVar2 = -100;
      goto LAB_000215d4;
    }
  }
  iVar2 = -0x16;
LAB_000215d4:
  disableIRQinterrupts();
  **(int **)(iVar1 + 0x29c) = **(int **)(iVar1 + 0x29c) + -1;
  return iVar2;
}



/* FUNCTION nl80211_stop_ap @ 00021608 */

void nl80211_stop_ap(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  cfg80211_stop_ap(*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c),0,param_4,param_4
                  );
  return;
}



/* FUNCTION nl80211_set_interface @ 00021618 */

int nl80211_set_interface(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  int local_48;
  uint local_44;
  undefined1 auStack_40 [6];
  undefined4 local_3a;
  undefined4 local_36;
  undefined4 local_32;
  undefined4 local_2e;
  undefined4 local_2a;
  undefined4 local_26;
  
  iVar6 = *(int *)(param_2 + 0x18);
  iVar5 = *(int *)(param_2 + 0x1c);
  __memzero(&local_44,0x24);
  iVar2 = *(int *)(param_2 + 0x14);
  iVar7 = *(int *)(iVar5 + 0x1cc);
  uVar3 = *(uint *)(iVar7 + 4);
  if (*(int *)(iVar2 + 0x14) == 0) {
    bVar9 = false;
  }
  else {
    uVar4 = *(uint *)(*(int *)(iVar2 + 0x14) + 4);
    bVar9 = uVar3 != uVar4;
    uVar3 = uVar4;
    if (0xc < uVar4) {
      return -0x16;
    }
  }
  if (*(int *)(iVar2 + 0x60) != 0) {
    if (uVar3 != 7) {
      return -0x16;
    }
    if (*(int *)(iVar5 + 0x30) << 0x1f < 0) {
      return -0x10;
    }
    mutex_lock(iVar7 + 0x20);
    bVar1 = (char)**(undefined2 **)(*(int *)(param_2 + 0x14) + 0x60) - 4;
    *(byte *)(iVar7 + 0x58) = bVar1;
    memcpy((void *)(iVar7 + 0x36),(void *)(*(int *)(*(int *)(param_2 + 0x14) + 0x60) + 4),
           (uint)bVar1);
    mutex_unlock(iVar7 + 0x20);
    iVar2 = *(int *)(param_2 + 0x14);
  }
  if (*(int *)(iVar2 + 0x14c) == 0) {
    local_44 = 0xffffffff;
LAB_000216b0:
    piVar8 = (int *)0x0;
    if (*(int *)(iVar2 + 0x5c) != 0) {
      if (uVar3 != 6) {
        return -0x16;
      }
      iVar2 = FUN_0001e374(*(int *)(iVar2 + 0x5c),&local_48);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = *(int *)(param_2 + 0x14);
      piVar8 = &local_48;
      goto LAB_000216d0;
    }
  }
  else {
    bVar9 = *(char *)(*(int *)(iVar2 + 0x14c) + 4) != '\0';
    local_44 = (uint)bVar9;
    if (!bVar9) {
      if ((iVar5 != 0) && (*(int *)(iVar5 + 0x144) << 0x16 < 0)) {
        return -0x10;
      }
      bVar9 = true;
      goto LAB_000216b0;
    }
    if (uVar3 == 2) {
      iVar7 = *(int *)(iVar6 + 0x164) << 0x19;
    }
    else {
      if (uVar3 != 4) {
        return -0x5f;
      }
      iVar7 = *(int *)(iVar6 + 0x164) << 0x1a;
    }
    if (-1 < iVar7) {
      return -0x5f;
    }
    piVar8 = (int *)0x0;
    if (*(int *)(iVar2 + 0x5c) != 0) {
      return -0x16;
    }
LAB_000216d0:
    bVar9 = true;
  }
  iVar7 = *(int *)(iVar2 + 0x39c);
  if (iVar7 == 0) {
    iVar2 = *(int *)(iVar2 + 0x3a0);
    if (iVar2 != 0) {
      if (-1 < (int)((uint)*(byte *)(iVar6 + 0x170) << 0x1d)) {
        return -0x5f;
      }
      goto LAB_0002171c;
    }
    if (((piVar8 != (int *)0x0) && (*piVar8 << 0x19 < 0)) && (-1 < *(int *)(iVar6 + 0x16c) << 0xe))
    {
      return -0x5f;
    }
    if (!bVar9) goto LAB_00021744;
  }
  else {
    if (-1 < (int)((uint)*(byte *)(iVar6 + 0x170) << 0x1d)) {
      return -0x5f;
    }
    if ((*(char *)(iVar7 + 4) < '\0') || ((int)((uint)*(byte *)(iVar7 + 0x1b) << 0x1f) < 0)) {
      return -0x16;
    }
    iVar2 = *(int *)(iVar2 + 0x3a0);
    local_3a = *(undefined4 *)(iVar7 + 4);
    local_36 = *(undefined4 *)(iVar7 + 8);
    local_32 = *(undefined4 *)(iVar7 + 0xc);
    local_2e = *(undefined4 *)(iVar7 + 0x10);
    local_2a = *(undefined4 *)(iVar7 + 0x14);
    local_26 = *(undefined4 *)(iVar7 + 0x18);
    if (iVar2 != 0) {
LAB_0002171c:
      nla_memcpy(auStack_40,iVar2,6);
    }
    if (((piVar8 != (int *)0x0) && (*piVar8 << 0x19 < 0)) && (-1 < *(int *)(iVar6 + 0x16c) << 0xe))
    {
      return -0x5f;
    }
  }
  iVar2 = cfg80211_change_iface(iVar6,iVar5,uVar3,piVar8,&local_44);
  if (iVar2 != 0) {
    return iVar2;
  }
LAB_00021744:
  if (local_44 == 0xffffffff) {
    return 0;
  }
  *(bool *)(*(int *)(iVar5 + 0x1cc) + 0x2c) = local_44 != 0;
  return 0;
}



/* FUNCTION FUN_000217e0 @ 000217e0 */

undefined4 FUN_000217e0(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  short *psVar4;
  undefined1 local_19;
  
  psVar4 = *(short **)(param_1 + 0x9c);
  uVar1 = nla_put(param_1,param_4,0);
  uVar1 = uVar1 >> 0x1f;
  if (psVar4 == (short *)0x0) {
    uVar1 = 1;
  }
  uVar3 = 0;
  if (uVar1 != 0) {
    return 0;
  }
  do {
    if ((param_2 >> (uVar3 & 0xff) & 1) != 0) {
      local_19 = *(undefined1 *)(param_3 + uVar3);
      iVar2 = nla_put(param_1,uVar3,1,&local_19);
      if (iVar2 != 0) {
        return 0;
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 4);
  *psVar4 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar4;
  return 1;
}



/* FUNCTION FUN_00021850 @ 00021850 */

undefined4
FUN_00021850(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,int param_6,int param_7,undefined4 param_8,uint *param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  short *psVar6;
  uint *puVar7;
  short *psVar8;
  short *psVar9;
  uint local_30;
  uint local_2c;
  
  iVar1 = genlmsg_put(param_1,param_3,param_4,&_LANCHOR0,param_5,param_2);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  local_30 = *(uint *)(param_7 + 0xc0);
  iVar2 = nla_put(param_1,3,4,&local_30);
  if ((iVar2 != 0) || (iVar2 = nla_put(param_1,6,6,param_8), iVar2 != 0)) goto LAB_00021890;
  local_30 = param_9[0x17];
  iVar2 = nla_put(param_1,0x2e,4,&local_30);
  if (iVar2 != 0) goto LAB_00021890;
  psVar8 = *(short **)(param_1 + 0x9c);
  iVar2 = nla_put(param_1,0x15,0,0);
  if (psVar8 == (short *)0x0 || iVar2 < 0) goto LAB_00021890;
  uVar5 = *param_9;
  uVar4 = param_9[1];
  if ((uVar5 & 0x10000) != 0) {
    local_30 = param_9[2];
    iVar2 = nla_put(param_1,0x10,4,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
    uVar4 = param_9[1];
  }
  if ((uVar5 & 2) != 0) {
    local_30 = param_9[3];
    iVar2 = nla_put(param_1,1,4,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
    uVar4 = param_9[1];
  }
  if ((uVar5 & 0x800004) != 0) {
    local_30 = param_9[4];
    iVar2 = nla_put(param_1,2,4,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
    uVar4 = param_9[1];
  }
  if ((uVar5 & 0x1000008) != 0) {
    local_30 = param_9[6];
    iVar2 = nla_put(param_1,3,4,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
    uVar4 = param_9[1];
  }
  if ((uVar5 & 0x800000) != 0) {
    local_30 = param_9[4];
    local_2c = param_9[5];
    iVar2 = nla_put_64bit(param_1,0x17,8,&local_30,0x21);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
    uVar4 = param_9[1];
  }
  if ((uVar5 & 0x1000000) != 0) {
    local_30 = param_9[6];
    local_2c = param_9[7];
    iVar2 = nla_put_64bit(param_1,0x18,8,&local_30,0x21);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
    uVar4 = param_9[1];
  }
  if ((uVar5 & 0x10) != 0) {
    local_30 = CONCAT22(local_30._2_2_,(short)param_9[8]);
    iVar2 = nla_put(param_1,4,2,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
    uVar4 = param_9[1];
  }
  if ((uVar5 & 0x20) != 0) {
    local_30 = CONCAT22(local_30._2_2_,*(undefined2 *)((int)param_9 + 0x22));
    iVar2 = nla_put(param_1,5,2,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
    uVar4 = param_9[1];
  }
  if ((uVar5 & 0x40) != 0) {
    local_30 = CONCAT31(local_30._1_3_,(char)param_9[9]);
    iVar2 = nla_put(param_1,6,1,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
    uVar4 = param_9[1];
  }
  if ((uVar4 & 1) != 0) {
    local_30 = param_9[0x24];
    local_2c = param_9[0x25];
    iVar2 = nla_put_64bit(param_1,0x20,8,&local_30,0x21);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if (*(int *)(param_6 + 0x17c) == 1) {
    if ((uVar5 & 0x80) != 0) {
      local_30 = CONCAT31(local_30._1_3_,*(undefined1 *)((int)param_9 + 0x25));
      iVar2 = nla_put(param_1,7,1,&local_30);
      if (iVar2 != 0) goto LAB_00021890;
      uVar5 = *param_9;
    }
    if ((uVar5 & 0x2000) != 0) {
      local_30 = CONCAT31(local_30._1_3_,*(undefined1 *)((int)param_9 + 0x26));
      iVar2 = nla_put(param_1,0xd,1,&local_30);
      if (iVar2 != 0) goto LAB_00021890;
      uVar5 = *param_9;
    }
  }
  if ((uVar5 & 0x2000000) == 0) {
LAB_000219c0:
    if (((uVar5 & 0x4000000) != 0) && (*(char *)((int)param_9 + 0x27) != '\0')) {
      iVar2 = FUN_000217e0(param_1,*(char *)((int)param_9 + 0x27),param_9 + 0xb,0x1a);
      if (iVar2 == 0) goto LAB_00021890;
      uVar5 = *param_9;
    }
  }
  else if (*(char *)((int)param_9 + 0x27) != '\0') {
    iVar2 = FUN_000217e0(param_1,*(char *)((int)param_9 + 0x27),param_9 + 10,0x19);
    if (iVar2 == 0) goto LAB_00021890;
    uVar5 = *param_9;
    goto LAB_000219c0;
  }
  if ((uVar5 & 0x100) != 0) {
    iVar2 = FUN_0001d22c(param_1,param_9 + 0xc,8);
    if (iVar2 == 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x4000) != 0) {
    iVar2 = FUN_0001d22c(param_1,(int)param_9 + 0x36,0xe);
    if (iVar2 == 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x200) != 0) {
    local_30 = param_9[0xf];
    iVar2 = nla_put(param_1,9,4,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x400) != 0) {
    local_30 = param_9[0x10];
    iVar2 = nla_put(param_1,10,4,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x800) != 0) {
    local_30 = param_9[0x11];
    iVar2 = nla_put(param_1,0xb,4,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x1000) != 0) {
    local_30 = param_9[0x12];
    iVar2 = nla_put(param_1,0xc,4,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x8000000) != 0) {
    local_30 = param_9[0x21];
    iVar2 = nla_put(param_1,0x1b,4,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x40000) != 0) {
    local_30 = param_9[0x1a];
    iVar2 = nla_put(param_1,0x12,4,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x100000) != 0) {
    local_30 = param_9[0x1e];
    iVar2 = nla_put(param_1,0x14,4,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x200000) != 0) {
    local_30 = param_9[0x1f];
    iVar2 = nla_put(param_1,0x15,4,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x400000) != 0) {
    local_30 = param_9[0x20];
    iVar2 = nla_put(param_1,0x16,4,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x8000) != 0) {
    psVar6 = *(short **)(param_1 + 0x9c);
    iVar2 = nla_put(param_1,0xf,0,0);
    if (psVar6 == (short *)0x0 || iVar2 < 0) goto LAB_00021890;
    uVar5 = (uint)(byte)param_9[0x14];
    if ((int)(uVar5 << 0x1f) < 0) {
      iVar2 = nla_put(param_1,1,0);
      if (iVar2 != 0) goto LAB_00021890;
      uVar5 = (uint)(byte)param_9[0x14];
    }
    if ((int)(uVar5 << 0x1e) < 0) {
      iVar2 = nla_put(param_1,2,0);
      if (iVar2 != 0) goto LAB_00021890;
      uVar5 = (uint)(byte)param_9[0x14];
    }
    if (((int)(uVar5 << 0x1d) < 0) && (iVar2 = nla_put(param_1,3,0), iVar2 != 0)) goto LAB_00021890;
    local_30 = CONCAT31(local_30._1_3_,*(undefined1 *)((int)param_9 + 0x51));
    iVar2 = nla_put(param_1,4,1,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    local_30 = CONCAT22(local_30._2_2_,*(undefined2 *)((int)param_9 + 0x52));
    iVar2 = nla_put(param_1,5,2,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    *psVar6 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar6;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x20000) != 0) {
    iVar2 = nla_put(param_1,0x11,8,param_9 + 0x15);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x80000) != 0) {
    local_30 = param_9[0x1c];
    local_2c = param_9[0x1d];
    iVar2 = nla_put_64bit(param_1,0x13,8,&local_30,0x21);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x10000000) != 0) {
    local_2c = 0;
    local_30 = param_9[0x13];
    iVar2 = nla_put_64bit(param_1,0x1c,8,&local_30,0x21);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x20000000) != 0) {
    local_30 = param_9[0x22];
    local_2c = param_9[0x23];
    iVar2 = nla_put_64bit(param_1,0x1d,8,&local_30,0x21);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x40000000) != 0) {
    local_30 = CONCAT31(local_30._1_3_,(char)param_9[0x26]);
    iVar2 = nla_put(param_1,0x1e,1,&local_30);
    if (iVar2 != 0) goto LAB_00021890;
    uVar5 = *param_9;
  }
  if ((uVar5 & 0x80000000) != 0) {
    psVar6 = *(short **)(param_1 + 0x9c);
    iVar2 = nla_put(param_1,0x1f,0,0);
    if ((psVar6 == (short *)0x0) || (iVar2 < 0)) goto LAB_00021890;
    iVar2 = 1;
    puVar7 = param_9;
    do {
      if (puVar7[0x28] != 0) {
        psVar9 = *(short **)(param_1 + 0x9c);
        uVar5 = nla_put(param_1,iVar2,0);
        uVar5 = uVar5 >> 0x1f;
        if (psVar9 == (short *)0x0) {
          uVar5 = 1;
        }
        if (uVar5 != 0) goto LAB_00021890;
        uVar5 = puVar7[0x28];
        if ((int)(uVar5 << 0x1e) < 0) {
          local_30 = puVar7[0x2a];
          local_2c = puVar7[0x2b];
          iVar3 = nla_put_64bit(param_1,1,8,&local_30,5);
          if (iVar3 != 0) goto LAB_00021890;
          uVar5 = puVar7[0x28];
        }
        if ((int)(uVar5 << 0x1d) < 0) {
          local_30 = puVar7[0x2c];
          local_2c = puVar7[0x2d];
          iVar3 = nla_put_64bit(param_1,2,8,&local_30,5);
          if (iVar3 != 0) goto LAB_00021890;
          uVar5 = puVar7[0x28];
        }
        if ((int)(uVar5 << 0x1c) < 0) {
          local_30 = puVar7[0x2e];
          local_2c = puVar7[0x2f];
          iVar3 = nla_put_64bit(param_1,3,8,&local_30,5);
          if (iVar3 != 0) goto LAB_00021890;
          uVar5 = puVar7[0x28];
        }
        if ((int)(uVar5 << 0x1b) < 0) {
          local_30 = puVar7[0x30];
          local_2c = puVar7[0x31];
          iVar3 = nla_put_64bit(param_1,4,8,&local_30,5);
          if (iVar3 != 0) goto LAB_00021890;
        }
        *psVar9 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar9;
      }
      iVar2 = iVar2 + 1;
      puVar7 = puVar7 + 10;
    } while (iVar2 != 0x12);
    *psVar6 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar6;
  }
  *psVar8 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar8;
  if ((param_9[0x19] == 0) ||
     (iVar2 = nla_put(param_1,0x2a,param_9[0x19],param_9[0x18]), iVar2 == 0)) {
    *(int *)(iVar1 + -0x14) = *(int *)(param_1 + 0x9c) - (iVar1 + -0x14);
    return 0;
  }
LAB_00021890:
  uVar5 = iVar1 - 0x14;
  if (uVar5 != 0) {
    uVar4 = *(uint *)(param_1 + 0xa8);
    if (uVar5 < uVar4) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      uVar4 = *(uint *)(param_1 + 0xa8);
    }
    skb_trim(param_1,uVar5 - uVar4);
  }
  return 0xffffffa6;
}



/* FUNCTION cfg80211_new_sta @ 000220cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfg80211_new_sta(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = **(int **)(param_1 + 0x1cc);
  if (iVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x22172);
    (*pcVar1)();
  }
  iVar3 = __alloc_skb(0xf40,param_4,0,0xffffffff);
  if (iVar3 != 0) {
    iVar4 = FUN_00021850(iVar3,0x13,0,0,0,iVar4 + -0x140,param_1,param_2,param_3);
    uVar2 = ___netdev_alloc_skb;
    if (iVar4 < 0) {
      kfree_skb(iVar3);
    }
    else if (DAT_0003540c < 4) {
      if (_LANCHOR1 == '\0') {
        _LANCHOR1 = '\x01';
        warn_slowpath_null("include/net/genetlink.h",0x126);
      }
    }
    else {
      iVar4 = DAT_00035410 + 3;
      *(int *)(iVar3 + 0x28) = iVar4;
      netlink_broadcast(uVar2,iVar3,0,iVar4,param_4);
    }
  }
  return;
}



/* FUNCTION cfg80211_del_sta_sinfo @ 0002217c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfg80211_del_sta_sinfo(int param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_368 [840];
  
  iVar4 = **(int **)(param_1 + 0x1cc);
  if (iVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2223a);
    (*pcVar1)();
  }
  if (param_3 == (undefined1 *)0x0) {
    param_3 = auStack_368;
  }
  memset(auStack_368,0,0x348);
  iVar3 = __alloc_skb(0xf40,param_4,0,0xffffffff);
  if (iVar3 != 0) {
    iVar4 = FUN_00021850(iVar3,0x14,0,0,0,iVar4 + -0x140,param_1,param_2,param_3);
    uVar2 = ___netdev_alloc_skb;
    if (iVar4 < 0) {
      kfree_skb(iVar3);
    }
    else if (DAT_0003540c < 4) {
      if (_LANCHOR1 == '\0') {
        _LANCHOR1 = '\x01';
        warn_slowpath_null("include/net/genetlink.h",0x126);
      }
    }
    else {
      iVar4 = DAT_00035410 + 3;
      *(int *)(iVar3 + 0x28) = iVar4;
      netlink_broadcast(uVar2,iVar3,0,iVar4,param_4);
    }
  }
  return;
}



/* FUNCTION nl80211_get_station @ 00022244 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_get_station(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 auStack_368 [844];
  
  piVar4 = (int *)param_2[6];
  uVar5 = param_2[7];
  __memzero(auStack_368,0x348);
  if (*(int *)(param_2[5] + 0x18) == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    iVar3 = *(int *)(param_2[5] + 0x18) + 4;
    if (*(code **)(*piVar4 + 0x44) == (code *)0x0) {
      uVar1 = 0xffffffa1;
    }
    else {
      uVar1 = (**(code **)(*piVar4 + 0x44))(piVar4 + 0x50,uVar5,iVar3,auStack_368);
      if (uVar1 == 0) {
        iVar2 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
        if (iVar2 == 0) {
          uVar1 = 0xfffffff4;
        }
        else {
          iVar3 = FUN_00021850(iVar2,0x13,param_2[1],*param_2,0,piVar4,uVar5,iVar3,auStack_368);
          if (-1 < iVar3) {
            uVar1 = netlink_unicast(___netdev_alloc_skb,iVar2,param_2[1],0x40);
            return uVar1 & (int)uVar1 >> 0x1f;
          }
          uVar1 = 0xffffff97;
          kfree_skb(iVar2);
        }
      }
    }
  }
  return uVar1;
}



/* FUNCTION FUN_000222fc @ 000222fc */

uint FUN_000222fc(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  ushort *puVar3;
  undefined1 auStack_1c [4];
  int local_18;
  int local_14;
  
  puVar3 = *(ushort **)(*(int *)(param_1 + 0x14) + 0x204);
  if (puVar3 == (ushort *)0x0) {
    return 0;
  }
  uVar2 = nla_parse(auStack_1c,2,puVar3 + 2,*puVar3 - 4,&DAT_0002dfd8);
  if (uVar2 == 0) {
    if (local_18 == 0) {
      bVar1 = *(byte *)(param_2 + 0x28);
    }
    else {
      bVar1 = *(byte *)(local_18 + 4);
      *(byte *)(param_2 + 0x28) = bVar1;
    }
    if ((bVar1 & 0xf0) == 0) {
      if (local_14 == 0) {
        bVar1 = *(byte *)(param_2 + 0x29);
      }
      else {
        bVar1 = *(byte *)(local_14 + 4);
        *(byte *)(param_2 + 0x29) = bVar1;
      }
      if ((bVar1 & 0xfc) == 0) {
        *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) | 1;
        return bVar1 & 0xfffffffc;
      }
    }
    uVar2 = 0xffffffea;
  }
  return uVar2;
}



/* FUNCTION nl80211_set_station @ 00022364 */

uint nl80211_set_station(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined2 *local_68;
  uint local_64;
  uint local_58;
  uint local_54;
  undefined2 local_50;
  ushort local_4e;
  char local_4c;
  byte local_4b;
  byte local_4a;
  int local_48;
  int local_44;
  int local_3c;
  undefined2 local_38;
  undefined2 *local_34;
  char local_30;
  uint local_1c;
  
  piVar4 = *(int **)(param_2 + 0x18);
  iVar5 = *(int *)(param_2 + 0x1c);
  __memzero(&local_68,0x50);
  if (*(int *)(*piVar4 + 0x40) == 0) {
    return 0xffffffa1;
  }
  iVar3 = *(int *)(param_2 + 0x14);
  if (*(int *)(iVar3 + 0x40) != 0) {
    local_50 = *(undefined2 *)(*(int *)(iVar3 + 0x40) + 4);
  }
  local_54 = 0xffffffff;
  if (*(int *)(iVar3 + 0x48) != 0) {
    local_54 = (uint)*(ushort *)(*(int *)(iVar3 + 0x48) + 4);
  }
  if (*(int *)(iVar3 + 0x390) == 0) {
    local_1c = 0xffffffff;
  }
  else {
    local_1c = (uint)*(byte *)(*(int *)(iVar3 + 0x390) + 4);
    if (1 < local_1c) {
      return 0xffffffea;
    }
  }
  iVar6 = *(int *)(iVar3 + 0x18);
  if (iVar6 == 0) {
    return 0xffffffea;
  }
  puVar2 = *(undefined2 **)(iVar3 + 0x4c);
  if (puVar2 != (undefined2 *)0x0) {
    local_68 = puVar2 + 2;
    local_4c = (char)*puVar2 + -4;
  }
  if (*(int *)(iVar3 + 0x2ac) != 0) {
    local_38 = *(undefined2 *)(*(int *)(iVar3 + 0x2ac) + 4);
    local_58 = local_58 | 2;
  }
  puVar2 = *(undefined2 **)(iVar3 + 0x2b0);
  if (puVar2 != (undefined2 *)0x0) {
    local_34 = puVar2 + 2;
    local_30 = (char)*puVar2 + -4;
  }
  iVar3 = FUN_0001e3c8(param_2,*(undefined4 *)(*(int *)(iVar5 + 0x1cc) + 4),&local_68);
  if (iVar3 != 0) {
    return 0xffffffea;
  }
  iVar3 = *(int *)(param_2 + 0x14);
  if ((*(int *)(iVar3 + 100) != 0) &&
     (local_4b = *(byte *)(*(int *)(iVar3 + 100) + 4), 2 < local_4b)) {
    return 0xffffffea;
  }
  if (*(int *)(iVar3 + 0x1d0) != 0) {
    local_4a = *(byte *)(*(int *)(iVar3 + 0x1d0) + 4);
    if (6 < local_4a) {
      return 0xffffffea;
    }
    if ((*(int *)(iVar3 + 0x3b4) != 0) &&
       (local_4e = *(ushort *)(*(int *)(iVar3 + 0x3b4) + 4), 0x7d7 < local_4e)) {
      return 0xffffffea;
    }
    local_58 = local_58 | 4;
  }
  if ((*(int *)(iVar3 + 0x290) != 0) &&
     (local_3c = *(int *)(*(int *)(iVar3 + 0x290) + 4), 2 < local_3c - 1U)) {
    return 0xffffffea;
  }
  if (*(int *)(iVar3 + 0x2d4) != 0) {
    local_50 = *(undefined2 *)(*(int *)(iVar3 + 0x2d4) + 4);
  }
  if (*(int *)(iVar3 + 0x7c) != 0) {
    local_48 = *(int *)(iVar3 + 0x7c) + 4;
  }
  if (*(int *)(iVar3 + 0x274) != 0) {
    local_44 = *(int *)(iVar3 + 0x274) + 4;
  }
  uVar1 = FUN_00017d5c(param_2,&local_68);
  if (uVar1 != 0) {
    return uVar1;
  }
  uVar1 = FUN_000222fc(param_2,&local_68);
  if (uVar1 != 0) {
    return uVar1;
  }
  local_64 = FUN_000215a0(param_2,piVar4);
  if (0xfffff000 < local_64) {
    return local_64;
  }
  uVar1 = *(uint *)(*(int *)(iVar5 + 0x1cc) + 4);
  if (uVar1 < 5) {
    if (uVar1 == 0) goto LAB_0002249c;
  }
  else if (2 < uVar1 - 7) {
LAB_0002249c:
    uVar1 = 0xffffffa1;
    goto LAB_000224a0;
  }
  uVar1 = (**(code **)(*piVar4 + 0x40))(piVar4 + 0x50,iVar5,iVar6 + 4,&local_68);
LAB_000224a0:
  if (local_64 == 0) {
    return uVar1;
  }
  disableIRQinterrupts();
  **(int **)(local_64 + 0x29c) = **(int **)(local_64 + 0x29c) + -1;
  return uVar1;
}



/* FUNCTION nl80211_new_station @ 000224e8 */

uint nl80211_new_station(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined2 *local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  short local_50;
  char local_4c;
  byte local_4b;
  int local_48;
  int local_44;
  undefined2 local_38;
  undefined2 *local_34;
  char local_30;
  undefined1 local_1f;
  undefined1 local_1e;
  uint local_1c;
  
  piVar8 = *(int **)(param_2 + 0x18);
  iVar10 = *(int *)(param_2 + 0x1c);
  __memzero(&local_68,0x50);
  if (*(int *)(*piVar8 + 0x38) == 0) goto switchD_000225f2_caseD_5;
  iVar7 = *(int *)(param_2 + 0x14);
  iVar9 = *(int *)(iVar7 + 0x18);
  if (iVar9 == 0) {
    return 0xffffffea;
  }
  if (*(int *)(iVar7 + 0x48) == 0) {
    return 0xffffffea;
  }
  puVar5 = *(undefined2 **)(iVar7 + 0x4c);
  if (puVar5 == (undefined2 *)0x0) {
    return 0xffffffea;
  }
  if ((*(int *)(iVar7 + 0x40) == 0) && (*(int *)(iVar7 + 0x2d4) == 0)) {
    return 0xffffffea;
  }
  local_68 = puVar5 + 2;
  local_4c = (char)*puVar5 + -4;
  local_54 = (uint)*(ushort *)(*(int *)(iVar7 + 0x48) + 4);
  if (*(int *)(iVar7 + 0x390) == 0) {
    local_1c = (uint)(*(int *)(*(int *)(iVar10 + 0x1cc) + 4) == 9);
    iVar6 = *(int *)(iVar7 + 0x2d4);
  }
  else {
    local_1c = (uint)*(byte *)(*(int *)(iVar7 + 0x390) + 4);
    if (1 < local_1c) {
      return 0xffffffea;
    }
    iVar6 = *(int *)(iVar7 + 0x2d4);
  }
  if (iVar6 == 0) {
    iVar6 = *(int *)(iVar7 + 0x40);
  }
  local_50 = *(short *)(iVar6 + 4);
  if (0x7d6 < (ushort)(local_50 - 1U)) {
    return 0xffffffea;
  }
  if (*(int *)(iVar7 + 0x2ac) != 0) {
    local_38 = *(undefined2 *)(*(int *)(iVar7 + 0x2ac) + 4);
    local_58 = local_58 | 2;
  }
  puVar5 = *(undefined2 **)(iVar7 + 0x2b0);
  if (puVar5 != (undefined2 *)0x0) {
    local_34 = puVar5 + 2;
    local_30 = (char)*puVar5 + -4;
  }
  if (*(int *)(iVar7 + 0x7c) != 0) {
    local_48 = *(int *)(iVar7 + 0x7c) + 4;
  }
  if (*(int *)(iVar7 + 0x274) != 0) {
    local_44 = *(int *)(iVar7 + 0x274) + 4;
  }
  if (*(int *)(iVar7 + 0x308) != 0) {
    local_1e = 1;
    local_1f = *(undefined1 *)(*(int *)(iVar7 + 0x308) + 4);
  }
  if ((*(int *)(iVar7 + 100) != 0) &&
     (local_4b = *(byte *)(*(int *)(iVar7 + 100) + 4), 2 < local_4b)) {
    return 0xffffffea;
  }
  uVar4 = FUN_00017d5c(param_2,&local_68);
  if (uVar4 != 0) {
    return uVar4;
  }
  uVar4 = FUN_000222fc(param_2,&local_68);
  if (uVar4 != 0) {
    return uVar4;
  }
  iVar7 = FUN_0001e3c8(param_2,*(undefined4 *)(*(int *)(iVar10 + 0x1cc) + 4),&local_68);
  if (iVar7 != 0) {
    return 0xffffffea;
  }
  if ((local_5c & 8) != 0) {
    iVar7 = local_48;
    iVar6 = local_44;
    switch(*(undefined4 *)(*(int *)(iVar10 + 0x1cc) + 4)) {
    case 2:
    case 8:
      goto switchD_000225f2_caseD_2;
    case 3:
    case 4:
    case 9:
      iVar2 = local_48;
      iVar3 = local_44;
      if (-1 < piVar8[0x59] << 0x11) goto switchD_000225f2_caseD_3;
      goto LAB_000226d0;
    case 7:
      goto switchD_000225f2_caseD_7;
    }
    goto switchD_000225f2_caseD_5;
  }
  local_48 = 0;
  local_44 = 0;
  iVar2 = 0;
  iVar7 = 0;
  iVar3 = 0;
  iVar6 = 0;
  switch(*(undefined4 *)(*(int *)(iVar10 + 0x1cc) + 4)) {
  case 2:
  case 8:
switchD_000225f2_caseD_2:
    local_44 = iVar6;
    local_48 = iVar7;
    local_58 = local_58 & 0xfffffffe;
    if (((local_60 & 0xa0) != 0) || (-1 < (int)(local_5c << 0x19))) {
      return 0xffffffea;
    }
    if ((piVar8[0x59] & 0x18000U) == 0x18000) {
      local_60 = local_60 & 0xfffffffd;
      goto LAB_0002266a;
    }
  default:
switchD_000225f2_caseD_5:
    uVar4 = 0xffffffa1;
    break;
  case 3:
  case 4:
  case 9:
switchD_000225f2_caseD_3:
    local_44 = iVar3;
    local_48 = iVar2;
    local_58 = local_58 & 0xfffffffe;
LAB_000226d0:
    if ((int)(local_5c << 0x19) < 0) {
      return 0xffffffea;
    }
    if (*(int *)(*(int *)(param_2 + 0x14) + 0x2d4) != 0) {
      return 0xffffffea;
    }
    uVar4 = local_60 & 0xffffffbf;
    if (piVar8[0x5b] << 0x10 < 0) {
      uVar1 = local_60 & 0xa0;
      local_60 = uVar4;
      if (uVar1 == 0) goto LAB_000226f4;
    }
    else {
      if ((local_60 & 0xa0) != 0) {
        return 0xffffffea;
      }
LAB_000226f4:
      local_5c = local_5c | 0xa0;
      local_60 = uVar4 | 0xa0;
    }
    local_64 = FUN_000215a0(param_2,piVar8);
    if (0xfffff000 < local_64) {
      return local_64;
    }
    goto LAB_0002266a;
  case 7:
switchD_000225f2_caseD_7:
    local_58 = local_58 & 0xfffffffe;
    if ((local_5c & 0x40) != 0 || (local_60 & 0x80) != 0) {
      return 0xffffffea;
    }
    if (*(int *)(*(int *)(param_2 + 0x14) + 0x2d4) != 0) {
      return 0xffffffea;
    }
LAB_0002266a:
    uVar4 = (**(code **)(*piVar8 + 0x38))(piVar8 + 0x50,iVar10,iVar9 + 4,&local_68);
    if (local_64 != 0) {
      disableIRQinterrupts();
      **(int **)(local_64 + 0x29c) = **(int **)(local_64 + 0x29c) + -1;
      return uVar4;
    }
  }
  return uVar4;
}



/* FUNCTION cfg80211_ready_on_channel @ 00022720 */

void cfg80211_ready_on_channel
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  if (*param_1 == 0) {
    func_0x0002271c();
    return;
  }
  FUN_0001a040(0x37,*param_1 + -0x140,param_1,param_4,param_3,param_4,param_5,param_6,param_7);
  return;
}



/* FUNCTION cfg80211_remain_on_channel_expired @ 00022750 */

void cfg80211_remain_on_channel_expired
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  if (*param_1 == 0) {
    func_0x0002271c();
    return;
  }
  FUN_0001a040(0x38,*param_1 + -0x140,param_1,param_4,param_3,param_4,param_5,0,param_6);
  return;
}



/* FUNCTION __cfg80211_alloc_reply_skb @ 00022780 */

undefined4
__cfg80211_alloc_reply_skb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    uVar1 = func_0x0002271c();
    return uVar1;
  }
  puVar2 = *(undefined4 **)(param_1 + -0x84);
  if (puVar2 == (undefined4 *)0x0) {
    warn_slowpath_null("net/wireless/nl80211.c",0x2d59);
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_000186c8(param_1 + -0x140,0,param_4,puVar2[1],*puVar2,param_2,param_3,0,0x24000c0);
  }
  return uVar1;
}



/* FUNCTION nl80211_post_doit @ 000227d0 */

void nl80211_post_doit(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  char in_OV;
  bool bVar5;
  bool bVar6;
  byte in_Q;
  
  iVar2 = *(int *)(param_3 + 0x1c);
  uVar3 = (uint)*(byte *)(param_1 + 0x15);
  iVar1 = param_2;
  if (iVar2 != 0) {
    bVar4 = (*(byte *)(param_1 + 0x15) & 0x20) != 0;
    iVar1 = uVar3 << 0x1b;
    bVar6 = iVar1 == 0;
    bVar5 = false;
    if (iVar1 < 0) {
      iVar2 = *(int *)(iVar2 + 0x10);
      bVar5 = iVar2 < 0;
      bVar4 = true;
      in_OV = '\0';
      bVar6 = false;
      if (iVar2 == 0) goto joined_r0x00022812;
    }
    iVar1 = (uint)(byte)(bVar5 << 4 | bVar6 << 3 | bVar4 << 2 | in_OV << 1 | in_Q) << 0x1b;
    disableIRQinterrupts();
    **(int **)(iVar2 + 0x29c) = **(int **)(iVar2 + 0x29c) + -1;
    uVar3 = (uint)*(byte *)(param_1 + 0x15);
  }
joined_r0x00022812:
  if ((int)(uVar3 << 0x1d) < 0) {
    rtnl_unlock(param_1,iVar1,uVar3 << 0x1d,uVar3,param_4);
    uVar3 = (uint)*(byte *)(param_1 + 0x15);
  }
  if (((int)(uVar3 << 0x1a) < 0) && (**(int **)(param_2 + 0xa8) != 0x10)) {
    __memzero(*(int **)(param_2 + 0xa8) + 4);
    return;
  }
  return;
}



/* FUNCTION FUN_00022824 @ 00022824 */

int FUN_00022824(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  int iVar4;
  char cVar5;
  char cVar6;
  undefined1 auStack_1c [4];
  int local_18;
  int iStack_14;
  
  __memzero(param_2,0x20);
  param_2[5] = -1;
  param_2[6] = -1;
  iVar4 = *(int *)(param_1 + 0x14);
  if (*(int *)(iVar4 + 0x140) == 0) {
    if (*(int *)(iVar4 + 0x1c) != 0) {
      *param_2 = *(int *)(iVar4 + 0x1c) + 4;
      param_2[2] = **(ushort **)(*(int *)(param_1 + 0x14) + 0x1c) - 4;
      iVar4 = *(int *)(param_1 + 0x14);
    }
    if (*(int *)(iVar4 + 0x28) != 0) {
      param_2[1] = *(int *)(iVar4 + 0x28) + 4;
      param_2[3] = **(ushort **)(*(int *)(param_1 + 0x14) + 0x28) - 4;
      iVar4 = *(int *)(param_1 + 0x14);
    }
    if (*(int *)(iVar4 + 0x20) != 0) {
      param_2[5] = (uint)*(byte *)(*(int *)(iVar4 + 0x20) + 4);
      iVar4 = *(int *)(param_1 + 0x14);
    }
    if (*(int *)(iVar4 + 0x24) != 0) {
      param_2[4] = *(int *)(*(int *)(iVar4 + 0x24) + 4);
      iVar4 = *(int *)(param_1 + 0x14);
    }
    iVar4 = *(int *)(iVar4 + 0x2c);
    cVar5 = iVar4 != 0;
    *(char *)(param_2 + 7) = cVar5;
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0xa0);
    cVar6 = iVar1 != 0;
    *(char *)((int)param_2 + 0x1d) = cVar6;
    if (iVar4 != 0) {
      *(undefined2 *)((int)param_2 + 0x1e) = 0x101;
    }
    if (iVar1 != 0) {
      *(undefined1 *)((int)param_2 + 0x1f) = 1;
    }
    iVar4 = *(int *)(param_1 + 0x14);
    if (*(int *)(iVar4 + 0xdc) != 0) {
      uVar2 = *(uint *)(*(int *)(iVar4 + 0xdc) + 4);
      param_2[6] = uVar2;
      if (2 < uVar2) {
        return -0x16;
      }
      iVar4 = *(int *)(param_1 + 0x14);
    }
    puVar3 = *(ushort **)(iVar4 + 0x1b8);
    if (puVar3 != (ushort *)0x0) {
      iVar4 = nla_parse(auStack_1c,2,puVar3 + 2,*puVar3 - 4,&DAT_0002d984);
      if (iVar4 != 0) {
        return iVar4;
      }
      cVar5 = (char)param_2[7];
      cVar6 = *(char *)((int)param_2 + 0x1d);
      *(bool *)((int)param_2 + 0x1e) = local_18 != 0;
      *(bool *)((int)param_2 + 0x1f) = iStack_14 != 0;
    }
  }
  else {
    iVar4 = FUN_0001e2bc(*(int *)(iVar4 + 0x140),param_2);
    if (iVar4 != 0) {
      return iVar4;
    }
    cVar5 = (char)param_2[7];
    cVar6 = *(char *)((int)param_2 + 0x1d);
  }
  if (cVar5 == '\0') {
    if (cVar6 == '\0') {
      if (param_2[5] == 0xffffffff) {
        return 0;
      }
      if ((uint)param_2[5] < 6) {
        return 0;
      }
    }
    else if (((*(char *)((int)param_2 + 0x1e) == '\0') && (*(char *)((int)param_2 + 0x1f) != '\0'))
            && ((param_2[5] == -1 || (param_2[5] - 4U < 2)))) {
      return 0;
    }
  }
  else if (cVar6 == '\0') {
    if (param_2[5] == 0xffffffff) {
      return 0;
    }
    if ((uint)param_2[5] < 4) {
      return 0;
    }
  }
  return -0x16;
}



/* FUNCTION nl80211_del_key @ 00022950 */

int nl80211_del_key(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_38 [20];
  uint local_24;
  uint local_20;
  
  piVar5 = *(int **)(param_2 + 0x18);
  iVar4 = *(int *)(param_2 + 0x1c);
  iVar1 = FUN_00022824(param_2,auStack_38);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = *(int *)(*(int *)(param_2 + 0x14) + 0x18);
  if (iVar1 == 0) {
    iVar1 = 0;
    if (local_20 != 0xffffffff) goto LAB_00022978;
LAB_00022a36:
    iVar1 = 0;
    local_20 = 0;
  }
  else {
    iVar1 = iVar1 + 4;
    if (local_20 == 0xffffffff) {
      if (iVar1 == 0) goto LAB_00022a36;
      local_20 = 1;
    }
    else {
LAB_00022978:
      if (1 < local_20) {
        return -0x16;
      }
    }
  }
  if (*(int *)(*piVar5 + 0x20) == 0) {
    return -0x5f;
  }
  mutex_lock(*(int *)(iVar4 + 0x1cc) + 0x20);
  iVar2 = *(int *)(iVar4 + 0x1cc);
  switch(*(undefined4 *)(iVar2 + 4)) {
  case 0:
  case 5:
  case 6:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    if (local_20 == 0 && iVar1 != 0) {
      if ((piVar5[0x59] & 0x100U) == 0) {
        iVar1 = -2;
      }
      else {
        iVar1 = -0x16;
      }
    }
    else {
      iVar1 = -0x16;
    }
    goto LAB_000229ca;
  case 1:
  case 2:
  case 8:
    if (*(int *)(iVar2 + 0x8c) == 0) {
      if ((local_20 == 0) && (iVar1 != 0)) {
        if ((piVar5[0x59] & 0x100U) == 0) {
          iVar1 = -2;
        }
        else {
          iVar1 = -0x43;
        }
      }
      else {
        iVar1 = -0x43;
      }
      goto LAB_000229ca;
    }
  }
  uVar3 = local_20;
  if (iVar1 != 0 && local_20 == 0) {
    if (-1 < piVar5[0x59] << 0x17) {
      iVar1 = -2;
      goto LAB_000229ca;
    }
    uVar3 = 0;
  }
  iVar1 = (**(code **)(*piVar5 + 0x20))(piVar5 + 0x50,iVar4,local_24 & 0xff,uVar3 == 1,iVar1);
  iVar2 = *(int *)(iVar4 + 0x1cc);
  if (iVar1 == 0) {
    if (local_24 == (int)*(char *)(iVar2 + 0x248)) {
      *(undefined1 *)(iVar2 + 0x248) = 0xff;
      mutex_unlock(*(int *)(iVar4 + 0x1cc) + 0x20);
      return 0;
    }
    if (local_24 == (int)*(char *)(iVar2 + 0x249)) {
      *(undefined1 *)(iVar2 + 0x249) = 0xff;
      iVar2 = *(int *)(iVar4 + 0x1cc);
    }
  }
LAB_000229ca:
  mutex_unlock(iVar2 + 0x20);
  return iVar1;
}



/* FUNCTION nl80211_set_key @ 00022aa4 */

int nl80211_set_key(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_38 [20];
  uint local_24;
  char local_1c;
  char local_1b;
  char local_1a;
  char local_19;
  
  piVar4 = *(int **)(param_2 + 0x18);
  iVar3 = *(int *)(param_2 + 0x1c);
  iVar1 = FUN_00022824(param_2,auStack_38);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (((int)local_24 < 0) || ((local_1c == '\0' && (local_1b == '\0')))) {
    return -0x16;
  }
  mutex_lock(*(int *)(iVar3 + 0x1cc) + 0x20);
  if (local_1c == '\0') {
    if ((local_1a != '\0') || (local_19 == '\0')) {
      iVar1 = *(int *)(iVar3 + 0x1cc);
      iVar2 = -0x16;
      goto LAB_00022b08;
    }
    iVar1 = *(int *)(iVar3 + 0x1cc);
    if (*(code **)(*piVar4 + 0x28) == (code *)0x0) goto LAB_00022bc8;
    switch(*(undefined4 *)(iVar1 + 4)) {
    case 0:
    case 5:
    case 6:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
      goto switchD_00022af2_caseD_0;
    case 1:
    case 2:
    case 8:
      if (*(int *)(iVar1 + 0x8c) == 0) goto LAB_00022bd6;
    default:
      iVar2 = (**(code **)(*piVar4 + 0x28))(piVar4 + 0x50,iVar3,local_24 & 0xff);
      if (iVar2 == 0) {
        *(undefined1 *)(*(int *)(iVar3 + 0x1cc) + 0x249) = (undefined1)local_24;
      }
    }
  }
  else {
    iVar1 = *(int *)(iVar3 + 0x1cc);
    if (*(code **)(*piVar4 + 0x24) == (code *)0x0) {
LAB_00022bc8:
      iVar2 = -0x5f;
      goto LAB_00022b08;
    }
    switch(*(undefined4 *)(iVar1 + 4)) {
    case 0:
    case 5:
    case 6:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
switchD_00022af2_caseD_0:
      iVar2 = -0x16;
      goto LAB_00022b08;
    case 1:
    case 2:
    case 8:
      if (*(int *)(iVar1 + 0x8c) == 0) {
LAB_00022bd6:
        iVar2 = -0x43;
        goto LAB_00022b08;
      }
    default:
      iVar2 = (**(code **)(*piVar4 + 0x24))(piVar4 + 0x50,iVar3,local_24 & 0xff,local_1a,local_19);
      if (iVar2 == 0) {
        *(undefined1 *)(*(int *)(iVar3 + 0x1cc) + 0x248) = (undefined1)local_24;
      }
    }
  }
  iVar1 = *(int *)(iVar3 + 0x1cc);
LAB_00022b08:
  mutex_unlock(iVar1 + 0x20);
  return iVar2;
}



/* FUNCTION nl80211_new_key @ 00022be4 */

int nl80211_new_key(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_38 [5];
  uint local_24;
  uint local_20;
  
  piVar4 = *(int **)(param_2 + 0x18);
  iVar3 = *(int *)(param_2 + 0x1c);
  iVar1 = FUN_00022824(param_2,local_38);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (local_38[0] == 0) {
    return -0x16;
  }
  iVar1 = *(int *)(*(int *)(param_2 + 0x14) + 0x18);
  if (iVar1 == 0) {
    iVar1 = 0;
    if (local_20 != 0xffffffff) goto LAB_00022c14;
LAB_00022c9e:
    local_20 = 0;
    iVar1 = 0;
  }
  else {
    iVar1 = iVar1 + 4;
    if (local_20 == 0xffffffff) {
      if (iVar1 == 0) goto LAB_00022c9e;
      local_20 = 1;
    }
    else {
LAB_00022c14:
      if (1 < local_20) {
        return -0x16;
      }
    }
  }
  if (*(int *)(*piVar4 + 0x18) == 0) {
    return -0x5f;
  }
  iVar2 = cfg80211_validate_key_settings(piVar4,local_38,local_24,local_20 & 1,iVar1);
  if (iVar2 != 0) {
    return -0x16;
  }
  mutex_lock(*(int *)(iVar3 + 0x1cc) + 0x20);
  iVar2 = *(int *)(iVar3 + 0x1cc);
  switch(*(undefined4 *)(iVar2 + 4)) {
  case 0:
  case 5:
  case 6:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    iVar1 = -0x16;
    break;
  case 1:
  case 2:
  case 8:
    if (*(int *)(iVar2 + 0x8c) == 0) {
      iVar1 = -0x43;
      break;
    }
  default:
    iVar1 = (**(code **)(*piVar4 + 0x18))
                      (piVar4 + 0x50,iVar3,local_24 & 0xff,local_20 == 1,iVar1,local_38);
    iVar2 = *(int *)(iVar3 + 0x1cc);
  }
  mutex_unlock(iVar2 + 0x20);
  return iVar1;
}



/* FUNCTION nl80211_authenticate @ 00022cc4 */

int nl80211_authenticate(undefined4 param_1,int param_2)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  ushort *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int local_48 [2];
  int local_40;
  int local_38;
  int local_34;
  int local_30;
  
  iVar9 = *(int *)(param_2 + 0x14);
  piVar8 = *(int **)(param_2 + 0x18);
  iVar11 = *(int *)(param_2 + 0x1c);
  puVar2 = *(ushort **)(iVar9 + 0xa8);
  if (puVar2 != (ushort *)0x0) {
    puVar3 = puVar2 + 2;
    for (iVar6 = *puVar2 - 4; iVar6 != 0; iVar6 = (iVar6 + -2) - uVar7) {
      if (iVar6 < 2) {
        return -0x16;
      }
      uVar7 = (uint)*(byte *)((int)puVar3 + 1);
      puVar3 = (ushort *)((int)puVar3 + uVar7 + 2);
      if (iVar6 + -2 < (int)uVar7) {
        return -0x16;
      }
    }
  }
  if ((((*(int *)(iVar9 + 0x18) != 0) && (*(int *)(iVar9 + 0xd4) != 0)) &&
      (*(int *)(iVar9 + 0xd0) != 0)) && (*(int *)(iVar9 + 0x98) != 0)) {
    iVar9 = FUN_00022824(param_2,local_48);
    if (iVar9 != 0) {
      return iVar9;
    }
    if (local_34 < 0) {
      local_48[0] = 0;
      local_40 = 0;
    }
    else {
      if (1 < local_30 + 1U) {
        return -0x16;
      }
      if (local_48[0] == 0) {
        return -0x16;
      }
      if (local_40 == 0) {
        return -0x16;
      }
      if (local_38 == 0xfac01) {
        if (local_40 != 5) {
          return -0x16;
        }
      }
      else if (local_38 != 0xfac05 || local_40 != 0xd) {
        return -0x16;
      }
      if (3 < local_34) {
        return -0x16;
      }
      if (piVar8[0x66] < 1) {
        return -0x16;
      }
      iVar9 = 0;
      piVar5 = (int *)(piVar8[0x67] + -4);
      while( true ) {
        piVar5 = piVar5 + 1;
        iVar9 = iVar9 + 1;
        if (local_38 == *piVar5) break;
        if (iVar9 == piVar8[0x66]) {
          return -0x16;
        }
      }
    }
    if ((*(int *)(*piVar8 + 0x98) == 0) ||
       (iVar9 = *(int *)(*(int *)(iVar11 + 0x1cc) + 4), iVar9 != 2 && iVar9 != 8)) {
      return -0x5f;
    }
    iVar6 = *(int *)(*(int *)(param_2 + 0x14) + 0x18);
    iVar9 = FUN_0001e018(piVar8 + 0x50,*(undefined4 *)(*(int *)(param_2 + 0x14) + 0x98));
    if (iVar9 == 0) {
      return -0x16;
    }
    iVar4 = *(int *)(param_2 + 0x14);
    puVar2 = *(ushort **)(iVar4 + 0xa8);
    if (puVar2 == (ushort *)0x0) {
      puVar3 = (ushort *)0x0;
      iVar12 = 0;
    }
    else {
      puVar3 = puVar2 + 2;
      iVar12 = *puVar2 - 4;
    }
    uVar7 = *(uint *)(*(int *)(iVar4 + 0xd4) + 4);
    if (4 < uVar7) {
      return -0x16;
    }
    if (piVar8[0x5b] << 0x1a < 0) {
      if (uVar7 == 4) {
        puVar2 = *(ushort **)(iVar4 + 0x270);
        if (puVar2 == (ushort *)0x0) {
          return -0x16;
        }
        puVar10 = puVar2 + 2;
        iVar13 = *puVar2 - 4;
        if (iVar13 < 4) {
          return -0x16;
        }
        goto LAB_00022df8;
      }
    }
    else if (uVar7 == 4) {
      return -0x16;
    }
    if (*(int *)(iVar4 + 0x270) == 0) {
      puVar10 = (ushort *)0x0;
      iVar13 = 0;
LAB_00022df8:
      if (*(int *)(iVar4 + 0x17c) == 0) {
        puVar2 = *(ushort **)(iVar4 + 0xd0);
        uVar1 = *puVar2;
        mutex_lock(*(int *)(iVar11 + 0x1cc) + 0x20);
        iVar9 = cfg80211_mlme_auth(piVar8,iVar11,iVar9,uVar7,iVar6 + 4,puVar2 + 2,uVar1 - 4,puVar3,
                                   iVar12,local_48[0],local_40,local_34,puVar10,iVar13);
        mutex_unlock(*(int *)(iVar11 + 0x1cc) + 0x20);
        return iVar9;
      }
      return 0;
    }
  }
  return -0x16;
}



/* FUNCTION cfg80211_rx_unprot_mlme_mgmt @ 00022e98 */

void cfg80211_rx_unprot_mlme_mgmt(int param_1,ushort *param_2,uint param_3)

{
  undefined4 uVar1;
  
  if (**(int **)(param_1 + 0x1cc) == 0) {
    func_0x0002271c();
    return;
  }
  if (param_3 < 2) {
    warn_slowpath_null("net/wireless/nl80211.c",0x33da,param_3,param_3);
  }
  else {
    if ((*param_2 & 0xfc) == 0xc0) {
      uVar1 = 0x46;
    }
    else {
      uVar1 = 0x47;
    }
    FUN_0001bbfc(**(int **)(param_1 + 0x1cc) + -0x140,param_1,param_2,param_3,uVar1,0x2080020,
                 0xffffffff);
  }
  return;
}



/* FUNCTION cfg80211_gtk_rekey_notify @ 00022ef4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfg80211_gtk_rekey_notify(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  short *psVar7;
  undefined4 local_2c [2];
  
  iVar6 = **(int **)(param_1 + 0x1cc);
  if (iVar6 == 0) {
    func_0x0002271c();
    return;
  }
  iVar2 = __alloc_skb(0xf40,param_4,0,0xffffffff);
  if (iVar2 != 0) {
    iVar3 = genlmsg_put(iVar2,0,0,&_LANCHOR0,0,0x4f);
    if (iVar3 != 0) {
      local_2c[0] = *(undefined4 *)(iVar6 + -0x108);
      iVar6 = nla_put(iVar2,1,4,local_2c);
      if (iVar6 == 0) {
        local_2c[0] = *(undefined4 *)(param_1 + 0xc0);
        iVar6 = nla_put(iVar2,3,4,local_2c);
        if ((iVar6 == 0) && (iVar6 = nla_put(iVar2,6,6,param_2), iVar6 == 0)) {
          psVar7 = *(short **)(iVar2 + 0x9c);
          uVar5 = nla_put(iVar2,0x7a,0,0);
          uVar5 = uVar5 >> 0x1f;
          if (psVar7 == (short *)0x0) {
            uVar5 = 1;
          }
          if ((uVar5 == 0) && (iVar6 = nla_put(iVar2,3,8,param_3), iVar6 == 0)) {
            *psVar7 = (short)*(undefined4 *)(iVar2 + 0x9c) - (short)psVar7;
            *(int *)(iVar3 + -0x14) = *(int *)(iVar2 + 0x9c) - (iVar3 + -0x14);
            uVar1 = ___netdev_alloc_skb;
            if (3 < DAT_0003540c) {
              iVar6 = DAT_00035410 + 3;
              *(int *)(iVar2 + 0x28) = iVar6;
              netlink_broadcast(uVar1,iVar2,0,iVar6,param_4);
              return;
            }
            if (_LANCHOR1 == '\0') {
              _LANCHOR1 = 1;
              warn_slowpath_null("include/net/genetlink.h",0x126);
              return;
            }
            return;
          }
        }
      }
      uVar5 = iVar3 - 0x14;
      if (uVar5 != 0) {
        uVar4 = *(uint *)(iVar2 + 0xa8);
        if (uVar5 < uVar4) {
          warn_slowpath_null("include/net/netlink.h",0x216);
          uVar4 = *(uint *)(iVar2 + 0xa8);
        }
        skb_trim(iVar2,uVar5 - uVar4);
      }
    }
    kfree_skb(iVar2);
  }
  return;
}



/* FUNCTION cfg80211_pmksa_candidate_notify @ 00023040 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfg80211_pmksa_candidate_notify
               (int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  short *psVar6;
  int iVar7;
  undefined4 local_24;
  
  iVar7 = **(int **)(param_1 + 0x1cc);
  if (iVar7 == 0) {
    func_0x0002271c();
    return;
  }
  iVar2 = __alloc_skb(0xf40,param_5,0,0xffffffff);
  if (iVar2 != 0) {
    iVar3 = genlmsg_put(iVar2,0,0,&_LANCHOR0,0,0x50);
    if (iVar3 != 0) {
      local_24 = *(undefined4 *)(iVar7 + -0x108);
      iVar7 = nla_put(iVar2,1,4,&local_24);
      if (iVar7 == 0) {
        local_24 = *(undefined4 *)(param_1 + 0xc0);
        iVar7 = nla_put(iVar2,3,4,&local_24);
        if (iVar7 == 0) {
          psVar6 = *(short **)(iVar2 + 0x9c);
          uVar5 = nla_put(iVar2,0x86,0,0);
          uVar5 = uVar5 >> 0x1f;
          if (psVar6 == (short *)0x0) {
            uVar5 = 1;
          }
          if ((((uVar5 == 0) &&
               (local_24 = param_2, iVar7 = nla_put(iVar2,1,4,&local_24), iVar7 == 0)) &&
              (iVar7 = nla_put(iVar2,2,6,param_3), iVar7 == 0)) &&
             ((param_4 == 0 || (iVar7 = nla_put(iVar2,3,0,0), iVar7 == 0)))) {
            *psVar6 = (short)*(undefined4 *)(iVar2 + 0x9c) - (short)psVar6;
            *(int *)(iVar3 + -0x14) = *(int *)(iVar2 + 0x9c) - (iVar3 + -0x14);
            uVar1 = ___netdev_alloc_skb;
            if (3 < DAT_0003540c) {
              iVar7 = DAT_00035410 + 3;
              *(int *)(iVar2 + 0x28) = iVar7;
              netlink_broadcast(uVar1,iVar2,0,iVar7,param_5);
              return;
            }
            if (_LANCHOR1 == '\0') {
              _LANCHOR1 = 1;
              warn_slowpath_null("include/net/genetlink.h",0x126);
              return;
            }
            return;
          }
        }
      }
      uVar5 = iVar3 - 0x14;
      if (uVar5 != 0) {
        uVar4 = *(uint *)(iVar2 + 0xa8);
        if (uVar5 < uVar4) {
          warn_slowpath_null("include/net/netlink.h",0x216);
          uVar4 = *(uint *)(iVar2 + 0xa8);
        }
        skb_trim(iVar2,uVar5 - uVar4);
      }
    }
    kfree_skb(iVar2);
  }
  return;
}



/* FUNCTION nl80211_netlink_notify @ 000231b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 nl80211_netlink_notify(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *local_30;
  undefined4 local_2c;
  
  if (param_2 != 1) {
    return 0;
  }
  if (*(int *)(param_3 + 8) == 0x10) {
    local_30 = &cfg80211_rdev_list;
    if ((undefined4 **)cfg80211_rdev_list != &cfg80211_rdev_list) {
      local_2c = 0x2088020;
      puVar8 = cfg80211_rdev_list;
      do {
        iVar5 = puVar8[0x24];
        if ((((iVar5 != 0) && (*(int *)(param_3 + 4) != 0)) &&
            (*(int *)(param_3 + 4) == *(int *)(iVar5 + 0x54))) &&
           ((*(undefined4 *)(iVar5 + 0x54) = 0, *(int *)(puVar8[-1] + 0x11c) != 0 &&
            ((int)(puVar8[0x58] << 0x14) < 0)))) {
          queue_work_on(1,system_wq,puVar8 + 0x4b);
        }
        puVar4 = (undefined4 *)puVar8[0xd7];
        bVar1 = false;
joined_r0x0002321c:
        if (puVar8 + 0xd7 != puVar4) {
          do {
            puVar4 = puVar4 + -2;
            cfg80211_mlme_unregister_socket(puVar4,*(undefined4 *)(param_3 + 4));
            if (puVar4[0x33] == *(int *)(param_3 + 4)) {
              bVar1 = true;
            }
            else if (*(int *)(param_3 + 4) == puVar4[0x1a]) goto code_r0x0002324a;
            puVar4 = (undefined4 *)puVar4[2];
            if (puVar8 + 0xd7 == puVar4) break;
          } while( true );
        }
        *(int *)(((uint)&local_30 & 0xffffe000) + 4) =
             *(int *)(((uint)&local_30 & 0xffffe000) + 4) + 0x200;
        piVar7 = puVar8 + 0x13;
        piVar3 = (int *)*piVar7;
        if (piVar3 != piVar7) {
          piVar6 = (int *)*piVar3;
          while (piVar3[2] != *(int *)(param_3 + 4)) {
            if (piVar6 == piVar7) goto LAB_000232a8;
            piVar3 = piVar6;
            piVar6 = (int *)*piVar6;
          }
          piVar7 = (int *)piVar3[1];
          iVar5 = *piVar3;
          *(int **)(iVar5 + 4) = piVar7;
          *piVar7 = iVar5;
          *piVar3 = 0x100;
          piVar3[1] = 0x200;
          kfree();
        }
LAB_000232a8:
        __local_bh_enable_ip(0x232a8,0x200);
        if ((bVar1) &&
           (piVar7 = (int *)kmem_cache_alloc(_DAT_0003a210,local_2c), piVar7 != (int *)0x0)) {
          piVar7[2] = *(int *)(param_3 + 4);
          iVar5 = puVar8[0x45];
          *(int **)(iVar5 + 4) = piVar7;
          *piVar7 = iVar5;
          piVar7[1] = (int)(puVar8 + 0x45);
          puVar8[0x45] = piVar7;
          queue_work_on(1,system_wq,puVar8 + 0x47);
        }
        puVar8 = (undefined4 *)*puVar8;
        if (puVar8 == local_30) break;
      } while( true );
    }
    regulatory_netlink_notify(*(undefined4 *)(param_3 + 4));
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
code_r0x0002324a:
  queue_work_on(1,system_wq,puVar4 + 0x1b);
  puVar4 = (undefined4 *)puVar4[2];
  goto joined_r0x0002321c;
}



/* FUNCTION FUN_00023338 @ 00023338 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00023338(undefined4 param_1,ushort *param_2,undefined1 *param_3)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  void *__dest;
  uint uVar5;
  int iVar6;
  void *local_40 [2];
  size_t local_38;
  uint local_30;
  uint local_2c;
  char local_24;
  char local_23;
  char local_22;
  char local_21;
  
  iVar3 = kmem_cache_alloc(_flush_work,0x24080c0);
  if (iVar3 == 0) {
    iVar4 = -0xc;
  }
  else {
    uVar1 = *param_2;
    *(undefined4 *)(iVar3 + 0x84) = 0xffffffff;
    iVar6 = uVar1 - 4;
    if (3 < iVar6) {
      param_2 = param_2 + 2;
      bVar2 = false;
      do {
        if ((*param_2 < 4) || (iVar6 < (int)(uint)*param_2)) break;
        __memzero(local_40,0x20);
        local_2c = 0xffffffff;
        iVar4 = FUN_0001e2bc(param_2,local_40);
        if (iVar4 != 0) goto LAB_00023432;
        if ((local_40[0] == (void *)0x0) || (3 < local_2c)) goto LAB_0002342e;
        if (local_24 == '\0') {
          if (local_23 != '\0') goto LAB_0002342e;
        }
        else {
          if (((bVar2) || (*(uint *)(iVar3 + 0x84) = local_2c, local_22 == '\0')) ||
             (local_21 == '\0')) goto LAB_0002342e;
          bVar2 = true;
        }
        iVar4 = cfg80211_validate_key_settings(param_1,local_40,local_2c,0,0);
        if (iVar4 != 0) goto LAB_00023432;
        if ((local_30 & 0xfffffffb) != 0xfac01) goto LAB_0002342e;
        iVar4 = iVar3 + local_2c * 0x14;
        __dest = (void *)(local_2c * 0xd + iVar3 + 0x50);
        *(uint *)(iVar4 + 0x10) = local_30;
        *(size_t *)(iVar4 + 8) = local_38;
        *(void **)(iVar3 + local_2c * 0x14) = __dest;
        memcpy(__dest,local_40[0],local_38);
        if (param_3 != (undefined1 *)0x0) {
          *param_3 = 1;
        }
        uVar5 = *param_2 + 3 & 0xfffffffc;
        iVar6 = iVar6 - uVar5;
        param_2 = (ushort *)((int)param_2 + uVar5);
      } while (3 < iVar6);
      if (-1 < *(int *)(iVar3 + 0x84)) {
        return iVar3;
      }
    }
LAB_0002342e:
    iVar4 = -0x16;
LAB_00023432:
    kfree(iVar3);
  }
  return iVar4;
}



/* FUNCTION nl80211_join_ibss @ 00023458 */

uint nl80211_join_ibss(undefined4 param_1,int param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  char local_81;
  undefined2 *local_80;
  int local_7c;
  int *local_78;
  int local_74;
  undefined2 *local_68;
  char local_64;
  char local_63;
  undefined2 local_62;
  undefined1 auStack_60 [4];
  undefined1 local_5c;
  char local_5b;
  undefined1 local_5a;
  undefined1 local_59;
  undefined1 auStack_58 [12];
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined2 local_34;
  undefined4 local_32;
  undefined4 local_2e;
  undefined4 local_2a;
  undefined4 local_26;
  undefined4 local_22;
  undefined4 local_1e;
  undefined2 local_1a;
  
  piVar7 = *(int **)(param_2 + 0x18);
  iVar8 = *(int *)(param_2 + 0x1c);
  __memzero(&local_80,0x68);
  iVar9 = *(int *)(param_2 + 0x14);
  puVar1 = *(ushort **)(iVar9 + 0xa8);
  if (puVar1 != (ushort *)0x0) {
    puVar2 = puVar1 + 2;
    for (iVar6 = *puVar1 - 4; iVar6 != 0; iVar6 = (iVar6 + -2) - uVar4) {
      if (iVar6 < 2) {
        return 0xffffffea;
      }
      uVar4 = (uint)*(byte *)((int)puVar2 + 1);
      puVar2 = (ushort *)((int)puVar2 + uVar4 + 2);
      if (iVar6 + -2 < (int)uVar4) {
        return 0xffffffea;
      }
    }
  }
  if (*(short **)(iVar9 + 0xd0) == (short *)0x0) {
    return 0xffffffea;
  }
  if (**(short **)(iVar9 + 0xd0) == 4) {
    return 0xffffffea;
  }
  uVar4 = 100;
  local_62 = 100;
  if (*(int *)(iVar9 + 0x30) != 0) {
    uVar4 = *(uint *)(*(int *)(iVar9 + 0x30) + 4);
    local_62 = (undefined2)uVar4;
    uVar4 = uVar4 & 0xffff;
  }
  uVar4 = cfg80211_validate_beacon_int(piVar7,uVar4);
  if (uVar4 != 0) {
    return uVar4;
  }
  if ((*(int *)(*piVar7 + 0xb4) == 0) || (*(int *)(*(int *)(iVar8 + 0x1cc) + 4) != 1)) {
    return 0xffffffa1;
  }
  iVar6 = *(int *)(param_2 + 0x14);
  iVar9 = *(int *)(iVar6 + 0x18);
  if (iVar9 != 0) {
    local_7c = iVar9 + 4;
    if (*(int *)(iVar9 + 4) << 0x1f < 0) {
      return 0xffffffea;
    }
    if (*(short *)(iVar9 + 8) == 0 && *(int *)(iVar9 + 4) == 0) {
      return 0xffffffea;
    }
  }
  puVar5 = *(undefined2 **)(iVar6 + 0xa8);
  local_80 = *(undefined2 **)(iVar6 + 0xd0) + 2;
  local_64 = (char)**(undefined2 **)(iVar6 + 0xd0) + -4;
  if (puVar5 != (undefined2 *)0x0) {
    local_68 = puVar5 + 2;
    local_63 = (char)*puVar5 + -4;
  }
  uVar4 = FUN_0001e034(piVar7,param_2,&local_78);
  if (uVar4 != 0) {
    return uVar4;
  }
  iVar9 = cfg80211_reg_can_beacon(piVar7 + 0x50,&local_78,1);
  if (iVar9 == 0) {
    return 0xffffffea;
  }
  switch(local_74) {
  case 0:
  case 6:
  case 7:
    goto switchD_00023542_caseD_0;
  case 1:
  case 2:
    iVar9 = piVar7[0x5b] << 0x1e;
    break;
  case 3:
  case 4:
  case 5:
    if (-1 < piVar7[0x5b] << 0x1e) {
      return 0xffffffea;
    }
    iVar9 = (uint)*(byte *)(piVar7 + 0x5c) << 0x1f;
    break;
  default:
    goto LAB_00023498;
  }
  if (-1 < iVar9) {
LAB_00023498:
    return 0xffffffea;
  }
switchD_00023542_caseD_0:
  iVar9 = *(int *)(param_2 + 0x14);
  local_5c = *(int *)(iVar9 + 0xf0) != 0;
  puVar1 = *(ushort **)(iVar9 + 0x90);
  local_5b = *(int *)(iVar9 + 0x118) != 0;
  if (puVar1 != (ushort *)0x0) {
    uVar4 = ieee80211_get_ratemask(piVar7[*local_78 + 0x81],puVar1 + 2,*puVar1 - 4,auStack_60);
    if (uVar4 != 0) {
      return uVar4;
    }
    iVar9 = *(int *)(param_2 + 0x14);
  }
  iVar6 = *(int *)(iVar9 + 0x250);
  if (iVar6 == 0) {
    if (*(int *)(iVar9 + 0x7c) != 0) {
      return 0xffffffea;
    }
  }
  else {
    local_32 = *(undefined4 *)(iVar6 + 4);
    local_2e = *(undefined4 *)(iVar6 + 8);
    local_2a = *(undefined4 *)(iVar6 + 0xc);
    local_26 = *(undefined4 *)(iVar6 + 0x10);
    local_22 = *(undefined4 *)(iVar6 + 0x14);
    local_1e = *(undefined4 *)(iVar6 + 0x18);
    local_1a = *(undefined2 *)(iVar6 + 0x1c);
    iVar6 = *(int *)(iVar9 + 0x7c);
    if (iVar6 != 0) {
      local_4c = *(undefined4 *)(iVar6 + 4);
      uStack_48 = *(undefined4 *)(iVar6 + 8);
      uStack_40 = *(undefined4 *)(iVar6 + 0x10);
      uStack_44 = *(undefined4 *)(iVar6 + 0xc);
      local_3c = *(undefined4 *)(iVar6 + 0x14);
      uStack_38 = *(undefined4 *)(iVar6 + 0x18);
      local_34 = *(undefined2 *)(iVar6 + 0x1c);
    }
  }
  if (*(int *)(iVar9 + 0x1ac) != 0) {
    iVar9 = FUN_00017f20(piVar7,auStack_58,*(undefined4 *)(*(int *)(iVar9 + 0x1ac) + 4));
    if (iVar9 == 0) {
      return 0xffffffea;
    }
    iVar9 = *(int *)(param_2 + 0x14);
  }
  if (local_5b == '\0') {
    uVar4 = 0;
  }
  else {
    puVar1 = *(ushort **)(iVar9 + 0x144);
    uVar4 = 0;
    if (puVar1 != (ushort *)0x0) {
      local_81 = '\0';
      if ((((int)(*puVar1 - 4) < 4) || (puVar1[2] < 4)) ||
         ((int)(*puVar1 - 4) < (int)(uint)puVar1[2])) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_00023338(piVar7,puVar1,&local_81);
        if (0xfffff000 < uVar4) {
          return uVar4;
        }
        if ((local_74 != 0) && (local_81 != '\0')) {
          kzfree();
          return 0xffffffea;
        }
        iVar9 = *(int *)(param_2 + 0x14);
      }
    }
  }
  local_5a = *(int *)(iVar9 + 0x110) != 0;
  local_59 = *(int *)(iVar9 + 0x2fc) != 0;
  uVar3 = cfg80211_join_ibss(piVar7,iVar8,&local_80,uVar4);
  if (uVar3 == 0) {
    return 0;
  }
  kzfree(uVar4);
  return uVar3;
}



/* FUNCTION FUN_000236e0 @ 000236e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000236e0(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_24 [2];
  
  iVar2 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
  if (iVar2 != 0) {
    iVar3 = genlmsg_put(iVar2,0,0,&_LANCHOR0,0,param_3 & 0xff);
    if (iVar3 != 0) {
      local_24[0] = *(undefined4 *)(param_1 + 0xc0);
      iVar4 = nla_put(iVar2,3,4,local_24);
      if (((iVar4 == 0) && (iVar4 = FUN_0001cf28(iVar2,param_2), iVar4 == 0)) &&
         ((param_3 != 0x6e ||
          (local_24[0] = param_4, iVar4 = nla_put(iVar2,0xb7,4,local_24), iVar4 == 0)))) {
        *(int *)(iVar3 + -0x14) = *(int *)(iVar2 + 0x9c) - (iVar3 + -0x14);
        uVar1 = ___netdev_alloc_skb;
        if (3 < DAT_0003540c) {
          iVar3 = DAT_00035410 + 3;
          *(int *)(iVar2 + 0x28) = iVar3;
          netlink_broadcast(uVar1,iVar2,0,iVar3,0x24000c0);
          return;
        }
        if (_LANCHOR1 == '\0') {
          _LANCHOR1 = 1;
          warn_slowpath_null("include/net/genetlink.h",0x126);
          return;
        }
        return;
      }
      uVar6 = iVar3 - 0x14;
      if (uVar6 != 0) {
        uVar5 = *(uint *)(iVar2 + 0xa8);
        if (uVar6 < uVar5) {
          warn_slowpath_null("include/net/netlink.h",0x216);
          uVar5 = *(uint *)(iVar2 + 0xa8);
        }
        skb_trim(iVar2,uVar6 - uVar5);
      }
    }
    kfree_skb(iVar2);
  }
  return;
}



/* FUNCTION cfg80211_ch_switch_started_notify @ 000237f8 */

void cfg80211_ch_switch_started_notify(int param_1,undefined4 param_2)

{
  if (**(int **)(param_1 + 0x1cc) == 0) {
    func_0x0002271c();
    return;
  }
  FUN_000236e0(param_1,param_2,0x6e);
  return;
}



/* FUNCTION cfg80211_ch_switch_notify @ 00023810 */

void cfg80211_ch_switch_notify(int param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = *(int **)(param_1 + 0x1cc);
  if (*piVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x23858);
    (*pcVar1)();
  }
  iVar2 = param_2[1];
  iVar3 = param_2[2];
  iVar4 = param_2[3];
  piVar5[0x28] = *param_2;
  piVar5[0x29] = iVar2;
  piVar5[0x2a] = iVar3;
  piVar5[0x2b] = iVar4;
  iVar2 = param_2[1];
  iVar3 = param_2[2];
  iVar4 = param_2[3];
  piVar5[0x24] = *param_2;
  piVar5[0x25] = iVar2;
  piVar5[0x26] = iVar3;
  piVar5[0x27] = iVar4;
  if (piVar5[1] == 2) {
    if (piVar5[0x23] == 0) {
      warn_slowpath_null("net/wireless/nl80211.c",0x37bc);
    }
    else {
      *(int *)(piVar5[0x23] + 0x48) = *param_2;
    }
  }
  FUN_000236e0(param_1,param_2,0x58,0);
  return;
}



/* FUNCTION FUN_0002386c @ 0002386c */

undefined4
FUN_0002386c(int param_1,undefined4 param_2,undefined4 param_3,int param_4,byte param_5,int *param_6
            )

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  short *psVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint local_28;
  int iStack_24;
  
  if (*param_6 != 0) {
    param_5 = param_5 | 1;
  }
  if (param_5 == 0) {
    return 0;
  }
  uVar6 = 2;
  uVar7 = 0x33;
  iVar1 = genlmsg_put();
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  local_28 = *(uint *)(param_4 + 0xc0);
  iVar2 = nla_put(param_1,3,4,&local_28,uVar6,uVar7);
  if (iVar2 == 0) {
    psVar5 = *(short **)(param_1 + 0x9c);
    uVar4 = nla_put(param_1,0x54,0,0,uVar6,uVar7);
    uVar4 = uVar4 >> 0x1f;
    if (psVar5 == (short *)0x0) {
      uVar4 = 1;
    }
    if (uVar4 == 0) {
      if (*param_6 != 0) {
        local_28 = (uint)*(ushort *)(*param_6 + 4);
        iVar2 = nla_put(param_1,1,4,&local_28,uVar6,uVar7);
        if (iVar2 != 0) goto LAB_000238ba;
      }
      iVar2 = param_6[0xe];
      if (iVar2 << 0x1f < 0) {
        local_28 = CONCAT31(local_28._1_3_,(char)param_6[0xf]);
        iVar2 = nla_put(param_1,2,1,&local_28,uVar6,uVar7);
        if (iVar2 != 0) goto LAB_000238ba;
        iVar2 = param_6[0xe];
      }
      if (iVar2 << 0x1e < 0) {
        iVar2 = nla_put(param_1,3,0);
        if (iVar2 != 0) goto LAB_000238ba;
        iVar2 = param_6[0xe];
      }
      if (iVar2 << 0x1d < 0) {
        local_28 = param_6[2];
        iStack_24 = param_6[3];
        iVar2 = nla_put_64bit(param_1,4,8,&local_28,10);
        if (iVar2 != 0) goto LAB_000238ba;
        iVar2 = param_6[0xe];
      }
      if (iVar2 << 0x1c < 0) {
        local_28 = param_6[4];
        iStack_24 = param_6[5];
        iVar2 = nla_put_64bit(param_1,5,8,&local_28,10);
        if (iVar2 != 0) goto LAB_000238ba;
        iVar2 = param_6[0xe];
      }
      if (iVar2 << 0x1b < 0) {
        local_28 = param_6[6];
        iStack_24 = param_6[7];
        iVar2 = nla_put_64bit(param_1,6,8,&local_28,10);
        if (iVar2 != 0) goto LAB_000238ba;
        iVar2 = param_6[0xe];
      }
      if (iVar2 << 0x1a < 0) {
        local_28 = param_6[8];
        iStack_24 = param_6[9];
        iVar2 = nla_put_64bit(param_1,7,8,&local_28,10);
        if (iVar2 != 0) goto LAB_000238ba;
        iVar2 = param_6[0xe];
      }
      if (iVar2 << 0x19 < 0) {
        local_28 = param_6[10];
        iStack_24 = param_6[0xb];
        iVar2 = nla_put_64bit(param_1,8,8,&local_28,10);
        if (iVar2 != 0) goto LAB_000238ba;
        iVar2 = param_6[0xe];
      }
      if (iVar2 << 0x18 < 0) {
        local_28 = param_6[0xc];
        iStack_24 = param_6[0xd];
        iVar2 = nla_put_64bit(param_1,9,8,&local_28,10);
        if (iVar2 != 0) goto LAB_000238ba;
      }
      *psVar5 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar5;
      *(int *)(iVar1 + -0x14) = *(int *)(param_1 + 0x9c) - (iVar1 + -0x14);
      return 0;
    }
  }
LAB_000238ba:
  uVar4 = iVar1 - 0x14;
  if (uVar4 != 0) {
    uVar3 = *(uint *)(param_1 + 0xa8);
    if (uVar4 < uVar3) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      uVar3 = *(uint *)(param_1 + 0xa8);
    }
    skb_trim(param_1,uVar4 - uVar3);
  }
  return 0xffffffa6;
}



/* FUNCTION FUN_00023a74 @ 00023a74 */

undefined4 FUN_00023a74(int param_1,int param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_1c [2];
  
  iVar1 = genlmsg_put(param_1,0,0,&_LANCHOR0,0,param_4);
  if (iVar1 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    local_1c[0] = *(undefined4 *)(param_2 + 0x38);
    iVar2 = nla_put(param_1,1,4,local_1c);
    if (iVar2 == 0) {
      local_1c[0] = *(undefined4 *)(param_3 + 0xc0);
      iVar2 = nla_put(param_1,3,4,local_1c);
      if (iVar2 == 0) {
        *(int *)(iVar1 + -0x14) = *(int *)(param_1 + 0x9c) - (iVar1 + -0x14);
        return 0;
      }
    }
    uVar5 = iVar1 - 0x14;
    if (uVar5 != 0) {
      uVar4 = *(uint *)(param_1 + 0xa8);
      if (uVar5 < uVar4) {
        warn_slowpath_null("include/net/netlink.h",0x216);
        uVar4 = *(uint *)(param_1 + 0xa8);
      }
      skb_trim(param_1,uVar5 - uVar4);
    }
    uVar3 = 0xffffffa6;
  }
  return uVar3;
}



/* FUNCTION FUN_00023b10 @ 00023b10 */

undefined4 FUN_00023b10(int param_1,int param_2,int *param_3,undefined1 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  short *psVar10;
  uint local_30;
  int local_2c;
  
  iVar2 = genlmsg_put(param_1,0,0,&_LANCHOR0,0,param_4);
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  local_30 = *(uint *)(param_2 + 0x38);
  iVar3 = nla_put(param_1,1,4,&local_30);
  if (iVar3 == 0) {
    if (param_3[4] != 0) {
      local_30 = *(uint *)(param_3[4] + 0xc0);
      iVar3 = nla_put(param_1,3,4,&local_30);
      if (iVar3 != 0) goto LAB_00023c04;
    }
    if (*param_3 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0x23c24);
      (*pcVar1)();
    }
    local_2c = *(undefined4 *)(*param_3 + -0x108);
    local_30 = param_3[5];
    iVar3 = nla_put_64bit(param_1,0x99,8,&local_30,0xe5);
    if (iVar3 == 0) {
      piVar7 = *(int **)(param_2 + 0x8c);
      if (piVar7 == (int *)0x0) {
        warn_slowpath_null("net/wireless/nl80211.c",0x3279);
      }
      else {
        psVar10 = *(short **)(param_1 + 0x9c);
        uVar4 = nla_put(param_1,0x2d,0,0);
        uVar4 = uVar4 >> 0x1f;
        if (psVar10 == (short *)0x0) {
          uVar4 = 1;
        }
        if (uVar4 == 0) {
          if (0 < piVar7[1]) {
            iVar3 = 0;
            iVar8 = 0;
            do {
              iVar5 = nla_put(param_1,iVar3,*(undefined1 *)(*piVar7 + iVar8 + 0x20));
              if (iVar5 != 0) goto LAB_00023bee;
              iVar3 = iVar3 + 1;
              iVar8 = iVar8 + 0x21;
            } while (iVar3 < piVar7[1]);
          }
          *psVar10 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar10;
          psVar10 = *(short **)(param_1 + 0x9c);
          uVar4 = nla_put(param_1,0x2c,0);
          uVar4 = uVar4 >> 0x1f;
          if (psVar10 == (short *)0x0) {
            uVar4 = 1;
          }
          if (uVar4 == 0) {
            piVar9 = piVar7 + 0x18;
            uVar4 = 0;
            if (piVar7[2] != 0) {
              do {
                piVar9 = piVar9 + 1;
                local_30 = (uint)*(ushort *)(*piVar9 + 4);
                iVar3 = nla_put(param_1,uVar4,4,&local_30);
                if (iVar3 != 0) goto LAB_00023bee;
                uVar4 = uVar4 + 1;
              } while (uVar4 < (uint)piVar7[2]);
            }
            *psVar10 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar10;
            if (((piVar7[4] == 0) || (iVar3 = nla_put(param_1,0x2a,piVar7[5]), iVar3 == 0)) &&
               ((local_30 = piVar7[7], local_30 == 0 ||
                (iVar3 = nla_put(param_1,0x9e,4,&local_30), iVar3 == 0)))) {
              local_30 = piVar7[0x14];
              local_2c = piVar7[0x15];
              if ((local_30 != 0 || local_2c != 0) &&
                 (iVar3 = nla_put_64bit(param_1,0xe9,8,&local_30,0x10), iVar3 == 0)) {
                nla_put(param_1,0xea,6,piVar7 + 0x16);
              }
            }
          }
        }
      }
LAB_00023bee:
      *(int *)(iVar2 + -0x14) = *(int *)(param_1 + 0x9c) - (iVar2 + -0x14);
      return 0;
    }
  }
LAB_00023c04:
  uVar4 = iVar2 - 0x14;
  if (uVar4 != 0) {
    uVar6 = *(uint *)(param_1 + 0xa8);
    if (uVar4 < uVar6) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      uVar6 = *(uint *)(param_1 + 0xa8);
    }
    skb_trim(param_1,uVar4 - uVar6);
  }
  return 0xffffffa6;
}



/* FUNCTION FUN_00023d20 @ 00023d20 */

undefined4 FUN_00023d20(int param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 local_1c;
  
  iVar1 = genlmsg_put(param_1,*(undefined4 *)(*param_2 + 0x24),param_3,&_LANCHOR0,2,0x1f);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  iVar3 = param_2[9];
  if ((param_2[8] != 0) && (param_2[8] != iVar3)) {
    *(ushort *)((iVar1 - DAT_000353cc) + -0xe) = *(ushort *)((iVar1 - DAT_000353cc) + -0xe) | 0x10;
    iVar3 = param_2[9];
  }
  param_2[8] = iVar3;
  iVar3 = FUN_00021444(param_5,param_1);
  if (iVar3 == 0) {
    if (param_4 == 0) {
      iVar3 = reg_last_request_cell_base();
      if (iVar3 != 0) {
        local_1c = 1;
        iVar3 = nla_put(param_1,0x9a,4,&local_1c);
joined_r0x00023db4:
        if (iVar3 != 0) goto LAB_00023db6;
      }
    }
    else {
      local_1c = get_wiphy_idx(param_4);
      iVar3 = nla_put(param_1,1,4,&local_1c);
      if (iVar3 != 0) goto LAB_00023db6;
      if (*(int *)(param_4 + 0x28) << 0x18 < 0) {
        iVar3 = nla_put(param_1,0xd8,0,0);
        goto joined_r0x00023db4;
      }
    }
    *(int *)(iVar1 + -0x14) = *(int *)(param_1 + 0x9c) - (iVar1 + -0x14);
    uVar5 = 0;
  }
  else {
LAB_00023db6:
    uVar4 = iVar1 - 0x14;
    if (uVar4 != 0) {
      uVar2 = *(uint *)(param_1 + 0xa8);
      if (uVar4 < uVar2) {
        warn_slowpath_null("include/net/netlink.h",0x216);
        uVar2 = *(uint *)(param_1 + 0xa8);
      }
      skb_trim(param_1,uVar4 - uVar2);
      return 0xffffffa6;
    }
    uVar5 = 0xffffffa6;
  }
  return uVar5;
}



/* FUNCTION nl80211_get_reg_dump @ 00023e24 */

int nl80211_get_reg_dump(int param_1,int param_2)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  iVar5 = *(int *)(param_2 + 0x30);
  rtnl_lock();
  iVar2 = extraout_r1;
  if (iVar5 == 0 && cfg80211_regdomain != 0) {
    uVar6 = FUN_00023d20(param_1,param_2,*(undefined4 *)(*(int *)(param_2 + 4) + 8),0,
                         cfg80211_regdomain);
    iVar2 = (int)((ulonglong)uVar6 >> 0x20);
    iVar4 = (int)uVar6;
    if (iVar4 < 0) goto LAB_00023ea6;
  }
  iVar4 = 1;
  for (puVar3 = cfg80211_rdev_list; (undefined4 **)puVar3 != &cfg80211_rdev_list;
      puVar3 = (undefined4 *)*puVar3) {
    iVar1 = get_wiphy_regdom(puVar3 + 0x4f,iVar2);
    iVar2 = param_2;
    if (iVar1 != 0) {
      if (iVar5 < iVar4 + 1) {
        uVar6 = FUN_00023d20(param_1,param_2,*(undefined4 *)(*(int *)(param_2 + 4) + 8),
                             puVar3 + 0x4f,iVar1);
        iVar2 = (int)((ulonglong)uVar6 >> 0x20);
        if ((int)uVar6 < 0) break;
      }
      iVar4 = iVar4 + 1;
    }
  }
  *(int *)(param_2 + 0x30) = iVar4;
  iVar4 = *(int *)(param_1 + 0x54);
LAB_00023ea6:
  rtnl_unlock();
  return iVar4;
}



/* FUNCTION FUN_00023ecc @ 00023ecc */

undefined4 FUN_00023ecc(int param_1,int *param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_20 [4];
  int local_1c;
  
  iVar4 = DAT_000353fc;
  uVar5 = **(uint **)(param_1 + 4);
  if ((DAT_000353cc + 0x14U <= uVar5) &&
     (uVar2 = DAT_000353cc + 7U & 0xfffffffc,
     iVar3 = nla_parse(DAT_000353fc,DAT_000353e4,(int)*(uint **)(param_1 + 4) + uVar2 + 0x10,
                       (uVar5 - uVar2) + -0x10,&DAT_0002da90), iVar3 == 0)) {
    *(bool *)(param_2 + 7) = *(int *)(iVar4 + 0x2b8) != 0;
    if (*(int *)(iVar4 + 4) != 0) {
      *param_2 = *(int *)(*(int *)(iVar4 + 4) + 4);
      param_2[1] = 0;
    }
    if (*(int *)(iVar4 + 0x264) != 0) {
      nla_memcpy(auStack_20);
      *param_2 = local_1c;
      param_2[1] = 0;
    }
    if (*(int *)(iVar4 + 0xc) != 0) {
      iVar4 = __dev_get_by_index(&init_net,*(undefined4 *)(*(int *)(iVar4 + 0xc) + 4));
      if (iVar4 == 0) {
        return 0xffffffed;
      }
      if (*(int **)(iVar4 + 0x1cc) != (int *)0x0) {
        iVar4 = **(int **)(iVar4 + 0x1cc);
        if (iVar4 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0x23f6e);
          (*pcVar1)();
        }
        iVar4 = *(int *)(iVar4 + -0x108);
        *param_2 = iVar4;
        param_2[1] = iVar4 >> 0x1f;
        return 0;
      }
    }
  }
  return 0;
}



/* FUNCTION nl80211_dump_interface @ 00023f7c */

int nl80211_dump_interface(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int local_4c;
  int local_48 [3];
  int local_3c;
  int iStack_38;
  int local_34;
  int iStack_30;
  int local_2c;
  
  iVar2 = param_2[10];
  iVar6 = param_2[0xb];
  rtnl_lock();
  local_4c = param_2[0xc];
  if (local_4c == 0) {
    local_48[0] = -1;
    local_48[1] = 0xffffffff;
    local_48[2] = local_4c;
    local_3c = local_4c;
    iStack_38 = local_4c;
    local_34 = local_4c;
    iStack_30 = local_4c;
    local_2c = local_4c;
    iVar4 = FUN_00023ecc(param_2,local_48);
    if (iVar4 != 0) goto LAB_00023ff0;
    local_4c = local_48[0];
    if (local_48[0] < 0) {
      iVar4 = -1;
    }
    else {
      iVar4 = local_48[0] + 1;
    }
    param_2[0xc] = iVar4;
  }
  else if (local_4c < 1) {
    local_4c = -1;
  }
  else {
    local_4c = local_4c + -1;
  }
  puVar5 = cfg80211_rdev_list + -1;
  if ((undefined4 **)cfg80211_rdev_list == &cfg80211_rdev_list) {
    iVar7 = 0;
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    iVar7 = 0;
LAB_00023fd4:
    do {
      if (iVar2 <= iVar7) {
        if ((-1 < local_4c) && (puVar5[0xe] != local_4c)) {
          puVar3 = puVar5 + 1;
          puVar5 = (undefined4 *)*puVar3 + -1;
          if ((undefined4 **)*puVar3 == &cfg80211_rdev_list) break;
          goto LAB_00023fd4;
        }
        puVar3 = (undefined4 *)puVar5[0xd8];
        if (puVar5 + 0xd8 == puVar3) {
          iVar4 = 0;
        }
        else {
          iVar4 = 0;
          do {
            if ((iVar6 <= iVar4) &&
               (iVar1 = FUN_0001cfe4(param_1,*(undefined4 *)(*param_2 + 0x24),
                                     *(undefined4 *)(param_2[1] + 8),2,puVar5,puVar3 + -2,0),
               iVar1 < 0)) goto LAB_00023fe8;
            iVar4 = iVar4 + 1;
            puVar3 = (undefined4 *)*puVar3;
          } while (puVar5 + 0xd8 != puVar3);
        }
      }
      iVar7 = iVar7 + 1;
      puVar3 = puVar5 + 1;
      puVar5 = (undefined4 *)*puVar3 + -1;
    } while ((undefined4 **)*puVar3 != &cfg80211_rdev_list);
  }
LAB_00023fe8:
  param_2[10] = iVar7;
  param_2[0xb] = iVar4;
  iVar4 = *(int *)(param_1 + 0x54);
LAB_00023ff0:
  rtnl_unlock();
  return iVar4;
}



/* FUNCTION nl80211_dump_wiphy @ 00024094 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int nl80211_dump_wiphy(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar3 = (int *)param_2[10];
  rtnl_lock();
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)kmem_cache_alloc(_DAT_0003a210,0x24080c0);
    if (piVar3 == (int *)0x0) {
      rtnl_unlock();
      return -0xc;
    }
    *piVar3 = -1;
    piVar3[1] = -1;
    iVar5 = FUN_00023ecc(param_2,piVar3);
    if (iVar5 != 0) {
      kfree(piVar3);
      rtnl_unlock();
      return iVar5;
    }
    param_2[10] = (int)piVar3;
  }
  if ((undefined4 **)cfg80211_rdev_list == &cfg80211_rdev_list) {
    iVar5 = 0;
  }
  else {
    iVar4 = 0;
    puVar2 = cfg80211_rdev_list;
    do {
      iVar5 = iVar4 + 1;
      if (piVar3[2] < iVar5) {
        if ((piVar3[1] == -1 && *piVar3 == -1) ||
           (piVar3[1] == (int)puVar2[0xd] >> 0x1f && *piVar3 == puVar2[0xd])) goto LAB_000240f2;
      }
      puVar2 = (undefined4 *)*puVar2;
      iVar4 = iVar5;
    } while ((undefined4 **)puVar2 != &cfg80211_rdev_list);
  }
  goto LAB_0002412e;
  while (0 < piVar3[3]) {
LAB_000240f2:
    iVar1 = FUN_0001a2bc(puVar2 + -1,3,param_1,*(undefined4 *)(*param_2 + 0x24),
                         *(undefined4 *)(param_2[1] + 8),2,piVar3);
    if (iVar1 < 0) {
      if ((((iVar1 == -0x69 || iVar1 == -0x5a) && (*(int *)(param_1 + 0x54) == 0)) &&
          ((char)piVar3[7] == '\0')) && (*(ushort *)((int)param_2 + 0x1e) < 0x1000)) {
        *(undefined2 *)((int)param_2 + 0x1e) = 0x1000;
        piVar3[3] = 0;
        rtnl_unlock();
        return 1;
      }
      iVar5 = iVar4;
      break;
    }
  }
LAB_0002412e:
  rtnl_unlock();
  piVar3[2] = iVar5;
  return *(int *)(param_1 + 0x54);
}



/* FUNCTION FUN_000241b0 @ 000241b0 */

int FUN_000241b0(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_18;
  undefined4 uStack_14;
  
  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&_LC9,"net/wireless/nl80211.c",0x88);
    dump_stack();
  }
  if (*(int *)(param_1 + 4) == 0) {
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar3 = *(int *)(param_1 + 0x264);
      iVar2 = 0;
      if (iVar3 == 0) {
        return -0x16;
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 0x264);
      if (iVar3 == 0) {
        iVar3 = __dev_get_by_index(&init_net,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4));
        iVar2 = 0;
        if (iVar3 == 0) {
          return -0x13;
        }
        goto LAB_00024224;
      }
      iVar2 = 0;
    }
LAB_000241d2:
    nla_memcpy(&local_18,iVar3,8);
    iVar3 = cfg80211_rdev_by_wiphy_idx(uStack_14);
    if (iVar3 != 0) {
      for (piVar4 = *(int **)(iVar3 + 0x360); (int *)(iVar3 + 0x360) != piVar4;
          piVar4 = (int *)*piVar4) {
        if (piVar4[3] == local_18) goto LAB_00024206;
      }
      iVar3 = 0;
LAB_00024206:
      if (iVar2 != 0 && iVar3 != iVar2) {
        return -0x16;
      }
      iVar2 = iVar3;
    }
  }
  else {
    iVar2 = cfg80211_rdev_by_wiphy_idx(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
    iVar3 = *(int *)(param_1 + 0x264);
    if (iVar3 != 0) goto LAB_000241d2;
  }
  if ((*(int *)(param_1 + 0xc) == 0) ||
     (iVar3 = __dev_get_by_index(&init_net,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4)), iVar3 == 0
     )) {
    if (iVar2 == 0) {
      return -0x13;
    }
    return iVar2;
  }
LAB_00024224:
  if (*(int **)(iVar3 + 0x1cc) != (int *)0x0) {
    iVar3 = **(int **)(iVar3 + 0x1cc);
    if (iVar3 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0x24286);
      (*pcVar1)();
    }
    iVar3 = iVar3 + -0x140;
    if ((iVar3 != 0) && (iVar2 == 0 || iVar3 == iVar2)) {
      return iVar3;
    }
  }
  return -0x16;
}



/* FUNCTION nl80211_set_wiphy @ 000242a4 */

/* WARNING: Control flow encountered bad instruction data */

int * nl80211_set_wiphy(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  code *pcVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  char cVar15;
  char cVar16;
  undefined1 auStack_38 [4];
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  
  iVar3 = rtnl_is_locked();
  if (iVar3 == 0) {
    printk(&_LC9,"net/wireless/nl80211.c",0x8e1);
    dump_stack();
  }
  iVar3 = *(int *)(param_2 + 0x14);
  if (*(int *)(iVar3 + 0xc) == 0) {
LAB_00024590:
    piVar12 = (int *)FUN_000241b0(iVar3);
    if ((int *)0xfffff000 < piVar12) {
      return piVar12;
    }
    iVar9 = *(int *)(param_2 + 0x14);
    piVar13 = (int *)0x0;
    iVar3 = 0;
    iVar5 = *(int *)(iVar9 + 8);
  }
  else {
    iVar3 = __dev_get_by_index(&init_net,*(undefined4 *)(*(int *)(iVar3 + 0xc) + 4));
    if ((iVar3 == 0) || (piVar13 = *(int **)(iVar3 + 0x1cc), piVar13 == (int *)0x0)) {
      iVar3 = *(int *)(param_2 + 0x14);
      goto LAB_00024590;
    }
    if (*piVar13 == 0) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)software_udf(2,0x245e4);
      (*pcVar11)();
    }
    iVar9 = *(int *)(param_2 + 0x14);
    piVar12 = (int *)(*piVar13 + -0x140);
    iVar5 = *(int *)(iVar9 + 8);
  }
  if (iVar5 != 0) {
    piVar4 = (int *)cfg80211_dev_rename(piVar12,iVar5 + 4);
    if (piVar4 != (int *)0x0) {
      return piVar4;
    }
    iVar9 = *(int *)(param_2 + 0x14);
  }
  puVar7 = *(ushort **)(iVar9 + 0x94);
  if (puVar7 != (ushort *)0x0) {
    if (*(int *)(*piVar12 + 0x84) == 0) {
      return (int *)0xffffffa1;
    }
    if (iVar3 == 0) {
      return (int *)0xffffffea;
    }
    iVar5 = *(int *)(*(int *)(iVar3 + 0x1cc) + 4);
    if (iVar5 != 3 && iVar5 != 9) {
      return (int *)0xffffffea;
    }
    if (-1 < *(int *)(iVar3 + 0x30) << 0x1f) {
      return (int *)0xffffff9c;
    }
    if (3 < (int)(*puVar7 - 4)) {
      uVar10 = (uint)puVar7[2];
      if ((3 < uVar10) && ((int)uVar10 <= (int)(*puVar7 - 4))) {
        piVar13 = (int *)nla_parse(auStack_38,5,puVar7 + 4,uVar10 - 4,&DAT_0002dfe4);
        if (piVar13 != (int *)0x0) {
          return piVar13;
        }
        if (local_34 == 0) {
          return (int *)0xffffffea;
        }
        if (local_30 == 0) {
          return (int *)0xffffffea;
        }
        if (local_2c == 0) {
          return (int *)0xffffffea;
        }
        if (local_28 == 0) {
          return (int *)0xffffffea;
        }
        if (local_24 == 0) {
          return (int *)0xffffffea;
        }
        if (*(byte *)(local_34 + 4) < 4) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        return (int *)0xffffffea;
      }
      iVar9 = *(int *)(param_2 + 0x14);
    }
  }
  if (*(int *)(iVar9 + 0x98) != 0) {
    if (piVar13 != (int *)0x0) {
      if ((uint)piVar13[1] < 10) {
        if ((0x2c8U >> (piVar13[1] & 0xffU) & 1) == 0) {
          iVar3 = 0;
        }
      }
      else {
        iVar3 = 0;
      }
    }
    piVar4 = (int *)FUN_00020648(piVar12,iVar3,param_2);
    if (piVar4 != (int *)0x0) {
      return piVar4;
    }
    iVar9 = *(int *)(param_2 + 0x14);
  }
  if (*(int *)(iVar9 + 0x184) == 0) goto LAB_00024474;
  if ((piVar12[0x5b] & 0x200U) == 0) {
    piVar13 = (int *)0x0;
  }
  if (*(code **)(*piVar12 + 0xc4) == (code *)0x0) {
    return (int *)0xffffffa1;
  }
  iVar3 = *(int *)(*(int *)(iVar9 + 0x184) + 4);
  if (*(int *)(iVar9 + 0x188) == 0) {
    if (iVar3 != 0) {
      return (int *)0xffffffea;
    }
LAB_000245be:
    iVar9 = iVar3;
  }
  else {
    if (iVar3 == 0) goto LAB_000245be;
    iVar9 = *(int *)(*(int *)(iVar9 + 0x188) + 4);
  }
  piVar13 = (int *)(**(code **)(*piVar12 + 0xc4))(piVar12 + 0x50,piVar13,iVar3,iVar9);
  if (piVar13 != (int *)0x0) {
    return piVar13;
  }
  iVar9 = *(int *)(param_2 + 0x14);
LAB_00024474:
  if ((*(int *)(iVar9 + 0x1a4) != 0) && (*(int *)(iVar9 + 0x1a8) != 0)) {
    uVar10 = piVar12[0x78];
    if ((uVar10 == 0) && (piVar12[0x79] == 0)) {
      return (int *)0xffffffa1;
    }
    if (*(code **)(*piVar12 + 0x110) == (code *)0x0) {
      return (int *)0xffffffa1;
    }
    uVar6 = *(uint *)(*(int *)(iVar9 + 0x1a4) + 4);
    uVar8 = *(uint *)(*(int *)(iVar9 + 0x1a8) + 4);
    if ((uVar6 != 0xffffffff) && ((uVar6 & ~uVar10) != 0)) {
      return (int *)0xffffffea;
    }
    if ((uVar8 != 0xffffffff) && ((uVar8 & ~piVar12[0x79]) != 0)) {
      return (int *)0xffffffea;
    }
    piVar13 = (int *)(**(code **)(*piVar12 + 0x110))
                               (piVar12 + 0x50,uVar6 & uVar10,uVar8 & piVar12[0x79]);
    if (piVar13 != (int *)0x0) {
      return piVar13;
    }
    iVar9 = *(int *)(param_2 + 0x14);
  }
  if (*(int *)(iVar9 + 0xf4) == 0) {
    cVar15 = '\0';
    uVar10 = 0;
  }
  else {
    cVar15 = *(char *)(*(int *)(iVar9 + 0xf4) + 4);
    if (cVar15 == '\0') {
      return (int *)0xffffffea;
    }
    uVar10 = 1;
  }
  if (*(int *)(iVar9 + 0xf8) == 0) {
    cVar16 = '\0';
  }
  else {
    cVar16 = *(char *)(*(int *)(iVar9 + 0xf8) + 4);
    if (cVar16 == '\0') {
      return (int *)0xffffffea;
    }
    uVar10 = uVar10 | 2;
  }
  uVar6 = 0;
  if (*(int *)(iVar9 + 0xfc) != 0) {
    uVar6 = *(uint *)(*(int *)(iVar9 + 0xfc) + 4);
    if (uVar6 < 0x100) {
      return (int *)0xffffffea;
    }
    uVar10 = uVar10 | 4;
    if (uVar6 != 0xffffffff) {
      uVar6 = uVar6 & 0xfffffffe;
    }
  }
  iVar3 = 0;
  if (*(int *)(iVar9 + 0x100) != 0) {
    iVar3 = *(int *)(*(int *)(iVar9 + 0x100) + 4);
    uVar10 = uVar10 | 8;
  }
  if (*(int *)(iVar9 + 0x164) == 0) {
    if (*(int *)(iVar9 + 0x344) == 0) {
      if (uVar10 == 0) {
        return (int *)0x0;
      }
      uVar2 = 0;
    }
    else {
      if (-1 < piVar12[0x5b] << 8) {
        return (int *)0xffffffa1;
      }
      uVar2 = 0;
    }
  }
  else {
    if (*(int *)(iVar9 + 0x344) != 0) {
      return (int *)0xffffffea;
    }
    uVar2 = *(undefined1 *)(*(int *)(iVar9 + 0x164) + 4);
    uVar10 = uVar10 | 0x10;
  }
  if (*(int *)(*piVar12 + 0xc0) == 0) {
    return (int *)0xffffffa1;
  }
  iVar9 = piVar12[0x68];
  iVar14 = piVar12[0x69];
  iVar5 = piVar12[0x6a];
  if ((uVar10 & 1) != 0) {
    *(char *)(piVar12 + 0x68) = cVar15;
  }
  iVar1 = piVar12[0x6b];
  if ((uVar10 & 2) != 0) {
    *(char *)((int)piVar12 + 0x1a1) = cVar16;
  }
  if ((uVar10 & 4) != 0) {
    piVar12[0x69] = uVar6;
  }
  if ((int)(uVar10 << 0x1c) < 0) {
    piVar12[0x6a] = iVar3;
  }
  if ((int)(uVar10 << 0x1b) < 0) {
    *(undefined1 *)(piVar12 + 0x6b) = uVar2;
  }
  pcVar11 = *(code **)(*piVar12 + 0xc0);
  if (pcVar11 == (code *)0x0) {
    piVar13 = (int *)0xffffffa1;
  }
  else {
    piVar13 = (int *)(*pcVar11)(piVar12 + 0x50);
    if (piVar13 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  *(short *)(piVar12 + 0x68) = (short)iVar9;
  piVar12[0x69] = iVar14;
  piVar12[0x6a] = iVar5;
  *(char *)(piVar12 + 0x6b) = (char)iVar1;
  return piVar13;
}



/* FUNCTION nl80211_get_reg_do @ 0002461c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_get_reg_do(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_24 [2];
  
  iVar1 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
  if (iVar1 == 0) {
    return 0xffffff97;
  }
  iVar2 = genlmsg_put(iVar1,param_2[1],*param_2,&_LANCHOR0,0,0x1f);
  if (iVar2 == 0) goto LAB_00024738;
  if (*(int *)(param_2[5] + 4) == 0) {
    iVar7 = reg_last_request_cell_base();
    iVar4 = 0;
    if (iVar7 == 0) {
LAB_000246f8:
      iVar4 = cfg80211_regdomain;
      goto LAB_000246b8;
    }
LAB_0002470c:
    local_24[0] = 1;
    iVar7 = nla_put(iVar1,0x9a,4,local_24);
    if (iVar7 == 0) goto LAB_000246b6;
  }
  else {
    uVar3 = FUN_000241b0();
    if (0xfffff000 < uVar3) {
      kfree_skb(iVar1);
      return uVar3;
    }
    iVar7 = uVar3 + 0x140;
    uVar3 = (*(uint *)(uVar3 + 0x168) & 0xff) >> 7;
    iVar4 = get_wiphy_regdom(iVar7);
    if (iVar4 != 0) {
      uVar3 = 0;
    }
    if (uVar3 != 0) {
      warn_slowpath_null("net/wireless/nl80211.c",0x17fc);
      kfree_skb(iVar1);
      return 0xffffffea;
    }
    if (iVar4 == 0) {
LAB_000246b0:
      if ((iVar7 == 0) && (iVar7 = reg_last_request_cell_base(), iVar7 != 0)) goto LAB_0002470c;
LAB_000246b6:
      if (iVar4 == 0) goto LAB_000246f8;
LAB_000246b8:
      iVar4 = FUN_00021444(iVar4,iVar1);
      if (iVar4 == 0) {
        *(int *)(iVar2 + -0x14) = *(int *)(iVar1 + 0x9c) - (iVar2 + -0x14);
        uVar3 = netlink_unicast(___netdev_alloc_skb,iVar1,param_2[1],0x40);
        return uVar3 & (int)uVar3 >> 0x1f;
      }
    }
    else {
      local_24[0] = get_wiphy_idx(iVar7);
      iVar5 = nla_put(iVar1,1,4,local_24);
      if (iVar5 == 0) goto LAB_000246b0;
    }
  }
  uVar3 = iVar2 - 0x14;
  if (uVar3 != 0) {
    uVar6 = *(uint *)(iVar1 + 0xa8);
    if (uVar3 < uVar6) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      uVar6 = *(uint *)(iVar1 + 0xa8);
    }
    skb_trim(iVar1,uVar3 - uVar6);
  }
LAB_00024738:
  kfree_skb(iVar1);
  return 0xffffffa6;
}



/* FUNCTION nl80211_testmode_dump @ 00024788 */

uint nl80211_testmode_dump(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  short *psVar7;
  ushort *puVar8;
  int local_38;
  ushort *local_34;
  int local_2c [2];
  
  rtnl_lock();
  if (param_2[10] == 0) {
    uVar4 = *(uint *)param_2[1];
    if (uVar4 < DAT_000353cc + 0x14U) {
      uVar4 = 0xffffffea;
      goto LAB_000248f6;
    }
    uVar6 = DAT_000353cc + 7U & 0xfffffffc;
    uVar4 = nla_parse(DAT_000353fc,DAT_000353e4,param_2[1] + uVar6 + 0x10,(uVar4 - uVar6) + -0x10,
                      &DAT_0002da90);
    if ((uVar4 != 0) || (uVar4 = FUN_000241b0(DAT_000353fc), 0xfffff000 < uVar4)) goto LAB_000248f6;
    local_38 = *(int *)(uVar4 + 0x38);
    local_34 = *(ushort **)(DAT_000353fc + 0x114);
    if (local_34 == (ushort *)0x0) goto LAB_000247a0;
    param_2[0xb] = (int)local_34;
LAB_000248c8:
    puVar8 = local_34 + 2;
    local_34 = (ushort *)(*local_34 - 4);
  }
  else {
    local_38 = param_2[10] + -1;
LAB_000247a0:
    local_34 = (ushort *)param_2[0xb];
    puVar8 = (ushort *)0x0;
    if (local_34 != (ushort *)0x0) goto LAB_000248c8;
  }
  piVar1 = (int *)cfg80211_rdev_by_wiphy_idx(local_38);
  if (piVar1 == (int *)0x0) {
    uVar4 = 0xfffffffe;
  }
  else if (*(int *)(*piVar1 + 0xd8) == 0) {
    uVar4 = 0xffffffa1;
  }
  else {
    while( true ) {
      iVar2 = genlmsg_put(param_1,*(undefined4 *)(*param_2 + 0x24),*(undefined4 *)(param_2[1] + 8),
                          &_LANCHOR0,2,0x2d);
      if (iVar2 == 0) break;
      local_2c[0] = local_38;
      iVar3 = nla_put(param_1,1,4,local_2c);
      if (iVar3 != 0) {
joined_r0x000248da:
        if (iVar2 != 0x14) {
          uVar4 = *(uint *)(param_1 + 0xa8);
          if (iVar2 - 0x14U < uVar4) {
            warn_slowpath_null("include/net/netlink.h",0x216);
            uVar4 = *(uint *)(param_1 + 0xa8);
          }
          skb_trim(param_1,(iVar2 - 0x14U) - uVar4);
        }
        break;
      }
      psVar7 = *(short **)(param_1 + 0x9c);
      uVar4 = nla_put(param_1,0x45,0);
      uVar4 = uVar4 >> 0x1f;
      if (psVar7 == (short *)0x0) {
        uVar4 = 1;
      }
      if (uVar4 != 0) goto joined_r0x000248da;
      uVar4 = (**(code **)(*piVar1 + 0xd8))(piVar1 + 0x50,param_1,param_2,puVar8,local_34);
      *psVar7 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar7;
      if (uVar4 == 0xffffff97 || uVar4 == 0xfffffffe) goto joined_r0x000248da;
      if (uVar4 != 0) {
        uVar6 = iVar2 - 0x14;
        if (uVar6 != 0) {
          uVar5 = *(uint *)(param_1 + 0xa8);
          if (uVar6 < uVar5) {
            warn_slowpath_null("include/net/netlink.h",0x216);
            uVar5 = *(uint *)(param_1 + 0xa8);
          }
          skb_trim(param_1,uVar6 - uVar5);
        }
        goto LAB_000248f6;
      }
      *(int *)(iVar2 + -0x14) = *(int *)(param_1 + 0x9c) - (iVar2 + -0x14);
    }
    uVar4 = *(uint *)(param_1 + 0x54);
    param_2[10] = local_38 + 1;
  }
LAB_000248f6:
  rtnl_unlock();
  return uVar4;
}



/* FUNCTION FUN_00024968 @ 00024968 */

undefined4 * FUN_00024968(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int unaff_r6;
  int iVar6;
  int local_20;
  int iStack_1c;
  
  iVar5 = *(int *)(param_1 + 0xc);
  iVar4 = *(int *)(param_1 + 0x264);
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC9,"net/wireless/nl80211.c",0x58);
    dump_stack();
  }
  if (iVar5 == 0 && iVar4 == 0) {
    puVar2 = (undefined4 *)0xffffffea;
  }
  else {
    iVar1 = -1;
    if (iVar5 != 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 4);
    }
    puVar2 = cfg80211_rdev_list;
    iVar6 = -1;
    if (iVar4 != 0) {
      nla_memcpy(&local_20,*(undefined4 *)(param_1 + 0x264),8);
      puVar2 = cfg80211_rdev_list;
      iVar6 = iStack_1c;
      unaff_r6 = local_20;
    }
    for (; (undefined4 **)puVar2 != &cfg80211_rdev_list; puVar2 = (undefined4 *)*puVar2) {
      if ((iVar4 == 0) || (puVar2[0xd] == iVar6)) {
        for (puVar3 = (undefined4 *)puVar2[0xd7]; puVar2 + 0xd7 != puVar3;
            puVar3 = (undefined4 *)*puVar3) {
          if ((((iVar5 != 0) && (puVar3[2] != 0)) && (*(int *)(puVar3[2] + 0xc0) == iVar1)) ||
             ((iVar4 != 0 && (puVar3[3] == unaff_r6)))) {
            if (puVar3 + -2 != (undefined4 *)0x0) {
              return puVar3 + -2;
            }
            break;
          }
        }
      }
    }
    puVar2 = (undefined4 *)0xffffffed;
  }
  return puVar2;
}



/* FUNCTION nl80211_vendor_cmd_dump @ 00024a30 */

uint nl80211_vendor_cmd_dump(int param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  short *psVar11;
  int local_38;
  ushort *local_34;
  int local_30;
  undefined4 local_2c;
  
  rtnl_lock();
  if (param_2[10] == 0) {
    uVar6 = *(uint *)param_2[1];
    if (DAT_000353cc + 0x14U <= uVar6) {
      uVar10 = DAT_000353cc + 7U & 0xfffffffc;
      uVar6 = nla_parse(DAT_000353fc,DAT_000353e4,param_2[1] + uVar10 + 0x10,
                        (uVar6 - uVar10) + -0x10,&DAT_0002da90);
      if (uVar6 != 0) goto LAB_00024c52;
      if ((*(int *)(DAT_000353fc + 0x30c) != 0) && (*(int *)(DAT_000353fc + 0x310) != 0)) {
        piVar2 = (int *)FUN_00024968();
        if ((int *)0xfffff000 < piVar2) {
          piVar2 = (int *)0x0;
        }
        uVar6 = FUN_000241b0(DAT_000353fc);
        if (uVar6 < 0xfffff001) {
          if (*(int *)(uVar6 + 0x378) != 0) {
            iVar3 = *(int *)(uVar6 + 0x370);
            iVar5 = 0;
            iVar7 = 0;
            do {
              if ((*(int *)(*(int *)(DAT_000353fc + 0x30c) + 4) == *(int *)(iVar3 + iVar7)) &&
                 (*(int *)(*(int *)(DAT_000353fc + 0x310) + 4) == *(int *)(iVar3 + 4 + iVar7))) {
                if (*(int *)(iVar3 + iVar7 + 0x10) != 0) {
                  puVar4 = *(ushort **)(DAT_000353fc + 0x314);
                  if (puVar4 == (ushort *)0x0) {
                    local_38 = 0;
                    local_34 = (ushort *)0x0;
                  }
                  else {
                    local_34 = puVar4 + 2;
                    local_38 = *puVar4 - 4;
                  }
                  param_2[10] = *(int *)(uVar6 + 0x38) + 1;
                  iVar3 = 0;
                  if (piVar2 != (int *)0x0) {
                    iVar3 = piVar2[5] + 1;
                  }
                  param_2[0xb] = iVar3;
                  param_2[0xc] = iVar5;
                  param_2[0xd] = (int)local_34;
                  param_2[0xe] = local_38;
                  goto LAB_00024b38;
                }
                break;
              }
              iVar5 = iVar5 + 1;
              iVar7 = iVar7 + 0x14;
            } while (iVar5 != *(int *)(uVar6 + 0x378));
          }
          uVar6 = 0xffffffa1;
          goto LAB_00024c52;
        }
        if (uVar6 != 0) goto LAB_00024c52;
LAB_00024ccc:
        local_34 = (ushort *)param_2[0xd];
        local_38 = param_2[0xe];
        iVar7 = param_2[0xc] * 0x14;
LAB_00024b38:
        iVar7 = *(int *)(uVar6 + 0x370) + iVar7;
        uVar8 = *(uint *)(iVar7 + 8);
        uVar10 = uVar6;
        if ((uVar8 & 3) == 0) goto LAB_00024b72;
        if (piVar2 != (int *)0x0) {
          if ((int)(uVar8 << 0x1e) < 0) {
            iVar5 = piVar2[4];
            if (iVar5 == 0) goto LAB_00024d1c;
            if (-1 < (int)(uVar8 << 0x1d)) goto LAB_00024b72;
LAB_00024b5e:
            if (*(int *)(iVar5 + 0x30) << 0x1f < 0) {
LAB_00024b72:
              do {
                iVar5 = genlmsg_put(param_1,*(undefined4 *)(*param_2 + 0x24),
                                    *(undefined4 *)(param_2[1] + 8),&_LANCHOR0,2,0x67);
                if (iVar5 == 0) {
LAB_00024c86:
                  uVar6 = *(uint *)(param_1 + 0x54);
                  rtnl_unlock();
                  return uVar6;
                }
                local_30 = *(int *)(uVar10 + 0x38);
                iVar3 = nla_put(param_1,1,4,&local_30);
                if (iVar3 != 0) {
LAB_00024c6e:
                  uVar6 = iVar5 - 0x14;
                  if (uVar6 != 0) {
                    uVar10 = *(uint *)(param_1 + 0xa8);
                    if (uVar6 < uVar10) {
                      warn_slowpath_null("include/net/netlink.h",0x216);
                      uVar10 = *(uint *)(param_1 + 0xa8);
                    }
                    skb_trim(param_1,uVar6 - uVar10);
                  }
                  goto LAB_00024c86;
                }
                if (piVar2 != (int *)0x0) {
                  if (*piVar2 == 0) {
                    /* WARNING: Does not return */
                    pcVar1 = (code *)software_udf(2,0x24d22);
                    (*pcVar1)();
                  }
                  local_2c = *(undefined4 *)(*piVar2 + -0x108);
                  local_30 = piVar2[5];
                  iVar3 = nla_put_64bit(param_1,0x99,8,&local_30,0xe5);
                  if (iVar3 != 0) goto LAB_00024c6e;
                }
                psVar11 = *(short **)(param_1 + 0x9c);
                uVar6 = nla_put(param_1,0xc5,0);
                uVar6 = uVar6 >> 0x1f;
                if (psVar11 == (short *)0x0) {
                  uVar6 = 1;
                }
                if (uVar6 != 0) goto LAB_00024c6e;
                uVar6 = (**(code **)(iVar7 + 0x10))
                                  (uVar10 + 0x140,piVar2,param_1,local_34,local_38,param_2 + 0xf);
                *psVar11 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar11;
                if (uVar6 == 0xffffff97 || uVar6 == 0xfffffffe) goto LAB_00024c6e;
                if (uVar6 != 0) {
                  uVar10 = iVar5 - 0x14;
                  if (uVar10 != 0) {
                    uVar8 = *(uint *)(param_1 + 0xa8);
                    if (uVar10 < uVar8) {
                      warn_slowpath_null("include/net/netlink.h",0x216);
                      uVar8 = *(uint *)(param_1 + 0xa8);
                    }
                    skb_trim(param_1,uVar10 - uVar8);
                  }
                  goto LAB_00024c52;
                }
                *(int *)(iVar5 + -0x14) = *(int *)(param_1 + 0x9c) - (iVar5 + -0x14);
              } while( true );
            }
          }
          else {
            if (-1 < (int)(uVar8 << 0x1d)) goto LAB_00024b72;
            iVar5 = piVar2[4];
            if (iVar5 != 0) goto LAB_00024b5e;
            if (*(char *)((int)piVar2 + 0x2d) != '\0') goto LAB_00024b72;
          }
          uVar6 = 0xffffff9c;
          goto LAB_00024c52;
        }
      }
    }
  }
  else {
    iVar7 = wiphy_idx_to_wiphy(param_2[10] + -1);
    if (iVar7 == 0) {
      uVar6 = 0xffffffed;
      goto LAB_00024c52;
    }
    uVar6 = iVar7 - 0x140;
    if (param_2[0xb] == 0) {
      iVar5 = param_2[0xc];
      iVar7 = *(int *)(iVar7 + 0x230);
    }
    else {
      piVar9 = *(int **)(iVar7 + 0x220);
      if ((int *)(iVar7 + 0x220) != piVar9) {
        do {
          piVar2 = piVar9 + -2;
          if (piVar9[3] == param_2[0xb] + -1) goto LAB_00024ccc;
          piVar9 = (int *)*piVar9;
        } while ((int *)(iVar7 + 0x220) != piVar9);
      }
      iVar7 = *(int *)(iVar7 + 0x230);
      iVar5 = param_2[0xc];
    }
    iVar7 = iVar5 * 0x14 + iVar7;
    local_34 = (ushort *)param_2[0xd];
    local_38 = param_2[0xe];
    piVar2 = (int *)0x0;
    uVar10 = uVar6;
    if ((*(uint *)(iVar7 + 8) & 3) == 0) goto LAB_00024b72;
  }
LAB_00024d1c:
  uVar6 = 0xffffffea;
LAB_00024c52:
  rtnl_unlock();
  return uVar6;
}



/* FUNCTION FUN_00024d78 @ 00024d78 */

int * FUN_00024d78(int param_1,int *param_2,uint *param_3)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    uVar4 = **(uint **)(param_1 + 4);
    if (uVar4 < DAT_000353cc + 0x14U) {
      piVar2 = (int *)0xffffffea;
    }
    else {
      uVar6 = DAT_000353cc + 7U & 0xfffffffc;
      piVar2 = (int *)nla_parse(DAT_000353fc,DAT_000353e4,
                                (int)*(uint **)(param_1 + 4) + uVar6 + 0x10,(uVar4 - uVar6) + -0x10,
                                &DAT_0002da90);
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)FUN_00024968(DAT_000353fc);
        *param_3 = (uint)piVar2;
        if (piVar2 < (int *)0xfffff001) {
          iVar5 = *piVar2;
          if (iVar5 == 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(2,0x24e54);
            (*pcVar1)();
          }
          *param_2 = iVar5 + -0x140;
          *(int *)(param_1 + 0x28) = *(int *)(iVar5 + -0x108) + 1;
          *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(*param_3 + 0x14);
          return (int *)0x0;
        }
      }
    }
    return piVar2;
  }
  iVar5 = wiphy_idx_to_wiphy(*(int *)(param_1 + 0x28) + -1);
  if (iVar5 != 0) {
    *param_2 = iVar5 + -0x140;
    *param_3 = 0;
    piVar3 = (int *)(*param_2 + 0x360);
    piVar2 = *(int **)(*param_2 + 0x360);
    if (piVar3 != piVar2) {
      do {
        if (piVar2[3] == *(int *)(param_1 + 0x2c)) {
          *param_3 = (uint)(piVar2 + -2);
          if (piVar2 + -2 == (int *)0x0) {
            return (int *)0xffffffed;
          }
          return (int *)0x0;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar3 != piVar2);
    }
  }
  return (int *)0xffffffed;
}



/* FUNCTION nl80211_dump_scan @ 00024e60 */

int nl80211_dump_scan(int param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  undefined4 local_58;
  undefined4 uStack_54;
  int local_50;
  int local_4c;
  int local_48;
  undefined1 *local_44;
  short *local_40;
  int *local_3c;
  int local_38;
  int *local_34;
  uint local_30;
  uint local_2c;
  
  iVar10 = param_2[0xc];
  rtnl_lock();
  iVar3 = FUN_00024d78(param_2,&local_38,&local_34);
  if (iVar3 != 0) {
    rtnl_unlock();
    return iVar3;
  }
  mutex_lock(local_34 + 8);
  *(int *)(((uint)&local_58 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_58 & 0xffffe000) + 4) + 0x200;
  cfg80211_bss_expire(local_38);
  param_2[9] = *(int *)(local_38 + 0x84);
  piVar7 = *(int **)(local_38 + 0x78);
  iVar3 = 0;
  if (piVar7 != (int *)(local_38 + 0x78)) {
    local_44 = &_LANCHOR0;
    local_3c = &jiffies;
    local_50 = 0;
    iVar9 = local_38;
    local_48 = iVar10;
    do {
      piVar2 = local_34;
      iVar3 = local_50 + 1;
      if (local_48 < iVar3) {
        local_58 = 2;
        uStack_54 = 0x22;
        local_4c = genlmsg_put(param_1,*(undefined4 *)(*param_2 + 0x24),
                               *(undefined4 *)(param_2[1] + 8),&_LANCHOR0);
        if (local_4c != 0) {
          iVar10 = param_2[9];
          if ((param_2[8] != 0) && (param_2[8] != iVar10)) {
            *(ushort *)((local_4c - *(int *)(local_44 + 4)) + -0xe) =
                 *(ushort *)((local_4c - *(int *)(local_44 + 4)) + -0xe) | 0x10;
            iVar10 = param_2[9];
          }
          param_2[8] = iVar10;
          local_30 = *(uint *)(iVar9 + 0x84);
          iVar10 = nla_put(param_1,0x2e,4,&local_30);
          if (iVar10 == 0) {
            if (piVar2[4] != 0) {
              local_30 = *(uint *)(piVar2[4] + 0xc0);
              iVar10 = nla_put(param_1,3,4,&local_30);
              if (iVar10 != 0) goto LAB_00025030;
            }
            if (*piVar2 == 0) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(2,0x251d0);
              (*pcVar1)();
            }
            local_2c = *(uint *)(*piVar2 + -0x108);
            local_58 = 0xe5;
            local_30 = piVar2[5];
            iVar10 = nla_put_64bit(param_1,0x99,8,&local_30);
            if (iVar10 == 0) {
              psVar8 = *(short **)(param_1 + 0x9c);
              local_40 = psVar8;
              uVar4 = nla_put(param_1,0x2f,0,0);
              uVar4 = uVar4 >> 0x1f;
              if (psVar8 == (short *)0x0) {
                uVar4 = 1;
              }
              if (uVar4 == 0) {
                if (piVar7[0x1a] == 0 && (short)piVar7[0x1b] == 0) {
                  iVar10 = piVar7[0x16];
                }
                else {
                  iVar10 = nla_put(param_1,1,6,piVar7 + 0x1a);
                  if (iVar10 != 0) goto LAB_00025030;
                  iVar10 = piVar7[0x16];
                }
                if ((iVar10 == 0) || (iVar10 = nla_put(param_1,0xe,0), iVar10 == 0)) {
                  puVar6 = (uint *)piVar7[0x14];
                  if (puVar6 != (uint *)0x0) {
                    local_30 = *puVar6;
                    local_2c = puVar6[1];
                    local_58 = 0x10;
                    iVar10 = nla_put_64bit(param_1,3,8,&local_30);
                    if ((iVar10 != 0) ||
                       ((puVar6[4] != 0 &&
                        (iVar10 = nla_put(param_1,6,puVar6[4],(int)puVar6 + 0x15), iVar10 != 0))))
                    goto LAB_00025030;
                  }
                  puVar6 = (uint *)piVar7[0x15];
                  if ((puVar6 != (uint *)0x0) && ((char)puVar6[5] != '\0')) {
                    local_30 = *puVar6;
                    local_2c = puVar6[1];
                    local_58 = 0x10;
                    iVar10 = nla_put_64bit(param_1,0xd,8,&local_30);
                    if ((iVar10 != 0) ||
                       ((puVar6[4] != 0 &&
                        (iVar10 = nla_put(param_1,0xb,puVar6[4],(int)puVar6 + 0x15), iVar10 != 0))))
                    goto LAB_00025030;
                  }
                  if ((short)piVar7[0x19] != 0) {
                    local_30 = CONCAT22(local_30._2_2_,(short)piVar7[0x19]);
                    iVar10 = nla_put(param_1,4,2,&local_30);
                    if (iVar10 != 0) goto LAB_00025030;
                  }
                  local_30 = CONCAT22(local_30._2_2_,*(undefined2 *)((int)piVar7 + 0x66));
                  iVar10 = nla_put(param_1,5,2,&local_30);
                  if (iVar10 == 0) {
                    local_30 = (uint)*(ushort *)(piVar7[0x12] + 4);
                    iVar10 = nla_put(param_1,2,4,&local_30);
                    if (iVar10 == 0) {
                      local_30 = piVar7[0x13];
                      iVar10 = nla_put(param_1,0xc,4,&local_30);
                      if (iVar10 == 0) {
                        local_30 = jiffies_to_msecs(*local_3c - piVar7[10]);
                        iVar10 = nla_put(param_1,10,4,&local_30);
                        if (iVar10 == 0) {
                          if (piVar7[0xf] != 0 || piVar7[0xe] != 0) {
                            local_58 = 0x10;
                            local_30 = piVar7[0xe];
                            local_2c = piVar7[0xf];
                            iVar10 = nla_put_64bit(param_1,0x11,8,&local_30);
                            if ((iVar10 != 0) ||
                               (iVar10 = nla_put(param_1,0x12,6,piVar7 + 0x10), iVar10 != 0))
                            goto LAB_00025030;
                          }
                          if (piVar7[9] != 0 || piVar7[8] != 0) {
                            local_58 = 0x10;
                            local_30 = piVar7[8];
                            local_2c = piVar7[9];
                            iVar10 = nla_put_64bit(param_1,0xf,8,&local_30);
                            if (iVar10 != 0) goto LAB_00025030;
                          }
                          if (*(int *)(iVar9 + 0x17c) == 1) {
                            local_30 = piVar7[0x18];
                            iVar10 = nla_put(param_1,7,4,&local_30);
joined_r0x00025244:
                            if (iVar10 != 0) goto LAB_00025030;
                          }
                          else if (*(int *)(iVar9 + 0x17c) == 2) {
                            local_30 = CONCAT31(local_30._1_3_,(char)piVar7[0x18]);
                            iVar10 = nla_put(param_1,8,1,&local_30);
                            goto joined_r0x00025244;
                          }
                          iVar10 = piVar2[1];
                          if ((iVar10 == 2) || (iVar10 == 8)) {
                            if (piVar7 == (int *)piVar2[0x23]) {
                              local_30 = 1;
                              iVar10 = nla_put(param_1,9,4,&local_30);
                              goto joined_r0x00025290;
                            }
                          }
                          else if ((iVar10 == 1) && (piVar7 == (int *)piVar2[0x23])) {
                            local_30 = 2;
                            iVar10 = nla_put(param_1,9,4,&local_30);
joined_r0x00025290:
                            if (iVar10 != 0) goto LAB_00025030;
                          }
                          *local_40 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)local_40;
                          *(int *)(local_4c + -0x14) = *(int *)(param_1 + 0x9c) - (local_4c + -0x14)
                          ;
                          iVar9 = local_38;
                          goto LAB_00025132;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LAB_00025030:
          uVar4 = local_4c - 0x14;
          if (uVar4 != 0) {
            uVar5 = *(uint *)(param_1 + 0xa8);
            if (uVar4 < uVar5) {
              warn_slowpath_null("include/net/netlink.h",0x216);
              uVar5 = *(uint *)(param_1 + 0xa8);
            }
            skb_trim(param_1,uVar4 - uVar5);
          }
        }
        goto LAB_00025048;
      }
LAB_00025132:
      piVar7 = (int *)*piVar7;
      local_50 = iVar3;
    } while (piVar7 != (int *)(iVar9 + 0x78));
  }
  local_50 = iVar3;
LAB_00025048:
  __local_bh_enable_ip(0x25048,0x200);
  mutex_unlock(local_34 + 8);
  param_2[0xc] = local_50;
  rtnl_unlock();
  return *(int *)(param_1 + 0x54);
}



/* FUNCTION nl80211_dump_station @ 0002529c */

int nl80211_dump_station(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *local_380;
  int local_37c;
  undefined1 auStack_376 [6];
  undefined1 auStack_370 [844];
  
  iVar2 = param_2[0xc];
  rtnl_lock();
  iVar1 = FUN_00024d78(param_2,&local_380,&local_37c);
  if (iVar1 == 0) {
    if (*(int *)(local_37c + 0x10) == 0) {
      iVar1 = -0x16;
    }
    else if (*(int *)(*local_380 + 0x48) == 0) {
      iVar1 = -0x5f;
    }
    else {
      while( true ) {
        __memzero(auStack_370,0x348);
        iVar1 = (**(code **)(*local_380 + 0x48))
                          (local_380 + 0x50,*(undefined4 *)(local_37c + 0x10),iVar2,auStack_376,
                           auStack_370);
        if (iVar1 == -2) break;
        if (iVar1 != 0) goto LAB_00025336;
        iVar1 = FUN_00021850(param_1,0x13,*(undefined4 *)(*param_2 + 0x24),
                             *(undefined4 *)(param_2[1] + 8),2,local_380,
                             *(undefined4 *)(local_37c + 0x10),auStack_376,auStack_370);
        if (iVar1 < 0) break;
        iVar2 = iVar2 + 1;
      }
      param_2[0xc] = iVar2;
      iVar1 = *(int *)(param_1 + 0x54);
    }
  }
LAB_00025336:
  rtnl_unlock();
  return iVar1;
}



/* FUNCTION nl80211_dump_mpath @ 00025350 */

int nl80211_dump_mpath(int param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int *local_54;
  int local_50;
  undefined1 auStack_4c [6];
  undefined1 auStack_46 [6];
  undefined1 auStack_40 [32];
  
  iVar3 = param_2[0xc];
  rtnl_lock();
  iVar1 = FUN_00024d78(param_2,&local_54,&local_50);
  if (iVar1 == 0) {
    pcVar2 = *(code **)(*local_54 + 0x5c);
    if ((pcVar2 == (code *)0x0) || (*(int *)(local_50 + 4) != 7)) {
      iVar1 = -0x5f;
    }
    else {
      while( true ) {
        iVar1 = (*pcVar2)(local_54 + 0x50,*(undefined4 *)(local_50 + 0x10),iVar3,auStack_4c,
                          auStack_46,auStack_40);
        if (iVar1 == -2) break;
        if (iVar1 != 0) goto LAB_000253da;
        iVar1 = FUN_0001cbbc(param_1,*(undefined4 *)(*param_2 + 0x24),
                             *(undefined4 *)(param_2[1] + 8),2,*(undefined4 *)(local_50 + 0x10),
                             auStack_4c,auStack_46,auStack_40);
        if (iVar1 < 0) break;
        iVar3 = iVar3 + 1;
        pcVar2 = *(code **)(*local_54 + 0x5c);
      }
      param_2[0xc] = iVar3;
      iVar1 = *(int *)(param_1 + 0x54);
    }
  }
LAB_000253da:
  rtnl_unlock();
  return iVar1;
}



/* FUNCTION nl80211_dump_mpp @ 000253ec */

int nl80211_dump_mpp(int param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int *local_54;
  int local_50;
  undefined1 auStack_4c [6];
  undefined1 auStack_46 [6];
  undefined1 auStack_40 [32];
  
  iVar3 = param_2[0xc];
  rtnl_lock();
  iVar1 = FUN_00024d78(param_2,&local_54,&local_50);
  if (iVar1 == 0) {
    pcVar2 = *(code **)(*local_54 + 100);
    if ((pcVar2 == (code *)0x0) || (*(int *)(local_50 + 4) != 7)) {
      iVar1 = -0x5f;
    }
    else {
      while( true ) {
        iVar1 = (*pcVar2)(local_54 + 0x50,*(undefined4 *)(local_50 + 0x10),iVar3,auStack_4c,
                          auStack_46,auStack_40);
        if (iVar1 == -2) break;
        if (iVar1 != 0) goto LAB_00025476;
        iVar1 = FUN_0001cbbc(param_1,*(undefined4 *)(*param_2 + 0x24),
                             *(undefined4 *)(param_2[1] + 8),2,*(undefined4 *)(local_50 + 0x10),
                             auStack_4c,auStack_46,auStack_40);
        if (iVar1 < 0) break;
        iVar3 = iVar3 + 1;
        pcVar2 = *(code **)(*local_54 + 100);
      }
      param_2[0xc] = iVar3;
      iVar1 = *(int *)(param_1 + 0x54);
    }
  }
LAB_00025476:
  rtnl_unlock();
  return iVar1;
}



/* FUNCTION nl80211_dump_survey @ 00025488 */

int nl80211_dump_survey(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int *local_68;
  int local_64;
  int local_60 [17];
  
  iVar4 = param_2[0xc];
  rtnl_lock();
  iVar1 = FUN_00024d78(param_2,&local_68,&local_64);
  if (iVar1 == 0) {
    iVar1 = *(int *)(local_64 + 0x10);
    iVar2 = *(int *)(DAT_000353fc + 0x368);
    if (iVar1 == 0) {
      iVar1 = -0x16;
    }
    else {
      pcVar3 = *(code **)(*local_68 + 0xe0);
      if (pcVar3 == (code *)0x0) {
        iVar1 = -0x5f;
      }
      else {
        while (iVar1 = (*pcVar3)(local_68 + 0x50,iVar1,iVar4,local_60), iVar1 != -2) {
          if (iVar1 != 0) goto LAB_00025520;
          if (((local_60[0] == 0) || (-1 < *(int *)(local_60[0] + 8) << 0x1f)) &&
             (iVar1 = FUN_0002386c(param_1,*(undefined4 *)(*param_2 + 0x24),
                                   *(undefined4 *)(param_2[1] + 8),*(undefined4 *)(local_64 + 0x10),
                                   iVar2 != 0,local_60), iVar1 < 0)) break;
          iVar4 = iVar4 + 1;
          iVar1 = *(int *)(local_64 + 0x10);
          pcVar3 = *(code **)(*local_68 + 0xe0);
        }
        param_2[0xc] = iVar4;
        iVar1 = *(int *)(param_1 + 0x54);
      }
    }
  }
LAB_00025520:
  rtnl_unlock();
  return iVar1;
}



/* FUNCTION nl80211_pre_doit @ 00025538 */

int * nl80211_pre_doit(int param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  
  bVar2 = *(byte *)(param_1 + 0x15);
  bVar4 = bVar2 & 4;
  bVar5 = bVar2 & 4;
  bVar6 = bVar2 & 4;
  if ((bVar2 & 4) != 0) {
    rtnl_lock();
    bVar2 = *(byte *)(param_1 + 0x15);
  }
  if ((int)((uint)bVar2 << 0x1f) < 0) {
    piVar8 = (int *)FUN_000241b0(*(undefined4 *)(param_3 + 0x14));
    if (piVar8 < (int *)0xfffff001) {
      *(int **)(param_3 + 0x18) = piVar8;
      return (int *)0x0;
    }
LAB_000255bc:
    if (bVar6 == 0) {
      return piVar8;
    }
    rtnl_unlock();
    return piVar8;
  }
  if ((bVar2 & 0x12) == 0) {
    return (int *)(bVar2 & 0x12);
  }
  iVar7 = rtnl_is_locked();
  if (iVar7 == 0) {
    printk(&_LC9,"net/wireless/nl80211.c",0x2eda);
    dump_stack();
  }
  piVar8 = (int *)FUN_00024968(*(undefined4 *)(param_3 + 0x14));
  if ((int *)0xfffff000 < piVar8) goto LAB_000255bc;
  iVar7 = *piVar8;
  iVar9 = piVar8[4];
  if (iVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x255f8);
    (*pcVar1)();
  }
  if ((int)((uint)*(byte *)(param_1 + 0x15) << 0x1e) < 0) {
    if (iVar9 == 0) {
      if (bVar5 == 0) {
        return (int *)0xffffffea;
      }
      rtnl_unlock();
      return (int *)0xffffffea;
    }
    *(int *)(param_3 + 0x1c) = iVar9;
  }
  else {
    *(int **)(param_3 + 0x1c) = piVar8;
    if (iVar9 == 0) {
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x15) << 0x1c)) goto LAB_000255a2;
      if (piVar8[1] == 10) {
        cVar3 = *(char *)((int)piVar8 + 0x2d);
      }
      else {
        if (piVar8[1] != 0xc) goto LAB_000255a2;
        cVar3 = *(char *)((int)piVar8 + 0x2e);
      }
      if (cVar3 != '\0') goto LAB_000255a2;
      goto LAB_000255f0;
    }
  }
  if ((-1 < (int)((uint)*(byte *)(param_1 + 0x15) << 0x1c)) || (*(int *)(iVar9 + 0x30) << 0x1f < 0))
  {
    disableIRQinterrupts();
    **(int **)(iVar9 + 0x29c) = **(int **)(iVar9 + 0x29c) + 1;
LAB_000255a2:
    *(int *)(param_3 + 0x18) = iVar7 + -0x140;
    return (int *)0x0;
  }
LAB_000255f0:
  if (bVar4 != 0) {
    rtnl_unlock();
  }
  return (int *)0xffffff9c;
}



/* FUNCTION nl80211_testmode_do @ 0002563c */

int * nl80211_testmode_do(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  ushort *puVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_2 + 0x18);
  piVar1 = (int *)FUN_00024968(*(undefined4 *)(param_2 + 0x14));
  if (*(int *)(*piVar3 + 0xd4) == 0) {
    return (int *)0xffffffa1;
  }
  if (piVar1 < (int *)0xfffff001) {
    if ((int *)*piVar1 != piVar3 + 0x50) {
      return (int *)0xffffffea;
    }
  }
  else {
    if (piVar1 != (int *)0xffffffea) {
      return piVar1;
    }
    piVar1 = (int *)0x0;
  }
  if (*(int *)(*(int *)(param_2 + 0x14) + 0x114) == 0) {
    return (int *)0xffffffea;
  }
  piVar3[0x2f] = param_2;
  puVar2 = *(ushort **)(*(int *)(param_2 + 0x14) + 0x114);
  piVar1 = (int *)(**(code **)(*piVar3 + 0xd4))(piVar3 + 0x50,piVar1,puVar2 + 2,*puVar2 - 4,param_4)
  ;
  piVar3[0x2f] = 0;
  return piVar1;
}



/* FUNCTION nl80211_vendor_cmd @ 000256a4 */

int * nl80211_vendor_cmd(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = *(int *)(param_2 + 0x18);
  piVar1 = (int *)FUN_00024968(*(undefined4 *)(param_2 + 0x14));
  piVar6 = *(int **)(iVar7 + 0x370);
  if (piVar6 != (int *)0x0) {
    if (piVar1 < (int *)0xfffff001) {
      if (*piVar1 != iVar7 + 0x140) {
        return (int *)0xffffffea;
      }
    }
    else {
      if (piVar1 != (int *)0xffffffea) {
        return piVar1;
      }
      piVar1 = (int *)0x0;
    }
    iVar8 = *(int *)(param_2 + 0x14);
    if ((*(int *)(iVar8 + 0x30c) == 0) || (*(int *)(iVar8 + 0x310) == 0)) {
      return (int *)0xffffffea;
    }
    if (0 < *(int *)(iVar7 + 0x378)) {
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        if ((*piVar6 == *(int *)(*(int *)(iVar8 + 0x30c) + 4)) &&
           (piVar6[1] == *(int *)(*(int *)(iVar8 + 0x310) + 4))) {
          uVar5 = piVar6[2];
          if ((uVar5 & 3) == 0) {
            piVar1 = (int *)0x0;
            goto LAB_00025706;
          }
          if (piVar1 == (int *)0x0) {
            return (int *)0xffffffea;
          }
          if ((int)(uVar5 << 0x1e) < 0) {
            iVar4 = piVar1[4];
            if (iVar4 == 0) {
              return (int *)0xffffffea;
            }
            if ((int)(uVar5 << 0x1d) < 0) {
LAB_0002575a:
              if (-1 < *(int *)(iVar4 + 0x30) << 0x1f) {
                return (int *)0xffffff9c;
              }
            }
          }
          else if ((int)(uVar5 << 0x1d) < 0) {
            iVar4 = piVar1[4];
            if (iVar4 != 0) goto LAB_0002575a;
            if (*(char *)((int)piVar1 + 0x2d) == '\0') {
              return (int *)0xffffff9c;
            }
          }
          if (piVar6[3] == 0) {
            return (int *)0xffffffa1;
          }
LAB_00025706:
          puVar2 = *(ushort **)(iVar8 + 0x314);
          iVar8 = 0;
          puVar3 = puVar2;
          if (puVar2 != (ushort *)0x0) {
            puVar3 = puVar2 + 2;
            iVar8 = *puVar2 - 4;
          }
          *(int *)(iVar7 + 0xbc) = param_2;
          piVar1 = (int *)(*(code *)piVar6[3])(iVar7 + 0x140,piVar1,puVar3,iVar8,param_4);
          *(undefined4 *)(iVar7 + 0xbc) = 0;
          return piVar1;
        }
        piVar6 = piVar6 + 5;
      } while (*(int *)(iVar7 + 0x378) != iVar4);
    }
  }
  return (int *)0xffffffa1;
}



/* FUNCTION nl80211_connect @ 00025778 */

uint nl80211_connect(undefined4 param_1,int param_2)

{
  bool bVar1;
  ushort *puVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int aiStack_108 [5];
  int local_f4;
  undefined4 *local_f0;
  int local_ec;
  ushort *local_e8;
  int local_e4;
  uint local_e0;
  ushort *local_dc;
  int local_d8;
  char local_d4;
  uint local_d0;
  undefined1 auStack_cc [68];
  uint local_88;
  uint local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined2 local_68;
  undefined4 local_66;
  undefined4 local_62;
  undefined4 local_5e;
  undefined4 local_5a;
  undefined4 local_56;
  undefined4 local_52;
  undefined2 local_4e;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 local_34;
  uint local_30;
  uint local_2c;
  undefined1 local_28;
  int local_24;
  
  iVar7 = *(int *)(param_2 + 0x18);
  iVar8 = *(int *)(param_2 + 0x1c);
  __memzero(aiStack_108 + 4,0xd8);
  iVar9 = *(int *)(param_2 + 0x14);
  puVar2 = *(ushort **)(iVar9 + 0xa8);
  if (puVar2 != (ushort *)0x0) {
    puVar3 = puVar2 + 2;
    for (iVar6 = *puVar2 - 4; iVar6 != 0; iVar6 = (iVar6 + -2) - uVar4) {
      if (iVar6 < 2) {
        return 0xffffffea;
      }
      uVar4 = (uint)*(byte *)((int)puVar3 + 1);
      puVar3 = (ushort *)((int)puVar3 + uVar4 + 2);
      if (iVar6 + -2 < (int)uVar4) {
        return 0xffffffea;
      }
    }
  }
  if (*(short **)(iVar9 + 0xd0) == (short *)0x0) {
    return 0xffffffea;
  }
  if (**(short **)(iVar9 + 0xd0) == 4) {
    return 0xffffffea;
  }
  if (*(int *)(iVar9 + 0xd4) == 0) {
    local_e0 = 5;
  }
  else {
    local_e0 = *(uint *)(*(int *)(iVar9 + 0xd4) + 4);
    if (4 < local_e0) {
      return 0xffffffea;
    }
    if (((uint)(local_e0 == 4) & (*(uint *)(iVar7 + 0x16c) ^ 0x20) >> 5) != 0) {
      return 0xffffffea;
    }
  }
  local_d4 = *(int *)(iVar9 + 0x118) != 0;
  uVar4 = FUN_00020a28(iVar7,param_2,auStack_cc,5);
  if (uVar4 != 0) {
    return uVar4;
  }
  iVar9 = *(int *)(*(int *)(iVar8 + 0x1cc) + 4);
  if (iVar9 != 2 && iVar9 != 8) {
    return 0xffffffa1;
  }
  bVar1 = false;
  iVar9 = *(int *)(param_2 + 0x14);
  local_84 = 0xffffffff;
  if ((*(int *)(iVar9 + 0x260) != 0) && (*(int *)(iVar7 + 0x164) << 0x12 < 0)) {
    local_84 = (uint)*(ushort *)(*(int *)(iVar9 + 0x260) + 4);
  }
  if (*(int *)(iVar9 + 0x18) == 0) {
    if (*(int *)(iVar9 + 800) != 0) {
      local_ec = *(int *)(iVar9 + 800) + 4;
    }
  }
  else {
    local_f0 = (undefined4 *)(*(int *)(iVar9 + 0x18) + 4);
  }
  puVar2 = *(ushort **)(iVar9 + 0xa8);
  local_e8 = *(ushort **)(iVar9 + 0xd0) + 2;
  local_e4 = **(ushort **)(iVar9 + 0xd0) - 4;
  if (puVar2 != (ushort *)0x0) {
    local_dc = puVar2 + 2;
    local_d8 = *puVar2 - 4;
  }
  if (*(int *)(iVar9 + 0x108) == 0) {
    local_d0 = 0;
  }
  else {
    local_d0 = *(uint *)(*(int *)(iVar9 + 0x108) + 4);
    if (1 < local_d0) {
      return 0xffffffea;
    }
  }
  if (*(int *)(iVar9 + 0x13c) != 0) {
    local_24 = *(int *)(iVar9 + 0x13c) + 4;
  }
  if (*(int *)(iVar9 + 0x98) == 0) {
    if (*(int *)(iVar9 + 0x324) != 0) {
      local_f4 = FUN_0001e018(iVar7 + 0x140);
      iVar9 = local_f4;
      goto joined_r0x00025b5c;
    }
  }
  else {
    aiStack_108[4] = FUN_0001e018(iVar7 + 0x140);
    iVar9 = aiStack_108[4];
joined_r0x00025b5c:
    if (iVar9 == 0) {
      return 0xffffffea;
    }
    iVar9 = *(int *)(param_2 + 0x14);
  }
  if (local_d4 == '\0') {
LAB_00025b3e:
    uVar4 = 0;
  }
  else {
    puVar2 = *(ushort **)(iVar9 + 0x144);
    uVar4 = 0;
    if (puVar2 != (ushort *)0x0) {
      if ((((int)(*puVar2 - 4) < 4) || (puVar2[2] < 4)) ||
         ((int)(*puVar2 - 4) < (int)(uint)puVar2[2])) goto LAB_00025b3e;
      uVar4 = FUN_00023338(iVar7,puVar2,0);
      if (0xfffff000 < uVar4) {
        return uVar4;
      }
      iVar9 = *(int *)(param_2 + 0x14);
    }
  }
  if (*(int *)(iVar9 + 0x24c) != 0) {
    local_88 = local_88 | 1;
  }
  iVar6 = *(int *)(iVar9 + 0x250);
  if (iVar6 == 0) {
    if (*(int *)(iVar9 + 0x7c) != 0) goto LAB_00025b80;
  }
  else {
    local_66 = *(undefined4 *)(iVar6 + 4);
    local_62 = *(undefined4 *)(iVar6 + 8);
    local_5e = *(undefined4 *)(iVar6 + 0xc);
    local_5a = *(undefined4 *)(iVar6 + 0x10);
    local_56 = *(undefined4 *)(iVar6 + 0x14);
    local_52 = *(undefined4 *)(iVar6 + 0x18);
    local_4e = *(undefined2 *)(iVar6 + 0x1c);
    iVar6 = *(int *)(iVar9 + 0x7c);
    if (iVar6 != 0) {
      local_80 = *(undefined4 *)(iVar6 + 4);
      uStack_7c = *(undefined4 *)(iVar6 + 8);
      uStack_74 = *(undefined4 *)(iVar6 + 0x10);
      uStack_78 = *(undefined4 *)(iVar6 + 0xc);
      local_70 = *(undefined4 *)(iVar6 + 0x14);
      uStack_6c = *(undefined4 *)(iVar6 + 0x18);
      local_68 = *(undefined2 *)(iVar6 + 0x1c);
    }
  }
  if (*(int *)(iVar9 + 700) != 0) {
    local_88 = local_88 | 2;
  }
  iVar6 = *(int *)(iVar9 + 0x2c0);
  if (iVar6 == 0) {
    if (*(int *)(iVar9 + 0x274) != 0) goto LAB_00025b80;
  }
  else {
    local_40 = *(undefined4 *)(iVar6 + 4);
    iVar10 = *(int *)(iVar9 + 0x274);
    uStack_3c = *(undefined4 *)(iVar6 + 8);
    uStack_38 = *(undefined4 *)(iVar6 + 0xc);
    if (iVar10 != 0) {
      local_4c = *(undefined4 *)(iVar10 + 4);
      uStack_48 = *(undefined4 *)(iVar10 + 8);
      uStack_44 = *(undefined4 *)(iVar10 + 0xc);
    }
  }
  if (*(int *)(iVar9 + 0x340) != 0) {
    if (((*(uint *)(iVar7 + 0x16c) & 0x280000) != 0x280000) &&
       (-1 < (int)((uint)*(byte *)(iVar7 + 0x170) << 0x1e))) goto LAB_00025b80;
    local_88 = local_88 | 4;
  }
  local_34 = *(int *)(iVar9 + 0x388) != 0;
  if (((bool)local_34) && (*(int *)(iVar7 + 0x20c) == 0)) {
    kzfree(uVar4);
    return 0xffffffa1;
  }
  iVar6 = *(int *)(iVar9 + 0x38c);
  if (iVar6 == 0) {
LAB_00025aba:
    if (*(int *)(iVar9 + 0x414) != 0) {
      if (*(int *)(iVar9 + 0x330) == 0) {
LAB_00025b80:
        kzfree(uVar4);
        return 0xffffffea;
      }
      local_88 = local_88 | 8;
    }
    mutex_lock(*(int *)(iVar8 + 0x1cc) + 0x20);
    uVar5 = cfg80211_connect(iVar7,iVar8,aiStack_108 + 4,uVar4,local_24);
    if (uVar5 == 0) {
      if (*(int *)(*(int *)(param_2 + 0x14) + 0x330) != 0) {
        *(undefined4 *)(*(int *)(iVar8 + 0x1cc) + 0x68) = *(undefined4 *)(param_2 + 4);
        if (local_f0 == (undefined4 *)0x0) {
          __memzero(*(int *)(iVar8 + 0x1cc) + 0x7c,6);
        }
        else {
          iVar7 = *(int *)(iVar8 + 0x1cc);
          *(undefined4 *)(iVar7 + 0x7c) = *local_f0;
          *(undefined2 *)(iVar7 + 0x80) = *(undefined2 *)(local_f0 + 1);
        }
      }
      mutex_unlock(*(int *)(iVar8 + 0x1cc) + 0x20);
    }
    else {
      kzfree(uVar4);
      mutex_unlock(*(int *)(iVar8 + 0x1cc) + 0x20);
    }
    return uVar5;
  }
  if (local_f0 != (undefined4 *)0x0) goto LAB_00025b80;
  uVar5 = (uint)*(ushort *)(iVar6 + 4);
  iVar9 = uVar5 - 4;
  if (((iVar9 < 4) || (uVar5 < 4)) || (iVar9 < (int)uVar5)) goto LAB_00025b32;
  uVar5 = nla_parse(aiStack_108,3,iVar6 + 8,iVar9,&DAT_0002dffc);
  iVar9 = 0;
  if (uVar5 != 0) goto LAB_00025b36;
  do {
    if (aiStack_108[iVar9] != 0) {
      iVar9 = iVar9 + 1;
      if (bVar1) goto LAB_00025b32;
      if (iVar9 == 4) break;
      if (aiStack_108[iVar9] != 0) goto LAB_00025b32;
      bVar1 = true;
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 != 4);
  local_30 = (uint)(aiStack_108[1] != 0);
  if (aiStack_108[2] == 0) {
    uVar5 = local_30;
    if (aiStack_108[3] != 0) {
LAB_00025a8a:
      local_30 = 3;
      local_2c = (uint)*(byte *)(aiStack_108[3] + 4);
      local_28 = *(undefined1 *)(aiStack_108[3] + 5);
      if (2 < local_2c) goto LAB_00025b32;
      uVar5 = *(uint *)(iVar7 + local_2c * 4 + 0x204);
    }
    if (uVar5 != 0) {
LAB_00025aaa:
      if ((int)((*(uint *)(iVar7 + 900) >> local_30) << 0x1f) < 0) {
        iVar9 = *(int *)(param_2 + 0x14);
        goto LAB_00025aba;
      }
    }
  }
  else {
    local_30 = 2;
    local_2c = *(uint *)(aiStack_108[2] + 4);
    if ((local_2c < 3) && (*(int *)(iVar7 + local_2c * 4 + 0x204) != 0)) {
      if (aiStack_108[3] != 0) goto LAB_00025a8a;
      goto LAB_00025aaa;
    }
  }
LAB_00025b32:
  uVar5 = 0xffffffea;
LAB_00025b36:
  kzfree(uVar4);
  return uVar5;
}



/* FUNCTION cfg80211_rdev_free_coalesce @ 00025bcc */

void cfg80211_rdev_free_coalesce(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = *(int **)(param_1 + 0x114);
  if (piVar5 != (int *)0x0) {
    if (0 < piVar5[1]) {
      iVar4 = 0;
      do {
        iVar3 = *piVar5 + iVar4 * 0x10;
        if (0 < *(int *)(iVar3 + 0xc)) {
          iVar2 = 0;
          do {
            iVar1 = iVar2 * 0x10;
            iVar2 = iVar2 + 1;
            kfree(*(undefined4 *)(*(int *)(iVar3 + 8) + iVar1));
          } while (iVar2 < *(int *)(iVar3 + 0xc));
        }
        iVar4 = iVar4 + 1;
        kfree(*(undefined4 *)(iVar3 + 8));
      } while (iVar4 < piVar5[1]);
    }
    kfree(*piVar5);
    kfree(piVar5);
    *(undefined4 *)(param_1 + 0x114) = 0;
  }
  return;
}



/* FUNCTION nl80211_set_coalesce @ 00025c24 */

int nl80211_set_coalesce(undefined4 param_1,int param_2)

{
  size_t __n;
  int iVar1;
  int iVar2;
  int iVar3;
  void *__dest;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  size_t __n_00;
  ushort *puVar8;
  uint uVar9;
  ushort *puVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int local_68;
  int local_64;
  int local_50;
  uint local_4c;
  undefined1 auStack_48 [4];
  int local_44;
  int local_40;
  ushort *local_3c;
  undefined1 auStack_38 [4];
  ushort *local_34;
  ushort *local_30;
  int local_2c;
  
  piVar13 = *(int **)(param_2 + 0x18);
  iVar1 = 0;
  local_50 = 0;
  local_4c = 0;
  piVar6 = (int *)piVar13[0xdb];
  if ((piVar6 == (int *)0x0) || (*(int *)(*piVar13 + 0x154) == 0)) {
    return -0x5f;
  }
  puVar8 = *(ushort **)(*(int *)(param_2 + 0x14) + 0x2d8);
  if (puVar8 == (ushort *)0x0) {
    cfg80211_rdev_free_coalesce(piVar13);
    if (*(code **)(*piVar13 + 0x154) == (code *)0x0) {
      return 0;
    }
    (**(code **)(*piVar13 + 0x154))(piVar13 + 0x50,0);
    return 0;
  }
  if ((int)(*puVar8 - 4) < 4) {
    if (*piVar6 < 0) {
      return -0x16;
    }
    uVar9 = 0;
  }
  else {
    puVar10 = puVar8 + 2;
    uVar9 = 0;
    iVar1 = *puVar8 - 4;
    while (uVar4 = (uint)*puVar10, 3 < uVar4) {
      uVar5 = uVar4 + 3 & 0xfffffffc;
      iVar14 = iVar1 - uVar5;
      puVar10 = (ushort *)((int)puVar10 + uVar5);
      if ((iVar1 < (int)uVar4) || (uVar9 = uVar9 + 1, iVar1 = iVar14, iVar14 < 4)) break;
    }
    if (*piVar6 < (int)uVar9) {
      return -0x16;
    }
    if (uVar9 >> 0x1c != 0) {
      return -0xc;
    }
    iVar1 = uVar9 << 4;
  }
  local_50 = __kmalloc(iVar1,0x24080c0);
  if (local_50 == 0) {
    return -0xc;
  }
  puVar8 = *(ushort **)(*(int *)(param_2 + 0x14) + 0x2d8);
  iVar1 = *puVar8 - 4;
  local_4c = uVar9;
  if (3 < iVar1) {
    puVar8 = puVar8 + 2;
    iVar14 = 0;
    do {
      iVar3 = local_50;
      uVar9 = (uint)*puVar8;
      if ((uVar9 < 4) || (iVar1 < (int)uVar9)) break;
      iVar11 = piVar13[0xdb];
      iVar2 = nla_parse(auStack_48,3,puVar8 + 2,uVar9 - 4,&DAT_0002e00c);
      if (iVar2 != 0) goto LAB_00025eb0;
      iVar2 = iVar14 * 0x10;
      iVar12 = iVar3 + iVar2;
      if (local_44 == 0) {
        iVar7 = *(int *)(iVar3 + iVar2);
      }
      else {
        iVar7 = *(int *)(local_44 + 4);
        *(int *)(iVar3 + iVar2) = iVar7;
      }
      if (*(int *)(iVar11 + 4) < iVar7) {
LAB_00025eac:
        iVar2 = -0x16;
        goto LAB_00025eb0;
      }
      if (local_40 == 0) {
        uVar9 = *(uint *)(iVar12 + 4);
      }
      else {
        uVar9 = *(uint *)(local_40 + 4);
        *(uint *)(iVar12 + 4) = uVar9;
      }
      if ((1 < uVar9) || (local_3c == (ushort *)0x0)) goto LAB_00025eac;
      if (3 < (int)(*local_3c - 4)) {
        puVar10 = local_3c + 2;
        uVar9 = 0;
        iVar3 = *local_3c - 4;
        while (uVar4 = (uint)*puVar10, 3 < uVar4) {
          uVar5 = uVar4 + 3 & 0xfffffffc;
          iVar2 = iVar3 - uVar5;
          puVar10 = (ushort *)((int)puVar10 + uVar5);
          if ((iVar3 < (int)uVar4) || (uVar9 = uVar9 + 1, iVar3 = iVar2, iVar2 < 4)) break;
        }
        if (*(int *)(iVar11 + 8) < (int)uVar9) goto LAB_00025eac;
        if (uVar9 >> 0x1c == 0) {
          iVar3 = uVar9 << 4;
          goto LAB_00025d24;
        }
        *(undefined4 *)(iVar12 + 8) = 0;
        goto LAB_00025f14;
      }
      if (*(int *)(iVar11 + 8) < 0) goto LAB_00025eac;
      uVar9 = 0;
      iVar3 = 0;
LAB_00025d24:
      iVar3 = __kmalloc(iVar3,0x24080c0);
      *(int *)(iVar12 + 8) = iVar3;
      if (iVar3 == 0) goto LAB_00025f14;
      *(uint *)(iVar12 + 0xc) = uVar9;
      local_68 = *local_3c - 4;
      if (3 < local_68) {
        puVar10 = local_3c + 2;
        local_64 = 0;
        do {
          uVar9 = (uint)*puVar10;
          if ((uVar9 < 4) || (local_68 < (int)uVar9)) break;
          nla_parse(auStack_38,3,puVar10 + 2,uVar9 - 4,&DAT_0002df54);
          if ((local_34 == (ushort *)0x0) || (local_30 == (ushort *)0x0)) goto LAB_00025eac;
          uVar9 = *local_30 + 3;
          __n_00 = *local_30 - 4;
          __n = (int)uVar9 >> 3;
          if (((*local_34 - 4 != uVar9 >> 3) || (*(int *)(iVar11 + 0xc) < (int)__n_00)) ||
             ((int)__n_00 < *(int *)(iVar11 + 0x10))) goto LAB_00025eac;
          iVar3 = 0;
          if (local_2c != 0) {
            iVar3 = *(int *)(local_2c + 4);
          }
          if (*(int *)(iVar11 + 0x14) < iVar3) goto LAB_00025eac;
          iVar2 = local_64 * 0x10;
          *(int *)(*(int *)(iVar12 + 8) + iVar2 + 0xc) = iVar3;
          __dest = (void *)__kmalloc(__n_00 + __n,0x24000c0);
          if (__dest == (void *)0x0) goto LAB_00025f14;
          *(void **)(*(int *)(iVar12 + 8) + iVar2) = __dest;
          local_64 = local_64 + 1;
          memcpy(__dest,local_34 + 2,__n);
          *(void **)(*(int *)(iVar12 + 8) + iVar2 + 4) = (void *)((int)__dest + __n);
          *(size_t *)(*(int *)(iVar12 + 8) + iVar2 + 8) = __n_00;
          memcpy((void *)((int)__dest + __n),local_30 + 2,__n_00);
          uVar9 = *puVar10 + 3 & 0xfffffffc;
          puVar10 = (ushort *)((int)puVar10 + uVar9);
          local_68 = local_68 - uVar9;
        } while (3 < local_68);
      }
      iVar14 = iVar14 + 1;
      uVar9 = *puVar8 + 3 & 0xfffffffc;
      iVar1 = iVar1 - uVar9;
      puVar8 = (ushort *)((int)puVar8 + uVar9);
    } while (3 < iVar1);
  }
  iVar2 = -0x20c;
  if ((*(code **)(*piVar13 + 0x154) != (code *)0x0) &&
     (iVar2 = (**(code **)(*piVar13 + 0x154))(piVar13 + 0x50,&local_50), iVar2 == 0)) {
    iVar1 = kmemdup(&local_50,8,0x24000c0);
    if (iVar1 != 0) {
      cfg80211_rdev_free_coalesce(piVar13);
      piVar13[0x45] = iVar1;
      return 0;
    }
LAB_00025f14:
    iVar2 = -0xc;
  }
LAB_00025eb0:
  if (0 < (int)local_4c) {
    iVar1 = 0;
    do {
      iVar14 = local_50 + iVar1 * 0x10;
      if (0 < *(int *)(iVar14 + 0xc)) {
        iVar3 = 0;
        do {
          iVar11 = iVar3 * 0x10;
          iVar3 = iVar3 + 1;
          kfree(*(undefined4 *)(*(int *)(iVar14 + 8) + iVar11));
        } while (iVar3 < *(int *)(iVar14 + 0xc));
      }
      iVar1 = iVar1 + 1;
      kfree(*(undefined4 *)(iVar14 + 8));
    } while (iVar1 < (int)local_4c);
  }
  kfree(local_50);
  return iVar2;
}



/* FUNCTION nl80211_notify_wiphy @ 00025f88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nl80211_notify_wiphy(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_38 [32];
  
  memset(auStack_38,0,0x20);
  if (1 < param_2 - 3U) {
    warn_slowpath_null("net/wireless/nl80211.c",0x324b);
  }
  iVar3 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
  if (iVar3 != 0) {
    iVar4 = FUN_0001a2bc(param_1,param_2,iVar3,0,0,0,auStack_38);
    uVar2 = ___netdev_alloc_skb;
    uVar1 = DAT_00035410;
    if (iVar4 < 0) {
      kfree_skb(iVar3);
      return;
    }
    if (DAT_0003540c == 0) {
      if (_LANCHOR1 == '\0') {
        _LANCHOR1 = '\x01';
        warn_slowpath_null("include/net/genetlink.h",0x126);
      }
    }
    else {
      *(undefined4 *)(iVar3 + 0x28) = DAT_00035410;
      netlink_broadcast(uVar2,iVar3,0,uVar1,0x24000c0);
    }
  }
  return;
}



/* FUNCTION nl80211_notify_iface @ 00026048 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nl80211_notify_iface(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (1 < param_3 - 7U) {
    warn_slowpath_null("net/wireless/nl80211.c",0x3261);
  }
  iVar3 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
  if (iVar3 != 0) {
    iVar4 = FUN_0001cfe4(iVar3,0,0,0,param_1,param_2,param_3 == 8);
    uVar2 = ___netdev_alloc_skb;
    uVar1 = DAT_00035410;
    if (iVar4 < 0) {
      kfree_skb(iVar3);
      return;
    }
    if (DAT_0003540c == 0) {
      if (_LANCHOR1 == '\0') {
        _LANCHOR1 = '\x01';
        warn_slowpath_null("include/net/genetlink.h",0x126);
      }
    }
    else {
      *(undefined4 *)(iVar3 + 0x28) = DAT_00035410;
      netlink_broadcast(uVar2,iVar3,0,uVar1,0x24000c0);
    }
  }
  return;
}



/* FUNCTION nl80211_new_interface @ 00026104 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_new_interface(undefined4 param_1,undefined4 *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  bool bVar9;
  int local_48;
  uint local_44;
  int local_40;
  short local_3c;
  
  piVar7 = (int *)param_2[6];
  cfg80211_destroy_ifaces(piVar7);
  __memzero(&local_44,0x24);
  iVar4 = param_2[5];
  if (*(int *)(iVar4 + 0x10) == 0) {
    return 0xffffffea;
  }
  uVar6 = 0;
  if ((*(int *)(iVar4 + 0x14) != 0) && (uVar6 = *(uint *)(*(int *)(iVar4 + 0x14) + 4), 0xc < uVar6))
  {
    return 0xffffffea;
  }
  if (*(int *)(*piVar7 + 0xc) == 0) {
    return 0xffffffa1;
  }
  if (-1 < ((int)(uint)*(ushort *)(piVar7 + 0x58) >> (uVar6 & 0xff)) << 0x1f) {
    return 0xffffffa1;
  }
  uVar8 = uVar6 - 10 & 0xfffffffd;
  if (uVar8 == 0) {
    iVar3 = *(int *)(iVar4 + 0x18);
joined_r0x00026268:
    if (iVar3 != 0) {
      nla_memcpy(&local_40,iVar3,6);
      if ((local_40 << 0x1f < 0) || (local_40 == 0 && local_3c == 0)) {
        return 0xffffff9d;
      }
      iVar4 = param_2[5];
    }
  }
  else if (piVar7[0x5b] << 4 < 0) {
    iVar3 = *(int *)(iVar4 + 0x18);
    goto joined_r0x00026268;
  }
  if ((*(int *)(iVar4 + 0x14c) == 0) ||
     (bVar9 = *(char *)(*(int *)(iVar4 + 0x14c) + 4) == '\0', local_44 = (uint)!bVar9, bVar9)) {
    if (uVar6 == 6) {
      iVar4 = FUN_0001e374(*(undefined4 *)(iVar4 + 0x5c),&local_48);
      goto joined_r0x00026278;
    }
  }
  else {
    if (uVar6 == 2) {
      iVar4 = piVar7[0x59] << 0x19;
    }
    else {
      if (uVar6 != 4) {
        return 0xffffffa1;
      }
      iVar4 = piVar7[0x59] << 0x1a;
    }
    if (-1 < iVar4) {
      return 0xffffffa1;
    }
  }
  iVar4 = FUN_0001e374(0,&local_48);
joined_r0x00026278:
  if (iVar4 == 0) {
    if ((local_48 << 0x19 < 0) && (-1 < piVar7[0x5b] << 0xe)) {
      return 0xffffffa1;
    }
    iVar4 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
    if (iVar4 == 0) {
      return 0xfffffff4;
    }
    piVar5 = &local_48;
    iVar3 = *(int *)(param_2[5] + 0x10);
  }
  else {
    iVar4 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
    if (iVar4 == 0) {
      return 0xfffffff4;
    }
    piVar5 = (int *)0x0;
    iVar3 = *(int *)(param_2[5] + 0x10);
  }
  uVar2 = (**(code **)(*piVar7 + 0xc))(piVar7 + 0x50,iVar3 + 4,3,uVar6,piVar5,&local_44);
  if (uVar2 == 0) {
    warn_slowpath_null("net/wireless/nl80211.c",0xb76);
    kfree_skb(iVar4);
    return 0xffffffb9;
  }
  if (0xfffff000 < uVar2) {
    kfree_skb(iVar4);
    return uVar2;
  }
  if (*(int *)(param_2[5] + 0x330) != 0) {
    *(undefined4 *)(uVar2 + 0xcc) = param_2[1];
  }
  if (uVar8 == 0) {
    __mutex_init(uVar2 + 0x20,"&wdev->mtx",&DAT_00038d3c);
    *(uint *)(uVar2 + 0x84) = uVar2 + 0x84;
    *(uint *)(uVar2 + 0x88) = uVar2 + 0x84;
    *(uint *)(uVar2 + 0x18) = uVar2 + 0x18;
    *(uint *)(uVar2 + 0x1c) = uVar2 + 0x18;
    iVar3 = piVar7[0x10];
    piVar7[0x10] = iVar3 + 1;
    *(int *)(uVar2 + 0x14) = iVar3 + 1;
    iVar3 = piVar7[0xd8];
    *(int *)(uVar2 + 8) = iVar3;
    *(int **)(uVar2 + 0xc) = piVar7 + 0xd8;
    piVar7[0xd8] = uVar2 + 8;
    *(uint *)(iVar3 + 4) = uVar2 + 8;
    piVar7[0xf] = piVar7[0xf] + 1;
  }
  else if ((uVar6 == 7) && (*(int *)(param_2[5] + 0x60) != 0)) {
    mutex_lock(uVar2 + 0x20);
    bVar1 = (char)**(undefined2 **)(param_2[5] + 0x60) - 4;
    *(byte *)(uVar2 + 0x58) = bVar1;
    memcpy((void *)(uVar2 + 0x36),(void *)(*(int *)(param_2[5] + 0x60) + 4),(uint)bVar1);
    mutex_unlock(uVar2 + 0x20);
  }
  iVar3 = FUN_0001cfe4(iVar4,param_2[1],*param_2,0,piVar7,uVar2,0);
  if (iVar3 < 0) {
    kfree_skb(iVar4);
    return 0xffffff97;
  }
  if (*(int *)(uVar2 + 0x10) == 0) {
    nl80211_notify_iface(piVar7,uVar2,7);
  }
  uVar6 = netlink_unicast(___netdev_alloc_skb,iVar4,param_2[1],0x40);
  return uVar6 & (int)uVar6 >> 0x1f;
}



/* FUNCTION nl80211_send_scan_start @ 0002639c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nl80211_send_scan_start(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
  if (iVar2 != 0) {
    iVar3 = FUN_00023b10(iVar2,param_1,param_2,0x21);
    uVar1 = ___netdev_alloc_skb;
    if (iVar3 < 0) {
      kfree_skb(iVar2);
      return;
    }
    if (DAT_0003540c < 2) {
      if (_LANCHOR1 == '\0') {
        _LANCHOR1 = '\x01';
        warn_slowpath_null("include/net/genetlink.h",0x126);
      }
    }
    else {
      iVar3 = DAT_00035410 + 1;
      *(int *)(iVar2 + 0x28) = iVar3;
      netlink_broadcast(uVar1,iVar2,0,iVar3,0x24000c0);
    }
  }
  return;
}



/* FUNCTION nl80211_trigger_scan @ 00026428 */

int nl80211_trigger_scan(undefined4 param_1,int param_2)

{
  ushort *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  size_t __n;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  bool bVar17;
  
  iVar13 = *(int *)(param_2 + 0x14);
  piVar11 = *(int **)(param_2 + 0x18);
  iVar12 = *(int *)(param_2 + 0x1c);
  puVar1 = *(ushort **)(iVar13 + 0xa8);
  if (puVar1 != (ushort *)0x0) {
    puVar10 = puVar1 + 2;
    for (iVar8 = *puVar1 - 4; iVar8 != 0; iVar8 = (iVar8 + -2) - uVar16) {
      if (iVar8 < 2) {
        return -0x16;
      }
      uVar16 = (uint)*(byte *)((int)puVar10 + 1);
      puVar10 = (ushort *)((int)puVar10 + uVar16 + 2);
      if (iVar8 + -2 < (int)uVar16) {
        return -0x16;
      }
    }
  }
  piVar14 = piVar11 + 0x50;
  if ((*(int *)(iVar12 + 4) == 0xc) || (*(int *)(*piVar11 + 0x90) == 0)) {
    return -0x5f;
  }
  if ((piVar11[0x23] != 0) || (piVar11[0x24] != 0)) {
    return -0x10;
  }
  if (*(int *)(iVar13 + 0xb0) == 0) {
    iVar8 = ieee80211_get_num_supported_channels(piVar14);
    iVar13 = *(int *)(param_2 + 0x14);
  }
  else {
    iVar8 = FUN_00017e54();
    if (iVar8 == 0) {
      return -0x16;
    }
  }
  puVar1 = *(ushort **)(iVar13 + 0xb4);
  if ((puVar1 == (ushort *)0x0) || ((int)(*puVar1 - 4) < 4)) {
    puVar1 = *(ushort **)(iVar13 + 0xa8);
    iVar15 = 0;
    if (puVar1 == (ushort *)0x0) goto LAB_000266cc;
LAB_000264c4:
    uVar16 = *puVar1 - 4;
    if (*(ushort *)(piVar11 + 0x62) < uVar16) {
      return -0x16;
    }
  }
  else {
    puVar10 = puVar1 + 2;
    iVar15 = 0;
    iVar4 = *puVar1 - 4;
    while (uVar16 = (uint)*puVar10, 3 < uVar16) {
      uVar5 = uVar16 + 3 & 0xfffffffc;
      iVar9 = iVar4 - uVar5;
      puVar10 = (ushort *)((int)puVar10 + uVar5);
      if ((iVar4 < (int)uVar16) || (iVar15 = iVar15 + 1, iVar4 = iVar9, iVar9 < 4)) break;
    }
    if ((int)(uint)*(byte *)(piVar11 + 0x61) < iVar15) {
      return -0x16;
    }
    puVar1 = *(ushort **)(iVar13 + 0xa8);
    if (puVar1 != (ushort *)0x0) goto LAB_000264c4;
LAB_000266cc:
    uVar16 = 0;
  }
  piVar2 = (int *)__kmalloc(iVar8 * 4 + 0x68 + iVar15 * 0x21 + uVar16,0x24080c0);
  if (piVar2 == (int *)0x0) {
    return -0xc;
  }
  if (iVar15 == 0) {
    piVar2[1] = 0;
    if (uVar16 != 0) {
      piVar2[4] = (int)(piVar2 + iVar8 + 0x19);
    }
LAB_00026512:
    puVar1 = *(ushort **)(*(int *)(param_2 + 0x14) + 0xb0);
    if (puVar1 == (ushort *)0x0) goto LAB_0002656a;
LAB_0002651a:
    iVar13 = *puVar1 - 4;
    if (3 < iVar13) {
      puVar1 = puVar1 + 2;
      iVar8 = 0;
      do {
        if ((*puVar1 < 4) || (iVar13 < (int)(uint)*puVar1)) break;
        iVar4 = __ieee80211_get_channel(piVar14,*(undefined4 *)(puVar1 + 2));
        if (iVar4 == 0) goto LAB_0002652e;
        bVar17 = -1 < *(int *)(iVar4 + 8) << 0x1f;
        if (bVar17) {
          piVar2[iVar8 + 0x19] = iVar4;
        }
        if (bVar17) {
          iVar8 = iVar8 + 1;
        }
        uVar16 = *puVar1 + 3 & 0xfffffffc;
        iVar13 = iVar13 - uVar16;
        puVar1 = (ushort *)((int)puVar1 + uVar16);
      } while (3 < iVar13);
      goto LAB_000265b0;
    }
  }
  else {
    piVar2[1] = iVar15;
    *piVar2 = (int)(piVar2 + iVar8 + 0x19);
    if (uVar16 == 0) goto LAB_00026512;
    piVar2[4] = iVar15 * 0x21 + (int)(piVar2 + iVar8 + 0x19);
    puVar1 = *(ushort **)(*(int *)(param_2 + 0x14) + 0xb0);
    if (puVar1 != (ushort *)0x0) goto LAB_0002651a;
LAB_0002656a:
    iVar8 = 0;
    piVar3 = piVar11 + 0x81;
    do {
      piVar7 = piVar3 + 1;
      piVar6 = (int *)*piVar3;
      if ((piVar6 != (int *)0x0) && (0 < piVar6[3])) {
        iVar13 = 0;
        iVar4 = 0;
        do {
          iVar4 = iVar4 + 1;
          iVar9 = *piVar6 + iVar13;
          iVar13 = iVar13 + 0x34;
          bVar17 = -1 < *(int *)(iVar9 + 8) << 0x1f;
          if (bVar17) {
            piVar2[iVar8 + 0x19] = iVar9;
          }
          piVar6 = (int *)*piVar3;
          if (bVar17) {
            iVar8 = iVar8 + 1;
          }
        } while (iVar4 < piVar6[3]);
      }
      piVar3 = piVar7;
    } while (piVar11 + 0x84 != piVar7);
LAB_000265b0:
    if (iVar8 != 0) {
      iVar13 = *(int *)(param_2 + 0x14);
      piVar2[2] = iVar8;
      if (iVar15 != 0) {
        iVar8 = **(ushort **)(iVar13 + 0xb4) - 4;
        if (3 < iVar8) {
          puVar1 = *(ushort **)(iVar13 + 0xb4) + 2;
          iVar13 = 0;
          do {
            uVar16 = (uint)*puVar1;
            if (uVar16 < 4) break;
            iVar15 = iVar13 * 0x21;
            iVar13 = iVar13 + 1;
            if (iVar8 < (int)uVar16) break;
            if (0x20 < (int)(uVar16 - 4)) goto LAB_0002652e;
            *(char *)(*piVar2 + iVar15 + 0x20) = (char)(uVar16 - 4);
            memcpy((void *)(iVar15 + *piVar2),puVar1 + 2,*puVar1 - 4);
            uVar16 = *puVar1 + 3 & 0xfffffffc;
            iVar8 = iVar8 - uVar16;
            puVar1 = (ushort *)((int)puVar1 + uVar16);
          } while (3 < iVar8);
          iVar13 = *(int *)(param_2 + 0x14);
        }
      }
      if (*(ushort **)(iVar13 + 0xa8) != (ushort *)0x0) {
        __n = **(ushort **)(iVar13 + 0xa8) - 4;
        piVar2[5] = __n;
        memcpy((void *)piVar2[4],(void *)(*(int *)(iVar13 + 0xa8) + 4),__n);
        iVar13 = *(int *)(param_2 + 0x14);
      }
      piVar7 = piVar2 + 8;
      piVar3 = piVar11 + 0x81;
      do {
        piVar6 = piVar3 + 1;
        if (*piVar3 != 0) {
          *piVar7 = (1 << (*(uint *)(*piVar3 + 0x10) & 0xff)) + -1;
        }
        piVar7 = piVar7 + 1;
        piVar3 = piVar6;
      } while (piVar11 + 0x84 != piVar6);
      puVar1 = *(ushort **)(iVar13 + 500);
      if ((puVar1 != (ushort *)0x0) && (iVar8 = *puVar1 - 4, 3 < iVar8)) {
        puVar1 = puVar1 + 2;
        do {
          uVar16 = (uint)*puVar1;
          if ((uVar16 < 4) || (iVar8 < (int)uVar16)) break;
          uVar5 = puVar1[1] & 0xffff3fff;
          if (2 < uVar5) goto LAB_0002652e;
          if (piVar11[uVar5 + 0x81] != 0) {
            iVar13 = ieee80211_get_ratemask
                               (piVar11[uVar5 + 0x81],puVar1 + 2,uVar16 - 4,piVar2 + uVar5 + 8);
            if (iVar13 != 0) goto LAB_00026532;
            uVar16 = (uint)*puVar1;
          }
          uVar16 = uVar16 + 3 & 0xfffffffc;
          iVar8 = iVar8 - uVar16;
          puVar1 = (ushort *)((int)puVar1 + uVar16);
        } while (3 < iVar8);
        iVar13 = *(int *)(param_2 + 0x14);
      }
      if (*(int *)(iVar13 + 0x3ac) == 0) {
LAB_00026660:
        if (*(int *)(iVar13 + 0x278) != 0) {
          iVar8 = *(int *)(*(int *)(iVar13 + 0x278) + 4);
          piVar2[7] = iVar8;
          if ((iVar8 << 0x1f < 0) && (-1 < piVar11[0x5b] << 0x19)) goto LAB_0002668c;
          if (iVar8 << 0x1c < 0) {
            if ((-1 < piVar11[0x5b] << 2) || (*(int *)(iVar12 + 0x8c) != 0)) goto LAB_0002668c;
            iVar13 = FUN_0001d740(iVar13,piVar2 + 0xc,(int)piVar2 + 0x36);
            if (iVar13 != 0) goto LAB_00026532;
            iVar13 = *(int *)(param_2 + 0x14);
          }
        }
        *(bool *)((int)piVar2 + 0x61) = *(int *)(iVar13 + 0x21c) != 0;
        iVar8 = *(int *)(iVar13 + 0x3d4);
        if ((iVar8 == 0) &&
           ((piVar2[7] << 0x1c < 0 || (iVar8 = *(int *)(iVar13 + 0x18), iVar8 == 0)))) {
          piVar2[0xf] = -1;
          *(undefined2 *)(piVar2 + 0x10) = 0xffff;
        }
        else {
          piVar2[0xf] = *(int *)(iVar8 + 4);
          *(undefined2 *)(piVar2 + 0x10) = *(undefined2 *)(iVar8 + 8);
        }
        piVar2[0xb] = iVar12;
        iVar13 = jiffies;
        piVar2[0x11] = (int)piVar14;
        piVar2[0x12] = iVar13;
        piVar11[0x23] = (int)piVar2;
        iVar13 = (**(code **)(*piVar11 + 0x90))(piVar14,piVar2);
        if (iVar13 == 0) {
          nl80211_send_scan_start(piVar11,iVar12);
          if (*(int *)(iVar12 + 0x10) == 0) {
            return 0;
          }
          disableIRQinterrupts();
          piVar11 = *(int **)(*(int *)(iVar12 + 0x10) + 0x29c);
          *piVar11 = *piVar11 + 1;
          return 0;
        }
      }
      else {
        if ((int)((uint)*(byte *)(piVar11 + 0x5c) << 0x1a) < 0) {
          *(undefined2 *)(piVar2 + 6) = *(undefined2 *)(*(int *)(iVar13 + 0x3ac) + 4);
          *(bool *)((int)piVar2 + 0x1a) = *(int *)(iVar13 + 0x3b0) != 0;
          goto LAB_00026660;
        }
LAB_0002668c:
        iVar13 = -0x5f;
      }
      goto LAB_00026532;
    }
  }
LAB_0002652e:
  iVar13 = -0x16;
LAB_00026532:
  piVar11[0x23] = 0;
  kfree(piVar2);
  return iVar13;
}



/* FUNCTION nl80211_build_scan_msg @ 0002688c */

int nl80211_build_scan_msg(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff,param_4);
  iVar4 = iVar1;
  if (iVar1 != 0) {
    if (param_3 == 0) {
      uVar3 = 0x22;
    }
    else {
      uVar3 = 0x23;
    }
    iVar2 = FUN_00023b10(iVar1,param_1,param_2,uVar3);
    if (iVar2 < 0) {
      iVar4 = 0;
      kfree_skb(iVar1);
    }
  }
  return iVar4;
}



/* FUNCTION nl80211_send_scan_result @ 000268d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nl80211_send_scan_result(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = ___netdev_alloc_skb;
  if (param_2 == 0) {
    return;
  }
  if (DAT_0003540c < 2) {
    if (_LANCHOR1 == '\0') {
      _LANCHOR1 = '\x01';
      warn_slowpath_null("include/net/genetlink.h",0x126);
    }
  }
  else {
    iVar2 = DAT_00035410 + 1;
    *(int *)(param_2 + 0x28) = iVar2;
    netlink_broadcast(uVar1,param_2,0,iVar2,0x24000c0);
  }
  return;
}



/* FUNCTION nl80211_send_sched_scan_results @ 00026930 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nl80211_send_sched_scan_results(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
  if (iVar2 != 0) {
    iVar3 = FUN_00023a74(iVar2,param_1,param_2,0x4d);
    uVar1 = ___netdev_alloc_skb;
    if (iVar3 < 0) {
      kfree_skb(iVar2);
      return;
    }
    if (DAT_0003540c < 2) {
      if (_LANCHOR1 == '\0') {
        _LANCHOR1 = '\x01';
        warn_slowpath_null("include/net/genetlink.h",0x126);
      }
    }
    else {
      iVar3 = DAT_00035410 + 1;
      *(int *)(iVar2 + 0x28) = iVar3;
      netlink_broadcast(uVar1,iVar2,0,iVar3,0x24000c0);
    }
  }
  return;
}



/* FUNCTION nl80211_send_sched_scan @ 000269bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nl80211_send_sched_scan(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
  if (iVar2 != 0) {
    iVar3 = FUN_00023a74(iVar2,param_1,param_2,param_3);
    uVar1 = ___netdev_alloc_skb;
    if (iVar3 < 0) {
      kfree_skb(iVar2);
      return;
    }
    if (DAT_0003540c < 2) {
      if (_LANCHOR1 == '\0') {
        _LANCHOR1 = '\x01';
        warn_slowpath_null("include/net/genetlink.h",0x126);
      }
    }
    else {
      iVar3 = DAT_00035410 + 1;
      *(int *)(iVar2 + 0x28) = iVar3;
      netlink_broadcast(uVar1,iVar2,0,iVar3,0x24000c0);
    }
  }
  return;
}



/* FUNCTION nl80211_start_sched_scan @ 00026a54 */

uint nl80211_start_sched_scan(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  piVar3 = *(int **)(param_2 + 0x18);
  iVar4 = *(int *)(param_2 + 0x1c);
  if ((piVar3[0x59] << 0x14 < 0) && (*(int *)(*piVar3 + 0x118) != 0)) {
    if (piVar3[0x25] == 0) {
      piVar5 = piVar3 + 0x50;
      uVar1 = FUN_0001f5a4(piVar5,*(undefined4 *)(iVar4 + 0x1cc),*(undefined4 *)(param_2 + 0x14),0,
                           param_4);
      if ((uVar1 < 0xfffff001) || (uVar1 == 0)) {
        uVar2 = (**(code **)(*piVar3 + 0x118))(piVar5,iVar4,uVar1);
        if (uVar2 != 0) {
          kfree(uVar1);
          return uVar2;
        }
        *(int **)(uVar1 + 0x40) = piVar5;
        *(int *)(uVar1 + 0x44) = iVar4;
        if (*(int *)(*(int *)(param_2 + 0x14) + 0x330) != 0) {
          *(undefined4 *)(uVar1 + 0x54) = *(undefined4 *)(param_2 + 4);
        }
        piVar3[0x25] = uVar1;
        nl80211_send_sched_scan(piVar3,iVar4,0x4b);
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0xffffff8d;
    }
  }
  else {
    uVar1 = 0xffffffa1;
  }
  return uVar1;
}



/* FUNCTION nl80211_common_reg_change_event @ 00026ae4 */

void nl80211_common_reg_change_event(undefined1 param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  uint uVar7;
  uint uVar8;
  int local_1c [2];
  
  iVar2 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = genlmsg_put(iVar2,0,0,&_LANCHOR0,0,param_1);
  if (iVar3 == 0) goto LAB_00026bde;
  local_1c[0] = CONCAT31(local_1c[0]._1_3_,(char)*(undefined4 *)(param_2 + 0xc));
  iVar4 = nla_put(iVar2,0x30,1,local_1c);
  if (iVar4 == 0) {
    sVar1 = *(short *)(param_2 + 0x14);
    if (sVar1 == 0x3030) {
      local_1c[0] = CONCAT31(local_1c[0]._1_3_,1);
      iVar4 = nla_put(iVar2,0x31,1,local_1c);
    }
    else if (sVar1 == 0x3939) {
      local_1c[0] = CONCAT31(local_1c[0]._1_3_,2);
      iVar4 = nla_put(iVar2,0x31,1,local_1c);
    }
    else if ((sVar1 == 0x3839) || (*(char *)(param_2 + 0x1c) != '\0')) {
      local_1c[0] = CONCAT31(local_1c[0]._1_3_,3);
      iVar4 = nla_put(iVar2,0x31,1,local_1c);
    }
    else {
      local_1c[0] = (uint)local_1c[0]._1_3_ << 8;
      iVar4 = nla_put(iVar2,0x31,1,local_1c);
      if (iVar4 != 0) goto LAB_00026bca;
      sVar6 = strlen((char *)(param_2 + 0x14));
      iVar4 = nla_put(iVar2,0x21,sVar6 + 1,(char *)(param_2 + 0x14));
    }
    if (iVar4 == 0) {
      if ((*(int *)(param_2 + 8) == -1) || (iVar4 = wiphy_idx_to_wiphy(), iVar4 == 0)) {
LAB_00026b94:
        *(int *)(iVar3 + -0x14) = *(int *)(iVar2 + 0x9c) - (iVar3 + -0x14);
        genlmsg_multicast_allns(&_LANCHOR0,iVar2,0,2,0x2080020);
        return;
      }
      local_1c[0] = *(int *)(param_2 + 8);
      iVar5 = nla_put(iVar2,1,4,local_1c);
      if ((iVar5 == 0) &&
         ((-1 < *(int *)(iVar4 + 0x28) << 0x18 || (iVar4 = nla_put(iVar2,0xd8,0,0), iVar4 == 0))))
      goto LAB_00026b94;
    }
  }
LAB_00026bca:
  uVar8 = iVar3 - 0x14;
  if (uVar8 != 0) {
    uVar7 = *(uint *)(iVar2 + 0xa8);
    if (uVar8 < uVar7) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      uVar7 = *(uint *)(iVar2 + 0xa8);
    }
    skb_trim(iVar2,uVar8 - uVar7);
  }
LAB_00026bde:
  kfree_skb(iVar2);
  return;
}



/* FUNCTION nl80211_send_rx_auth @ 00026c5c */

void nl80211_send_rx_auth(void)

{
  FUN_0001bbfc();
  return;
}



/* FUNCTION nl80211_send_rx_assoc @ 00026c78 */

void nl80211_send_rx_assoc(void)

{
  FUN_0001bbfc();
  return;
}



/* FUNCTION nl80211_send_deauth @ 00026c90 */

void nl80211_send_deauth(void)

{
  FUN_0001bbfc();
  return;
}



/* FUNCTION nl80211_send_disassoc @ 00026cac */

void nl80211_send_disassoc(void)

{
  FUN_0001bbfc();
  return;
}



/* FUNCTION nl80211_send_auth_timeout @ 00026cc8 */

void nl80211_send_auth_timeout
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0001bd4c(param_1,param_2,0x25,param_3,param_4);
  return;
}



/* FUNCTION nl80211_send_assoc_timeout @ 00026cdc */

void nl80211_send_assoc_timeout
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0001bd4c(param_1,param_2,0x26,param_3,param_4);
  return;
}



/* FUNCTION nl80211_send_connect_result @ 00026cf0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nl80211_send_connect_result
               (int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
               int param_8,undefined4 param_9)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_2c [2];
  
  iVar2 = __alloc_skb(param_7 + 0x77 + param_5 & 0xfffffffc,param_9,0,0xffffffff);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = genlmsg_put(iVar2,0,0,&_LANCHOR0,0,0x2e);
  if (iVar3 == 0) goto LAB_00026d60;
  local_2c[0] = *(undefined4 *)(param_1 + 0x38);
  iVar4 = nla_put(iVar2,1,4,local_2c);
  if (iVar4 == 0) {
    local_2c[0] = *(undefined4 *)(param_2 + 0xc0);
    iVar4 = nla_put(iVar2,3,4,local_2c);
    if ((iVar4 == 0) && ((param_3 == 0 || (iVar4 = nla_put(iVar2,6,6,param_3), iVar4 == 0)))) {
      if (param_8 < 0) {
        local_2c[0] = CONCAT22(local_2c[0]._2_2_,1);
        iVar4 = nla_put(iVar2,0x48,2,local_2c);
        if (iVar4 != 0) goto LAB_00026d48;
        iVar4 = nla_put(iVar2,0x41,0,0);
      }
      else {
        local_2c[0] = CONCAT22(local_2c[0]._2_2_,(short)param_8);
        iVar4 = nla_put(iVar2,0x48,2,local_2c);
      }
      if (((iVar4 == 0) &&
          ((param_4 == 0 || (iVar4 = nla_put(iVar2,0x4d,param_5,param_4), iVar4 == 0)))) &&
         ((param_6 == 0 || (iVar4 = nla_put(iVar2,0x4e,param_7,param_6), iVar4 == 0)))) {
        *(int *)(iVar3 + -0x14) = *(int *)(iVar2 + 0x9c) - (iVar3 + -0x14);
        uVar1 = ___netdev_alloc_skb;
        if (3 < DAT_0003540c) {
          iVar3 = DAT_00035410 + 3;
          *(int *)(iVar2 + 0x28) = iVar3;
          netlink_broadcast(uVar1,iVar2,0,iVar3,param_9);
          return;
        }
        if (_LANCHOR1 == '\0') {
          _LANCHOR1 = 1;
          warn_slowpath_null("include/net/genetlink.h",0x126);
          return;
        }
        return;
      }
    }
  }
LAB_00026d48:
  uVar6 = iVar3 - 0x14;
  if (uVar6 != 0) {
    uVar5 = *(uint *)(iVar2 + 0xa8);
    if (uVar6 < uVar5) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      uVar5 = *(uint *)(iVar2 + 0xa8);
    }
    skb_trim(iVar2,uVar6 - uVar5);
  }
LAB_00026d60:
  kfree_skb(iVar2);
  return;
}



/* FUNCTION nl80211_send_roamed @ 00026e84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nl80211_send_roamed(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,
                        int param_6,int param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_2c [2];
  
  iVar2 = __alloc_skb(param_7 + 0x77 + param_5 & 0xfffffffc,param_8,0,0xffffffff);
  if (iVar2 != 0) {
    iVar3 = genlmsg_put(iVar2,0,0,&_LANCHOR0,0,0x2f);
    if (iVar3 != 0) {
      local_2c[0] = *(undefined4 *)(param_1 + 0x38);
      iVar4 = nla_put(iVar2,1,4,local_2c);
      if (iVar4 == 0) {
        local_2c[0] = *(undefined4 *)(param_2 + 0xc0);
        iVar4 = nla_put(iVar2,3,4,local_2c);
        if ((((iVar4 == 0) && (iVar4 = nla_put(iVar2,6,6,param_3), iVar4 == 0)) &&
            ((param_4 == 0 || (iVar4 = nla_put(iVar2,0x4d,param_5,param_4), iVar4 == 0)))) &&
           ((param_6 == 0 || (iVar4 = nla_put(iVar2,0x4e,param_7,param_6), iVar4 == 0)))) {
          *(int *)(iVar3 + -0x14) = *(int *)(iVar2 + 0x9c) - (iVar3 + -0x14);
          uVar1 = ___netdev_alloc_skb;
          if (3 < DAT_0003540c) {
            iVar3 = DAT_00035410 + 3;
            *(int *)(iVar2 + 0x28) = iVar3;
            netlink_broadcast(uVar1,iVar2,0,iVar3,param_8);
            return;
          }
          if (_LANCHOR1 == '\0') {
            _LANCHOR1 = 1;
            warn_slowpath_null("include/net/genetlink.h",0x126);
            return;
          }
          return;
        }
      }
      uVar6 = iVar3 - 0x14;
      if (uVar6 != 0) {
        uVar5 = *(uint *)(iVar2 + 0xa8);
        if (uVar6 < uVar5) {
          warn_slowpath_null("include/net/netlink.h",0x216);
          uVar5 = *(uint *)(iVar2 + 0xa8);
        }
        skb_trim(iVar2,uVar6 - uVar5);
      }
    }
    kfree_skb(iVar2);
  }
  return;
}



/* FUNCTION nl80211_send_disconnected @ 00026fc8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nl80211_send_disconnected
               (int param_1,int param_2,int param_3,int param_4,int param_5,byte param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  undefined4 local_2c [2];
  
  iVar2 = __alloc_skb(param_5 + 0x77U & 0xfffffffc,0x24000c0,0,0xffffffff);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = genlmsg_put(iVar2,0,0,&_LANCHOR0,0,0x30);
  if (iVar3 == 0) goto LAB_00027038;
  local_2c[0] = *(undefined4 *)(param_1 + 0x38);
  iVar4 = nla_put(iVar2,1,4,local_2c);
  if (iVar4 == 0) {
    local_2c[0] = *(undefined4 *)(param_2 + 0xc0);
    iVar4 = nla_put(iVar2,3,4,local_2c);
    if (iVar4 == 0) {
      if (param_3 == 0) {
        bVar6 = 0;
      }
      else {
        bVar6 = param_6 & 1;
      }
      if (bVar6 == 0) {
        if (param_6 != 0) {
LAB_000270dc:
          iVar4 = nla_put(iVar2,0x47,0);
          if (iVar4 != 0) goto LAB_00027024;
        }
        if ((param_4 == 0) || (iVar4 = nla_put(iVar2,0x2a,param_5,param_4), iVar4 == 0)) {
          *(int *)(iVar3 + -0x14) = *(int *)(iVar2 + 0x9c) - (iVar3 + -0x14);
          uVar1 = ___netdev_alloc_skb;
          if (3 < DAT_0003540c) {
            iVar3 = DAT_00035410 + 3;
            *(int *)(iVar2 + 0x28) = iVar3;
            netlink_broadcast(uVar1,iVar2,0,iVar3,0x24000c0);
            return;
          }
          if (_LANCHOR1 == '\0') {
            _LANCHOR1 = 1;
            warn_slowpath_null("include/net/genetlink.h",0x126);
            return;
          }
          return;
        }
      }
      else {
        local_2c[0] = CONCAT22(local_2c[0]._2_2_,(short)param_3);
        iVar4 = nla_put(iVar2,0x36,2,local_2c);
        if (iVar4 == 0) goto LAB_000270dc;
      }
    }
  }
LAB_00027024:
  uVar7 = iVar3 - 0x14;
  if (uVar7 != 0) {
    uVar5 = *(uint *)(iVar2 + 0xa8);
    if (uVar7 < uVar5) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      uVar5 = *(uint *)(iVar2 + 0xa8);
    }
    skb_trim(iVar2,uVar7 - uVar5);
  }
LAB_00027038:
  kfree_skb(iVar2);
  return;
}



/* FUNCTION nl80211_send_ibss_bssid @ 00027128 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nl80211_send_ibss_bssid(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_24;
  
  iVar2 = __alloc_skb(0xf40,param_4,0,0xffffffff);
  if (iVar2 != 0) {
    iVar3 = genlmsg_put(iVar2,0,0,&_LANCHOR0,0,0x2b);
    if (iVar3 != 0) {
      local_24 = *(undefined4 *)(param_1 + 0x38);
      iVar4 = nla_put(iVar2,1,4,&local_24);
      if (iVar4 == 0) {
        local_24 = *(undefined4 *)(param_2 + 0xc0);
        iVar4 = nla_put(iVar2,3,4,&local_24);
        if ((iVar4 == 0) && (iVar4 = nla_put(iVar2,6,6,param_3), iVar4 == 0)) {
          *(int *)(iVar3 + -0x14) = *(int *)(iVar2 + 0x9c) - (iVar3 + -0x14);
          uVar1 = ___netdev_alloc_skb;
          if (3 < DAT_0003540c) {
            iVar3 = DAT_00035410 + 3;
            *(int *)(iVar2 + 0x28) = iVar3;
            netlink_broadcast(uVar1,iVar2,0,iVar3,param_4);
            return;
          }
          if (_LANCHOR1 == '\0') {
            _LANCHOR1 = 1;
            warn_slowpath_null("include/net/genetlink.h",0x126);
            return;
          }
          return;
        }
      }
      uVar6 = iVar3 - 0x14;
      if (uVar6 != 0) {
        uVar5 = *(uint *)(iVar2 + 0xa8);
        if (uVar6 < uVar5) {
          warn_slowpath_null("include/net/netlink.h",0x216);
          uVar5 = *(uint *)(iVar2 + 0xa8);
        }
        skb_trim(iVar2,uVar6 - uVar5);
      }
    }
    kfree_skb(iVar2);
  }
  return;
}



/* FUNCTION nl80211_michael_mic_failure @ 00027230 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nl80211_michael_mic_failure
               (int param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6,
               undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_24 [2];
  
  iVar2 = __alloc_skb(0xf40,param_7,0,0xffffffff);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = genlmsg_put(iVar2,0,0,&_LANCHOR0,0,0x29);
  if (iVar3 == 0) goto LAB_00027292;
  local_24[0] = *(undefined4 *)(param_1 + 0x38);
  iVar4 = nla_put(iVar2,1,4,local_24);
  if (iVar4 == 0) {
    local_24[0] = *(undefined4 *)(param_2 + 0xc0);
    iVar4 = nla_put(iVar2,3,4,local_24);
    if ((iVar4 == 0) &&
       (((param_3 == 0 || (iVar4 = nla_put(iVar2,6,6,param_3), iVar4 == 0)) &&
        (local_24[0] = param_4, iVar4 = nla_put(iVar2,0x37,4,local_24), iVar4 == 0)))) {
      if (param_5 != -1) {
        local_24[0] = CONCAT31(local_24[0]._1_3_,(char)param_5);
        iVar4 = nla_put(iVar2,8,1,local_24);
        if (iVar4 != 0) goto LAB_0002727e;
      }
      if ((param_6 == 0) || (iVar4 = nla_put(iVar2,10,6,param_6), iVar4 == 0)) {
        *(int *)(iVar3 + -0x14) = *(int *)(iVar2 + 0x9c) - (iVar3 + -0x14);
        uVar1 = ___netdev_alloc_skb;
        if (3 < DAT_0003540c) {
          iVar3 = DAT_00035410 + 3;
          *(int *)(iVar2 + 0x28) = iVar3;
          netlink_broadcast(uVar1,iVar2,0,iVar3,param_7);
          return;
        }
        if (_LANCHOR1 == '\0') {
          _LANCHOR1 = 1;
          warn_slowpath_null("include/net/genetlink.h",0x126);
          return;
        }
        return;
      }
    }
  }
LAB_0002727e:
  uVar6 = iVar3 - 0x14;
  if (uVar6 != 0) {
    uVar5 = *(uint *)(iVar2 + 0xa8);
    if (uVar6 < uVar5) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      uVar5 = *(uint *)(iVar2 + 0xa8);
    }
    skb_trim(iVar2,uVar6 - uVar5);
  }
LAB_00027292:
  kfree_skb(iVar2);
  return;
}



/* FUNCTION nl80211_send_beacon_hint_event @ 00027384 */

void nl80211_send_beacon_hint_event(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  short *psVar6;
  undefined4 local_24 [2];
  
  iVar1 = __alloc_skb(0xf40,0x2080020,0,0xffffffff);
  if (iVar1 != 0) {
    iVar2 = genlmsg_put(iVar1,0,0,&_LANCHOR0,0,0x2a);
    if (iVar2 != 0) {
      local_24[0] = get_wiphy_idx(param_1);
      iVar3 = nla_put(iVar1,1,4,local_24);
      if (iVar3 == 0) {
        psVar6 = *(short **)(iVar1 + 0x9c);
        uVar5 = nla_put(iVar1,0x3a,0,0);
        uVar5 = uVar5 >> 0x1f;
        if (psVar6 == (short *)0x0) {
          uVar5 = 1;
        }
        if ((uVar5 == 0) && (iVar3 = FUN_00019e50(iVar1,param_2), iVar3 == 0)) {
          *psVar6 = (short)*(undefined4 *)(iVar1 + 0x9c) - (short)psVar6;
          psVar6 = *(short **)(iVar1 + 0x9c);
          iVar3 = nla_put(iVar1,0x3b,0,0);
          if ((psVar6 != (short *)0x0 && -1 < iVar3) &&
             (iVar3 = FUN_00019e50(iVar1,param_3), iVar3 == 0)) {
            *psVar6 = (short)*(undefined4 *)(iVar1 + 0x9c) - (short)psVar6;
            *(int *)(iVar2 + -0x14) = *(int *)(iVar1 + 0x9c) - (iVar2 + -0x14);
            genlmsg_multicast_allns(&_LANCHOR0,iVar1,0,2,0x2080020);
            return;
          }
        }
      }
      uVar5 = iVar2 - 0x14;
      if (uVar5 != 0) {
        uVar4 = *(uint *)(iVar1 + 0xa8);
        if (uVar5 < uVar4) {
          warn_slowpath_null("include/net/netlink.h",0x216);
          uVar4 = *(uint *)(iVar1 + 0xa8);
        }
        skb_trim(iVar1,uVar5 - uVar4);
      }
    }
    kfree_skb(iVar1);
  }
  return;
}



/* FUNCTION nl80211_send_mgmt @ 0002749c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_send_mgmt(int param_1,int *param_2,undefined4 param_3,int param_4,int param_5,
                      undefined4 param_6,int param_7,int param_8,undefined4 param_9)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int local_30;
  undefined4 local_2c;
  
  iVar7 = param_2[4];
  iVar2 = __alloc_skb(param_7 + 0x77U & 0xfffffffc,param_9,0,0xffffffff);
  if (iVar2 == 0) {
    return 0xfffffff4;
  }
  iVar3 = genlmsg_put(iVar2,0,0,&_LANCHOR0,0,0x3b);
  if (iVar3 == 0) {
    kfree_skb(iVar2);
    return 0xfffffff4;
  }
  local_30 = *(int *)(param_1 + 0x38);
  iVar4 = nla_put(iVar2,1,4,&local_30);
  if (iVar4 == 0) {
    if (iVar7 != 0) {
      local_30 = *(int *)(iVar7 + 0xc0);
      iVar7 = nla_put(iVar2,3,4,&local_30);
      if (iVar7 != 0) goto LAB_000275a8;
    }
    if (*param_2 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0x275de);
      (*pcVar1)();
    }
    local_2c = *(undefined4 *)(*param_2 + -0x108);
    local_30 = param_2[5];
    iVar7 = nla_put_64bit(iVar2,0x99,8,&local_30,0xe5);
    if ((iVar7 == 0) && (local_30 = param_4, iVar7 = nla_put(iVar2,0x26,4,&local_30), iVar7 == 0)) {
      if (param_5 != 0) {
        local_30 = param_5;
        iVar7 = nla_put(iVar2,0x97,4,&local_30);
        if (iVar7 != 0) goto LAB_000275a8;
      }
      iVar7 = nla_put(iVar2,0x33,param_7,param_6);
      if (iVar7 == 0) {
        if (param_8 != 0) {
          local_30 = param_8;
          iVar7 = nla_put(iVar2,0xbc,4,&local_30);
          if (iVar7 != 0) goto LAB_000275a8;
        }
        *(int *)(iVar3 + -0x14) = *(int *)(iVar2 + 0x9c) - (iVar3 + -0x14);
        uVar5 = netlink_unicast(___netdev_alloc_skb,iVar2,param_3,0x40);
        return uVar5 & (int)uVar5 >> 0x1f;
      }
    }
  }
LAB_000275a8:
  uVar5 = iVar3 - 0x14;
  if (uVar5 != 0) {
    uVar6 = *(uint *)(iVar2 + 0xa8);
    if (uVar5 < uVar6) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      uVar6 = *(uint *)(iVar2 + 0xa8);
    }
    skb_trim(iVar2,uVar5 - uVar6);
  }
  kfree_skb(iVar2);
  return 0xffffff97;
}



/* FUNCTION nl80211_radar_notify @ 00027608 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nl80211_radar_notify(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int local_28;
  undefined4 local_24;
  
  iVar3 = __alloc_skb(0xf40,param_5,0,0xffffffff);
  if (iVar3 == 0) {
    return;
  }
  iVar4 = genlmsg_put(iVar3,0,0,&_LANCHOR0,0,0x5e);
  if (iVar4 == 0) goto LAB_000276be;
  local_28 = *(int *)(param_1 + 0x38);
  iVar5 = nla_put(iVar3,1,4,&local_28);
  if (iVar5 == 0) {
    if (param_4 == 0) {
LAB_00027698:
      local_28 = param_3;
      iVar5 = nla_put(iVar3,0xa8,4,&local_28);
      if ((iVar5 == 0) && (iVar5 = FUN_0001cf28(iVar3,param_2), iVar5 == 0)) {
        *(int *)(iVar4 + -0x14) = *(int *)(iVar3 + 0x9c) - (iVar4 + -0x14);
        uVar2 = ___netdev_alloc_skb;
        if (3 < DAT_0003540c) {
          iVar4 = DAT_00035410 + 3;
          *(int *)(iVar3 + 0x28) = iVar4;
          netlink_broadcast(uVar2,iVar3,0,iVar4,param_5);
          return;
        }
        if (_LANCHOR1 == '\0') {
          _LANCHOR1 = 1;
          warn_slowpath_null("include/net/genetlink.h",0x126);
          return;
        }
        return;
      }
    }
    else {
      local_28 = *(int *)(param_4 + 0xc0);
      piVar8 = *(int **)(param_4 + 0x1cc);
      iVar5 = nla_put(iVar3,3,4,&local_28);
      if (iVar5 == 0) {
        iVar5 = *piVar8;
        if (iVar5 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0x27728);
          (*pcVar1)();
        }
        local_24 = *(undefined4 *)(iVar5 + -0x108);
        local_28 = piVar8[5];
        iVar5 = nla_put_64bit(iVar3,0x99,8,&local_28,0xe5);
        if (iVar5 == 0) goto LAB_00027698;
      }
    }
  }
  uVar7 = iVar4 - 0x14;
  if (uVar7 != 0) {
    uVar6 = *(uint *)(iVar3 + 0xa8);
    if (uVar7 < uVar6) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      uVar6 = *(uint *)(iVar3 + 0xa8);
    }
    skb_trim(iVar3,uVar7 - uVar6);
  }
LAB_000276be:
  kfree_skb(iVar3);
  return;
}



/* FUNCTION nl80211_send_ap_stopped @ 00027750 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nl80211_send_ap_stopped(int *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_28;
  undefined4 local_24;
  
  iVar5 = *param_1;
  if (iVar5 == 0) {
LAB_0002782e:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2782e);
    (*pcVar1)();
  }
  iVar3 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
  if (iVar3 != 0) {
    iVar4 = genlmsg_put(iVar3,0,0,&_LANCHOR0,0,0x10);
    if (iVar4 != 0) {
      local_28 = *(int *)(iVar5 + -0x108);
      iVar5 = nla_put(iVar3,1,4,&local_28);
      if (iVar5 == 0) {
        local_28 = *(int *)(param_1[4] + 0xc0);
        iVar5 = nla_put(iVar3,3,4,&local_28);
        if (iVar5 == 0) {
          if (*param_1 == 0) goto LAB_0002782e;
          local_24 = *(undefined4 *)(*param_1 + -0x108);
          local_28 = param_1[5];
          iVar5 = nla_put_64bit(iVar3,0x99,8,&local_28,0xe5);
          if (iVar5 == 0) {
            *(int *)(iVar4 + -0x14) = *(int *)(iVar3 + 0x9c) - (iVar4 + -0x14);
            uVar2 = ___netdev_alloc_skb;
            if (3 < DAT_0003540c) {
              iVar5 = DAT_00035410 + 3;
              *(int *)(iVar3 + 0x28) = iVar5;
              netlink_broadcast(uVar2,iVar3,0,iVar5,0x24000c0);
              return;
            }
            if (_LANCHOR1 == '\0') {
              _LANCHOR1 = 1;
              warn_slowpath_null("include/net/genetlink.h",0x126);
              return;
            }
            return;
          }
        }
      }
    }
    kfree_skb(iVar3);
  }
  return;
}



/* FUNCTION nl80211_init @ 00027854 */

int nl80211_init(void)

{
  int iVar1;
  
  DAT_00035408 = 0x62;
  DAT_0003541c = &__this_module;
  DAT_00035400 = &DAT_0002e01c;
  DAT_00035404 = "config";
  DAT_0003540c = 7;
  iVar1 = __genl_register_family(&_LANCHOR0);
  if ((iVar1 == 0) && (iVar1 = netlink_register_notifier(&DAT_00035420), iVar1 != 0)) {
    genl_unregister_family(&_LANCHOR0);
  }
  return iVar1;
}



/* FUNCTION nl80211_exit @ 000278a4 */

void nl80211_exit(void)

{
  netlink_unregister_notifier(&DAT_00035420);
  genl_unregister_family(&_LANCHOR0);
  return;
}



/* FUNCTION cfg80211_rx_assoc_resp @ 000278c0 */

void cfg80211_rx_assoc_resp(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  code *pcVar1;
  short sVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  iVar6 = **(int **)(param_1 + 0x1cc);
  if (iVar6 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2795e);
    (*pcVar1)();
  }
  sVar2 = *(short *)(param_3 + 0x1a);
  iVar4 = cfg80211_sme_rx_assoc_resp(*(int **)(param_1 + 0x1cc),sVar2);
  if (iVar4 == 0) {
    nl80211_send_rx_assoc(iVar6 + -0x140,param_1,param_3,param_4,0x24000c0,param_5);
    __cfg80211_connect_result
              (param_1,param_3 + 0x10,0,0,param_3 + 0x1e,param_4 + -0x1e,sVar2,sVar2 == 0,param_2);
    return;
  }
  piVar5 = (int *)(param_2 + -0x18);
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    iVar4 = *piVar5;
    bVar3 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar3);
  *piVar5 = iVar4 + -1;
  if (iVar4 + -1 < 0) {
    warn_slowpath_null("net/wireless/core.h",0xae);
  }
  cfg80211_put_bss(iVar6,param_2);
  return;
}



/* FUNCTION FUN_00027970 @ 00027970 */

void FUN_00027970(int *param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  
  if (*param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x279f6);
    (*pcVar1)();
  }
  uVar3 = *(undefined2 *)(param_2 + 0x18);
  iVar7 = *(int *)(param_2 + 10);
  piVar8 = *(int **)(param_1[4] + 0x1d8);
  iVar6 = *piVar8;
  iVar4 = piVar8[1];
  sVar2 = *(short *)(param_2 + 0xe);
  nl80211_send_deauth(*param_1 + -0x140,param_1[4],param_2,param_3,0x24000c0);
  iVar5 = param_1[0x23];
  if ((iVar5 == 0) ||
     (*(short *)(iVar5 + 0x6c) != *(short *)(param_2 + 0x14) ||
      *(int *)(iVar5 + 0x68) != *(int *)(param_2 + 0x10))) {
    return;
  }
  __cfg80211_disconnected(param_1[4],0,0,uVar3,iVar6 != iVar7 || sVar2 != (short)iVar4);
  cfg80211_sme_deauth(param_1);
  return;
}



/* FUNCTION FUN_000279f8 @ 000279f8 */

void FUN_000279f8(int *param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if (*param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x27a84);
    (*pcVar1)();
  }
  sVar2 = *(short *)(param_2 + 0xe);
  iVar8 = *(int *)(param_2 + 10);
  piVar5 = *(int **)(param_1[4] + 0x1d8);
  iVar4 = piVar5[1];
  iVar6 = *piVar5;
  uVar3 = *(undefined2 *)(param_2 + 0x18);
  nl80211_send_disassoc(*param_1 + -0x140,param_1[4],param_2,param_3,0x24000c0);
  iVar7 = param_1[0x23];
  if ((iVar7 == 0) ||
     (*(int *)(iVar7 + 0x68) != *(int *)(param_2 + 0x10) ||
      *(short *)(iVar7 + 0x6c) != *(short *)(param_2 + 0x14))) {
    warn_slowpath_null("net/wireless/mlme.c",0x5e);
  }
  else {
    __cfg80211_disconnected(param_1[4],0,0,uVar3,iVar6 != iVar8 || sVar2 != (short)iVar4);
    cfg80211_sme_disassoc(param_1);
  }
  return;
}



/* FUNCTION cfg80211_rx_mlme_mgmt @ 00027a88 */

void cfg80211_rx_mlme_mgmt(int param_1,ushort *param_2,uint param_3)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x1cc);
  if (param_3 < 2) {
    warn_slowpath_null("net/wireless/mlme.c",0x6f);
    return;
  }
  uVar2 = *param_2 & 0xfc;
  if (uVar2 == 0xb0) {
    if (*piVar3 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0x27afc);
      (*pcVar1)();
    }
    nl80211_send_rx_auth(*piVar3 + -0x140,piVar3[4],param_2,param_3,0x24000c0);
    cfg80211_sme_rx_auth(piVar3,param_2,param_3);
    return;
  }
  if (uVar2 == 0xc0) {
    FUN_00027970(piVar3);
    return;
  }
  if (uVar2 == 0xa0) {
    FUN_000279f8(piVar3);
    return;
  }
  return;
}



/* FUNCTION cfg80211_tx_mlme_mgmt @ 00027b00 */

void cfg80211_tx_mlme_mgmt(int param_1,ushort *param_2,uint param_3,undefined4 param_4)

{
  if (param_3 < 2) {
    warn_slowpath_null("net/wireless/mlme.c",0xad,param_3,param_4,param_4);
    return;
  }
  if ((*param_2 & 0xfc) == 0xc0) {
    FUN_00027970(*(undefined4 *)(param_1 + 0x1cc));
    return;
  }
  FUN_000279f8();
  return;
}



/* FUNCTION cfg80211_abandon_assoc @ 00027b30 */

void cfg80211_abandon_assoc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar4 = **(undefined4 **)(param_1 + 0x1cc);
  cfg80211_sme_abandon_assoc();
  piVar3 = (int *)(param_2 + -0x18);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3 + -1;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2;
  if (iVar2 < 0) {
    warn_slowpath_null("net/wireless/core.h",0xae,iVar2,piVar3,param_4);
    cfg80211_put_bss(uVar4,param_2);
    return;
  }
  cfg80211_put_bss(uVar4,param_2);
  return;
}



/* FUNCTION cfg80211_michael_mic_failure @ 00027b80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfg80211_michael_mic_failure
               (int param_1,void *param_2,int param_3,int param_4,undefined4 param_5,uint param_6)

{
  code *pcVar1;
  char *param0;
  size_t sVar2;
  int iVar3;
  char *param3;
  undefined1 auStack_30 [4];
  undefined2 local_2c;
  
  iVar3 = **(int **)(param_1 + 0x1cc);
  if (iVar3 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x27c34);
    (*pcVar1)();
  }
  if ((param_6 & 1) == 0) {
    param0 = (char *)kmem_cache_alloc(_DAT_0003a214,param_6);
  }
  else {
    param0 = (char *)__kmalloc(0x80,param_6);
  }
  if (param0 != (char *)0x0) {
    param3 = "uni";
    if (param_3 == 0) {
      param3 = "broad";
    }
    sprintf(param0,"MLME-MICHAELMICFAILURE.indication(keyid=%d %scast addr=%pM)",param_4,param3,
            param_2);
    __memzero(auStack_30,0x10);
    sVar2 = strlen(param0);
    local_2c = (undefined2)sVar2;
    wireless_send_event(param_1,0x8c02,auStack_30,param0);
    kfree(param0);
  }
  nl80211_michael_mic_failure(iVar3 + -0x140,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* FUNCTION FUN_00027c38 @ 00027c38 */

void FUN_00027c38(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined1 auStack_a0 [128];
  
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC5,"net/wireless/mlme.c",0x1aa);
    dump_stack();
  }
  uVar2 = (uint)(auStack_a0 + 0x80) & 0xffffe000;
  *(int *)(uVar2 + 4) = *(int *)(uVar2 + 4) + 0x200;
  piVar4 = (int *)param_1[0x16];
  if (piVar4 != (int *)0x0 && param_1 + 0x16 != piVar4) {
    do {
      piVar3 = (int *)piVar4[1];
      iVar1 = *piVar4;
      *(int **)(iVar1 + 4) = piVar3;
      *piVar3 = iVar1;
      *piVar4 = 0x100;
      piVar4[1] = 0x200;
      __local_bh_enable_ip(0x27c74);
      if (*(code **)(*param_1 + 0x10c) != (code *)0x0) {
        (**(code **)(*param_1 + 0x10c))(param_1 + 0x50,piVar4[2],(short)piVar4[5],0);
      }
      kfree(piVar4);
      *(int *)(uVar2 + 4) = *(int *)(uVar2 + 4) + 0x200;
      piVar4 = (int *)param_1[0x16];
    } while (piVar4 != (int *)0x0 && piVar4 != param_1 + 0x16);
  }
  __local_bh_enable_ip(0x27cba,0x200);
  return;
}



/* FUNCTION cfg80211_rx_mgmt @ 00027cf0 */

ushort cfg80211_rx_mgmt(int *param_1,undefined4 param_2,undefined4 param_3,ushort *param_4,
                       int param_5,undefined4 param_6)

{
  int *piVar1;
  code *pcVar2;
  ushort uVar3;
  int iVar4;
  ushort uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 local_50;
  ushort *local_4c;
  int iStack_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int *local_2c;
  
  iVar7 = *param_1;
  local_38 = param_2;
  local_34 = param_3;
  if (iVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(2,0x27db4);
    (*pcVar2)();
  }
  uVar8 = (uint)*param_4;
  uVar3 = *(ushort *)(*(int *)(iVar7 + 0x10) + param_1[1] * 4 + 2) >> ((uVar8 & 0xff) >> 4);
  uVar5 = uVar3 & 1;
  if ((uVar3 & 1) != 0) {
    iVar4 = ieee80211_hdrlen(uVar8);
    *(int *)(((uint)&local_50 & 0xffffe000) + 4) =
         *(int *)(((uint)&local_50 & 0xffffe000) + 4) + 0x200;
    piVar1 = param_1 + 6;
    piVar6 = (int *)*piVar1;
    if (piVar6 != piVar1) {
      local_30 = iVar7 + -0x140;
      local_2c = param_1;
      do {
        if ((((uint)*(ushort *)(piVar6 + 5) == (uVar8 & 0xfc)) && (piVar6[4] <= param_5 - iVar4)) &&
           (iVar7 = memcmp((void *)((int)piVar6 + 0x16),(void *)((int)param_4 + iVar4),piVar6[4]),
           iVar7 == 0)) {
          iStack_48 = param_5;
          local_44 = param_6;
          local_40 = 0x2080020;
          local_50 = local_34;
          local_4c = param_4;
          iVar7 = nl80211_send_mgmt(local_30,local_2c,piVar6[3],local_38);
          if (iVar7 == 0) {
            uVar5 = 1;
            goto LAB_00027d98;
          }
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != piVar1);
    }
    uVar5 = 0;
LAB_00027d98:
    __local_bh_enable_ip(0x27d98,0x200);
  }
  return uVar5;
}



/* FUNCTION cfg80211_cac_event @ 00027dbc */

void cfg80211_cac_event(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = *(int **)(param_1 + 0x1cc);
  iVar3 = *piVar4;
  if (iVar3 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x27e58);
    (*pcVar1)();
  }
  if ((char)piVar4[0x30] == '\0') {
    warn_slowpath_null("net/wireless/mlme.c",0x338);
  }
  else if (piVar4[0x28] == 0) {
    warn_slowpath_null("net/wireless/mlme.c",0x33b);
  }
  else {
    if (param_3 == 1) {
      iVar5 = piVar4[0x31];
      iVar2 = __msecs_to_jiffies(piVar4[0x32]);
      if ((jiffies - iVar5) - iVar2 < 0) {
        warn_slowpath_null("net/wireless/mlme.c",0x342);
      }
      cfg80211_set_dfs_state(iVar3,param_2,2);
    }
    else if (param_3 != 2) {
      warn_slowpath_null("net/wireless/mlme.c",0x348);
      return;
    }
    *(undefined1 *)(piVar4 + 0x30) = 0;
    nl80211_radar_notify(iVar3 + -0x140,param_2,param_3,param_1,param_4);
  }
  return;
}



/* FUNCTION cfg80211_auth_timeout @ 00027e84 */

void cfg80211_auth_timeout(int param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  
  piVar4 = *(int **)(param_1 + 0x1cc);
  if (*piVar4 != 0) {
    nl80211_send_auth_timeout(*piVar4 + -0x140,param_1,param_2,0x24000c0);
    cfg80211_sme_auth_timeout(piVar4);
    return;
  }
  uVar7 = func_0x00027e80();
  piVar2 = (int *)((ulonglong)uVar7 >> 0x20);
  piVar6 = *(int **)((int)uVar7 + 0x1cc);
  iVar5 = *piVar6;
  if (iVar5 == 0) {
    func_0x00027e80();
  }
  else {
    nl80211_send_assoc_timeout(iVar5 + -0x140,(int)uVar7,piVar2 + 8,0x24000c0,piVar4);
    cfg80211_sme_assoc_timeout(piVar6);
    piVar4 = piVar2 + -6;
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    piVar4 = piVar2;
    if (-1 < iVar3 + -1) goto LAB_00027ef0;
  }
  warn_slowpath_null("net/wireless/core.h",0xae);
LAB_00027ef0:
  cfg80211_put_bss(iVar5,piVar4);
  return;
}



/* FUNCTION cfg80211_assoc_timeout @ 00027eac */

void cfg80211_assoc_timeout(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0x1cc);
  iVar3 = *piVar4;
  if (iVar3 == 0) {
    func_0x00027e80();
  }
  else {
    nl80211_send_assoc_timeout(iVar3 + -0x140,param_1,param_2 + 0x20,0x24000c0);
    cfg80211_sme_assoc_timeout(piVar4);
    piVar4 = (int *)(param_2 + -0x18);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    unaff_r4 = param_2;
    if (-1 < iVar2 + -1) goto LAB_00027ef0;
  }
  warn_slowpath_null("net/wireless/core.h",0xae);
LAB_00027ef0:
  cfg80211_put_bss(iVar3,unaff_r4);
  return;
}



/* FUNCTION cfg80211_radar_event @ 00027f10 */

undefined4
cfg80211_radar_event
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r2;
  int extraout_r3;
  int *piVar4;
  int unaff_r6;
  int unaff_r7;
  uint unaff_lr;
  undefined8 uVar5;
  int aiStack_58 [5];
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int *local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (param_1 != 0) {
    cfg80211_set_dfs_state(param_1,param_2,1);
    queue_delayed_work_on(1,cfg80211_wq,param_1 + -0x60,180000);
    uVar1 = nl80211_radar_notify(param_1 + -0x140,param_2,0);
    return uVar1;
  }
  uVar5 = func_0x00027e80();
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  aiStack_58[0] = 0;
  uStack_40 = param_5;
  uStack_44 = (uint)CONCAT11((char)unaff_lr,(char)unaff_r7);
  uStack_3c = param_6;
  if ((extraout_r3 == 1) && ((unaff_r7 == 0 || unaff_r6 == 0 || (3 < unaff_lr)))) {
    uVar1 = 0xffffffea;
  }
  else {
    iVar2 = *(int *)(*(int *)(iVar3 + 0x1cc) + 0x8c);
    if ((iVar2 == 0) ||
       ((short)local_20[1] != *(short *)(iVar2 + 0x6c) || *local_20 != *(int *)(iVar2 + 0x68))) {
      piVar4 = (int *)uVar5 + 0x50;
      aiStack_58[0] = cfg80211_get_bss(piVar4,extraout_r2,local_20,uStack_1c,uStack_18,0,2);
      if (aiStack_58[0] == 0) {
        uVar1 = 0xfffffffe;
      }
      else {
        uVar1 = (**(code **)(*(int *)uVar5 + 0x98))(piVar4,iVar3,aiStack_58);
        cfg80211_put_bss(piVar4,aiStack_58[0]);
      }
    }
    else {
      uVar1 = 0xffffff8e;
    }
  }
  return uVar1;
}



/* FUNCTION cfg80211_mlme_auth @ 00027f58 */

undefined4
cfg80211_mlme_auth(int *param_1,int param_2,undefined4 param_3,int param_4,int *param_5,
                  undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                  int param_10,int param_11,uint param_12,undefined4 param_13,undefined4 param_14)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_38 = 0;
  local_34 = param_8;
  local_30 = param_9;
  local_28 = param_10;
  local_20 = param_13;
  local_24 = (uint)CONCAT11((char)param_12,(char)param_11);
  local_1c = param_14;
  if ((param_4 == 1) && ((param_11 == 0 || param_10 == 0 || (3 < param_12)))) {
    uVar2 = 0xffffffea;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_2 + 0x1cc) + 0x8c);
    if ((iVar1 == 0) ||
       ((short)param_5[1] != *(short *)(iVar1 + 0x6c) || *param_5 != *(int *)(iVar1 + 0x68))) {
      piVar3 = param_1 + 0x50;
      local_2c = param_4;
      local_38 = cfg80211_get_bss(piVar3,param_3,param_5,param_6,param_7,0,2);
      if (local_38 == 0) {
        uVar2 = 0xfffffffe;
      }
      else {
        uVar2 = (**(code **)(*param_1 + 0x98))(piVar3,param_2,&local_38);
        cfg80211_put_bss(piVar3,local_38);
      }
    }
    else {
      uVar2 = 0xffffff8e;
    }
  }
  return uVar2;
}



/* FUNCTION cfg80211_oper_and_ht_capa @ 0002800c */

void cfg80211_oper_and_ht_capa(int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  
  if (param_2 == 0) {
    __memzero(param_1,0x1a);
    return;
  }
  pbVar1 = (byte *)(param_2 + -1);
  pbVar2 = (byte *)(param_1 + -1);
  do {
    pbVar2 = pbVar2 + 1;
    pbVar1 = pbVar1 + 1;
    *pbVar2 = *pbVar2 & *pbVar1;
  } while (pbVar2 != (byte *)(param_1 + 0x19));
  return;
}



/* FUNCTION cfg80211_oper_and_vht_capa @ 00028034 */

void cfg80211_oper_and_vht_capa(int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  
  if (param_2 == 0) {
    __memzero(param_1,0xc);
    return;
  }
  pbVar1 = (byte *)(param_2 + -1);
  pbVar2 = (byte *)(param_1 + -1);
  do {
    pbVar2 = pbVar2 + 1;
    pbVar1 = pbVar1 + 1;
    *pbVar2 = *pbVar2 & *pbVar1;
  } while (pbVar2 != (byte *)(param_1 + 0xb));
  return;
}



/* FUNCTION cfg80211_mlme_assoc @ 0002805c */

int cfg80211_mlme_assoc(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5,undefined4 param_6,int *param_7)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_2 + 0x1cc) + 0x8c);
  if ((iVar3 == 0) ||
     ((piVar2 = (int *)param_7[2], piVar2 != (int *)0x0 &&
      (*piVar2 == *(int *)(iVar3 + 0x68) && *(short *)(iVar3 + 0x6c) == (short)piVar2[1])))) {
    cfg80211_oper_and_ht_capa((int)param_7 + 0x6e,param_1[0xd6]);
    piVar2 = param_1 + 0x50;
    cfg80211_oper_and_vht_capa(param_7 + 0x25,param_1[0xd7]);
    iVar3 = cfg80211_get_bss(piVar2,param_3,param_4,param_5,param_6,0,2);
    *param_7 = iVar3;
    if (iVar3 == 0) {
      iVar3 = -2;
    }
    else {
      iVar3 = (**(code **)(*param_1 + 0x9c))(piVar2,param_2,param_7);
      if (iVar3 != 0) {
        cfg80211_put_bss(piVar2,*param_7);
        return iVar3;
      }
      piVar2 = (int *)(*param_7 + -0x18);
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
      iVar3 = 0;
    }
  }
  else {
    iVar3 = -0x72;
  }
  return iVar3;
}



/* FUNCTION cfg80211_mlme_deauth @ 0002811c */

undefined4
cfg80211_mlme_deauth
          (int *param_1,int param_2,int *param_3,undefined4 param_4,undefined4 param_5,
          undefined2 param_6,char param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 local_1c;
  char local_1a;
  
  iVar3 = *(int *)(param_2 + 0x1cc);
  uStack_20 = param_5;
  local_1c = param_6;
  local_1a = param_7;
  if (param_7 == '\0') {
    if ((*(short *)(iVar3 + 0x80) != (short)param_3[1] || *(int *)(iVar3 + 0x7c) != *param_3) &&
       ((iVar2 = *(int *)(iVar3 + 0x8c), iVar2 == 0 ||
        ((short)param_3[1] != *(short *)(iVar2 + 0x6c) || *param_3 != *(int *)(iVar2 + 0x68)))))
    goto LAB_0002815c;
  }
  else {
    iVar2 = *(int *)(iVar3 + 0x8c);
    if ((iVar2 == 0) ||
       (*(short *)(iVar2 + 0x6c) != (short)param_3[1] || *param_3 != *(int *)(iVar2 + 0x68))) {
      return 0;
    }
  }
  *(undefined4 *)(iVar3 + 0x68) = 0;
LAB_0002815c:
  local_28 = param_3;
  uStack_24 = param_4;
  uVar1 = (**(code **)(*param_1 + 0xa0))(param_1 + 0x50,param_2,&local_28);
  return uVar1;
}



/* FUNCTION cfg80211_mlme_disassoc @ 000281a0 */

int cfg80211_mlme_disassoc
              (int *param_1,int param_2,int *param_3,undefined4 param_4,undefined4 param_5,
              undefined2 param_6,undefined1 param_7)

{
  int iVar1;
  int iVar2;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  iVar2 = *(int *)(param_2 + 0x1cc);
  local_28 = *(int *)(iVar2 + 0x8c);
  local_20 = param_5;
  local_1c = (uint)CONCAT12(param_7,param_6);
  if ((local_28 == 0) ||
     (*(short *)(local_28 + 0x6c) != (short)param_3[1] || *(int *)(local_28 + 0x68) != *param_3)) {
    iVar1 = -0x6b;
  }
  else {
    local_28 = local_28 + 0x48;
    local_24 = param_4;
    iVar1 = (**(code **)(*param_1 + 0xa4))(param_1 + 0x50,param_2,&local_28);
    if ((iVar1 == 0) && (*(int *)(iVar2 + 0x8c) != 0)) {
      warn_slowpath_null("net/wireless/mlme.c",0x181);
    }
  }
  return iVar1;
}



/* FUNCTION cfg80211_mlme_down @ 00028218 */

void cfg80211_mlme_down(int *param_1,int param_2)

{
  int iVar1;
  undefined4 local_16;
  undefined2 local_12;
  
  if ((*(int *)(*param_1 + 0xa0) == 0) ||
     (iVar1 = *(int *)(*(int *)(param_2 + 0x1cc) + 0x8c), iVar1 == 0)) {
    return;
  }
  local_16 = *(undefined4 *)(iVar1 + 0x68);
  local_12 = *(undefined2 *)(iVar1 + 0x6c);
  cfg80211_mlme_deauth(param_1,param_2,&local_16,0,0,3,0);
  return;
}



/* FUNCTION cfg80211_mlme_unreg_wk @ 00028254 */

void cfg80211_mlme_unreg_wk(int param_1)

{
  rtnl_lock();
  FUN_00027c38(param_1 + -0x60);
  rtnl_unlock();
  return;
}



/* FUNCTION cfg80211_mlme_register_mgmt @ 0002826c */

uint cfg80211_mlme_register_mgmt(int *param_1,int param_2,uint param_3,void *param_4,size_t param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  size_t __n;
  int *piVar4;
  code *pcVar5;
  int iVar6;
  undefined1 auStack_38 [4];
  uint local_34;
  int local_30;
  int local_2c;
  
  iVar6 = *param_1;
  local_30 = param_2;
  if (iVar6 == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)software_udf(2,0x28376);
    (*pcVar5)();
  }
  if (*(int *)(iVar6 + 0x10) == 0) {
    local_34 = 0xffffffa1;
  }
  else if ((((param_3 & 0xc) == 0) && (local_34 = param_3 & 0xffffff03, local_34 == 0)) &&
          ((int)((uint)(*(ushort *)(*(int *)(iVar6 + 0x10) + param_1[1] * 4 + 2) >>
                       ((int)param_3 >> 4 & 0xffU)) << 0x1f) < 0)) {
    piVar2 = (int *)__kmalloc(param_5 + 0x18,0x24080c0);
    if (piVar2 == (int *)0x0) {
      local_34 = 0xfffffff4;
    }
    else {
      *(int *)(((uint)auStack_38 & 0xffffe000) + 4) =
           *(int *)(((uint)auStack_38 & 0xffffe000) + 4) + 0x200;
      piVar1 = param_1 + 6;
      piVar4 = (int *)*piVar1;
      local_2c = (int)piVar4;
      for (; piVar4 != piVar1; piVar4 = (int *)*piVar4) {
        if (*(ushort *)(piVar4 + 5) == param_3) {
          __n = piVar4[4];
          if ((int)param_5 <= piVar4[4]) {
            __n = param_5;
          }
          iVar3 = memcmp((void *)((int)piVar4 + 0x16),param_4,__n);
          if (iVar3 == 0) {
            local_34 = 0xffffff8e;
            kfree(piVar2);
            __local_bh_enable_ip(0x28358,0x200);
            return local_34;
          }
        }
      }
      memcpy((void *)((int)piVar2 + 0x16),param_4,param_5);
      piVar2[4] = param_5;
      *(short *)(piVar2 + 5) = (short)param_3;
      piVar2[2] = (int)param_1;
      piVar2[3] = local_30;
      *(int **)(local_2c + 4) = piVar2;
      *piVar2 = local_2c;
      piVar2[1] = (int)piVar1;
      param_1[6] = (int)piVar2;
      __local_bh_enable_ip(0x28304,0x200);
      FUN_00027c38((int *)(iVar6 + -0x140));
      pcVar5 = *(code **)(*(int *)(iVar6 + -0x140) + 0x10c);
      if (pcVar5 != (code *)0x0) {
        (*pcVar5)(iVar6,param_1,param_3,1);
      }
    }
  }
  else {
    local_34 = 0xffffffea;
  }
  return local_34;
}



/* FUNCTION cfg80211_mlme_unregister_socket @ 00028398 */

void cfg80211_mlme_unregister_socket(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 uStack_28;
  
  iVar8 = *param_1;
  uStack_28 = param_4;
  if (iVar8 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(2,0x28454);
    (*pcVar2)();
  }
  *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) + 0x200;
  piVar1 = param_1 + 6;
  piVar6 = (int *)*piVar1;
  piVar7 = (int *)*piVar6;
  if (piVar1 != piVar6) {
    while( true ) {
      if (piVar6[3] == param_2) {
        iVar3 = *piVar6;
        piVar5 = (int *)piVar6[1];
        *(int **)(iVar3 + 4) = piVar5;
        *piVar5 = iVar3;
        *piVar6 = 0x100;
        piVar6[1] = 0x200;
        puVar4 = *(undefined4 **)(iVar8 + -0xe4);
        *(int **)(iVar8 + -0xe4) = piVar6;
        *piVar6 = iVar8 + -0xe8;
        piVar6[1] = (int)puVar4;
        *puVar4 = piVar6;
        queue_work_on(1,system_wq,iVar8 + -0xe0);
      }
      if (piVar7 == piVar1) break;
      piVar6 = piVar7;
      piVar7 = (int *)*piVar7;
    }
  }
  __local_bh_enable_ip(0x28416,0x200);
  if ((param_2 != 0) && (*(int *)(iVar8 + -0x30) == param_2)) {
    *(undefined4 *)(iVar8 + -0x30) = 0;
    (**(code **)(*(int *)(iVar8 + -0x140) + 0x150))(iVar8,param_1);
  }
  if (param_1[0x2f] == param_2) {
    param_1[0x2f] = 0;
  }
  return;
}



/* FUNCTION cfg80211_mlme_purge_registrations @ 0002845c */

void cfg80211_mlme_purge_registrations
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uStack_18;
  
  iVar4 = *param_1;
  uStack_18 = param_4;
  if (iVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x284ae);
    (*pcVar1)();
  }
  *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
  piVar3 = param_1 + 6;
  if (piVar3 != (int *)param_1[6]) {
    piVar5 = *(int **)(iVar4 + -0xe4);
    iVar6 = param_1[6];
    piVar2 = (int *)param_1[7];
    *(int **)(iVar6 + 4) = piVar5;
    *piVar5 = iVar6;
    *piVar2 = iVar4 + -0xe8;
    *(int **)(iVar4 + -0xe4) = piVar2;
    param_1[6] = (int)piVar3;
    param_1[7] = (int)piVar3;
  }
  __local_bh_enable_ip(0x2849c,0x200);
  FUN_00027c38(iVar4 + -0x140);
  return;
}



/* FUNCTION cfg80211_mlme_mgmt_tx @ 000284b4 */

undefined4 cfg80211_mlme_mgmt_tx(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  ushort *puVar5;
  int *piVar6;
  
  if ((*(int *)(*param_2 + 0x10) == 0) || (*(int *)(*param_1 + 0xf8) == 0)) {
    return 0xffffffa1;
  }
  if (*(uint *)(param_3 + 0x10) < 0x19) {
    return 0xffffffea;
  }
  puVar5 = *(ushort **)(param_3 + 0xc);
  uVar1 = *puVar5;
  if ((uVar1 & 0xc) != 0) {
    return 0xffffffea;
  }
  if (-1 < (int)((uint)(*(ushort *)(*(int *)(*param_2 + 0x10) + param_2[1] * 4) >>
                       ((uVar1 & 0xff) >> 4)) << 0x1f)) {
    return 0xffffffea;
  }
  if (((uVar1 & 0xfc) == 0xd0) && ((char)puVar5[0xc] != '\x04')) {
    piVar6 = param_2 + 8;
    mutex_lock(piVar6);
    switch(param_2[1]) {
    case 1:
    case 2:
    case 8:
      iVar4 = param_2[0x23];
      if (iVar4 == 0) {
LAB_0002861a:
        mutex_unlock(piVar6);
        return 0xffffff95;
      }
      if ((*(int *)(iVar4 + 0x68) != *(int *)(puVar5 + 8) || *(ushort *)(iVar4 + 0x6c) != puVar5[10]
          ) || ((param_2[1] != 1 &&
                (*(int *)(iVar4 + 0x68) != *(int *)(puVar5 + 2) ||
                 *(ushort *)(iVar4 + 0x6c) != puVar5[4])))) goto LAB_0002861a;
      break;
    case 3:
    case 4:
    case 9:
      piVar3 = param_2 + 0xc;
      if (param_2[4] != 0) {
        piVar3 = *(int **)(param_2[4] + 0x1d8);
      }
      if (*piVar3 != *(int *)(puVar5 + 8) || puVar5[10] != *(ushort *)(piVar3 + 1)) {
LAB_00028590:
        mutex_unlock(piVar6);
        return 0xffffffea;
      }
      break;
    default:
      mutex_unlock(piVar6);
      return 0xffffffa1;
    case 7:
      if (*(int *)(puVar5 + 5) != *(int *)(puVar5 + 8) || puVar5[7] != puVar5[10])
      goto LAB_00028590;
    }
    mutex_unlock(piVar6);
  }
  piVar6 = param_2 + 0xc;
  if (param_2[4] != 0) {
    piVar6 = *(int **)(param_2[4] + 0x1d8);
  }
  if (puVar5[7] == *(ushort *)(piVar6 + 1) && *(int *)(puVar5 + 5) == *piVar6) {
    uVar2 = (**(code **)(*param_1 + 0xf8))(param_1 + 0x50,param_2,param_3,param_4);
    return uVar2;
  }
  return 0xffffffea;
}



/* FUNCTION cfg80211_dfs_channels_update_work @ 0002862c */

void cfg80211_dfs_channels_update_work(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar10;
  undefined4 *puVar9;
  undefined1 auStack_38 [20];
  
  rtnl_lock();
  uVar8 = 0;
  bVar1 = false;
  puVar9 = (undefined4 *)(param_1 + 0x124);
  do {
    puVar10 = puVar9 + 1;
    piVar7 = (int *)*puVar9;
    if ((piVar7 != (int *)0x0) && (iVar3 = piVar7[3], 0 < iVar3)) {
      iVar6 = 0;
LAB_00028680:
      do {
        iVar2 = jiffies;
        iVar4 = iVar6 * 0x34 + *piVar7;
        if (*(int *)(iVar4 + 0x28) == 1) {
          iVar5 = *(int *)(iVar4 + 0x2c) + 180000;
          if (jiffies - iVar5 < 0) {
            if (bVar1) {
              iVar6 = iVar6 + 1;
              if ((uint)(iVar5 - jiffies) <= uVar8) {
                uVar8 = iVar5 - jiffies;
              }
              if (iVar3 <= iVar6) break;
              goto LAB_00028680;
            }
            uVar8 = iVar5 - jiffies;
            bVar1 = true;
          }
          else {
            *(undefined4 *)(iVar4 + 0x28) = 0;
            *(int *)(iVar4 + 0x2c) = iVar2;
            cfg80211_chandef_create(auStack_38,iVar4,0);
            nl80211_radar_notify(param_1 + -0xe0,auStack_38,3,0,0x2080020);
            iVar3 = piVar7[3];
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar3);
    }
    puVar9 = puVar10;
    if (puVar10 == (undefined4 *)(param_1 + 0x130)) {
      rtnl_unlock();
      if (bVar1) {
        queue_delayed_work_on(1,cfg80211_wq,param_1,uVar8);
        return;
      }
      return;
    }
  } while( true );
}



/* FUNCTION cfg80211_ibss_joined @ 00028710 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfg80211_ibss_joined(int param_1,int *param_2,int param_3,uint param_4)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  
  piVar6 = *(int **)(param_1 + 0x1cc);
  iVar7 = *piVar6;
  if (iVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x28786);
    (*pcVar1)();
  }
  if (param_3 == 0) {
    warn_slowpath_null("net/wireless/ibss.c",0x44,0,param_4,param_4);
    return;
  }
  if ((int)(param_4 << 0x1f) < 0) {
    piVar3 = (int *)__kmalloc(0x2c,param_4 | 0x8000);
  }
  else {
    piVar3 = (int *)kmem_cache_alloc(_DAT_0003a210);
  }
  if (piVar3 != (int *)0x0) {
    iVar4 = *param_2;
    iVar2 = param_2[1];
    piVar3[5] = param_3;
    piVar3[3] = iVar4;
    *(short *)(piVar3 + 4) = (short)iVar2;
    piVar3[2] = 3;
    disableIRQinterrupts();
    puVar5 = (undefined4 *)piVar6[0x22];
    piVar6[0x22] = (int)piVar3;
    *piVar3 = (int)(piVar6 + 0x21);
    piVar3[1] = (int)puVar5;
    *puVar5 = piVar3;
    queue_work_on(1,cfg80211_wq,iVar7 + -0x70);
  }
  return;
}



/* FUNCTION FUN_00028798 @ 00028798 */

int FUN_00028798(int *param_1,int param_2,undefined4 *param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  
  iVar10 = *(int *)(param_2 + 0x1cc);
  if (*(char *)(iVar10 + 0x56) == '\0') {
    if (param_3[8] == 0) {
      if (*(int *)param_3[2] == 1) {
        uVar11 = 2;
      }
      else {
        uVar11 = 4;
      }
      iVar3 = param_1[*(int *)param_3[2] + 0x81];
      iVar12 = *(int *)(iVar3 + 0x10);
      if (0 < iVar12) {
        uVar5 = 0;
        uVar8 = 0;
        iVar9 = 0;
        do {
          uVar2 = uVar8 & 0xff;
          uVar8 = uVar8 + 1;
          puVar1 = (uint *)(*(int *)(iVar3 + 4) + iVar9);
          iVar9 = iVar9 + 0xc;
          if ((uVar11 & *puVar1) != 0) {
            uVar5 = uVar5 | 1 << uVar2;
            param_3[8] = uVar5;
            iVar12 = *(int *)(iVar3 + 0x10);
          }
        } while ((int)uVar8 < iVar12);
      }
    }
    if ((param_4 != 0) && (*(int *)(param_4 + 0x84) < 0)) {
      warn_slowpath_null("net/wireless/ibss.c",0x76);
      return -0x16;
    }
    if (*(int *)(iVar10 + 0x60) != 0) {
      warn_slowpath_null("net/wireless/ibss.c",0x79);
      kzfree(*(undefined4 *)(iVar10 + 0x60));
    }
    *(int *)(iVar10 + 0x60) = param_4;
    *(undefined1 *)(iVar10 + 0xb0) = *(undefined1 *)(param_3 + 9);
    *(undefined1 *)(iVar10 + 0xb1) = *(undefined1 *)((int)param_3 + 0x27);
    uVar4 = param_3[3];
    uVar6 = param_3[4];
    uVar7 = param_3[5];
    *(undefined4 *)(iVar10 + 0xa0) = param_3[2];
    *(undefined4 *)(iVar10 + 0xa4) = uVar4;
    *(undefined4 *)(iVar10 + 0xa8) = uVar6;
    *(undefined4 *)(iVar10 + 0xac) = uVar7;
    uVar4 = param_3[3];
    uVar6 = param_3[4];
    uVar7 = param_3[5];
    *(undefined4 *)(iVar10 + 0xd8) = param_3[2];
    *(undefined4 *)(iVar10 + 0xdc) = uVar4;
    *(undefined4 *)(iVar10 + 0xe0) = uVar6;
    *(undefined4 *)(iVar10 + 0xe4) = uVar7;
    iVar3 = (**(code **)(*param_1 + 0xb4))(param_1 + 0x50,param_2,param_3);
    if (iVar3 == 0) {
      memcpy((void *)(iVar10 + 0x36),(void *)*param_3,(uint)*(byte *)(param_3 + 7));
      *(undefined1 *)(iVar10 + 0x56) = *(undefined1 *)(param_3 + 7);
      return 0;
    }
    *(undefined4 *)(iVar10 + 0x60) = 0;
  }
  else {
    iVar3 = -0x72;
  }
  return iVar3;
}



/* FUNCTION FUN_000288b4 @ 000288b4 */

void FUN_000288b4(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  code *pcVar6;
  int iVar7;
  int *piVar8;
  
  piVar5 = *(int **)(param_1 + 0x1cc);
  iVar7 = *piVar5;
  if (iVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)software_udf(2,0x28966);
    (*pcVar6)();
  }
  piVar8 = (int *)(iVar7 + -0x140);
  kzfree(piVar5[0x18]);
  piVar5[0x18] = 0;
  iVar3 = *piVar8;
  if (*(code **)(iVar3 + 0x15c) != (code *)0x0) {
    (**(code **)(iVar3 + 0x15c))(iVar7,param_1);
    iVar3 = *piVar8;
  }
  pcVar6 = *(code **)(iVar3 + 0x20);
  if (pcVar6 != (code *)0x0) {
    uVar4 = 0;
    while( true ) {
      uVar2 = uVar4 & 0xff;
      uVar4 = uVar4 + 1;
      (*pcVar6)(iVar7,param_1,uVar2,0,0);
      if (uVar4 == 6) break;
      pcVar6 = *(code **)(*piVar8 + 0x20);
    }
  }
  if (piVar5[0x23] != 0) {
    piVar8 = (int *)(piVar5[0x23] + 0x30);
    HintPreloadData(piVar8);
    do {
      ExclusiveAccess(piVar8);
      iVar7 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar7 + -1;
    if (iVar7 + -1 < 0) {
      warn_slowpath_null("net/wireless/core.h",0xae);
    }
    cfg80211_put_bss(*piVar5,piVar5[0x23] + 0x48);
  }
  piVar5[0x23] = 0;
  *(undefined1 *)((int)piVar5 + 0x56) = 0;
  __memzero(piVar5 + 0x28,0x10);
  if (param_2 == 0) {
    *(undefined1 *)(piVar5 + 0x3b) = 0;
  }
  return;
}



/* FUNCTION __cfg80211_ibss_joined @ 00028978 */

void __cfg80211_ibss_joined(int param_1,undefined4 *param_2,undefined4 param_3)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined1 auStack_28 [2];
  undefined4 local_26;
  undefined2 local_22;
  
  piVar6 = *(int **)(param_1 + 0x1cc);
  if (piVar6[1] != 1) {
    warn_slowpath_null("net/wireless/ibss.c",0x1a);
    return;
  }
  if (*(char *)((int)piVar6 + 0x56) != '\0') {
    iVar3 = cfg80211_get_bss(*piVar6,param_3,param_2,0,0,2,2);
    if (iVar3 != 0) {
      if (piVar6[0x23] != 0) {
        piVar5 = (int *)(piVar6[0x23] + 0x30);
        HintPreloadData(piVar5);
        do {
          ExclusiveAccess(piVar5);
          iVar4 = *piVar5;
          bVar2 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar2);
        *piVar5 = iVar4 + -1;
        if (iVar4 + -1 < 0) {
          warn_slowpath_null("net/wireless/core.h",0xae);
        }
        cfg80211_put_bss(*piVar6,piVar6[0x23] + 0x48);
      }
      piVar5 = (int *)(iVar3 + -0x18);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        bVar2 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar2);
      *piVar5 = *piVar5 + 1;
      iVar4 = *piVar6;
      piVar6[0x23] = iVar3 + -0x48;
      if (-1 < *(int *)(iVar4 + 0x24) << 7) {
        cfg80211_upload_connect_keys(piVar6);
        iVar4 = *piVar6;
      }
      if (iVar4 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0x28a6e);
        (*pcVar1)();
      }
      nl80211_send_ibss_bssid(iVar4 + -0x140,param_1,param_2,0x24000c0);
      __memzero(auStack_28,0x10);
      local_26 = *param_2;
      local_22 = *(undefined2 *)(param_2 + 1);
      wireless_send_event(param_1,0x8b15,auStack_28,0);
      return;
    }
    warn_slowpath_null("net/wireless/ibss.c",0x23);
  }
  return;
}



/* FUNCTION cfg80211_join_ibss @ 00028a80 */

undefined4 cfg80211_join_ibss(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_2 + 0x1cc);
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC2,"net/wireless/ibss.c",0x97);
    dump_stack();
  }
  iVar3 = iVar3 + 0x20;
  mutex_lock(iVar3);
  uVar2 = FUN_00028798(param_1,param_2,param_3,param_4);
  mutex_unlock(iVar3);
  return uVar2;
}



/* FUNCTION cfg80211_clear_ibss @ 00028ad4 */

void cfg80211_clear_ibss(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1cc) + 0x20;
  mutex_lock(iVar1);
  FUN_000288b4(param_1,param_2);
  mutex_unlock(iVar1);
  return;
}



/* FUNCTION __cfg80211_leave_ibss @ 00028af8 */

int __cfg80211_leave_ibss(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(char *)(*(int *)(param_2 + 0x1cc) + 0x56) == '\0') {
    iVar1 = -0x43;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0xb8))(param_1 + 0x50);
    if (iVar1 == 0) {
      FUN_000288b4(param_2,param_3);
    }
  }
  return iVar1;
}



/* FUNCTION cfg80211_leave_ibss @ 00028b2c */

undefined4 cfg80211_leave_ibss(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 0x1cc) + 0x20;
  mutex_lock(iVar2);
  uVar1 = __cfg80211_leave_ibss(param_1,param_2,param_3);
  mutex_unlock(iVar2);
  return uVar1;
}



/* FUNCTION cfg80211_ibss_wext_join @ 00028b58 */

int cfg80211_ibss_wext_join(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar2;
  undefined4 *puVar1;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  if (*(short *)(param_2 + 0xee) == 0) {
    *(undefined2 *)(param_2 + 0xee) = 100;
  }
  if (*(int *)(param_2 + 0xd8) == 0) {
    puVar1 = (undefined4 *)(param_1 + 0x204);
    do {
      puVar2 = puVar1 + 1;
      piVar5 = (int *)*puVar1;
      if ((piVar5 != (int *)0x0) && (0 < piVar5[3])) {
        iVar3 = *piVar5;
        iVar4 = 0;
        do {
          iVar4 = iVar4 + 1;
          if ((*(uint *)(iVar3 + 8) & 3) == 0) {
            if (iVar3 != 0) {
              cfg80211_chandef_create(param_2 + 0xd8);
              goto LAB_00028b70;
            }
            break;
          }
          iVar3 = iVar3 + 0x34;
        } while (iVar4 != piVar5[3]);
      }
      puVar1 = puVar2;
      if (puVar2 == (undefined4 *)(param_1 + 0x210)) {
        return -0x16;
      }
    } while( true );
  }
LAB_00028b70:
  if ((*(char *)(param_2 + 0xec) == '\0') ||
     (iVar3 = *(int *)(param_2 + 0x10), (*(uint *)(iVar3 + 0x30) & 1) == 0)) {
    return 0;
  }
  if (*(int *)(param_2 + 0x210) == 0) {
    *(bool *)(param_2 + 0xf5) = *(char *)(param_2 + 0x248) != -1;
    piVar5 = (int *)0x0;
  }
  else {
    *(int *)(*(int *)(param_2 + 0x210) + 0x84) = (int)*(char *)(param_2 + 0x248);
    iVar3 = *(int *)(param_2 + 0x210);
    *(bool *)(param_2 + 0xf5) = *(char *)(param_2 + 0x248) != -1;
    piVar5 = (int *)0x0;
    if (iVar3 != 0) {
      iVar4 = *(int *)(iVar3 + 0x84) + 1;
      if (iVar4 == 0) {
        iVar3 = *(int *)(param_2 + 0x10);
        piVar5 = (int *)0x0;
        goto LAB_00028bb2;
      }
      piVar5 = (int *)kmemdup(iVar3,0x88,0x24000c0,iVar4,param_4);
      if (piVar5 == (int *)0x0) {
        return -0xc;
      }
      *piVar5 = (int)(piVar5 + 0x14);
      piVar5[5] = (int)piVar5 + 0x5d;
      piVar5[10] = (int)piVar5 + 0x6a;
      piVar5[0xf] = (int)piVar5 + 0x77;
    }
    iVar3 = *(int *)(param_2 + 0x10);
  }
LAB_00028bb2:
  iVar3 = FUN_00028798(param_1,iVar3,param_2 + 0xd0,piVar5);
  if (iVar3 == 0) {
    return 0;
  }
  kfree(piVar5);
  return iVar3;
}



/* FUNCTION cfg80211_ibss_wext_siwfreq @ 00028c58 */

int cfg80211_ibss_wext_siwfreq(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  piVar4 = *(int **)(param_1 + 0x1cc);
  if (*piVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x28d18);
    (*pcVar1)();
  }
  if (piVar4[1] == 1) {
    piVar5 = (int *)(*piVar4 + -0x140);
    if (*(int *)(*piVar5 + 0xb4) == 0) {
      iVar2 = -0x5f;
    }
    else {
      iVar2 = cfg80211_wext_freq(param_3);
      if (-1 < iVar2) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = __ieee80211_get_channel(*piVar4,iVar2);
          if ((iVar2 == 0) || ((*(uint *)(iVar2 + 8) & 3) != 0)) {
            return -0x16;
          }
        }
        if (piVar4[0x36] == iVar2) {
          iVar2 = 0;
        }
        else {
          piVar6 = piVar4 + 8;
          mutex_lock(piVar6);
          if (*(char *)((int)piVar4 + 0x56) == '\0') {
            mutex_unlock(piVar6);
          }
          else {
            iVar3 = __cfg80211_leave_ibss(piVar5,param_1,1);
            mutex_unlock(piVar6);
            if (iVar3 != 0) {
              return iVar3;
            }
          }
          if (iVar2 == 0) {
            *(undefined1 *)(piVar4 + 0x3d) = 0;
          }
          else {
            cfg80211_chandef_create(piVar4 + 0x36,iVar2,0);
            *(undefined1 *)(piVar4 + 0x3d) = 1;
          }
          mutex_lock(piVar6);
          iVar2 = cfg80211_ibss_wext_join(piVar5,piVar4);
          mutex_unlock(piVar6);
        }
      }
    }
  }
  else {
    iVar2 = -0x16;
    warn_slowpath_null("net/wireless/ibss.c",0x141,piVar4[1],param_4,param_4);
  }
  return iVar2;
}



/* FUNCTION cfg80211_ibss_wext_giwfreq @ 00028d38 */

/* WARNING: Removing unreachable block (ram,0x00028d74) */

undefined4 cfg80211_ibss_wext_giwfreq(int param_1,undefined4 param_2,uint *param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x1cc);
  if (*(int *)(iVar2 + 4) != 1) {
    warn_slowpath_null("net/wireless/ibss.c",0x178);
    return 0xffffffea;
  }
  mutex_lock(iVar2 + 0x20);
  if (*(int *)(iVar2 + 0x8c) == 0) {
    iVar3 = *(int *)(iVar2 + 0xd8);
  }
  else {
    iVar3 = *(int *)(*(int *)(iVar2 + 0x8c) + 0x48);
  }
  mutex_unlock(iVar2 + 0x20);
  if (iVar3 == 0) {
    return 0xffffffea;
  }
  uVar1 = *(ushort *)(iVar3 + 4);
  *(undefined2 *)(param_3 + 1) = 6;
  *param_3 = (uint)uVar1;
  return 0;
}



/* FUNCTION cfg80211_ibss_wext_siwessid @ 00028d94 */

int cfg80211_ibss_wext_siwessid(int param_1,undefined4 param_2,int param_3,void *param_4)

{
  code *pcVar1;
  ushort uVar2;
  void *pvVar3;
  int iVar4;
  size_t sVar5;
  int *piVar6;
  undefined1 uVar7;
  int *piVar8;
  int *piVar9;
  uint __n;
  
  piVar6 = *(int **)(param_1 + 0x1cc);
  if (*piVar6 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x28e40);
    (*pcVar1)();
  }
  piVar9 = (int *)(*piVar6 + -0x140);
  uVar2 = *(ushort *)(param_3 + 4);
  __n = (uint)uVar2;
  if (piVar6[1] == 1) {
    if (*(int *)(*piVar9 + 0xb4) == 0) {
      iVar4 = -0x5f;
    }
    else {
      piVar8 = piVar6 + 8;
      mutex_lock(piVar8);
      if (*(char *)((int)piVar6 + 0x56) == '\0') {
        mutex_unlock(piVar8);
      }
      else {
        iVar4 = __cfg80211_leave_ibss(piVar9,param_1,1);
        mutex_unlock(piVar8);
        if (iVar4 != 0) {
          return iVar4;
        }
      }
      uVar7 = 0;
      if (__n != 0) {
        sVar5 = __n - 1;
        uVar7 = (undefined1)uVar2;
        if (*(char *)((int)param_4 + sVar5) == '\0') {
          uVar7 = (undefined1)sVar5;
          __n = sVar5;
        }
      }
      pvVar3 = memcpy((void *)((int)piVar6 + 0x36),param_4,__n);
      *(undefined1 *)(piVar6 + 0x3b) = uVar7;
      piVar6[0x34] = (int)pvVar3;
      mutex_lock(piVar8);
      iVar4 = cfg80211_ibss_wext_join(piVar9,piVar6);
      mutex_unlock(piVar8);
    }
  }
  else {
    iVar4 = -0x16;
    warn_slowpath_null("net/wireless/ibss.c",0x196);
  }
  return iVar4;
}



/* FUNCTION cfg80211_ibss_wext_giwessid @ 00028e60 */

undefined4 cfg80211_ibss_wext_giwessid(int param_1,undefined4 param_2,int param_3,void *param_4)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1cc);
  if (*(int *)(iVar2 + 4) != 1) {
    warn_slowpath_null("net/wireless/ibss.c",0x1bb);
    return 0xffffffea;
  }
  *(undefined2 *)(param_3 + 6) = 0;
  mutex_lock(iVar2 + 0x20);
  if (*(char *)(iVar2 + 0x56) == '\0') {
    if ((*(int *)(iVar2 + 0xd0) != 0) && (*(char *)(iVar2 + 0xec) != '\0')) {
      *(undefined2 *)(param_3 + 6) = 1;
      bVar1 = *(byte *)(iVar2 + 0xec);
      *(ushort *)(param_3 + 4) = (ushort)bVar1;
      memcpy(param_4,*(void **)(iVar2 + 0xd0),(uint)bVar1);
    }
  }
  else {
    *(undefined2 *)(param_3 + 6) = 1;
    bVar1 = *(byte *)(iVar2 + 0x56);
    *(ushort *)(param_3 + 4) = (ushort)bVar1;
    memcpy(param_4,(void *)(iVar2 + 0x36),(uint)bVar1);
  }
  mutex_unlock(iVar2 + 0x20);
  return 0;
}



/* FUNCTION cfg80211_ibss_wext_siwap @ 00028ee0 */

int cfg80211_ibss_wext_siwap(int param_1,undefined4 param_2,short *param_3,undefined4 param_4)

{
  code *pcVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint unaff_r4;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  
  piVar6 = *(int **)(param_1 + 0x1cc);
  if (*piVar6 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x28fd8);
    (*pcVar1)();
  }
  if (piVar6[1] != 1) {
    warn_slowpath_null("net/wireless/ibss.c",0x1d9,param_3,piVar6[1],param_4);
    return -0x16;
  }
  piVar7 = (int *)(*piVar6 + -0x140);
  if (*(int *)(*piVar7 + 0xb4) == 0) {
    return -0x5f;
  }
  if (*param_3 != 1) {
    return -0x16;
  }
  uVar2 = param_3[3];
  iVar3 = *(int *)(param_3 + 1);
  if (uVar2 != 0 || iVar3 != 0) {
    piVar8 = (int *)(param_3 + 1);
    if (piVar8 != (int *)0x0) {
      unaff_r4 = 1;
    }
    if (piVar8 == (int *)0x0) {
      unaff_r4 = 0;
    }
    if ((ushort)(uVar2 & param_3[1] & param_3[2]) == 0xffff) {
      uVar4 = 0;
    }
    else {
      uVar4 = unaff_r4 & 1;
    }
    if (uVar4 != 0) {
      if (iVar3 << 0x1f < 0) {
        return -0x16;
      }
      piVar5 = (int *)piVar6[0x35];
      if ((piVar5 != (int *)0x0) && (*piVar5 == iVar3 && uVar2 == *(ushort *)(piVar5 + 1))) {
        return 0;
      }
      goto LAB_00028f46;
    }
  }
  piVar8 = (int *)0x0;
  if (piVar6[0x35] == 0) {
    return 0;
  }
LAB_00028f46:
  piVar5 = piVar6 + 8;
  mutex_lock(piVar5);
  if (*(char *)((int)piVar6 + 0x56) == '\0') {
    mutex_unlock(piVar5);
  }
  else {
    iVar3 = __cfg80211_leave_ibss(piVar7,param_1,1);
    mutex_unlock(piVar5);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  if (piVar8 == (int *)0x0) {
    piVar6[0x35] = 0;
  }
  else {
    piVar6[0x87] = *piVar8;
    iVar3 = piVar8[1];
    piVar6[0x35] = (int)(piVar6 + 0x87);
    *(short *)(piVar6 + 0x88) = (short)iVar3;
  }
  mutex_lock(piVar5);
  iVar3 = cfg80211_ibss_wext_join(piVar7,piVar6);
  mutex_unlock(piVar5);
  return iVar3;
}



/* FUNCTION cfg80211_ibss_wext_giwap @ 00028ff8 */

undefined4 cfg80211_ibss_wext_giwap(int param_1,undefined4 param_2,undefined2 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x1cc);
  if (*(int *)(iVar3 + 4) != 1) {
    warn_slowpath_null("net/wireless/ibss.c",0x20f);
    return 0xffffffea;
  }
  *param_3 = 1;
  mutex_lock(iVar3 + 0x20);
  iVar1 = *(int *)(iVar3 + 0x8c);
  if (iVar1 == 0) {
    puVar2 = *(undefined4 **)(iVar3 + 0xd4);
    if (puVar2 == (undefined4 *)0x0) {
      __memzero(param_3 + 1,6);
    }
    else {
      *(undefined4 *)(param_3 + 1) = *puVar2;
      param_3[3] = *(undefined2 *)(puVar2 + 1);
    }
  }
  else {
    *(undefined4 *)(param_3 + 1) = *(undefined4 *)(iVar1 + 0x68);
    param_3[3] = *(undefined2 *)(iVar1 + 0x6c);
  }
  mutex_unlock(iVar3 + 0x20);
  return 0;
}



/* FUNCTION FUN_00029060 @ 00029060 */

void FUN_00029060(int param_1)

{
  if (*(int *)(param_1 + 0x5c) == 0) {
    return;
  }
  kfree(*(undefined4 *)(*(int *)(param_1 + 0x5c) + 0xe8));
  kfree(*(undefined4 *)(param_1 + 0x5c));
  *(undefined4 *)(param_1 + 0x5c) = 0;
  return;
}



/* FUNCTION FUN_00029080 @ 00029080 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00029080(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  bool bVar13;
  
  iVar10 = *param_1;
  if (iVar10 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2921c);
    (*pcVar1)();
  }
  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&_LC1,"net/wireless/sme.c",0x43);
    dump_stack();
  }
  if ((*(int *)(iVar10 + -0xb4) == 0) && (*(int *)(iVar10 + -0xb0) == 0)) {
    if (*(int *)param_1[0x17] == 0) {
      iVar2 = ieee80211_get_num_supported_channels(*param_1);
      piVar3 = (int *)__kmalloc(iVar2 * 4 + 0x89,0x24080c0);
    }
    else {
      iVar2 = 1;
      piVar3 = (int *)kmem_cache_alloc(_flush_work,0x24080c0);
    }
    if (piVar3 == (int *)0x0) {
      iVar2 = -0xc;
    }
    else {
      puVar11 = (undefined4 *)param_1[0x17];
      piVar6 = (int *)*puVar11;
      if (piVar6 == (int *)0x0) {
        piVar12 = piVar3 + 8;
        iVar2 = 0;
        piVar6 = (int *)(*param_1 + 0xc4);
        do {
          piVar4 = (int *)*piVar6;
          if (piVar4 != (int *)0x0) {
            piVar9 = (int *)piVar4[3];
            if (0 < (int)piVar9) {
              iVar7 = 0;
              iVar5 = 0;
              do {
                iVar5 = iVar5 + 1;
                iVar8 = *piVar4 + iVar7;
                iVar7 = iVar7 + 0x34;
                bVar13 = -1 < *(int *)(iVar8 + 8) << 0x1f;
                if (bVar13) {
                  piVar9 = piVar3 + iVar2;
                  iVar2 = iVar2 + 1;
                }
                if (bVar13) {
                  piVar9[0x19] = iVar8;
                  piVar9 = (int *)piVar4[3];
                }
              } while (iVar5 < (int)piVar9);
            }
            *piVar12 = (1 << (piVar4[4] & 0xffU)) + -1;
          }
          piVar12 = piVar12 + 1;
          piVar6 = piVar6 + 1;
        } while (piVar3 + 0xb != piVar12);
      }
      else {
        iVar5 = *piVar6;
        iVar7 = *(int *)(*param_1 + iVar5 * 4 + 0xc4);
        if (iVar7 == 0) {
          kfree(piVar3);
          return -0x16;
        }
        piVar3[0x19] = (int)piVar6;
        piVar3[iVar5 + 8] = (1 << (*(uint *)(iVar7 + 0x10) & 0xff)) + -1;
      }
      piVar3[2] = iVar2;
      piVar3[1] = 1;
      *piVar3 = (int)(piVar3 + iVar2 + 0x19);
      memcpy(piVar3 + iVar2 + 0x19,(void *)puVar11[4],puVar11[5]);
      iVar2 = jiffies;
      *(char *)(*piVar3 + 0x20) = (char)puVar11[5];
      piVar3[0xf] = -1;
      *(undefined2 *)(piVar3 + 0x10) = 0xffff;
      piVar3[0xb] = (int)param_1;
      piVar3[0x11] = iVar10;
      piVar3[0x12] = iVar2;
      *(int **)(iVar10 + -0xb4) = piVar3;
      iVar2 = (**(code **)(*(int *)(iVar10 + -0x140) + 0x90))(iVar10,piVar3);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1[0x17] + 0xd8) = 0;
        nl80211_send_scan_start((int *)(iVar10 + -0x140),param_1);
        disableIRQinterrupts();
        **(int **)(param_1[4] + 0x29c) = **(int **)(param_1[4] + 0x29c) + 1;
        return 0;
      }
      *(undefined4 *)(iVar10 + -0xb4) = 0;
      kfree(piVar3);
    }
  }
  else {
    iVar2 = -0x10;
  }
  return iVar2;
}



/* FUNCTION FUN_00029254 @ 00029254 */

int FUN_00029254(int *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_c8 [4];
  undefined4 local_c4;
  int local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined1 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined2 local_5c;
  undefined4 local_5a;
  undefined4 local_56;
  undefined4 local_52;
  undefined4 local_4e;
  undefined4 local_4a;
  undefined4 local_46;
  undefined2 local_42;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar3 = *param_1;
  if (iVar3 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2943a);
    (*pcVar1)();
  }
  memset(auStack_c8,0,0xa0);
  puVar2 = (undefined4 *)param_1[0x17];
  piVar4 = (int *)(iVar3 + -0x140);
  if (puVar2 == (undefined4 *)0x0) {
switchD_0002927e_caseD_3:
    iVar3 = 0;
  }
  else {
    switch(puVar2[0x36]) {
    case 0:
      iVar3 = -2;
      break;
    case 1:
      iVar3 = FUN_00029080(param_1);
      break;
    case 2:
      if (*(int *)(*piVar4 + 0x98) == 0) {
        iVar3 = -0x5f;
        warn_slowpath_null("net/wireless/sme.c",0xa4);
      }
      else {
        puVar2[0x36] = 3;
        iVar3 = cfg80211_mlme_auth(piVar4,param_1[4],*puVar2,puVar2[6],puVar2[2],puVar2[4],puVar2[5]
                                   ,0,0,puVar2[0x1a],*(undefined1 *)(puVar2 + 0x1b),
                                   *(undefined1 *)((int)puVar2 + 0x6d),0,0);
      }
      break;
    default:
      goto switchD_0002927e_caseD_3;
    case 4:
      return -0x6b;
    case 5:
      if (*(int *)(*piVar4 + 0x9c) == 0) {
        iVar3 = -0x5f;
        warn_slowpath_null("net/wireless/sme.c",0xb1);
      }
      else {
        puVar2[0x36] = 6;
        if (*(char *)(param_1[0x17] + 0xf1) != '\0') {
          local_c0 = param_1[0x17] + 0xe2;
        }
        local_c4 = puVar2[7];
        local_7c = puVar2[10] != 0;
        local_bc = puVar2[8];
        local_b8 = puVar2[0xb];
        uStack_b4 = puVar2[0xc];
        uStack_b0 = puVar2[0xd];
        uStack_ac = puVar2[0xe];
        local_a8 = puVar2[0xf];
        uStack_a4 = puVar2[0x10];
        uStack_a0 = puVar2[0x11];
        uStack_9c = puVar2[0x12];
        local_98 = puVar2[0x13];
        uStack_94 = puVar2[0x14];
        uStack_90 = puVar2[0x15];
        uStack_8c = puVar2[0x16];
        local_88 = puVar2[0x17];
        uStack_84 = puVar2[0x18];
        uStack_80 = puVar2[0x19];
        local_5a = *(undefined4 *)((int)puVar2 + 0x92);
        local_74 = puVar2[0x1e];
        uStack_70 = puVar2[0x1f];
        uStack_6c = puVar2[0x20];
        uStack_68 = puVar2[0x21];
        local_78 = puVar2[0x1c];
        local_4a = *(undefined4 *)((int)puVar2 + 0xa2);
        local_64 = puVar2[0x22];
        uStack_60 = puVar2[0x23];
        local_56 = *(undefined4 *)((int)puVar2 + 0x96);
        local_52 = *(undefined4 *)((int)puVar2 + 0x9a);
        local_4e = *(undefined4 *)((int)puVar2 + 0x9e);
        local_46 = *(undefined4 *)((int)puVar2 + 0xa6);
        local_5c = (undefined2)puVar2[0x24];
        local_42 = *(undefined2 *)((int)puVar2 + 0xaa);
        local_40 = puVar2[0x2b];
        uStack_3c = puVar2[0x2c];
        uStack_38 = puVar2[0x2d];
        uStack_34 = puVar2[0x2e];
        uStack_30 = puVar2[0x2f];
        uStack_2c = puVar2[0x30];
        iVar3 = cfg80211_mlme_assoc(piVar4,param_1[4],*puVar2,puVar2[2],puVar2[4],puVar2[5],
                                    auStack_c8);
        if (iVar3 != 0) {
          cfg80211_mlme_deauth(piVar4,param_1[4],puVar2[2],0,0,3,0);
        }
      }
      break;
    case 7:
      cfg80211_mlme_deauth(piVar4,param_1[4],puVar2[2],0,0,3,0);
      return -0x6b;
    case 8:
      cfg80211_mlme_deauth(piVar4,param_1[4],puVar2[2],0,0,3,0);
    case 9:
      FUN_00029060(param_1);
      return 0;
    }
  }
  return iVar3;
}



/* FUNCTION cfg80211_disconnected @ 00029464 */

void cfg80211_disconnected
               (int param_1,undefined2 param_2,void *param_3,size_t param_4,undefined1 param_5,
               uint param_6)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = *(int **)(param_1 + 0x1cc);
  iVar5 = *piVar4;
  if (iVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x294de);
    (*pcVar1)();
  }
  piVar2 = (int *)__kmalloc(param_4 + 0x2c,param_6 | 0x8000);
  if (piVar2 != (int *)0x0) {
    piVar2[4] = param_4;
    piVar2[3] = (int)(piVar2 + 0xb);
    piVar2[2] = 2;
    memcpy(piVar2 + 0xb,param_3,param_4);
    *(undefined2 *)(piVar2 + 5) = param_2;
    *(undefined1 *)((int)piVar2 + 0x16) = param_5;
    disableIRQinterrupts();
    piVar3 = (int *)piVar4[0x22];
    piVar4[0x22] = (int)piVar2;
    *piVar2 = (int)(piVar4 + 0x21);
    piVar2[1] = (int)piVar3;
    *piVar3 = (int)piVar2;
    queue_work_on(1,cfg80211_wq,iVar5 + -0x70);
  }
  return;
}



/* FUNCTION cfg80211_roamed_bss @ 000294e0 */

void cfg80211_roamed_bss(int param_1,int param_2,void *param_3,size_t param_4,void *param_5,
                        size_t param_6,uint param_7)

{
  code *pcVar1;
  undefined4 *puVar2;
  void *__dest;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = *(int **)(param_1 + 0x1cc);
  iVar5 = *piVar4;
  if (iVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x29578);
    (*pcVar1)();
  }
  if (param_2 == 0) {
    warn_slowpath_null("net/wireless/sme.c",0x38a);
  }
  else {
    puVar2 = (undefined4 *)__kmalloc(param_6 + 0x2c + param_4,param_7 | 0x8000);
    if (puVar2 == (undefined4 *)0x0) {
      cfg80211_put_bss(*piVar4,param_2);
    }
    else {
      puVar2[5] = param_4;
      puVar2[3] = puVar2 + 0xb;
      puVar2[2] = 1;
      memcpy(puVar2 + 0xb,param_3,param_4);
      __dest = (void *)(param_4 + 0x2c + (int)puVar2);
      puVar2[6] = param_6;
      puVar2[4] = __dest;
      memcpy(__dest,param_5,param_6);
      puVar2[7] = param_2;
      disableIRQinterrupts();
      piVar3 = (int *)piVar4[0x22];
      piVar4[0x22] = (int)puVar2;
      *puVar2 = piVar4 + 0x21;
      puVar2[1] = piVar3;
      *piVar3 = (int)puVar2;
      queue_work_on(1,cfg80211_wq,iVar5 + -0x70);
    }
  }
  return;
}



/* FUNCTION cfg80211_roamed @ 00029598 */

void cfg80211_roamed(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x1cc);
  iVar1 = cfg80211_get_bss(*puVar2,param_2,param_3,(int)puVar2 + 0x36,
                           *(undefined1 *)((int)puVar2 + 0x56),puVar2[0x19],2);
  if (iVar1 == 0) {
    warn_slowpath_null("net/wireless/sme.c",0x377);
    return;
  }
  cfg80211_roamed_bss(param_1,iVar1,param_4,param_5,param_6,param_7,param_8);
  return;
}



/* FUNCTION FUN_000295f0 @ 000295f0 */

undefined4 * FUN_000295f0(int *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *param_1;
  if (iVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x29664);
    (*pcVar1)();
  }
  puVar3 = (undefined4 *)param_1[0x17];
  puVar3 = (undefined4 *)
           cfg80211_get_bss(iVar4,*puVar3,puVar3[2],puVar3[4],puVar3[5],param_1[0x19],
                            *(byte *)(puVar3 + 9) ^ 1);
  if (puVar3 != (undefined4 *)0x0) {
    iVar5 = param_1[0x17];
    *(undefined4 *)(iVar5 + 0xdc) = puVar3[8];
    *(undefined2 *)(iVar5 + 0xe0) = *(undefined2 *)(puVar3 + 9);
    *(int *)(param_1[0x17] + 8) = param_1[0x17] + 0xdc;
    *(undefined4 *)param_1[0x17] = *puVar3;
    uVar2 = system_wq;
    *(undefined4 *)(param_1[0x17] + 0xd8) = 2;
    queue_work_on(1,uVar2,iVar4 + -0x80);
  }
  return puVar3;
}



/* FUNCTION cfg80211_connect_bss @ 00029668 */

void cfg80211_connect_bss
               (int param_1,undefined4 *param_2,int param_3,void *param_4,size_t param_5,
               void *param_6,size_t param_7,undefined4 param_8,uint param_9)

{
  code *pcVar1;
  undefined2 uVar2;
  bool bVar3;
  undefined4 *puVar4;
  void *__dest;
  int *piVar5;
  int *piVar6;
  int iVar7;
  
  piVar6 = *(int **)(param_1 + 0x1cc);
  iVar7 = *piVar6;
  if (iVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x29744);
    (*pcVar1)();
  }
  if (param_3 != 0) {
    piVar5 = (int *)(param_3 + -0x48);
    if (piVar5 == (int *)*piVar5) {
      warn_slowpath_null("net/wireless/sme.c",0x30c,(int *)*piVar5,piVar5,param_4);
      cfg80211_put_bss(*piVar6,param_3);
      return;
    }
  }
  puVar4 = (undefined4 *)__kmalloc(param_7 + 0x2c + param_5,param_9 | 0x8000);
  if (puVar4 == (undefined4 *)0x0) {
    cfg80211_put_bss(*piVar6,param_3);
  }
  else {
    puVar4[2] = 0;
    if (param_2 != (undefined4 *)0x0) {
      uVar2 = *(undefined2 *)(param_2 + 1);
      puVar4[3] = *param_2;
      *(undefined2 *)(puVar4 + 4) = uVar2;
    }
    if (param_5 != 0) {
      puVar4[7] = param_5;
      puVar4[5] = puVar4 + 0xb;
      memcpy(puVar4 + 0xb,param_4,param_5);
    }
    if (param_7 != 0) {
      __dest = (void *)(param_5 + 0x2c + (int)puVar4);
      puVar4[8] = param_7;
      puVar4[6] = __dest;
      memcpy(__dest,param_6,param_7);
    }
    if (param_3 != 0) {
      piVar5 = (int *)(param_3 + -0x18);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        bVar3 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar3);
      *piVar5 = *piVar5 + 1;
    }
    puVar4[9] = param_3;
    puVar4[10] = param_8;
    disableIRQinterrupts();
    piVar5 = (int *)piVar6[0x22];
    piVar6[0x22] = (int)puVar4;
    *puVar4 = piVar6 + 0x21;
    puVar4[1] = piVar5;
    *piVar5 = (int)puVar4;
    queue_work_on(1,cfg80211_wq,iVar7 + -0x70);
  }
  return;
}



/* FUNCTION disconnect_work @ 00029770 */

void disconnect_work(void)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  rtnl_lock();
  if ((undefined4 **)cfg80211_rdev_list != &cfg80211_rdev_list) {
    bVar1 = true;
    puVar3 = cfg80211_rdev_list;
    do {
      for (puVar2 = (undefined4 *)puVar3[0xd7]; puVar3 + 0xd7 != puVar2;
          puVar2 = (undefined4 *)*puVar2) {
        mutex_lock(puVar2 + 6);
        if (puVar2[0x15] == 0) {
          if (puVar2[0x21] != 0) {
            bVar1 = false;
          }
        }
        else {
          bVar1 = false;
        }
        mutex_unlock(puVar2 + 6);
      }
      puVar3 = (undefined4 *)*puVar3;
    } while ((undefined4 **)puVar3 != &cfg80211_rdev_list);
    if (!bVar1) {
      rtnl_unlock();
      return;
    }
  }
  regulatory_hint_disconnect();
  rtnl_unlock();
  return;
}



/* FUNCTION cfg80211_sme_scan_done @ 000297ec */

void cfg80211_sme_scan_done(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x1cc) + 0x20;
  mutex_lock(iVar4);
  iVar3 = **(int **)(param_1 + 0x1cc);
  if (iVar3 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2982e);
    (*pcVar1)();
  }
  iVar2 = (*(int **)(param_1 + 0x1cc))[0x17];
  if ((iVar2 != 0) && (*(uint *)(iVar2 + 0xd8) < 2)) {
    iVar2 = FUN_000295f0();
    if (iVar2 != 0) {
      cfg80211_put_bss(iVar3,iVar2);
      mutex_unlock(iVar4);
      return;
    }
    queue_work_on(1,system_wq,iVar3 + -0x80,&system_wq,param_4);
  }
  mutex_unlock(iVar4);
  return;
}



/* FUNCTION cfg80211_sme_rx_assoc_resp @ 00029848 */

char cfg80211_sme_rx_assoc_resp(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  uVar3 = system_wq;
  iVar4 = *param_1;
  if (iVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x298a8);
    (*pcVar1)();
  }
  iVar5 = param_1[0x17];
  if (iVar5 != 0) {
    if (param_2 == 0) {
      *(undefined4 *)(iVar5 + 0xd8) = 10;
      return '\0';
    }
    cVar2 = *(char *)(iVar5 + 0xf1);
    if (cVar2 != '\0') {
      *(undefined1 *)(iVar5 + 0xf1) = 0;
      *(undefined4 *)(param_1[0x17] + 0xd8) = 5;
      queue_work_on(1,system_wq,iVar4 + -0x80,&system_wq,param_4);
      return cVar2;
    }
    *(undefined4 *)(iVar5 + 0xd8) = 7;
    queue_work_on(1,uVar3,iVar4 + -0x80,iVar5,param_4);
  }
  return '\0';
}



/* FUNCTION cfg80211_sme_deauth @ 000298ac */

void cfg80211_sme_deauth(void)

{
  FUN_00029060();
  return;
}



/* FUNCTION cfg80211_sme_auth_timeout @ 000298b4 */

void cfg80211_sme_auth_timeout
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = system_wq;
  iVar3 = *param_1;
  if (iVar3 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x298d8);
    (*pcVar1)();
  }
  if (param_1[0x17] != 0) {
    *(undefined4 *)(param_1[0x17] + 0xd8) = 4;
    queue_work_on(1,uVar2,iVar3 + -0x80,&system_wq,param_4);
  }
  return;
}



/* FUNCTION cfg80211_sme_disassoc @ 000298dc */

void cfg80211_sme_disassoc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = system_wq;
  iVar3 = *param_1;
  if (iVar3 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x29900);
    (*pcVar1)();
  }
  if (param_1[0x17] != 0) {
    *(undefined4 *)(param_1[0x17] + 0xd8) = 8;
    queue_work_on(1,uVar2,iVar3 + -0x80,&system_wq,param_4);
  }
  return;
}



/* FUNCTION cfg80211_sme_assoc_timeout @ 00029904 */

void cfg80211_sme_assoc_timeout
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = system_wq;
  iVar3 = *param_1;
  if (iVar3 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x29928);
    (*pcVar1)();
  }
  if (param_1[0x17] != 0) {
    *(undefined4 *)(param_1[0x17] + 0xd8) = 7;
    queue_work_on(1,uVar2,iVar3 + -0x80,&system_wq,param_4);
  }
  return;
}



/* FUNCTION cfg80211_sme_abandon_assoc @ 0002992c */

void cfg80211_sme_abandon_assoc
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = system_wq;
  iVar3 = *param_1;
  if (iVar3 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x29950);
    (*pcVar1)();
  }
  if (param_1[0x17] != 0) {
    *(undefined4 *)(param_1[0x17] + 0xd8) = 9;
    queue_work_on(1,uVar2,iVar3 + -0x80,&system_wq,param_4);
  }
  return;
}



/* FUNCTION __cfg80211_connect_result @ 00029954 */

void __cfg80211_connect_result
               (int param_1,undefined4 *param_2,int param_3,undefined4 param_4,int param_5,
               undefined4 param_6,int param_7,char param_8,undefined4 *param_9)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined2 local_38;
  undefined4 local_36;
  undefined2 local_32;
  
  piVar5 = *(int **)(param_1 + 0x1cc);
  if (piVar5[1] != 2 && piVar5[1] != 8) {
    warn_slowpath_null("net/wireless/sme.c",0x29d);
    cfg80211_put_bss(*piVar5,param_9);
    return;
  }
  if (*piVar5 == 0) {
LAB_00029ba8:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x29ba8);
    (*pcVar1)();
  }
  nl80211_send_connect_result
            (*piVar5 + -0x140,param_1,param_2,param_3,param_4,param_5,param_6,param_7,0x24000c0);
  if (param_8 != '\0') {
    bVar2 = param_7 == 0;
    if (param_3 != 0 && bVar2) {
      __memzero(&local_38,0x10);
      local_36 = CONCAT22((short)param_4,(undefined2)local_36);
      wireless_send_event(param_1,0x8c07,&local_38,param_3);
    }
    if (param_5 != 0 && bVar2) {
      __memzero(&local_38,0x10);
      local_36 = CONCAT22((short)param_6,(undefined2)local_36);
      wireless_send_event(param_1,0x8c08,&local_38,param_5);
    }
    __memzero(&local_38,0x10);
    local_38 = 1;
    if (param_2 != (undefined4 *)0x0 && bVar2) {
      local_36 = *param_2;
      local_32 = *(undefined2 *)(param_2 + 1);
      *(undefined4 *)((int)piVar5 + 0x222) = local_36;
      *(undefined2 *)((int)piVar5 + 0x226) = *(undefined2 *)(param_2 + 1);
      *(undefined1 *)((int)piVar5 + 0x24a) = 1;
    }
    wireless_send_event(param_1,0x8b15,&local_38,0);
  }
  if (param_7 == 0 && param_9 == (undefined4 *)0x0) {
    iVar4 = *piVar5;
    if (iVar4 == 0) goto LAB_00029ba8;
    if ((*(int *)(*(int *)(iVar4 + -0x140) + 0xa8) == 0) && (_LANCHOR0 == '\0')) {
      _LANCHOR0 = '\x01';
      warn_slowpath_null("net/wireless/sme.c",0x2c2);
      iVar4 = *piVar5;
    }
    param_9 = (undefined4 *)
              cfg80211_get_bss(iVar4,0,param_2,(int)piVar5 + 0x36,
                               *(undefined1 *)((int)piVar5 + 0x56),piVar5[0x19],2);
    if (param_9 == (undefined4 *)0x0) {
      iVar4 = piVar5[0x23];
      if (iVar4 == 0) goto LAB_00029bb4;
    }
    else {
      piVar3 = param_9 + -6;
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar2 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar2);
      *piVar3 = *piVar3 + 1;
      iVar4 = piVar5[0x23];
      if (iVar4 == 0) goto LAB_00029a4e;
    }
LAB_00029a10:
    piVar3 = (int *)(iVar4 + 0x30);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar2 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar2);
    *piVar3 = iVar4 + -1;
    if (iVar4 + -1 < 0) {
      warn_slowpath_null("net/wireless/core.h",0xae);
    }
    cfg80211_put_bss(*piVar5,piVar5[0x23] + 0x48);
    piVar5[0x23] = 0;
  }
  else {
    iVar4 = piVar5[0x23];
    if (iVar4 != 0) goto LAB_00029a10;
  }
  if (param_7 != 0) {
    kzfree(piVar5[0x18]);
    piVar5[0x18] = 0;
    *(undefined1 *)((int)piVar5 + 0x56) = 0;
    piVar5[0x1a] = 0;
    if (param_9 != (undefined4 *)0x0) {
      piVar3 = param_9 + -6;
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar4 = *piVar3;
        bVar2 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar2);
      *piVar3 = iVar4 + -1;
      if (iVar4 + -1 < 0) {
        warn_slowpath_null("net/wireless/core.h",0xae);
      }
      cfg80211_put_bss(*piVar5,param_9);
    }
    FUN_00029060(piVar5);
    return;
  }
  if (param_9 == (undefined4 *)0x0) {
LAB_00029bb4:
    warn_slowpath_null("net/wireless/sme.c",0x2de);
    return;
  }
LAB_00029a4e:
  piVar5[0x23] = (int)(param_9 + -0x12);
  if (*(int *)(*piVar5 + 0x24) << 7 < 0) {
    iVar4 = ieee80211_bss_get_ie(param_9,7);
  }
  else {
    cfg80211_upload_connect_keys(piVar5);
    iVar4 = ieee80211_bss_get_ie(param_9,7);
  }
  if (iVar4 == 0) {
    return;
  }
  iVar4 = kmemdup(iVar4,*(byte *)(iVar4 + 1) + 2,0x2080020);
  if (iVar4 != 0) {
    regulatory_hint_country_ie(*piVar5,*(undefined4 *)*param_9,iVar4 + 2,*(undefined1 *)(iVar4 + 1))
    ;
    kfree(iVar4);
  }
  return;
}



/* FUNCTION cfg80211_conn_work @ 00029c2c */

void cfg80211_conn_work(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 local_1e;
  undefined2 local_1a;
  
  piVar4 = (int *)(param_1 + 0x2a0);
  rtnl_lock();
  piVar1 = (int *)*piVar4;
  if (piVar4 != piVar1) {
    puVar5 = (undefined4 *)0x0;
    do {
      if (piVar1[2] != 0) {
        mutex_lock(piVar1 + 6);
        if (((*(int *)(piVar1[2] + 0x30) << 0x1f < 0) && (iVar2 = piVar1[0x15], iVar2 != 0)) &&
           (*(int *)(iVar2 + 0xd8) != 10)) {
          puVar3 = *(undefined4 **)(iVar2 + 8);
          if (puVar3 != (undefined4 *)0x0) {
            local_1e = *puVar3;
            puVar5 = &local_1e;
            local_1a = *(undefined2 *)(puVar3 + 1);
          }
          iVar2 = FUN_00029254(piVar1 + -2);
          if (iVar2 != 0) {
            __cfg80211_connect_result(piVar1[2],puVar5,0,0,0,0,0xffffffff,0,0);
          }
        }
        mutex_unlock(piVar1 + 6);
      }
      piVar1 = (int *)*piVar1;
    } while (piVar4 != piVar1);
  }
  rtnl_unlock();
  return;
}



/* FUNCTION cfg80211_sme_rx_auth @ 00029ccc */

void cfg80211_sme_rx_auth(int *param_1,int param_2)

{
  code *pcVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar3 = system_wq;
  iVar4 = *param_1;
  if (iVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x29d5c);
    (*pcVar1)();
  }
  iVar5 = param_1[0x17];
  if (iVar5 == 0) {
    return;
  }
  if (*(int *)(iVar5 + 0xd8) == 10) {
    return;
  }
  sVar2 = *(short *)(param_2 + 0x1c);
  if (sVar2 != 0xd) {
    if (sVar2 == 0) {
      if (*(int *)(iVar5 + 0xd8) == 3) {
        *(undefined4 *)(iVar5 + 0xd8) = 5;
        queue_work_on(1,uVar3,iVar4 + -0x80);
        return;
      }
      return;
    }
LAB_00029d40:
    __cfg80211_connect_result(param_1[4],param_2 + 0x10,0,0,0,0,sVar2,0,0);
    return;
  }
  if ((*(char *)(iVar5 + 0xf0) == '\0') || (iVar6 = *(int *)(iVar5 + 0x18), iVar6 == 3))
  goto LAB_00029d40;
  if (iVar6 == 0) {
    if (param_1[0x18] != 0) {
      *(undefined4 *)(iVar5 + 0x18) = 1;
      goto LAB_00029d0a;
    }
  }
  else if (iVar6 != 1) {
    *(undefined4 *)(iVar5 + 0x18) = 0;
    goto LAB_00029d0a;
  }
  *(undefined4 *)(iVar5 + 0x18) = 3;
LAB_00029d0a:
  *(undefined4 *)(param_1[0x17] + 0xd8) = 2;
  queue_work_on(1,system_wq,iVar4 + -0x80);
  return;
}



/* FUNCTION __cfg80211_roamed @ 00029d70 */

void __cfg80211_roamed(int *param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                      undefined4 param_6)

{
  code *pcVar1;
  undefined2 uVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  undefined2 local_30;
  undefined4 local_2e;
  undefined2 local_2a;
  
  if (param_1[1] == 2 || param_1[1] == 8) {
    if (param_1[0x23] != 0) {
      piVar5 = (int *)(param_1[0x23] + 0x30);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        iVar4 = *piVar5;
        bVar3 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar3);
      *piVar5 = iVar4 + -1;
      if (iVar4 + -1 < 0) {
        warn_slowpath_null("net/wireless/core.h",0xae);
      }
      cfg80211_put_bss(*param_1,param_1[0x23] + 0x48);
      piVar5 = (int *)(param_2 + -0x18);
      param_1[0x23] = 0;
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        bVar3 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar3);
      *piVar5 = *piVar5 + 1;
      param_1[0x23] = param_2 + -0x48;
      if (*param_1 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0x29ed0);
        (*pcVar1)();
      }
      nl80211_send_roamed(*param_1 + -0x140,param_1[4],(undefined4 *)(param_2 + 0x20),param_3,
                          param_4,param_5,param_6,0x24000c0);
      if (param_3 != 0) {
        __memzero(&local_30,0x10);
        local_2e = CONCAT22((short)param_4,(undefined2)local_2e);
        wireless_send_event(param_1[4],0x8c07,&local_30,param_3);
      }
      if (param_5 != 0) {
        __memzero(&local_30,0x10);
        local_2e = CONCAT22((short)param_6,(undefined2)local_2e);
        wireless_send_event(param_1[4],0x8c08,&local_30,param_5);
      }
      __memzero(&local_30,0x10);
      local_2e = *(undefined4 *)(param_2 + 0x20);
      local_2a = *(undefined2 *)(param_2 + 0x24);
      *(undefined4 *)((int)param_1 + 0x222) = local_2e;
      uVar2 = *(undefined2 *)(param_2 + 0x24);
      *(undefined1 *)((int)param_1 + 0x24a) = 1;
      *(undefined2 *)((int)param_1 + 0x226) = uVar2;
      local_30 = 1;
      wireless_send_event(param_1[4],0x8b15,&local_30,0);
      return;
    }
    warn_slowpath_null("net/wireless/sme.c",0x340);
  }
  else {
    warn_slowpath_null("net/wireless/sme.c",0x33c);
  }
  cfg80211_put_bss(*param_1,param_2);
  return;
}



/* FUNCTION __cfg80211_disconnected @ 00029ed4 */

void __cfg80211_disconnected
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  code *pcVar8;
  int iVar9;
  int *piVar10;
  undefined2 local_38 [10];
  
  piVar7 = *(int **)(param_1 + 0x1cc);
  iVar9 = *piVar7;
  if (iVar9 == 0) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)software_udf(2,0x29fe8);
    (*pcVar8)();
  }
  piVar10 = (int *)(iVar9 + -0x140);
  if (piVar7[1] == 2 || piVar7[1] == 8) {
    if (piVar7[0x23] != 0) {
      piVar5 = (int *)(piVar7[0x23] + 0x30);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      if (iVar3 + -1 < 0) {
        warn_slowpath_null("net/wireless/core.h",0xae);
      }
      cfg80211_put_bss(*piVar7,piVar7[0x23] + 0x48);
    }
    piVar7[0x23] = 0;
    *(undefined1 *)((int)piVar7 + 0x56) = 0;
    piVar7[0x1a] = 0;
    nl80211_send_disconnected(piVar10,param_1,param_4,param_2,param_3,param_5);
    iVar3 = *piVar10;
    if ((*(int *)(iVar3 + 0x150) != 0) && (*(int *)(iVar9 + -0x30) != 0)) {
      *(undefined4 *)(iVar9 + -0x30) = 0;
      (**(code **)(iVar3 + 0x150))(iVar9,piVar7);
      iVar3 = *piVar10;
    }
    pcVar8 = *(code **)(iVar3 + 0x20);
    if (pcVar8 != (code *)0x0) {
      uVar6 = 0;
      while( true ) {
        uVar4 = uVar6 & 0xff;
        uVar6 = uVar6 + 1;
        (*pcVar8)(iVar9,param_1,uVar4,0,0);
        iVar3 = *piVar10;
        if (uVar6 == 6) break;
        pcVar8 = *(code **)(iVar3 + 0x20);
      }
    }
    if (*(code **)(iVar3 + 0x15c) != (code *)0x0) {
      (**(code **)(iVar3 + 0x15c))(iVar9,param_1,0);
    }
    __memzero(local_38,0x10);
    local_38[0] = 1;
    wireless_send_event(param_1,0x8b15,local_38,0);
    uVar2 = system_wq;
    piVar7[0x53] = 0;
    queue_work_on(1,uVar2,&_LANCHOR1);
  }
  else {
    warn_slowpath_null("net/wireless/sme.c",0x3af);
  }
  return;
}



/* FUNCTION cfg80211_connect @ 0002a00c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cfg80211_connect(int *param_1,int param_2,void *param_3,int param_4,int *param_5)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  undefined1 *__dest;
  size_t __n;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  int *piVar12;
  int iVar13;
  bool bVar14;
  
  piVar12 = *(int **)(param_2 + 0x1cc);
  uVar8 = (uint)*(byte *)((int)piVar12 + 0x56);
  if ((uVar8 != 0) &&
     ((uVar8 != *(uint *)((int)param_3 + 0x14) ||
      (iVar3 = memcmp((void *)((int)piVar12 + 0x36),*(void **)((int)param_3 + 0x10),uVar8),
      iVar3 != 0)))) {
    return -0x72;
  }
  iVar3 = piVar12[0x23];
  if (iVar3 != 0) {
    if (param_5 == (int *)0x0) {
      return -0x72;
    }
    if ((short)param_5[1] != *(short *)(iVar3 + 0x6c) || *param_5 != *(int *)(iVar3 + 0x68)) {
      return -0x6b;
    }
  }
  if (piVar12[0x18] != 0) {
    return -0x73;
  }
  cfg80211_oper_and_ht_capa((int)param_3 + 0x92,param_1[0xd6]);
  if (param_4 != 0) {
    iVar3 = *(int *)(param_4 + 0x84);
    if (iVar3 < 0) {
      warn_slowpath_null("net/wireless/sme.c",0x43e);
      return -0x16;
    }
    iVar4 = param_4 + iVar3 * 0x14;
    uVar8 = *(uint *)(iVar4 + 0x10);
    if ((uVar8 & 0xfffffffb) == 0xfac01) {
      *(char *)((int)param_3 + 0x6d) = (char)iVar3;
      *(undefined4 *)((int)param_3 + 0x68) = *(undefined4 *)(param_4 + iVar3 * 0x14);
      *(char *)((int)param_3 + 0x6c) = (char)*(undefined4 *)(iVar4 + 8);
      if (*(int *)((int)param_3 + 0x30) == 0) {
        *(uint *)((int)param_3 + 0x30) = uVar8;
      }
      if (*(int *)((int)param_3 + 0x34) == 0) {
        *(uint *)((int)param_3 + 0x38) = uVar8;
        *(undefined4 *)((int)param_3 + 0x34) = 1;
      }
    }
    *(int *)((int)param_3 + 0x60) = param_4;
    *(undefined4 *)((int)param_3 + 100) = *(undefined4 *)(param_4 + 0x84);
  }
  piVar12[0x18] = param_4;
  memcpy((void *)((int)piVar12 + 0x36),*(void **)((int)param_3 + 0x10),
         *(size_t *)((int)param_3 + 0x14));
  *(char *)((int)piVar12 + 0x56) = (char)*(undefined4 *)((int)param_3 + 0x14);
  piVar12[0x19] = (uint)*(byte *)((int)param_3 + 0xc4);
  if (*(code **)(*param_1 + 0xa8) == (code *)0x0) {
    if (*piVar12 == 0) {
LAB_0002a322:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0x2a322);
      (*pcVar1)();
    }
    iVar3 = *(int *)(*piVar12 + -0x140);
    if ((*(int *)(iVar3 + 0x98) == 0) || (*(int *)(iVar3 + 0x9c) == 0)) {
      iVar3 = -0x5f;
    }
    else {
      if (piVar12[0x23] != 0) {
        piVar9 = (int *)(piVar12[0x23] + 0x30);
        HintPreloadData(piVar9);
        do {
          ExclusiveAccess(piVar9);
          iVar3 = *piVar9;
          bVar14 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar14);
        *piVar9 = iVar3 + -1;
        if (iVar3 + -1 < 0) {
          warn_slowpath_null("net/wireless/core.h",0xae);
        }
        cfg80211_put_bss(*piVar12,piVar12[0x23] + 0x48);
        piVar12[0x23] = 0;
        FUN_00029060(piVar12);
      }
      if (piVar12[0x17] == 0) {
        pvVar5 = (void *)kmem_cache_alloc(_DAT_0003a218,0x24080c0);
        piVar12[0x17] = (int)pvVar5;
        if (pvVar5 == (void *)0x0) {
          iVar3 = -0xc;
        }
        else {
          memcpy(pvVar5,param_3,0xd8);
          if (*(int *)((int)param_3 + 8) != 0) {
            *(int *)(piVar12[0x17] + 8) = piVar12[0x17] + 0xdc;
            puVar10 = *(undefined4 **)((int)param_3 + 8);
            iVar3 = piVar12[0x17];
            *(undefined4 *)(iVar3 + 0xdc) = *puVar10;
            *(undefined2 *)(iVar3 + 0xe0) = *(undefined2 *)(puVar10 + 1);
          }
          iVar3 = *piVar12;
          pvVar5 = *(void **)((int)param_3 + 0x1c);
          iVar4 = *(int *)((int)param_3 + 0x20);
          iVar13 = piVar12[0x17];
          if (iVar3 == 0) goto LAB_0002a322;
          uVar8 = (uint)*(byte *)(iVar3 + 0xb4);
          if (uVar8 == 0) {
LAB_0002a10e:
            iVar3 = kmemdup(pvVar5,iVar4,0x24000c0);
            *(int *)(iVar13 + 0xe8) = iVar3;
            if (iVar3 == 0) goto LAB_0002a3a2;
            *(int *)(iVar13 + 0x20) = iVar4;
          }
          else {
            if (pvVar5 != (void *)0x0) {
              iVar6 = cfg80211_find_ie_match(0x7f,pvVar5,iVar4,0,0,0);
              if (iVar6 != 0) goto LAB_0002a10e;
              uVar8 = (uint)*(byte *)(iVar3 + 0xb4);
            }
            __dest = (undefined1 *)__kmalloc(uVar8 + iVar4 + 2,0x24000c0);
            if (__dest == (undefined1 *)0x0) {
LAB_0002a3a2:
              iVar3 = -0xc;
              kfree(piVar12[0x17]);
              piVar12[0x17] = 0;
              goto LAB_0002a19a;
            }
            iVar7 = 1;
            iVar6 = 2;
            puVar11 = __dest;
            if (iVar4 != 0) {
              __n = ieee80211_ie_split_ric(pvVar5,iVar4,"0.F6;H",6,0,0,0);
              memcpy(__dest,pvVar5,__n);
              memcpy(__dest + *(byte *)(iVar3 + 0xb4) + 2 + __n,(void *)((int)pvVar5 + __n),
                     iVar4 - __n);
              puVar11 = __dest + __n;
              iVar7 = __n + 1;
              iVar6 = __n + 2;
            }
            *puVar11 = 0x7f;
            bVar2 = *(byte *)(iVar3 + 0xb4);
            __dest[iVar7] = bVar2;
            memcpy(__dest + iVar6,*(void **)(iVar3 + 0xac),(uint)bVar2);
            *(undefined1 **)(iVar13 + 0xe8) = __dest;
            *(uint *)(iVar13 + 0x20) = (uint)*(byte *)(iVar3 + 0xb4) + iVar4 + 2;
          }
          *(undefined4 *)(piVar12[0x17] + 0x1c) = *(undefined4 *)(piVar12[0x17] + 0xe8);
          bVar14 = *(int *)((int)param_3 + 0x18) == 5;
          iVar3 = piVar12[0x17];
          if (bVar14) {
            *(undefined1 *)(iVar3 + 0xf0) = 1;
            iVar3 = piVar12[0x17];
          }
          else {
            *(undefined1 *)(iVar3 + 0xf0) = 0;
          }
          if (bVar14) {
            *(undefined4 *)(iVar3 + 0x18) = 0;
          }
          *(void **)(piVar12[0x17] + 0x10) = (void *)((int)piVar12 + 0x36);
          *(uint *)(piVar12[0x17] + 0x14) = (uint)*(byte *)((int)piVar12 + 0x56);
          iVar4 = FUN_000295f0(piVar12);
          if (param_5 != (int *)0x0) {
            iVar3 = piVar12[0x17];
            *(int *)(iVar3 + 0xe2) = *param_5;
            *(short *)(iVar3 + 0xe6) = (short)param_5[1];
            *(undefined1 *)(piVar12[0x17] + 0xf1) = 1;
          }
          if (iVar4 == 0) {
            iVar3 = FUN_00029080(piVar12);
            if (iVar3 == -0x10) {
              *(undefined4 *)(piVar12[0x17] + 0xd8) = 1;
              return 0;
            }
          }
          else {
            iVar3 = FUN_00029254();
            cfg80211_put_bss(*piVar12,iVar4);
          }
          if (iVar3 == 0) goto LAB_0002a104;
          FUN_00029060(piVar12);
        }
      }
      else {
        iVar3 = -0x73;
        warn_slowpath_null("net/wireless/sme.c",0x203);
      }
    }
LAB_0002a19a:
    piVar12[0x18] = 0;
    if (piVar12[0x23] == 0) {
      *(undefined1 *)((int)piVar12 + 0x56) = 0;
    }
  }
  else {
    iVar3 = (**(code **)(*param_1 + 0xa8))(param_1 + 0x50,param_2,param_3);
    if (iVar3 != 0) goto LAB_0002a19a;
LAB_0002a104:
    iVar3 = 0;
  }
  return iVar3;
}



/* FUNCTION cfg80211_disconnect @ 0002a3b8 */

undefined4 cfg80211_disconnect(int *param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  piVar4 = *(int **)(param_2 + 0x1cc);
  kzfree(piVar4[0x18]);
  iVar3 = piVar4[0x17];
  piVar4[0x18] = 0;
  piVar4[0x1a] = 0;
  if (iVar3 == 0) {
    if (*(code **)(*param_1 + 0xb0) != (code *)0x0) {
      if (piVar4[0x23] == 0) {
        *(undefined1 *)((int)piVar4 + 0x56) = 0;
        return 0;
      }
      uVar5 = (**(code **)(*param_1 + 0xb0))(param_1 + 0x50,param_2,param_3);
      iVar3 = piVar4[0x23];
      goto joined_r0x0002a43e;
    }
    cfg80211_mlme_down(param_1,param_2);
    uVar5 = 0;
  }
  else {
    if (*piVar4 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0x2a44e);
      (*pcVar1)();
    }
    piVar2 = (int *)(*piVar4 + -0x140);
    if (*(int *)(*piVar2 + 0xa0) == 0) {
      uVar5 = 0xffffffa1;
    }
    else {
      if (*(uint *)(iVar3 + 0xd8) < 2) {
        uVar5 = 0;
      }
      else {
        uVar5 = cfg80211_mlme_deauth(piVar2,piVar4[4],*(undefined4 *)(iVar3 + 8),0,0,param_3,0);
      }
      FUN_00029060(piVar4);
    }
  }
  iVar3 = piVar4[0x23];
joined_r0x0002a43e:
  if (iVar3 == 0) {
    *(undefined1 *)((int)piVar4 + 0x56) = 0;
    return uVar5;
  }
  return uVar5;
}



/* FUNCTION cfg80211_autodisconnect_wk @ 0002a46c */

void cfg80211_autodisconnect_wk(int param_1)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + -0x6c);
  if (iVar3 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2a4c6);
    (*pcVar1)();
  }
  mutex_lock(param_1 + -0x4c);
  if (*(int *)(param_1 + -4) != 0) {
    piVar2 = (int *)(iVar3 + -0x140);
    if ((*(int *)(*piVar2 + 0xb0) == 0) && (*(int *)(param_1 + 0x20) == 0)) {
      cfg80211_mlme_deauth(piVar2,*(undefined4 *)(param_1 + -0x5c),param_1 + 0x10,0,0,3,0);
    }
    else {
      cfg80211_disconnect(piVar2,*(undefined4 *)(param_1 + -0x5c),3,1);
    }
  }
  mutex_unlock(param_1 + -0x4c);
  return;
}



/* FUNCTION cfg80211_chandef_valid @ 0002a4c8 */

bool cfg80211_chandef_valid(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (*param_1 != 0) {
    uVar3 = (uint)*(ushort *)(*param_1 + 4);
    switch(param_1[1]) {
    case 0:
    case 1:
    case 6:
    case 7:
      if (param_1[2] == uVar3) {
LAB_0002a52a:
        return param_1[3] == 0;
      }
      break;
    case 2:
      if ((param_1[2] == uVar3 + 10) || (param_1[2] == uVar3 - 10)) goto LAB_0002a52a;
      break;
    case 3:
      iVar2 = param_1[2];
      if (((iVar2 == uVar3 + 0x1e) || (iVar2 == uVar3 + 10)) ||
         ((iVar2 == uVar3 - 10 || (iVar2 == uVar3 - 0x1e)))) goto LAB_0002a52a;
      break;
    case 4:
      iVar2 = param_1[2];
      if (((iVar2 == uVar3 + 0x1e) ||
          (((iVar2 == uVar3 + 10 || (iVar2 == uVar3 - 10)) || (iVar2 == uVar3 - 0x1e)))) &&
         ((iVar1 = param_1[3], iVar1 != 0 && (iVar2 - iVar1 != 0x50)))) {
        return iVar1 - iVar2 != 0x50;
      }
      break;
    case 5:
      iVar2 = param_1[2];
      if (((((iVar2 == uVar3 + 0x46) || (iVar2 == uVar3 + 0x32)) || (iVar2 == uVar3 + 0x1e)) ||
          ((iVar2 == uVar3 + 10 || (iVar2 == uVar3 - 10)))) ||
         ((iVar2 == uVar3 - 0x1e || ((iVar2 == uVar3 - 0x32 || (iVar2 == uVar3 - 0x46))))))
      goto LAB_0002a52a;
    }
  }
  return false;
}



/* FUNCTION FUN_0002a5a0 @ 0002a5a0 */

void FUN_0002a5a0(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = (param_2 + 10) - (param_3 >> 1);
  while (uVar1 <= (param_3 >> 1) + param_2 + -10) {
    uVar4 = uVar1 + 0x14;
    iVar3 = __ieee80211_get_channel(param_1,uVar1);
    uVar2 = jiffies;
    uVar1 = uVar4;
    if ((iVar3 != 0) && (*(int *)(iVar3 + 8) << 0x1c < 0)) {
      *(undefined4 *)(iVar3 + 0x28) = param_4;
      *(undefined4 *)(iVar3 + 0x2c) = uVar2;
    }
  }
  return;
}



/* FUNCTION FUN_0002a5e4 @ 0002a5e4 */

undefined4 FUN_0002a5e4(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_3 < 0x15) {
    uVar3 = param_2;
  }
  else {
    uVar2 = (param_2 + 10) - (param_3 >> 1);
    uVar3 = (param_2 + (param_3 >> 1)) - 10;
    param_2 = uVar2;
    if (uVar3 < uVar2) {
      return 0;
    }
  }
  while( true ) {
    uVar2 = param_2 + 0x14;
    iVar1 = __ieee80211_get_channel(param_1,param_2);
    if (iVar1 == 0) {
      return 0xffffffea;
    }
    if ((*(int *)(iVar1 + 8) << 0x1c < 0) && (-1 < *(int *)(param_1 + 0x24) << 6)) break;
    param_2 = uVar2;
    if (uVar3 < uVar2) {
      return 0;
    }
  }
  return 1;
}



/* FUNCTION FUN_0002a630 @ 0002a630 */

int FUN_0002a630(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if (param_3 < 0x15) {
    iVar2 = param_4;
    uVar5 = param_2;
  }
  else {
    param_3 = param_3 >> 1;
    iVar2 = param_2 + 10;
    iVar4 = param_2 + param_3;
    param_2 = iVar2 - param_3;
    uVar5 = iVar4 - 10;
    if (uVar5 < param_2) {
      return 0;
    }
  }
  iVar4 = 0;
  do {
    uVar3 = param_2 + 0x14;
    iVar1 = __ieee80211_get_channel(param_1,param_2,param_3,iVar2,param_4);
    if (iVar1 == 0) {
      return -0x16;
    }
    param_3 = *(int *)(iVar1 + 8) << 0x1f;
    if ((int)param_3 < 0) {
      return -0x16;
    }
    iVar2 = *(int *)(iVar1 + 8) << 0x1c;
    if (iVar2 < 0) {
      iVar2 = *(int *)(iVar1 + 0x28);
      if (iVar2 == 1) {
        return -0x16;
      }
      if (iVar2 == 0) {
        iVar4 = iVar4 + 1;
      }
    }
    param_2 = uVar3;
  } while (uVar3 <= uVar5);
  return iVar4;
}



/* FUNCTION FUN_0002a684 @ 0002a684 */

undefined4 FUN_0002a684(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_3 < 0x15) {
    uVar3 = param_2;
  }
  else {
    uVar2 = (param_2 + 10) - (param_3 >> 1);
    uVar3 = (param_2 + (param_3 >> 1)) - 10;
    param_2 = uVar2;
    if (uVar3 < uVar2) {
      return 1;
    }
  }
  while( true ) {
    uVar2 = param_2 + 0x14;
    iVar1 = __ieee80211_get_channel(param_1,param_2);
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 8) << 0x1f < 0) break;
    if ((((*(uint *)(param_1 + 0x24) & 0x2000000) == 0) && (*(int *)(iVar1 + 8) << 0x1c < 0)) &&
       (*(int *)(iVar1 + 0x28) != 2)) {
      return 0;
    }
    param_2 = uVar2;
    if (uVar3 < uVar2) {
      return 1;
    }
  }
  return 0;
}



/* FUNCTION FUN_0002a6dc @ 0002a6dc */

uint FUN_0002a6dc(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if (param_3 < 0x15) {
    uVar1 = param_4;
    uVar5 = param_2;
  }
  else {
    param_3 = param_3 >> 1;
    uVar1 = param_2 + 10;
    iVar4 = param_2 + param_3;
    param_2 = uVar1 - param_3;
    uVar5 = iVar4 - 10;
    if (uVar5 < param_2) {
      return 0;
    }
  }
  uVar3 = 0;
  while( true ) {
    uVar2 = param_2 + 0x14;
    iVar4 = __ieee80211_get_channel(param_1,param_2,param_3,uVar1,param_4);
    if (iVar4 == 0) {
      return 0;
    }
    param_3 = *(int *)(iVar4 + 8) << 0x1f;
    if ((int)param_3 < 0) break;
    uVar1 = *(int *)(iVar4 + 8) << 0x1c;
    if (((int)uVar1 < 0) && (uVar1 = *(uint *)(iVar4 + 0x30), uVar3 < uVar1)) {
      uVar3 = uVar1;
    }
    param_2 = uVar2;
    if (uVar5 < uVar2) {
      return uVar3;
    }
  }
  return 0;
}



/* FUNCTION FUN_0002a728 @ 0002a728 */

undefined4 FUN_0002a728(int param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_4;
  if (param_3 < 0x15) {
    uVar1 = param_4;
    uVar3 = param_2;
  }
  else {
    param_3 = param_3 >> 1;
    uVar1 = param_2 + 10;
    iVar2 = param_2 + param_3;
    param_2 = uVar1 - param_3;
    uVar3 = iVar2 - 10;
    if (uVar3 < param_2) {
      return 1;
    }
  }
  do {
    iVar2 = __ieee80211_get_channel(param_1,param_2,param_3,uVar1,uVar4);
    if (iVar2 == 0) {
      return 0;
    }
    param_3 = *(uint *)(iVar2 + 8) & param_4;
    if ((((*(uint *)(param_1 + 0x24) & 0x2000000) == 0) && ((int)(param_3 << 0x1c) < 0)) &&
       (*(int *)(iVar2 + 0x28) != 2)) {
      return 0;
    }
    param_2 = param_2 + 0x14;
    if ((param_3 & 0xfffffff7) != 0) {
      return 0;
    }
    uVar1 = 0;
  } while (param_2 <= uVar3);
  return 1;
}



/* FUNCTION cfg80211_chandef_usable @ 0002a784 */

int cfg80211_chandef_usable(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar1 = cfg80211_chandef_valid(param_2);
  if (iVar1 == 0) {
    warn_slowpath_null("net/wireless/chan.c",0x270);
    return 0;
  }
  piVar3 = (int *)*param_2;
  iVar1 = *(int *)(param_1 + *piVar3 * 4 + 0xc4);
  switch(param_2[1]) {
  case 1:
    if (*(char *)(iVar1 + 0x16) == '\0') {
      return 0;
    }
  case 0:
    uVar2 = param_2[2];
    param_3 = param_3 | 0x800;
    uVar4 = 0x14;
    break;
  case 2:
    if (*(char *)(iVar1 + 0x16) == '\0') {
      return 0;
    }
    if ((*(ushort *)(iVar1 + 0x14) & 0x4002) != 2) {
      return 0;
    }
    uVar2 = param_2[2];
    if ((uVar2 < *(ushort *)(piVar3 + 1)) && (piVar3[2] << 0x1a < 0)) {
      return 0;
    }
    if ((*(ushort *)(piVar3 + 1) < uVar2) && (piVar3[2] << 0x1b < 0)) {
      return 0;
    }
    param_3 = param_3 | 0x40;
    uVar4 = 0x28;
    break;
  case 4:
    if ((*(uint *)(iVar1 + 0x30) & 0xc) != 8) {
      return 0;
    }
  case 3:
    if (*(char *)(iVar1 + 0x2c) == '\0') {
      return 0;
    }
    uVar2 = param_2[2];
    param_3 = param_3 | 0xc0;
    uVar4 = 0x50;
    break;
  case 5:
    if (*(char *)(iVar1 + 0x2c) == '\0') {
      return 0;
    }
    if (((*(uint *)(iVar1 + 0x30) & 0xc) - 4 & 0xfffffff8) != 0) {
      return 0;
    }
    uVar2 = param_2[2];
    param_3 = param_3 | 0x140;
    uVar4 = 0xa0;
    break;
  case 6:
    uVar4 = 5;
    goto LAB_0002a808;
  case 7:
    param_3 = param_3 | 0x1000;
    uVar4 = 10;
LAB_0002a808:
    param_3 = param_3 | 0x40;
    iVar1 = FUN_0002a728(param_1,param_2[2],uVar4,param_3);
    if (iVar1 == 0) {
      return 0;
    }
    goto LAB_0002a7d2;
  default:
    if (_LANCHOR0 == '\0') {
      _LANCHOR0 = 1;
      warn_slowpath_null("net/wireless/chan.c",0x2aa);
      return 0;
    }
    return 0;
  }
  iVar1 = FUN_0002a728(param_1,uVar2,uVar4,param_3);
  if (iVar1 == 0) {
    return 0;
  }
LAB_0002a7d2:
  if (param_2[3] != 0) {
    iVar1 = FUN_0002a728(param_1,param_2[3],uVar4,param_3);
  }
  return iVar1;
}



/* FUNCTION cfg80211_chandef_create @ 0002a8c4 */

void cfg80211_chandef_create(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    warn_slowpath_null("net/wireless/chan.c",0x13,param_3,param_4,param_4);
    return;
  }
  *param_1 = param_2;
  param_1[3] = 0;
  switch(param_3) {
  case 0:
    param_1[1] = 0;
    param_1[2] = (uint)*(ushort *)(param_2 + 4);
    return;
  case 1:
    param_1[1] = 1;
    param_1[2] = (uint)*(ushort *)(param_2 + 4);
    return;
  case 2:
    param_1[1] = 2;
    param_1[2] = *(ushort *)(param_2 + 4) - 10;
    return;
  case 3:
    param_1[1] = 2;
    param_1[2] = *(ushort *)(param_2 + 4) + 10;
    return;
  default:
    warn_slowpath_null("net/wireless/chan.c",0x2b,param_3,0,param_4);
    return;
  }
}



/* FUNCTION FUN_0002a928 @ 0002a928 */

int * FUN_0002a928(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = param_1[1];
  if (uVar2 < 5) {
    if (2 < uVar2) {
      *param_3 = param_1[2];
      uVar2 = (uint)*(ushort *)(*param_1 + 4) + (0x1e - param_1[2]);
      *param_2 = (uVar2 / 0x28) * 0x28 + param_1[2] + -0x14;
      return (int *)(uVar2 * -0x33333333);
    }
    if (uVar2 == 2) {
      piVar1 = (int *)param_1[2];
      *param_2 = (int)piVar1;
      *param_3 = 0;
      return piVar1;
    }
  }
  else if (uVar2 == 5) {
    uVar2 = (uint)*(ushort *)(*param_1 + 4) + (0x46 - param_1[2]);
    *param_2 = (uVar2 / 0x28) * 0x28 + param_1[2] + -0x3c;
    *param_3 = (uVar2 / 0x50) * 0x50 + param_1[2] + -0x28;
    return param_1;
  }
  if (DAT_00035680 == '\0') {
    DAT_00035680 = 1;
    piVar1 = (int *)warn_slowpath_null("net/wireless/chan.c",0x95,1,&_LANCHOR0,param_4);
    return piVar1;
  }
  return param_1;
}



/* FUNCTION cfg80211_chandef_compatible @ 0002a9c4 */

int * cfg80211_chandef_compatible(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  if (*param_1 != *param_2) {
    return (int *)0x0;
  }
  uVar3 = param_1[1];
  uVar2 = param_2[1];
  if (uVar3 == uVar2) {
    if ((param_1[2] == param_2[2]) && (param_1[3] == param_2[3])) {
      return param_1;
    }
  }
  else {
    uVar1 = uVar3 - 6;
    if (1 < uVar3 - 6) {
      uVar1 = uVar2 - 6;
    }
    if (1 < uVar1) {
      if (uVar3 < 2) {
        return param_2;
      }
      if (1 < uVar2) {
        FUN_0002a928(param_1,&local_20,&local_1c);
        FUN_0002a928(param_2,&local_18,&local_14);
        if (local_20 != local_18) {
          return (int *)0x0;
        }
        if (((local_1c != 0) ||
            ((local_14 == 0 && (warn_slowpath_null("net/wireless/chan.c",0xe6), local_1c != 0)))) &&
           (local_14 != local_1c && local_14 != 0)) {
          return (int *)0x0;
        }
        if ((uint)param_1[1] <= (uint)param_2[1]) {
          return param_2;
        }
      }
      return param_1;
    }
  }
  return (int *)0x0;
}



/* FUNCTION FUN_0002aa5c @ 0002aa5c */

undefined4 FUN_0002aa5c(void)

{
  undefined4 in_r3;
  
  DAT_00035681 = 1;
  warn_slowpath_null("net/wireless/chan.c",0xb3,1,&_LANCHOR0,in_r3);
  return 0xffffffff;
}



/* FUNCTION cfg80211_chandef_dfs_required @ 0002aa80 */

int cfg80211_chandef_dfs_required
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = cfg80211_chandef_valid(param_2);
  if (iVar1 == 0) {
    warn_slowpath_null("net/wireless/chan.c",0x152);
    return -0x16;
  }
  switch(param_3) {
  case 0:
  case 0xd:
    warn_slowpath_null("net/wireless/chan.c",0x17d);
    return 0;
  case 1:
  case 3:
  case 7:
  case 9:
    if (*(uint *)(param_2 + 4) < 8) {
      iVar2 = *(int *)(&_LANCHOR1 + *(uint *)(param_2 + 4) * 4);
    }
    else {
      if (DAT_00035681 != '\0') {
        return -0x16;
      }
      iVar2 = FUN_0002aa5c();
    }
    if (iVar2 + 1 == 0) {
      return -0x16;
    }
    iVar1 = FUN_0002a5e4(param_1,*(undefined4 *)(param_2 + 8),iVar2,iVar2 + 1,param_4);
    if (-1 < iVar1) {
      if (iVar1 == 0) {
        if (*(int *)(param_2 + 0xc) != 0) {
          iVar2 = FUN_0002a5e4(param_1,*(int *)(param_2 + 0xc),iVar2);
          if (iVar2 < 0) {
            iVar1 = iVar2;
          }
          else if (iVar2 != 0) {
            iVar1 = 1 << (*(uint *)(param_2 + 4) & 0xff);
          }
        }
      }
      else {
        iVar1 = 1 << (*(uint *)(param_2 + 4) & 0xff);
      }
    }
    break;
  default:
    iVar1 = 0;
  }
  return iVar1;
}



/* FUNCTION FUN_0002ab48 @ 0002ab48 */

void FUN_0002ab48(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_4 == 0) {
    uVar3 = 9;
  }
  else {
    uVar3 = 0xb;
  }
  iVar1 = cfg80211_chandef_dfs_required();
  if (0 < iVar1) {
    iVar1 = cfg80211_chandef_valid(param_2);
    if (iVar1 == 0) {
      warn_slowpath_null("net/wireless/chan.c",0x1f5);
    }
    else {
      if (*(uint *)(param_2 + 4) < 8) {
        iVar1 = *(int *)(&_LANCHOR1 + *(uint *)(param_2 + 4) * 4);
      }
      else {
        if (DAT_00035681 != '\0') goto LAB_0002ab5e;
        iVar1 = FUN_0002aa5c();
      }
      if ((iVar1 + 1 != 0) &&
         (iVar2 = FUN_0002a684(param_1,*(undefined4 *)(param_2 + 8),iVar1,iVar1 + 1,param_4),
         iVar2 != 0)) {
        if (*(int *)(param_2 + 4) == 4) {
          iVar2 = *(int *)(param_2 + 0xc);
          if (iVar2 == 0) {
            warn_slowpath_null("net/wireless/chan.c",0x205);
            iVar2 = *(int *)(param_2 + 0xc);
          }
          iVar1 = FUN_0002a684(param_1,iVar2,iVar1);
          if (iVar1 == 0) goto LAB_0002ab5e;
        }
        else if (*(int *)(param_2 + 0xc) != 0) {
          uVar3 = 1;
          warn_slowpath_null("net/wireless/chan.c",0x20b);
          goto LAB_0002ab5e;
        }
        uVar3 = 1;
      }
    }
  }
LAB_0002ab5e:
  cfg80211_chandef_usable(param_1,param_2,uVar3);
  return;
}



/* FUNCTION cfg80211_reg_can_beacon @ 0002ac08 */

void cfg80211_reg_can_beacon(void)

{
  FUN_0002ab48();
  return;
}



/* FUNCTION cfg80211_reg_can_beacon_relax @ 0002ac14 */

void cfg80211_reg_can_beacon_relax(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&_LC1,"net/wireless/chan.c",0x358);
    dump_stack();
  }
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2ac38);
    (*pcVar1)();
  }
  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&_LC1,"net/wireless/chan.c",0x2dc);
    dump_stack();
  }
  FUN_0002ab48(param_1,param_2,param_3,1);
  return;
}



/* FUNCTION cfg80211_set_dfs_state @ 0002ac78 */

void cfg80211_set_dfs_state(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = cfg80211_chandef_valid(param_2);
  if (iVar1 == 0) {
    warn_slowpath_null("net/wireless/chan.c",0x109);
    return;
  }
  if (*(uint *)(param_2 + 4) < 8) {
    iVar1 = *(int *)(&_LANCHOR1 + *(uint *)(param_2 + 4) * 4);
  }
  else {
    if (DAT_00035681 != '\0') {
      return;
    }
    iVar1 = FUN_0002aa5c();
  }
  if (iVar1 != -1) {
    FUN_0002a5a0(param_1,*(undefined4 *)(param_2 + 8),iVar1,param_3,param_4);
    if (*(int *)(param_2 + 0xc) != 0) {
      FUN_0002a5a0(param_1,*(int *)(param_2 + 0xc),iVar1,param_3,param_4);
      return;
    }
  }
  return;
}



/* FUNCTION cfg80211_chandef_dfs_usable @ 0002ace4 */

bool cfg80211_chandef_dfs_usable
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r3;
  
  iVar1 = cfg80211_chandef_valid(param_2);
  if (iVar1 == 0) {
    warn_slowpath_null("net/wireless/chan.c",0x1af);
    return false;
  }
  if (*(uint *)(param_2 + 4) < 8) {
    iVar1 = *(int *)(&_LANCHOR1 + *(uint *)(param_2 + 4) * 4);
  }
  else {
    if (DAT_00035681 != '\0') {
      return false;
    }
    iVar1 = FUN_0002aa5c();
  }
  if ((iVar1 + 1 == 0) ||
     (iVar2 = FUN_0002a630(param_1,*(undefined4 *)(param_2 + 8),iVar1,iVar1 + 1,param_4), iVar2 < 0)
     ) {
    return false;
  }
  if (*(int *)(param_2 + 4) == 4) {
    iVar3 = *(int *)(param_2 + 0xc);
    uVar4 = 4;
    if (iVar3 == 0) {
      warn_slowpath_null("net/wireless/chan.c",0x1be);
      iVar3 = *(int *)(param_2 + 0xc);
      uVar4 = extraout_r3;
    }
    iVar1 = FUN_0002a630(param_1,iVar3,iVar1,uVar4,param_4);
    if (iVar1 < 0) {
      return false;
    }
    iVar2 = iVar2 + iVar1;
  }
  else if (*(int *)(param_2 + 0xc) != 0) {
    warn_slowpath_null("net/wireless/chan.c",0x1c6);
  }
  return 0 < iVar2;
}



/* FUNCTION cfg80211_chandef_dfs_cac_time @ 0002ad98 */

uint cfg80211_chandef_dfs_cac_time
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = cfg80211_chandef_valid(param_2);
  if (iVar1 == 0) {
    warn_slowpath_null("net/wireless/chan.c",0x236);
    return 0;
  }
  if (*(uint *)(param_2 + 4) < 8) {
    iVar1 = *(int *)(&_LANCHOR1 + *(uint *)(param_2 + 4) * 4);
  }
  else {
    if (DAT_00035681 != '\0') {
      return 0;
    }
    iVar1 = FUN_0002aa5c();
  }
  if (iVar1 + 1 == 0) {
    return 0;
  }
  uVar2 = FUN_0002a6dc(param_1,*(undefined4 *)(param_2 + 8),iVar1,iVar1 + 1,param_4);
  if (*(int *)(param_2 + 0xc) == 0) {
    return uVar2;
  }
  uVar3 = FUN_0002a6dc(param_1,*(int *)(param_2 + 0xc),iVar1);
  if (uVar2 < uVar3) {
    uVar2 = uVar3;
  }
  return uVar2;
}



/* FUNCTION cfg80211_set_monitor_channel @ 0002ae10 */

undefined4
cfg80211_set_monitor_channel(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(*param_1 + 0x8c) == 0) {
    return 0xffffffa1;
  }
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC1,"net/wireless/core.h",0xcc);
    dump_stack();
  }
  iVar1 = param_1[0x1c];
  if (iVar1 < 1 || param_1[0x1d] != iVar1) {
    return 0xfffffff0;
  }
  uVar2 = (**(code **)(*param_1 + 0x8c))
                    (param_1 + 0x50,param_2,iVar1,*(code **)(*param_1 + 0x8c),param_4);
  return uVar2;
}



/* FUNCTION cfg80211_get_chan_state @ 0002ae74 */

void cfg80211_get_chan_state(undefined4 *param_1,int *param_2,undefined4 *param_3,byte *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  *param_2 = 0;
  *param_3 = 0;
  if ((param_1[4] == 0) || (*(int *)(param_1[4] + 0x30) << 0x1f < 0)) {
    uVar1 = param_1[1];
    switch(uVar1) {
    case 0:
    case 0xd:
      warn_slowpath_null("net/wireless/chan.c",0x3c9);
      return;
    case 1:
      if (param_1[0x23] != 0) {
        *param_2 = *(int *)(param_1[0x23] + 0x48);
        if (*(char *)(param_1 + 0x2c) == '\0') {
          uVar1 = 2;
        }
        else if (*(char *)((int)param_1 + 0xb1) != '\0') {
          uVar1 = 2;
        }
        *param_3 = uVar1;
        if (*(char *)((int)param_1 + 0xb1) != '\0') {
          *param_4 = (byte)(1 << (param_1[0x29] & 0xff)) | *param_4;
        }
      }
      break;
    case 2:
    case 8:
      if (param_1[0x23] != 0) {
        *param_2 = *(int *)(param_1[0x23] + 0x48);
        *param_3 = 1;
      }
      break;
    case 3:
    case 9:
      if (*(char *)(param_1 + 0x30) == '\0') {
        if (param_1[0x2e] != 0) {
          *param_2 = param_1[0x28];
          *param_3 = 1;
          iVar2 = cfg80211_chandef_dfs_required(*param_1,param_1 + 0x28,param_1[1]);
          if (iVar2 < 0) {
            warn_slowpath_null("net/wireless/chan.c",0x3a7);
          }
          else if (iVar2 != 0) {
            *param_4 = (byte)(1 << (param_1[0x29] & 0xff)) | *param_4;
          }
        }
      }
      else {
        *param_2 = param_1[0x28];
        *param_3 = 1;
        *param_4 = (byte)(1 << (param_1[0x29] & 0xff)) | *param_4;
      }
      break;
    case 7:
      if (*(char *)((int)param_1 + 0x57) != '\0') {
        *param_2 = param_1[0x28];
        *param_3 = 1;
        iVar2 = cfg80211_chandef_dfs_required(*param_1,param_1 + 0x28,param_1[1]);
        if (iVar2 < 0) {
          warn_slowpath_null("net/wireless/chan.c",0x3b4);
        }
        else if (iVar2 != 0) {
          *param_4 = (byte)(1 << (param_1[0x29] & 0xff)) | *param_4;
        }
      }
      break;
    case 0xb:
      if (param_1[0x28] != 0) {
        *param_2 = param_1[0x28];
        *param_3 = 1;
      }
    }
  }
  return;
}



/* FUNCTION cfg80211_get_drvinfo @ 0002afc8 */

void cfg80211_get_drvinfo(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0x1cc);
  puVar3 = *(undefined4 **)(*(int *)(*piVar4 + 0xd8) + 0x44);
  if (puVar3 == (undefined4 *)0x0) {
    strlcpy(param_2 + 4,&_LC0,0x20,0,param_4);
  }
  else {
    strlcpy(param_2 + 4,*puVar3,0x20,puVar3,param_4);
  }
  strlcpy(param_2 + 0x24,&DAT_0003a162,0x20);
  cVar1 = *(char *)(*piVar4 + 0x6d);
  if (cVar1 == '\0') {
    strlcpy(param_2 + 0x44,&_LC0,0x20,0,param_4);
  }
  else {
    strlcpy(param_2 + 0x44,*piVar4 + 0x6d,0x20,cVar1,param_4);
  }
  iVar2 = *(int *)(*(int *)(*piVar4 + 0xd8) + 0x2c);
  if (iVar2 == 0) {
    iVar2 = *(int *)(*(int *)(*piVar4 + 0xd8) + 8);
  }
  strlcpy(param_2 + 100,iVar2,0x20);
  return;
}



/* FUNCTION __cfg80211_join_mesh @ 0002b048 */

int __cfg80211_join_mesh(int *param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  
  iVar8 = *(int *)(param_2 + 0x1cc);
  if ((*(int *)(iVar8 + 4) == 7) &&
     ((param_1[0x59] << 0x15 < 0 || (*(char *)((int)param_3 + 0x22) == '\0')))) {
    if (*(char *)(iVar8 + 0x57) != '\0') {
      return -0x72;
    }
    if ((char)param_3[5] != '\0') {
      if (*(int *)(*param_1 + 0x70) == 0) goto LAB_0002b0b6;
      piVar4 = param_3;
      if (*param_3 == 0) {
        iVar1 = *(int *)(iVar8 + 0x90);
        iVar3 = *(int *)(iVar8 + 0x94);
        piVar4 = *(int **)(iVar8 + 0x98);
        iVar6 = *(int *)(iVar8 + 0x9c);
        *param_3 = iVar1;
        param_3[1] = iVar3;
        param_3[2] = (int)piVar4;
        param_3[3] = iVar6;
        if (iVar1 == 0) {
          piVar4 = param_1 + 0x81;
          do {
            piVar7 = piVar4 + 1;
            puVar5 = (undefined4 *)*piVar4;
            if (puVar5 != (undefined4 *)0x0) {
              if (0 < (int)puVar5[3]) {
                piVar4 = (int *)*puVar5;
                iVar1 = 0;
                do {
                  if ((piVar4[2] & 0xbU) == 0) {
                    *param_3 = (int)piVar4;
                    goto LAB_0002b140;
                  }
                  iVar1 = iVar1 + 1;
                  piVar4 = piVar4 + 0xd;
                } while (puVar5[3] != iVar1);
              }
              piVar4 = (int *)*param_3;
LAB_0002b140:
              if (piVar4 != (int *)0x0) goto LAB_0002b14a;
            }
            piVar4 = piVar7;
          } while (piVar7 != param_1 + 0x84);
          piVar4 = (int *)*param_3;
          if (piVar4 == (int *)0x0) goto LAB_0002b162;
LAB_0002b14a:
          param_3[1] = 0;
          param_3[2] = (uint)*(ushort *)(piVar4 + 1);
        }
      }
      if (param_3[0xd] == 0) {
        iVar1 = param_3[1];
        if (iVar1 != 6) {
          uVar2 = LZCOUNT(iVar1 + -7);
        }
        else {
          uVar2 = 2;
        }
        if (iVar1 != 6) {
          uVar2 = uVar2 >> 5;
        }
        iVar1 = ieee80211_mandatory_rates
                          ((param_1 + *(int *)*param_3)[0x81],uVar2,piVar4,
                           param_1 + *(int *)*param_3,param_4);
        param_3[0xd] = iVar1;
      }
      iVar1 = cfg80211_reg_can_beacon(param_1 + 0x50,param_3,7);
      if (iVar1 != 0) {
        iVar1 = (**(code **)(*param_1 + 0x70))(param_1 + 0x50,param_2,param_4,param_3);
        if (iVar1 == 0) {
          memcpy((void *)(iVar8 + 0x36),(void *)param_3[4],(uint)*(byte *)(param_3 + 5));
          *(char *)(iVar8 + 0x57) = (char)param_3[5];
          iVar1 = param_3[1];
          iVar3 = param_3[2];
          iVar6 = param_3[3];
          *(int *)(iVar8 + 0xa0) = *param_3;
          *(int *)(iVar8 + 0xa4) = iVar1;
          *(int *)(iVar8 + 0xa8) = iVar3;
          *(int *)(iVar8 + 0xac) = iVar6;
          return 0;
        }
        return iVar1;
      }
    }
LAB_0002b162:
    iVar8 = -0x16;
  }
  else {
LAB_0002b0b6:
    iVar8 = -0x5f;
  }
  return iVar8;
}



/* FUNCTION cfg80211_join_mesh @ 0002b170 */

undefined4 cfg80211_join_mesh(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 0x1cc) + 0x20;
  mutex_lock(iVar2);
  uVar1 = __cfg80211_join_mesh(param_1,param_2,param_3,param_4);
  mutex_unlock(iVar2);
  return uVar1;
}



/* FUNCTION cfg80211_set_mesh_channel @ 0002b1a4 */

int cfg80211_set_mesh_channel(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*(code **)(*param_1 + 0x88) == (code *)0x0) {
    if (*(char *)(param_2 + 0x57) == '\0') {
      uVar2 = param_3[1];
      uVar3 = param_3[2];
      uVar4 = param_3[3];
      *(undefined4 *)(param_2 + 0x90) = *param_3;
      *(undefined4 *)(param_2 + 0x94) = uVar2;
      *(undefined4 *)(param_2 + 0x98) = uVar3;
      *(undefined4 *)(param_2 + 0x9c) = uVar4;
      return 0;
    }
    iVar1 = -0x10;
  }
  else if (param_3[1] == 0) {
    if (*(int *)(*(int *)(param_2 + 0x10) + 0x30) << 0x1f < 0) {
      iVar1 = (**(code **)(*param_1 + 0x88))(param_1 + 0x50,*(int *)(param_2 + 0x10),*param_3);
      if (iVar1 == 0) {
        uVar2 = param_3[1];
        uVar3 = param_3[2];
        uVar4 = param_3[3];
        *(undefined4 *)(param_2 + 0xa0) = *param_3;
        *(undefined4 *)(param_2 + 0xa4) = uVar2;
        *(undefined4 *)(param_2 + 0xa8) = uVar3;
        *(undefined4 *)(param_2 + 0xac) = uVar4;
      }
    }
    else {
      iVar1 = -100;
    }
  }
  else {
    iVar1 = -0x16;
  }
  return iVar1;
}



/* FUNCTION __cfg80211_leave_mesh @ 0002b1fc */

int __cfg80211_leave_mesh(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 0x1cc);
  if ((*(int *)(iVar2 + 4) == 7) && (*(code **)(*param_1 + 0x74) != (code *)0x0)) {
    if (*(char *)(iVar2 + 0x57) == '\0') {
      iVar1 = -0x6b;
    }
    else {
      iVar1 = (**(code **)(*param_1 + 0x74))(param_1 + 0x50);
      if (iVar1 == 0) {
        *(undefined1 *)(iVar2 + 0x57) = 0;
        __memzero(iVar2 + 0xa0,0x10);
        if (*(code **)(*param_1 + 0x15c) != (code *)0x0) {
          (**(code **)(*param_1 + 0x15c))(param_1 + 0x50,param_2,0);
          return 0;
        }
      }
    }
  }
  else {
    iVar1 = -0x5f;
  }
  return iVar1;
}



/* FUNCTION cfg80211_leave_mesh @ 0002b260 */

undefined4 cfg80211_leave_mesh(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 0x1cc) + 0x20;
  mutex_lock(iVar2);
  uVar1 = __cfg80211_leave_mesh(param_1,param_2);
  mutex_unlock(iVar2);
  return uVar1;
}



/* FUNCTION __cfg80211_stop_ap @ 0002b288 */

int __cfg80211_stop_ap(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_2 + 0x1cc);
  if ((*(code **)(*param_1 + 0x34) == (code *)0x0) ||
     (*(int *)(iVar3 + 4) != 3 && *(int *)(iVar3 + 4) != 9)) {
    iVar1 = -0x5f;
  }
  else if (*(int *)(iVar3 + 0xb8) == 0) {
    iVar1 = -2;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x34))(param_1 + 0x50);
    if (iVar1 == 0) {
      *(undefined4 *)(iVar3 + 0xb8) = 0;
      __memzero(iVar3 + 0xa0,0x10);
      *(undefined1 *)(iVar3 + 0x56) = 0;
      pcVar2 = *(code **)(*param_1 + 0x15c);
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(param_1 + 0x50,param_2,0,pcVar2,param_4);
      }
      if (param_3 != 0) {
        nl80211_send_ap_stopped(iVar3);
        return 0;
      }
    }
  }
  return iVar1;
}



/* FUNCTION cfg80211_stop_ap @ 0002b300 */

undefined4 cfg80211_stop_ap(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 0x1cc) + 0x20;
  mutex_lock(iVar2);
  uVar1 = __cfg80211_stop_ap(param_1,param_2,param_3);
  mutex_unlock(iVar2);
  return uVar1;
}



/* FUNCTION __cfg80211_join_ocb @ 0002b32c */

int __cfg80211_join_ocb(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_2 + 0x1cc);
  if ((*(int *)(iVar5 + 4) == 0xb) && (*(code **)(*param_1 + 0x78) != (code *)0x0)) {
    if (*param_3 == 0) {
      iVar1 = -0x16;
      warn_slowpath_null("net/wireless/ocb.c",0x23);
    }
    else {
      iVar1 = (**(code **)(*param_1 + 0x78))(param_1 + 0x50);
      if (iVar1 == 0) {
        iVar2 = param_3[1];
        iVar3 = param_3[2];
        iVar4 = param_3[3];
        *(int *)(iVar5 + 0xa0) = *param_3;
        *(int *)(iVar5 + 0xa4) = iVar2;
        *(int *)(iVar5 + 0xa8) = iVar3;
        *(int *)(iVar5 + 0xac) = iVar4;
      }
    }
  }
  else {
    iVar1 = -0x5f;
  }
  return iVar1;
}



/* FUNCTION cfg80211_join_ocb @ 0002b378 */

undefined4 cfg80211_join_ocb(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 0x1cc) + 0x20;
  mutex_lock(iVar2);
  uVar1 = __cfg80211_join_ocb(param_1,param_2,param_3);
  mutex_unlock(iVar2);
  return uVar1;
}



/* FUNCTION __cfg80211_leave_ocb @ 0002b3a4 */

int __cfg80211_leave_ocb(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 0x1cc);
  if ((*(int *)(iVar2 + 4) == 0xb) && (*(code **)(*param_1 + 0x7c) != (code *)0x0)) {
    iVar1 = (**(code **)(*param_1 + 0x7c))(param_1 + 0x50);
    if (iVar1 == 0) {
      __memzero(iVar2 + 0xa0,0x10);
      return 0;
    }
  }
  else {
    iVar1 = -0x5f;
  }
  return iVar1;
}



/* FUNCTION cfg80211_leave_ocb @ 0002b3d8 */

undefined4 cfg80211_leave_ocb(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 0x1cc) + 0x20;
  mutex_lock(iVar2);
  uVar1 = __cfg80211_leave_ocb(param_1,param_2);
  mutex_unlock(iVar2);
  return uVar1;
}



/* FUNCTION cfg80211_wext_giwmode @ 0002b400 */

undefined4 cfg80211_wext_giwmode(int param_1,undefined4 param_2,undefined4 *param_3)

{
  if (*(int *)(param_1 + 0x1cc) == 0) {
    return 0xffffffa1;
  }
  switch(*(undefined4 *)(*(int *)(param_1 + 0x1cc) + 4)) {
  case 1:
    *param_3 = 1;
    return 0;
  case 2:
    *param_3 = 2;
    return 0;
  case 3:
    *param_3 = 3;
    return 0;
  case 4:
    *param_3 = 5;
    return 0;
  case 5:
    *param_3 = 4;
    return 0;
  case 6:
    *param_3 = 6;
    return 0;
  default:
    *param_3 = 0;
    return 0;
  }
}



/* FUNCTION cfg80211_wext_giwrts @ 0002b454 */

undefined4 cfg80211_wext_giwrts(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(**(int **)(param_1 + 0x1cc) + 0x68);
  *(undefined1 *)(param_3 + 1) = 1;
  *param_3 = iVar1;
  *(bool *)((int)param_3 + 5) = iVar1 == -1;
  return 0;
}



/* FUNCTION cfg80211_wext_giwfrag @ 0002b474 */

undefined4 cfg80211_wext_giwfrag(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(**(int **)(param_1 + 0x1cc) + 100);
  *(undefined1 *)(param_3 + 1) = 1;
  *param_3 = iVar1;
  *(bool *)((int)param_3 + 5) = iVar1 == -1;
  return 0;
}



/* FUNCTION cfg80211_wext_giwretry @ 0002b494 */

undefined4 cfg80211_wext_giwretry(int param_1,undefined4 param_2,uint *param_3)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  
  uVar1 = *(ushort *)((int)param_3 + 6);
  uVar3 = (uint)uVar1;
  piVar2 = *(int **)(param_1 + 0x1cc);
  *(undefined1 *)((int)param_3 + 5) = 0;
  if ((uVar3 == 0) || ((int)(uVar3 << 0x1b) < 0)) {
    *(ushort *)((int)param_3 + 6) = uVar1 | 0x1010;
    *param_3 = (uint)*(byte *)(*piVar2 + 0x60);
    if (*(char *)(*piVar2 + 0x61) == *(char *)(*piVar2 + 0x60)) {
      *(ushort *)((int)param_3 + 6) = uVar1 | 0x1030;
    }
  }
  else if ((int)(uVar3 << 0x1a) < 0) {
    *(undefined2 *)((int)param_3 + 6) = 0x1020;
    *param_3 = (uint)*(byte *)(*piVar2 + 0x61);
    return 0;
  }
  return 0;
}



/* FUNCTION cfg80211_wext_siwauth @ 0002b4e8 */

undefined4 cfg80211_wext_siwauth(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  iVar2 = *(int *)(param_1 + 0x1cc);
  if (*(int *)(iVar2 + 4) != 2) {
switchD_0002b4fc_caseD_4:
    return 0xffffffa1;
  }
  switch(*(ushort *)((int)param_3 + 6) & 0xfff) {
  case 0:
    uVar4 = *param_3;
    if ((uVar4 & 0xfffffff8) != 0) {
      return 0xffffffea;
    }
    if ((int)(uVar4 << 0x1f) < 0) {
      if ((uVar4 & 6) != 0) {
        return 0xffffffea;
      }
      *(uint *)(iVar2 + 0x164) = *(uint *)(iVar2 + 0x164) & 0xfffffffc;
    }
    if ((int)(uVar4 << 0x1e) < 0) {
      *(uint *)(iVar2 + 0x164) = *(uint *)(iVar2 + 0x164) | 1;
    }
    if ((int)(uVar4 << 0x1d) < 0) {
      *(uint *)(iVar2 + 0x164) = *(uint *)(iVar2 + 0x164) | 2;
      return 0;
    }
    break;
  case 1:
    iVar1 = iVar2 + 0x170;
    uVar4 = *param_3;
    bVar5 = (uVar4 & 2) != 0;
    if (bVar5) {
      *(undefined4 *)(iVar2 + 0x170) = 0xfac01;
    }
    uVar3 = (uint)bVar5;
    if ((int)(uVar4 << 0x1b) < 0) {
      *(undefined4 *)(iVar1 + uVar3 * 4) = 0xfac05;
      uVar3 = uVar3 + 1;
    }
    if ((int)(uVar4 << 0x1d) < 0) {
      *(undefined4 *)(iVar1 + uVar3 * 4) = 0xfac02;
      uVar3 = uVar3 + 1;
    }
    if ((int)(uVar4 << 0x1c) < 0) {
      *(undefined4 *)(iVar1 + uVar3 * 4) = 0xfac04;
      uVar3 = uVar3 + 1;
    }
    if ((int)(uVar4 << 0x1a) < 0) {
      *(undefined4 *)(iVar1 + uVar3 * 4) = 0xfac06;
      uVar3 = uVar3 + 1;
    }
    *(uint *)(iVar2 + 0x16c) = uVar3;
    return 0;
  case 2:
    uVar4 = *param_3;
    if ((uVar4 & 2) != 0) {
      *(undefined4 *)(iVar2 + 0x168) = 0xfac01;
      return 0;
    }
    if ((uVar4 & 0x10) != 0) {
      *(undefined4 *)(iVar2 + 0x168) = 0xfac05;
      return 0;
    }
    if ((uVar4 & 4) != 0) {
      *(undefined4 *)(iVar2 + 0x168) = 0xfac02;
      return 0;
    }
    if ((uVar4 & 8) != 0) {
      *(undefined4 *)(iVar2 + 0x168) = 0xfac04;
      return 0;
    }
    if ((uVar4 & 0x20) != 0) {
      *(undefined4 *)(iVar2 + 0x168) = 0xfac06;
      return 0;
    }
    if ((int)(uVar4 << 0x1f) < 0) {
      *(undefined4 *)(iVar2 + 0x168) = 0;
      return 0;
    }
    return 0xffffffea;
  case 3:
    uVar4 = *param_3;
    if ((uVar4 & 0xfffffffc) != 0) {
      return 0xffffffea;
    }
    bVar5 = (uVar4 & 1) != 0;
    if (bVar5) {
      *(undefined4 *)(iVar2 + 0x188) = 0xfac01;
    }
    uVar3 = (uint)bVar5;
    if ((int)(uVar4 << 0x1e) < 0) {
      iVar1 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      *(undefined4 *)(iVar2 + iVar1 + 0x188) = 0xfac02;
    }
    *(uint *)(iVar2 + 0x184) = uVar3;
    break;
  default:
    goto switchD_0002b4fc_caseD_4;
  case 5:
  case 7:
  case 8:
  case 0xc:
    break;
  case 6:
    uVar4 = *param_3;
    if (uVar4 == 0) {
      return 0xffffffea;
    }
    if ((uVar4 & 0xfffffff8) != 0) {
      return 0xffffffea;
    }
    if ((int)(uVar4 << 0x1f) < 0) {
      *(undefined4 *)(iVar2 + 0x150) = 0;
      if ((int)(uVar4 << 0x1e) < 0) {
        *(undefined4 *)(iVar2 + 0x150) = 1;
        goto LAB_0002b676;
      }
    }
    else {
      if (-1 < (int)(uVar4 << 0x1e)) {
        if ((int)(uVar4 << 0x1d) < 0) {
          *(undefined4 *)(iVar2 + 0x150) = 3;
          return 0;
        }
        return 0;
      }
      *(undefined4 *)(iVar2 + 0x150) = 1;
    }
    if ((int)(uVar4 << 0x1d) < 0) {
LAB_0002b676:
      *(undefined4 *)(iVar2 + 0x150) = 5;
      return 0;
    }
    break;
  case 10:
    *(bool *)(iVar2 + 0x15c) = *param_3 != 0;
    return 0;
  }
  return 0;
}



/* FUNCTION cfg80211_wext_giwauth @ 0002b6d4 */

undefined4 cfg80211_wext_giwauth(void)

{
  return 0xffffffa1;
}



/* FUNCTION cfg80211_wext_giwpower @ 0002b6dc */

undefined4 cfg80211_wext_giwpower(int param_1,undefined4 param_2,int param_3)

{
  *(byte *)(param_3 + 5) = *(byte *)(*(int *)(param_1 + 0x1cc) + 0xb2) ^ 1;
  return 0;
}



/* FUNCTION cfg80211_wext_giwname @ 0002b6f0 */

undefined4 cfg80211_wext_giwname(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0x45454549;
  param_3[1] = 0x32303820;
  param_3[2] = 0x31312e;
  return 0;
}



/* FUNCTION cfg80211_wext_siwretry @ 0002b70c */

int cfg80211_wext_siwretry(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  code *pcVar7;
  int *piVar8;
  
  piVar8 = *(int **)(param_1 + 0x1cc);
  iVar4 = *piVar8;
  if (iVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)software_udf(2,0x2b77c);
    (*pcVar7)();
  }
  uVar1 = *(undefined1 *)(iVar4 + 0x61);
  uVar2 = *(undefined1 *)(iVar4 + 0x60);
  if (((*(char *)((int)param_3 + 5) != '\0') || (0xfe < *param_3 - 1U)) ||
     (uVar6 = (uint)*(ushort *)((int)param_3 + 6), (uVar6 & 0xf000) != 0x1000)) {
    return -0x16;
  }
  uVar3 = (undefined1)*param_3;
  if ((int)(uVar6 << 0x1a) < 0) {
    *(undefined1 *)(iVar4 + 0x61) = uVar3;
    uVar5 = 2;
  }
  else {
    *(undefined1 *)(iVar4 + 0x60) = uVar3;
    if ((int)(uVar6 << 0x1b) < 0) {
      uVar5 = 1;
    }
    else {
      param_3 = (int *)*param_3;
      uVar5 = 3;
      *(char *)(*piVar8 + 0x61) = (char)param_3;
    }
  }
  pcVar7 = *(code **)(*(int *)(iVar4 + -0x140) + 0xc0);
  if (pcVar7 == (code *)0x0) {
    iVar4 = -0x5f;
  }
  else {
    iVar4 = (*pcVar7)(iVar4,uVar5,param_3,pcVar7,param_4);
    if (iVar4 == 0) {
      return 0;
    }
  }
  *(undefined1 *)(*piVar8 + 0x60) = uVar2;
  *(undefined1 *)(*piVar8 + 0x61) = uVar1;
  return iVar4;
}



/* FUNCTION cfg80211_wext_siwpower @ 0002b78c */

int cfg80211_wext_siwpower(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined1 uVar5;
  int iVar6;
  code *pcVar7;
  
  piVar4 = *(int **)(param_1 + 0x1cc);
  iVar2 = *piVar4;
  if (iVar2 == 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)software_udf(2,0x2b80c);
    (*pcVar7)();
  }
  iVar6 = piVar4[0x2d];
  if (piVar4[1] == 2) {
    pcVar7 = *(code **)(*(int *)(iVar2 + -0x140) + 0x100);
    if (pcVar7 == (code *)0x0) {
      return -0x5f;
    }
    if (*(char *)((int)param_3 + 5) == '\0') {
      uVar1 = *(ushort *)((int)param_3 + 6);
      uVar3 = uVar1 & 0xf00;
      if ((((uVar3 != 0x300) && (uVar3 != 0xf00)) && ((uVar1 & 0xf00) != 0)) ||
         ((uVar1 & 0xd0ff) != 0)) goto LAB_0002b7c8;
      if ((int)((uint)uVar1 << 0x12) < 0) {
        uVar5 = 1;
        iVar6 = *param_3 / 1000;
      }
      else {
        uVar5 = 1;
      }
    }
    else {
      uVar5 = 0;
    }
    iVar2 = (*pcVar7)(iVar2,param_1,uVar5,iVar6,param_4);
    if (iVar2 == 0) {
      *(undefined1 *)((int)piVar4 + 0xb2) = uVar5;
      piVar4[0x2d] = iVar6;
      return 0;
    }
  }
  else {
LAB_0002b7c8:
    iVar2 = -0x16;
  }
  return iVar2;
}



/* FUNCTION cfg80211_wext_siwpmksa @ 0002b814 */

undefined4 cfg80211_wext_siwpmksa(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int *piVar5;
  int local_20;
  int *piStack_1c;
  
  piVar5 = *(int **)(param_1 + 0x1cc);
  iVar4 = *piVar5;
  if (iVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)software_udf(2,0x2b894);
    (*pcVar3)();
  }
  __memzero(&local_20,8);
  if (piVar5[1] != 2) {
    return 0xffffffea;
  }
  iVar2 = *param_4;
  local_20 = (int)param_4 + 6;
  piStack_1c = param_4 + 5;
  if (iVar2 == 2) {
    pcVar3 = *(code **)(*(int *)(iVar4 + -0x140) + 0xe8);
  }
  else {
    if (iVar2 == 3) {
      pcVar3 = *(code **)(*(int *)(iVar4 + -0x140) + 0xec);
      if (pcVar3 == (code *)0x0) {
        return 0xffffffa1;
      }
      uVar1 = (*pcVar3)(iVar4,param_1);
      return uVar1;
    }
    if (iVar2 != 1) {
      return 0xffffffa1;
    }
    pcVar3 = *(code **)(*(int *)(iVar4 + -0x140) + 0xe4);
  }
  if (pcVar3 == (code *)0x0) {
    return 0xffffffa1;
  }
  uVar1 = (*pcVar3)(iVar4,param_1,&local_20);
  return uVar1;
}



/* FUNCTION cfg80211_wext_siwrate @ 0002b89c */

undefined4 cfg80211_wext_siwrate(int param_1,undefined4 param_2,int *param_3)

{
  code *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint local_94 [28];
  
  piVar12 = *(int **)(param_1 + 0x1cc);
  iVar11 = *piVar12;
  if (iVar11 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2b994);
    (*pcVar1)();
  }
  if (*(int *)(*(int *)(iVar11 + -0x140) + 0xdc) == 0) {
    uVar3 = 0xffffffa1;
  }
  else {
    __memzero(local_94,0x6c);
    iVar6 = *param_3;
    if (iVar6 < 0) {
      uVar10 = 0xffffffff;
      uVar9 = 0;
    }
    else if ((char)param_3[1] == '\0') {
      uVar10 = iVar6 / 100000;
      uVar9 = 0;
    }
    else {
      uVar10 = 0xffffffff;
      uVar9 = iVar6 / 100000;
    }
    bVar2 = false;
    puVar8 = local_94;
    iVar6 = 0;
    do {
      iVar13 = *(int *)(*piVar12 + iVar6 * 4 + 0xc4);
      if ((iVar13 != 0) && (iVar14 = *(int *)(iVar13 + 0x10), 0 < iVar14)) {
        iVar4 = 0;
        uVar5 = 0;
        do {
          uVar7 = (uint)*(ushort *)(*(int *)(iVar13 + 4) + iVar4 + 4);
          if (uVar7 == uVar9) {
            bVar2 = true;
            *puVar8 = 1 << (uVar5 & 0xff);
            break;
          }
          if (uVar7 <= uVar10) {
            bVar2 = true;
            *puVar8 = *puVar8 | 1 << (uVar5 & 0xff);
            iVar14 = *(int *)(iVar13 + 0x10);
          }
          uVar5 = uVar5 + 1;
          iVar4 = iVar4 + 0xc;
        } while ((int)uVar5 < iVar14);
      }
      iVar6 = iVar6 + 1;
      puVar8 = puVar8 + 9;
    } while (iVar6 != 3);
    if (bVar2) {
      uVar3 = (**(code **)(*(int *)(iVar11 + -0x140) + 0xdc))(iVar11,param_1,0,local_94);
    }
    else {
      uVar3 = 0xffffffea;
    }
  }
  return uVar3;
}



/* FUNCTION cfg80211_wext_giwrange @ 0002b9a4 */

undefined4 cfg80211_wext_giwrange(int param_1,undefined4 param_2,int param_3,int param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  
  piVar9 = *(int **)(param_1 + 0x1cc);
  if (piVar9 == (int *)0x0) {
    uVar3 = 0xffffffa1;
  }
  else {
    *(undefined2 *)(param_3 + 4) = 0x238;
    __memzero(param_4);
    *(undefined2 *)(param_4 + 0x11c) = 0x1000;
    *(undefined4 *)(param_4 + 0x124) = 0xff;
    *(undefined4 *)(param_4 + 0x120) = 0;
    *(undefined4 *)(param_4 + 0xb8) = 0;
    *(undefined4 *)(param_4 + 0x118) = 0x10001516;
    *(undefined4 *)(param_4 + 0xc0) = 0x100;
    *(undefined4 *)(param_4 + 0xbc) = 0x92b;
    *(undefined4 *)(param_4 + 0xc4) = 0x92a;
    uVar2 = 0x40;
    *(undefined1 *)(param_4 + 0xef) = 4;
    *(undefined1 *)(param_4 + 0x2f) = 0x40;
    if (*(int *)(*piVar9 + 0x3c) == 1) {
      *(undefined2 *)(param_4 + 0x2c) = 0x9246;
      bVar4 = 0x49;
      uVar2 = 0x4b;
      *(undefined1 *)(param_4 + 0x2f) = 0x4b;
      *(undefined1 *)(param_4 + 0x30) = 0x23;
    }
    else if (*(int *)(*piVar9 + 0x3c) == 2) {
      uVar2 = 0x43;
      bVar4 = 0x32;
      *(undefined1 *)(param_4 + 0x30) = 0x32;
      *(undefined1 *)(param_4 + 0x2f) = 0x43;
      *(undefined2 *)(param_4 + 0x2c) = 0x6464;
    }
    else {
      bVar4 = *(byte *)(param_4 + 0x2d) >> 1;
    }
    *(undefined1 *)(param_4 + 0x33) = uVar2;
    *(byte *)(param_4 + 0x31) = bVar4;
    *(byte *)(param_4 + 0x32) = *(byte *)(param_4 + 0x2e) >> 1;
    iVar6 = *piVar9;
    if (0 < *(int *)(iVar6 + 0x58)) {
      iVar5 = 0;
      do {
        switch(*(undefined4 *)(*(int *)(iVar6 + 0x5c) + iVar5 * 4)) {
        case 0xfac01:
          bVar4 = *(byte *)(param_4 + 0xee);
          *(byte *)(param_4 + 0xee) = bVar4 + 1;
          *(undefined2 *)(param_4 + (uint)bVar4 * 2 + 0xde) = 5;
          iVar6 = *piVar9;
          break;
        case 0xfac02:
          *(uint *)(param_4 + 0x234) = *(uint *)(param_4 + 0x234) | 5;
          iVar6 = *piVar9;
          break;
        case 0xfac04:
          *(uint *)(param_4 + 0x234) = *(uint *)(param_4 + 0x234) | 10;
          iVar6 = *piVar9;
          break;
        case 0xfac05:
          bVar4 = *(byte *)(param_4 + 0xee);
          *(byte *)(param_4 + 0xee) = bVar4 + 1;
          *(undefined2 *)(param_4 + (uint)bVar4 * 2 + 0xde) = 0xd;
          iVar6 = *piVar9;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(iVar6 + 0x58));
    }
    iVar5 = 0;
    iVar10 = 0;
    while( true ) {
      piVar11 = *(int **)(iVar6 + iVar10 * 4 + 0xc4);
      if ((piVar11 != (int *)0x0) && (iVar6 = piVar11[3], iVar5 < 0x20 && 0 < iVar6)) {
        iVar8 = 0;
        do {
          iVar7 = iVar8 * 0x34 + *piVar11;
          iVar8 = iVar8 + 1;
          if (-1 < *(int *)(iVar7 + 8) << 0x1f) {
            uVar2 = ieee80211_frequency_to_channel(*(undefined2 *)(iVar7 + 4));
            iVar6 = param_4 + iVar5 * 8;
            iVar5 = iVar5 + 1;
            *(undefined1 *)(iVar6 + 0x13a) = uVar2;
            uVar1 = *(ushort *)(iVar7 + 4);
            *(undefined2 *)(iVar6 + 0x138) = 6;
            *(uint *)(iVar6 + 0x134) = (uint)uVar1;
            iVar6 = piVar11[3];
          }
        } while (iVar5 < 0x20 && iVar8 < iVar6);
      }
      iVar10 = iVar10 + 1;
      if (iVar10 == 3) break;
      iVar6 = *piVar9;
    }
    *(short *)(param_4 + 0x130) = (short)iVar5;
    *(char *)(param_4 + 0x132) = (char)iVar5;
    *(uint *)(param_4 + 0x10) = *(uint *)(param_4 + 0x10) | 0x6200050;
    *(uint *)(param_4 + 0x14) = *(uint *)(param_4 + 0x14) | 0x400;
    uVar3 = 0;
    if (*(char *)(*piVar9 + 0x44) != '\0') {
      uVar3 = 0;
      *(byte *)(param_4 + 0xf) = *(byte *)(param_4 + 0xf) | 1;
    }
  }
  return uVar3;
}



/* FUNCTION cfg80211_wireless_stats @ 0002bbac */

undefined1 * cfg80211_wireless_stats(int param_1)

{
  code *pcVar1;
  char cVar2;
  byte bVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 local_1e;
  undefined2 local_1a;
  
  piVar4 = *(int **)(param_1 + 0x1cc);
  iVar7 = *piVar4;
  if (iVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2bcda);
    (*pcVar1)();
  }
  if ((piVar4[1] != 2) || (*(int *)(*(int *)(iVar7 + -0x140) + 0x44) == 0)) {
    return (undefined1 *)0x0;
  }
  piVar6 = piVar4 + 8;
  mutex_lock(piVar6);
  iVar5 = piVar4[0x23];
  if (iVar5 == 0) {
    mutex_unlock(piVar6);
    return (undefined1 *)0x0;
  }
  local_1e = *(undefined4 *)(iVar5 + 0x68);
  local_1a = *(undefined2 *)(iVar5 + 0x6c);
  mutex_unlock(piVar6);
  __memzero(&DAT_00038d60,0x348);
  iVar5 = (**(code **)(*(int *)(iVar7 + -0x140) + 0x44))(iVar7,param_1,&local_1e,&DAT_00038d60);
  if (iVar5 != 0) {
    return (undefined1 *)0x0;
  }
  __memzero(&_LANCHOR0,0x20);
  if (*(int *)(iVar7 + 0x3c) == 1) {
    if ((DAT_00038d60 & 0x80) != 0) {
      bVar3 = DAT_00038d45 | 0xb;
      DAT_00038d43 = DAT_00038d85;
      cVar2 = -0x28;
      if (DAT_00038d85 < -0x27) {
        cVar2 = DAT_00038d85;
      }
      if (cVar2 < -0x6e) {
        cVar2 = -0x6e;
      }
      DAT_00038d42 = cVar2 + 'n';
      goto LAB_0002bc56;
    }
  }
  else if ((*(int *)(iVar7 + 0x3c) == 2) && ((DAT_00038d60 & 0x80) != 0)) {
    bVar3 = DAT_00038d45 | 3;
    DAT_00038d43 = DAT_00038d85;
    DAT_00038d42 = DAT_00038d85;
    goto LAB_0002bc56;
  }
  bVar3 = DAT_00038d45 | 0x30;
LAB_0002bc56:
  DAT_00038d45 = bVar3 | 0x40;
  if ((DAT_00038d60 & 0x10000000) != 0) {
    DAT_00038d58 = DAT_00038dac;
  }
  if ((DAT_00038d60 & 0x1000) != 0) {
    DAT_00038d54 = DAT_00038da8;
  }
  return &_LANCHOR0;
}



/* FUNCTION cfg80211_wext_giwencode @ 0002bce4 */

undefined4 cfg80211_wext_giwencode(int param_1,undefined4 param_2,int param_3,void *param_4)

{
  uint uVar1;
  uint __n;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x1cc);
  if (1 < *(int *)(iVar4 + 4) - 1U) {
    return 0xffffffa1;
  }
  if (*(byte *)(param_3 + 6) == 0) {
    uVar1 = (int)*(char *)(iVar4 + 0x248) & ~((int)*(char *)(iVar4 + 0x248) >> 0x1f);
  }
  else {
    uVar1 = *(byte *)(param_3 + 6) - 1;
    if (3 < uVar1) {
      return 0xffffffea;
    }
  }
  *(short *)(param_3 + 6) = (short)(uVar1 + 1);
  if (*(int *)(iVar4 + 0x210) != 0) {
    iVar2 = *(int *)(iVar4 + 0x210) + uVar1 * 0x14;
    if (*(int *)(iVar2 + 0x10) != 0) {
      uVar3 = *(uint *)(iVar2 + 8);
      __n = (uint)*(ushort *)(param_3 + 4);
      if (uVar3 <= *(ushort *)(param_3 + 4)) {
        __n = uVar3;
      }
      *(short *)(param_3 + 4) = (short)__n;
      memcpy(param_4,*(void **)(*(int *)(iVar4 + 0x210) + uVar1 * 0x14),__n);
      return 0;
    }
  }
  *(undefined2 *)(param_3 + 4) = 0;
  *(ushort *)(param_3 + 6) = ~((ushort)~(ushort)((uVar1 + 1) * 0x20000 >> 0x10) >> 1);
  return 0;
}



/* FUNCTION FUN_0002bd58 @ 0002bd58 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0002bd58(int *param_1,int param_2,uint param_3,int param_4,char param_5,char param_6,
                uint param_7,undefined4 *param_8)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  char cVar12;
  
  uVar11 = (uint)(param_4 == 0);
  iVar9 = *(int *)(param_2 + 0x1cc);
  if ((uVar11 & param_3) != 0) {
    return -0x16;
  }
  if (*(int *)(iVar9 + 0x210) == 0) {
    piVar4 = (int *)kmem_cache_alloc(_flush_work,0x24080c0);
    *(int **)(iVar9 + 0x210) = piVar4;
    if (piVar4 == (int *)0x0) {
      return -0xc;
    }
    *piVar4 = (int)(piVar4 + 0x14);
    *(int *)(*(int *)(iVar9 + 0x210) + 0x14) = *(int *)(iVar9 + 0x210) + 0x5d;
    *(int *)(*(int *)(iVar9 + 0x210) + 0x28) = *(int *)(iVar9 + 0x210) + 0x6a;
    *(int *)(*(int *)(iVar9 + 0x210) + 0x3c) = *(int *)(iVar9 + 0x210) + 0x77;
  }
  if (1 < *(int *)(iVar9 + 4) - 1U) {
    return -0x5f;
  }
  if (param_8[4] == 0xfac06) {
    if (*(int *)(iVar9 + 0x8c) == 0) {
      return -0x43;
    }
    if (*(int *)(*param_1 + 0x28) == 0) {
      return -0x5f;
    }
    if (1 < param_7 - 4) {
      return -0x16;
    }
    if (param_5 != '\0') {
LAB_0002be3a:
      bVar2 = (int)*(char *)(iVar9 + 0x248) == param_7 && *(int *)(iVar9 + 4) == 1;
      if (bVar2) {
        __cfg80211_leave_ibss(param_1,*(undefined4 *)(iVar9 + 0x10),1);
      }
      if (param_4 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = (param_3 ^ 1) & 1;
      }
      if (uVar7 == 0) {
        iVar3 = (**(code **)(*param_1 + 0x20))
                          (param_1 + 0x50,param_2,param_7 & 0xff,param_3,param_4);
        *(undefined1 *)(iVar9 + 0x15c) = 0;
        if (iVar3 == -2) goto LAB_0002be8c;
LAB_0002bf7e:
        if (iVar3 != 0) {
          return iVar3;
        }
        goto LAB_0002be8c;
      }
      if ((param_1[0x59] & 0x100U) == 0) {
        *(undefined1 *)(iVar9 + 0x15c) = 0;
      }
      else {
        iVar3 = (**(code **)(*param_1 + 0x20))(param_1 + 0x50,param_2,param_7 & 0xff,0,param_4);
        *(undefined1 *)(iVar9 + 0x15c) = 0;
        if (iVar3 != -2) goto LAB_0002bf7e;
      }
LAB_0002bec4:
      if ((int)*(char *)(iVar9 + 0x248) == param_7) {
        *(undefined1 *)(iVar9 + 0x248) = 0xff;
      }
      else if ((int)*(char *)(iVar9 + 0x249) == param_7) {
        *(undefined1 *)(iVar9 + 0x249) = 0xff;
      }
      if (!bVar2) {
        return 0;
      }
      goto LAB_0002bee8;
    }
  }
  else {
    if (3 < param_7) {
      return -0x16;
    }
    if (param_5 != '\0') {
      if (*(int *)(iVar9 + 0x8c) != 0) goto LAB_0002be3a;
      *(undefined1 *)(iVar9 + 0x15c) = 0;
      bVar2 = false;
LAB_0002be8c:
      if (3 < (int)param_7) {
        uVar11 = 0;
      }
      if (uVar11 != 0) {
        __memzero(*(int *)(iVar9 + 0x210) + param_7 * 0xd + 0x50);
        *(undefined4 *)(*(int *)(iVar9 + 0x210) + param_7 * 0x14 + 8) = 0;
        *(undefined4 *)(param_7 * 0x14 + *(int *)(iVar9 + 0x210) + 0x10) = 0;
      }
      goto LAB_0002bec4;
    }
  }
  cVar12 = '\0';
  if (param_4 == 0) {
    cVar12 = param_6;
  }
  iVar3 = cfg80211_validate_key_settings(param_1,param_8,param_7,param_3,param_4);
  if (iVar3 != 0) {
    return -0x16;
  }
  uVar1 = (undefined1)param_7;
  if (*(int *)(iVar9 + 0x8c) == 0) {
    if ((param_8[4] & 0xfffffffb) != 0xfac01) {
      return -0x16;
    }
    if (param_4 != 0) {
      if (cVar12 == '\0') {
        return 0;
      }
      goto LAB_0002bf3e;
    }
LAB_0002bf9a:
    puVar10 = (undefined4 *)(*(int *)(iVar9 + 0x210) + param_7 * 0x14);
    uVar5 = param_8[1];
    uVar6 = param_8[2];
    uVar8 = param_8[3];
    *puVar10 = *param_8;
    puVar10[1] = uVar5;
    puVar10[2] = uVar6;
    puVar10[3] = uVar8;
    iVar3 = param_7 * 0xd + 0x50;
    puVar10[4] = param_8[4];
    memcpy((void *)(*(int *)(iVar9 + 0x210) + iVar3),(void *)*param_8,param_8[2]);
    *(int *)(*(int *)(iVar9 + 0x210) + param_7 * 0x14) = iVar3 + *(int *)(iVar9 + 0x210);
    uVar7 = param_8[4];
    uVar11 = uVar7 & 0xfffffffb;
LAB_0002be0c:
    if (uVar11 != 0xfac01) goto LAB_0002be1a;
    if (cVar12 != '\0') {
LAB_0002c09e:
      if (*(int *)(iVar9 + 0x8c) != 0) {
        if ((*(int *)(iVar9 + 4) != 1) || (*(char *)(iVar9 + 0x248) != -1)) {
          iVar3 = (**(code **)(*param_1 + 0x24))(param_1 + 0x50,param_2,param_7 & 0xff,1,1);
          if (iVar3 == 0) {
            *(undefined1 *)(iVar9 + 0x248) = uVar1;
            return 0;
          }
          return iVar3;
        }
        __cfg80211_leave_ibss(param_1,*(undefined4 *)(iVar9 + 0x10),1);
        iVar3 = (**(code **)(*param_1 + 0x24))(param_1 + 0x50,param_2,param_7 & 0xff,1,1);
        if (iVar3 != 0) {
          return iVar3;
        }
        *(undefined1 *)(iVar9 + 0x248) = uVar1;
LAB_0002bee8:
        iVar9 = cfg80211_ibss_wext_join(param_1,iVar9);
        return iVar9;
      }
LAB_0002bf3e:
      *(undefined1 *)(iVar9 + 0x248) = uVar1;
      return 0;
    }
    if (param_4 != 0) {
      return 0;
    }
    if (*(char *)(iVar9 + 0x248) == -1) goto LAB_0002c09e;
    if (uVar7 != 0xfac06) {
      return 0;
    }
  }
  else {
    iVar3 = (**(code **)(*param_1 + 0x18))
                      (param_1 + 0x50,param_2,param_7 & 0xff,param_3,param_4,param_8);
    if (iVar3 != 0) {
      return iVar3;
    }
    uVar7 = param_8[4];
    uVar11 = uVar7 & 0xfffffffb;
    if (param_4 != 0) goto LAB_0002be0c;
    if (uVar11 == 0xfac01) goto LAB_0002bf9a;
LAB_0002be1a:
    if (uVar7 != 0xfac06) {
      return 0;
    }
    if (cVar12 != '\0') goto LAB_0002c078;
    if (param_4 != 0) {
      return 0;
    }
  }
  if (*(char *)(iVar9 + 0x249) != -1) {
    return 0;
  }
LAB_0002c078:
  if ((*(int *)(iVar9 + 0x8c) == 0) ||
     (iVar3 = (**(code **)(*param_1 + 0x28))(param_1 + 0x50,param_2,param_7 & 0xff), iVar3 == 0)) {
    *(undefined1 *)(iVar9 + 0x249) = uVar1;
    return 0;
  }
  return iVar3;
}



/* FUNCTION cfg80211_wext_siwencodeext @ 0002c130 */

undefined4 cfg80211_wext_siwencodeext(int param_1,undefined4 param_2,int param_3,uint *param_4)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  ushort uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  bool bVar10;
  bool bVar11;
  uint *local_3c;
  uint *local_38;
  uint local_34;
  uint *local_30;
  undefined4 local_2c;
  
  piVar2 = *(int **)(param_1 + 0x1cc);
  if (*piVar2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2c2b6);
    (*pcVar1)();
  }
  piVar7 = (int *)(*piVar2 + -0x140);
  if ((((1 < piVar2[1] - 1U) || (iVar3 = *piVar7, *(int *)(iVar3 + 0x20) == 0)) ||
      (*(int *)(iVar3 + 0x18) == 0)) || (*(int *)(iVar3 + 0x24) == 0)) {
switchD_0002c176_caseD_4:
    return 0xffffffa1;
  }
  switch((short)param_4[9]) {
  case 0:
    uVar9 = 0;
    bVar11 = true;
    uVar6 = (uint)(byte)*(undefined2 *)(param_3 + 6);
    break;
  case 1:
    if (*(short *)((int)param_4 + 0x26) == 5) {
      uVar5 = *(ushort *)(param_3 + 6);
      if ((int)((uint)uVar5 << 0x10) < 0) {
        uVar6 = (uint)(byte)uVar5;
        uVar9 = 0xfac01;
        bVar11 = true;
      }
      else {
        uVar9 = 0xfac01;
LAB_0002c272:
        uVar6 = (uint)(byte)uVar5;
        bVar11 = false;
      }
      break;
    }
    if (*(short *)((int)param_4 + 0x26) == 0xd) {
      uVar5 = *(ushort *)(param_3 + 6);
      if (-1 < (int)((uint)uVar5 << 0x10)) {
        uVar9 = 0xfac05;
        goto LAB_0002c272;
      }
      uVar6 = (uint)(byte)uVar5;
      uVar9 = 0xfac05;
      bVar11 = true;
      break;
    }
    goto LAB_0002c252;
  case 2:
    uVar5 = *(ushort *)(param_3 + 6);
    if ((int)((uint)uVar5 << 0x10) < 0) {
      uVar9 = 0xfac02;
LAB_0002c2c0:
      uVar6 = (uint)(byte)uVar5;
      bVar11 = true;
    }
    else {
      uVar6 = (uint)(byte)uVar5;
      uVar9 = 0xfac02;
      bVar11 = false;
    }
    break;
  case 3:
    uVar5 = *(ushort *)(param_3 + 6);
    if ((int)((uint)uVar5 << 0x10) < 0) {
      uVar9 = 0xfac04;
      goto LAB_0002c2c0;
    }
    uVar6 = (uint)(byte)uVar5;
    uVar9 = 0xfac04;
    bVar11 = false;
    break;
  default:
    goto switchD_0002c176_caseD_4;
  case 5:
    bVar11 = (int)((uint)*(ushort *)(param_3 + 6) << 0x10) < 0;
    uVar6 = (uint)(byte)*(ushort *)(param_3 + 6);
    if (uVar6 - 4 < 2) {
      uVar6 = uVar6 - 1;
    }
    else {
      uVar6 = (uint)*(char *)((int)piVar2 + 0x249);
      if ((int)uVar6 < 0) goto LAB_0002c252;
    }
    uVar9 = 0xfac06;
    goto LAB_0002c1a6;
  }
  uVar6 = uVar6 - 1;
  if ((uVar6 < 4) || (uVar6 = (uint)(char)piVar2[0x92], -1 < (int)uVar6)) {
LAB_0002c1a6:
    if ((*(ushort *)((int)param_4 + 0x16) & (ushort)param_4[6] & *(ushort *)((int)param_4 + 0x1a))
        == 0xffff) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)param_4 + 0x16;
    }
    __memzero(&local_3c,0x14);
    uVar8 = *param_4;
    local_3c = param_4 + 10;
    local_34 = (uint)*(ushort *)((int)param_4 + 0x26);
    bVar10 = (uVar8 & 2) != 0;
    puVar4 = local_3c;
    if (bVar10) {
      local_38 = param_4 + 3;
      puVar4 = (uint *)0x6;
    }
    if (bVar10) {
      local_30 = puVar4;
    }
    local_2c = uVar9;
    mutex_lock(*(int *)(param_1 + 0x1cc) + 0x20);
    uVar9 = FUN_0002bd58(piVar7,param_1,((uVar8 ^ 4) & 7) >> 2,iVar3,bVar11,(uVar8 & 0xf) >> 3,uVar6
                         ,&local_3c);
    mutex_unlock(*(int *)(param_1 + 0x1cc) + 0x20);
  }
  else {
LAB_0002c252:
    uVar9 = 0xffffffea;
  }
  return uVar9;
}



/* FUNCTION cfg80211_wext_siwtxpower @ 0002c30c */

uint cfg80211_wext_siwtxpower(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  
  iVar2 = **(int **)(param_1 + 0x1cc);
  if (iVar2 == 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)software_udf(2,0x2c374);
    (*pcVar6)();
  }
  uVar1 = *(ushort *)((int)param_3 + 6);
  if ((uVar1 & 0x10ff) != 0) {
    return 0xffffffea;
  }
  pcVar6 = *(code **)(*(int *)(iVar2 + -0x140) + 0xc4);
  if (pcVar6 == (code *)0x0) {
    return 0xffffffa1;
  }
  if (*(char *)((int)param_3 + 5) != '\0') {
    queue_work_on(1,system_wq,iVar2 + -0x124,&system_wq,param_4);
    return uVar1 & 0x10ff;
  }
  iVar5 = *param_3;
  if ((char)param_3[1] == '\0') {
    if (iVar5 < 0) {
      uVar4 = 0;
      iVar5 = 0;
    }
    else {
      uVar4 = 1;
      iVar5 = iVar5 * 100;
    }
  }
  else {
    if (iVar5 < 0) {
      return 0xffffffea;
    }
    uVar4 = 2;
    iVar5 = iVar5 * 100;
  }
  uVar3 = (*pcVar6)(iVar2,*(int **)(param_1 + 0x1cc),uVar4,iVar5);
  return uVar3;
}



/* FUNCTION cfg80211_wext_giwrate @ 0002c37c */

int cfg80211_wext_giwrate(int param_1,undefined4 param_2,int *param_3)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_26;
  undefined2 local_22;
  
  piVar3 = *(int **)(param_1 + 0x1cc);
  iVar4 = *piVar3;
  if (iVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2c424);
    (*pcVar1)();
  }
  if ((piVar3[1] == 2) && (*(int *)(*(int *)(iVar4 + -0x140) + 0x44) != 0)) {
    piVar5 = piVar3 + 8;
    mutex_lock(piVar5);
    iVar2 = piVar3[0x23];
    if (iVar2 == 0) {
      mutex_unlock(piVar5);
      return -0x5f;
    }
    local_26 = *(undefined4 *)(iVar2 + 0x68);
    local_22 = *(undefined2 *)(iVar2 + 0x6c);
    mutex_unlock(piVar5);
    iVar4 = (**(code **)(*(int *)(iVar4 + -0x140) + 0x44))(iVar4,param_1,&local_26,&DAT_000390a8);
    if (iVar4 != 0) {
      return iVar4;
    }
    if ((DAT_000390a8 & 0x100) != 0) {
      iVar4 = cfg80211_calculate_bitrate(&DAT_000390d8);
      *param_3 = iVar4 * 100000;
      return 0;
    }
  }
  return -0x5f;
}



/* FUNCTION cfg80211_wext_giwessid @ 0002c42c */

void cfg80211_wext_giwessid(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1cc);
  *(undefined4 *)(param_3 + 4) = 0;
  iVar1 = *(int *)(iVar1 + 4);
  if (iVar1 == 1) {
    cfg80211_ibss_wext_giwessid();
    return;
  }
  if (iVar1 == 2) {
    cfg80211_mgd_wext_giwessid(param_1);
  }
  return;
}



/* FUNCTION cfg80211_wext_siwessid @ 0002c454 */

void cfg80211_wext_siwessid(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x1cc) + 4);
  if (iVar1 == 1) {
    cfg80211_ibss_wext_siwessid();
    return;
  }
  if (iVar1 == 2) {
    cfg80211_mgd_wext_siwessid(param_1);
  }
  return;
}



/* FUNCTION cfg80211_wext_giwfreq @ 0002c478 */

int cfg80211_wext_giwfreq(int param_1,undefined4 param_2,uint *param_3)

{
  ushort uVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int local_28 [5];
  
  piVar4 = *(int **)(param_1 + 0x1cc);
  iVar5 = *piVar4;
  if (iVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(2,0x2c4dc);
    (*pcVar2)();
  }
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  iVar3 = piVar4[1];
  if (iVar3 == 2) {
    iVar5 = cfg80211_mgd_wext_giwfreq();
    return iVar5;
  }
  if (iVar3 == 6) {
    pcVar2 = *(code **)(*(int *)(iVar5 + -0x140) + 0x134);
    if (pcVar2 != (code *)0x0) {
      iVar5 = (*pcVar2)(iVar5,piVar4,local_28);
      if (iVar5 == 0) {
        uVar1 = *(ushort *)(local_28[0] + 4);
        *(undefined2 *)(param_3 + 1) = 6;
        *param_3 = (uint)uVar1;
        return 0;
      }
      return iVar5;
    }
  }
  else if (iVar3 == 1) {
    iVar5 = cfg80211_ibss_wext_giwfreq();
    return iVar5;
  }
  return -0x16;
}



/* FUNCTION cfg80211_wext_siwrts @ 0002c4e4 */

int cfg80211_wext_siwrts(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  undefined4 unaff_r5;
  
  piVar3 = *(int **)(param_1 + 0x1cc);
  iVar1 = *piVar3;
  if (iVar1 == 0) {
    func_0x0002c4e0();
  }
  else {
    unaff_r5 = *(undefined4 *)(iVar1 + 0x68);
    if ((*(char *)((int)param_3 + 5) == '\0') && ((char)param_3[1] != '\0')) {
      if (*param_3 < 0) {
        return -0x16;
      }
      *(int *)(iVar1 + 0x68) = *param_3;
    }
    else {
      *(undefined4 *)(iVar1 + 0x68) = 0xffffffff;
    }
    pcVar2 = *(code **)(*(int *)(iVar1 + -0x140) + 0xc0);
    if (pcVar2 != (code *)0x0) {
      iVar1 = (*pcVar2)(iVar1,8,param_3,pcVar2,param_4);
      if (iVar1 == 0) {
        return 0;
      }
      goto LAB_0002c50c;
    }
  }
  iVar1 = -0x5f;
LAB_0002c50c:
  *(undefined4 *)(*piVar3 + 0x68) = unaff_r5;
  return iVar1;
}



/* FUNCTION cfg80211_wext_siwfrag @ 0002c534 */

int cfg80211_wext_siwfrag(int param_1,undefined4 param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  undefined4 unaff_r5;
  
  piVar3 = *(int **)(param_1 + 0x1cc);
  iVar1 = *piVar3;
  if (iVar1 == 0) {
    func_0x0002c4e0();
  }
  else {
    unaff_r5 = *(undefined4 *)(iVar1 + 100);
    if ((*(char *)((int)param_3 + 5) == '\0') && ((char)param_3[1] != '\0')) {
      if ((int)*param_3 < 0x100) {
        return -0x16;
      }
      *(uint *)(iVar1 + 100) = *param_3 & 0xfffffffe;
    }
    else {
      *(undefined4 *)(iVar1 + 100) = 0xffffffff;
    }
    pcVar2 = *(code **)(*(int *)(iVar1 + -0x140) + 0xc0);
    if (pcVar2 != (code *)0x0) {
      iVar1 = (*pcVar2)(iVar1,4,param_3,pcVar2,param_4);
      if (iVar1 == 0) {
        return 0;
      }
      goto LAB_0002c55c;
    }
  }
  iVar1 = -0x5f;
LAB_0002c55c:
  *(undefined4 *)(*piVar3 + 100) = unaff_r5;
  return iVar1;
}



/* FUNCTION cfg80211_wext_giwtxpower @ 0002c588 */

int cfg80211_wext_giwtxpower(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  code *pcVar2;
  undefined4 local_c;
  
  iVar1 = **(int **)(param_1 + 0x1cc);
  if (iVar1 == 0) {
    func_0x0002c4e0();
  }
  else if ((*(ushort *)((int)param_3 + 6) & 0x10ff) == 0) {
    pcVar2 = *(code **)(*(int *)(iVar1 + -0x140) + 200);
    if (pcVar2 == (code *)0x0) {
      return -0x5f;
    }
    iVar1 = (*pcVar2)(iVar1,*(int **)(param_1 + 0x1cc),&local_c);
    if (iVar1 == 0) {
      *param_3 = local_c;
      param_3[1] = 1;
      return 0;
    }
    return iVar1;
  }
  return -0x16;
}



/* FUNCTION cfg80211_wext_siwmode @ 0002c5d0 */

undefined4 cfg80211_wext_siwmode(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  undefined2 *extraout_r2;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_3c [40];
  
  iVar3 = **(int **)(param_1 + 0x1cc);
  if (iVar3 != 0) {
    iVar2 = *param_3;
    switch(iVar2) {
    case 1:
    case 2:
    case 6:
      break;
    default:
      return 0xffffffea;
    case 4:
      iVar2 = 5;
    }
    if ((*(int **)(param_1 + 0x1cc))[1] == iVar2) {
      uVar1 = 0;
    }
    else {
      __memzero(auStack_3c,0x24);
      uVar1 = cfg80211_change_iface(iVar3 + -0x140,param_1,iVar2,0,auStack_3c);
    }
    return uVar1;
  }
  iVar3 = func_0x0002c4e0();
  iVar4 = *(int *)(iVar3 + 0x1cc);
  iVar2 = *(int *)(iVar4 + 4);
  if (iVar2 == 2) {
    uVar1 = cfg80211_mgd_wext_giwap();
    return uVar1;
  }
  if (iVar2 == 5) {
    *extraout_r2 = 1;
    *(undefined4 *)(extraout_r2 + 1) = *(undefined4 *)(iVar4 + 0x21c);
    extraout_r2[3] = *(undefined2 *)(iVar4 + 0x220);
    return 0;
  }
  if (iVar2 == 1) {
    uVar1 = cfg80211_ibss_wext_giwap(iVar3);
    return uVar1;
  }
  return 0xffffffa1;
}



/* FUNCTION cfg80211_wext_giwap @ 0002c628 */

undefined4 cfg80211_wext_giwap(int param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x1cc);
  iVar2 = *(int *)(iVar3 + 4);
  if (iVar2 == 2) {
    uVar1 = cfg80211_mgd_wext_giwap();
    return uVar1;
  }
  if (iVar2 == 5) {
    *param_3 = 1;
    *(undefined4 *)(param_3 + 1) = *(undefined4 *)(iVar3 + 0x21c);
    param_3[3] = *(undefined2 *)(iVar3 + 0x220);
    return 0;
  }
  if (iVar2 == 1) {
    uVar1 = cfg80211_ibss_wext_giwap(param_1);
    return uVar1;
  }
  return 0xffffffa1;
}



/* FUNCTION cfg80211_wext_siwap @ 0002c66c */

int cfg80211_wext_siwap(int param_1,undefined4 param_2,short *param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x1cc);
  iVar2 = piVar3[1];
  if (iVar2 == 2) {
    iVar2 = cfg80211_mgd_wext_siwap();
    return iVar2;
  }
  if (iVar2 == 5) {
    iVar2 = *piVar3;
    if (iVar2 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0x2c6d4);
      (*pcVar1)();
    }
    if (*param_3 != 1) {
      return -0x16;
    }
    if (*(int *)(param_1 + 0x30) << 0x1f < 0) {
      return -0x10;
    }
    pcVar1 = *(code **)(*(int *)(iVar2 + -0x140) + 0xcc);
    if (pcVar1 != (code *)0x0) {
      iVar2 = (*pcVar1)(iVar2,param_1,param_3 + 1,pcVar1,param_4);
      if (iVar2 == 0) {
        piVar3[0x87] = *(int *)(param_3 + 1);
        *(short *)(piVar3 + 0x88) = param_3[3];
        return 0;
      }
      return iVar2;
    }
  }
  else if (iVar2 == 1) {
    iVar2 = cfg80211_ibss_wext_siwap();
    return iVar2;
  }
  return -0x5f;
}



/* FUNCTION cfg80211_wext_siwencode @ 0002c6dc */

int cfg80211_wext_siwencode(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 local_34 [2];
  uint local_2c;
  undefined4 local_24;
  
  piVar6 = *(int **)(param_1 + 0x1cc);
  iVar2 = *piVar6;
  if (iVar2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2c804);
    (*pcVar1)();
  }
  piVar7 = (int *)(iVar2 + -0x140);
  if ((((1 < piVar6[1] - 1U) || (iVar3 = *piVar7, *(int *)(iVar3 + 0x20) == 0)) ||
      (*(int *)(iVar3 + 0x18) == 0)) || (*(int *)(iVar3 + 0x24) == 0)) {
    return -0x5f;
  }
  uVar4 = (uint)*(ushort *)(param_3 + 6);
  if ((*(ushort *)(param_3 + 6) & 0xff) == 0) {
    uVar5 = (int)(char)piVar6[0x92] & ~((int)(char)piVar6[0x92] >> 0x1f);
    if (-1 < (int)(uVar4 << 0x10)) goto LAB_0002c72a;
LAB_0002c7be:
    iVar3 = 1;
LAB_0002c734:
    __memzero(local_34,0x14);
    local_2c = (uint)*(ushort *)(param_3 + 4);
    if (local_2c == 5) {
      local_24 = 0xfac01;
    }
    else if (local_2c == 0xd) {
      local_24 = 0xfac05;
    }
    else if (iVar3 == 0) goto LAB_0002c80c;
    iVar2 = piVar6[0x92];
    local_34[0] = param_4;
    mutex_lock(*(int *)(param_1 + 0x1cc) + 0x20);
    iVar2 = FUN_0002bd58(piVar7,param_1,0,0,iVar3,(char)iVar2 == -1,uVar5,local_34);
    mutex_unlock(*(int *)(param_1 + 0x1cc) + 0x20);
  }
  else {
    uVar5 = (uVar4 & 0xff) - 1;
    if (uVar5 < 4) {
      if ((int)(uVar4 << 0x10) < 0) goto LAB_0002c7be;
LAB_0002c72a:
      iVar3 = 0;
      if (*(short *)(param_3 + 4) == 0) {
        mutex_lock(piVar6 + 8);
        if ((piVar6[0x23] == 0) ||
           (iVar2 = (**(code **)(*piVar7 + 0x24))(iVar2,param_1,uVar5 & 0xff,1,1), iVar2 == 0)) {
          iVar2 = 0;
          *(char *)(piVar6 + 0x92) = (char)uVar5;
        }
        mutex_unlock(piVar6 + 8);
        return iVar2;
      }
      goto LAB_0002c734;
    }
LAB_0002c80c:
    iVar2 = -0x16;
  }
  return iVar2;
}



/* FUNCTION cfg80211_wext_freq @ 0002c814 */

undefined4 cfg80211_wext_freq(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = (int)(short)param_1[1];
  if (iVar4 == 0) {
    iVar4 = *param_1;
    if (-1 < iVar4) {
      uVar2 = ieee80211_channel_to_frequency(iVar4,0xe < iVar4,0,param_4,param_4);
      return uVar2;
    }
    uVar2 = 0;
  }
  else {
    if (0 < iVar4) {
      iVar5 = 0;
      iVar1 = 1000000;
      do {
        iVar3 = iVar1;
        iVar5 = iVar5 + 1;
        iVar1 = iVar3 / 10;
      } while (iVar4 != iVar5);
      if (iVar3 < 10) {
        return 0xffffffea;
      }
    }
    uVar2 = __aeabi_idiv(*param_1);
  }
  return uVar2;
}



/* FUNCTION cfg80211_wext_siwfreq @ 0002c878 */

int cfg80211_wext_siwfreq(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int local_28 [5];
  
  piVar2 = *(int **)(param_1 + 0x1cc);
  iVar3 = *piVar2;
  if (iVar3 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2c91c);
    (*pcVar1)();
  }
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  switch(piVar2[1]) {
  case 1:
    iVar3 = cfg80211_ibss_wext_siwfreq();
    return iVar3;
  case 2:
    iVar3 = cfg80211_mgd_wext_siwfreq();
    return iVar3;
  default:
    return -0x5f;
  case 6:
    local_28[2] = cfg80211_wext_freq(param_3);
    if (local_28[2] < 0) {
      return local_28[2];
    }
    if ((local_28[2] != 0) && (local_28[0] = __ieee80211_get_channel(iVar3), local_28[0] != 0)) {
      iVar3 = cfg80211_set_monitor_channel(iVar3 + -0x140,local_28);
      return iVar3;
    }
    break;
  case 7:
    local_28[2] = cfg80211_wext_freq(param_3);
    if (local_28[2] < 0) {
      return local_28[2];
    }
    if ((local_28[2] != 0) && (local_28[0] = __ieee80211_get_channel(iVar3), local_28[0] != 0)) {
      iVar3 = cfg80211_set_mesh_channel(iVar3 + -0x140,piVar2,local_28);
      return iVar3;
    }
  }
  return -0x16;
}



/* FUNCTION cfg80211_mgd_wext_connect @ 0002c924 */

int cfg80211_mgd_wext_connect(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC1,"net/wireless/wext-sme.c",0x18);
    dump_stack();
  }
  iVar1 = *(int *)(param_2 + 0x10);
  if (*(int *)(iVar1 + 0x30) << 0x1f < 0) {
    *(undefined4 *)(param_2 + 0x1ac) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x154) = *(undefined4 *)(param_2 + 0x214);
    *(undefined4 *)(param_2 + 0x158) = *(undefined4 *)(param_2 + 0x218);
    if (*(int *)(param_2 + 0x210) == 0) {
      piVar3 = (int *)0x0;
      if (*(int *)(param_2 + 0x14c) == 0) {
        return 0;
      }
    }
    else {
      *(int *)(*(int *)(param_2 + 0x210) + 0x84) = (int)*(char *)(param_2 + 0x248);
      if (*(char *)(param_2 + 0x248) != -1) {
        *(undefined1 *)(param_2 + 0x15c) = 1;
      }
      if (*(int *)(param_2 + 0x14c) == 0) {
        return 0;
      }
      iVar1 = *(int *)(param_2 + 0x210);
      if ((iVar1 == 0) || (*(int *)(iVar1 + 0x84) == -1)) {
        iVar1 = *(int *)(param_2 + 0x10);
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)kmemdup(iVar1,0x88,0x24000c0);
        if (piVar3 == (int *)0x0) {
          return -0xc;
        }
        *piVar3 = (int)(piVar3 + 0x14);
        piVar3[5] = (int)piVar3 + 0x5d;
        piVar3[10] = (int)piVar3 + 0x6a;
        piVar3[0xf] = (int)piVar3 + 0x77;
        iVar1 = *(int *)(param_2 + 0x10);
      }
    }
    iVar2 = 0;
    if (*(char *)(param_2 + 0x24a) != '\0') {
      iVar2 = param_2 + 0x222;
    }
    iVar1 = cfg80211_connect(param_1,iVar1,param_2 + 0x138,piVar3,iVar2);
    if (iVar1 != 0) {
      kzfree(piVar3);
      return iVar1;
    }
  }
  return 0;
}



/* FUNCTION cfg80211_mgd_wext_siwfreq @ 0002ca10 */

int cfg80211_mgd_wext_siwfreq(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int local_30;
  int local_2c;
  int iStack_28;
  int local_24;
  
  piVar5 = *(int **)(param_1 + 0x1cc);
  iVar6 = *piVar5;
  if (iVar6 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2cac0);
    (*pcVar1)();
  }
  if (piVar5[1] != 2) {
    warn_slowpath_null("net/wireless/wext-sme.c",0x4a);
    return -0x16;
  }
  iVar2 = cfg80211_wext_freq(param_3);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar7 = iVar6 + -0x140;
  if (iVar2 == 0) {
    mutex_lock(piVar5 + 8);
    iVar3 = 0;
    if (piVar5[0x17] != 0) goto LAB_0002ca4e;
    piVar5[0x4e] = 0;
  }
  else {
    iVar3 = __ieee80211_get_channel(*piVar5,iVar2);
    if ((iVar3 == 0) || (*(int *)(iVar3 + 8) << 0x1f < 0)) {
      return -0x16;
    }
    mutex_lock(piVar5 + 8);
    if (piVar5[0x17] == 0) {
      piVar5[0x4e] = iVar3;
    }
    else {
LAB_0002ca4e:
      if (piVar5[0x4e] == iVar3) {
        iVar4 = 0;
        goto LAB_0002ca86;
      }
      iVar4 = cfg80211_disconnect(iVar7,param_1,3,piVar5[0x53] == 0);
      if (iVar4 != 0) goto LAB_0002ca86;
      piVar5[0x4e] = iVar3;
      if (iVar3 == 0) goto LAB_0002ca7c;
    }
    iVar3 = piVar5[0x53];
    if (iVar3 == 0) {
      iVar4 = -0x16;
      local_30 = iVar3;
      local_2c = iVar3;
      iStack_28 = iVar2;
      local_24 = iVar3;
      local_30 = __ieee80211_get_channel(iVar6,iVar2);
      if (local_30 != 0) {
        iVar4 = cfg80211_set_monitor_channel(iVar7,&local_30);
      }
      goto LAB_0002ca86;
    }
  }
LAB_0002ca7c:
  iVar4 = cfg80211_mgd_wext_connect(iVar7,piVar5);
LAB_0002ca86:
  mutex_unlock(piVar5 + 8);
  return iVar4;
}



/* FUNCTION cfg80211_mgd_wext_giwfreq @ 0002cb08 */

/* WARNING: Removing unreachable block (ram,0x0002cb44) */

undefined4 cfg80211_mgd_wext_giwfreq(int param_1,undefined4 param_2,uint *param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x1cc);
  if (*(int *)(iVar2 + 4) != 2) {
    warn_slowpath_null("net/wireless/wext-sme.c",0x92);
    return 0xffffffea;
  }
  mutex_lock(iVar2 + 0x20);
  if (*(int *)(iVar2 + 0x8c) == 0) {
    iVar3 = *(int *)(iVar2 + 0x138);
  }
  else {
    iVar3 = *(int *)(*(int *)(iVar2 + 0x8c) + 0x48);
  }
  mutex_unlock(iVar2 + 0x20);
  if (iVar3 == 0) {
    return 0xffffffea;
  }
  uVar1 = *(ushort *)(iVar3 + 4);
  *(undefined2 *)(param_3 + 1) = 6;
  *param_3 = (uint)uVar1;
  return 0;
}



/* FUNCTION cfg80211_mgd_wext_siwessid @ 0002cb64 */

int cfg80211_mgd_wext_siwessid(int param_1,undefined4 param_2,int param_3,void *param_4)

{
  code *pcVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  size_t __n;
  int iVar5;
  
  piVar4 = *(int **)(param_1 + 0x1cc);
  if (*piVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2cc3a);
    (*pcVar1)();
  }
  __n = (size_t)*(ushort *)(param_3 + 4);
  iVar5 = *piVar4 + -0x140;
  if (piVar4[1] != 2) {
    warn_slowpath_null("net/wireless/wext-sme.c",0xb0);
    return -0x16;
  }
  if (*(short *)(param_3 + 6) == 0 || __n == 0) {
    __n = 0;
  }
  else if (*(char *)((int)param_4 + (__n - 1)) == '\0') {
    __n = __n - 1;
  }
  mutex_lock(piVar4 + 8);
  if (piVar4[0x17] != 0) {
    if ((void *)piVar4[0x52] == (void *)0x0) {
      bVar3 = __n == 0;
LAB_0002cc06:
      iVar2 = cfg80211_disconnect(iVar5,param_1,3,bVar3);
    }
    else {
      if (__n == 0) {
        bVar3 = true;
        goto LAB_0002cc06;
      }
      if ((piVar4[0x53] == __n) && (iVar2 = memcmp((void *)piVar4[0x52],param_4,__n), iVar2 == 0)) {
        iVar2 = 0;
        goto LAB_0002cbf4;
      }
      iVar2 = cfg80211_disconnect(iVar5,param_1,3,0);
    }
    if (iVar2 != 0) goto LAB_0002cbf4;
  }
  *(undefined1 *)((int)piVar4 + 0x24a) = 0;
  piVar4[0x52] = (int)(piVar4 + 0x8a);
  memcpy(piVar4 + 0x8a,param_4,__n);
  *(undefined1 *)(piVar4 + 100) = 0;
  piVar4[0x53] = __n;
  *(undefined2 *)((int)piVar4 + 0x192) = 0x8e88;
  iVar2 = cfg80211_mgd_wext_connect(iVar5,piVar4);
LAB_0002cbf4:
  mutex_unlock(piVar4 + 8);
  return iVar2;
}



/* FUNCTION cfg80211_mgd_wext_giwessid @ 0002cc50 */

undefined4 cfg80211_mgd_wext_giwessid(int param_1,undefined4 param_2,int param_3,void *param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x1cc);
  if (*(int *)(iVar5 + 4) != 2) {
    warn_slowpath_null("net/wireless/wext-sme.c",0xe6);
    return 0xffffffea;
  }
  uVar4 = 0;
  *(undefined2 *)(param_3 + 6) = 0;
  mutex_lock(iVar5 + 0x20);
  if (*(int *)(iVar5 + 0x8c) == 0) {
    uVar4 = 0;
    if ((*(int *)(iVar5 + 0x148) != 0) && (uVar4 = 0, *(int *)(iVar5 + 0x14c) != 0)) {
      *(undefined2 *)(param_3 + 6) = 1;
      uVar3 = *(uint *)(iVar5 + 0x14c);
      *(short *)(param_3 + 4) = (short)uVar3;
      memcpy(param_4,*(void **)(iVar5 + 0x148),uVar3 & 0xffff);
      uVar4 = 0;
    }
  }
  else {
    iVar2 = ieee80211_bss_get_ie(*(int *)(iVar5 + 0x8c) + 0x48,0);
    if (iVar2 == 0) {
      uVar4 = 0;
    }
    else {
      *(undefined2 *)(param_3 + 6) = 1;
      bVar1 = *(byte *)(iVar2 + 1);
      *(ushort *)(param_3 + 4) = (ushort)bVar1;
      if (bVar1 < 0x21) {
        memcpy(param_4,(void *)(iVar2 + 2),(uint)bVar1);
      }
      else {
        uVar4 = 0xffffffea;
      }
    }
  }
  mutex_unlock(iVar5 + 0x20);
  return uVar4;
}



/* FUNCTION cfg80211_mgd_wext_siwap @ 0002ccf4 */

int cfg80211_mgd_wext_siwap(int param_1,undefined4 param_2,short *param_3,undefined4 param_4)

{
  code *pcVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  
  piVar5 = *(int **)(param_1 + 0x1cc);
  if (*piVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2cdd6);
    (*pcVar1)();
  }
  iVar6 = *piVar5 + -0x140;
  if (piVar5[1] != 2) {
    warn_slowpath_null("net/wireless/wext-sme.c",0x10f,param_3,piVar5[1],param_4);
    return -0x16;
  }
  if (*param_3 != 1) {
    return -0x16;
  }
  if ((*(int *)(param_3 + 1) == 0 && param_3[3] == 0) ||
     ((ushort)(param_3[3] & param_3[1] & param_3[2]) == 0xffff)) {
    mutex_lock(piVar5 + 8);
    if (piVar5[0x17] != 0) {
LAB_0002cd2e:
      iVar3 = 0;
      if ((piVar5[0x50] == 0) || (iVar3 = cfg80211_disconnect(iVar6,param_1,3,0), iVar3 != 0))
      goto LAB_0002cd54;
    }
LAB_0002cd44:
    piVar5[0x50] = 0;
  }
  else {
    piVar7 = (int *)(param_3 + 1);
    mutex_lock(piVar5 + 8);
    if (piVar5[0x17] == 0) {
      if (piVar7 == (int *)0x0) goto LAB_0002cd44;
    }
    else {
      if (piVar7 == (int *)0x0) goto LAB_0002cd2e;
      piVar4 = (int *)piVar5[0x50];
      if (((piVar4 != (int *)0x0) &&
          (iVar3 = 0, *(int *)(param_3 + 1) == *piVar4 && param_3[3] == (short)piVar4[1])) ||
         (iVar3 = cfg80211_disconnect(iVar6,param_1,3,0), iVar3 != 0)) goto LAB_0002cd54;
    }
    piVar5[0x87] = *piVar7;
    sVar2 = param_3[3];
    piVar5[0x50] = (int)(piVar5 + 0x87);
    *(short *)(piVar5 + 0x88) = sVar2;
  }
  iVar3 = cfg80211_mgd_wext_connect(iVar6,piVar5);
LAB_0002cd54:
  mutex_unlock(piVar5 + 8);
  return iVar3;
}



/* FUNCTION cfg80211_mgd_wext_giwap @ 0002cdf4 */

undefined4 cfg80211_mgd_wext_giwap(int param_1,undefined4 param_2,undefined2 *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1cc);
  if (*(int *)(iVar2 + 4) != 2) {
    warn_slowpath_null("net/wireless/wext-sme.c",0x13f);
    return 0xffffffea;
  }
  *param_3 = 1;
  mutex_lock(iVar2 + 0x20);
  iVar1 = *(int *)(iVar2 + 0x8c);
  if (iVar1 == 0) {
    __memzero(param_3 + 1,6);
  }
  else {
    *(undefined4 *)(param_3 + 1) = *(undefined4 *)(iVar1 + 0x68);
    param_3[3] = *(undefined2 *)(iVar1 + 0x6c);
  }
  mutex_unlock(iVar2 + 0x20);
  return 0;
}



/* FUNCTION cfg80211_wext_siwgenie @ 0002ce4c */

undefined4 cfg80211_wext_siwgenie(int param_1,undefined4 param_2,int param_3,void *param_4)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint __n;
  int iVar5;
  
  piVar3 = *(int **)(param_1 + 0x1cc);
  iVar5 = *piVar3;
  if (iVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2ceea);
    (*pcVar1)();
  }
  __n = (uint)*(ushort *)(param_3 + 4);
  if (piVar3[1] != 2) {
    return 0xffffffa1;
  }
  if (__n == 0) {
    mutex_lock(piVar3 + 8);
    iVar2 = 0;
    if (piVar3[0x86] == 0) {
      uVar4 = 0;
      goto LAB_0002ceb4;
    }
  }
  else {
    mutex_lock(piVar3 + 8);
    if ((__n == piVar3[0x86]) && (iVar2 = memcmp((void *)piVar3[0x85],param_4,__n), iVar2 == 0)) {
      uVar4 = 0;
      goto LAB_0002ceb4;
    }
    iVar2 = kmemdup(param_4,__n,0x24000c0);
    uVar4 = 0xfffffff4;
    if (iVar2 == 0) goto LAB_0002ceb4;
  }
  kfree(piVar3[0x85]);
  piVar3[0x85] = iVar2;
  piVar3[0x86] = __n;
  uVar4 = 0;
  if (piVar3[0x17] != 0) {
    uVar4 = cfg80211_disconnect(iVar5 + -0x140,param_1,3,0);
  }
LAB_0002ceb4:
  mutex_unlock(piVar3 + 8);
  return uVar4;
}



/* FUNCTION cfg80211_wext_siwmlme @ 0002cef4 */

undefined4 cfg80211_wext_siwmlme(int param_1,undefined4 param_2,undefined4 param_3,ushort *param_4)

{
  code *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar2 = *(int **)(param_1 + 0x1cc);
  if (piVar2 == (int *)0x0) {
    uVar3 = 0xffffffa1;
  }
  else {
    iVar4 = *piVar2;
    if (iVar4 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0x2cf48);
      (*pcVar1)();
    }
    if ((piVar2[1] == 2) && (param_4[2] == 1)) {
      mutex_lock(piVar2 + 8);
      if (*param_4 < 2) {
        uVar3 = cfg80211_disconnect(iVar4 + -0x140,param_1,param_4[1],1);
      }
      else {
        uVar3 = 0xffffffa1;
      }
      mutex_unlock(piVar2 + 8);
    }
    else {
      uVar3 = 0xffffffea;
    }
  }
  return uVar3;
}



/* FUNCTION cfg80211_pernet_exit @ 0002cf58 */

void cfg80211_pernet_exit(void)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar2;
  undefined4 extraout_r2_01;
  undefined4 in_r3;
  undefined4 *puVar3;
  
  rtnl_lock();
  puVar3 = cfg80211_rdev_list;
  uVar2 = extraout_r2;
  if ((undefined4 **)cfg80211_rdev_list != &cfg80211_rdev_list) {
    do {
      iVar1 = cfg80211_switch_netns(puVar3 + -1,&init_net,uVar2,puVar3,in_r3);
      uVar2 = extraout_r2_00;
      if (iVar1 != 0) {
        warn_slowpath_null("net/wireless/core.c",0x4f3);
        uVar2 = extraout_r2_01;
      }
      puVar3 = (undefined4 *)*puVar3;
    } while ((undefined4 **)puVar3 != &cfg80211_rdev_list);
  }
  rtnl_unlock();
  return;
}



/* FUNCTION init_module @ 0002cfa4 */

int init_module(void)

{
  int iVar1;
  
  iVar1 = register_pernet_device(&DAT_00035208);
  if (iVar1 == 0) {
    iVar1 = wiphy_sysfs_init();
    if (iVar1 == 0) {
      iVar1 = register_netdevice_notifier(&DAT_00035224);
      if (iVar1 == 0) {
        iVar1 = nl80211_init();
        if (iVar1 == 0) {
          DAT_00038900 = debugfs_create_dir("ieee80211",0);
          iVar1 = regulatory_init();
          if (iVar1 == 0) {
            cfg80211_wq = __alloc_workqueue_key("cfg80211",0xa000a,1,0,0);
            if (cfg80211_wq != 0) {
              return 0;
            }
            regulatory_exit();
            iVar1 = -0xc;
          }
          debugfs_remove(DAT_00038900);
          nl80211_exit();
        }
        unregister_netdevice_notifier(&DAT_00035224);
      }
      wiphy_sysfs_exit();
    }
    unregister_pernet_device(&DAT_00035208);
  }
  return iVar1;
}



/* FUNCTION regulatory_init @ 0002d038 */

uint regulatory_init(void)

{
  uint uVar1;
  int iVar2;
  undefined4 local_40;
  undefined1 auStack_3c [4];
  char *local_38;
  
  memset(auStack_3c,0,0x2c);
  local_38 = "regulatory";
  local_40 = 0;
  uVar1 = platform_device_register_full(&local_40);
  DAT_00038920 = uVar1;
  if (uVar1 < 0xfffff001) {
    if ((reg_regdb_size == 0) && (_LANCHOR3 == '\0')) {
      _LANCHOR3 = '\x01';
      warn_slowpath_fmt("net/wireless/reg.c",0x204,"db.txt is empty, you should update it...");
    }
    cfg80211_regdomain = DAT_00035310;
    DAT_0003891c = 0x3739;
    iVar2 = regulatory_hint_core(DAT_00035310 + 0xc);
    if (iVar2 != 0) {
      if (iVar2 == -0xc) {
        platform_device_unregister(DAT_00038920);
        return 0xfffffff4;
      }
      printk(&_LC8);
    }
    if (((DAT_0003535c == (char *)0x0) || (*DAT_0003535c != '0')) || (DAT_0003535c[1] != '0')) {
      uVar1 = 0;
      regulatory_hint_user(DAT_0003535c,0);
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}



/* FUNCTION cleanup_module @ 0002d0fe */

void cleanup_module(void)

{
  debugfs_remove(DAT_00038900);
  nl80211_exit();
  unregister_netdevice_notifier(&DAT_00035224);
  wiphy_sysfs_exit();
  regulatory_exit();
  unregister_pernet_device(&DAT_00035208);
  destroy_workqueue(cfg80211_wq);
  return;
}



/* FUNCTION __sock_create @ 0003a000 */

/* WARNING: Control flow encountered bad instruction data */

void __sock_create(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rtnl_unlock @ 0003a004 */

/* WARNING: Control flow encountered bad instruction data */

void rtnl_unlock(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION skb_copy_bits @ 0003a008 */

/* WARNING: Control flow encountered bad instruction data */

void skb_copy_bits(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION skb_put @ 0003a00c */

/* WARNING: Control flow encountered bad instruction data */

void skb_put(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __msecs_to_jiffies @ 0003a010 */

/* WARNING: Control flow encountered bad instruction data */

void __msecs_to_jiffies(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __sw_hweight16 @ 0003a014 */

/* WARNING: Control flow encountered bad instruction data */

void __sw_hweight16(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rtnl_is_locked @ 0003a018 */

/* WARNING: Control flow encountered bad instruction data */

void rtnl_is_locked(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dev_set_name @ 0003a01c */

/* WARNING: Control flow encountered bad instruction data */

void dev_set_name(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION consume_skb @ 0003a020 */

/* WARNING: Control flow encountered bad instruction data */

void consume_skb(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION snprintf @ 0003a024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION queue_work_on @ 0003a028 */

/* WARNING: Control flow encountered bad instruction data */

void queue_work_on(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nla_put_64bit @ 0003a030 */

/* WARNING: Control flow encountered bad instruction data */

void nla_put_64bit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION finish_wait @ 0003a034 */

/* WARNING: Control flow encountered bad instruction data */

void finish_wait(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kzfree @ 0003a038 */

/* WARNING: Control flow encountered bad instruction data */

void kzfree(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __sw_hweight32 @ 0003a03c */

/* WARNING: Control flow encountered bad instruction data */

void __sw_hweight32(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION scnprintf @ 0003a040 */

/* WARNING: Control flow encountered bad instruction data */

void scnprintf(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION device_initialize @ 0003a044 */

/* WARNING: Control flow encountered bad instruction data */

void device_initialize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION skb_add_rx_frag @ 0003a048 */

/* WARNING: Control flow encountered bad instruction data */

void skb_add_rx_frag(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION genlmsg_put @ 0003a04c */

/* WARNING: Control flow encountered bad instruction data */

void genlmsg_put(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION call_rcu_sched @ 0003a050 */

/* WARNING: Control flow encountered bad instruction data */

void call_rcu_sched(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 0003a054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kfree @ 0003a058 */

/* WARNING: Control flow encountered bad instruction data */

void kfree(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION warn_slowpath_fmt @ 0003a05c */

/* WARNING: Control flow encountered bad instruction data */

void warn_slowpath_fmt(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION prepare_to_wait_event @ 0003a060 */

/* WARNING: Control flow encountered bad instruction data */

void prepare_to_wait_event(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION genlmsg_multicast_allns @ 0003a064 */

/* WARNING: Control flow encountered bad instruction data */

void genlmsg_multicast_allns(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __wake_up @ 0003a068 */

/* WARNING: Control flow encountered bad instruction data */

void __wake_up(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rb_insert_color @ 0003a06c */

/* WARNING: Control flow encountered bad instruction data */

void rb_insert_color(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION netdev_err @ 0003a070 */

/* WARNING: Control flow encountered bad instruction data */

void netdev_err(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION device_rename @ 0003a074 */

/* WARNING: Control flow encountered bad instruction data */

void device_rename(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pskb_expand_head @ 0003a078 */

/* WARNING: Control flow encountered bad instruction data */

void pskb_expand_head(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION eth_type_trans @ 0003a07c */

/* WARNING: Control flow encountered bad instruction data */

void eth_type_trans(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION wireless_nlevent_flush @ 0003a080 */

/* WARNING: Control flow encountered bad instruction data */

void wireless_nlevent_flush(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dump_stack @ 0003a084 */

/* WARNING: Control flow encountered bad instruction data */

void dump_stack(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kfree_skb @ 0003a088 */

/* WARNING: Control flow encountered bad instruction data */

void kfree_skb(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION schedule @ 0003a08c */

/* WARNING: Control flow encountered bad instruction data */

void schedule(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nla_parse @ 0003a090 */

/* WARNING: Control flow encountered bad instruction data */

void nla_parse(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION queue_delayed_work_on @ 0003a094 */

/* WARNING: Control flow encountered bad instruction data */

void queue_delayed_work_on(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION put_device @ 0003a098 */

/* WARNING: Control flow encountered bad instruction data */

void put_device(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION netlink_broadcast @ 0003a09c */

/* WARNING: Control flow encountered bad instruction data */

void netlink_broadcast(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __alloc_skb @ 0003a0a4 */

/* WARNING: Control flow encountered bad instruction data */

void __alloc_skb(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kmem_cache_alloc @ 0003a0a8 */

/* WARNING: Control flow encountered bad instruction data */

void kmem_cache_alloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sysfs_create_link @ 0003a0ac */

/* WARNING: Control flow encountered bad instruction data */

void sysfs_create_link(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION inet_csk_get_port @ 0003a0b0 */

/* WARNING: Control flow encountered bad instruction data */

void inet_csk_get_port(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kobject_uevent_env @ 0003a0b4 */

/* WARNING: Control flow encountered bad instruction data */

void kobject_uevent_env(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION init_wait_entry @ 0003a0b8 */

/* WARNING: Control flow encountered bad instruction data */

void init_wait_entry(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_idiv @ 0003a0bc */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_idiv(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __dev_get_by_index @ 0003a0c0 */

/* WARNING: Control flow encountered bad instruction data */

void __dev_get_by_index(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __class_register @ 0003a0c4 */

/* WARNING: Control flow encountered bad instruction data */

void __class_register(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION skb_pull @ 0003a0cc */

/* WARNING: Control flow encountered bad instruction data */

void skb_pull(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION device_add @ 0003a0d0 */

/* WARNING: Control flow encountered bad instruction data */

void device_add(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sysfs_remove_link @ 0003a0d4 */

/* WARNING: Control flow encountered bad instruction data */

void sysfs_remove_link(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __sw_hweight8 @ 0003a0d8 */

/* WARNING: Control flow encountered bad instruction data */

void __sw_hweight8(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION platform_device_unregister @ 0003a0e0 */

/* WARNING: Control flow encountered bad instruction data */

void platform_device_unregister(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION netlink_unicast @ 0003a0e4 */

/* WARNING: Control flow encountered bad instruction data */

void netlink_unicast(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION synchronize_sched @ 0003a0e8 */

/* WARNING: Control flow encountered bad instruction data */

void synchronize_sched(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dev_get_by_index @ 0003a0ec */

/* WARNING: Control flow encountered bad instruction data */

void dev_get_by_index(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dev_close @ 0003a0f0 */

/* WARNING: Control flow encountered bad instruction data */

void dev_close(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION destroy_workqueue @ 0003a0f4 */

/* WARNING: Control flow encountered bad instruction data */

void destroy_workqueue(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mutex_lock @ 0003a0f8 */

/* WARNING: Control flow encountered bad instruction data */

void mutex_lock(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION skb_push @ 0003a0fc */

/* WARNING: Control flow encountered bad instruction data */

void skb_push(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION warn_slowpath_null @ 0003a100 */

/* WARNING: Control flow encountered bad instruction data */

void warn_slowpath_null(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlcpy @ 0003a104 */

/* WARNING: Control flow encountered bad instruction data */

void strlcpy(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION debugfs_remove @ 0003a108 */

/* WARNING: Control flow encountered bad instruction data */

void debugfs_remove(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION wireless_send_event @ 0003a10c */

/* WARNING: Control flow encountered bad instruction data */

void wireless_send_event(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nla_put @ 0003a110 */

/* WARNING: Control flow encountered bad instruction data */

void nla_put(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rb_erase @ 0003a114 */

/* WARNING: Control flow encountered bad instruction data */

void rb_erase(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mod_delayed_work_on @ 0003a118 */

/* WARNING: Control flow encountered bad instruction data */

void mod_delayed_work_on(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION class_unregister @ 0003a11c */

/* WARNING: Control flow encountered bad instruction data */

void class_unregister(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION unregister_pernet_device @ 0003a120 */

/* WARNING: Control flow encountered bad instruction data */

void unregister_pernet_device(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcmp @ 0003a124 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __local_bh_enable_ip @ 0003a128 */

/* WARNING: Control flow encountered bad instruction data */

void __local_bh_enable_ip(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sscanf @ 0003a12c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sscanf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printk @ 0003a130 */

/* WARNING: Control flow encountered bad instruction data */

void printk(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __mutex_init @ 0003a134 */

/* WARNING: Control flow encountered bad instruction data */

void __mutex_init(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION jiffies_to_msecs @ 0003a138 */

/* WARNING: Control flow encountered bad instruction data */

void jiffies_to_msecs(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION device_del @ 0003a140 */

/* WARNING: Control flow encountered bad instruction data */

void device_del(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION cancel_delayed_work @ 0003a144 */

/* WARNING: Control flow encountered bad instruction data */

void cancel_delayed_work(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION netif_rx_ni @ 0003a148 */

/* WARNING: Control flow encountered bad instruction data */

void netif_rx_ni(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 0003a14c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __memzero @ 0003a150 */

/* WARNING: Control flow encountered bad instruction data */

void __memzero(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nla_memcpy @ 0003a158 */

/* WARNING: Control flow encountered bad instruction data */

void nla_memcpy(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __init_waitqueue_head @ 0003a15c */

/* WARNING: Control flow encountered bad instruction data */

void __init_waitqueue_head(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __pskb_pull_tail @ 0003a160 */

/* WARNING: Control flow encountered bad instruction data */

void __pskb_pull_tail(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __netdev_alloc_skb @ 0003a164 */

/* WARNING: Control flow encountered bad instruction data */

void __netdev_alloc_skb(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 0003a168 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION skb_trim @ 0003a16c */

/* WARNING: Control flow encountered bad instruction data */

void skb_trim(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION unregister_netdevice_notifier @ 0003a170 */

/* WARNING: Control flow encountered bad instruction data */

void unregister_netdevice_notifier(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION debugfs_remove_recursive @ 0003a178 */

/* WARNING: Control flow encountered bad instruction data */

void debugfs_remove_recursive(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sprintf @ 0003a17c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION get_net_ns_by_pid @ 0003a180 */

/* WARNING: Control flow encountered bad instruction data */

void get_net_ns_by_pid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION debugfs_rename @ 0003a184 */

/* WARNING: Control flow encountered bad instruction data */

void debugfs_rename(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION platform_device_register_full @ 0003a188 */

/* WARNING: Control flow encountered bad instruction data */

void platform_device_register_full(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __genl_register_family @ 0003a18c */

/* WARNING: Control flow encountered bad instruction data */

void __genl_register_family(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mutex_unlock @ 0003a190 */

/* WARNING: Control flow encountered bad instruction data */

void mutex_unlock(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION cancel_delayed_work_sync @ 0003a194 */

/* WARNING: Control flow encountered bad instruction data */

void cancel_delayed_work_sync(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION init_timer_key @ 0003a198 */

/* WARNING: Control flow encountered bad instruction data */

void init_timer_key(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION netlink_unregister_notifier @ 0003a1a0 */

/* WARNING: Control flow encountered bad instruction data */

void netlink_unregister_notifier(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kmemdup @ 0003a1a8 */

/* WARNING: Control flow encountered bad instruction data */

void kmemdup(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION cancel_work_sync @ 0003a1ac */

/* WARNING: Control flow encountered bad instruction data */

void cancel_work_sync(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION register_netdevice_notifier @ 0003a1b0 */

/* WARNING: Control flow encountered bad instruction data */

void register_netdevice_notifier(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_uidivmod @ 0003a1b8 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_uidivmod(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sock_release @ 0003a1bc */

/* WARNING: Control flow encountered bad instruction data */

void sock_release(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dev_change_net_namespace @ 0003a1c0 */

/* WARNING: Control flow encountered bad instruction data */

void dev_change_net_namespace(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rtnl_lock @ 0003a1c4 */

/* WARNING: Control flow encountered bad instruction data */

void rtnl_lock(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION netlink_register_notifier @ 0003a1c8 */

/* WARNING: Control flow encountered bad instruction data */

void netlink_register_notifier(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION genl_unregister_family @ 0003a1cc */

/* WARNING: Control flow encountered bad instruction data */

void genl_unregister_family(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __alloc_workqueue_key @ 0003a1d0 */

/* WARNING: Control flow encountered bad instruction data */

void __alloc_workqueue_key(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 0003a1d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION debugfs_create_dir @ 0003a1e4 */

/* WARNING: Control flow encountered bad instruction data */

void debugfs_create_dir(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION register_pernet_device @ 0003a1ec */

/* WARNING: Control flow encountered bad instruction data */

void register_pernet_device(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION get_net_ns_by_fd @ 0003a1f0 */

/* WARNING: Control flow encountered bad instruction data */

void get_net_ns_by_fd(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __kmalloc @ 0003a1f4 */

/* WARNING: Control flow encountered bad instruction data */

void __kmalloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION flush_work @ 0003a200 */

/* WARNING: Control flow encountered bad instruction data */

void flush_work(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


