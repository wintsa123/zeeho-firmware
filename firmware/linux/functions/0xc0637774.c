// 功能：BPF 辅助函数 bpf_l4_csum_replace：校验 offset 与 flags，确保目标可写，按 IPv4/IPv6 伪首部模式调用 inet_proto_csum_replace4/by_diff 更新 TCP/UDP 校验和，返回 0 或错误。
// 名称：bpf_l4_csum_replace
// 地址：0xc0637774
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8
bpf_l4_csum_replace(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5,
                   int param_6,uint param_7,undefined4 param_8,uint param_9,int param_10)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  uVar4 = param_9 & 0xffffffc0;
  if (uVar4 == 0 && param_10 == 0) {
    if ((0xffff < param_3) || ((int)(param_3 << 0x1f) < 0)) {
      return 0xfffffffffffffff2;
    }
    iVar1 = skb_ensure_writable(param_1,param_3 + 2);
    iVar5 = *(int *)(param_1 + 0xa8);
    *(int *)(param_1 + 0x34) = (*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58)) + iVar5;
    if (iVar1 != 0) {
      return 0xfffffffffffffff2;
    }
    iVar1 = iVar5 + param_3;
    if (((param_9 & 0x20) != 0) && (*(short *)(iVar5 + param_3) == 0)) goto LAB_c06377f0;
    uVar2 = param_9 & 0xf;
    uVar3 = (param_9 & 0x1f) >> 4;
    if (uVar2 == 2) {
      inet_proto_csum_replace4(iVar1,param_1,param_5 & 0xffff,param_7 & 0xffff,uVar3);
    }
    else if (uVar2 == 4) {
      inet_proto_csum_replace4(iVar1,param_1,param_5,param_7,uVar3);
    }
    else {
      if ((uVar2 != 0) || (param_6 != 0 || param_5 != 0)) goto LAB_c06377e8;
      inet_proto_csum_replace_by_diff(iVar1,param_1);
    }
    if (((param_9 & 0x20) != 0) && (*(short *)(iVar5 + param_3) == 0)) {
      *(undefined2 *)(iVar5 + param_3) = 0xffff;
    }
  }
  else {
LAB_c06377e8:
    uVar4 = 0xffffffea;
    param_10 = -1;
  }
LAB_c06377f0:
  return CONCAT44(param_10,uVar4);
}
