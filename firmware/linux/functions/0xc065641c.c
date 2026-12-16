// 功能：发送前分片包装：若 skb 长度超过 MTU 则调用 ip_do_fragment 分片发送，失败时按情况发送 ICMP 不可达并释放 skb，未超长则直接发给输出函数。
// 名称：ip_fragment.constprop.0
// 地址：0xc065641c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip_fragment_constprop_0(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int aiStack_20 [3];
  uint uStack_14;

  if (((int)((uint)*(ushort *)(*(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x98) + 6) <<
            0x19) < 0) &&
     ((-1 < (int)((uint)*(byte *)(param_3 + 100) << 0x1c) ||
      ((*(ushort *)(param_3 + 0x2e) != 0 && (param_4 < *(ushort *)(param_3 + 0x2e))))))) {
    *(int *)(((uint)aiStack_20 & 0xffffe000) + 4) =
         *(int *)(((uint)aiStack_20 & 0xffffe000) + 4) + 0x200;
    iVar3 = *(int *)(param_1 + 0xd8);
    uVar2 = *(uint *)(iVar3 + 0xa8);
    *(uint *)(iVar3 + 0xa8) = uVar2 + 1;
    *(uint *)(iVar3 + 0xac) = *(int *)(iVar3 + 0xac) + (uint)(0xfffffffe < uVar2);
    uStack_14 = param_4;
    __local_bh_enable_ip(0xc0656456,0x200);
    aiStack_20[0] = param_3 + 0x1c;
    __icmp_send(param_3,3,4,
                uStack_14 << 0x18 | (uStack_14 >> 8 & 0xff) << 0x10 |
                (uStack_14 >> 0x10 & 0xff) << 8 | uStack_14 >> 0x18);
    kfree_skb(param_3);
    return 0xffffffa6;
  }
  uVar1 = ip_do_fragment(param_1,param_2,param_3,0xc0655201);
  return uVar1;
}
