// 功能：SIT隧道ICMP错误处理：按内层地址查隧道并转发错误，使用ipv4_redirect、ipv4_update_pmtu或ip6_err_gen_icmpv6_unreach。
// 名称：ipip6_err
// 地址：0xc06be3d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipip6_err(int param_1,undefined4 param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int iVar7;

  pbVar6 = *(byte **)(param_1 + 0xa8);
  iVar4 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96);
  cVar1 = *(char *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96));
  cVar2 = *(char *)(iVar4 + 1);
  if (cVar1 == '\x05') {
    iVar4 = ipip6_tunnel_lookup_constprop_0
                      (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(pbVar6 + 0x10),
                       *(undefined4 *)(pbVar6 + 0xc));
    if (iVar4 != 0) {
      ipv4_redirect(param_1,&DAT_c082e2c8,*(undefined4 *)(iVar4 + 0x40),0,pbVar6[9],0);
      return 0;
    }
LAB_c06be40e:
    uVar5 = 0xfffffffe;
  }
  else {
    if (cVar1 == '\v') {
      if (cVar2 == '\0') {
        bVar3 = *(byte *)(iVar4 + 5);
        iVar4 = ipip6_tunnel_lookup_constprop_0
                          (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(pbVar6 + 0x10),
                           *(undefined4 *)(pbVar6 + 0xc));
        iVar7 = (uint)bVar3 << 2;
        if (iVar4 != 0) goto LAB_c06be47a;
        goto LAB_c06be40e;
      }
    }
    else if ((cVar1 == '\x03') && (cVar2 != '\x05')) {
      iVar4 = ipip6_tunnel_lookup_constprop_0
                        (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(pbVar6 + 0x10),
                         *(undefined4 *)(pbVar6 + 0xc));
      if (iVar4 == 0) goto LAB_c06be40e;
      if (cVar2 == '\x04') {
        ipv4_update_pmtu(param_1,&DAT_c082e2c8,param_2,*(undefined4 *)(iVar4 + 0x40),0,pbVar6[9],0);
        return 0;
      }
      iVar7 = 0;
LAB_c06be47a:
      if ((((*(int *)(*(int *)(param_1 + 0x14) + 0x1c4) == 0) ||
           (iVar7 = ip6_err_gen_icmpv6_unreach(param_1,(*pbVar6 & 0xf) << 2,cVar1,iVar7), iVar7 != 0
           )) && (*(int *)(iVar4 + 0x60) != 0)) &&
         (*(char *)(iVar4 + 0x58) != '\0' || cVar1 != '\v')) {
        if (-33000 - *(int *)(iVar4 + 0x14) < 0) {
          iVar7 = *(int *)(iVar4 + 0x18) + 1;
        }
        else {
          iVar7 = 1;
        }
        *(undefined4 *)(iVar4 + 0x14) = 0xffff8ad0;
        *(int *)(iVar4 + 0x18) = iVar7;
        return 0;
      }
    }
    uVar5 = 0;
  }
  return uVar5;
}
