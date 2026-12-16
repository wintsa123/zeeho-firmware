// 功能：通用IP隧道发送封装：设置内层协议，skb_scrub_packet后push外层IP头，计算tos/ttl/id并调用ip_local_out输出。
// 名称：iptunnel_xmit
// 地址：0xc0682c6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void iptunnel_xmit(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                  undefined1 param_6,undefined1 param_7,undefined1 param_8,undefined2 param_9,
                  undefined1 param_10)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;

  uVar7 = *(int *)(param_3 + 0x54) -
          ((*(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x90)) - *(int *)(param_3 + 0xa8)
          );
  iVar8 = *(int *)(param_3 + 0x14);
  skb_scrub_packet(param_3,param_10);
  bVar1 = *(byte *)(param_3 + 0x65);
  *(int *)(param_3 + 0x48) = param_2;
  if ((bVar1 & 8) == 0) {
    *(uint *)(param_3 + 0x78) = bVar1 & 8;
    *(byte *)(param_3 + 0x65) = bVar1 & 0xe7;
  }
  __memzero(param_3 + 0x18);
  skb_push(param_3,0x14);
  iVar6 = *(int *)(param_3 + 0xa4);
  uVar2 = *(int *)(param_3 + 0xa8) - iVar6;
  *(short *)(param_3 + 0x98) = (short)uVar2;
  iVar3 = iVar6 + (uVar2 & 0xffff);
  *(undefined1 *)(iVar6 + (uVar2 & 0xffff)) = 0x45;
  if ((int)((uint)*(byte *)(param_2 + 0x68) << 0x1f) < 0) {
    param_9 = 0;
  }
  else if ((*(uint *)(*(uint *)(param_2 + 0x14) & 0xfffffffc) & 4) != 0) {
    param_9 = 0;
  }
  *(undefined2 *)(iVar3 + 6) = param_9;
  *(undefined1 *)(iVar3 + 9) = param_6;
  *(undefined4 *)(iVar3 + 0x10) = param_5;
  *(undefined1 *)(iVar3 + 1) = param_7;
  *(undefined4 *)(iVar3 + 0xc) = param_4;
  *(undefined1 *)(iVar3 + 8) = param_8;
  sVar4 = *(short *)(*(int *)(param_3 + 0xa0) + 4);
  if (sVar4 == 0) {
    sVar4 = 1;
  }
  __ip_select_ident(&DAT_c082e2c8,iVar3,sVar4);
  uVar2 = ip_local_out(&DAT_c082e2c8,param_1,param_3);
  if ((uVar2 & 0xfffffffd) == 0) {
    if (0 < (int)uVar7) {
      iVar8 = *(int *)(iVar8 + 0x2b8);
      uVar2 = *(uint *)(iVar8 + 0x18);
      uVar5 = *(uint *)(iVar8 + 0x10);
      *(uint *)(iVar8 + 0x18) = uVar2 + uVar7;
      *(uint *)(iVar8 + 0x1c) =
           *(int *)(iVar8 + 0x1c) + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar2,uVar7);
      *(uint *)(iVar8 + 0x10) = uVar5 + 1;
      *(uint *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + (uint)(0xfffffffe < uVar5);
      return;
    }
    if (uVar7 != 0) {
      *(int *)(iVar8 + 0xdc) = *(int *)(iVar8 + 0xdc) + 1;
      *(int *)(iVar8 + 0x108) = *(int *)(iVar8 + 0x108) + 1;
      return;
    }
  }
  *(int *)(iVar8 + 0xe4) = *(int *)(iVar8 + 0xe4) + 1;
  return;
}
