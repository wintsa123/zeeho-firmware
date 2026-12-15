// 功能：把已到达本机的 IPv4 报文交给对应传输层协议：检查 xfrm 策略、查到 inet_protocol 后经 raw_local_deliver 与 handler 投递，无处理者时发 ICMP 协议不可达。
// 名称：ip_local_deliver_finish
// 地址：0xc0652eb8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip_local_deliver_finish(int param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int aiStack_20 [2];

  iVar4 = (uint)*(ushort *)(param_3 + 0x96) - (uint)*(ushort *)(param_3 + 0x98);
  uVar5 = *(int *)(param_3 + 0x54) - iVar4;
  *(uint *)(param_3 + 0x54) = uVar5;
  if (uVar5 < *(uint *)(param_3 + 0x58)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0653030);
    (*pcVar1)();
  }
  *(int *)(param_3 + 0xa8) = iVar4 + *(int *)(param_3 + 0xa8);
  uVar5 = (uint)*(byte *)(*(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x98) + 9);
  while( true ) {
    iVar4 = raw_local_deliver(param_3,uVar5);
    iVar6 = *(int *)(&DAT_c0802868 + uVar5 * 4);
    if (iVar6 == 0) break;
    if (((-1 < (int)((uint)*(byte *)(iVar6 + 0xc) << 0x1f)) && (*(int *)(param_3 + 0x50) != 0)) &&
       ((uVar2 = *(ushort *)((*(uint *)(param_3 + 0x48) & 0xfffffffe) + 0x30), uVar3 = uVar2 & 4,
        (uVar2 & 4) == 0 && (iVar4 = __xfrm_policy_check(uVar3,uVar3,param_3,2), iVar4 == 0))))
    goto LAB_c0652f4a;
    iVar4 = (**(code **)(iVar6 + 4))(param_3);
    if (-1 < iVar4) {
      *(int *)(((uint)aiStack_20 & 0xffffe000) + 4) =
           *(int *)(((uint)aiStack_20 & 0xffffe000) + 4) + 0x200;
      iVar4 = *(int *)(param_1 + 0xd8);
      uVar5 = *(uint *)(iVar4 + 0x18);
      *(uint *)(iVar4 + 0x18) = uVar5 + 1;
      *(uint *)(iVar4 + 0x1c) = *(int *)(iVar4 + 0x1c) + (uint)(0xfffffffe < uVar5);
      __local_bh_enable_ip(0xc0652fbe,0x200);
      return 0;
    }
    uVar5 = -iVar4;
  }
  if (iVar4 != 0) {
    *(int *)(((uint)aiStack_20 & 0xffffe000) + 4) =
         *(int *)(((uint)aiStack_20 & 0xffffe000) + 4) + 0x200;
    iVar4 = *(int *)(param_1 + 0xd8);
    uVar5 = *(uint *)(iVar4 + 0x18);
    *(uint *)(iVar4 + 0x18) = uVar5 + 1;
    *(uint *)(iVar4 + 0x1c) = *(int *)(iVar4 + 0x1c) + (uint)(0xfffffffe < uVar5);
    __local_bh_enable_ip(0xc0652ff4,0x200);
    consume_skb(param_3);
    return 0;
  }
  if (((*(int *)(param_3 + 0x50) == 0) ||
      (uVar2 = *(ushort *)((*(uint *)(param_3 + 0x48) & 0xfffffffe) + 0x30), uVar3 = uVar2 & 4,
      (uVar2 & 4) != 0)) || (iVar4 = __xfrm_policy_check(uVar3,uVar3,param_3,2), iVar4 != 0)) {
    *(int *)(((uint)aiStack_20 & 0xffffe000) + 4) =
         *(int *)(((uint)aiStack_20 & 0xffffe000) + 4) + 0x200;
    iVar4 = *(int *)(param_1 + 0xd8);
    uVar5 = *(uint *)(iVar4 + 0x58);
    *(uint *)(iVar4 + 0x58) = uVar5 + 1;
    *(uint *)(iVar4 + 0x5c) = *(int *)(iVar4 + 0x5c) + (uint)(0xfffffffe < uVar5);
    __local_bh_enable_ip(0xc0652f7c,0x200);
    aiStack_20[0] = param_3 + 0x1c;
    __icmp_send(param_3,3,2,0);
  }
LAB_c0652f4a:
  kfree_skb(param_3);
  return 0;
}
