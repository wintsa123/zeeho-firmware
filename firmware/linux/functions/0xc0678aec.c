// 功能：把新 in_ifaddr 插入设备地址表：按前缀长/scope 定位链表位置，拒绝同地址同标签的重复项（EEXIST）和同地址不同 scope 的冲突项（EADDRINUSE），加入哈希桶并触发地址确认工作、发送 RTM_NEWADDR 通知与 notifier。
// 名称：__inet_insert_ifa
// 地址：0xc0678aec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __inet_insert_ifa(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;

  iVar4 = param_1[3];
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/ipv4/devinet.c",0x1c3);
    dump_stack();
  }
  iVar1 = param_1[6];
  if (iVar1 == 0) {
    call_rcu_sched(param_1 + 4,0xc0677bc1);
    return 0;
  }
  piVar6 = (int *)(iVar4 + 0xc);
  uVar2 = param_1[0xb] & 0xfffff6a0;
  param_1[0xb] = uVar2;
  iVar4 = *(int *)(iVar4 + 0xc);
  if (iVar4 != 0) {
    while( true ) {
      if ((-1 < *(int *)(iVar4 + 0x2c) << 0x1f) &&
         (*(byte *)(param_1 + 10) <= *(byte *)(iVar4 + 0x28))) {
        piVar6 = (int *)(iVar4 + 8);
      }
      if ((*(uint *)(iVar4 + 0x20) == param_1[8]) &&
         (((*(uint *)(iVar4 + 0x1c) ^ param_1[7]) & param_1[8]) == 0)) {
        uVar2 = uVar2 | 1;
        if (iVar1 == *(int *)(iVar4 + 0x18)) {
          call_rcu_sched(param_1 + 4,0xc0677bc1,*(int *)(iVar4 + 0x18),iVar4,param_4);
          return 0xffffffef;
        }
        if (*(char *)(iVar4 + 0x28) != (char)param_1[10]) {
          call_rcu_sched(param_1 + 4,0xc0677bc1,(char)param_1[10],iVar4,param_4);
          return 0xffffffea;
        }
        param_1[0xb] = uVar2;
        iVar5 = *(int *)(iVar4 + 8);
      }
      else {
        iVar5 = *(int *)(iVar4 + 8);
      }
      if (iVar5 == 0) break;
      iVar4 = iVar5;
    }
    piVar3 = (int *)(iVar4 + 8);
    if ((int)(uVar2 << 0x1f) < 0) goto LAB_c0678b7c;
  }
  piVar3 = piVar6;
  prandom_seed(iVar1);
LAB_c0678b7c:
  param_1[2] = *piVar3;
  *piVar3 = (int)param_1;
  uVar2 = (uint)(param_1[6] * 0x61c88647) >> 0x18;
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/ipv4/devinet.c",0x7e);
    dump_stack();
  }
  iVar1 = *(int *)(&DAT_c084d650 + uVar2 * 4);
  *param_1 = iVar1;
  param_1[1] = (int)(&DAT_c084d650 + uVar2 * 4);
  *(int **)(&DAT_c084d650 + uVar2 * 4) = param_1;
  if (iVar1 != 0) {
    *(int **)(iVar1 + 4) = param_1;
  }
  cancel_delayed_work(&DAT_c083069c);
  queue_delayed_work_on(1,DAT_c0800850,&DAT_c083069c,0);
  rtmsg_ifa(0x14,param_1,param_2,param_3);
  blocking_notifier_call_chain(&DAT_c083068c,1,param_1);
  return 0;
}
