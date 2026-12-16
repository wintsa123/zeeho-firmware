// 功能：/proc/net/wireless 的 seq_start：rtnl_lock 后 position=0 返回 SEQ_START_TOKEN(1)，否则从全局 wireless_dev 链表头逐个前进 position-1 次取对应 netdev，链表耗尽返回NULL；锁在 seq_stop 中释放。
// 名称：wireless_dev_seq_start
// 地址：0xc06c885c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * wireless_dev_seq_start(undefined4 param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;

  rtnl_lock();
  uVar5 = *param_2;
  uVar6 = param_2[1];
  if (uVar5 == 0 && uVar6 == 0) {
    puVar2 = (undefined4 *)0x1;
  }
  else {
    puVar2 = DAT_c082e368 + -0xd;
    if ((undefined4 **)DAT_c082e368 == &DAT_c082e368) {
LAB_c06c88b0:
      puVar2 = (undefined4 *)0x0;
    }
    else if (uVar6 != 0 || uVar5 != 1) {
      uVar3 = 2;
      uVar4 = 0;
      do {
        puVar1 = puVar2 + 0xd;
        puVar2 = (undefined4 *)*puVar1 + -0xd;
        if ((undefined4 **)*puVar1 == &DAT_c082e368) goto LAB_c06c88b0;
        bVar9 = 0xfffffffe < uVar3;
        bVar7 = uVar6 != uVar4;
        bVar8 = uVar5 != uVar3;
        uVar3 = uVar3 + 1;
        uVar4 = uVar4 + bVar9;
      } while (bVar7 || bVar8);
    }
  }
  return puVar2;
}
