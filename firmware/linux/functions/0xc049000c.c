// 功能：GCMA 分配一段连续区间：在位图中逐页检查/置位，设置页的 GCMA 标志并登记到 CMA 区间，遇到已占用页则回滚
// 名称：gcma_alloc_contig
// 地址：0xc049000c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gcma_alloc_contig(int *param_1,uint param_2,int param_3)

{
  bool bVar1;
  undefined4 ******ppppppuVar2;
  undefined4 ******ppppppuVar3;
  undefined4 ******ppppppuVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *****pppppuVar8;
  int iVar9;
  undefined4 ****ppppuVar10;
  uint uVar11;
  int iVar12;
  undefined4 *****pppppuVar13;
  undefined4 *****pppppuVar14;
  undefined4 ******ppppppuStack_4c;
  undefined4 ******ppppppuStack_48;
  undefined1 auStack_44 [32];

  ppppppuStack_4c = &ppppppuStack_4c;
  uVar7 = param_2;
  ppppppuStack_48 = ppppppuStack_4c;
  do {
    uVar11 = uVar7 + param_3;
    if (uVar7 < uVar11) {
      do {
        while( true ) {
          disableIRQinterrupts();
          uVar6 = uVar7 - param_1[1];
          iVar9 = _DAT_c08424f8 + uVar7 * 0x20;
          if ((int)((*(uint *)(*param_1 + (uVar6 >> 5) * 4) >> (uVar6 & 0x1f)) << 0x1f) < 0) break;
          bitmap_set(*param_1,uVar6,1);
          *(uint *)(iVar9 + 0x1c) = *(uint *)(iVar9 + 0x1c) | 4;
LAB_c04900be:
          uVar7 = uVar7 + 1;
          if (uVar7 == uVar11) goto LAB_c0490106;
        }
        if ((*(uint *)(iVar9 + 0x1c) & 4) == 0) {
          if (*(int *)(iVar9 + 4) != 0) {
            disableIRQinterrupts();
            uVar6 = *(uint *)(iVar9 + 0x1c);
            *(uint *)(iVar9 + 0x1c) = uVar6 | 2;
            if ((int)(uVar6 << 0x1f) < 0) {
              piVar5 = (int *)(*(int *)(iVar9 + 8) + 0x18);
              HintPreloadData(piVar5);
              do {
                ExclusiveAccess(piVar5);
                iVar12 = *piVar5;
                if (iVar12 == 0) goto LAB_c0490098;
                bVar1 = (bool)hasExclusiveAccess(piVar5);
              } while (!bVar1);
              *piVar5 = iVar12 + 1;
LAB_c0490098:
              if (iVar12 != 0) {
                piVar5 = *(int **)(iVar9 + 0x18);
                iVar12 = *(int *)(iVar9 + 0x14);
                *(uint *)(iVar9 + 0x1c) = *(uint *)(iVar9 + 0x1c) & 0xfffffffe;
                *(int **)(iVar12 + 4) = piVar5;
                *piVar5 = iVar12;
                ppppppuStack_4c[1] = (undefined4 ******)(iVar9 + 0x14);
                *(undefined4 *******)(iVar9 + 0x14) = ppppppuStack_4c;
                *(undefined4 ********)(iVar9 + 0x18) = &ppppppuStack_4c;
                ppppppuStack_4c = (undefined4 ******)(iVar9 + 0x14);
              }
            }
          }
          goto LAB_c04900be;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 != uVar11);
    }
LAB_c0490106:
    ppppppuVar4 = (undefined4 ******)*ppppppuStack_4c;
    ppppppuVar3 = ppppppuStack_4c;
    if (&ppppppuStack_4c != (undefined4 *******)ppppppuStack_4c) {
      do {
        ppppppuVar2 = ppppppuVar4;
        pppppuVar14 = ppppppuVar3[-4];
        pppppuVar13 = ppppppuVar3[-3];
        ppppuVar10 = *pppppuVar14;
        if (ppppuVar10 == (undefined4 ****)&DAT_c084339c) {
          disableIRQinterrupts();
        }
        mmiocpy(auStack_44,pppppuVar13[4],(size_t)(*ppppppuVar3[-4])[4]);
        dmem_put(pppppuVar14,pppppuVar13);
        for (pppppuVar8 = (undefined4 *****)pppppuVar14[1]; pppppuVar8 != (undefined4 *****)0x0;
            pppppuVar8 = (undefined4 *****)pppppuVar8[2]) {
          while( true ) {
            iVar9 = (*(code *)(*pppppuVar14)[8])(auStack_44,pppppuVar8[4]);
            if (iVar9 < 0) break;
            if (iVar9 == 0) goto LAB_c049016e;
            pppppuVar8 = (undefined4 *****)pppppuVar8[1];
            if (pppppuVar8 == (undefined4 *****)0x0) goto LAB_c049016c;
          }
        }
LAB_c049016c:
        pppppuVar8 = (undefined4 *****)0x0;
LAB_c049016e:
        if (pppppuVar13 == pppppuVar8) {
          dmem_put(pppppuVar14,pppppuVar13);
        }
        if (ppppuVar10 == (undefined4 ****)&DAT_c084339c) {
          HintPreloadData(0xc08433f4);
          do {
            ExclusiveAccess(0xc08433f4);
            bVar1 = (bool)hasExclusiveAccess(0xc08433f4);
            iVar9 = _DAT_c08433f4 + 1;
          } while (!bVar1);
        }
        else {
          HintPreloadData(0xc08433d4);
          do {
            ExclusiveAccess(0xc08433d4);
            bVar1 = (bool)hasExclusiveAccess(0xc08433d4);
          } while (!bVar1);
          _DAT_c08433d4 = _DAT_c08433d4 + 1;
          iVar9 = _DAT_c08433f4;
        }
        _DAT_c08433f4 = iVar9;
        ppppppuVar4 = (undefined4 ******)*ppppppuVar2;
        ppppppuVar3 = ppppppuVar2;
      } while (&ppppppuStack_4c != (undefined4 *******)ppppppuVar2);
    }
    disableIRQinterrupts();
    if (param_2 + param_3 <= param_2) {
      return 0;
    }
    uVar11 = param_2 - param_1[1];
    uVar7 = param_2;
    if ((1 << (param_2 & 0x1f) & *(uint *)(*param_1 + (uVar11 >> 5) * 4)) != 0) {
      iVar9 = _DAT_c08424f8 + param_2 * 0x20;
      do {
        uVar11 = uVar11 + 1;
        piVar5 = (int *)(iVar9 + 0x1c);
        iVar9 = iVar9 + 0x20;
        if (-1 < *piVar5 << 0x1d) break;
        uVar7 = uVar7 + 1;
        if (uVar7 == param_2 + param_3) {
          return 0;
        }
      } while ((int)((*(uint *)(*param_1 + (uVar11 >> 5) * 4) >> (uVar7 & 0x1f)) << 0x1f) < 0);
    }
    if (uVar7 == 0) {
      return 0;
    }
  } while( true );
}
