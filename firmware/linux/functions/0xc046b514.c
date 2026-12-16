// 功能：批量释放页数组：按是否在 LRU 分组处理，缓存页走 __page_cache_release，其余到 free_hot_cold_page_list 统一释放。
// 名称：release_pages
// 地址：0xc046b514
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void release_pages(undefined4 *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  int unaff_r7;
  int iStack_3c;
  int iStack_38;
  uint *******pppppppuStack_30;
  uint *******pppppppuStack_2c;

  pppppppuStack_30 = (uint *******)&pppppppuStack_30;
  pppppppuStack_2c = pppppppuStack_30;
  if (param_2 < 1) {
LAB_c046b72c:
    free_hot_cold_page_list(&pppppppuStack_30,param_3);
    return;
  }
  puVar8 = (uint *)*param_1;
  iVar9 = 0;
  puVar4 = (undefined4 *)0x0;
LAB_c046b54c:
  if ((int)(puVar8[5] << 0x1f) < 0) {
    puVar8 = (uint *)(puVar8[5] - 1);
  }
  puVar7 = puVar8 + 4;
  HintPreloadData(puVar7);
  do {
    ExclusiveAccess(puVar7);
    uVar2 = *puVar7;
    bVar1 = (bool)hasExclusiveAccess(puVar7);
  } while (!bVar1);
  *puVar7 = uVar2 - 1;
  if (uVar2 - 1 == 0) {
    if (((int)(*puVar8 << 0x11) < 0) || ((int)(puVar8[5] << 0x1f) < 0)) {
      iVar9 = iVar9 + 1;
      __page_cache_release(puVar8);
      (**(code **)(&DAT_c06d15d4 + (uint)(ushort)puVar8[0xe] * 4))(puVar8);
      if (param_2 != iVar9) {
        param_1 = param_1 + 1;
        puVar8 = (uint *)*param_1;
        puVar4 = (undefined4 *)0x0;
        goto LAB_c046b54c;
      }
      goto LAB_c046b72c;
    }
    if ((int)(puVar8[5] << 0x1f) < 0) {
      puVar7 = (uint *)(puVar8[5] - 1);
    }
    else {
      puVar7 = puVar8;
    }
    if ((int)(*puVar7 << 0x1a) < 0) {
      if (puVar4 != &DAT_c0833eb8) {
        disableIRQinterrupts();
        unaff_r7 = 0;
      }
      if ((int)(puVar8[5] << 0x1f) < 0) {
        puVar7 = (uint *)(puVar8[5] - 1);
      }
      else {
        puVar7 = puVar8;
      }
      *puVar7 = *puVar7 & 0xffffffdf;
      if ((int)(puVar8[5] << 0x1f) < 0) {
        puVar7 = (uint *)(puVar8[5] - 1);
      }
      else {
        puVar7 = puVar8;
      }
      if ((*puVar7 & 0x80000) == 0) {
        if ((int)(puVar8[5] << 0x1f) < 0) {
          puVar7 = (uint *)(puVar8[5] - 1);
        }
        else {
          puVar7 = puVar8;
        }
        if ((~(*puVar7 >> 0x12) & 1) == 0) {
          iStack_38 = 4;
          iVar3 = 1;
          iVar6 = 0;
        }
        else {
          iStack_38 = 0xc;
          iVar3 = 3;
          iVar6 = 2;
        }
        if ((int)(puVar8[5] << 0x1f) < 0) {
          puVar7 = (uint *)(puVar8[5] - 1);
        }
        else {
          puVar7 = puVar8;
        }
        if ((int)(*puVar7 << 0x19) < 0) {
          iVar3 = iVar3 + 1;
          iStack_3c = iVar3 * 4;
          if ((int)(puVar8[5] << 0x1f) < 0) {
            puVar7 = (uint *)(puVar8[5] - 1);
          }
          else {
            puVar7 = puVar8;
          }
          iVar6 = iStack_3c + 0x66c;
          *puVar7 = *puVar7 & 0xffffffbf;
        }
        else {
          iVar6 = (iVar6 + 0x19c) * 4;
          iStack_3c = iStack_38;
          iStack_38 = iVar6 + -0x670;
        }
      }
      else {
        iVar3 = 5;
        iStack_38 = 0x10;
        iVar6 = 0x680;
        if ((int)(puVar8[5] << 0x1f) < 0) {
          puVar7 = (uint *)(puVar8[5] - 1);
        }
        else {
          puVar7 = puVar8;
        }
        *puVar7 = *puVar7 & 0xfff7ffff;
        iStack_3c = 0x14;
      }
      puVar7 = (uint *)puVar8[6];
      piVar5 = (int *)((int)&DAT_c0833eb8 + iVar6);
      uVar2 = puVar8[5];
      HintPreloadData(piVar5);
      *(uint **)(uVar2 + 4) = puVar7;
      *puVar7 = uVar2;
      uVar2 = *puVar8;
      puVar8[5] = 0x100;
      puVar8[6] = 0x200;
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + -1;
      piVar5 = (int *)(&DAT_c08423b0 + iStack_38);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + -1;
      piVar5 = &DAT_c0833eb8 + ((int)uVar2 >> 0x1f) * -0xb8 + iVar3 + 0xa8;
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + -1;
      piVar5 = (int *)(&DAT_c0842418 + iStack_3c);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + -1;
      puVar4 = &DAT_c0833eb8;
    }
    if ((int)(puVar8[5] << 0x1f) < 0) {
      puVar7 = (uint *)(puVar8[5] - 1);
    }
    else {
      puVar7 = puVar8;
    }
    *puVar7 = *puVar7 & 0xffffffbf;
    pppppppuStack_30[1] = (uint ******)(puVar8 + 5);
    puVar8[5] = (uint)pppppppuStack_30;
    puVar8[6] = (uint)&pppppppuStack_30;
    pppppppuStack_30 = (uint *******)(puVar8 + 5);
  }
  iVar9 = iVar9 + 1;
  if (param_2 == iVar9) goto LAB_c046b72c;
  param_1 = param_1 + 1;
  puVar8 = (uint *)*param_1;
  if ((puVar4 != (undefined4 *)0x0) && (unaff_r7 = unaff_r7 + 1, unaff_r7 == 0x20)) {
    puVar4 = (undefined4 *)0x0;
  }
  goto LAB_c046b54c;
}
