// 功能：把收到的ICMPv6错误放入套接字错误队列：克隆skb补充错误头信息，设置错误码与信息类型后sock_queue_err_skb入队。
// 名称：ipv6_icmp_error
// 地址：0xc06b8bb4
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_icmp_error(int param_1,int param_2,undefined4 param_3,undefined2 param_4,
                    undefined4 param_5,int param_6)

{
  code *pcVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  iVar6 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar6 = *(int *)(param_1 + 0x1c8);
  }
  if ((int)((uint)*(byte *)(iVar6 + 0x3e) << 0x1f) < 0) {
    iVar7 = *(int *)(param_2 + 0xa4);
    uVar2 = *(ushort *)(param_2 + 0x96);
    iVar6 = skb_clone(param_2,0x2080020);
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + 0x30) = param_3;
      *(undefined2 *)(iVar6 + 0x94) = 0xdd86;
      *(undefined1 *)(iVar6 + 0x34) = 3;
      iVar4 = iVar7 + (uint)uVar2;
      *(undefined1 *)(iVar6 + 0x35) = *(undefined1 *)(iVar7 + (uint)uVar2);
      *(undefined1 *)(iVar6 + 0x36) = *(undefined1 *)(iVar4 + 1);
      sVar3 = (short)*(undefined4 *)(iVar6 + 0xa4);
      uVar5 = *(int *)(iVar6 + 0x54) - (param_6 - *(int *)(iVar6 + 0xa8));
      *(undefined4 *)(iVar6 + 0x38) = param_5;
      *(undefined2 *)(iVar6 + 0x42) = param_4;
      *(short *)(iVar6 + 0x40) = ((short)iVar4 + 0x20) - (*(short *)(iVar6 + 0x98) + sVar3);
      *(uint *)(iVar6 + 0x54) = uVar5;
      *(undefined1 *)(iVar6 + 0x37) = 0;
      *(undefined4 *)(iVar6 + 0x3c) = 0;
      if (uVar5 < *(uint *)(iVar6 + 0x58)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc06b8c76);
        (*pcVar1)();
      }
      *(int *)(iVar6 + 0xa8) = param_6;
      *(short *)(iVar6 + 0x96) = (short)param_6 - sVar3;
      iVar7 = sock_queue_err_skb(param_1,iVar6);
      if (iVar7 != 0) {
        kfree_skb(iVar6);
        return;
      }
    }
  }
  return;
}
