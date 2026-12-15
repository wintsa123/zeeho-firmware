// 功能：处理 ICMP Echo 请求：基于请求报文构造回显应答，复制标识、序号与负载后调用 icmp_reply 发送，并返回 1 表示已消费报文。
// 名称：icmp_echo
// 地址：0xc0677264
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0677272) */

undefined4 icmp_echo(int param_1)

{
  uint *puVar1;
  int aiStack_74 [3];
  uint uStack_68;
  uint uStack_64;
  undefined4 uStack_54;

  aiStack_74[2] = *(undefined4 *)(param_1 + 0x54);
  puVar1 = (uint *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96));
  uStack_64 = puVar1[1];
  aiStack_74[1] = 0;
  uStack_68 = *puVar1 & 0xffffff00;
  uStack_54 = 8;
  aiStack_74[0] = param_1;
  icmp_reply_constprop_0(aiStack_74,param_1);
  return 1;
}
