/* Ghidra decompilation; not original vendor source. */
/* Program: libidirectfbimageprovider_bmp.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 0001071c */

void _DT_INIT(void)

{
  FUN_000107fc();
  return;
}



/* FUNCTION dfb_surface_lock_buffer @ 0001073c */

void dfb_surface_lock_buffer(void)

{
  dfb_surface_lock_buffer();
  return;
}



/* FUNCTION dfb_surface_unlock_buffer @ 00010754 */

void dfb_surface_unlock_buffer(void)

{
  dfb_surface_unlock_buffer();
  return;
}



/* FUNCTION direct_messages_error @ 00010760 */

void direct_messages_error(void)

{
  direct_messages_error();
  return;
}



/* FUNCTION dfb_scale_linear_32 @ 0001077c */

void dfb_scale_linear_32(void)

{
  dfb_scale_linear_32();
  return;
}



/* FUNCTION direct_calloc @ 00010788 */

void direct_calloc(void)

{
  direct_calloc();
  return;
}



/* FUNCTION direct_messages_warn @ 00010794 */

void direct_messages_warn(void)

{
  direct_messages_warn();
  return;
}



/* FUNCTION dfb_copy_buffer_32 @ 000107b0 */

void dfb_copy_buffer_32(void)

{
  dfb_copy_buffer_32();
  return;
}



/* FUNCTION direct_malloc @ 000107bc */

void direct_malloc(void)

{
  direct_malloc();
  return;
}



/* FUNCTION __cxa_finalize @ 000107c8 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION direct_free @ 000107d8 */

void direct_free(void)

{
  direct_free();
  return;
}



/* FUNCTION IDirectFBImageProvider_BMP_dtor @ 000107e4 */

void processEntry IDirectFBImageProvider_BMP_dtor(void)

{
  (*(code *)&LAB_00010770)(&PTR_s_HxDpG_00022058);
  return;
}



/* FUNCTION IDirectFBImageProvider_BMP_ctor @ 000107f0 */

void IDirectFBImageProvider_BMP_ctor(void)

{
  (*(code *)&LAB_000107a4)(&PTR_s_HxDpG_00022058);
  return;
}



/* FUNCTION FUN_000107fc @ 000107fc */

/* WARNING: Removing unreachable block (ram,0x00010810) */

void FUN_000107fc(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010820 @ 00010820 */

/* WARNING: Removing unreachable block (ram,0x00010830) */
/* WARNING: Removing unreachable block (ram,0x00010836) */

void FUN_00010820(void)

{
  return;
}



/* FUNCTION FUN_0001084c @ 0001084c */

/* WARNING: Removing unreachable block (ram,0x00010864) */
/* WARNING: Removing unreachable block (ram,0x0001086a) */

void FUN_0001084c(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010880 */

void _FINI_0(void)

{
  if (DAT_00022070 == '\0') {
    __cxa_finalize(PTR_LOOP_00022054);
    FUN_00010820();
    DAT_00022070 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 000108c0 */

/* WARNING: Removing unreachable block (ram,0x00010864) */
/* WARNING: Removing unreachable block (ram,0x0001086a) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_000108dc @ 000108dc */

int FUN_000108dc(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_24 [2];
  
  if (0 < param_3) {
    do {
      local_24[0] = 0;
      iVar1 = (**(code **)(param_1 + 0x28))(param_1,param_3);
      if ((iVar1 != 0) ||
         (iVar1 = (**(code **)(param_1 + 0x30))(param_1,param_3,param_2,local_24), iVar1 != 0)) {
        return iVar1;
      }
      param_3 = param_3 - local_24[0];
      param_2 = param_2 + local_24[0];
    } while (0 < param_3);
  }
  return 0;
}



/* FUNCTION FUN_000109f0 @ 000109f0 */

void FUN_000109f0(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (*(int *)(iVar1 + 4) != 0) {
    (**(code **)(*(int *)(iVar1 + 4) + 0x10))();
  }
  if (*(int *)(iVar1 + 0x3c) != 0) {
    direct_free();
  }
  if (*(int *)(iVar1 + 0x38) == 0) {
    return;
  }
  direct_free();
  return;
}



/* FUNCTION FUN_00010a14 @ 00010a14 */

undefined4 FUN_00010a14(int *param_1)

{
  if (*param_1 != 0) {
    direct_free();
    *param_1 = 0;
  }
  direct_free(param_1);
  return 0;
}



/* FUNCTION FUN_00010a30 @ 00010a30 */

uint FUN_00010a30(int *param_1,int *param_2,int *param_3)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  byte *pbVar15;
  undefined4 local_90;
  undefined1 *local_8c;
  uint *local_88;
  uint local_84;
  uint local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  uint local_60;
  uint local_5c;
  int local_58;
  undefined4 local_54;
  undefined1 auStack_50 [20];
  undefined4 local_3c;
  undefined4 local_30;
  
  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar11 = *param_1;
  if (iVar11 == 0) {
    return 0x192fa3ac;
  }
  if (param_2 == (int *)0x0) {
    return 0x192fa3b1;
  }
  iVar12 = *param_2;
  if ((iVar12 == 0) || (iVar14 = *(int *)(iVar12 + 0x68), iVar14 == 0)) {
    return 0x192fa3bd;
  }
  if (param_3 == (int *)0x0) {
    local_80 = *(uint *)(iVar12 + 0x14);
    local_7c = *(int *)(iVar12 + 0x18);
    local_78 = *(int *)(iVar12 + 0x1c);
    local_74 = *(int *)(iVar12 + 0x20);
  }
  else {
    if (param_3[2] < 1) {
      return 0x192fa3b1;
    }
    if (param_3[3] < 1) {
      return 0x192fa3b1;
    }
    local_78 = param_3[2];
    local_74 = param_3[3];
    local_80 = *param_3 + *(int *)(iVar12 + 0x14);
    local_7c = param_3[1] + *(int *)(iVar12 + 0x18);
  }
  local_88 = &local_80;
  local_6c = *(int *)(iVar12 + 0x38);
  local_70 = *(int *)(iVar12 + 0x34);
  local_68 = *(int *)(iVar12 + 0x3c) + local_70 + -1;
  local_64 = *(int *)(iVar12 + 0x40) + local_6c + -1;
  if ((((local_68 < (int)local_80) || (local_64 < local_7c)) ||
      ((int)(local_80 + local_78) <= local_70)) || (local_7c + local_74 <= local_6c)) {
    return 0;
  }
  local_8c = auStack_50;
  uVar3 = dfb_surface_lock_buffer(iVar14,1,1,2,local_8c);
  if (uVar3 != 0) {
    return uVar3;
  }
  uVar4 = 0;
  if (*(int *)(iVar11 + 0x3c) != 0) {
    dfb_scale_linear_32(*(int *)(iVar11 + 0x3c),*(undefined4 *)(iVar11 + 0x1c),
                        *(undefined4 *)(iVar11 + 0x20),local_3c,local_30,local_88,iVar14,&local_70);
    if (*(code **)(iVar11 + 0x40) != (code *)0x0) {
      local_58 = *(int *)(iVar11 + 0x1c);
      local_54 = *(undefined4 *)(iVar11 + 0x20);
      local_60 = uVar3;
      local_5c = uVar3;
      (**(code **)(iVar11 + 0x40))(&local_60,*(undefined4 *)(iVar11 + 0x44));
    }
    goto LAB_00010b12;
  }
  iVar12 = *(int *)(iVar11 + 0x1c);
  if ((local_78 == iVar12) && (local_74 == *(int *)(iVar11 + 0x20))) {
    local_84 = (uint)(*(int *)(iVar11 + 0x40) != 0);
  }
  else {
    local_84 = uVar4;
  }
  if ((*(char *)(iVar11 + 0x28) != '\0') && (*(int *)(iVar14 + 0xd8) == 0x4011040b)) {
    uVar3 = (*(code *)param_2[0xc])(param_2,&local_60);
    if (uVar3 != 0) {
      dfb_surface_unlock_buffer(iVar14,local_8c);
      return uVar3;
    }
    (**(code **)(local_60 + 0x1c))
              (local_60,*(undefined4 *)(iVar11 + 0x38),*(undefined4 *)(iVar11 + 0x34),0);
    (**(code **)(local_60 + 0x10))();
    iVar12 = *(int *)(iVar11 + 0x1c);
  }
  iVar12 = direct_malloc(*(int *)(iVar11 + 0x20) * iVar12 * 4);
  *(int *)(iVar11 + 0x3c) = iVar12;
  if (iVar12 == 0) {
    dfb_surface_unlock_buffer(iVar14,local_8c);
    direct_messages_warn
              ("IDirectFBImageProvider_BMP_RenderTo","idirectfbimageprovider_bmp.c",0x1b7,
               "out of memory");
    return 0x192fa3b2;
  }
  (**(code **)(*(int *)(iVar11 + 4) + 0x1c))(*(int *)(iVar11 + 4),*(undefined4 *)(iVar11 + 0x30));
  iVar12 = *(int *)(iVar11 + 0x20);
  uVar3 = iVar12 - 1;
  if ((int)uVar3 < 0) {
    if (local_84 == 0) {
      uVar4 = 0;
      uVar5 = local_84;
      goto LAB_00010e7a;
    }
  }
  else {
    local_90 = iVar14;
    do {
      iVar12 = -(((*(int *)(iVar11 + 0x24) * *(int *)(iVar11 + 0x1c) + 7 >> 3) + 3U & 0xfffffffc) +
                 7 & 0xfffffff8);
      pbVar13 = auStack_50 + iVar12 + -0x40;
      uVar4 = FUN_000108dc(*(undefined4 *)(iVar11 + 4),pbVar13);
      uVar5 = local_84;
      if (uVar4 != 0) {
        iVar14 = local_90;
        if (local_84 != 0) goto LAB_00010eb8;
        iVar12 = *(int *)(iVar11 + 0x20);
        goto LAB_00010e7a;
      }
      iVar14 = *(int *)(iVar11 + 0x1c);
      iVar9 = *(int *)(iVar11 + 0x3c) + uVar3 * iVar14 * 4;
      switch(*(undefined4 *)(iVar11 + 0x24)) {
      case 1:
        if (0 < iVar14) {
          puVar10 = (uint *)(iVar9 + -4);
          iVar12 = *(int *)(iVar11 + 0x38);
          uVar7 = 0;
          do {
            iVar14 = (int)uVar7 >> 3;
            uVar6 = uVar7 & 7;
            uVar7 = uVar7 + 1;
            uVar6 = *(uint *)(iVar12 + ((uint)pbVar13[iVar14] & 0x80 >> uVar6) * 4);
            puVar10 = puVar10 + 1;
            *puVar10 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                       uVar6 >> 0x18;
          } while ((int)uVar7 < *(int *)(iVar11 + 0x1c));
        }
        break;
      case 4:
        if (0 < iVar14) {
          puVar10 = (uint *)(iVar9 + -4);
          iVar12 = *(int *)(iVar11 + 0x38);
          uVar7 = 0;
          do {
            iVar14 = (int)uVar7 >> 1;
            uVar6 = uVar7 & 1;
            uVar7 = uVar7 + 1;
            uVar6 = *(uint *)(iVar12 + (0xf0 >> (uVar6 << 2) & (uint)pbVar13[iVar14]) * 4);
            puVar10 = puVar10 + 1;
            *puVar10 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                       uVar6 >> 0x18;
          } while ((int)uVar7 < *(int *)(iVar11 + 0x1c));
        }
        break;
      case 8:
        if (0 < iVar14) {
          puVar10 = (uint *)(iVar9 + -4);
          iVar14 = *(int *)(iVar11 + 0x38);
          pbVar15 = auStack_50 + iVar12 + -0x41;
          do {
            pbVar8 = pbVar15 + (2 - (int)pbVar13);
            uVar7 = *(uint *)(iVar14 + (uint)pbVar15[1] * 4);
            puVar10 = puVar10 + 1;
            *puVar10 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                       uVar7 >> 0x18;
            pbVar15 = pbVar15 + 1;
          } while ((int)pbVar8 < *(int *)(iVar11 + 0x1c));
        }
        break;
      case 0x10:
        if (0 < iVar14) {
          puVar10 = (uint *)(iVar9 + -4);
          iVar14 = 0;
          do {
            bVar1 = auStack_50[iVar14 * 2 + iVar12 + -0x3f];
            iVar9 = iVar14 * 2;
            iVar14 = iVar14 + 1;
            uVar7 = (uint)CONCAT11(bVar1,pbVar13[iVar9]);
            puVar10 = puVar10 + 1;
            *puVar10 = (uVar7 & 0x1f) >> 2 | (uVar7 & 0x1f) << 3 |
                       ((bVar1 & 0x7f) >> 4 | ((bVar1 & 0x7f) >> 2) << 3) << 0x10 |
                       ((uVar7 & 0x3ff) >> 7 | ((uVar7 & 0x3ff) >> 5) << 3) << 8 | 0xff000000;
          } while (iVar14 < *(int *)(iVar11 + 0x1c));
        }
        break;
      case 0x18:
        if (0 < iVar14) {
          puVar10 = (uint *)(iVar9 + -4);
          iVar12 = 0;
          do {
            iVar12 = iVar12 + 1;
            puVar10 = puVar10 + 1;
            *puVar10 = (uint)pbVar13[2] << 0x10 | (uint)pbVar13[1] << 8 | (uint)*pbVar13 |
                       0xff000000;
            pbVar13 = pbVar13 + 3;
          } while (iVar12 < *(int *)(iVar11 + 0x1c));
        }
        break;
      case 0x20:
        if (0 < iVar14) {
          puVar10 = (uint *)(iVar9 + -4);
          iVar12 = 0;
          do {
            iVar12 = iVar12 + 1;
            puVar10 = puVar10 + 1;
            *puVar10 = (uint)pbVar13[3] << 0x10 | (uint)pbVar13[2] << 8 | (uint)pbVar13[1] |
                       (uint)*pbVar13 << 0x18;
            pbVar13 = pbVar13 + 4;
          } while (iVar12 < *(int *)(iVar11 + 0x1c));
        }
      }
      bVar2 = true;
      if (local_84 != 0) {
        local_58 = *(int *)(iVar11 + 0x1c);
        local_5c = local_7c + uVar3;
        local_60 = local_80;
        local_54 = 1;
        dfb_copy_buffer_32(*(int *)(iVar11 + 0x3c) + uVar3 * local_58 * 4,local_3c,local_30,
                           &local_60,local_90,&local_70);
        if (*(code **)(iVar11 + 0x40) == (code *)0x0) {
          bVar2 = true;
          uVar5 = 0;
        }
        else {
          local_58 = *(int *)(iVar11 + 0x1c);
          local_60 = 0;
          local_54 = 1;
          local_5c = uVar3;
          uVar5 = (**(code **)(iVar11 + 0x40))(&local_60,*(undefined4 *)(iVar11 + 0x44));
          bVar2 = uVar5 == 0;
        }
      }
      uVar3 = uVar3 - 1;
      if ((int)uVar3 < 0) {
        bVar2 = false;
      }
    } while (bVar2);
    iVar14 = local_90;
    if (local_84 == 0) {
      iVar12 = *(int *)(iVar11 + 0x20);
LAB_00010e7a:
      dfb_scale_linear_32(*(undefined4 *)(iVar11 + 0x3c),*(undefined4 *)(iVar11 + 0x1c),iVar12,
                          local_3c,local_30,local_88,iVar14,&local_70);
      if (*(code **)(iVar11 + 0x40) != (code *)0x0) {
        local_54 = *(undefined4 *)(iVar11 + 0x20);
        local_58 = *(int *)(iVar11 + 0x1c);
        local_60 = 0;
        local_5c = 0;
        (**(code **)(iVar11 + 0x40))(&local_60,*(undefined4 *)(iVar11 + 0x44));
      }
    }
    if (uVar5 != 0) {
      direct_free(*(undefined4 *)(iVar11 + 0x3c));
      uVar4 = 0x192fa3c0;
      *(undefined4 *)(iVar11 + 0x3c) = 0;
      goto LAB_00010b12;
    }
  }
LAB_00010eb8:
  (**(code **)(*(int *)(iVar11 + 4) + 0x10))();
  *(undefined4 *)(iVar11 + 4) = 0;
LAB_00010b12:
  dfb_surface_unlock_buffer(iVar14,local_8c);
  return uVar4;
}



/* FUNCTION FUN_00010f20 @ 00010f20 */

int FUN_00010f20(undefined4 *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined1 uStack_61;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined2 uStack_58;
  undefined2 local_56;
  undefined2 uStack_54;
  undefined2 local_52;
  undefined2 uStack_50;
  undefined2 uStack_4e;
  ushort uStack_4c;
  undefined2 uStack_4a;
  undefined2 uStack_48;
  short sStack_46;
  ushort uStack_44;
  undefined2 uStack_42;
  undefined2 local_40;
  undefined2 uStack_3e;
  undefined4 uStack_3c;
  undefined4 local_38;
  ushort uStack_34;
  undefined2 uStack_32;
  undefined2 uStack_30;
  undefined4 uStack_2e;
  
  puVar11 = (undefined4 *)*param_1;
  if (puVar11 == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)direct_calloc(1,0x48);
    *param_1 = puVar11;
  }
  pcVar9 = *(code **)(param_2 + 0xc);
  *puVar11 = 1;
  puVar11[1] = param_2;
  (*pcVar9)(param_2);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_60 = 0;
  uStack_58 = (undefined2)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_56 = (undefined2)
             ((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8) >> 0x10);
  uStack_54 = (undefined2)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_52 = (undefined2)
             ((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc) >> 0x10);
  local_38 = 0;
  uStack_34 = (ushort)uStack_5c;
  uStack_50 = 0;
  uStack_4e = 0;
  uStack_4a = (undefined2)((uint)uStack_5c >> 0x10);
  uStack_48 = 0;
  sStack_46 = 0;
  local_40 = 0;
  uStack_3e = 0;
  uStack_32 = 0;
  uStack_30 = 0;
  uStack_4c = uStack_34;
  uStack_44 = uStack_34;
  uStack_42 = uStack_4a;
  uStack_3c = uStack_5c;
  uStack_2e = uStack_5c;
  iVar4 = FUN_000108dc(puVar11[1],&local_60,0x36);
  if (iVar4 != 0) goto LAB_00011004;
  if (((local_60 & 0xff) == 0x42) || (local_60._1_1_ == 'M')) {
    puVar11[0xc] = CONCAT22(uStack_54,local_56);
    if (CONCAT22(uStack_54,local_56) < 0x36) {
      if (-1 < *direct_config << 0x1c) {
        iVar4 = 0x192fa3ad;
        direct_messages_error("IDirectFBImageProvider_BMP: Invalid offset %08x!\n");
        goto LAB_00011004;
      }
    }
    else {
      uVar8 = CONCAT22(uStack_50,local_52);
      if (uVar8 < 0x28) {
        if (-1 < *direct_config << 0x1c) {
          iVar4 = 0x192fa3ad;
          direct_messages_error("IDirectFBImageProvider_BMP: Invalid image header size %d!\n",uVar8)
          ;
          goto LAB_00011004;
        }
      }
      else {
        puVar11[7] = CONCAT22(uStack_4c,uStack_4e);
        if (CONCAT22(uStack_4c,uStack_4e) - 1U < 0xffff) {
          puVar11[8] = CONCAT22(uStack_48,uStack_4a);
          if (CONCAT22(uStack_48,uStack_4a) - 1U < 0xffff) {
            if (sStack_46 == 1) {
              puVar11[9] = (uint)uStack_44;
              switch(uStack_44) {
              case 1:
              case 4:
              case 8:
                *(undefined1 *)(puVar11 + 10) = 1;
                break;
              default:
                if (-1 < *direct_config << 0x1c) {
                  iVar4 = 0x192fa3ad;
                  direct_messages_error("IDirectFBImageProvider_BMP: Unsupported depth %d!\n");
                  goto LAB_00011004;
                }
                goto LAB_00010ffc;
              case 0x10:
              case 0x18:
              case 0x20:
                break;
              }
              iVar5 = CONCAT22(local_40,uStack_42);
              puVar11[0xb] = iVar5;
              if (iVar5 == 0) {
                if (CONCAT22(uStack_30,uStack_32) == 0) {
                  puVar11[0xd] = 1 << (uStack_44 & 0xff);
                }
                else {
                  puVar11[0xd] = CONCAT22(uStack_30,uStack_32);
                }
                if (uVar8 == 0x28) {
LAB_0001114a:
                  if (*(char *)(puVar11 + 10) == '\0') {
LAB_00011150:
                    puVar11[6] = 0x109f1;
                    param_1[7] = 0x10a31;
                    param_1[8] = &LAB_00010930_1;
                    param_1[5] = &LAB_00010954_1;
                    param_1[6] = &LAB_000109ac_1;
                    return 0;
                  }
                  iVar5 = direct_malloc(0x400);
                  puVar11[0xe] = iVar5;
                  if (iVar5 == 0) {
                    iVar4 = 0x192fa3b2;
                    direct_messages_warn
                              ("bmp_decode_header","idirectfbimageprovider_bmp.c",0xec,
                               "out of memory");
                  }
                  else {
                    iVar4 = FUN_000108dc(puVar11[1],iVar5,puVar11[0xd] << 2);
                    if (iVar4 == 0) {
                      iVar4 = puVar11[0xd];
                      if (iVar4 != 0) {
                        iVar10 = 0;
                        do {
                          uVar1 = *(undefined1 *)(iVar5 + 2 + iVar10 * 4);
                          uVar2 = *(undefined1 *)(iVar5 + 1 + iVar10 * 4);
                          uVar3 = *(undefined1 *)(iVar5 + iVar10 * 4);
                          if (iVar4 == 2) {
                            iVar12 = puVar11[0xe];
                            uVar8 = 0;
                            do {
                              iVar6 = iVar10 << (uVar8 & 0xff);
                              uVar8 = uVar8 + 1;
                              iVar7 = iVar12 + iVar6 * 4;
                              *(undefined1 *)(iVar12 + iVar6 * 4) = 0xff;
                              *(undefined1 *)(iVar7 + 1) = uVar1;
                              *(undefined1 *)(iVar7 + 2) = uVar2;
                              *(undefined1 *)(iVar7 + 3) = uVar3;
                            } while (uVar8 != 8);
                          }
                          else if (iVar4 == 4) {
                            iVar6 = puVar11[0xe] + iVar10 * 4;
                            *(undefined1 *)(puVar11[0xe] + iVar10 * 4) = 0xff;
                            *(undefined1 *)(iVar6 + 1) = uVar1;
                            iVar12 = iVar6 + iVar10 * 0x3c;
                            *(undefined1 *)(iVar6 + 2) = uVar2;
                            *(undefined1 *)(iVar6 + 3) = uVar3;
                            *(undefined1 *)(iVar6 + iVar10 * 0x3c) = 0xff;
                            *(undefined1 *)(iVar12 + 1) = uVar1;
                            *(undefined1 *)(iVar12 + 2) = uVar2;
                            *(undefined1 *)(iVar12 + 3) = uVar3;
                          }
                          iVar10 = iVar10 + 1;
                        } while (iVar4 != iVar10);
                      }
                      goto LAB_00011150;
                    }
                  }
                }
                else {
                  iVar5 = uVar8 - 0x29;
                  while (iVar4 = FUN_000108dc(puVar11[1],&uStack_61,1), iVar4 == 0) {
                    if (iVar5 == 0) goto LAB_0001114a;
                    iVar5 = iVar5 + -1;
                  }
                }
                goto LAB_00011004;
              }
              if (-1 < *direct_config << 0x1c) {
                iVar4 = 0x192fa3ad;
                direct_messages_error
                          ("IDirectFBImageProvider_BMP: Unsupported compression %d!\n",iVar5);
                goto LAB_00011004;
              }
            }
            else if (-1 < *direct_config << 0x1c) {
              direct_messages_error
                        ("IDirectFBImageProvider_BMP: Unsupported number of planes %d!\n");
            }
          }
          else if (-1 < *direct_config << 0x1c) {
            iVar4 = 0x192fa3ad;
            direct_messages_error("IDirectFBImageProvider_BMP: Invalid height %d!\n");
            goto LAB_00011004;
          }
        }
        else if (-1 < *direct_config << 0x1c) {
          iVar4 = 0x192fa3ad;
          direct_messages_error("IDirectFBImageProvider_BMP: Invalid width %d!\n");
          goto LAB_00011004;
        }
      }
    }
  }
  else if (-1 < *direct_config << 0x1c) {
    iVar4 = 0x192fa3ad;
    direct_messages_error("IDirectFBImageProvider_BMP: Invalid magic (%c%c)!\n");
    goto LAB_00011004;
  }
LAB_00010ffc:
  iVar4 = 0x192fa3ad;
LAB_00011004:
  FUN_000109f0(param_1);
  return iVar4;
}



/* FUNCTION _DT_FINI @ 000112cc */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION dfb_surface_lock_buffer @ 00023000 */

/* WARNING: Control flow encountered bad instruction data */

void dfb_surface_lock_buffer(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 00023004 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00023008 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_surface_unlock_buffer @ 0002300c */

/* WARNING: Control flow encountered bad instruction data */

void dfb_surface_unlock_buffer(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_messages_error @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */

void direct_messages_error(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DirectUnregisterInterface @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */

void DirectUnregisterInterface(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_scale_linear_32 @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */

void dfb_scale_linear_32(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_calloc @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */

void direct_calloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_messages_warn @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */

void direct_messages_warn(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DirectRegisterInterface @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */

void DirectRegisterInterface(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_copy_buffer_32 @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */

void dfb_copy_buffer_32(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_malloc @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */

void direct_malloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_free @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */

void direct_free(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


