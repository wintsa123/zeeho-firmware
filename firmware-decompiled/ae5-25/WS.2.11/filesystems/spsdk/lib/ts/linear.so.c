/* Ghidra decompilation; not original vendor source. */
/* Program: linear.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000105fc */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION raise @ 0001061c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = raise(__sig);
  return iVar1;
}



/* FUNCTION __cxa_finalize @ 00010628 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION __isoc99_fscanf @ 00010634 */

void __isoc99_fscanf(void)

{
  __isoc99_fscanf();
  return;
}



/* FUNCTION fopen @ 00010640 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fopen(__filename,__modes);
  return pFVar1;
}



/* FUNCTION free @ 0001064c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION tslib_parse_vars @ 00010658 */

void tslib_parse_vars(void)

{
  tslib_parse_vars();
  return;
}



/* FUNCTION perror @ 00010664 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
  perror(__s);
  return;
}



/* FUNCTION __xstat @ 00010670 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat(int __ver,char *__filename,stat *__stat_buf)

{
  int iVar1;
  
  iVar1 = __xstat(__ver,__filename,__stat_buf);
  return iVar1;
}



/* FUNCTION fwrite @ 0001067c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}



/* FUNCTION getenv @ 00010688 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = getenv(__name);
  return pcVar1;
}



/* FUNCTION malloc @ 00010694 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION strtoul @ 000106ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;
  
  uVar1 = strtoul(__nptr,__endptr,__base);
  return uVar1;
}



/* FUNCTION __errno_location @ 000106b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION fclose @ 000106c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}



/* FUNCTION entry @ 000106d0 */

/* WARNING: Removing unreachable block (ram,0x000106e4) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000106f4 @ 000106f4 */

/* WARNING: Removing unreachable block (ram,0x00010704) */
/* WARNING: Removing unreachable block (ram,0x0001070a) */

void FUN_000106f4(void)

{
  return;
}



/* FUNCTION FUN_00010720 @ 00010720 */

/* WARNING: Removing unreachable block (ram,0x00010738) */
/* WARNING: Removing unreachable block (ram,0x0001073e) */

void FUN_00010720(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010754 */

void _FINI_0(void)

{
  if (DAT_00022064 == '\0') {
    __cxa_finalize(DAT_0002205c);
    FUN_000106f4();
    DAT_00022064 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010794 */

/* WARNING: Removing unreachable block (ram,0x00010738) */
/* WARNING: Removing unreachable block (ram,0x0001073e) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010798 @ 00010798 */

int FUN_00010798(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  
  iVar1 = (*(code *)**(undefined4 **)(param_1[1] + 0xc))();
  if (0 < iVar1) {
    iVar3 = param_1[10];
    iVar15 = 0;
    iVar18 = param_1[7];
    iVar4 = param_1[8];
    iVar5 = *(int *)(*param_1 + 0xc);
    iVar6 = *(int *)(*param_1 + 0x10);
    iVar7 = param_1[9];
    iVar8 = param_1[0xd];
    iVar16 = param_1[0xe];
    iVar9 = param_1[0xb];
    iVar10 = param_1[0xc];
    iVar11 = param_1[5];
    iVar12 = param_1[6];
    iVar13 = param_1[4];
    do {
      iVar14 = *param_2;
      iVar15 = iVar15 + 1;
      iVar17 = param_2[1];
      iVar2 = FUN_00010da8(iVar17 * iVar7 + iVar14 * iVar4 + iVar3,iVar16);
      *param_2 = iVar2;
      iVar14 = FUN_00010da8(iVar17 * iVar10 + iVar14 * iVar9 + iVar8,iVar16);
      param_2[1] = iVar14;
      if (iVar5 != 0) {
        if (param_1[0xf] != 0) {
          iVar2 = FUN_00010b30(iVar5 * iVar2);
          *param_2 = iVar2;
        }
      }
      if (iVar6 != 0) {
        if (param_1[0x10] != 0) {
          iVar2 = FUN_00010b30(iVar6 * iVar14);
          param_2[1] = iVar2;
        }
      }
      iVar2 = FUN_00010b30(iVar12 * (param_2[2] + iVar11),iVar18);
      param_2[2] = iVar2;
      if (iVar13 != 0) {
        iVar2 = *param_2;
        *param_2 = param_2[1];
        param_2[1] = iVar2;
      }
      param_2 = param_2 + 5;
    } while (iVar1 != iVar15);
  }
  return iVar1;
}



/* FUNCTION FUN_0001088c @ 0001088c */

int FUN_0001088c(int *param_1,int param_2,int param_3)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int local_38;
  
  pcVar2 = *(code **)(*(int *)(param_1[1] + 0xc) + 4);
  if (pcVar2 == (code *)0x0) {
    local_38 = -0x26;
  }
  else {
    local_38 = (*pcVar2)();
    if (0 < local_38) {
      iVar7 = 0;
      do {
        if (0 < param_3) {
          piVar3 = *(int **)(param_2 + iVar7 * 4);
          piVar6 = piVar3 + param_3 * 0x12;
          do {
            if (*(short *)((int)piVar3 + 0x46) == 1) {
              iVar4 = *piVar3;
              iVar5 = piVar3[1];
              iVar8 = param_1[0xe];
              iVar1 = FUN_00010da8(param_1[9] * iVar5 + param_1[8] * iVar4 + param_1[10],iVar8);
              *piVar3 = iVar1;
              iVar4 = FUN_00010da8(param_1[0xc] * iVar5 + param_1[0xb] * iVar4 + param_1[0xd],iVar8)
              ;
              iVar8 = *param_1;
              piVar3[1] = iVar4;
              iVar5 = *(int *)(iVar8 + 0xc);
              if (iVar5 != 0) {
                if (param_1[0xf] != 0) {
                  iVar1 = FUN_00010b30(iVar5 * iVar1);
                  *piVar3 = iVar1;
                }
              }
              iVar1 = *(int *)(iVar8 + 0x10);
              if (iVar1 != 0) {
                if (param_1[0x10] != 0) {
                  iVar1 = FUN_00010b30(iVar1 * iVar4);
                  piVar3[1] = iVar1;
                }
              }
              iVar1 = FUN_00010b30(param_1[6] * (piVar3[2] + param_1[5]),param_1[7]);
              piVar3[2] = iVar1;
              if (param_1[4] != 0) {
                iVar1 = *piVar3;
                *piVar3 = piVar3[1];
                piVar3[1] = iVar1;
              }
            }
            piVar3 = piVar3 + 0x12;
          } while (piVar3 != piVar6);
        }
        iVar7 = iVar7 + 1;
      } while (local_38 != iVar7);
    }
  }
  return local_38;
}



/* FUNCTION linear_mod_init @ 00010a0c */

void * linear_mod_init(undefined4 param_1,undefined4 param_2)

{
  void *__ptr;
  char *__filename;
  int iVar1;
  FILE *__stream;
  int iVar2;
  stat sStack_78;
  
  __ptr = malloc(0x44);
  if (__ptr != (void *)0x0) {
    *(undefined4 *)((int)__ptr + 0x20) = 1;
    *(undefined4 *)((int)__ptr + 0x30) = 1;
    *(undefined ***)((int)__ptr + 0xc) = &PTR_FUN_00010798_1_00021ebc;
    *(undefined4 *)((int)__ptr + 0x38) = 1;
    *(undefined4 *)((int)__ptr + 0x18) = 1;
    *(undefined4 *)((int)__ptr + 0x1c) = 1;
    *(undefined4 *)((int)__ptr + 0x24) = 0;
    *(undefined4 *)((int)__ptr + 0x28) = 0;
    *(undefined4 *)((int)__ptr + 0x2c) = 0;
    *(undefined4 *)((int)__ptr + 0x34) = 0;
    *(undefined4 *)((int)__ptr + 0x10) = 0;
    *(undefined4 *)((int)__ptr + 0x14) = 0;
    __filename = getenv("TSLIB_CALIBFILE");
    if (__filename == (char *)0x0) {
      __filename = 
      "/home/l.wang/prebuilt_1118/prebuiltsrc/thirdparty/tslib-1.11/_install//usr/local/etc/pointercal"
      ;
    }
    iVar1 = __xstat(3,__filename,&sStack_78);
    if (iVar1 == 0) {
      __stream = fopen(__filename,"r");
      if (__stream == (FILE *)0x0) {
        free(__ptr);
        perror("fopen");
        return (void *)0x0;
      }
      iVar1 = (int)__ptr + 0x20;
      do {
        iVar2 = iVar1 + 4;
        iVar1 = __isoc99_fscanf(__stream,&DAT_000110e8,iVar1);
        if (iVar1 != 1) break;
        iVar1 = iVar2;
      } while ((int)__ptr + 0x3c != iVar2);
      iVar1 = __isoc99_fscanf(__stream,"%d %d",(int)__ptr + 0x3c,(int)__ptr + 0x40);
      if (iVar1 == 0) {
        fwrite("LINEAR: Couldn\'t read resolution values\n",1,0x28,stderr);
      }
      fclose(__stream);
    }
    iVar1 = tslib_parse_vars(__ptr,&DAT_00021ec8,4,param_2);
    if (iVar1 != 0) {
      free(__ptr);
      __ptr = (void *)0x0;
    }
  }
  return __ptr;
}



/* FUNCTION FUN_00010b30 @ 00010b30 */

ulonglong FUN_00010b30(uint param_1,uint param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (param_2 - 1 == 0) {
    return CONCAT44(param_2,param_1);
  }
  if (param_2 == 0) {
    uVar1 = raise(8);
    return (ulonglong)uVar1;
  }
  if (param_1 <= param_2) {
    return CONCAT44(param_2,(uint)(param_1 == param_2));
  }
  if ((param_2 & param_2 - 1) == 0) {
    return CONCAT44(param_2,param_1 >> (0x1fU - LZCOUNT(param_2) & 0xff));
  }
                    /* WARNING: Could not recover jumptable at 0x00010b60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)(&UNK_00010b68 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar2;
}



/* FUNCTION FUN_00010da8 @ 00010da8 */

ulonglong FUN_00010da8(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  if (param_2 == 0) {
    uVar2 = raise(8);
    return (ulonglong)uVar2;
  }
  uVar3 = param_1 ^ param_2;
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = -param_2;
  }
  if (uVar2 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return CONCAT44(uVar2,param_1);
  }
  uVar1 = param_1;
  if ((int)param_1 < 0) {
    uVar1 = -param_1;
  }
  if (uVar2 < uVar1) {
    if ((uVar2 & uVar2 - 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00010de8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*(code *)(&UNK_00010df0 + (0x1f - (LZCOUNT(uVar2) - LZCOUNT(uVar1))) * 0x10))(0);
      return uVar4;
    }
    uVar1 = uVar1 >> (0x1fU - LZCOUNT(uVar2) & 0xff);
    if ((int)uVar3 < 0) {
      uVar1 = -uVar1;
    }
    return CONCAT44(uVar2,uVar1);
  }
  if (uVar1 < uVar2) {
    param_1 = 0;
  }
  if (uVar1 == uVar2) {
    param_1 = (int)uVar3 >> 0x1f | 1;
  }
  return CONCAT44(uVar2,param_1);
}



/* FUNCTION _DT_FINI @ 00011064 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION raise @ 00023000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00023004 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00023008 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __isoc99_fscanf @ 0002300c */

/* WARNING: Control flow encountered bad instruction data */

void __isoc99_fscanf(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fopen @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION tslib_parse_vars @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */

void tslib_parse_vars(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION perror @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __xstat @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat(int __ver,char *__filename,stat *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fwrite @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getenv @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtoul @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fclose @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00023044 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


