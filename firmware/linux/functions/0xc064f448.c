// 功能：xt policy match：解析配置的 mode/tunnel/dir/reqid 及 IPsec 策略参数，按 skb 的 dst 取 xfrm 策略链，逐条匹配 policy 的 index、selector、proto 等并处理 invert，返回匹配结果。
// 名称：policy_mt
// 地址：0xc064f448
// 组件：Linux
// 反编译器：Ghidra 12.2

uint policy_mt(int param_1,int param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;

  iVar6 = *(int *)(param_2 + 4);
  uVar2 = *(ushort *)(iVar6 + 0x130);
  uVar7 = (uint)uVar2;
  uVar10 = uVar7 & 1;
  if ((uVar2 & 1) == 0) {
    uVar1 = *(undefined1 *)(param_2 + 0x20);
    uVar4 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
    iVar8 = *(int *)(uVar4 + 0x24);
    if (iVar8 == 0) goto LAB_c064f4e6;
    if (uVar4 == 0) {
      uVar10 = 0;
    }
    else {
      uVar3 = *(ushort *)(iVar6 + 0x132);
      do {
        uVar5 = uVar10;
        if ((uVar2 & 8) == 0) {
          uVar5 = 0;
        }
        uVar10 = uVar10 + 1;
        if ((int)(uint)uVar3 <= (int)uVar5) goto LAB_c064f4d8;
        iVar8 = match_xfrm_state(iVar8,uVar5 * 0x4c + iVar6,uVar1);
        if (iVar8 == 0) {
          if ((uVar2 & 8) != 0) {
            uVar4 = 0;
            goto LAB_c064f4da;
          }
        }
        else if ((uVar2 & 8) == 0) goto LAB_c064f55e;
        uVar4 = *(uint *)(uVar4 + 8);
      } while ((uVar4 != 0) && (iVar8 = *(int *)(uVar4 + 0x24), iVar8 != 0));
    }
    uVar4 = uVar7 & 8;
    if ((uVar2 & 8) != 0) {
      uVar4 = (uint)(*(ushort *)(iVar6 + 0x132) == uVar10);
    }
  }
  else {
    iVar8 = *(int *)(param_1 + 0x50);
    if (iVar8 == 0) {
LAB_c064f4e6:
      return (uVar7 & 7) >> 2;
    }
    uVar10 = *(uint *)(iVar8 + 4);
    if (((uVar2 & 8) == 0) || (*(ushort *)(iVar6 + 0x132) == uVar10)) {
      if (-1 < (int)(uVar10 - 1)) {
        uVar1 = *(undefined1 *)(param_2 + 0x20);
        iVar11 = 0;
        uVar3 = *(ushort *)(iVar6 + 0x132);
        puVar9 = (undefined4 *)(iVar8 + (uVar10 + 1) * 4);
        do {
          while( true ) {
            iVar8 = iVar11;
            if ((uVar2 & 8) == 0) {
              iVar8 = 0;
            }
            iVar11 = iVar11 + -1;
            if ((int)(uint)uVar3 <= iVar8) goto LAB_c064f4d8;
            iVar8 = match_xfrm_state(*puVar9,iVar8 * 0x4c + iVar6,uVar1);
            if (iVar8 != 0) break;
            uVar4 = 0;
            if ((uVar2 & 8) != 0) goto LAB_c064f4da;
            puVar9 = puVar9 + -1;
            if (iVar11 == -uVar10) goto LAB_c064f4c6;
          }
          if ((uVar2 & 8) == 0) goto LAB_c064f55e;
          puVar9 = puVar9 + -1;
        } while (iVar11 != -uVar10);
      }
LAB_c064f4c6:
      uVar4 = uVar7 & 8;
      if ((uVar2 & 8) != 0) {
        uVar4 = 1;
      }
    }
    else {
LAB_c064f4d8:
      uVar4 = 0;
    }
  }
  goto LAB_c064f4da;
LAB_c064f55e:
  uVar4 = 1;
LAB_c064f4da:
  if ((int)(uVar7 << 0x1d) < 0) {
    uVar4 = 0;
  }
  return uVar4;
}
