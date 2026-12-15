// 功能：添加多路径 IPv6 路由：遍历 RTA_MULTIPATH 逐项创建路由并插入 FIB，任一步失败时回滚已添加的路由。
// 名称：ip6_route_multipath_add
// 地址：0xc06a5c7c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ip6_route_multipath_add(void *param_1)

{
  uint *******pppppppuVar1;
  uint *******pppppppuVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint ******ppppppuVar6;
  uint ******ppppppuVar7;
  uint *******pppppppuVar8;
  uint *******pppppppuVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  ushort *puVar13;
  ushort *puVar14;
  uint uStack_e4;
  uint *******pppppppuStack_d8;
  uint *******pppppppuStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [16];
  int iStack_a0;
  uint uStack_9c;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_30;
  undefined2 uStack_2c;

  if (*(int *)((int)param_1 + 0x74) == 0) {
    uStack_e4 = 0;
  }
  else {
    uStack_e4 = (*(ushort *)(*(int *)((int)param_1 + 0x74) + 6) & 0x1ff) >> 8;
  }
  iVar10 = *(int *)((int)param_1 + 0x6c);
  if (iVar10 < 8) {
    return 1;
  }
  puVar14 = *(ushort **)((int)param_1 + 0x70);
  uVar11 = 1;
  pppppppuStack_d8 = (uint *******)&pppppppuStack_d8;
  pppppppuStack_d4 = (uint *******)&pppppppuStack_d8;
  do {
    if ((*puVar14 < 8) || (iVar10 < (int)(uint)*puVar14)) break;
    mmiocpy(auStack_b0,param_1,0x88);
    if (*(int *)(puVar14 + 2) != 0) {
      iStack_a0 = *(int *)(puVar14 + 2);
    }
    iVar12 = *puVar14 - 8;
    if (0 < iVar12) {
      puVar13 = puVar14 + 4;
      iVar5 = nla_find(puVar13,iVar12,5);
      if (iVar5 != 0) {
        nla_memcpy(&uStack_d0,iVar5,0x10);
        uStack_9c = uStack_9c | 2;
        uStack_c0 = uStack_d0;
        uStack_bc = uStack_cc;
        uStack_b8 = uStack_c8;
        uStack_b4 = uStack_c4;
        uStack_60 = uStack_d0;
        uStack_5c = uStack_cc;
        uStack_58 = uStack_c8;
        uStack_54 = uStack_c4;
      }
      uStack_30 = nla_find(puVar13,iVar12,0x16);
      iVar12 = nla_find(puVar13,iVar12,0x15);
      if (iVar12 != 0) {
        uStack_2c = *(undefined2 *)(iVar12 + 4);
      }
    }
    uVar11 = ip6_route_info_create(auStack_b0);
    if (0xfffff000 < uVar11) {
      pppppppuVar8 = pppppppuStack_d8 + -0x25;
      goto LAB_c06a5d50;
    }
    pppppppuVar8 = pppppppuStack_d8 + -0x25;
    if (&pppppppuStack_d8 != (uint ********)pppppppuStack_d8) {
      pppppppuVar9 = pppppppuVar8;
      do {
        ppppppuVar6 = *pppppppuVar9;
        if (((ppppppuVar6[3] == *(uint ******)(uVar11 + 0xc)) &&
            (ppppppuVar6[0x32] == *(uint ******)(uVar11 + 200))) &&
           (*(uint ******)(uVar11 + 0x68) == ppppppuVar6[0x1a] &&
            ((ppppppuVar6[0x18] == *(uint ******)(uVar11 + 0x60) &&
             *(uint ******)(uVar11 + 0x5c) == ppppppuVar6[0x17]) &&
            ppppppuVar6[0x19] == *(uint ******)(uVar11 + 100)))) {
          if (0 < *(short *)(uVar11 + 0x36)) {
            pppppppuVar9 = (uint *******)*pppppppuStack_d8;
            uVar11 = 0xffffffef;
            goto LAB_c06a5d62;
          }
          uVar3 = 0xffffffef;
          goto LAB_c06a5f66;
        }
        pppppppuVar1 = pppppppuVar9 + 0x25;
        pppppppuVar9 = (uint *******)(*pppppppuVar1 + -0x25);
      } while (&pppppppuStack_d8 != (uint ********)*pppppppuVar1);
    }
    puVar4 = (uint *)kmem_cache_alloc(_DAT_c084249c,0x24080c0);
    if (puVar4 == (uint *)0x0) {
      uVar3 = 0xfffffff4;
LAB_c06a5f5a:
      if (0 < *(short *)(uVar11 + 0x36)) goto LAB_c06a5d4a;
LAB_c06a5f66:
      if ((*(int *)(uVar11 + 0x40) == 0) && (uVar11 = dst_destroy(uVar11), uVar11 == 0))
      goto LAB_c06a5d4a;
      __dst_free(uVar11);
      pppppppuVar8 = pppppppuStack_d8 + -0x25;
      uVar11 = uVar3;
      goto LAB_c06a5d50;
    }
    *puVar4 = uVar11;
    uVar3 = ip6_convert_metrics(puVar4 + 0x23,auStack_b0);
    if (uVar3 != 0) {
      kfree(puVar4);
      goto LAB_c06a5f5a;
    }
    mmiocpy(puVar4 + 1,auStack_b0,0x88);
    puVar4[0x25] = (uint)&pppppppuStack_d8;
    puVar4[0x26] = (uint)pppppppuStack_d4;
    pppppppuVar8 = (uint *******)(puVar4 + 0x25);
    *pppppppuStack_d4 = (uint ******)(puVar4 + 0x25);
    pppppppuStack_d4 = pppppppuVar8;
    uVar11 = *puVar14 + 3 & 0xfffffffc;
    iVar10 = iVar10 - uVar11;
    puVar14 = (ushort *)((int)puVar14 + uVar11);
    uVar11 = 0;
  } while (7 < iVar10);
  if (&pppppppuStack_d8 == (uint ********)pppppppuStack_d8) {
    return uVar11;
  }
  iVar10 = 0;
  pppppppuVar8 = pppppppuStack_d8;
  do {
    pppppppuVar9 = pppppppuVar8 + -0x25;
    uVar3 = __ip6_ins_rt(*pppppppuVar9,(int)param_1 + 0x74,pppppppuVar8 + -2);
    *pppppppuVar9 = (uint ******)0x0;
    uVar11 = uVar3;
    if (uVar3 != 0) {
      if (iVar10 == 0) {
        uStack_e4 = 0;
      }
      if (uStack_e4 != 0) {
        pppppppuVar8 = pppppppuStack_d8;
        if (&pppppppuStack_d8 == (uint ********)pppppppuStack_d8) {
          return uVar3;
        }
        do {
          printk(&DAT_c078a6c8,pppppppuVar8 + -0x1c,pppppppuVar8 + -0x10,pppppppuVar8[-0x20]);
          pppppppuVar8 = (uint *******)*pppppppuVar8;
        } while (&pppppppuStack_d8 != (uint ********)pppppppuVar8);
      }
      pppppppuVar8 = pppppppuStack_d8 + -0x25;
      if ((uint ********)pppppppuStack_d8 != &pppppppuStack_d8 && pppppppuVar8 != pppppppuVar9) {
        do {
          ip6_route_del(pppppppuVar8 + 1);
          pppppppuVar1 = pppppppuVar8 + 0x25;
          pppppppuVar8 = (uint *******)(*pppppppuVar1 + -0x25);
        } while (pppppppuVar8 != pppppppuVar9 && &pppppppuStack_d8 != (uint ********)*pppppppuVar1);
LAB_c06a5d4a:
        pppppppuVar8 = pppppppuStack_d8 + -0x25;
        uVar11 = uVar3;
      }
      goto LAB_c06a5d50;
    }
    iVar10 = iVar10 + 1;
    *(ushort *)(*(int *)((int)param_1 + 0x74) + 6) =
         *(ushort *)(*(int *)((int)param_1 + 0x74) + 6) & 0xfcff;
    *(ushort *)(*(int *)((int)param_1 + 0x74) + 6) =
         *(ushort *)(*(int *)((int)param_1 + 0x74) + 6) | 0x400;
    pppppppuVar8 = (uint *******)*pppppppuVar8;
  } while (&pppppppuStack_d8 != (uint ********)pppppppuVar8);
  pppppppuVar8 = pppppppuStack_d8 + -0x25;
LAB_c06a5d50:
  pppppppuVar2 = (uint *******)*pppppppuStack_d8;
  pppppppuVar1 = pppppppuStack_d8;
  while (pppppppuVar9 = pppppppuVar2, (uint ********)pppppppuVar1 != &pppppppuStack_d8) {
LAB_c06a5d62:
    ppppppuVar6 = *pppppppuVar8;
    if (((ppppppuVar6 != (uint ******)0x0) && (*(short *)((int)ppppppuVar6 + 0x36) < 1)) &&
       ((ppppppuVar6[0x10] != (uint *****)0x0 || (iVar10 = dst_destroy(ppppppuVar6), iVar10 != 0))))
    {
      __dst_free();
    }
    kfree(pppppppuVar8[0x23]);
    ppppppuVar6 = pppppppuVar8[0x25];
    ppppppuVar7 = pppppppuVar8[0x26];
    ppppppuVar6[1] = (uint *****)ppppppuVar7;
    *ppppppuVar7 = (uint *****)ppppppuVar6;
    pppppppuVar8[0x25] = (uint ******)0x100;
    pppppppuVar8[0x26] = (uint ******)0x200;
    kfree(pppppppuVar8);
    pppppppuVar2 = (uint *******)*pppppppuVar9;
    pppppppuVar8 = pppppppuVar9 + -0x25;
    pppppppuVar1 = pppppppuVar9;
  }
  return uVar11;
}
