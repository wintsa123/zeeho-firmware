// 功能：把带 Router Alert 选项的报文交付给注册了 IP_ROUTER_ALERT 的原始套接字链：克隆 skb 并逐个 raw_rcv，必要时先分片重组。
// 名称：ip_call_ra_chain
// 地址：0xc06532e0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ip_call_ra_chain(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar7 = *(int *)(param_1 + 0x14);
  bVar1 = *(byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 9);
  if (_DAT_c084d15c != (int *)0x0) {
    piVar4 = _DAT_c084d15c;
    iVar6 = 0;
    do {
      while (((iVar5 = piVar4[1], iVar5 == 0 || (*(ushort *)(iVar5 + 0xe) != (ushort)bVar1)) ||
             ((*(int *)(iVar5 + 0x14) != 0 && (*(int *)(iVar5 + 0x14) != *(int *)(iVar7 + 0xc0))))))
      {
LAB_c065331c:
        piVar4 = (int *)*piVar4;
        if (piVar4 == (int *)0x0) goto LAB_c065336c;
      }
      uVar3 = *(ushort *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 6) & 0xff3f
      ;
      if ((uVar3 != 0) && (iVar2 = ip_defrag(&DAT_c082e2c8,param_1,1,uVar3,param_4), iVar2 != 0)) {
        return 1;
      }
      if ((iVar6 == 0) || (iVar2 = skb_clone(param_1,0x2080020), iVar2 == 0)) {
        iVar6 = iVar5;
        goto LAB_c065331c;
      }
      raw_rcv(iVar6,iVar2);
      piVar4 = (int *)*piVar4;
      iVar6 = iVar5;
    } while (piVar4 != (int *)0x0);
LAB_c065336c:
    if (iVar6 != 0) {
      raw_rcv(iVar6,param_1);
      return 1;
    }
  }
  return 0;
}
