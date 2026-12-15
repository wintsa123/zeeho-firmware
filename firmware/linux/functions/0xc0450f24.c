// 功能：执行 PI futex 加锁：准备超时 sleeper，循环获取 futex_key、尝试原子加锁，失败则把等待项插入优先级等待队列并睡眠，醒来后修复 owner 并返回错误码。
// 名称：futex_lock_pi
// 地址：0xc0450f24
// 组件：Linux
// 反编译器：Ghidra 12.2

uint futex_lock_pi(undefined4 param_1,uint param_2,undefined4 *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  uint uStack_a4;
  uint uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_60;
  undefined4 ****ppppuStack_5c;
  undefined4 ****ppppuStack_58;
  undefined4 ****ppppuStack_54;
  undefined4 ****ppppuStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined1 auStack_44 [12];
  int aiStack_38 [3];
  undefined4 uStack_2c;

  mmioset(&iStack_60,0,0x34);
  uStack_2c = 0xffffffff;
  if ((*(int *)(*(int *)(((uint)&uStack_b0 & 0xffffe000) + 0xc) + 0x430) == 0) &&
     (iVar2 = refill_pi_state_cache_part_0(), iVar2 != 0)) {
    uVar1 = 0xfffffff4;
  }
  else {
    puVar4 = (undefined1 *)0x0;
    if (param_3 != (undefined4 *)0x0) {
      hrtimer_init(auStack_98,0);
      hrtimer_init_sleeper(auStack_98,*(undefined4 *)(((uint)&uStack_b0 & 0xffffe000) + 0xc));
      uStack_88 = *param_3;
      uStack_84 = param_3[1];
      puVar4 = auStack_98;
      uStack_80 = uStack_88;
      uStack_7c = uStack_84;
    }
    uStack_a4 = param_2 & 1;
    uStack_a0 = (uint)&uStack_b0 & 0xffffe000;
LAB_c0450fa0:
    uVar1 = get_futex_key(param_1,uStack_a4,auStack_44,1);
    uVar3 = uStack_a0;
    if (uVar1 == 0) {
      uStack_9c = 0;
      do {
        iVar2 = hash_futex(auStack_44);
        uStack_ac = uStack_9c;
        uStack_b0 = *(undefined4 *)(uVar3 + 0xc);
        iStack_48 = iVar2 + 4;
        uVar1 = futex_lock_pi_atomic(param_1,iVar2,auStack_44,aiStack_38);
        if (uVar1 == 0) {
          ppppuStack_5c = &ppppuStack_5c;
          ppppuStack_54 = &ppppuStack_54;
          iStack_60 = *(int *)(*(int *)(((uint)&uStack_b0 & 0xffffe000) + 0xc) + 0x20);
          if (99 < iStack_60) {
            iStack_60 = 100;
          }
          ppppuStack_58 = ppppuStack_5c;
          ppppuStack_50 = ppppuStack_54;
          plist_add(&iStack_60,iVar2 + 4);
          uStack_4c = *(undefined4 *)(((uint)&uStack_b0 & 0xffffe000) + 0xc);
          if (aiStack_38[0] == 0) {
            warn_slowpath_null("kernel/futex.c",0xa36);
            if (param_4 != 0) goto LAB_c045101a;
LAB_c0451076:
            uVar1 = rt_mutex_timed_futex_lock(aiStack_38[0] + 8,puVar4);
            param_4 = (uint)(uVar1 == 0);
          }
          else {
            if (param_4 == 0) goto LAB_c0451076;
LAB_c045101a:
            iVar2 = rt_mutex_trylock(aiStack_38[0] + 8);
            if (iVar2 == 0) {
              param_4 = 0;
              uVar1 = 0xfffffff5;
            }
          }
          uVar3 = fixup_owner(param_1,&iStack_60,param_4);
          if (uVar3 != 0) {
            uVar1 = uVar3 & (int)uVar3 >> 0x1f;
          }
          if ((uVar1 != 0) &&
             (*(uint *)(((uint)&uStack_b0 & 0xffffe000) + 0xc) ==
              (*(uint *)(aiStack_38[0] + 0x10) & 0xfffffffe))) {
            rt_mutex_unlock(aiStack_38[0] + 8);
          }
          unqueue_me_pi(&iStack_60);
LAB_c045105e:
          drop_futex_key_refs(auStack_44);
          goto LAB_c0451064;
        }
        if (uVar1 == 0xfffffff5) {
          drop_futex_key_refs(auStack_44);
          _cond_resched();
          goto LAB_c0450fa0;
        }
        if (uVar1 == 1) {
          uVar1 = 0;
          goto LAB_c045105e;
        }
        if ((uVar1 != 0xfffffff2) || (uVar1 = fault_in_user_writeable(param_1), uVar1 != 0))
        goto LAB_c045105e;
      } while (uStack_a4 == 0);
      drop_futex_key_refs(auStack_44);
      goto LAB_c0450fa0;
    }
LAB_c0451064:
    if (uVar1 == 0xfffffffc) {
      uVar1 = 0xfffffdff;
    }
  }
  return uVar1;
}
