// 功能：处理收到的 IPv4 严格/宽松源路由选项：校验下一跳地址与路由方向，若指定了离开设备则重新查输入路由并更新 skb 目的项，异常时发 ICMP 参数错误。
// 名称：ip_options_rcv_srr
// 地址：0xc06544cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip_options_rcv_srr(int param_1,undefined4 param_2)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;

  uVar11 = *(uint *)(param_1 + 0x48);
  if ((uVar11 & 0xfffffffe) != 0) {
    uVar4 = *(byte *)(param_1 + 100) & 7;
    if ((*(byte *)(param_1 + 100) & 7) != 0) {
      return 0xffffffea;
    }
    sVar1 = *(short *)((uVar11 & 0xfffffffe) + 0x5c);
    if (sVar1 == 1) {
      if ((int)((uint)*(byte *)(param_1 + 0x28) << 0x1f) < 0) {
        __icmp_send(param_1,0xc,uVar4,0x10,param_1 + 0x1c);
        return 0xffffffea;
      }
    }
    else {
      if (sVar1 != 2) {
        return 0xffffffea;
      }
      uVar7 = (uint)*(byte *)(param_1 + 0x25);
      iVar14 = uVar7 + *(ushort *)(param_1 + 0x98) + *(int *)(param_1 + 0xa4);
      uVar9 = (uint)*(byte *)(iVar14 + 2);
      uVar12 = (uint)*(byte *)(iVar14 + 1);
      if (uVar9 <= uVar12) {
        if (uVar9 + 3 <= uVar12) {
          iVar10 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
          while( true ) {
            uVar13 = *(undefined4 *)(iVar14 + uVar9 + -1);
            *(uint *)(param_1 + 0x48) = uVar4;
            iVar3 = ip_route_input_noref
                              (param_1,uVar13,*(undefined4 *)(iVar10 + 0xc),
                               *(undefined1 *)(iVar10 + 1),param_2);
            if (((iVar3 == 0) && ((int)(*(uint *)(param_1 + 0x48) << 0x1f) < 0)) &&
               (uVar7 = *(uint *)(param_1 + 0x48) & 0xfffffffe, uVar7 != 0)) {
              piVar5 = (int *)(uVar7 + 0x40);
              *(uint *)(param_1 + 0x48) = uVar7;
              HintPreloadData(piVar5);
              do {
                ExclusiveAccess(piVar5);
                bVar2 = (bool)hasExclusiveAccess(piVar5);
              } while (!bVar2);
              *piVar5 = *piVar5 + 1;
            }
            uVar7 = *(uint *)(param_1 + 0x48);
            uVar6 = uVar7 & 0xfffffffe;
            if ((iVar3 != 0) || (uVar8 = (uint)*(ushort *)(uVar6 + 0x5c), 1 < uVar8 - 1)) {
              if ((uVar7 != 0) && (-1 < (int)(uVar7 << 0x1f))) {
                dst_release(uVar6);
              }
              *(uint *)(param_1 + 0x48) = uVar11;
              return 0xffffffea;
            }
            if ((uVar11 & 1) == 0) {
              dst_release(uVar11 & 0xfffffffe);
              uVar8 = (uint)*(ushort *)(uVar6 + 0x5c);
            }
            if (uVar8 != 2) {
              *(undefined4 *)(param_1 + 0x20) = uVar13;
              *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) & 0xf9 | 6;
              return 0;
            }
            *(undefined4 *)(iVar10 + 0x10) = uVar13;
            *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) | 4;
            if ((int)uVar12 < (int)(uVar9 + 4)) {
              return 0;
            }
            if ((int)uVar12 < (int)(uVar9 + 7)) break;
            uVar11 = *(uint *)(param_1 + 0x48);
            uVar9 = uVar9 + 4;
          }
          uVar7 = (uint)*(byte *)(param_1 + 0x25);
        }
        __icmp_send(param_1,0xc,0,uVar7 + 2 & 0xff,param_1 + 0x1c);
        return 0xffffffea;
      }
    }
  }
  return 0;
}
