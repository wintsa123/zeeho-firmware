// 功能：发送方向的抓包分发：遍历 ptype_all 与 ptype_base 的 packet_type 回调，按设备/钩子过滤匹配项，首次命中时 skb_clone 并复制非线性数据、修正 skb 头，再以递增引用方式调用各 tap 回调派发 PACKET_OUTGOING 副本。
// 名称：dev_queue_xmit_nit
// 地址：0xc0624bd8
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_queue_xmit_nit(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  ushort uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;

  puVar11 = &DAT_c0800e8c;
  puVar10 = (undefined4 *)0x0;
  iVar8 = 0;
  do {
    for (puVar6 = (undefined4 *)*puVar11; puVar11 != puVar6; puVar6 = (undefined4 *)*puVar6) {
      puVar9 = puVar6 + -5;
      if ((puVar6[-1] == 0) || (*(int *)(param_1 + 0x10) == 0)) {
joined_r0xc0624c6c:
        if (puVar10 == (undefined4 *)0x0) {
          iVar8 = skb_clone(param_1,0x2080020);
          if (iVar8 == 0) {
            return;
          }
          *(undefined4 *)(iVar8 + 8) = 0;
          *(undefined4 *)(iVar8 + 0xc) = 0;
          uVar5 = *(ushort *)(iVar8 + 0x98);
          uVar3 = *(int *)(iVar8 + 0xa4) + (uint)uVar5;
          *(short *)(iVar8 + 0x9a) = (short)*(uint *)(iVar8 + 0xa8) - (short)*(int *)(iVar8 + 0xa4);
          if ((uVar3 < *(uint *)(iVar8 + 0xa8)) || (*(uint *)(iVar8 + 0x9c) < uVar3)) {
            iVar2 = net_ratelimit();
            if (iVar2 != 0) {
              printk(&DAT_c07840a0,*(ushort *)(iVar8 + 0x94) << 8 | *(ushort *)(iVar8 + 0x94) >> 8,
                     param_2);
            }
            uVar5 = (short)*(undefined4 *)(iVar8 + 0xa8) - (short)*(undefined4 *)(iVar8 + 0xa4);
            *(ushort *)(iVar8 + 0x98) = uVar5;
          }
          *(ushort *)(iVar8 + 0x96) = uVar5;
          *(byte *)(iVar8 + 100) = *(byte *)(iVar8 + 100) & 0xf8 | 4;
          puVar10 = puVar9;
        }
        else {
          uVar7 = *(undefined4 *)(param_1 + 0x14);
          if (((int)((uint)*(byte *)(*(int *)(iVar8 + 0xa0) + 1) << 0x1c) < 0) &&
             (iVar2 = skb_copy_ubufs(iVar8,0x2080020), iVar2 != 0)) {
            puVar10 = puVar9;
          }
          else {
            piVar4 = (int *)(iVar8 + 0xb0);
            HintPreloadData(piVar4);
            do {
              ExclusiveAccess(piVar4);
              bVar1 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar1);
            *piVar4 = *piVar4 + 1;
            (*(code *)puVar10[2])(iVar8,*(undefined4 *)(iVar8 + 0x14),puVar10,uVar7);
            puVar10 = puVar9;
          }
        }
      }
      else if ((code *)puVar6[-2] == (code *)0x0) {
        if (puVar6[-1] != *(int *)(param_1 + 0x10)) goto joined_r0xc0624c6c;
      }
      else {
        iVar2 = (*(code *)puVar6[-2])(puVar9);
        if (iVar2 == 0) goto joined_r0xc0624c6c;
      }
    }
    if (puVar11 != &DAT_c0800e8c) {
      if (puVar10 != (undefined4 *)0x0) {
        (*(code *)puVar10[2])(iVar8,*(undefined4 *)(param_1 + 0x14),puVar10);
      }
      return;
    }
    puVar11 = (undefined4 *)(param_2 + 0x54);
  } while( true );
}
