// 功能：nfqnetlink 入队入口：处理 GSO 报文时调用 __skb_gso_segment 分段并复制 nf_queue_entry，逐段调用 __nfqnl_enqueue_packet 入队，失败时释放引用与 skb，返回裁决结果。
// 名称：nfqnl_enqueue_packet
// 地址：0xc064bfac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc064bfd8) */

int nfqnl_enqueue_packet(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;

  iVar7 = *(int *)(param_1 + 0x28);
  piVar4 = *(int **)(*(int *)(*(int *)(iVar7 + 0x6c0) + 8) + ((param_2 ^ param_2 >> 8) & 0xf) * 4);
  if (piVar4 != (int *)0x0) {
    do {
      if ((uint)*(ushort *)(piVar4 + 9) == (param_2 & 0xffff)) {
        if (*(char *)((int)piVar4 + 0x26) == '\0') {
          return -0x16;
        }
        iVar3 = *(int *)(param_1 + 8);
        if (*(char *)(param_1 + 0x18) == '\x02') {
          *(undefined2 *)(iVar3 + 0x94) = 8;
        }
        else if (*(char *)(param_1 + 0x18) == '\n') {
          *(undefined2 *)(iVar3 + 0x94) = 0xdd86;
        }
        if (((piVar4[10] & 4U) != 0) || (*(short *)(*(int *)(iVar3 + 0xa0) + 2) == 0)) {
          iVar7 = __nfqnl_enqueue_packet(iVar7,piVar4,param_1);
          return iVar7;
        }
        puVar1 = (undefined4 *)__skb_gso_segment(iVar3,1,0,0,1);
        if ((puVar1 == (undefined4 *)0x0) || ((undefined4 *)0xfffff000 < puVar1)) {
          return -0x69;
        }
        iVar6 = 0;
        iVar9 = 0;
LAB_c064c064:
        puVar8 = (undefined4 *)*puVar1;
        while( true ) {
          puVar10 = puVar8;
          if (iVar9 == 0) {
            puVar8 = puVar1;
            while( true ) {
              puVar1 = puVar10;
              if (puVar1 == (undefined4 *)0x0) {
                uVar5 = *(undefined4 *)(param_1 + 8);
                *(undefined4 **)(param_1 + 8) = puVar8;
                iVar7 = __nfqnl_enqueue_packet(iVar7,piVar4,param_1);
                if (iVar7 != 0) {
                  *(undefined4 *)(param_1 + 8) = uVar5;
                  kfree_skb(puVar8);
                  if (iVar6 == 0) {
                    return iVar7;
                  }
                  goto LAB_c064c110;
                }
                if (iVar6 == -1) {
                  return 0;
                }
                goto LAB_c064c11c;
              }
              *puVar8 = 0;
              iVar2 = kmemdup(param_1,*(undefined2 *)(param_1 + 0x34),0x2080020);
              if (iVar2 == 0) break;
              nf_queue_entry_get_refs();
              *(undefined4 **)(iVar2 + 8) = puVar8;
              iVar9 = __nfqnl_enqueue_packet(iVar7,piVar4,iVar2);
              if (iVar9 != 0) {
                nf_queue_entry_release_refs(iVar2);
                kfree(iVar2);
                kfree_skb(puVar8);
                goto LAB_c064c064;
              }
              iVar6 = iVar6 + 1;
              puVar10 = (undefined4 *)*puVar1;
              puVar8 = puVar1;
            }
            iVar9 = -0xc;
            kfree_skb(puVar8);
            puVar10 = (undefined4 *)*puVar1;
          }
          kfree_skb(puVar1);
          if (puVar10 == (undefined4 *)0x0) break;
          puVar8 = (undefined4 *)*puVar10;
          puVar1 = puVar10;
        }
        if (iVar6 == 0) {
          return iVar9;
        }
LAB_c064c110:
        nf_queue_entry_release_refs(param_1);
        kfree(param_1);
LAB_c064c11c:
        kfree_skb(iVar3);
        return 0;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
  return -3;
}
