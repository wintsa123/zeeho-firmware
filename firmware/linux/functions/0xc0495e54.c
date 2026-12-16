// 功能：为 exec 设置新的参数栈：搬迁参数字符串页到新 mm，调整栈顶/vma 边界与 bprm 指针，必要时复制页并释放旧页
// 名称：setup_arg_pages
// 地址：0xc0495e54
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * setup_arg_pages(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 in_cr7;
  undefined4 in_cr8;
  int *piStack_90;
  int *piStack_8c;
  uint uStack_84;
  uint uStack_80;
  int *piStack_7c;
  uint *puStack_74;
  uint uStack_70;
  uint uStack_6c;
  int *piStack_68;
  uint uStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  undefined1 *puStack_4c;
  undefined1 auStack_48 [36];

  uVar10 = param_2 + 0xfffU & 0xfffff000;
  puVar8 = *(uint **)(param_1 + 0x80);
  puStack_74 = (uint *)0x0;
  iVar12 = *(int *)(*(int *)(((uint)&piStack_90 & 0xffffe000) + 0xc) + 0x178);
  if ((uVar10 < _DAT_c0845ec0) || (uVar11 = puVar8[1], uVar10 - _DAT_c0845ec0 <= uVar11 - *puVar8))
  {
    return (int *)0xfffffff4;
  }
  iVar9 = uVar10 - uVar11;
  iVar7 = *(int *)(param_1 + 0x8c) + iVar9;
  *(int *)(param_1 + 0x8c) = iVar7;
  *(int *)(iVar12 + 0x8c) = iVar7;
  if (*(int *)(param_1 + 0xc0) != 0) {
    *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + iVar9;
  }
  *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + iVar9;
  iVar7 = down_write_killable(iVar12 + 0x38);
  if (iVar7 != 0) {
    return (int *)0xfffffffc;
  }
  if (param_3 == 2) {
    uVar6 = 0x100177;
  }
  else if (param_3 == 1) {
    uVar6 = 0x100173;
  }
  else {
    uVar6 = *(uint *)(*(int *)(((uint)&piStack_90 & 0xffffe000) + 0xc) + 0x1ac) >> 0x14 & 4 |
            0x100173;
  }
  piStack_90 = (int *)(uVar6 | *(uint *)(iVar12 + 0x6c) | 0x18000);
  piVar2 = (int *)mprotect_fixup(puVar8,&puStack_74,*puVar8,puVar8[1]);
  if (piVar2 != (int *)0x0) goto LAB_c0495f8a;
  if (puStack_74 != puVar8) {
LAB_c04960d8:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04960d8);
    (*pcVar1)();
  }
  if (uVar11 == uVar10) {
LAB_c0495f34:
    puVar8[10] = puVar8[10] & 0xfffe7fff;
    iVar7 = *(int *)(((uint)&piStack_90 & 0xffffe000) + 0xc);
    uVar10 = *puVar8;
    uVar11 = (puVar8[1] + 0x20000) - uVar10;
    uVar6 = *(uint *)(*(int *)(iVar7 + 0x338) + 0x1f8) & 0xfffff000;
    if (uVar6 < uVar11) {
      uVar10 = puVar8[1] - uVar6;
    }
    if (uVar11 <= uVar6) {
      uVar10 = uVar10 - 0x20000;
    }
    *(undefined4 *)(*(int *)(iVar7 + 0x178) + 0x88) = *(undefined4 *)(param_1 + 0x8c);
    iVar7 = expand_stack(puVar8,uVar10);
    piVar2 = (int *)0x0;
    if (iVar7 != 0) {
      piVar2 = (int *)0xfffffff2;
    }
  }
  else {
    uVar11 = *puVar8;
    uStack_84 = puVar8[1];
    uStack_80 = puVar8[8];
    uVar6 = iVar9 + uVar11;
    uVar10 = iVar9 + uStack_84;
    piStack_7c = (int *)(uStack_84 - uVar11);
    if (uVar10 < uVar6) goto LAB_c04960d8;
    puVar3 = (uint *)find_vma(uStack_80,uVar6);
    if (puVar8 != puVar3) {
      piVar2 = (int *)0xfffffff2;
      goto LAB_c0495f8a;
    }
    piStack_90 = piVar2;
    piStack_8c = piVar2;
    piVar2 = (int *)__vma_adjust(puVar3,uVar6,uStack_84,puVar8[0x13]);
    if (piVar2 == (int *)0x0) {
      piStack_90 = piStack_7c;
      piStack_8c = piVar2;
      piVar4 = (int *)move_page_tables(puVar8,uVar11,puVar8,uVar6);
      if (piStack_7c == piVar4) {
        lru_add_drain();
        uStack_70 = uStack_80;
        uStack_6c = (uint)(uStack_84 == 0xffffffff && uVar11 == 0);
        uStack_60 = uStack_84;
        uStack_50 = 8;
        piStack_68 = piVar2;
        uStack_64 = uVar11;
        piStack_54 = piVar2;
        puStack_4c = auStack_48;
        puVar5 = (undefined1 *)__get_free_pages(0x2000200,0);
        if (puVar5 != (undefined1 *)0x0) {
          uStack_50 = 0x400;
          puStack_4c = puVar5;
        }
        piStack_90 = (int *)puVar8[2];
        if (uVar11 < uVar10) {
          if (piStack_90 != (int *)0x0) {
            piStack_90 = (int *)*piStack_90;
          }
          free_pgd_range(&uStack_70,uVar10,uStack_84,uVar10);
        }
        else {
          if (piStack_90 != (int *)0x0) {
            piStack_90 = (int *)*piStack_90;
          }
          free_pgd_range(&uStack_70,uVar11,uStack_84,uVar10);
        }
        if ((uStack_6c == 0) && (piStack_68 != (int *)0x0)) {
          if (uStack_58 != 0) {
            uStack_84 = uStack_6c;
            v7wbi_flush_user_tlb_range(uStack_5c);
            uStack_58 = uStack_84;
            uStack_5c = 0xbf000000;
          }
        }
        else {
          DataSynchronizationBarrier(6);
          coprocessor_moveto(0xf,0,2,(uint)*(byte *)(uStack_70 + 0x160),in_cr8,in_cr7);
          DataSynchronizationBarrier(7);
        }
        free_pages_and_swap_cache(puStack_4c,piStack_54);
        piStack_54 = (int *)0x0;
        if (puStack_4c == auStack_48) {
          puVar5 = (undefined1 *)__get_free_pages(0x2000200);
          if (puVar5 == (undefined1 *)0x0) {
          }
          else {
            uStack_50 = 0x400;
            puStack_4c = puVar5;
          }
          if (puStack_4c != auStack_48) goto LAB_c04960b4;
        }
        else {
LAB_c04960b4:
          free_pages(puStack_4c,0);
        }
        piStack_8c = (int *)0x0;
        piStack_90 = (int *)0x0;
        __vma_adjust(puVar8,uVar6,uVar10,puVar8[0x13]);
        goto LAB_c0495f34;
      }
    }
    piVar2 = (int *)0xfffffff4;
  }
LAB_c0495f8a:
  up_write(iVar12 + 0x38);
  return piVar2;
}
