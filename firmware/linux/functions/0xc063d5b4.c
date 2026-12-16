// 功能：重置 qdisc：调用 qdisc ops->reset 回调，释放 gso_skb（qdisc+0x84）和待重发链表（qdisc+0x48），并把 qlen 与 backlog 清零。
// 名称：qdisc_reset
// 地址：0xc063d5b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void qdisc_reset(int param_1)

{
  code *pcVar1;

  pcVar1 = *(code **)(*(int *)(param_1 + 0x10) + 0x2c);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  kfree_skb(*(undefined4 *)(param_1 + 0x84));
  *(undefined4 *)(param_1 + 0x84) = 0;
  if (*(int *)(param_1 + 0x48) != 0) {
    kfree_skb_list();
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return;
}
