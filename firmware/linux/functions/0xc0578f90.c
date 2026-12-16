// 功能：构造 GCK MMU 对象：分配页表、互斥锁、页表数组和物理内存，按 GPU 特性建立两级页表并初始化 0x400 个条目。
// 名称：_Construct
// 地址：0xc0578f90
// 组件：Linux
// 反编译器：Ghidra 12.2

int _Construct(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar8;
  undefined4 *puVar7;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  undefined8 uVar22;
  int *piStack_54;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int *piStack_3c;
  uint auStack_38 [2];
  undefined4 *apuStack_30 [3];

  puStack_48 = (undefined4 *)0x0;
  if (param_3 == (undefined4 *)0x0 || param_2 == 0) {
    return -1;
  }
  uVar15 = *(undefined4 *)(param_1 + 4);
  iVar18 = *(int *)(param_1 + 0xc);
  iVar2 = gckOS_Allocate(uVar15,0x48,&puStack_48);
  puVar1 = puStack_48;
  if (iVar2 < 0) {
    return iVar2;
  }
  puStack_48[6] = 0;
  *puStack_48 = 0x20554d4d;
  puStack_48[1] = uVar15;
  puStack_48[2] = iVar18;
  puStack_48[3] = 0;
  puStack_48[10] = 0;
  puStack_48[0xe] = 0;
  puStack_48[0xf] = 0;
  puStack_48[0x11] = 0;
  if (puStack_48 == (undefined4 *)&DAT_fffffff4) {
    return -1;
  }
  iVar2 = gckOS_Allocate(uVar15,0xc);
  if (iVar2 == 0) {
    __mutex_init(puVar1[3],"*(struct mutex **)&mmu->pageTableMutex",&DAT_c0849780);
    if (*(int *)(iVar18 + 0xb8) == 0) goto LAB_c0579012;
LAB_c057911a:
    puVar1[8] = 0x1040;
    iVar2 = gckOS_AllocateContiguous(uVar15,0,puVar1 + 8,puVar1 + 9,&puStack_48);
    if (iVar2 < 0) goto LAB_c057931e;
    puVar1[10] = puStack_48;
    iVar2 = gckOS_ZeroMemory(puStack_48,puVar1[8]);
    if ((iVar2 < 0) || (iVar2 = gckOS_QueryOption(puVar1[1],"physBase",&uStack_44), iVar2 < 0))
    goto LAB_c057931e;
    uVar22 = gckOS_QueryOption(puVar1[1],"physSize",&iStack_40);
    iVar2 = (int)uVar22;
    if ((iVar2 < 0) ||
       (iVar2 = gckOS_CPUPhysicalToGPUPhysical
                          (puVar1[1],(int)((ulonglong)uVar22 >> 0x20),uStack_44,0,auStack_38),
       iVar2 < 0)) goto LAB_c057931e;
    iVar18 = gckHARDWARE_IsFeatureAvailable(puVar1[2],0x8c);
    iVar2 = gckOS_AcquireMutex(puVar1[1],puVar1[3],0xffffffff);
    if (iVar2 < 0) goto LAB_c057931e;
    uVar9 = iStack_40 + -1 + auStack_38[0];
    uVar20 = auStack_38[0] & 0xffff0000;
    uVar6 = uVar9 >> 0x16;
    if (auStack_38[0] >> 0x16 <= uVar6) {
      uVar19 = (auStack_38[0] & 0x3f0000) >> 0x10;
      piStack_54 = (int *)0x0;
      piVar17 = (int *)0x0;
      uVar16 = auStack_38[0] >> 0x16;
      while( true ) {
        piVar4 = *(int **)(puVar1[10] + uVar16 * 4);
        if (piVar4 != (int *)0x0) break;
        piStack_3c = piVar4;
        iVar2 = gckOS_Allocate(puVar1[1],0x20,&piStack_3c);
        piVar4 = piStack_3c;
        uVar10 = (uVar9 & 0x3f0000) >> 0x10;
        if (uVar6 != uVar16) {
          uVar10 = 0x3f;
        }
        if (iVar2 < 0) goto LAB_c05792da;
        piStack_3c[6] = 0;
        piStack_3c[7] = 0;
        *piStack_3c = 0;
        piStack_3c[1] = 0;
        piStack_3c[4] = 0;
        piStack_3c[2] = 0x100;
        if (piVar17 == (int *)0x0) {
          piStack_54 = piStack_3c;
        }
        else {
          piVar17[7] = (int)piStack_3c;
        }
        iVar2 = gckOS_AllocateContiguous(puVar1[1],0,piStack_3c + 2,piStack_3c,piStack_3c + 1);
        if (((iVar2 < 0) || (iVar2 = gckOS_ZeroMemory(piVar4[1],piVar4[2]), iVar2 < 0)) ||
           (iVar2 = gckOS_GetPhysicalAddress(puVar1[1],piVar4[1],apuStack_30), iVar2 < 0))
        goto LAB_c05792da;
        piVar4[3] = (int)apuStack_30[0];
        if (((uint)apuStack_30[0] & 0xff) != 0) {
          iVar2 = -0x14;
          goto LAB_c05792da;
        }
        if (iVar18 == 0) {
          uVar11 = (uint)apuStack_30[0] | 5;
        }
        else {
          uVar11 = (uint)apuStack_30[0] | 0x15;
        }
        *(uint *)(puVar1[10] + uVar16 * 4) = uVar11;
        piVar4[5] = uVar16;
        piVar4[6] = 1;
        if (uVar19 <= uVar10) {
          iVar2 = uVar19 << 2;
          uVar11 = uVar20;
          do {
            uVar5 = uVar11 | 5;
            uVar11 = uVar11 + 0x10000;
            *(uint *)(piVar4[1] + iVar2) = uVar5;
            iVar2 = iVar2 + 4;
            piVar4[4] = piVar4[4] + 1;
          } while ((uVar10 + 1) * 4 != iVar2);
          uVar20 = uVar20 + 0x10000 + (uVar10 - uVar19) * 0x10000;
        }
        if (uVar6 == uVar16) goto LAB_c0579398;
        uVar19 = 0;
        piVar17 = piVar4;
        uVar16 = uVar16 + 1;
      }
      iVar2 = -0x15;
LAB_c05792da:
      if (piStack_54 != (int *)0x0) {
        while( true ) {
          piVar17 = (int *)piStack_54[7];
          if (*piStack_54 != 0) {
            gckOS_FreeContiguous(puVar1[1],*piStack_54,piStack_54[1],piStack_54[2]);
          }
          if (piStack_54[6] == 0) {
            gckOS_Free(puVar1[1],piStack_54);
          }
          else {
            *(undefined4 *)(puVar1[10] + piStack_54[5] * 4) = 0;
            gckOS_Free(puVar1[1],piStack_54);
          }
          if (piVar17 == (int *)0x0) break;
          piStack_54 = piVar17;
        }
      }
      gckOS_ReleaseMutex(puVar1[1],puVar1[3]);
      goto LAB_c057931e;
    }
    piStack_54 = (int *)0x0;
    piVar4 = (int *)0x0;
LAB_c0579398:
    if (puVar1[0xe] != 0) {
      piVar4[7] = puVar1[0xe];
    }
    puVar1[0xe] = piStack_54;
    gckOS_ReleaseMutex(puVar1[1],puVar1[3]);
    iVar18 = gckHARDWARE_IsFeatureAvailable(puVar1[2],0x8c);
    apuStack_30[0] = (undefined4 *)0x0;
    iVar2 = gckOS_Allocate(puVar1[1],0x1000,apuStack_30);
    if (iVar2 < 0) {
      if (apuStack_30[0] != (undefined4 *)0x0) {
        gckOS_Free(puVar1[1]);
      }
LAB_c0579546:
      if (puVar1[0x11] == 0) {
        if (puVar1 == (undefined4 *)0x0) {
          return iVar2;
        }
        goto LAB_c057933a;
      }
      gckOS_Free(puVar1[1]);
      gckOS_FreeContiguous(puVar1[1],puVar1[5],puVar1[6],puVar1[4]);
      goto LAB_c057931e;
    }
    iVar21 = 0;
    iVar14 = 0;
    iVar12 = 0;
    iVar2 = -1;
    do {
      if (*(int *)(puVar1[10] + iVar12 * 4) == 0) {
        iVar14 = iVar14 + 1;
        if (iVar2 == -1) {
          iVar14 = 1;
          iVar2 = iVar12;
        }
      }
      else if (iVar2 != -1) {
        apuStack_30[0][iVar21 * 2] = iVar2;
        apuStack_30[0][iVar21 * 2 + 1] = iVar14;
        iVar14 = 0;
        iVar2 = -1;
        iVar21 = iVar21 + 1;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 != 0x400);
    iVar12 = iVar21;
    if (iVar2 != -1) {
      apuStack_30[0][iVar21 * 2] = iVar2;
      iVar12 = iVar21 + 1;
      apuStack_30[0][iVar21 * 2 + 1] = iVar14;
    }
    if (iVar12 < 1) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0;
      puVar3 = apuStack_30[0];
      do {
        puVar7 = puVar3 + 2;
        if ((int)uVar6 < (int)puVar3[1]) {
          puVar1[0x10] = *puVar3;
          uVar6 = puVar3[1];
        }
        puVar3 = puVar7;
      } while (puVar7 != apuStack_30[0] + iVar12 * 2);
    }
    if (0x3f < (int)uVar6) {
      uVar6 = 0x40;
    }
    gckOS_Free(puVar1[1]);
    puVar1[4] = uVar6 << 0xc;
    puVar1[7] = (uVar6 & 0xfffff) << 10;
    iVar2 = gckOS_Allocate(puVar1[1],uVar6 << 0xc,puVar1 + 0x11);
    if ((iVar2 < 0) ||
       (iVar2 = gckOS_AllocateContiguous(puVar1[1],0,puVar1 + 4,puVar1 + 5,puVar1 + 6), iVar2 < 0))
    goto LAB_c0579546;
    gckOS_GetPhysicalAddress(puVar1[1],puVar1[6],apuStack_30);
    iVar2 = sp_cbdma_getbyname("sp_cbdma.0");
    if (iVar2 == 0) {
      if (puVar1[0x11] != 0) {
        gckOS_Free(puVar1[1]);
        gckOS_FreeContiguous(puVar1[1],puVar1[5],puVar1[6],puVar1[4]);
      }
    }
    else {
      sp_cbdma_memset(iVar2,apuStack_30[0],0,puVar1[4]);
      iVar2 = puVar1[7];
      puVar13 = (uint *)puVar1[0x11];
      puVar13[1] = 0xffffffff;
      *puVar13 = iVar2 << 8 | 0x20;
      puVar1[0xc] = 0;
      puVar1[0xd] = 0;
      iVar2 = gckOS_GetPhysicalAddress(puVar1[1],puVar1[6],apuStack_30);
      puVar3 = apuStack_30[0];
      if ((iVar2 < 0) || (iVar2 = gckOS_AcquireMutex(puVar1[1],puVar1[3],0xffffffff), iVar2 < 0))
      goto LAB_c0579546;
      iVar2 = puVar1[0x10];
      if (iVar2 < (int)(uVar6 + iVar2)) {
        if (iVar18 == 0) {
          do {
            uVar20 = (uint)puVar3 | 1;
            puVar3 = puVar3 + 0x400;
            *(uint *)(puVar1[10] + iVar2 * 4) = uVar20;
            iVar2 = iVar2 + 1;
          } while (iVar2 < (int)(puVar1[0x10] + uVar6));
        }
        else {
          do {
            uVar20 = (uint)puVar3 | 0x11;
            puVar3 = puVar3 + 0x400;
            *(uint *)(puVar1[10] + iVar2 * 4) = uVar20;
            iVar2 = iVar2 + 1;
          } while (iVar2 < (int)(puVar1[0x10] + uVar6));
        }
      }
      gckOS_ReleaseMutex(puVar1[1],puVar1[3]);
    }
LAB_c05790ec:
    *param_3 = puVar1;
    iVar2 = 0;
  }
  else {
    if (iVar2 < 0) goto LAB_c057931e;
    if (*(int *)(iVar18 + 0xb8) != 0) goto LAB_c057911a;
LAB_c0579012:
    iVar18 = 0;
    puVar1[4] = param_2;
    iVar2 = gckOS_Allocate(puVar1[1],param_2,&puStack_48);
    if (-1 < iVar2) {
      puVar1[0x11] = puStack_48;
      iVar2 = gckOS_AllocateContiguous(puVar1[1],0,puVar1 + 4,puVar1 + 5,puVar1 + 6);
      if (-1 < iVar2) {
        puVar13 = (uint *)puVar1[0x11];
        uVar6 = (uint)puVar1[4] >> 2;
        puVar3 = (undefined4 *)puVar1[6];
        puVar1[7] = uVar6;
        iVar2 = 0;
        if (uVar6 != 0) {
          iVar2 = ((int)puVar3 << 0x1d) >> 0x1f;
          if (uVar6 - 1 < 6) {
LAB_c0579092:
            puVar3[iVar18] = 0xabc;
            if (iVar18 + 1U < uVar6) {
              puVar3[iVar18 + 1U] = 0xabc;
              if (iVar18 + 2U < uVar6) {
                puVar3[iVar18 + 2U] = 0xabc;
                if (iVar18 + 3U < uVar6) {
                  puVar3[iVar18 + 3U] = 0xabc;
                  if (iVar18 + 4U < uVar6) {
                    puVar3[iVar18 + 4U] = 0xabc;
                    if (iVar18 + 5U < uVar6) {
                      puVar3[iVar18 + 5U] = 0xabc;
                    }
                  }
                }
              }
            }
          }
          else {
            if (-iVar2 != 0) {
              *puVar3 = 0xabc;
            }
            uVar20 = uVar6 + iVar2;
            puVar7 = puVar3 + -iVar2;
            do {
              puVar8 = puVar7 + 2;
              *puVar7 = 0xabc;
              puVar7[1] = 0xabc;
              puVar7 = puVar8;
            } while (puVar3 + -iVar2 + (uVar20 & 0xfffffffe) != puVar8);
            iVar18 = (uVar20 & 0xfffffffe) + -iVar2;
            if ((uVar20 & 0xfffffffe) != uVar20) goto LAB_c0579092;
          }
          iVar2 = puVar1[7];
        }
        puVar13[1] = 0xffffffff;
        *puVar13 = iVar2 << 8 | 0x20;
        puVar1[0xc] = 0;
        puVar1[0xd] = 0;
        goto LAB_c05790ec;
      }
    }
LAB_c057931e:
    if (puVar1 != (undefined4 *)0x0) {
      if (puVar1[0x11] != 0) {
        gckOS_Free(uVar15);
        gckOS_FreeContiguous(uVar15,puVar1[5],puVar1[6],puVar1[4]);
      }
LAB_c057933a:
      if (puVar1[10] != 0) {
        gckOS_FreeContiguous(uVar15,puVar1[9],puVar1[10],puVar1[8]);
      }
      if (puVar1[3] != 0) {
        gckOS_DeleteMutex(uVar15);
      }
      *puVar1 = 0;
      gckOS_Free(uVar15,puVar1);
      return iVar2;
    }
  }
  return iVar2;
}
