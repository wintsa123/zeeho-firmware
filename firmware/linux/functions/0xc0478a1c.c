// 功能：从 anon_vma 区间树删除 anon_vma_chain 节点：红黑树删除重平衡并重算子树的 rb_subtree_last。
// 名称：anon_vma_interval_tree_remove
// 地址：0xc0478a1c
// 组件：Linux
// 反编译器：Ghidra 12.2

void anon_vma_interval_tree_remove(int param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;

  puVar1 = *(uint **)(param_1 + 0x18);
  uVar7 = param_1 + 0x10;
  puVar6 = *(uint **)(param_1 + 0x14);
  if (puVar1 == (uint *)0x0) {
    uVar3 = *(uint *)(param_1 + 0x10);
    puVar2 = (uint *)(uVar3 & 0xfffffffc);
    if (puVar2 != (uint *)0x0) {
      if (uVar7 == puVar2[2]) {
        puVar2[2] = (uint)puVar6;
      }
      else {
        puVar2[1] = (uint)puVar6;
      }
      if (puVar6 != (uint *)0x0) {
        *puVar6 = uVar3;
        uVar3 = puVar2[2];
        puVar6 = (uint *)0x0;
        goto LAB_c0478b16;
      }
      if ((int)(uVar3 << 0x1f) < 0) {
        puVar6 = puVar2;
        goto LAB_c0478b14;
      }
      uVar3 = puVar2[2];
      goto LAB_c0478b16;
    }
    *param_2 = (uint)puVar6;
    if (puVar6 != (uint *)0x0) {
      *puVar6 = uVar3;
    }
  }
  else if (puVar6 == (uint *)0x0) {
    uVar3 = *(uint *)(param_1 + 0x10);
    *puVar1 = uVar3;
    puVar2 = (uint *)(uVar3 & 0xfffffffc);
    if (puVar2 != (uint *)0x0) {
      uVar3 = puVar2[2];
      if (uVar7 == uVar3) {
        puVar2[2] = (uint)puVar1;
        uVar3 = puVar2[2];
        goto LAB_c0478b16;
      }
      puVar2[1] = (uint)puVar1;
      goto LAB_c0478b16;
    }
    *param_2 = (uint)puVar1;
  }
  else {
    puVar1 = puVar6;
    puVar2 = (uint *)puVar6[2];
    if ((uint *)puVar6[2] == (uint *)0x0) {
      puVar8 = (uint *)puVar6[1];
      puVar6[3] = *(uint *)(param_1 + 0x1c);
      puVar2 = puVar6;
    }
    else {
      while ((uint *)puVar2[2] != (uint *)0x0) {
        puVar1 = puVar2;
        puVar2 = (uint *)puVar2[2];
      }
      puVar8 = (uint *)puVar2[1];
      puVar1[2] = (uint)puVar8;
      puVar2[1] = (uint)puVar6;
      *puVar6 = *puVar6 & 1 | (uint)puVar2;
      puVar2[3] = *(uint *)(param_1 + 0x1c);
      if (puVar2 == puVar1) {
        puVar2 = puVar1;
      }
      else {
        puVar6 = puVar1;
        do {
          piVar5 = (int *)puVar6[-4];
          uVar3 = piVar5[0x13] + -1 + ((uint)(piVar5[1] - *piVar5) >> 0xc);
          if ((puVar6[2] != 0) && (uVar4 = *(uint *)(puVar6[2] + 0xc), uVar3 < uVar4)) {
            uVar3 = uVar4;
          }
          if ((puVar6[1] != 0) && (uVar4 = *(uint *)(puVar6[1] + 0xc), uVar3 < uVar4)) {
            uVar3 = uVar4;
          }
          if (puVar6[3] == uVar3) goto LAB_c0478acc;
          puVar6[3] = uVar3;
          puVar6 = (uint *)(*puVar6 & 0xfffffffc);
        } while (puVar2 != puVar6);
      }
    }
LAB_c0478acc:
    puVar6 = *(uint **)(param_1 + 0x18);
    puVar2[2] = (uint)puVar6;
    *puVar6 = *puVar6 & 1 | (uint)puVar2;
    uVar3 = *(uint *)(param_1 + 0x10);
    uVar4 = uVar3 & 0xfffffffc;
    if (uVar4 == 0) {
      *param_2 = (uint)puVar2;
    }
    else if (uVar7 == *(uint *)(uVar4 + 8)) {
      *(uint **)(uVar4 + 8) = puVar2;
    }
    else {
      *(uint **)(uVar4 + 4) = puVar2;
    }
    if (puVar8 == (uint *)0x0) {
      uVar7 = *puVar2;
      *puVar2 = uVar3;
      puVar6 = puVar1;
      if ((int)(uVar7 << 0x1f) < 0) {
        for (; puVar2 != (uint *)0x0; puVar2 = (uint *)(*puVar2 & 0xfffffffc)) {
LAB_c0478b14:
          uVar3 = puVar2[2];
LAB_c0478b16:
          piVar5 = (int *)puVar2[-4];
          uVar7 = piVar5[0x13] + -1 + ((uint)(piVar5[1] - *piVar5) >> 0xc);
          if ((uVar3 != 0) && (uVar7 < *(uint *)(uVar3 + 0xc))) {
            uVar7 = *(uint *)(uVar3 + 0xc);
          }
          if ((puVar2[1] != 0) && (uVar3 = *(uint *)(puVar2[1] + 0xc), uVar7 < uVar3)) {
            uVar7 = uVar3;
          }
          if (puVar2[3] == uVar7) break;
          puVar2[3] = uVar7;
        }
        if (puVar6 != (uint *)0x0) {
          __rb_erase_color(puVar6,param_2,0xc0478665);
          return;
        }
      }
      else if (puVar2 != (uint *)0x0) {
        uVar3 = puVar2[2];
        puVar6 = (uint *)0x0;
        goto LAB_c0478b16;
      }
    }
    else {
      *puVar2 = uVar3;
      *puVar8 = (uint)puVar1 | 1;
      if (puVar2 != (uint *)0x0) {
        uVar3 = puVar2[2];
        puVar6 = (uint *)0x0;
        goto LAB_c0478b16;
      }
    }
  }
  return;
}
