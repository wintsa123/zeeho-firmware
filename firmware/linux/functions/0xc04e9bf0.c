// 功能：overlayfs lookup 实现：在 override_creds 下先查 upper 再逐层查 lower，处理 ENOENT 与路径安全标志、白板与不透明目录，收集各层 dentry/mount 构建 ovl_entry，最后创建或复用 overlay dentry 与 inode。
// 名称：ovl_lookup
// 地址：0xc04e9bf0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * ovl_lookup(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  int iVar8;
  ushort *puVar9;
  uint *puVar10;
  uint uVar11;
  void *pvVar12;
  uint *puVar13;
  int *piVar14;
  int *piVar15;
  undefined2 *puVar16;
  undefined1 uVar17;
  uint *puStack_3c;
  void *pvStack_34;

  piVar15 = *(int **)(*(int *)(param_2 + 0x10) + 100);
  uVar1 = override_creds(*(undefined4 *)(*(int *)(*(int *)(param_2 + 0x5c) + 600) + 0x24));
  if (*piVar15 != 0) {
    puVar3 = (uint *)lookup_one_len_unlocked
                               (*(undefined4 *)(param_2 + 0x20),*piVar15,
                                *(undefined4 *)(param_2 + 0x1c));
    if ((uint *)0xfffff000 < puVar3) {
      if (puVar3 != (uint *)0xfffffffe) goto LAB_c04e9d5c;
      goto LAB_c04e9c16;
    }
    puVar9 = (ushort *)puVar3[10];
    if (puVar9 == (ushort *)0x0) {
      dput();
      puVar13 = (uint *)0x0;
      goto LAB_c04e9c18;
    }
    if ((*puVar3 & 0x60003) != 0) {
LAB_c04e9dda:
      dput();
      puVar3 = (uint *)0xffffffbe;
      goto LAB_c04e9d5c;
    }
    if (puVar3 == (uint *)0x0) goto LAB_c04e9c16;
    if ((*puVar3 & 0x4000804) != 0) goto LAB_c04e9dda;
    if (((*puVar9 & 0xf000) == 0x2000) && (*(int *)(puVar9 + 0x16) == 0)) {
      dput();
      puVar5 = (undefined4 *)ovl_alloc_entry(0);
      if (puVar5 != (undefined4 *)0x0) {
        uVar17 = 1;
        uVar11 = 0;
        puVar6 = (undefined2 *)0x0;
        puVar3 = (uint *)0x0;
        pvStack_34 = (void *)0x0;
        goto LAB_c04e9ee6;
      }
      puVar3 = (uint *)&DAT_fffffff4;
      puVar13 = (uint *)0x0;
      pvStack_34 = (void *)0x0;
      goto LAB_c04e9d50;
    }
    if (piVar15[6] == 0) goto LAB_c04e9dc0;
    uVar2 = ovl_is_opaquedir(puVar3);
    puVar13 = puVar3;
    if (uVar2 == 0) goto LAB_c04e9c18;
    puVar5 = (undefined4 *)ovl_alloc_entry(0);
    if (puVar5 == (undefined4 *)0x0) {
      pvStack_34 = (void *)0x0;
      goto LAB_c04e9fbe;
    }
    uVar11 = 0;
    pvStack_34 = (void *)0x0;
    puVar10 = puVar3;
LAB_c04e9d0e:
    uVar17 = (undefined1)uVar2;
    puVar16 = (undefined2 *)puVar10[10];
    puVar13 = puVar10;
    puVar3 = puVar10;
    if ((*puVar10 & 0x600000) == 0x200000) {
      puVar6 = (undefined2 *)ovl_new_inode(*(undefined4 *)(param_2 + 0x5c),*puVar16);
      if (puVar6 != (undefined2 *)0x0) {
        uVar2 = 1;
LAB_c04e9ea2:
        *(uint *)(puVar6 + 0x90) = (uint)puVar16 | uVar2;
        goto LAB_c04e9eae;
      }
    }
    else {
      puVar6 = (undefined2 *)ovl_get_inode(*(undefined4 *)(param_2 + 0x5c),puVar16);
      if (puVar6 != (undefined2 *)0x0) {
LAB_c04e9eae:
        puVar16 = (undefined2 *)puVar10[10];
        *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(puVar16 + 2);
        *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(puVar16 + 4);
        *puVar6 = *puVar16;
        uVar7 = *(undefined4 *)(puVar16 + 0x1e);
        *(undefined4 *)(puVar6 + 0x1c) = *(undefined4 *)(puVar16 + 0x1c);
        *(undefined4 *)(puVar6 + 0x1e) = uVar7;
        uVar7 = *(undefined4 *)(puVar16 + 0x22);
        *(undefined4 *)(puVar6 + 0x20) = *(undefined4 *)(puVar16 + 0x20);
        *(undefined4 *)(puVar6 + 0x22) = uVar7;
        uVar7 = *(undefined4 *)(puVar16 + 0x26);
        *(undefined4 *)(puVar6 + 0x24) = *(undefined4 *)(puVar16 + 0x24);
        *(undefined4 *)(puVar6 + 0x26) = uVar7;
LAB_c04e9ee6:
        revert_creds(uVar1);
        *(undefined1 *)(puVar5 + 4) = uVar17;
        *puVar5 = puVar3;
        mmiocpy(puVar5 + 7,pvStack_34,uVar11 << 3);
        kfree(pvStack_34);
        *(undefined4 **)(param_2 + 100) = puVar5;
        d_add(param_2,puVar6);
        return (uint *)0x0;
      }
    }
LAB_c04e9d32:
    puVar3 = (uint *)&DAT_fffffff4;
    kfree(puVar5);
    goto LAB_c04e9d3c;
  }
LAB_c04e9c16:
  puVar13 = (uint *)0x0;
LAB_c04e9c18:
  uVar2 = piVar15[6];
  puVar3 = puVar13;
  if (uVar2 == 0) {
LAB_c04e9dc0:
    pvStack_34 = (void *)0x0;
LAB_c04e9dc4:
    puVar5 = (undefined4 *)ovl_alloc_entry(0);
    puVar13 = puVar3;
    if (puVar5 != (undefined4 *)0x0) {
      uVar2 = 0;
      uVar11 = 0;
      goto LAB_c04e9d00;
    }
LAB_c04e9fbe:
    puVar3 = (uint *)&DAT_fffffff4;
    goto LAB_c04e9d50;
  }
  if (uVar2 >> 0x1d == 0) {
    uVar11 = 0;
    pvStack_34 = (void *)__kmalloc(uVar2 << 3,0x24080c0);
    if (pvStack_34 != (void *)0x0) {
      if (piVar15[6] != 0) {
        piVar14 = piVar15;
        uVar2 = uVar11;
        puStack_3c = puVar13;
LAB_c04e9c68:
        iVar8 = piVar14[7];
        puVar3 = (uint *)lookup_one_len_unlocked
                                   (*(undefined4 *)(param_2 + 0x20),piVar14[8],
                                    *(undefined4 *)(param_2 + 0x1c));
        if (puVar3 < (uint *)0xfffff001) {
          puVar9 = (ushort *)puVar3[10];
          if (puVar9 == (ushort *)0x0) {
            dput();
            uVar2 = uVar2 + 1;
            piVar14 = piVar14 + 2;
            if ((uint)piVar15[6] <= uVar2) goto LAB_c04e9e08;
            goto LAB_c04e9c68;
          }
          if ((*puVar3 & 0x60003) != 0) {
            dput();
            puVar3 = (uint *)0xffffffbe;
            goto LAB_c04e9d3c;
          }
          if (puVar3 != (uint *)0x0) {
            if (((*puVar9 & 0xf000) == 0x2000) && (*(int *)(puVar9 + 0x16) == 0)) {
              dput();
              uVar2 = 0;
              goto LAB_c04e9cf2;
            }
            if (uVar2 < piVar15[6] - 1U) {
              iVar4 = ovl_is_opaquedir(puVar3);
            }
            else {
              iVar4 = 0;
            }
            if (puStack_3c == (uint *)0x0) {
              if ((*(ushort *)puVar3[10] & 0xf000) != 0x4000) {
                *(uint **)((int)pvStack_34 + uVar11 * 8 + 4) = puVar3;
                *(int *)((int)pvStack_34 + uVar11 * 8) = iVar8;
                uVar11 = uVar11 + 1;
                puVar5 = (undefined4 *)ovl_alloc_entry(uVar11);
                uVar2 = 0;
                goto joined_r0xc04e9e44;
              }
            }
            else if (((*(ushort *)puStack_3c[10] & 0xf000) != 0x4000) ||
                    ((*(ushort *)puVar3[10] & 0xf000) != 0x4000)) {
              uVar2 = (uint)(puVar13 == puStack_3c);
              dput(puVar3);
              goto LAB_c04e9cf2;
            }
            *(uint **)((int)pvStack_34 + uVar11 * 8 + 4) = puVar3;
            *(int *)((int)pvStack_34 + uVar11 * 8) = iVar8;
            uVar11 = uVar11 + 1;
            if (iVar4 == 0) {
              puStack_3c = puVar3;
              goto LAB_c04e9df8;
            }
            goto LAB_c04e9e08;
          }
        }
        else if (puVar3 != (uint *)0xfffffffe) {
          if (puVar3 != (uint *)0xffffffdc) goto LAB_c04e9d3c;
          if (puVar13 == (uint *)0x0 && uVar11 == 0) {
            puVar13 = (uint *)0x0;
            goto LAB_c04e9d50;
          }
        }
LAB_c04e9df8:
        uVar2 = uVar2 + 1;
        piVar14 = piVar14 + 2;
        if ((uint)piVar15[6] <= uVar2) goto LAB_c04e9e08;
        goto LAB_c04e9c68;
      }
      goto LAB_c04e9dc4;
    }
  }
  puVar3 = (uint *)&DAT_fffffff4;
  goto LAB_c04e9d56;
LAB_c04e9e08:
  uVar2 = 0;
LAB_c04e9cf2:
  puVar5 = (undefined4 *)ovl_alloc_entry(uVar11);
joined_r0xc04e9e44:
  puVar3 = puVar13;
  if (puVar5 != (undefined4 *)0x0) {
LAB_c04e9d00:
    uVar17 = (undefined1)uVar2;
    if (puVar3 == (uint *)0x0 && uVar11 == 0) {
      uVar11 = 0;
      puVar6 = (undefined2 *)0x0;
      goto LAB_c04e9ee6;
    }
    puVar10 = puVar3;
    if (puVar3 != (uint *)0x0) goto LAB_c04e9d0e;
    puVar10 = *(uint **)((int)pvStack_34 + 4);
    puVar16 = (undefined2 *)puVar10[10];
    puVar6 = (undefined2 *)ovl_new_inode(*(undefined4 *)(param_2 + 0x5c),*puVar16);
    puVar13 = puVar3;
    if (puVar6 != (undefined2 *)0x0) {
      uVar2 = 0;
      goto LAB_c04e9ea2;
    }
    goto LAB_c04e9d32;
  }
  puVar3 = (uint *)&DAT_fffffff4;
LAB_c04e9d3c:
  if (uVar11 != 0) {
    pvVar12 = pvStack_34;
    do {
      puVar5 = (undefined4 *)((int)pvVar12 + 4);
      pvVar12 = (void *)((int)pvVar12 + 8);
      dput(*puVar5);
    } while ((void *)((int)pvStack_34 + uVar11 * 8) != pvVar12);
  }
LAB_c04e9d50:
  kfree(pvStack_34);
LAB_c04e9d56:
  dput(puVar13);
LAB_c04e9d5c:
  revert_creds(uVar1);
  return puVar3;
}
