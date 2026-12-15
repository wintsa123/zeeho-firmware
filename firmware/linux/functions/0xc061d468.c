// 功能：对本地生成的 LRO 报文经转发路径时输出限速告警日志。
// 名称：__skb_warn_lro_forwarding
// 地址：0xc061d468
// 组件：Linux
// 反编译器：Ghidra 12.2

void __skb_warn_lro_forwarding(int param_1)

{
  int iVar1;

  iVar1 = net_ratelimit();
  if (iVar1 == 0) {
    return;
  }
  printk(&DAT_c0783c64,*(undefined4 *)(param_1 + 0x14));
  return;
}
