// 功能：为请求套接字构造并发送 IPv4 报文（如 SYN）：压入 IP 头，填写地址、选项与标识，计算校验和后调用 ip_local_out。
// 名称：ip_build_and_send_pkt
// 地址：0xc06566d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_build_and_send_pkt
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  uVar6 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
  iVar1 = 0x14;
  if (param_5 != 0) {
    iVar1 = *(byte *)(param_5 + 0x10) + 0x14;
  }
  skb_push(param_1,iVar1);
  iVar5 = *(int *)(param_1 + 0xa4);
  uVar2 = *(int *)(param_1 + 0xa8) - iVar5;
  *(short *)(param_1 + 0x98) = (short)uVar2;
  uVar7 = uVar2 & 0xffff;
  iVar1 = iVar5 + (uVar2 & 0xffff);
  *(undefined1 *)(iVar5 + uVar7) = 0x45;
  *(undefined1 *)(iVar1 + 1) = *(undefined1 *)(param_2 + 0x1e0);
  iVar3 = (int)*(short *)(param_2 + 0x1d0);
  if ((iVar3 < 0) && (iVar3 = *(int *)((*(uint *)(uVar6 + 0x14) & 0xfffffffc) + 0x24), iVar3 == 0))
  {
    iVar3 = 0;
  }
  *(char *)(iVar1 + 8) = (char)iVar3;
  if ((param_5 == 0) || (*(char *)(param_5 + 0x11) == '\0')) {
    uVar4 = param_4;
  }
  else {
    uVar4 = *(undefined4 *)(param_5 + 8);
  }
  *(undefined4 *)(iVar1 + 0xc) = param_3;
  *(undefined4 *)(iVar1 + 0x10) = uVar4;
  *(undefined1 *)(iVar1 + 9) = *(undefined1 *)(param_2 + 0xe1);
  if ((*(char *)(param_2 + 0x1e3) == '\x02') ||
     (((*(char *)(param_2 + 0x1e3) == '\x01' && (-1 < (int)((uint)*(byte *)(uVar6 + 0x68) << 0x1f)))
      && (-1 < *(int *)(*(uint *)(uVar6 + 0x14) & 0xfffffffc) << 0x1d)))) {
    *(undefined4 *)(iVar1 + 4) = 0x400000;
  }
  else {
    *(undefined2 *)(iVar1 + 6) = 0;
    __ip_select_ident(&DAT_c082e2c8,iVar1,1);
  }
  if ((param_5 != 0) && (*(byte *)(param_5 + 0x10) != 0)) {
    *(byte *)(iVar5 + uVar7) =
         *(byte *)(iVar5 + uVar7) & 0xf0 |
         (*(byte *)(iVar5 + uVar7) & 0xf) + (*(byte *)(param_5 + 0x10) >> 2) & 0xf;
    ip_options_build(param_1,param_5 + 8,param_4,uVar6,0);
  }
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 0x13c);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_2 + 0x140);
  ip_local_out(&DAT_c082e2c8,*(undefined4 *)(param_1 + 0x10),param_1);
  return;
}
