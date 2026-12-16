// 功能：尝试原子获取 PI futex：用户态值为空时 CAS 写入当前 tid；已有 owner 时附加到已有 pi_state 或挂接新 owner，并返回继续等待或失败状态。
// 名称：futex_lock_pi_atomic
// 地址：0xc04505a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
futex_lock_pi_atomic
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uStack_28;
  uint uStack_24;

  uVar2 = __task_pid_nr_ns(param_5,0);
  iVar3 = get_futex_value_locked(&uStack_28,param_1);
  uVar1 = uStack_28;
  if (iVar3 == 0) {
    uVar5 = uStack_28 & 0x3fffffff;
    if (uVar5 == uVar2) {
      return 0xffffffdd;
    }
    iVar3 = futex_top_waiter(param_2,param_3);
    if (iVar3 != 0) {
      uVar4 = attach_to_pi_state(uVar1,*(undefined4 *)(iVar3 + 0x28),param_4);
      return uVar4;
    }
    if (uVar5 == 0) {
      uVar2 = uVar1 & 0x40000000 | uVar2;
      if (param_6 != 0) {
        uVar2 = uVar2 | 0x80000000;
      }
      iVar3 = cmpxchg_futex_value_locked(&uStack_24,param_1,uVar1,uVar2);
      if (iVar3 == 0) {
        if (uVar1 == uStack_24) {
          uVar4 = 1;
        }
        else {
          uVar4 = 0xfffffff5;
        }
        return uVar4;
      }
    }
    else {
      iVar3 = cmpxchg_futex_value_locked(&uStack_24,param_1,uVar1,uVar1 | 0x80000000);
      if (iVar3 == 0) {
        if (uVar1 == uStack_24) {
          uVar4 = attach_to_pi_owner(uStack_28,param_3,param_4);
          return uVar4;
        }
        return 0xfffffff5;
      }
    }
  }
  return 0xfffffff2;
}
