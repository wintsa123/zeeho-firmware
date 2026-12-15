// 功能：对整个 skb 计算校验和的外层封装，以偏移 0、长度 skb->len 调用 __skb_checksum。
// 名称：skb_checksum
// 地址：0xc061c680
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_checksum(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_18 = 0xc061ae91;
  uStack_14 = 0xc061ae7d;
  __skb_checksum(param_1,param_2,param_3,param_4,&uStack_18);
  return;
}
