// 功能：BPF 辅助函数 bpf_skb_change_type：校验新旧 pkt_type 均小于 PACKET_LOOPBACK，再更新 skb 的 pkt_type 低 3 位，否则返回 -EINVAL。
// 名称：bpf_skb_change_type
// 地址：0xc0638af4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 bpf_skb_change_type(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = param_3;
  if (param_3 < 4) {
    uVar1 = *(byte *)(param_1 + 100) & 7;
  }
  if (uVar1 < 4) {
    *(byte *)(param_1 + 100) = *(byte *)(param_1 + 100) & 0xf8 | (byte)param_3 & 7;
    uVar2 = 0;
    uVar3 = 0;
  }
  else {
    uVar2 = 0xffffffea;
    uVar3 = 0xffffffff;
  }
  return CONCAT44(uVar3,uVar2);
}
