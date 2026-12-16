// 功能：刷新无线扩展的 netlink 事件队列：先 rtnl_is_locked 检查，若未持 rtnl 锁则打印告警并 dump_stack；持锁时遍历 per-net 事件队列链表，逐个 skb_dequeue 取出无线事件并用 rtnl_notify 发送到 RTNL 组。
// 名称：wireless_nlevent_flush
// 地址：0xc06c8080
// 组件：Linux
// 反编译器：Ghidra 12.2

void wireless_nlevent_flush(void)

{
  int iVar1;
  undefined4 *extraout_r1;
  undefined4 *puVar2;
  undefined4 *extraout_r1_00;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 uVar5;

  uVar5 = rtnl_is_locked();
  puVar2 = (undefined4 *)((ulonglong)uVar5 >> 0x20);
  if ((int)uVar5 == 0) {
    printk(&DAT_c0783e04,"net/wireless/wext-core.c",0x15e);
    dump_stack();
    puVar2 = extraout_r1_00;
  }
  puVar3 = DAT_c082eba8;
  if ((undefined4 **)DAT_c082eba8 != &DAT_c082eba8) {
    do {
      while (iVar1 = skb_dequeue(puVar3 + 0x1a7,puVar2), iVar1 != 0) {
        rtnl_notify(iVar1,puVar3 + -6,0,1,0,0x24000c0);
        puVar2 = extraout_r1;
      }
      puVar4 = (undefined4 *)*puVar3;
      puVar2 = puVar3 + -6;
      puVar3 = puVar4;
    } while ((undefined4 **)puVar4 != &DAT_c082eba8);
  }
  return;
}
