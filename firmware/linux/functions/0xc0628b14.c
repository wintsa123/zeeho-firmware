// 功能：为 skb 选择发送队列：单队列设备直接用 queue 0，否则调用驱动的 ndo_select_queue 或内核默认哈希选队，校验队列号并写入 skb->queue_mapping。
// 名称：netdev_pick_tx
// 地址：0xc0628b14
// 组件：Linux
// 反编译器：Ghidra 12.2

int netdev_pick_tx(int param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;

  if (*(int *)(param_1 + 0x230) == 1) {
    *(undefined2 *)(param_2 + 0x60) = 0;
    return *(int *)(param_1 + 0x228);
  }
  pcVar4 = *(code **)(*(int *)(param_1 + 0x130) + 0x18);
  if (pcVar4 == (code *)0x0) {
    uVar1 = __netdev_pick_tx();
  }
  else {
    uVar1 = (*pcVar4)();
  }
  if ((param_3 == 0) && (*(uint *)(param_1 + 0x230) <= uVar1)) {
    iVar2 = net_ratelimit();
    uVar3 = 0;
    if (iVar2 == 0) {
      uVar1 = uVar3;
    }
    else {
      printk(&DAT_c07843e4,param_1,uVar1,*(undefined4 *)(param_1 + 0x230),param_4);
      uVar1 = uVar3;
    }
  }
  else {
    uVar3 = uVar1 * 0x78;
  }
  *(short *)(param_2 + 0x60) = (short)uVar1;
  return *(int *)(param_1 + 0x228) + uVar3;
}
