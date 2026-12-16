// 功能：BPF 重定向核心：校验并处理 skb 的校验和/共享状态，按 flags 判断 ingress（dev_forward_skb/netif_rx）或 egress（dev_queue_xmit），检查设备可转发性并清理包；失败释放 skb 并返回错误码。
// 名称：__bpf_redirect
// 地址：0xc0637858
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __bpf_redirect(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  ushort uVar7;
  uint uVar8;
  byte bVar9;

  uVar5 = (uint)*(ushort *)(param_2 + 0x154);
  if (uVar5 < 0x30b) {
    if ((uVar5 < 0x300) || ((1 << (uVar5 - 0x300 & 0xff) & 0x503U) == 0)) {
LAB_c0637888:
      if (((int)((uint)*(ushort *)(param_1 + 0x6a) << 0x13) < 0) &&
         ((*(byte *)(param_1 + 0x65) & 3) == 2)) {
        uVar8 = *(uint *)(param_1 + 0x6c);
        uVar5 = csum_partial(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x9a),
                             *(undefined2 *)(param_1 + 0x5c),0);
        *(uint *)(param_1 + 0x6c) = uVar8 + uVar5 + (uint)CARRY4(uVar8,uVar5);
      }
      if (param_3 << 0x1f < 0) {
        uVar3 = dev_forward_skb(param_2,param_1);
        return uVar3;
      }
      goto LAB_c06378a0;
    }
  }
  else if (1 < (uVar5 + 2 & 0xffff)) goto LAB_c0637888;
  uVar7 = *(ushort *)(param_1 + 0x98);
  iVar4 = (uint)uVar7 - (uint)*(ushort *)(param_1 + 0x9a);
  uVar5 = *(int *)(param_1 + 0x54) - iVar4;
  *(uint *)(param_1 + 0x54) = uVar5;
  if (uVar5 < *(uint *)(param_1 + 0x58)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0637994);
    (*pcVar1)();
  }
  iVar4 = *(int *)(param_1 + 0xa8) + iVar4;
  *(int *)(param_1 + 0xa8) = iVar4;
  if ((*(ushort *)(param_1 + 0x6a) & 0x1000) == 0) {
    bVar9 = *(byte *)(param_1 + 0x65) & 3;
    if (bVar9 == 2) {
      uVar8 = *(uint *)(param_1 + 0x6c);
      uVar5 = csum_partial((uint)*(ushort *)(param_1 + 0x9a) + *(int *)(param_1 + 0xa4));
      uVar7 = *(ushort *)(param_1 + 0x98);
      *(uint *)(param_1 + 0x6c) = uVar8 + ~uVar5 + (uint)CARRY4(uVar8,~uVar5);
    }
    else if ((bVar9 == 3) &&
            ((int)((*(int *)(param_1 + 0xa4) - iVar4) + (uint)*(ushort *)(param_1 + 0x6c)) < 0)) {
      *(byte *)(param_1 + 0x65) =
           *(byte *)(param_1 + 0x65) & 0xfc | (byte)((*(ushort *)(param_1 + 0x6a) & 0x1fff) >> 0xc);
    }
  }
  *(ushort *)(param_1 + 0x9a) = uVar7;
  *(undefined2 *)(param_1 + 0x5c) = 0;
  if (param_3 << 0x1f < 0) {
    if (((-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 0xa0) + 1) << 0x1c)) ||
        (iVar4 = skb_copy_ubufs(param_1,0x2080020), iVar4 == 0)) &&
       (iVar4 = is_skb_forwardable(param_2,param_1), iVar4 != 0)) {
      skb_scrub_packet(param_1,1);
      *(int *)(param_1 + 0x14) = param_2;
      *(undefined4 *)(param_1 + 0x70) = 0;
      uVar3 = netif_rx(param_1);
      return uVar3;
    }
    piVar6 = (int *)(param_2 + 0x124);
    HintPreloadData(piVar6);
    do {
      ExclusiveAccess(piVar6);
      bVar2 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar2);
    *piVar6 = *piVar6 + 1;
    kfree_skb(param_1);
    return 1;
  }
LAB_c06378a0:
  if (DAT_c082ef04 < 0xb) {
    *(int *)(param_1 + 0x14) = param_2;
    DAT_c082ef04 = DAT_c082ef04 + 1;
    uVar3 = dev_queue_xmit(param_1);
    DAT_c082ef04 = DAT_c082ef04 + -1;
  }
  else {
    iVar4 = net_ratelimit();
    if (iVar4 != 0) {
      printk(&DAT_c0784f74);
    }
    kfree_skb(param_1);
    uVar3 = 0xffffff9c;
  }
  return uVar3;
}
