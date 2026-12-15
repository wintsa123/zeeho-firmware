// 功能：inet_peer 的 RCU 回收回调：把失效 peer 挂入待回收处理，并通过 delayed work 唤醒 GC 工作线程释放内存。
// 名称：inetpeer_inval_rcu
// 地址：0xc06526f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void inetpeer_inval_rcu(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  puVar1 = DAT_c082ff1c;
  DAT_c082ff1c = param_1;
  *param_1 = &DAT_c082ff18;
  param_1[1] = puVar1;
  *puVar1 = param_1;
  __local_bh_enable_ip(inetpeer_inval_rcu,0x200);
  queue_delayed_work_on(1,0,&DAT_c084d0d8,6000);
  return;
}
