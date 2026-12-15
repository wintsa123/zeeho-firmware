// 功能：策略队列处理工作：取出排队 skb 重新 xfrm_lookup，发送成功则输出，失败/超时清理队列。
// 名称：xfrm_policy_queue_process
// 地址：0xc068c3ec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void xfrm_policy_queue_process(int param_1)

{
  bool bVar1;
  int *******pppppppiVar2;
  int *piVar3;
  int iVar4;
  int *******pppppppiVar5;
  int ******ppppppiVar6;
  uint uVar7;
  uint uVar8;
  int *******pppppppiVar9;
  int ******ppppppiVar10;
  int *******pppppppiStack_7c;
  int *******pppppppiStack_78;
  uint uStack_74;
  undefined1 auStack_70 [76];

  pppppppiVar2 = *(int ********)(param_1 + 0xec);
  pppppppiVar9 = (int *******)(param_1 + 0xec);
  if (pppppppiVar2 != (int *******)0x0 && pppppppiVar9 != pppppppiVar2) {
    ppppppiVar10 = pppppppiVar2[4];
    uVar7 = (uint)pppppppiVar2[0x12] & 0xfffffffe;
    if ((**(ushort **)(uVar7 + 0x10) < 0x2b) &&
       (*(int *)(&DAT_c0802f08 + (uint)**(ushort **)(uVar7 + 0x10) * 4) != 0)) {
      (**(code **)(*(int *)(&DAT_c0802f08 + (uint)**(ushort **)(uVar7 + 0x10) * 4) + 0x14))
                (pppppppiVar2,auStack_70,0);
    }
    piVar3 = (int *)(*(int *)(uVar7 + 0x1c) + 0x40);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    uVar7 = xfrm_lookup(&DAT_c082e2c8,*(undefined4 *)(uVar7 + 0x1c),auStack_70,ppppppiVar10,0);
    if (0xfffff000 < uVar7) {
LAB_c068c58c:
      *(undefined4 *)(param_1 + 0x110) = 0;
      skb_queue_purge(pppppppiVar9);
      piVar3 = (int *)(param_1 + 0x10);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar4 = *piVar3 + -1;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar4;
      goto joined_r0xc068c5b4;
    }
    uVar8 = *(ushort *)(uVar7 + 0x30) & 0x100;
    if ((*(ushort *)(uVar7 + 0x30) & 0x100) == 0) {
      dst_release();
      pppppppiVar5 = *(int ********)(param_1 + 0xec);
      *(uint *)(param_1 + 0x110) = uVar8;
      pppppppiVar2 = (int *******)&pppppppiStack_7c;
      pppppppiStack_78 = (int *******)&pppppppiStack_7c;
      uStack_74 = uVar8;
      if (pppppppiVar9 != pppppppiVar5) {
        pppppppiStack_78 = *(int ********)(param_1 + 0xf0);
        pppppppiVar5[1] = (int ******)&pppppppiStack_7c;
        *pppppppiStack_78 = (int ******)&pppppppiStack_7c;
        *(int ********)(param_1 + 0xec) = pppppppiVar9;
        *(int ********)(param_1 + 0xf0) = pppppppiVar9;
        uStack_74 = uVar8 + *(int *)(param_1 + 0xf4);
        *(uint *)(param_1 + 0xf4) = uVar8;
        pppppppiVar2 = pppppppiVar5;
      }
      while (pppppppiStack_7c = pppppppiVar2, (int ********)pppppppiVar2 != &pppppppiStack_7c) {
        if (pppppppiVar2 != (int *******)0x0) {
          ppppppiVar10 = *pppppppiVar2;
          ppppppiVar6 = pppppppiVar2[1];
          *pppppppiVar2 = (int ******)0x0;
          pppppppiVar2[1] = (int ******)0x0;
          ppppppiVar10[1] = (int *****)ppppppiVar6;
          *ppppppiVar6 = (int *****)ppppppiVar10;
          uStack_74 = uStack_74 - 1;
        }
        uVar7 = (uint)pppppppiVar2[0x12] & 0xfffffffe;
        if (**(ushort **)(uVar7 + 0x10) < 0x2b) {
          if (*(int *)(&DAT_c0802f08 + (uint)**(ushort **)(uVar7 + 0x10) * 4) == 0) {
            uVar7 = (uint)pppppppiVar2[0x12] & 0xfffffffe;
          }
          else {
            (**(code **)(*(int *)(&DAT_c0802f08 + (uint)**(ushort **)(uVar7 + 0x10) * 4) + 0x14))
                      (pppppppiVar2,auStack_70,0);
            uVar7 = (uint)pppppppiVar2[0x12] & 0xfffffffe;
          }
        }
        piVar3 = (int *)(*(int *)(uVar7 + 0x1c) + 0x40);
        HintPreloadData(piVar3);
        do {
          ExclusiveAccess(piVar3);
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = *piVar3 + 1;
        ppppppiVar10 = (int ******)
                       xfrm_lookup(&DAT_c082e2c8,
                                   *(undefined4 *)(((uint)pppppppiVar2[0x12] & 0xfffffffe) + 0x1c),
                                   auStack_70,pppppppiVar2[4],0);
        if (ppppppiVar10 < (int ******)0xfffff001) {
          ppppppiVar6 = pppppppiVar2[0x12];
          if ((ppppppiVar6 != (int ******)0x0) && (-1 < (int)ppppppiVar6 << 0x1f)) {
            dst_release((uint)ppppppiVar6 & 0xfffffffe);
          }
          pppppppiVar2[0x12] = ppppppiVar10;
          (**(code **)(((uint)ppppppiVar10 & 0xfffffffe) + 0x2c))
                    (&DAT_c082e2c8,pppppppiVar2[4],pppppppiVar2);
          pppppppiVar2 = pppppppiStack_7c;
        }
        else {
          kfree_skb(pppppppiVar2);
          pppppppiVar2 = pppppppiStack_7c;
        }
      }
    }
    else {
      dst_release();
      if (5999 < *(uint *)(param_1 + 0x110)) goto LAB_c068c58c;
      iVar4 = *(uint *)(param_1 + 0x110) * 2;
      *(int *)(param_1 + 0x110) = iVar4;
      iVar4 = mod_timer(param_1 + 0xf8,iVar4 + -30000);
      if (iVar4 == 0 && param_1 != 0) {
        piVar3 = (int *)(param_1 + 0x10);
        HintPreloadData(piVar3);
        do {
          ExclusiveAccess(piVar3);
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = *piVar3 + 1;
      }
    }
  }
  piVar3 = (int *)(param_1 + 0x10);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar4 = *piVar3 + -1;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar4;
joined_r0xc068c5b4:
  if (iVar4 == 0) {
    xfrm_policy_destroy(param_1);
    return;
  }
  return;
}
