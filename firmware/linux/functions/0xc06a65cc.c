// 功能：处理不携带完整头部信息的 IPv6 重定向：查路后调用 rt6_do_redirect 更新缓存。
// 名称：ip6_redirect_no_header
// 地址：0xc06a65cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_redirect_no_header(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar5 = *(int *)(param_1 + 0xa4);
  uVar1 = *(ushort *)(param_1 + 0x98);
  uVar2 = *(ushort *)(param_1 + 0x96);
  __memzero(&uStack_68,0x48);
  iVar4 = (uint)uVar2 + iVar5;
  iVar5 = iVar5 + (uint)uVar1;
  uStack_48 = *(undefined4 *)(iVar4 + 0x18);
  uStack_44 = *(undefined4 *)(iVar4 + 0x1c);
  uStack_40 = *(undefined4 *)(iVar4 + 0x20);
  uStack_3c = *(undefined4 *)(iVar4 + 0x24);
  uStack_38 = *(undefined4 *)(iVar5 + 0x18);
  uStack_34 = *(undefined4 *)(iVar5 + 0x1c);
  uStack_30 = *(undefined4 *)(iVar5 + 0x20);
  uStack_2c = *(undefined4 *)(iVar5 + 0x24);
  uStack_64 = 1;
  uStack_68 = param_3;
  uStack_60 = param_4;
  uVar3 = ip6_route_redirect(param_2,&uStack_68,iVar5 + 8);
  rt6_do_redirect(uVar3,0,param_1);
  dst_release(uVar3);
  return;
}
