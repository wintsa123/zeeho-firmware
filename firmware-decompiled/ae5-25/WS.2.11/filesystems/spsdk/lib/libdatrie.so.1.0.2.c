/* Ghidra decompilation; not original vendor source. */
/* Program: libdatrie.so.1.0.2 | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010974 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION __cxa_finalize @ 00010994 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION fopen @ 000109a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fopen(__filename,__modes);
  return pFVar1;
}



/* FUNCTION memmove @ 000109ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memmove(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION free @ 000109b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION free @ 000109bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION ftell @ 000109c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long ftell(FILE *__stream)

{
  long lVar1;
  
  lVar1 = ftell(__stream);
  return lVar1;
}



/* FUNCTION strdup @ 000109d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = strdup(__s);
  return pcVar1;
}



/* FUNCTION realloc @ 000109e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}



/* FUNCTION fwrite @ 000109ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}



/* FUNCTION fread @ 000109f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
  size_t sVar1;
  
  sVar1 = fread(__ptr,__size,__n,__stream);
  return sVar1;
}



/* FUNCTION malloc @ 00010a04 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION strlen @ 00010a1c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION alpha_map_new @ 00010a28 */

void alpha_map_new(void)

{
  alpha_map_new();
  return;
}



/* FUNCTION alpha_map_clone @ 00010a34 */

void alpha_map_clone(void)

{
  alpha_map_clone();
  return;
}



/* FUNCTION fclose @ 00010a40 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}



/* FUNCTION alpha_map_add_range @ 00010a4c */

void alpha_map_add_range(void)

{
  alpha_map_add_range();
  return;
}



/* FUNCTION alpha_char_strlen @ 00010a58 */

void alpha_char_strlen(void)

{
  alpha_char_strlen();
  return;
}



/* FUNCTION alpha_map_free @ 00010a64 */

void alpha_map_free(void)

{
  alpha_map_free();
  return;
}



/* FUNCTION fseek @ 00010a70 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fseek(FILE *__stream,long __off,int __whence)

{
  int iVar1;
  
  iVar1 = fseek(__stream,__off,__whence);
  return iVar1;
}



/* FUNCTION __assert_fail @ 00010a7c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,__file,__line,__function);
}



/* FUNCTION entry @ 00010a88 */

/* WARNING: Removing unreachable block (ram,0x00010a9c) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010aac @ 00010aac */

/* WARNING: Removing unreachable block (ram,0x00010abc) */
/* WARNING: Removing unreachable block (ram,0x00010ac2) */

void FUN_00010aac(void)

{
  return;
}



/* FUNCTION FUN_00010ad8 @ 00010ad8 */

/* WARNING: Removing unreachable block (ram,0x00010af0) */
/* WARNING: Removing unreachable block (ram,0x00010af6) */

void FUN_00010ad8(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010b0c */

void _FINI_0(void)

{
  if (DAT_00023070 == '\0') {
    __cxa_finalize(DAT_0002306c);
    FUN_00010aac();
    DAT_00023070 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010b4c */

/* WARNING: Removing unreachable block (ram,0x00010af0) */
/* WARNING: Removing unreachable block (ram,0x00010af6) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010b50 @ 00010b50 */

bool FUN_00010b50(FILE *param_1,uint *param_2)

{
  size_t sVar1;
  uint local_c;
  
  sVar1 = fread(&local_c,4,1,param_1);
  if (sVar1 == 1) {
    *param_2 = local_c << 0x18 | (local_c >> 8 & 0xff) << 0x10 | (local_c >> 0x10 & 0xff) << 8 |
               local_c >> 0x18;
  }
  return sVar1 == 1;
}



/* FUNCTION FUN_00010b74 @ 00010b74 */

bool FUN_00010b74(FILE *param_1,uint param_2)

{
  size_t sVar1;
  uint local_c;
  
  local_c = param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
            param_2 >> 0x18;
  sVar1 = fwrite(&local_c,4,1,param_1);
  return sVar1 == 1;
}



/* FUNCTION FUN_00010b9c @ 00010b9c */

bool FUN_00010b9c(FILE *param_1,undefined2 *param_2)

{
  size_t sVar1;
  undefined1 local_c;
  undefined1 local_b;
  
  sVar1 = fread(&local_c,2,1,param_1);
  if (sVar1 == 1) {
    *param_2 = CONCAT11(local_c,local_b);
  }
  return sVar1 == 1;
}



/* FUNCTION FUN_00010bc8 @ 00010bc8 */

bool FUN_00010bc8(FILE *param_1,uint param_2)

{
  size_t sVar1;
  ushort local_c [2];
  
  local_c[0] = (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
  sVar1 = fwrite(local_c,2,1,param_1);
  return sVar1 == 1;
}



/* FUNCTION FUN_00010c34 @ 00010c34 */

bool FUN_00010c34(FILE *param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  
  sVar1 = fread(param_2,1,param_3,param_1);
  return param_3 == sVar1;
}



/* FUNCTION FUN_00010c4c @ 00010c4c */

bool FUN_00010c4c(FILE *param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  
  sVar1 = fwrite(param_2,1,param_3,param_1);
  return param_3 == sVar1;
}



/* FUNCTION FUN_00010c64 @ 00010c64 */

void FUN_00010c64(short *param_1,uint param_2)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  sVar3 = *param_1;
  iVar4 = (int)sVar3;
  if (iVar4 < 1) {
    uVar9 = 0;
  }
  else {
    uVar6 = 0;
    iVar7 = iVar4;
    do {
      iVar5 = (int)(iVar7 + uVar6) >> 1;
      sVar2 = (short)iVar5;
      uVar1 = sVar2 + 1;
      uVar8 = (uint)*(byte *)((int)param_1 + iVar5 + 2);
      if (uVar8 < param_2) {
        uVar6 = (uint)(short)uVar1;
        uVar9 = (uint)uVar1;
      }
      else {
        iVar7 = (int)sVar2;
        uVar9 = uVar6;
        if (uVar8 == param_2) {
          return;
        }
      }
    } while ((int)uVar6 < iVar7);
    if ((int)uVar6 < iVar4) {
      memmove((void *)((int)param_1 + uVar6 + 3),(void *)((int)param_1 + uVar6 + 2),iVar4 - uVar9);
      sVar3 = *param_1;
    }
  }
  *(char *)((int)param_1 + uVar9 + 2) = (char)param_2;
  *param_1 = sVar3 + 1;
  return;
}



/* FUNCTION FUN_00010cc8 @ 00010cc8 */

undefined4 * FUN_00010cc8(void)

{
  undefined4 *__ptr;
  undefined4 *puVar1;
  
  __ptr = malloc(8);
  if (__ptr != (undefined4 *)0x0) {
    *__ptr = 3;
    puVar1 = malloc(0x18);
    __ptr[1] = puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      free(__ptr);
      __ptr = (undefined4 *)0x0;
    }
    else {
      puVar1[1] = 3;
      puVar1[4] = 3;
      *puVar1 = 0xdafcdafc;
      puVar1[2] = 0xffffffff;
      puVar1[3] = 0xffffffff;
      puVar1[5] = 0;
    }
  }
  return __ptr;
}



/* FUNCTION FUN_00010d0c @ 00010d0c */

int * FUN_00010d0c(FILE *param_1)

{
  long __off;
  int iVar1;
  int *__ptr;
  undefined4 *puVar2;
  int local_1c [2];
  
  __off = ftell(param_1);
  iVar1 = FUN_00010b50(param_1,local_1c);
  if ((iVar1 == 0) || (local_1c[0] != -0x25032504)) {
    __ptr = (int *)0x0;
    fseek(param_1,__off,0);
  }
  else {
    __ptr = malloc(8);
    if (__ptr != (int *)0x0) {
      FUN_00010b50(param_1,__ptr);
      iVar1 = *__ptr;
      puVar2 = malloc(iVar1 << 3);
      __ptr[1] = (int)puVar2;
      if (puVar2 == (undefined4 *)0x0) {
        free(__ptr);
        __ptr = (int *)0x0;
      }
      else {
        *puVar2 = 0xdafcdafc;
        puVar2[1] = iVar1;
        local_1c[0] = 1;
        if (1 < iVar1) {
          while( true ) {
            FUN_00010b50(param_1,puVar2 + local_1c[0] * 2);
            FUN_00010b50(param_1,__ptr[1] + local_1c[0] * 8 + 4);
            local_1c[0] = local_1c[0] + 1;
            if (*__ptr <= local_1c[0]) break;
            puVar2 = (undefined4 *)__ptr[1];
          }
          return __ptr;
        }
      }
    }
  }
  return __ptr;
}



/* FUNCTION FUN_00010dac @ 00010dac */

void FUN_00010dac(void *param_1)

{
  free(*(void **)((int)param_1 + 4));
  free(param_1);
  return;
}



/* FUNCTION FUN_00010dc0 @ 00010dc0 */

undefined4 FUN_00010dc0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int iVar2;
  int iVar3;
  
  if (0 < *param_1) {
    iVar2 = 0;
    do {
      iVar3 = iVar2 * 8;
      iVar1 = iVar2 * 8;
      iVar2 = iVar2 + 1;
      iVar1 = FUN_00010b74(param_2,*(undefined4 *)(param_1[1] + iVar1),param_3,param_1[1],param_4);
      if ((iVar1 == 0) ||
         (iVar3 = param_1[1] + iVar3,
         iVar1 = FUN_00010b74(param_2,*(undefined4 *)(iVar3 + 4),extraout_r2_00,iVar3,param_4),
         iVar1 == 0)) {
        return 0xffffffff;
      }
      param_3 = extraout_r2;
    } while (iVar2 < *param_1);
  }
  return 0;
}



/* FUNCTION FUN_00010e04 @ 00010e04 */

undefined4 FUN_00010e04(void)

{
  return 2;
}



/* FUNCTION FUN_00010e08 @ 00010e08 */

undefined4 FUN_00010e08(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 < *param_1) {
    uVar1 = *(undefined4 *)(param_1[1] + param_2 * 8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION FUN_00010e18 @ 00010e18 */

undefined4 FUN_00010e18(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 < *param_1) {
    uVar1 = *(undefined4 *)(param_1[1] + param_2 * 8 + 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION FUN_00010e2c @ 00010e2c */

short * FUN_00010e2c(undefined4 param_1,int param_2)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  psVar2 = malloc(0x102);
  if (psVar2 != (short *)0x0) {
    *psVar2 = 0;
  }
  iVar3 = FUN_00010e08(param_1,param_2);
  iVar5 = 0x7fffffff - iVar3;
  iVar6 = iVar5;
  if (0xfe < iVar5) {
    iVar6 = 0xff;
  }
  if (iVar5 != 0) {
    iVar5 = 0;
    do {
      iVar4 = FUN_00010e18(param_1,iVar5 + iVar3);
      if (iVar4 == param_2) {
        sVar1 = *psVar2;
        *psVar2 = sVar1 + 1;
        *(char *)((int)psVar2 + sVar1 + 2) = (char)iVar5;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar6);
  }
  return psVar2;
}



/* FUNCTION FUN_00010e88 @ 00010e88 */

int FUN_00010e88(undefined4 param_1,int param_2,code *param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  short *__ptr;
  void *__ptr_00;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  byte *pbVar10;
  size_t __size;
  
  iVar4 = FUN_00010e08();
  if (iVar4 < 0) {
    __ptr_00 = malloc(0x14);
    __size = 0x14;
    iVar4 = 0;
    iVar9 = param_2;
    while( true ) {
      iVar5 = FUN_00010e04(param_1);
      if (iVar9 == iVar5) break;
      if ((int)__size <= iVar4 + 1) {
        __size = __size + 0x14;
        __ptr_00 = realloc(__ptr_00,__size);
      }
      iVar5 = FUN_00010e18(param_1,iVar9);
      cVar3 = FUN_00010e08(param_1);
      *(char *)((int)__ptr_00 + iVar4) = (char)iVar9 - cVar3;
      iVar4 = iVar4 + 1;
      iVar9 = iVar5;
    }
    puVar8 = (undefined1 *)((int)__ptr_00 + iVar4);
    *(undefined1 *)((int)__ptr_00 + iVar4) = 0;
    if (1 < iVar4) {
      puVar6 = (undefined1 *)((int)__ptr_00 + -1);
      do {
        puVar1 = puVar6 + 1;
        uVar2 = *puVar1;
        puVar8 = puVar8 + -1;
        puVar7 = puVar6 + (2 - (int)__ptr_00);
        *puVar1 = *puVar8;
        *puVar8 = uVar2;
        puVar6 = puVar1;
      } while ((int)puVar7 < (int)__ptr_00 + iVar4 + (-2 - (int)puVar1));
    }
    iVar4 = (*param_3)(__ptr_00,param_2,param_4);
    free(__ptr_00);
    return iVar4;
  }
  __ptr = (short *)FUN_00010e2c(param_1,param_2);
  iVar9 = 1;
  pbVar10 = (byte *)((int)__ptr + 1);
  do {
    if ((int)*__ptr <= (int)(pbVar10 + ~(uint)__ptr)) break;
    pbVar10 = pbVar10 + 1;
    iVar9 = FUN_00010e88(param_1,(uint)*pbVar10 + iVar4,param_3,param_4);
  } while (iVar9 != 0);
  free(__ptr);
  return iVar9;
}



/* FUNCTION FUN_00010f80 @ 00010f80 */

void FUN_00010f80(int *param_1,int param_2,undefined4 param_3)

{
  if (param_2 < *param_1) {
    *(undefined4 *)(param_1[1] + param_2 * 8) = param_3;
  }
  return;
}



/* FUNCTION FUN_00010f90 @ 00010f90 */

void FUN_00010f90(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = param_2;
  if (param_2 < *param_1) {
    iVar1 = param_1[1] + param_2 * 8;
  }
  if (param_2 < *param_1) {
    *(undefined4 *)(iVar1 + 4) = param_3;
  }
  return;
}



/* FUNCTION FUN_00010fa0 @ 00010fa0 */

undefined4 FUN_00010fa0(uint *param_1,uint param_2)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  pvVar1 = realloc((void *)param_1[1],(param_2 + 1) * 8);
  uVar5 = *param_1;
  *param_1 = param_2 + 1;
  param_1[1] = (uint)pvVar1;
  if ((int)uVar5 < (int)param_2) {
    uVar3 = uVar5;
    do {
      FUN_00010f90(param_1,uVar3,~uVar3);
      uVar4 = uVar3 + 1;
      FUN_00010f80(param_1,uVar4,-uVar3);
      uVar3 = uVar4;
    } while (param_2 != uVar4);
  }
  iVar2 = FUN_00010e08(param_1,1);
  FUN_00010f90(param_1,-iVar2,-uVar5);
  FUN_00010f80(param_1,uVar5,iVar2);
  thunk_FUN_00010f90(param_1,param_2,0xffffffff);
  FUN_00010f80(param_1,1,-param_2);
  *(uint *)(param_1[1] + 4) = *param_1;
  return 1;
}



/* FUNCTION FUN_00011018 @ 00011018 */

uint FUN_00011018(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  if ((param_2 - 1U < 0x7ffffffe) && ((param_2 < *param_1 || (iVar2 = FUN_00010fa0(), iVar2 != 0))))
  {
    uVar1 = FUN_00010e18(param_1,param_2);
    return uVar1 >> 0x1f;
  }
  return 0;
}



/* FUNCTION FUN_0001104c @ 0001104c */

int FUN_0001104c(int *param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  
  uVar6 = (uint)*(byte *)(param_2 + 1);
  iVar2 = FUN_00010e18(param_1,1);
  if (iVar2 != -1) {
    do {
      iVar2 = -iVar2;
      if ((int)(uVar6 + 2) < iVar2) goto LAB_0001107e;
      iVar2 = FUN_00010e18(param_1,iVar2);
    } while (iVar2 != -1);
  }
  iVar2 = uVar6 + 3;
  while( true ) {
    if ((*param_1 <= iVar2) && (iVar7 = FUN_00010fa0(param_1,iVar2), iVar7 == 0)) {
      return 0;
    }
    iVar7 = FUN_00010e18(param_1,iVar2);
    if (iVar7 < 0) break;
    iVar2 = iVar2 + 1;
    if (iVar2 == 0x7fffffff) {
      return 0;
    }
  }
LAB_0001107e:
  sVar1 = *param_2;
  iVar7 = iVar2 - uVar6;
  do {
    if (sVar1 < 1) {
      return iVar7;
    }
    pbVar8 = (byte *)((int)param_2 + 1);
    while( true ) {
      uVar4 = (uint)pbVar8[1];
      if ((int)(0x7fffffff - uVar4) < iVar7) break;
      iVar3 = FUN_00011018(param_1,uVar4 + iVar7);
      iVar5 = (int)pbVar8 - (int)param_2;
      if (iVar3 == 0) break;
      pbVar8 = pbVar8 + 1;
      if (*param_2 <= iVar5) {
        return iVar7;
      }
    }
    iVar7 = FUN_00010e18(param_1,iVar2);
    if (iVar7 == -1) {
      if (0x7ffffffd < *param_1 - 1U) {
        return 0;
      }
      iVar7 = FUN_00010fa0(param_1);
      if (iVar7 == 0) {
        return 0;
      }
    }
    iVar2 = FUN_00010e18(param_1,iVar2);
    sVar1 = *param_2;
    iVar2 = -iVar2;
    iVar7 = iVar2 - uVar6;
  } while( true );
}



/* FUNCTION FUN_00011134 @ 00011134 */

void FUN_00011134(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar1 = FUN_00010e18(param_1,1);
  iVar3 = -iVar1;
  bVar4 = SBORROW4(iVar1,-1);
  iVar2 = iVar1 + 1;
  if (iVar1 != -1) {
    bVar4 = SBORROW4(iVar3,param_2);
    iVar2 = iVar3 - param_2;
  }
  if (iVar2 < 0 != bVar4) {
    do {
      iVar1 = FUN_00010e18(param_1,iVar3);
      iVar3 = -iVar1;
      bVar4 = SBORROW4(iVar1,-1);
      iVar2 = iVar1 + 1;
      if (iVar1 != -1) {
        bVar4 = SBORROW4(param_2,iVar3);
        iVar2 = param_2 + iVar1;
      }
    } while ((iVar1 != -1 && param_2 != iVar3) && iVar2 < 0 == bVar4);
  }
  iVar2 = FUN_00010e08(param_1,iVar3);
  FUN_00010f90(param_1,param_2,iVar1);
  FUN_00010f80(param_1,param_2,iVar2);
  FUN_00010f90(param_1,-iVar2,-param_2);
  FUN_00010f80(param_1,iVar3,-param_2);
  return;
}



/* FUNCTION FUN_000111a4 @ 000111a4 */

void FUN_000111a4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00010e08();
  iVar2 = FUN_00010e18(param_1,param_2);
  FUN_00010f90(param_1,-iVar1,iVar2);
  FUN_00010f80(param_1,-iVar2,iVar1);
  return;
}



/* FUNCTION FUN_000111d4 @ 000111d4 */

bool FUN_000111d4(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00010e08(param_1,*param_2);
  iVar2 = FUN_00010e18(param_1,param_3 + iVar1);
  iVar3 = *param_2;
  if (iVar2 == iVar3) {
    *param_2 = param_3 + iVar1;
  }
  return iVar2 == iVar3;
}



/* FUNCTION FUN_000111fc @ 000111fc */

int FUN_000111fc(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  void *__ptr;
  undefined2 *__ptr_00;
  short *__ptr_01;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  
  iVar1 = FUN_00010e08();
  if (iVar1 < 1) {
    __ptr_00 = malloc(0x102);
    if (__ptr_00 != (undefined2 *)0x0) {
      *__ptr_00 = 0;
    }
    FUN_00010c64(__ptr_00,param_3);
    iVar1 = FUN_0001104c(param_1,__ptr_00);
    free(__ptr_00);
    if (iVar1 == 0) {
      return 0;
    }
    iVar7 = iVar1 + param_3;
    FUN_00010f80(param_1,param_2,iVar1);
  }
  else {
    iVar7 = param_3 + iVar1;
    iVar2 = FUN_00010e18(param_1,iVar7);
    if (iVar2 == param_2) {
      return iVar7;
    }
    if ((0x7fffffff - param_3 < iVar1) || (iVar1 = FUN_00011018(param_1,iVar7), iVar1 == 0)) {
      __ptr = (void *)FUN_00010e2c(param_1,param_2);
      FUN_00010c64(__ptr,param_3);
      iVar1 = FUN_0001104c(param_1,__ptr);
      free(__ptr);
      if (iVar1 == 0) {
        return 0;
      }
      iVar7 = FUN_00010e08(param_1,param_2);
      __ptr_01 = (short *)FUN_00010e2c(param_1,param_2);
      if (0 < *__ptr_01) {
        pbVar9 = (byte *)((int)__ptr_01 + 1);
        do {
          pbVar9 = pbVar9 + 1;
          iVar10 = iVar7 + (uint)*pbVar9;
          iVar6 = (uint)*pbVar9 + iVar1;
          iVar2 = FUN_00010e08(param_1,iVar10);
          FUN_000111a4(param_1,iVar6);
          FUN_00010f90(param_1,iVar6,param_2);
          FUN_00010f80(param_1,iVar6,iVar2);
          if (0 < iVar2) {
            iVar4 = 0x7fffffff - iVar2;
            iVar5 = iVar4;
            if (0xfe < iVar4) {
              iVar5 = 0xff;
            }
            if (iVar4 != 0) {
              iVar4 = 0;
              do {
                while( true ) {
                  iVar8 = iVar4 + iVar2;
                  iVar4 = iVar4 + 1;
                  iVar3 = FUN_00010e18(param_1,iVar8);
                  if (iVar10 != iVar3) break;
                  FUN_00010f90(param_1,iVar8,iVar6);
                  if (iVar5 <= iVar4) goto LAB_000112e2;
                }
              } while (iVar4 < iVar5);
            }
          }
LAB_000112e2:
          FUN_00011134(param_1,iVar10);
        } while ((int)(pbVar9 + ~(uint)__ptr_01) < (int)*__ptr_01);
      }
      free(__ptr_01);
      iVar7 = param_3 + iVar1;
      FUN_00010f80(param_1,param_2,iVar1);
    }
  }
  FUN_000111a4(param_1,iVar7);
  FUN_00010f90(param_1,iVar7,param_2);
  return iVar7;
}



/* FUNCTION FUN_000113a0 @ 000113a0 */

void FUN_000113a0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_3 == param_2) {
    return;
  }
  do {
    iVar1 = FUN_00010e08(param_1,param_3);
    if (0 < iVar1) {
      iVar3 = 0x7fffffff - iVar1;
      iVar4 = iVar3;
      if (0xfe < iVar3) {
        iVar4 = 0xff;
      }
      if (iVar3 != 0) {
        iVar3 = 0;
        do {
          iVar2 = FUN_00010e18(param_1,iVar1 + iVar3);
          iVar3 = iVar3 + 1;
          if (iVar2 == param_3) {
            return;
          }
        } while (iVar3 < iVar4);
      }
    }
    iVar1 = FUN_00010e18(param_1,param_3);
    FUN_00011134(param_1,param_3);
    param_3 = iVar1;
  } while (param_2 != iVar1);
  return;
}



/* FUNCTION FUN_00011408 @ 00011408 */

void FUN_00011408(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00010e04();
  FUN_000113a0(param_1,uVar1,param_2,param_4);
  return;
}



/* FUNCTION FUN_00011420 @ 00011420 */

void FUN_00011420(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00010e04();
  FUN_00010e88(param_1,uVar1,param_2,param_3);
  return;
}



/* FUNCTION FUN_0001143c @ 0001143c */

void FUN_0001143c(void)

{
  undefined4 *puVar1;
  
  puVar1 = malloc(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  return;
}



/* FUNCTION FUN_00011450 @ 00011450 */

int * FUN_00011450(FILE *param_1)

{
  long __off;
  int iVar1;
  int *__ptr;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short local_2e;
  int local_2c [2];
  
  __off = ftell(param_1);
  iVar1 = FUN_00010b50(param_1,local_2c);
  if ((iVar1 == 0) || (local_2c[0] != -0x20032004)) {
    __ptr = (int *)0x0;
    fseek(param_1,__off,0);
  }
  else {
    __ptr = malloc(0xc);
    if (__ptr != (int *)0x0) {
      FUN_00010b50(param_1,__ptr + 2);
      FUN_00010b50(param_1,__ptr);
      iVar1 = *__ptr;
      pvVar2 = malloc(iVar1 * 0xc);
      __ptr[1] = (int)pvVar2;
      if (pvVar2 == (void *)0x0) {
        free(__ptr);
        __ptr = (int *)0x0;
      }
      else if (0 < iVar1) {
        iVar1 = 0;
        while( true ) {
          iVar4 = iVar1 * 0xc;
          iVar1 = iVar1 + 1;
          FUN_00010b50(param_1,(void *)((int)pvVar2 + iVar4));
          FUN_00010b50(param_1,__ptr[1] + iVar4 + 4);
          FUN_00010b9c(param_1,&local_2e);
          iVar5 = (int)local_2e;
          iVar3 = __ptr[1];
          pvVar2 = malloc(iVar5 + 1);
          *(void **)(iVar3 + iVar4 + 8) = pvVar2;
          if (0 < iVar5) {
            FUN_00010c34(param_1,pvVar2,iVar5);
            iVar5 = (int)local_2e;
            pvVar2 = *(void **)(iVar4 + __ptr[1] + 8);
          }
          *(undefined1 *)((int)pvVar2 + iVar5) = 0;
          if (*__ptr <= iVar1) break;
          pvVar2 = (void *)__ptr[1];
        }
        return __ptr;
      }
    }
  }
  return __ptr;
}



/* FUNCTION FUN_00011544 @ 00011544 */

void FUN_00011544(int *param_1)

{
  int iVar1;
  void *__ptr;
  int iVar2;
  void *__ptr_00;
  int iVar3;
  
  __ptr_00 = (void *)param_1[1];
  if (__ptr_00 != (void *)0x0) {
    iVar2 = *param_1;
    if (0 < iVar2) {
      iVar3 = 0;
      do {
        iVar1 = iVar3 * 0xc;
        iVar3 = iVar3 + 1;
        __ptr = *(void **)((int)__ptr_00 + iVar1 + 8);
        if (__ptr != (void *)0x0) {
          free(__ptr);
          iVar2 = *param_1;
          __ptr_00 = (void *)param_1[1];
        }
      } while (iVar3 < iVar2);
    }
    free(__ptr_00);
  }
  free(param_1);
  return;
}



/* FUNCTION FUN_0001157c @ 0001157c */

undefined4 FUN_0001157c(int *param_1,undefined4 param_2)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  char *__s;
  int iVar4;
  int iVar5;
  
  iVar1 = FUN_00010b74(param_2,0xdffcdffc);
  if (((iVar1 == 0) || (iVar1 = FUN_00010b74(param_2,param_1[2]), iVar1 == 0)) ||
     (iVar1 = FUN_00010b74(param_2,*param_1), iVar1 == 0)) {
    return 0xffffffff;
  }
  if (0 < *param_1) {
    iVar4 = 0;
    iVar1 = iVar4;
    do {
      iVar1 = iVar1 + 1;
      iVar3 = FUN_00010b74(param_2,*(undefined4 *)(param_1[1] + iVar4));
      if (iVar3 == 0) {
        return 0xffffffff;
      }
      iVar3 = FUN_00010b74(param_2,*(undefined4 *)(param_1[1] + iVar4 + 4));
      if (iVar3 == 0) {
        return 0xffffffff;
      }
      __s = *(char **)(param_1[1] + iVar4 + 8);
      if (__s == (char *)0x0) {
        iVar3 = FUN_00010bc8(param_2,0);
joined_r0x000115e0:
        if (iVar3 == 0) {
          return 0xffffffff;
        }
      }
      else {
        sVar2 = strlen(__s);
        iVar5 = (int)(short)sVar2;
        iVar3 = FUN_00010bc8(param_2,iVar5);
        if (iVar3 == 0) {
          return 0xffffffff;
        }
        if (0 < iVar5) {
          iVar3 = FUN_00010c4c(param_2,*(undefined4 *)(param_1[1] + iVar4 + 8),iVar5);
          goto joined_r0x000115e0;
        }
      }
      iVar4 = iVar4 + 0xc;
    } while (iVar1 < *param_1);
  }
  return 0;
}



/* FUNCTION FUN_00011630 @ 00011630 */

undefined4 FUN_00011630(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 + -1 < *param_1) {
    uVar1 = *(undefined4 *)((param_2 + -1) * 0xc + param_1[1] + 8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION FUN_00011648 @ 00011648 */

undefined4 FUN_00011648(int *param_1,int param_2,char *param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  if (*param_1 <= param_2 + -1) {
    return 0;
  }
  pcVar1 = (char *)0x0;
  if (param_3 != (char *)0x0) {
    pcVar1 = strdup(param_3);
  }
  iVar3 = (param_2 + -1) * 0xc;
  iVar2 = param_1[1] + iVar3;
  if (*(void **)(iVar2 + 8) != (void *)0x0) {
    free(*(void **)(iVar2 + 8));
    iVar2 = param_1[1] + iVar3;
  }
  *(char **)(iVar2 + 8) = pcVar1;
  return 1;
}



/* FUNCTION FUN_00011684 @ 00011684 */

int FUN_00011684(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1[2];
  if (iVar3 == 0) {
    iVar4 = *param_1 + 1;
    *param_1 = iVar4;
    pvVar1 = realloc((void *)param_1[1],iVar4 * 0xc);
    puVar2 = (undefined4 *)((iVar4 * 0xc - 0xcU) + (int)pvVar1);
    param_1[1] = (int)pvVar1;
  }
  else {
    iVar4 = iVar3 + 1;
    puVar2 = (undefined4 *)(param_1[1] + iVar3 * 0xc);
    param_1[2] = *(int *)(param_1[1] + iVar3 * 0xc);
  }
  *puVar2 = 0xffffffff;
  puVar2[1] = 0xffffffff;
  puVar2[2] = 0;
  FUN_00011648(param_1,iVar4,param_2,puVar2,param_4);
  return iVar4;
}



/* FUNCTION FUN_000116d8 @ 000116d8 */

undefined4 FUN_000116d8(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 + -1 < *param_1) {
    uVar1 = *(undefined4 *)((param_2 + -1) * 0xc + param_1[1] + 4);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



/* FUNCTION FUN_000116f4 @ 000116f4 */

undefined4 FUN_000116f4(int *param_1,int param_2,undefined4 param_3)

{
  if (param_2 + -1 < *param_1) {
    *(undefined4 *)((param_2 + -1) * 0xc + param_1[1] + 4) = param_3;
    return 1;
  }
  return 0;
}



/* FUNCTION FUN_00011714 @ 00011714 */

void FUN_00011714(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  param_2 = param_2 + -1;
  if (param_2 < *param_1) {
    iVar3 = param_1[1];
    piVar2 = (int *)(iVar3 + param_2 * 0xc);
    piVar2[1] = -1;
    if ((void *)piVar2[2] != (void *)0x0) {
      free((void *)piVar2[2]);
      iVar3 = param_1[1];
      piVar2 = (int *)(iVar3 + param_2 * 0xc);
      piVar2[2] = 0;
    }
    iVar4 = param_1[2];
    bVar6 = iVar4 == 0;
    iVar1 = 0;
    if (!bVar6) {
      iVar1 = param_2 - iVar4;
    }
    if ((bVar6 || param_2 == iVar4) || iVar1 < 0 != (!bVar6 && SBORROW4(param_2,iVar4))) {
      *piVar2 = iVar4;
      param_1[2] = param_2;
      return;
    }
    do {
      iVar5 = iVar4 * 0xc;
      iVar4 = *(int *)(iVar3 + iVar5);
      bVar6 = iVar4 != 0;
      iVar1 = 0;
      if (bVar6) {
        iVar1 = param_2 - iVar4;
      }
    } while ((bVar6 && param_2 != iVar4) && iVar1 < 0 == (bVar6 && SBORROW4(param_2,iVar4)));
    *piVar2 = iVar4;
    *(int *)(iVar3 + iVar5) = param_2;
  }
  return;
}



/* FUNCTION FUN_00011768 @ 00011768 */

int FUN_00011768(undefined4 param_1,undefined4 param_2,short *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  iVar1 = FUN_00011630();
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar3 = (int)*param_3;
    if (param_5 < 1) {
      iVar2 = 0;
    }
    else {
      pcVar4 = (char *)(param_4 + -1);
      iVar2 = 0;
      do {
        pcVar4 = pcVar4 + 1;
        if ((*pcVar4 != *(char *)(iVar1 + iVar3)) || (iVar2 = iVar2 + 1, *pcVar4 == '\0')) break;
        iVar3 = (int)(short)((short)iVar3 + 1);
      } while (param_5 != iVar2);
    }
    *param_3 = (short)iVar3;
  }
  return iVar2;
}



/* FUNCTION FUN_000117b0 @ 000117b0 */

undefined4 FUN_000117b0(undefined4 param_1,undefined4 param_2,short *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = FUN_00011630();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar3 = (uint)*(byte *)(iVar1 + *param_3);
    if (uVar3 == param_4) {
      uVar2 = 1;
      if (uVar3 != 0) {
        *param_3 = *param_3 + 1;
        return 1;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}



/* FUNCTION FUN_000117dc @ 000117dc */

undefined4 FUN_000117dc(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_000111fc(*(undefined4 *)(param_1 + 4),param_2,*param_3,param_4,param_4);
  uVar3 = 0;
  if (iVar1 != 0) {
    if (*param_3 != '\0') {
      param_3 = param_3 + 1;
    }
    iVar2 = FUN_00011684(*(undefined4 *)(param_1 + 8),param_3);
    FUN_000116f4(*(undefined4 *)(param_1 + 8),iVar2,param_4);
    FUN_00010f80(*(undefined4 *)(param_1 + 4),iVar1,-iVar2);
    uVar3 = 1;
    *(undefined4 *)(param_1 + 0xc) = 1;
  }
  return uVar3;
}



/* FUNCTION FUN_0001181c @ 0001181c */

undefined4 FUN_0001181c(char *param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *__s;
  size_t sVar4;
  size_t sVar5;
  undefined4 *__ptr;
  undefined4 uVar6;
  int iVar7;
  code *pcVar8;
  
  iVar3 = FUN_00010e08(*(undefined4 *)(*param_3 + 4));
  __s = (char *)FUN_00011630(*(undefined4 *)(*param_3 + 8),-iVar3);
  sVar4 = strlen(param_1);
  sVar5 = strlen(__s);
  __ptr = malloc((sVar5 + sVar4 + 1) * 4);
  cVar1 = *param_1;
  puVar2 = __ptr;
  while (cVar1 != '\0') {
    uVar6 = FUN_000120a8(*(undefined4 *)*param_3);
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *puVar2 = uVar6;
    puVar2 = puVar2 + 1;
  }
  cVar1 = *__s;
  while (cVar1 != '\0') {
    uVar6 = FUN_000120a8(*(undefined4 *)*param_3);
    *puVar2 = uVar6;
    __s = __s + 1;
    puVar2 = puVar2 + 1;
    cVar1 = *__s;
  }
  iVar7 = *param_3;
  *puVar2 = 0;
  pcVar8 = (code *)param_3[1];
  uVar6 = FUN_000116d8(*(undefined4 *)(iVar7 + 8),-iVar3);
  uVar6 = (*pcVar8)(__ptr,uVar6,param_3[2]);
  free(__ptr);
  return uVar6;
}



/* FUNCTION trie_new @ 000118b0 */

int * trie_new(undefined4 param_1)

{
  int *__ptr;
  int iVar1;
  
  __ptr = malloc(0x10);
  if (__ptr == (int *)0x0) {
    return (int *)0x0;
  }
  iVar1 = alpha_map_clone(param_1);
  *__ptr = iVar1;
  if (iVar1 != 0) {
    iVar1 = FUN_00010cc8();
    __ptr[1] = iVar1;
    if (iVar1 != 0) {
      iVar1 = FUN_0001143c();
      __ptr[2] = iVar1;
      if (iVar1 != 0) {
        __ptr[3] = 1;
        return __ptr;
      }
      FUN_00010dac(__ptr[1]);
    }
    alpha_map_free(*__ptr);
  }
  free(__ptr);
  return (int *)0x0;
}



/* FUNCTION trie_new_from_file @ 000118f8 */

int * trie_new_from_file(char *param_1)

{
  FILE *__stream;
  int *__ptr;
  int iVar1;
  
  __stream = fopen(param_1,"r");
  if (__stream == (FILE *)0x0) {
    return (int *)0x0;
  }
  __ptr = malloc(0x10);
  if (__ptr != (int *)0x0) {
    iVar1 = FUN_00011fe4(__stream);
    *__ptr = iVar1;
    if (iVar1 != 0) {
      iVar1 = FUN_00010d0c(__stream);
      __ptr[1] = iVar1;
      if (iVar1 != 0) {
        iVar1 = FUN_00011450(__stream);
        __ptr[2] = iVar1;
        if (iVar1 != 0) {
          fclose(__stream);
          __ptr[3] = 0;
          return __ptr;
        }
        FUN_00010dac(__ptr[1]);
      }
      alpha_map_free(*__ptr);
    }
    free(__ptr);
  }
  fclose(__stream);
  return (int *)0x0;
}



/* FUNCTION trie_free @ 00011960 */

void trie_free(undefined4 *param_1)

{
  alpha_map_free(*param_1);
  FUN_00010dac(param_1[1]);
  FUN_00011544(param_1[2]);
  free(param_1);
  return;
}



/* FUNCTION trie_save @ 00011980 */

undefined4 trie_save(undefined4 *param_1,char *param_2)

{
  FILE *__stream;
  int iVar1;
  
  __stream = fopen(param_2,"w+");
  if (__stream == (FILE *)0x0) {
    return 0xffffffff;
  }
  iVar1 = FUN_00011e4c(*param_1,__stream);
  if (((iVar1 == 0) && (iVar1 = FUN_00010dc0(param_1[1],__stream), iVar1 == 0)) &&
     (iVar1 = FUN_0001157c(param_1[2],__stream), iVar1 == 0)) {
    param_1[3] = 0;
    return 0;
  }
  fclose(__stream);
  return 0xffffffff;
}



/* FUNCTION trie_is_dirty @ 000119cc */

undefined4 trie_is_dirty(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



/* FUNCTION trie_retrieve @ 000119d0 */

undefined4 trie_retrieve(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 local_26;
  int local_24;
  
  local_24 = FUN_00010e04(param_1[1]);
  while (iVar1 = FUN_00010e08(param_1[1],local_24), -1 < iVar1) {
    uVar3 = param_1[1];
    uVar2 = FUN_00012068(*param_1,*param_2);
    iVar1 = FUN_000111d4(uVar3,&local_24,uVar2);
    if (iVar1 == 0) {
      return 0;
    }
    if (*param_2 == 0) break;
    param_2 = param_2 + 1;
  }
  param_2 = param_2 + -1;
  local_24 = FUN_00010e08(param_1[1],local_24);
  local_26 = 0;
  local_24 = -local_24;
  do {
    iVar1 = local_24;
    param_2 = param_2 + 1;
    uVar3 = param_1[2];
    uVar2 = FUN_00012068(*param_1,*param_2);
    iVar1 = FUN_000117b0(uVar3,iVar1,&local_26,uVar2);
    if (iVar1 == 0) {
      return 0;
    }
  } while (*param_2 != 0);
  if (param_3 == (undefined4 *)0x0) {
    return 1;
  }
  uVar2 = FUN_000116d8(param_1[2],local_24);
  *param_3 = uVar2;
  return 1;
}



/* FUNCTION trie_store @ 00011a78 */

undefined4 trie_store(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *__ptr;
  char *pcVar4;
  int iVar5;
  void *__ptr_00;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  char *pcVar9;
  undefined2 local_2e;
  int local_2c [2];
  
  local_2c[0] = FUN_00010e04(param_1[1]);
  while (iVar1 = FUN_00010e08(param_1[1],local_2c[0]), -1 < iVar1) {
    uVar7 = param_1[1];
    uVar2 = FUN_00012068(*param_1,*param_2);
    iVar1 = FUN_000111d4(uVar7,local_2c,uVar2);
    if (iVar1 == 0) {
      __ptr_00 = (void *)FUN_000120f4(*param_1,param_2);
      uVar2 = FUN_000117dc(param_1,local_2c[0],__ptr_00,param_3);
      free(__ptr_00);
      return uVar2;
    }
    if (*param_2 == 0) break;
    param_2 = param_2 + 1;
  }
  piVar8 = param_2 + -1;
  iVar1 = FUN_00010e08(param_1[1],local_2c[0]);
  local_2e = 0;
  while( true ) {
    piVar8 = piVar8 + 1;
    uVar7 = param_1[2];
    uVar2 = FUN_00012068(*param_1,*piVar8);
    iVar3 = FUN_000117b0(uVar7,-iVar1,&local_2e,uVar2);
    if (iVar3 == 0) break;
    if (*piVar8 == 0) {
      FUN_000116f4(param_1[2],-iVar1,param_3);
      param_1[3] = 1;
      return 1;
    }
  }
  __ptr = (char *)FUN_000120f4(*param_1,param_2);
  iVar1 = local_2c[0];
  iVar3 = FUN_00010e08(param_1[1],local_2c[0]);
  pcVar4 = (char *)FUN_00011630(param_1[2],-iVar3);
  uVar2 = 0;
  if (pcVar4 != (char *)0x0) {
    iVar6 = iVar1;
    pcVar9 = __ptr;
    if (*__ptr == *pcVar4) {
      do {
        pcVar4 = pcVar4 + 1;
        pcVar9 = pcVar9 + 1;
        iVar5 = FUN_000111fc(param_1[1],iVar6);
        if (iVar5 == 0) goto LAB_00011b5e;
        iVar6 = iVar5;
      } while (*pcVar9 == *pcVar4);
    }
    iVar5 = FUN_000111fc(param_1[1],iVar6);
    if (iVar5 == 0) {
LAB_00011b5e:
      FUN_000113a0(param_1[1],iVar1,iVar6);
      FUN_00010f80(param_1[1],iVar1,iVar3);
    }
    else {
      if (*pcVar4 != '\0') {
        pcVar4 = pcVar4 + 1;
      }
      FUN_00011648(param_1[2],-iVar3,pcVar4);
      FUN_00010f80(param_1[1],iVar5,iVar3);
      uVar2 = FUN_000117dc(param_1,iVar6,pcVar9,param_3);
    }
  }
  free(__ptr);
  return uVar2;
}



/* FUNCTION trie_delete @ 00011c04 */

undefined4 trie_delete(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 local_1e;
  undefined4 local_1c;
  
  local_1c = FUN_00010e04(param_1[1]);
  while (iVar1 = FUN_00010e08(param_1[1],local_1c), -1 < iVar1) {
    uVar4 = param_1[1];
    uVar2 = FUN_00012068(*param_1,*param_2);
    iVar1 = FUN_000111d4(uVar4,&local_1c,uVar2);
    if (iVar1 == 0) {
      return 0;
    }
    if (*param_2 == 0) break;
    param_2 = param_2 + 1;
  }
  param_2 = param_2 + -1;
  iVar1 = FUN_00010e08(param_1[1],local_1c);
  local_1e = 0;
  do {
    param_2 = param_2 + 1;
    uVar4 = param_1[2];
    uVar2 = FUN_00012068(*param_1,*param_2);
    iVar3 = FUN_000117b0(uVar4,-iVar1,&local_1e,uVar2);
    if (iVar3 == 0) {
      return 0;
    }
  } while (*param_2 != 0);
  FUN_00011714(param_1[2],-iVar1);
  FUN_00010f80(param_1[1],local_1c,0);
  FUN_00011408(param_1[1],local_1c);
  param_1[3] = 1;
  return 1;
}



/* FUNCTION trie_enumerate @ 00011cb0 */

void trie_enumerate(int param_1,undefined4 param_2,undefined4 param_3)

{
  int local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  
  local_1c = param_1;
  uStack_18 = param_2;
  local_14 = param_3;
  FUN_00011420(*(undefined4 *)(param_1 + 4),0x1181d,&local_1c);
  return;
}



/* FUNCTION trie_root @ 00011cd4 */

void trie_root(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00010e04(*(undefined4 *)(param_1 + 4));
  piVar2 = malloc(0xc);
  if (piVar2 != (int *)0x0) {
    *piVar2 = param_1;
    piVar2[1] = iVar1;
    piVar2[2] = 0;
  }
  return;
}



/* FUNCTION trie_state_copy @ 00011cf4 */

void trie_state_copy(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  return;
}



/* FUNCTION trie_state_clone @ 00011d00 */

void trie_state_clone(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = *param_1;
  uVar3 = param_1[1];
  uVar2 = param_1[2];
  puVar1 = malloc(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = uVar4;
    puVar1[1] = uVar3;
    puVar1[2] = uVar2;
  }
  return;
}



/* FUNCTION trie_state_free @ 00011d1c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void trie_state_free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION trie_state_rewind @ 00011d20 */

void trie_state_rewind(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00010e04(*(undefined4 *)(*param_1 + 4));
  *(undefined2 *)((int)param_1 + 10) = 0;
  param_1[1] = iVar1;
  return;
}



/* FUNCTION trie_state_walk @ 00011d34 */

int trie_state_walk(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_00012068(*(undefined4 *)*param_1);
  if (*(short *)((int)param_1 + 10) != 0) {
    iVar2 = FUN_000117b0(*(undefined4 *)(*param_1 + 8),param_1[1],param_1 + 2,uVar1);
    return iVar2;
  }
  iVar2 = FUN_000111d4(*(undefined4 *)(*param_1 + 4),param_1 + 1,uVar1);
  if ((iVar2 != 0) && (iVar3 = FUN_00010e08(*(undefined4 *)(*param_1 + 4),param_1[1]), iVar3 < 0)) {
    iVar3 = FUN_00010e08(*(undefined4 *)(*param_1 + 4),param_1[1]);
    param_1[1] = -iVar3;
    param_1[2] = 0x10000;
  }
  return iVar2;
}



/* FUNCTION trie_state_is_walkable @ 00011d94 */

bool trie_state_is_walkable(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_00012068(*(undefined4 *)*param_1);
  if (*(short *)((int)param_1 + 10) == 0) {
    uVar3 = *(undefined4 *)(*param_1 + 4);
    iVar2 = FUN_00010e08(uVar3,param_1[1]);
    iVar2 = FUN_00010e18(uVar3,iVar2 + uVar1);
    return param_1[1] == iVar2;
  }
  iVar2 = FUN_00011630(*(undefined4 *)(*param_1 + 8),param_1[1]);
  return *(byte *)(iVar2 + (short)param_1[2]) == uVar1;
}



/* FUNCTION trie_state_is_single @ 00011de4 */

int trie_state_is_single(int param_1)

{
  return (int)*(short *)(param_1 + 10);
}



/* FUNCTION trie_state_get_data @ 00011dec */

undefined4 trie_state_get_data(int *param_1)

{
  undefined4 uVar1;
  
  if (*(short *)((int)param_1 + 10) == 0) {
    return 0xffffffff;
  }
  uVar1 = FUN_000116d8(*(undefined4 *)(*param_1 + 8),param_1[1]);
  return uVar1;
}



/* FUNCTION alpha_char_strlen @ 00011e04 */

int alpha_char_strlen(int *param_1)

{
  int *piVar1;
  
  if (*param_1 == 0) {
    return 0;
  }
  piVar1 = param_1;
  do {
    piVar1 = piVar1 + 1;
  } while (*piVar1 != 0);
  return (int)piVar1 - (int)param_1 >> 2;
}



/* FUNCTION alpha_map_new @ 00011e1c */

void alpha_map_new(void)

{
  undefined4 *puVar1;
  
  puVar1 = malloc(4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  return;
}



/* FUNCTION alpha_map_free @ 00011e2c */

void alpha_map_free(undefined4 *param_1)

{
  undefined4 *__ptr;
  void *pvVar1;
  
  __ptr = (void *)*param_1;
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    __ptr = pvVar1;
  }
  free(param_1);
  return;
}



/* FUNCTION FUN_00011e4c @ 00011e4c */

undefined4 FUN_00011e4c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int *piVar2;
  
  iVar1 = FUN_00010b74(param_2,0xd9fcd9fc,param_3,param_4,param_4);
  if (iVar1 != 0) {
    piVar2 = (int *)*param_1;
    if (piVar2 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 0;
      do {
        piVar2 = (int *)*piVar2;
        iVar1 = iVar1 + 1;
      } while (piVar2 != (int *)0x0);
    }
    for (iVar1 = FUN_00010b74(param_2,iVar1,extraout_r2,0,param_4); iVar1 != 0;
        iVar1 = FUN_00010b74(param_2,param_1[2],extraout_r2_00,iVar1,param_4)) {
      param_1 = (int *)*param_1;
      if (param_1 == (int *)0x0) {
        return 0;
      }
      iVar1 = FUN_00010b74(param_2,param_1[1]);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
    }
  }
  return 0xffffffff;
}



/* FUNCTION alpha_map_add_range @ 00011ea4 */

undefined4 alpha_map_add_range(undefined4 *param_1,uint param_2,uint param_3)

{
  undefined4 *__ptr;
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  if (param_3 < param_2) {
    return 0xffffffff;
  }
  puVar5 = (undefined4 *)*param_1;
  puVar7 = (undefined4 *)0x0;
  if (puVar5 == (undefined4 *)0x0) {
    piVar1 = malloc(0xc);
    if (piVar1 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar1[1] = param_2;
    piVar1[2] = param_3;
  }
  else {
    while( true ) {
      puVar6 = puVar5;
      uVar2 = puVar6[1];
      if (param_2 < uVar2) break;
      if (param_2 <= (uint)puVar6[2]) goto LAB_00011edc;
      puVar5 = (undefined4 *)*puVar6;
      if (puVar5 == (undefined4 *)0x0) goto LAB_00011f5a;
      puVar7 = puVar6;
    }
    if (param_3 < uVar2) {
      puVar4 = (undefined4 *)0x0;
      puVar5 = puVar6;
      puVar6 = puVar7;
    }
    else {
      puVar6[1] = param_2;
      uVar2 = param_2;
LAB_00011edc:
      __ptr = puVar6;
      while (puVar4 = puVar6, uVar2 <= param_3) {
        if (param_3 <= (uint)__ptr[2]) goto LAB_00011f1c;
        if (__ptr == puVar6) {
          puVar5 = (undefined4 *)*__ptr;
          puVar7 = __ptr;
        }
        else if (puVar7 == (undefined4 *)0x0) {
          *param_1 = *__ptr;
          free(__ptr);
          puVar5 = (undefined4 *)*param_1;
        }
        else {
          *puVar7 = *__ptr;
          free(__ptr);
          puVar5 = (undefined4 *)*puVar7;
        }
        __ptr = puVar5;
        if (__ptr == (undefined4 *)0x0) {
          if (puVar7 == (undefined4 *)0x0) {
            return 0;
          }
          uVar2 = puVar7[2];
          puVar5 = __ptr;
          __ptr = puVar7;
          goto joined_r0x00011f10;
        }
        uVar2 = __ptr[1];
      }
      puVar5 = __ptr;
      puVar6 = puVar7;
    }
    if (puVar6 != (undefined4 *)0x0) {
      uVar2 = puVar6[2];
      __ptr = puVar6;
joined_r0x00011f10:
      puVar6 = __ptr;
      if (param_2 <= uVar2) {
        __ptr[2] = param_3;
        if (puVar4 == (undefined4 *)0x0) {
          return 0;
        }
LAB_00011f1c:
        if (puVar4 == __ptr) {
          return 0;
        }
        if ((undefined4 *)*puVar4 != __ptr) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("begin_node->next == end_node","alpha-map.c",0xf2,"alpha_map_add_range");
        }
        uVar3 = *__ptr;
        puVar4[2] = __ptr[2];
        *puVar4 = uVar3;
        free(__ptr);
        return 0;
      }
    }
    if (puVar4 != (undefined4 *)0x0) {
      return 0;
    }
LAB_00011f5a:
    piVar1 = malloc(0xc);
    if (piVar1 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar1[1] = param_2;
    piVar1[2] = param_3;
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = piVar1;
      goto LAB_00011f6a;
    }
  }
  *param_1 = piVar1;
LAB_00011f6a:
  *piVar1 = (int)puVar5;
  return 0;
}



/* FUNCTION alpha_map_clone @ 00011fb4 */

int alpha_map_clone(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = alpha_map_new();
  if (iVar1 != 0) {
    while (param_1 = (int *)*param_1, param_1 != (int *)0x0) {
      iVar2 = alpha_map_add_range(iVar1,param_1[1],param_1[2]);
      if (iVar2 != 0) {
        alpha_map_free(iVar1);
        return 0;
      }
    }
  }
  return iVar1;
}



/* FUNCTION FUN_00011fe4 @ 00011fe4 */

int FUN_00011fe4(FILE *param_1)

{
  long __off;
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  __off = ftell(param_1);
  iVar1 = FUN_00010b50(param_1,&local_28);
  if ((iVar1 == 0) || (local_28 != -0x26032604)) {
    iVar1 = 0;
    fseek(param_1,__off,0);
  }
  else {
    iVar1 = alpha_map_new();
    if (iVar1 != 0) {
      FUN_00010b50(param_1,&local_24);
      if (0 < local_24) {
        iVar2 = 0;
        do {
          FUN_00010b50(param_1,&local_20);
          iVar2 = iVar2 + 1;
          FUN_00010b50(param_1,&uStack_1c);
          alpha_map_add_range(iVar1,local_20,uStack_1c);
        } while (iVar2 < local_24);
        return iVar1;
      }
    }
  }
  return iVar1;
}



/* FUNCTION FUN_00012068 @ 00012068 */

uint FUN_00012068(int *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 == 0) {
    return 0;
  }
  param_1 = (int *)*param_1;
  if (param_1 == (int *)0x0) {
    return 0xff;
  }
  uVar2 = 1;
  while( true ) {
    uVar3 = param_1[1];
    puVar1 = (uint *)(param_1 + 2);
    if ((uVar3 <= param_2) && (param_2 <= *puVar1)) break;
    param_1 = (int *)*param_1;
    uVar2 = *puVar1 + ((1 - uVar3) + uVar2 & 0xff) & 0xff;
    if (param_1 == (int *)0x0) {
      return 0xff;
    }
  }
  return (param_2 + uVar2) - uVar3 & 0xff;
}



/* FUNCTION FUN_000120a8 @ 000120a8 */

int FUN_000120a8(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  if (param_2 == 0) {
    return 0;
  }
  param_1 = (int *)*param_1;
  if (param_1 == (int *)0x0) {
    return -1;
  }
  iVar1 = param_1[1];
  iVar4 = param_1[2] + 1;
  uVar2 = iVar4 - iVar1;
  uVar3 = 1;
  while( true ) {
    if (param_2 <= uVar2) {
      return iVar1 + (param_2 - uVar3);
    }
    param_1 = (int *)*param_1;
    uVar3 = uVar3 + (iVar4 - iVar1) & 0xff;
    if (param_1 == (int *)0x0) break;
    iVar1 = param_1[1];
    iVar4 = param_1[2] + 1;
    uVar2 = (param_1[2] - iVar1) + uVar3;
  }
  return -1;
}



/* FUNCTION FUN_000120f4 @ 000120f4 */

undefined1 * FUN_000120f4(undefined4 param_1,int *param_2)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  
  iVar3 = alpha_char_strlen(param_2);
  puVar4 = malloc(iVar3 + 1);
  iVar3 = *param_2;
  puVar1 = puVar4;
  while (iVar3 != 0) {
    uVar2 = FUN_00012068(param_1);
    param_2 = param_2 + 1;
    iVar3 = *param_2;
    *puVar1 = uVar2;
    puVar1 = puVar1 + 1;
  }
  *puVar1 = 0;
  return puVar4;
}



/* FUNCTION FUN_00012128 @ 00012128 */

undefined4 * FUN_00012128(undefined4 param_1,char *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  size_t sVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  sVar3 = strlen(param_2);
  puVar4 = malloc((sVar3 + 1) * 4);
  cVar1 = *param_2;
  puVar2 = puVar4;
  while (cVar1 != '\0') {
    uVar5 = FUN_000120a8(param_1);
    param_2 = param_2 + 1;
    cVar1 = *param_2;
    *puVar2 = uVar5;
    puVar2 = puVar2 + 1;
  }
  *puVar2 = 0;
  return puVar4;
}



/* FUNCTION thunk_FUN_00010f90 @ 00012160 */

void thunk_FUN_00010f90(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = param_2;
  if (param_2 < *param_1) {
    iVar1 = param_1[1] + param_2 * 8;
  }
  if (param_2 < *param_1) {
    *(undefined4 *)(iVar1 + 4) = param_3;
  }
  return;
}



/* FUNCTION _DT_FINI @ 00012164 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __cxa_finalize @ 00024000 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00024004 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fopen @ 00024008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memmove @ 0002400c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 00024010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ftell @ 00024014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long ftell(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strdup @ 00024018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION realloc @ 0002401c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fwrite @ 00024020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fread @ 00024024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 00024028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 0002402c */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 00024030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fclose @ 00024034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00024038 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fseek @ 0002403c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fseek(FILE *__stream,long __off,int __whence)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __assert_fail @ 00024040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


