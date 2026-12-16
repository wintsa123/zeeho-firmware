// 功能：处理 MSG_ZEROCOPY 发送失败：若 skb 带 SKBTX_DEV_ZEROCOPY 标志，调用 ubuf_info 回调通知 zerocopy 完成并清除标志。
// 名称：skb_tx_error
// 地址：0xc061cc18
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_tx_error(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  code *pcVar3;

  iVar1 = *(int *)(param_1 + 0xa0);
  bVar2 = *(byte *)(iVar1 + 1);
  if ((int)((uint)bVar2 << 0x1c) < 0) {
    pcVar3 = (code *)**(undefined4 **)(iVar1 + 0x24);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(*(undefined4 **)(iVar1 + 0x24),0,iVar1,(uint)bVar2,param_4);
      iVar1 = *(int *)(param_1 + 0xa0);
      bVar2 = *(byte *)(iVar1 + 1);
    }
    *(byte *)(iVar1 + 1) = bVar2 & 0xf7;
  }
  return;
}
