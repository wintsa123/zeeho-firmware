// 功能：释放动作引用并在计数归零时销毁：处理绑定/引用计数递减，计数为 0 时调用动作 ops->cleanup 回调、从哈希链摘除、销毁估算器并 call_rcu_sched 延迟释放；返回 1 表示已销毁、0 表示仍有引用、-1 表示因共享绑定计数为正而拒绝销毁。
// 名称：__tcf_hash_release
// 地址：0xc0641638
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __tcf_hash_release(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_88 [128];

  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_2 == 0) {
    if (param_3 == 0) {
      iVar1 = param_1[10];
    }
    else {
      iVar1 = param_1[10];
      if (0 < iVar1) {
        return 0xffffffff;
      }
    }
  }
  else {
    iVar1 = param_1[10] + -1;
    param_1[10] = iVar1;
  }
  iVar3 = param_1[9] + -1;
  param_1[9] = iVar3;
  if (iVar3 < 1) {
    iVar3 = iVar1;
  }
  if (0 < iVar3) {
    return 0;
  }
  if (*(code **)(*param_1 + 0x2c) != (code *)0x0) {
    (**(code **)(*param_1 + 0x2c))(param_1);
  }
  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  iVar1 = param_1[6];
  piVar2 = (int *)param_1[7];
  *piVar2 = iVar1;
  if (iVar1 != 0) {
    *(int **)(iVar1 + 4) = piVar2;
  }
  param_1[6] = 0x100;
  param_1[7] = 0x200;
  __local_bh_enable_ip(0xc0641698);
  gen_kill_estimator(param_1 + 0x16,param_1 + 0x1e);
  call_rcu_sched(param_1 + 0x22,0xc0640f91);
  return 1;
}
