// 功能：为packet发送选择发送队列：读取skb记录的队列映射，异常时限速告警。
// 名称：packet_pick_tx_queue
// 地址：0xc06c1280
// 组件：Linux
// 反编译器：Ghidra 12.2

void packet_pick_tx_queue(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;

  pcVar3 = *(code **)(*(int *)(param_1 + 0x130) + 0x18);
  if (pcVar3 == (code *)0x0) {
LAB_c06c12b0:
    *(undefined2 *)(param_2 + 0x60) = 0;
    return;
  }
  uVar1 = (*pcVar3)(param_1,param_2,0,0xc06c0341);
  uVar4 = uVar1;
  if (*(uint *)(param_1 + 0x230) <= uVar1) {
    iVar2 = net_ratelimit();
    if (iVar2 == 0) goto LAB_c06c12b0;
    uVar4 = 0;
    printk(&DAT_c07843e4,param_1,uVar1,*(undefined4 *)(param_1 + 0x230));
  }
  *(short *)(param_2 + 0x60) = (short)uVar4;
  return;
}
