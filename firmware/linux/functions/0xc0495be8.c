// 功能：复制 strings。
// 名称：copy_strings
// 地址：0xc0495be8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 copy_strings(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  undefined4 auStack_68 [5];
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  uint uStack_48;
  undefined4 *puStack_44;
  int *piStack_40;
  int *piStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int aiStack_2c [2];

  puStack_44 = auStack_68;
  if (param_1 < 1) {
    uVar5 = 0;
  }
  else {
    uVar12 = (uint)auStack_68 & 0xffffe000;
    uVar11 = 0;
    piStack_3c = &DAT_c0803a80;
    piStack_40 = (int *)&DAT_c08424f8;
    iStack_4c = 0;
    iStack_54 = 0;
    iStack_38 = param_1 + -1;
    uStack_34 = param_2;
    while ((uVar3 = get_user_arg_ptr(uStack_34,iStack_38), uVar3 < 0xfffff001 &&
           (uVar4 = strnlen_user(uVar3,0x20000), uVar4 != 0))) {
      if (0x20000 < uVar4) {
LAB_c0495dfa:
        uVar5 = 0xfffffff9;
        goto LAB_c0495db2;
      }
      uVar10 = *(uint *)(param_3 + 0x8c);
      uVar3 = uVar3 + uVar4;
      *(uint *)(param_3 + 0x8c) = uVar10 - uVar4;
      do {
        if ((**(int **)(*(int *)(uVar12 + 0xc) + 4) << 0x1f < 0) &&
           (*(int *)(*(int *)(uVar12 + 0xc) + 0x360) << 0x17 < 0)) {
          uVar5 = 0xfffffdfe;
          goto LAB_c0495db2;
        }
        _cond_resched();
        puVar1 = puStack_44;
        uVar7 = uVar10 & 0xfff;
        if (uVar7 == 0) {
          uVar7 = 0x1000;
        }
        uVar9 = uVar7;
        if ((int)uVar4 <= (int)uVar7) {
          uVar9 = uVar4;
        }
        iStack_50 = uVar7 - uVar9;
        uVar10 = uVar10 - uVar9;
        uVar3 = uVar3 - uVar9;
        uVar4 = uVar4 - uVar9;
        uStack_48 = uVar9;
        if ((iStack_54 == 0) || ((uVar10 & 0xfffff000) != uVar11)) {
          uVar5 = *(undefined4 *)(uVar12 + 0xc);
          puStack_44[1] = aiStack_2c;
          puVar1[2] = 0;
          *puVar1 = 0x11;
          iVar6 = get_user_pages_remote(uVar5,*(undefined4 *)(param_3 + 0x88),uVar10,1);
          if (0 < iVar6) {
            iVar6 = *(int *)(param_3 + 0xa8) + *(int *)(param_3 + 0xac);
            uVar11 = (*(int **)(param_3 + 0x80))[1] - **(int **)(param_3 + 0x80);
            if (~uVar11 < (uint)(iVar6 * 4)) {
LAB_c0495d86:
              if (*(int *)(aiStack_2c[0] + 0x14) << 0x1f < 0) {
                aiStack_2c[0] = *(int *)(aiStack_2c[0] + 0x14) + -1;
              }
              piVar8 = (int *)(aiStack_2c[0] + 0x10);
              HintPreloadData(piVar8);
              do {
                ExclusiveAccess(piVar8);
                iVar6 = *piVar8;
                bVar13 = (bool)hasExclusiveAccess(piVar8);
              } while (!bVar13);
              *piVar8 = iVar6 + -1;
              uVar5 = 0xfffffff9;
              if (iVar6 + -1 == 0) {
                __put_page();
              }
              goto LAB_c0495db2;
            }
            uVar11 = iVar6 * 4 + uVar11;
            acct_arg_size(param_3,uVar11 >> 0xc);
            iVar2 = aiStack_2c[0];
            iVar6 = iStack_54;
            if (0x20000 < uVar11) {
              uVar7 = *(uint *)(*(int *)(*(int *)(uVar12 + 0xc) + 0x338) + 0x1f8) >> 2;
              if (0x5fffff < uVar7) {
                uVar7 = 0x600000;
              }
              if (uVar7 < uVar11) goto LAB_c0495d86;
            }
            if (aiStack_2c[0] != 0) {
              if (iStack_54 != 0) {
                flush_kernel_dcache_page(iStack_54);
                put_arg_page(iVar6);
              }
              uVar11 = uVar10 & 0xfffff000;
              iStack_54 = iVar2;
              iStack_4c = (*piStack_3c + (iVar2 - *piStack_40 >> 5)) * 0x1000 + 0x7f000000;
              flush_cache_page(*(undefined4 *)(param_3 + 0x80),uVar11);
              goto LAB_c0495cd6;
            }
          }
          goto LAB_c0495dfa;
        }
LAB_c0495cd6:
        uVar7 = *(uint *)(uVar12 + 8);
        iVar6 = iStack_50 + iStack_4c;
        if (!CARRY4(uVar3,uVar9) && uVar3 + uVar9 <= uVar7) {
          uVar7 = 0;
        }
        if (uVar7 != 0) {
LAB_c0495dc0:
          __memzero(iVar6,uStack_48);
          uVar5 = 0xfffffff2;
          goto LAB_c0495dcc;
        }
        uVar7 = arm_copy_from_user(iVar6,uVar3,uVar9);
        if (uVar7 != 0) {
          iVar6 = iVar6 + (uVar9 - uVar7);
          uStack_48 = uVar7;
          goto LAB_c0495dc0;
        }
      } while (0 < (int)uVar4);
      iVar6 = iStack_38 + -1;
      bVar13 = iStack_38 == 0;
      iStack_38 = iVar6;
      if (bVar13) goto code_r0xc0495e0c;
    }
    uVar5 = 0xfffffff2;
LAB_c0495db2:
    if (iStack_54 != 0) goto LAB_c0495dcc;
  }
  return uVar5;
code_r0xc0495e0c:
  uVar5 = 0;
LAB_c0495dcc:
  iVar6 = iStack_54;
  flush_kernel_dcache_page(iStack_54);
  put_arg_page(iVar6);
  return uVar5;
}
