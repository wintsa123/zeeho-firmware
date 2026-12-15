// 功能：从 assoc_array 删除指定键的对象：walk 定位目标并构造删除/折叠编辑，通过 subtree_iterate 取出剩余对象，未找到返回 NULL，成功返回编辑对象。
// 名称：assoc_array_delete
// 地址：0xc053f720
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int assoc_array_delete(undefined4 *param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint *puStack_54;
  uint uStack_50;
  int iStack_4c;
  uint *apuStack_48 [9];

  iVar2 = kmem_cache_alloc(_DAT_c084249c,0x24080c0);
  if (iVar2 == 0) {
    return -0xc;
  }
  *(undefined4 **)(iVar2 + 8) = param_1;
  *(undefined4 *)(iVar2 + 0x7c) = 0xffffffff;
  *(int *)(iVar2 + 0xc) = param_2;
  iVar3 = assoc_array_walk(param_1,param_2,param_3,apuStack_48);
  if (iVar3 == 1) {
    iVar3 = 0;
    puVar6 = apuStack_48[0] + 1;
    puVar9 = puVar6;
    do {
      puVar9 = puVar9 + 1;
      uVar4 = *puVar9;
      if (((uVar4 != 0) && ((uVar4 & 1) == 0)) &&
         (iVar5 = (**(code **)(param_2 + 8))(uVar4 & 0xfffffffe,param_3), iVar5 != 0)) {
        iVar5 = param_1[1];
        if (iVar5 == 0) goto LAB_c053f8a8;
        uVar4 = apuStack_48[0][iVar3 + 2];
        *(uint **)(iVar2 + 0x78) = apuStack_48[0];
        *(uint **)(iVar2 + 0x80) = apuStack_48[0] + iVar3 + 2;
        *(undefined4 *)(iVar2 + 0x84) = 0;
        *(uint *)(iVar2 + 0x1c) = uVar4;
        if (iVar5 == 1) {
          uVar8 = *param_1;
          *(undefined4 **)(iVar2 + 0x88) = param_1;
          *(undefined4 *)(iVar2 + 0x8c) = 0;
          *(undefined4 *)(iVar2 + 0x78) = 0;
          *(undefined4 *)(iVar2 + 0x30) = uVar8;
          return iVar2;
        }
        if (0x11 < apuStack_48[0][0x12]) {
          return iVar2;
        }
        goto LAB_c053f7d0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x10);
  }
  assoc_array_cancel_edit(iVar2);
  return 0;
  while (apuStack_48[0] + 0x11 != puVar6) {
LAB_c053f7d0:
    puVar6 = puVar6 + 1;
    uVar4 = *puVar6 & 1;
    if (uVar4 != 0) break;
  }
  puVar9 = apuStack_48[0];
  while (((uVar7 = *puVar9, uVar7 != 0 &&
          ((-1 < (int)(uVar7 << 0x1e) || (uVar7 = *(uint *)(uVar7 & 0xfffffffc), uVar7 != 0)))) &&
         (((uint *)(uVar7 & 0xfffffffc))[0x12] < 0x12))) {
    puVar9 = (uint *)(uVar7 & 0xfffffffc);
  }
  if (puVar9 != apuStack_48[0]) {
    uVar4 = 1;
  }
  iVar3 = iVar2;
  if (uVar4 != 0) {
    puVar6 = (uint *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
    if (puVar6 == (uint *)0x0) {
      iVar3 = -0xc;
      assoc_array_cancel_edit(iVar2);
    }
    else {
      *(uint *)(iVar2 + 0x20) = (uint)puVar6 | 1;
      uStack_50 = *(uint *)(iVar2 + 0x1c);
      *puVar6 = *puVar9;
      uStack_50 = uStack_50 & 0xfffffffe;
      iStack_4c = 0;
      *(char *)(puVar6 + 1) = (char)puVar9[1];
      uVar4 = puVar9[0x12];
      *(uint **)(iVar2 + 0x78) = puVar6;
      puVar6[0x12] = uVar4;
      puStack_54 = puVar6;
      assoc_array_subtree_iterate((uint)puVar9 | 1,*puVar9,0xc053ed9d,&puStack_54);
      if (iStack_4c != puVar6[0x12] - 1) {
LAB_c053f8a8:
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc053f8a8);
        (*pcVar1)();
      }
      uVar4 = *puVar9;
      if (uVar4 == 0) {
        *(undefined4 **)(iVar2 + 0x88) = param_1;
      }
      else {
        if (-1 < (int)(uVar4 << 0x1f)) goto LAB_c053f8a8;
        if ((int)(uVar4 << 0x1e) < 0) {
          iVar5 = (uVar4 & 0xfffffffc) + 0xc;
        }
        else {
          iVar5 = (uVar4 & 0xfffffffc) + ((byte)puVar9[1] + 2) * 4;
        }
        *(int *)(iVar2 + 0x88) = iVar5;
      }
      *(uint *)(iVar2 + 0x8c) = (uint)puVar6 | 1;
      *(uint *)(iVar2 + 0x30) = (uint)puVar9 | 1;
    }
  }
  return iVar3;
}
