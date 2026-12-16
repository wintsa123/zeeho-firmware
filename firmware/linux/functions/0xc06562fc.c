// 功能：发送应答报文时使用的 getfrag 回调：把用户数据拷入 skb 片并同时计算校验和，返回复制长度或错误。
// 名称：ip_reply_glue_bits
// 地址：0xc06562fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_reply_glue_bits(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                       int param_6)

{
  uint uVar1;

  uVar1 = csum_partial_copy_nocheck(param_1 + param_3,param_2,param_4,0);
  if (param_5 << 0x1f < 0) {
    uVar1 = uVar1 >> 8 | uVar1 << 0x18;
  }
  *(uint *)(param_6 + 0x6c) =
       *(uint *)(param_6 + 0x6c) + uVar1 + (uint)CARRY4(*(uint *)(param_6 + 0x6c),uVar1);
  return;
}
