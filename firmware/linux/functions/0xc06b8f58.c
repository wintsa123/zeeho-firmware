// 功能：为recvmsg填充通用IPv6控制消息：按cmsg_flags用put_cmsg输出目的/源地址与接口、TCLASS、HOPLIMIT等。
// 名称：ip6_datagram_recv_common_ctl
// 地址：0xc06b8f58
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_datagram_recv_common_ctl(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;

  iVar1 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar1 = *(int *)(param_1 + 0x1c8);
  }
  if ((int)((uint)*(byte *)(iVar1 + 0x3c) << 0x1d) < 0) {
    if (*(short *)(param_3 + 0x94) == -0x227a) {
      iStack_14 = *(int *)(param_3 + 0x18);
      iVar1 = *(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x98);
      uStack_24 = *(undefined4 *)(iVar1 + 0x18);
      uStack_20 = *(undefined4 *)(iVar1 + 0x1c);
      uStack_1c = *(undefined4 *)(iVar1 + 0x20);
      uStack_18 = *(undefined4 *)(iVar1 + 0x24);
    }
    else {
      iStack_14 = *(int *)(param_3 + 0x18);
      uStack_1c = 0xffff0000;
      uStack_24 = 0;
      uStack_18 = *(undefined4 *)
                   (*(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x98) + 0x10);
      uStack_20 = 0;
    }
    if (-1 < iStack_14) {
      put_cmsg(param_2,0x29,0x32,0x14,&uStack_24);
    }
  }
  return;
}
