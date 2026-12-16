// 功能：按 MAC 层协议执行 GSO 分段：检查 skb 长度/头空间，解析网络层协议并查找对应 offload 分段回调，调用分段函数链将 skb 拆分为分片链表，参数不合法返回 -EINVAL 或 -EFAULT。
// 名称：skb_mac_gso_segment
// 地址：0xc0628490
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 skb_mac_gso_segment(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uStack_1c;

  uStack_1c = (uint)*(ushort *)(param_1 + 0x5c);
  uVar2 = skb_network_protocol(param_1,&uStack_1c);
  if (uVar2 == 0) {
    return 0xffffffea;
  }
  uVar5 = *(int *)(param_1 + 0x54) - uStack_1c;
  *(uint *)(param_1 + 0x54) = uVar5;
  if (uVar5 < *(uint *)(param_1 + 0x58)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0628522);
    (*pcVar1)();
  }
  *(uint *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + uStack_1c;
  puVar7 = DAT_c0800e84;
  if ((undefined4 **)DAT_c0800e84 != &DAT_c0800e84) {
    do {
      if ((*(ushort *)(puVar7 + -4) == uVar2) && ((code *)puVar7[-3] != (code *)0x0)) {
        uVar3 = (*(code *)puVar7[-3])(param_1,puVar7 + -4,param_3,param_4);
        goto LAB_c06284fc;
      }
      puVar7 = (undefined4 *)*puVar7;
    } while ((undefined4 **)puVar7 != &DAT_c0800e84);
  }
  uVar3 = 0xffffffa3;
LAB_c06284fc:
  iVar4 = *(int *)(param_1 + 0xa8);
  iVar6 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x9a);
  *(int *)(param_1 + 0xa8) = iVar6;
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + (iVar4 - iVar6);
  return uVar3;
}
