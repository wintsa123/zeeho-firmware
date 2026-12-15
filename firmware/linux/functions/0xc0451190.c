// 功能：PI requeue 等待：确认等待 futex 与目标 futex 不同，获取目标 key，初始化超时 sleeper，加入等待队列，被重排队后迁移等待项并修复 pi_state。
// 名称：futex_wait_requeue_pi.constprop.0
// 地址：0xc0451190
// 组件：Linux
// 反编译器：Ghidra 12.2

uint futex_wait_requeue_pi_constprop_0
               (int param_1,uint param_2,undefined4 param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int *piStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  undefined4 *******apppppppuStack_c8 [3];
  undefined4 *******apppppppuStack_bc [3];
  undefined4 *puStack_b0;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_60 [24];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 *******pppppppuStack_34;
  int *piStack_30;
  undefined4 uStack_2c;

  iStack_d4 = 0;
  iStack_d0 = 0;
  iStack_cc = 0;
  mmioset(auStack_60,0,0x34);
  uStack_2c = 0xffffffff;
  if (param_1 == param_5) {
    return 0xffffffea;
  }
  if (param_4 == (undefined4 *)0x0) {
    apppppppuStack_bc[0] = apppppppuStack_bc;
    apppppppuStack_c8[0] = apppppppuStack_c8;
    puStack_b0 = param_4;
    uVar2 = get_futex_key(param_5,param_2 & 1,&iStack_d4);
    if (uVar2 != 0) {
      return uVar2;
    }
    piStack_e8 = &iStack_d8;
    piStack_30 = &iStack_d4;
    uStack_2c = 0xffffffff;
    pppppppuStack_34 = apppppppuStack_c8;
    uVar2 = futex_wait_setup(param_1,param_3,param_2,auStack_60);
    puVar6 = (undefined1 *)0x0;
    if (uVar2 != 0) {
      drop_futex_key_refs(&iStack_d4);
      return uVar2;
    }
  }
  else {
    hrtimer_init(auStack_98,((param_2 ^ 2) & 3) >> 1,0);
    hrtimer_init_sleeper(auStack_98,*(undefined4 *)(((uint)&piStack_e8 & 0xffffe000) + 0xc));
    uStack_80 = *param_4;
    uStack_7c = param_4[1];
    iVar1 = *(int *)(((uint)&piStack_e8 & 0xffffe000) + 0xc);
    piStack_e8 = *(int **)(iVar1 + 0x458);
    uStack_e4 = *(undefined4 *)(iVar1 + 0x45c);
    ktime_add_safe(&uStack_e0);
    puStack_b0 = (undefined4 *)0x0;
    apppppppuStack_bc[0] = apppppppuStack_bc;
    uStack_88 = uStack_e0;
    uStack_84 = uStack_dc;
    apppppppuStack_c8[0] = apppppppuStack_c8;
    uVar2 = get_futex_key(param_5,param_2 & 1,&iStack_d4);
    if (uVar2 != 0) {
      puVar6 = auStack_98;
      goto LAB_c04512e0;
    }
    piStack_e8 = &iStack_d8;
    piStack_30 = &iStack_d4;
    uStack_2c = 0xffffffff;
    pppppppuStack_34 = apppppppuStack_c8;
    uVar2 = futex_wait_setup(param_1,param_3,param_2,auStack_60);
    puVar6 = auStack_98;
    if (uVar2 != 0) {
      puVar6 = auStack_98;
      drop_futex_key_refs(&iStack_d4);
      goto LAB_c04512e0;
    }
  }
  if (((iStack_44 == iStack_d4) && (iStack_40 == iStack_d0)) && (iStack_3c == iStack_cc)) {
    uVar2 = 0xffffffea;
  }
  else {
    futex_wait_queue_me(iStack_d8,auStack_60,puVar6);
    if (((iStack_44 == iStack_d4) && (iStack_40 == iStack_d0)) && (iStack_3c == iStack_cc)) {
      if (pppppppuStack_34 == (undefined4 *******)0x0) {
        uVar2 = 0;
        if (iStack_38 != 0) {
          if (*(int *)(iStack_38 + 0x14) != *(int *)(((uint)&piStack_e8 & 0xffffe000) + 0xc)) {
            uVar2 = fixup_pi_state_owner
                              (param_5,auStack_60,
                               *(undefined4 *)(((uint)&piStack_e8 & 0xffffe000) + 0xc));
            if ((uVar2 != 0) &&
               (*(uint *)(((uint)&piStack_e8 & 0xffffe000) + 0xc) ==
                (*(uint *)(iStack_38 + 0x10) & 0xfffffffe))) {
              rt_mutex_unlock(iStack_38 + 8);
            }
            put_pi_state(iStack_38);
            goto LAB_c04513ec;
          }
          uVar2 = 0;
        }
      }
      else {
        iVar1 = iStack_38;
        if (iStack_38 == 0) {
          warn_slowpath_null("kernel/futex.c",0xb97);
          iVar1 = iStack_38;
        }
        iVar5 = iVar1 + 8;
        uVar2 = rt_mutex_wait_proxy_lock(iVar5,puVar6,apppppppuStack_c8);
        if ((uVar2 == 0) ||
           (iVar4 = rt_mutex_cleanup_proxy_lock(iVar5,apppppppuStack_c8), iVar4 == 0)) {
          uVar3 = fixup_owner(param_5,auStack_60,1);
          if (uVar3 == 0) {
            unqueue_me_pi(auStack_60);
            uVar2 = 0;
            goto LAB_c04512ce;
          }
LAB_c04513c8:
          uVar2 = uVar3 & (int)uVar3 >> 0x1f;
          if (-1 < (int)uVar3) {
            uVar2 = 0;
            unqueue_me_pi(auStack_60);
            goto LAB_c04512ce;
          }
        }
        else {
          uVar3 = fixup_owner(param_5,auStack_60,0);
          if (uVar3 != 0) goto LAB_c04513c8;
        }
        if (*(uint *)(((uint)&piStack_e8 & 0xffffe000) + 0xc) ==
            (*(uint *)(iVar1 + 0x10) & 0xfffffffe)) {
          rt_mutex_unlock(iVar5);
        }
        unqueue_me_pi(auStack_60);
LAB_c04513ec:
        if (uVar2 == 0xfffffffc) {
          uVar2 = 0xfffffff5;
        }
      }
    }
    else {
      if ((iStack_48 != 0) && (iStack_48 != iStack_d8 + 4)) {
        warn_slowpath_null("kernel/futex.c",0xaf3);
      }
      plist_del(auStack_60,iStack_d8 + 4);
      if ((puVar6 != (undefined1 *)0x0) && (*(int *)(puVar6 + 0x30) == 0)) {
        uVar2 = 0xffffff92;
        drop_futex_key_refs(&iStack_44);
        drop_futex_key_refs(&iStack_d4);
        goto LAB_c04512e0;
      }
      if (**(int **)(*(int *)(((uint)&piStack_e8 & 0xffffe000) + 0xc) + 4) << 0x1f < 0) {
        uVar2 = 0xfffffdff;
      }
      else {
        uVar2 = 0xfffffff5;
      }
    }
  }
LAB_c04512ce:
  drop_futex_key_refs(&iStack_44);
  drop_futex_key_refs(&iStack_d4);
  if (puVar6 == (undefined1 *)0x0) {
    return uVar2;
  }
LAB_c04512e0:
  hrtimer_cancel(puVar6);
  return uVar2;
}
