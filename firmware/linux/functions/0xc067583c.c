// 功能：ARP 发送失败通知：检查 skb 关联 dst 的 ops 回调，存在错误上报函数时调用它，随后释放 skb。
// 名称：arp_error_report
// 地址：0xc067583c
// 组件：Linux
// 反编译器：Ghidra 12.2

void arp_error_report(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;

  uVar1 = *(uint *)(param_2 + 0x48) & 0xfffffffe;
  if (((uVar1 != 0) && (iVar2 = *(int *)(uVar1 + 0x10), iVar2 != 0)) &&
     (pcVar3 = *(code **)(iVar2 + 0x28), pcVar3 != (code *)0x0)) {
    (*pcVar3)(param_2);
  }
  kfree_skb(param_2);
  return;
}
