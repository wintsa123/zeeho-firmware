// 功能：本地原始报文分发：按协议查找多个匹配的原始套接字，检查多播源过滤后克隆 skb 并逐个调用 raw_rcv 交付，最后释放原包。
// 名称：raw_local_deliver
// 地址：0xc0671f64
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 raw_local_deliver(int param_1,byte param_2)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  undefined8 uVar9;
  byte abStack_28 [12];

  uVar3 = (uint)param_2;
  if ((*(int *)(uVar3 * 4 + -0x3f7b2dc0) == 0) || (*(int *)(uVar3 * 4 + -0x3f7b2dc0) == 0x54)) {
    return 0;
  }
  uVar4 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
  if ((uVar4 == 0) || (iVar6 = *(int *)(uVar4 + 0x60), iVar6 == 0)) {
    iVar6 = *(int *)(param_1 + 0x74);
  }
  if (*(int *)(uVar3 * 4 + -0x3f7b2dc0) != 0) {
    iVar5 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
    bVar7 = *(byte *)(iVar5 + 9);
    uVar9 = __raw_v4_lookup_constprop_0
                      (*(int *)(uVar3 * 4 + -0x3f7b2dc0) + -0x54,bVar7,*(undefined4 *)(iVar5 + 0xc),
                       *(undefined4 *)(iVar5 + 0x10),iVar6);
    if ((int)uVar9 != 0) {
      do {
        uVar3 = (uint)((ulonglong)uVar9 >> 0x20);
        iVar1 = (int)uVar9;
        if (bVar7 == 1) {
          pbVar2 = (byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96));
          iVar8 = (int)pbVar2 - *(int *)(param_1 + 0xa8);
          if ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58)) - iVar8 < 8) {
            if (param_1 != 0) {
              iVar8 = skb_copy_bits(param_1,iVar8,abStack_28);
              pbVar2 = abStack_28;
              if (-1 < iVar8) goto LAB_c067204c;
              goto LAB_c0671ff2;
            }
          }
          else if (pbVar2 != (byte *)0x0) {
LAB_c067204c:
            if ((0x1f < *pbVar2) ||
               (-1 < (int)((*(uint *)(iVar1 + 0x260) >> (uint)*pbVar2) << 0x1f))) goto LAB_c0671fde;
            goto LAB_c0671ff2;
          }
        }
        else {
LAB_c0671fde:
          iVar8 = ip_mc_sf_allow(iVar1,*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0xc),
                                 *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc0));
          if ((iVar8 != 0) && (iVar8 = skb_clone(param_1,0x2080020), iVar8 != 0)) {
            raw_rcv(iVar1,iVar8);
          }
LAB_c0671ff2:
          bVar7 = *(byte *)(iVar5 + 9);
          uVar3 = (uint)bVar7;
        }
        iVar1 = *(int *)(iVar1 + 0x54);
        if (iVar1 != 0) {
          iVar1 = iVar1 + -0x54;
        }
        uVar9 = __raw_v4_lookup_constprop_0
                          (iVar1,uVar3,*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x10),
                           iVar6);
        if ((int)uVar9 == 0) {
          return 1;
        }
      } while( true );
    }
  }
  return 0;
}
