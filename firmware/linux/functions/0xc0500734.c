// 功能：在嵌套 keyring 中搜索密钥：用 assoc_array_find 在当前 keyring 中按类型/描述匹配，未命中时递归进入子 keyring（搜索凭据/引用 keyring），命中后校验权限并返回 key 引用，带深度/环保护。
// 名称：search_nested_keyrings
// 地址：0xc0500734
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 search_nested_keyrings(uint param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint auStack_70 [19];

  uVar7 = *(uint *)(param_2 + 0x20) & 3;
  if (uVar7 == 3 || uVar7 == 0) {
LAB_c050090a:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc050090a);
    (*pcVar1)();
  }
  if ((*(int *)(param_2 + 0x1c) == 1) || (iVar2 = keyring_compare_object(), iVar2 != 0)) {
    *(undefined4 *)(param_2 + 0x28) = 2;
    if (*(undefined **)(param_1 + 0x48) == &DAT_c081a888) {
      uVar7 = param_1 | 2;
    }
    else {
      uVar7 = param_1;
    }
    iVar2 = (**(code **)(param_2 + 0x24))(uVar7,param_2);
    if (iVar2 == 1) {
      iVar2 = 0;
LAB_c050088a:
      if (-1 < *(int *)(param_2 + 0x20) << 0x1d) {
        uVar4 = *(undefined4 *)(param_2 + 0x34);
        *(undefined4 *)((*(uint *)(param_2 + 0x30) & 0xfffffffe) + 0x2c) = uVar4;
        *(undefined4 *)(param_1 + 0x2c) = uVar4;
        if (iVar2 != 0) {
          puVar6 = auStack_70 + iVar2 * 3;
          do {
            puVar6 = puVar6 + -3;
            *(undefined4 *)(*puVar6 + 0x2c) = *(undefined4 *)(param_2 + 0x34);
          } while (puVar6 != auStack_70);
        }
      }
      return 1;
    }
    if (iVar2 == 2) {
      return 0;
    }
  }
  iVar2 = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
LAB_c050077c:
  iVar8 = iVar2;
  if ((*(uint *)(param_1 + 0x44) & 0x22) != 0) goto LAB_c05007ba;
  if (*(int *)(param_2 + 0x1c) == 0) {
    iVar3 = assoc_array_find(param_1 + 0x5c,&DAT_c06dd4d0,param_2);
    if (iVar3 != 0) {
      iVar3 = (**(code **)(param_2 + 0x24))(iVar3,param_2);
      goto LAB_c050079a;
    }
  }
  else {
    iVar3 = assoc_array_iterate(param_1 + 0x5c,*(undefined4 *)(param_2 + 0x24),param_2);
LAB_c050079a:
    if (iVar3 != 0) goto LAB_c050088a;
  }
  uVar7 = *(uint *)(param_1 + 0x5c);
  if (uVar7 != 0) {
    puVar6 = (uint *)(uVar7 & 0xfffffffc);
    if ((uVar7 & 2) == 0) {
      uVar7 = puVar6[2];
      if ((uVar7 & 1) != 0) goto LAB_c05008ce;
      uVar5 = 0;
      goto joined_r0xc05007da;
    }
    if ((puVar6[4] & 0xf) == 0) {
      puVar6 = (uint *)(puVar6[3] & 0xfffffffc);
      uVar5 = 0;
      goto joined_r0xc05007da;
    }
  }
LAB_c05007ba:
  do {
    if (iVar8 == 0) {
      return 0;
    }
    iVar8 = iVar8 + -1;
    param_1 = auStack_70[iVar8 * 3];
    puVar6 = (uint *)auStack_70[iVar8 * 3 + 1];
    uVar5 = auStack_70[iVar8 * 3 + 2] + 1;
joined_r0xc05007da:
    do {
      while ((int)uVar5 < 0x10) {
        uVar7 = puVar6[uVar5 + 2];
        if (((int)(uVar7 << 0x1f) < 0) && (*puVar6 != 0)) {
          iVar2 = iVar8;
LAB_c05008ce:
          if (((int)(uVar7 << 0x1e) < 0) &&
             (uVar7 = *(uint *)((uVar7 & 0xfffffffc) + 0xc), (int)(uVar7 << 0x1e) < 0))
          goto LAB_c050090a;
          puVar6 = (uint *)(uVar7 & 0xfffffffc);
          uVar5 = 0;
          iVar8 = iVar2;
        }
        else {
          if ((int)(uVar7 << 0x1e) < 0) {
            if (5 < iVar8) {
              if (*(int *)(param_2 + 0x20) << 0x1b < 0) {
                *(undefined4 *)(param_2 + 0x30) = 0xffffffd8;
                return 0;
              }
              goto LAB_c05007ba;
            }
            if ((*(int *)(param_2 + 0x20) << 0x1c < 0) ||
               (iVar2 = key_task_permission((uint)*(byte *)(param_2 + 0x2c) | uVar7 & 0xfffffffc,
                                            *(undefined4 *)(param_2 + 0xc),8), -1 < iVar2)) {
              iVar2 = iVar8 + 1;
              auStack_70[iVar8 * 3] = param_1;
              auStack_70[iVar8 * 3 + 1] = (uint)puVar6;
              auStack_70[iVar8 * 3 + 2] = uVar5;
              param_1 = uVar7 & 0xfffffffc;
              goto LAB_c050077c;
            }
          }
          uVar5 = uVar5 + 1;
        }
      }
      uVar7 = *puVar6;
      if (uVar7 == 0) break;
      uVar5 = (uint)(byte)puVar6[1];
      if ((int)(uVar7 << 0x1e) < 0) {
        puVar6 = (uint *)(uVar7 & 0xfffffffc);
        uVar7 = *puVar6;
        uVar5 = puVar6[1];
        if (uVar7 == 0) break;
      }
      puVar6 = (uint *)(uVar7 & 0xfffffffc);
      uVar5 = uVar5 + 1;
    } while (*puVar6 != 0);
  } while( true );
}
