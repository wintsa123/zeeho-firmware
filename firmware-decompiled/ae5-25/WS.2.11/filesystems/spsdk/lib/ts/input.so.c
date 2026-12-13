/* Ghidra decompilation; not original vendor source. */
/* Program: input.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010564 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION calloc @ 00010584 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}



/* FUNCTION __cxa_finalize @ 00010590 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION read @ 0001059c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}



/* FUNCTION free @ 000105a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION memcpy @ 000105b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION tslib_parse_vars @ 000105c0 */

void tslib_parse_vars(void)

{
  tslib_parse_vars();
  return;
}



/* FUNCTION fwrite @ 000105cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}



/* FUNCTION ioctl @ 000105d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = ioctl(__fd,__request);
  return iVar1;
}



/* FUNCTION malloc @ 000105e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION strtoul @ 000105fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;
  
  uVar1 = strtoul(__nptr,__endptr,__base);
  return uVar1;
}



/* FUNCTION fprintf @ 00010608 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION __errno_location @ 00010614 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION entry @ 00010620 */

/* WARNING: Removing unreachable block (ram,0x00010634) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010644 @ 00010644 */

/* WARNING: Removing unreachable block (ram,0x00010654) */
/* WARNING: Removing unreachable block (ram,0x0001065a) */

void FUN_00010644(void)

{
  return;
}



/* FUNCTION FUN_00010670 @ 00010670 */

/* WARNING: Removing unreachable block (ram,0x00010688) */
/* WARNING: Removing unreachable block (ram,0x0001068e) */

void FUN_00010670(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 000106a4 */

void _FINI_0(void)

{
  if (DAT_0002205c == '\0') {
    __cxa_finalize(DAT_00022054);
    FUN_00010644();
    DAT_0002205c = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 000106e4 */

/* WARNING: Removing unreachable block (ram,0x00010688) */
/* WARNING: Removing unreachable block (ram,0x0001068e) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION input_mod_init @ 000106e8 */

void * input_mod_init(undefined4 param_1,undefined4 param_2)

{
  void *__ptr;
  int iVar1;
  void *pvVar2;
  
  __ptr = malloc(0x54);
  pvVar2 = __ptr;
  if (__ptr != (void *)0x0) {
    *(undefined4 *)((int)__ptr + 0x10) = 0;
    *(undefined ***)((int)__ptr + 0xc) = &PTR_FUN_00011378_1_00021ee8;
    *(undefined4 *)((int)__ptr + 0x14) = 0;
    *(undefined4 *)((int)__ptr + 0x18) = 0;
    *(undefined4 *)((int)__ptr + 0x1c) = 0;
    *(undefined4 *)((int)__ptr + 0x20) = 0;
    *(undefined4 *)((int)__ptr + 0x34) = 0;
    *(undefined4 *)((int)__ptr + 0x38) = 0;
    *(undefined4 *)((int)__ptr + 0x3c) = 0;
    *(undefined4 *)((int)__ptr + 0x40) = 0;
    *(undefined4 *)((int)__ptr + 0x44) = 0;
    *(undefined2 *)((int)__ptr + 0x4c) = 0;
    *(undefined1 *)((int)__ptr + 0x4e) = 0;
    *(undefined2 *)((int)__ptr + 0x50) = 0;
    *(undefined4 *)((int)__ptr + 0x48) = 0xfffffffe;
    iVar1 = tslib_parse_vars(__ptr,&DAT_00021ef4,1,param_2);
    if (iVar1 != 0) {
      pvVar2 = (void *)0x0;
      free(__ptr);
    }
  }
  return pvVar2;
}



/* FUNCTION FUN_00010788 @ 00010788 */

undefined4
FUN_00010788(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *__ptr;
  int iVar1;
  void *__ptr_00;
  int iVar2;
  
  if ((param_1[8] == 2) &&
     (iVar1 = ioctl(*(int *)*param_1,0x40044590,0,(int *)*param_1,param_4), iVar1 != 0)) {
    fwrite("tslib: Unable to un-grab selected input device\n",1,0x2f,stderr);
  }
  iVar1 = param_1[0x10];
  __ptr_00 = (void *)param_1[0xd];
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      __ptr = *(void **)((int)__ptr_00 + iVar2 * 4);
      iVar2 = iVar2 + 1;
      if (__ptr != (void *)0x0) {
        free(__ptr);
        __ptr_00 = (void *)param_1[0xd];
        iVar1 = param_1[0x10];
      }
    } while (iVar2 < iVar1);
  }
  if (__ptr_00 != (void *)0x0) {
    free(__ptr_00);
  }
  free(param_1);
  return 0;
}



/* FUNCTION FUN_000107fc @ 000107fc */

int FUN_000107fc(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  undefined4 local_80;
  ushort local_7c;
  short local_7a;
  undefined1 auStack_78 [32];
  uint local_58;
  uint local_50;
  
  piVar2 = (int *)*param_1;
  iVar1 = ioctl(*piVar2,0x80044501,&local_90);
  if (iVar1 < 0) {
    fwrite("tslib: Selected device is not a Linux input event device\n",1,0x39,stderr);
    return -1;
  }
  if (local_90 < 0x10001) {
    fwrite("tslib: Warning: Selected device uses a different version of the event protocol than tslib was compiled for\n"
           ,1,0x6b,stderr);
  }
  iVar1 = ioctl(*piVar2,0x80044520,&local_8c);
  if ((iVar1 < 0) || ((local_8c & 10) != 10)) {
    fwrite("tslib: Selected device is not a touchscreen (must support ABS and KEY event types)\n",1,
           0x53,stderr);
    return -1;
  }
  iVar1 = ioctl(*piVar2,0x80084523,&local_88);
  if (((iVar1 < 0) || ((local_88 & 3) != 3)) && ((local_84 & 0x600000) != 0x600000)) {
    fwrite("tslib: Selected device is not a touchscreen (must support ABS_X/Y or ABS_MT_POSITION_X/Y events)\n"
           ,1,0x61,stderr);
    return -1;
  }
  iVar1 = ioctl(*piVar2,0x80604521,auStack_78);
  if (iVar1 < 0) {
    fwrite("tslib: ioctl EVIOCGBIT error)\n",1,0x1e,stderr);
    return -1;
  }
  if ((int)(local_8c << 0x1f) < 0) {
    param_1[7] = 1;
  }
  iVar1 = ioctl(*(int *)*param_1,0x80084502,&local_80);
  if (iVar1 < 0) {
    fwrite("tslib: warning, can\'t read device id\n",1,0x25,stderr);
  }
  else if ((((short)local_80 == 3) && (local_80._2_2_ == 0xeef)) &&
          ((local_7c == 1 || (local_7c - 0x7200 < 2)))) {
    if (local_7a == 0x112) {
      *(undefined2 *)(param_1 + 0x14) = 1;
    }
    else if (local_7a == 0x210) {
      *(undefined2 *)(param_1 + 0x14) = 2;
    }
  }
  if ((local_84 & 0x600000) == 0x600000) {
    *(undefined1 *)(param_1 + 0x13) = 1;
  }
  else {
    if ((local_88 & 0x1000000) == 0) {
      *(undefined1 *)((int)param_1 + 0x4d) = 1;
    }
    if (*(char *)(param_1 + 0x13) == '\0') goto LAB_000108da;
  }
  if ((int)(local_84 << 5) < 0) {
    *(undefined1 *)((int)param_1 + 0x4d) = 0;
  }
  else {
    *(undefined1 *)((int)param_1 + 0x4d) = 1;
  }
LAB_000108da:
  iVar1 = ioctl(*piVar2,0x80044520,&local_80);
  if (iVar1 == -1) {
    fwrite("tslib: ioctl error\n",1,0x13,stderr);
  }
  if (((*(char *)(param_1 + 0x13) != '\0') && (local_80 << 0x1d < 0)) &&
     (-1 < (int)(local_84 << 0x10))) {
    *(undefined1 *)((int)param_1 + 0x4e) = 1;
  }
  if (((local_50 & 0x400) == 0 && (local_58 & 0x10000) == 0) && *(char *)(param_1 + 0x13) != '\x01')
  {
    fwrite("tslib: Selected device is not a touchscreen (missing BTN_TOUCH or BTN_LEFT)\n",1,0x4c,
           stderr);
    iVar1 = -1;
  }
  else {
    if (param_1[8] == 1) {
      iVar1 = ioctl(*piVar2,0x40044590,1);
      if (iVar1 != 0) {
        fwrite("tslib: Unable to grab selected input device\n",1,0x2c,stderr);
        return -1;
      }
      param_1[8] = 2;
    }
    iVar1 = *piVar2;
  }
  return iVar1;
}



/* FUNCTION FUN_00010a9c @ 00010a9c */

int FUN_00010a9c(undefined4 *param_1,int *param_2,size_t param_3,int param_4)

{
  short sVar1;
  bool bVar2;
  void *__ptr;
  int iVar3;
  ssize_t sVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  uint param2;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  int iVar14;
  void *pvVar15;
  undefined4 *puVar16;
  int iVar17;
  size_t sVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  int local_68;
  int local_48;
  int iStack_44;
  ushort local_40;
  short local_3e;
  int local_3c;
  
  piVar9 = (int *)*param_1;
  pvVar15 = (void *)param_1[0xd];
  if (pvVar15 != (void *)0x0) {
    iVar10 = param_1[0x10];
    if ((int)param_1[0xf] < (int)param_3) {
      if (0 < iVar10) {
        iVar14 = 0;
LAB_00010ad0:
        do {
          __ptr = *(void **)((int)pvVar15 + iVar14 * 4);
          iVar14 = iVar14 + 1;
          if (__ptr != (void *)0x0) {
            free(__ptr);
            pvVar15 = (void *)param_1[0xd];
            iVar10 = param_1[0x10];
          }
        } while (iVar14 < iVar10);
      }
    }
    else {
      if (param_4 <= iVar10) goto LAB_00010b22;
      if (0 < iVar10) {
        iVar14 = 0;
        goto LAB_00010ad0;
      }
    }
    free(pvVar15);
  }
  pvVar15 = malloc(param_4 << 2);
  param_1[0xd] = pvVar15;
  if (pvVar15 == (void *)0x0) {
    return -0xc;
  }
  if (0 < param_4) {
    puVar16 = (undefined4 *)((int)pvVar15 + -4);
    iVar10 = 0;
    do {
      pvVar15 = calloc(param_3,0x48);
      iVar10 = iVar10 + 1;
      puVar16 = puVar16 + 1;
      *puVar16 = pvVar15;
      if (pvVar15 == (void *)0x0) {
        return -0xc;
      }
    } while (param_4 != iVar10);
  }
  param_1[0xf] = param_3;
  param_1[0x10] = param_4;
LAB_00010b22:
  iVar10 = param_1[0x12];
  if (*piVar9 != iVar10) {
    iVar10 = FUN_000107fc(param_1);
    param_1[0x12] = iVar10;
  }
  if (iVar10 == -1) {
    local_68 = -0x13;
  }
  else {
    if (*(char *)((int)param_1 + 0x4d) != '\0') {
      iVar10 = param_1[0xd];
      param_1[6] = 0xff;
      if ((iVar10 != 0) && (iVar14 = param_1[0x10], 0 < iVar14)) {
        iVar17 = param_1[0xf];
        iVar3 = 0;
        do {
          if (0 < iVar17) {
            iVar11 = *(int *)(iVar10 + iVar3 * 4);
            iVar8 = iVar17 * 0x48 + iVar11;
            do {
              *(undefined4 *)(iVar11 + 8) = 0xff;
              iVar11 = iVar11 + 0x48;
            } while (iVar8 != iVar11);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != iVar14);
      }
    }
    if (param_4 < 1) {
      if (param_1[7] == 0) {
        return 0;
      }
    }
    else {
      iVar10 = 0;
      do {
        if (0 < (int)param_3) {
          iVar3 = *(int *)(param_1[0xd] + iVar10 * 4);
          iVar14 = iVar3;
          do {
            *(undefined2 *)(iVar14 + 0x46) = 0;
            iVar17 = iVar14 + 0x48;
            *(undefined2 *)(iVar14 + 0x44) = 0xffff;
            iVar14 = iVar17;
          } while (iVar17 != iVar3 + param_3 * 0x48);
        }
        iVar10 = iVar10 + 1;
      } while (param_4 != iVar10);
      if (param_1[7] == 0) {
        sVar18 = 0x10;
        iVar14 = 0;
        piVar13 = &local_48;
        do {
          sVar4 = read(*piVar9,piVar13,sVar18);
          if (sVar4 == -1) {
            piVar6 = __errno_location();
            if (*piVar6 != 4) {
              return iVar14;
            }
          }
          else if (sVar4 < 0x10) {
            sVar18 = sVar18 - sVar4;
            piVar13 = (int *)((int)piVar13 + sVar4);
          }
          else {
            param2 = (uint)local_40;
            if (param2 == 3) {
              if (local_3e == 1) {
                if (local_3c == 0) {
                  fwrite("tslib: dropped y = 0\n",1,0x15,stderr);
                  goto LAB_00010c28;
                }
                piVar13 = (int *)param_2[iVar14];
                iVar3 = param_1[6];
                *piVar13 = param_1[4];
                param_1[5] = local_3c;
                piVar13[1] = local_3c;
                piVar13[2] = iVar3;
              }
              else if (local_3e == 0x18) {
                piVar13 = (int *)param_2[iVar14];
                iVar3 = param_1[5];
                *piVar13 = param_1[4];
                piVar13[1] = iVar3;
                param_1[6] = local_3c;
                piVar13[2] = local_3c;
              }
              else if (local_3e == 0) {
                if (local_3c == 0) {
                  fwrite("tslib: dropped x = 0\n",1,0x15,stderr);
                  goto LAB_00010c28;
                }
                piVar13 = (int *)param_2[iVar14];
                iVar3 = param_1[5];
                iVar17 = param_1[6];
                param_1[4] = local_3c;
                *piVar13 = local_3c;
                piVar13[1] = iVar3;
                piVar13[2] = iVar17;
              }
              else {
                piVar13 = (int *)param_2[iVar14];
              }
              param_2 = param_2 + 1;
              iVar14 = iVar14 + 1;
              piVar13[0xf] = local_48;
              piVar13[0x10] = iStack_44;
              piVar13 = &local_48;
            }
            else if (param2 == 1) {
              if (((local_3e == 0x110) || (local_3e == 0x14a)) && (local_3c == 0)) {
                puVar16 = (undefined4 *)param_2[iVar14];
                iVar14 = iVar14 + 1;
                *puVar16 = 0;
                puVar16[1] = 0;
                puVar16[2] = 0;
                puVar16[0xf] = local_48;
                puVar16[0x10] = iStack_44;
                piVar13 = &local_48;
              }
              else {
                piVar13 = &local_48;
              }
            }
            else {
              fprintf(stderr,"tslib: Unknown event type %d\n",param2);
              piVar13 = &local_48;
            }
          }
LAB_00010c28:
          if (iVar10 <= iVar14) {
            return iVar14;
          }
        } while( true );
      }
    }
    puVar16 = param_1 + 9;
    bVar2 = false;
    local_68 = 0;
LAB_00010c60:
    if (local_68 < param_4) {
      uVar19 = 0;
      uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar21 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar22 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      do {
        *puVar16 = uVar19;
        param_1[10] = uVar20;
        param_1[0xb] = uVar21;
        param_1[0xc] = uVar22;
        sVar4 = read(*piVar9,puVar16,0x10);
        if (sVar4 == -1) {
          if (local_68 != 0) {
            return local_68;
          }
          piVar9 = __errno_location();
          iVar10 = *piVar9;
          if (0 < iVar10) {
            iVar10 = -iVar10;
          }
          return iVar10;
        }
        if (sVar4 < 0x10) {
          if (local_68 == 0) {
            local_68 = -1;
          }
          return local_68;
        }
        sVar1 = *(short *)(param_1 + 0xb);
        if (sVar1 == 1) {
          if ((*(short *)((int)param_1 + 0x2e) != 0x110) &&
             (*(short *)((int)param_1 + 0x2e) == 0x14a)) {
            iVar10 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
            uVar5 = *puVar16;
            uVar7 = param_1[10];
            if (param_1[0xc] == 0) {
              bVar2 = true;
            }
            *(short *)(iVar10 + 0x44) = (short)param_1[0xc];
            *(undefined4 *)(iVar10 + 0x3c) = uVar5;
            *(undefined4 *)(iVar10 + 0x40) = uVar7;
          }
          goto switchD_00010cb0_caseD_4;
        }
        if (sVar1 != 3) {
          if (sVar1 == 0) {
            if (*(short *)((int)param_1 + 0x2e) == 0) {
              if (bVar2) {
                if (*(char *)((int)param_1 + 0x4d) != '\0') {
                  if (0 < (int)param_3) {
                    piVar6 = *(int **)(param_1[0xd] + local_68 * 4);
                    piVar13 = piVar6;
                    do {
                      if (((*piVar13 != 0) || (piVar13[1] != 0)) || (piVar13[2] != 0)) {
                        *(undefined2 *)((int)piVar6 + param_1[0xe] * 0x48 + 0x46) = 1;
                      }
                      piVar13[2] = 0;
                      *piVar13 = 0;
                      piVar13[1] = 0;
                      piVar13 = piVar13 + 0x12;
                    } while (piVar6 + param_3 * 0x12 != piVar13);
                  }
                  goto LAB_000111c4;
                }
              }
              else {
LAB_000111c4:
                bVar2 = false;
              }
              if (0 < param_4) {
                iVar10 = 0;
                piVar13 = param_2;
                do {
                  if (0 < (int)param_3) {
                    sVar18 = 0;
                    do {
                      iVar14 = sVar18 * 0x48;
                      sVar18 = sVar18 + 1;
                      memcpy((void *)(iVar14 + *piVar13),
                             (void *)(*(int *)(param_1[0xd] + iVar10 * 4) + iVar14),0x48);
                    } while (param_3 != sVar18);
                  }
                  iVar10 = iVar10 + 1;
                  piVar13 = piVar13 + 1;
                } while (param_4 != iVar10);
              }
              if (*(char *)((int)param_1 + 0x4e) != '\0') {
                param_1[0xe] = 0;
              }
              local_68 = local_68 + 1;
            }
            else if ((*(short *)((int)param_1 + 0x2e) == 2) &&
                    (*(char *)((int)param_1 + 0x4e) != '\0')) {
              iVar10 = param_1[0xe];
              iVar14 = iVar10 * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
              if (*(short *)(iVar14 + 0x46) == 1) {
                if (iVar10 < (int)(param_3 - 1)) {
                  param_1[0xe] = iVar10 + 1;
                  *(int *)(iVar14 + 0x54) = iVar10 + 1;
                }
              }
              else {
                *(undefined4 *)(iVar14 + 8) = 0;
                if (iVar10 == 0) {
                  bVar2 = true;
                }
              }
            }
          }
          goto switchD_00010cb0_caseD_4;
        }
        switch(*(undefined2 *)((int)param_1 + 0x2e)) {
        case 0:
switchD_00010cb0_caseD_0:
          if (*(char *)(param_1 + 0x13) == '\0') {
            puVar12 = (undefined4 *)(param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4));
          }
          else {
            puVar12 = (undefined4 *)(param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4));
            if (*(short *)((int)puVar12 + 0x46) == 1) break;
          }
          goto LAB_00010e1e;
        case 1:
switchD_00010cb0_caseD_1:
          if (*(char *)(param_1 + 0x13) == '\0') {
            iVar10 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
          }
          else {
            iVar10 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
            if (*(short *)(iVar10 + 0x46) == 1) break;
          }
          goto LAB_00010de2;
        case 2:
          if (*(short *)(param_1 + 0x14) == 1) goto switchD_00010cb0_caseD_0;
          break;
        case 3:
          if (*(short *)(param_1 + 0x14) == 1) goto switchD_00010cb0_caseD_1;
          break;
        case 0x18:
          if (*(char *)(param_1 + 0x13) == '\0') {
            iVar10 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
          }
          else {
            iVar10 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
            if (*(short *)(iVar10 + 0x46) == 1) break;
          }
          goto LAB_00010eb4;
        case 0x2f:
          iVar10 = param_1[0xc];
          if (iVar10 < (int)param_3 && -1 < iVar10) {
            param_1[0xe] = iVar10;
            iVar14 = iVar10 * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
            *(int *)(iVar14 + 0xc) = iVar10;
            *(undefined2 *)(iVar14 + 0x46) = 1;
          }
          else {
            fwrite("tslib: warning: slot out of range. data corrupted!\n",1,0x33,stderr);
            param_1[0xe] = param_3 - 1;
          }
          break;
        case 0x30:
          iVar10 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
          uVar5 = *puVar16;
          uVar7 = param_1[10];
          *(undefined4 *)(iVar10 + 0x20) = param_1[0xc];
          *(undefined4 *)(iVar10 + 0x3c) = uVar5;
          *(undefined4 *)(iVar10 + 0x40) = uVar7;
          *(undefined2 *)(iVar10 + 0x46) = 1;
          break;
        case 0x31:
          iVar10 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
          uVar5 = *puVar16;
          uVar7 = param_1[10];
          *(undefined4 *)(iVar10 + 0x28) = param_1[0xc];
          *(undefined4 *)(iVar10 + 0x3c) = uVar5;
          *(undefined4 *)(iVar10 + 0x40) = uVar7;
          *(undefined2 *)(iVar10 + 0x46) = 1;
          break;
        case 0x32:
          iVar10 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
          uVar5 = *puVar16;
          uVar7 = param_1[10];
          *(undefined4 *)(iVar10 + 0x24) = param_1[0xc];
          *(undefined4 *)(iVar10 + 0x3c) = uVar5;
          *(undefined4 *)(iVar10 + 0x40) = uVar7;
          *(undefined2 *)(iVar10 + 0x46) = 1;
          break;
        case 0x33:
          iVar10 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
          uVar5 = *puVar16;
          uVar7 = param_1[10];
          *(undefined4 *)(iVar10 + 0x2c) = param_1[0xc];
          *(undefined4 *)(iVar10 + 0x3c) = uVar5;
          *(undefined4 *)(iVar10 + 0x40) = uVar7;
          *(undefined2 *)(iVar10 + 0x46) = 1;
          break;
        case 0x34:
          iVar10 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
          uVar5 = *puVar16;
          uVar7 = param_1[10];
          *(undefined4 *)(iVar10 + 0x30) = param_1[0xc];
          *(undefined4 *)(iVar10 + 0x3c) = uVar5;
          *(undefined4 *)(iVar10 + 0x40) = uVar7;
          *(undefined2 *)(iVar10 + 0x46) = 1;
          break;
        case 0x35:
          puVar12 = (undefined4 *)(param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4));
LAB_00010e1e:
          uVar5 = *puVar16;
          uVar7 = param_1[10];
          *puVar12 = param_1[0xc];
          puVar12[0xf] = uVar5;
          puVar12[0x10] = uVar7;
          *(undefined2 *)((int)puVar12 + 0x46) = 1;
          break;
        case 0x36:
          iVar10 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
LAB_00010de2:
          uVar5 = *puVar16;
          uVar7 = param_1[10];
          *(undefined4 *)(iVar10 + 4) = param_1[0xc];
          *(undefined4 *)(iVar10 + 0x3c) = uVar5;
          *(undefined4 *)(iVar10 + 0x40) = uVar7;
          *(undefined2 *)(iVar10 + 0x46) = 1;
          break;
        case 0x37:
          iVar10 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
          uVar5 = *puVar16;
          uVar7 = param_1[10];
          *(undefined4 *)(iVar10 + 0x14) = param_1[0xc];
          *(undefined4 *)(iVar10 + 0x3c) = uVar5;
          *(undefined4 *)(iVar10 + 0x40) = uVar7;
          *(undefined2 *)(iVar10 + 0x46) = 1;
          break;
        case 0x38:
          iVar10 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
          uVar5 = *puVar16;
          uVar7 = param_1[10];
          *(undefined4 *)(iVar10 + 0x38) = param_1[0xc];
          *(undefined4 *)(iVar10 + 0x3c) = uVar5;
          *(undefined4 *)(iVar10 + 0x40) = uVar7;
          *(undefined2 *)(iVar10 + 0x46) = 1;
          break;
        case 0x39:
          iVar10 = param_1[0xc];
          iVar14 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
          uVar5 = *puVar16;
          uVar7 = param_1[10];
          *(int *)(iVar14 + 0x10) = iVar10;
          *(undefined4 *)(iVar14 + 0x3c) = uVar5;
          *(undefined4 *)(iVar14 + 0x40) = uVar7;
          *(undefined2 *)(iVar14 + 0x46) = 1;
          if (iVar10 == -1) {
            *(undefined4 *)(iVar14 + 8) = 0;
          }
          break;
        case 0x3a:
          iVar10 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
LAB_00010eb4:
          uVar5 = *puVar16;
          uVar7 = param_1[10];
          *(undefined4 *)(iVar10 + 8) = param_1[0xc];
          *(undefined4 *)(iVar10 + 0x3c) = uVar5;
          *(undefined4 *)(iVar10 + 0x40) = uVar7;
          *(undefined2 *)(iVar10 + 0x46) = 1;
          break;
        case 0x3b:
          iVar10 = param_1[0xc];
          iVar14 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
          sVar1 = *(short *)(param_1 + 0x14);
          uVar5 = *puVar16;
          uVar7 = param_1[10];
          *(int *)(iVar14 + 0x34) = iVar10;
          *(undefined4 *)(iVar14 + 0x3c) = uVar5;
          *(undefined4 *)(iVar14 + 0x40) = uVar7;
          *(undefined2 *)(iVar14 + 0x46) = 1;
          if (sVar1 == 2) {
            if (iVar10 < 1) {
              *(undefined4 *)(iVar14 + 8) = 0xff;
            }
            else {
              *(undefined4 *)(iVar14 + 8) = 0;
            }
          }
          break;
        case 0x3c:
          iVar10 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
          uVar5 = *puVar16;
          uVar7 = param_1[10];
          *(undefined4 *)(iVar10 + 0x18) = param_1[0xc];
          *(undefined4 *)(iVar10 + 0x3c) = uVar5;
          *(undefined4 *)(iVar10 + 0x40) = uVar7;
          *(undefined2 *)(iVar10 + 0x46) = 1;
          break;
        case 0x3d:
          iVar10 = param_1[0xe] * 0x48 + *(int *)(param_1[0xd] + local_68 * 4);
          uVar5 = *puVar16;
          uVar7 = param_1[10];
          *(undefined4 *)(iVar10 + 0x1c) = param_1[0xc];
          *(undefined4 *)(iVar10 + 0x3c) = uVar5;
          *(undefined4 *)(iVar10 + 0x40) = uVar7;
          *(undefined2 *)(iVar10 + 0x46) = 1;
        }
switchD_00010cb0_caseD_4:
        if (local_68 == param_4) goto LAB_00010c60;
        if (param_4 <= local_68) {
          return local_68;
        }
      } while( true );
    }
  }
  return local_68;
}



/* FUNCTION FUN_00011378 @ 00011378 */

int FUN_00011378(undefined4 *param_1,int *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  ssize_t sVar3;
  int *piVar4;
  char *__ptr;
  int iVar5;
  uint param2;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int *__buf;
  size_t __nbytes;
  int iVar11;
  char *local_40;
  char *local_3c;
  int local_38;
  int iStack_34;
  ushort local_30;
  ushort local_2e;
  int local_2c;
  
  piVar10 = (int *)*param_1;
  iVar6 = param_1[0x12];
  if (*piVar10 != iVar6) {
    iVar6 = FUN_000107fc();
    param_1[0x12] = iVar6;
  }
  if (iVar6 == -1) {
    iVar6 = -0x13;
  }
  else {
    if (*(char *)((int)param_1 + 0x4d) != '\0') {
      iVar6 = param_1[0xd];
      param_1[6] = 0xff;
      if ((iVar6 != 0) && (iVar9 = param_1[0x10], 0 < iVar9)) {
        iVar11 = param_1[0xf];
        iVar2 = 0;
        do {
          if (0 < iVar11) {
            iVar7 = *(int *)(iVar6 + iVar2 * 4);
            iVar5 = iVar11 * 0x48 + iVar7;
            do {
              *(undefined4 *)(iVar7 + 8) = 0xff;
              iVar7 = iVar7 + 0x48;
            } while (iVar5 != iVar7);
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 != iVar9);
      }
    }
    if (param_1[7] == 0) {
      iVar6 = 0;
      if (0 < param_3) {
        __nbytes = 0x10;
        local_40 = "tslib: dropped y = 0\n";
        local_3c = "tslib: dropped x = 0\n";
        __buf = &local_38;
        do {
          sVar3 = read(*piVar10,__buf,__nbytes);
          if (sVar3 == -1) {
            piVar4 = __errno_location();
            if (*piVar4 != 4) {
              return iVar6;
            }
          }
          else if (sVar3 < 0x10) {
            __nbytes = __nbytes - sVar3;
            __buf = (int *)((int)__buf + sVar3);
          }
          else {
            param2 = (uint)local_30;
            if (param2 == 3) {
              if (local_2e == 1) {
                if (local_2c == 0) {
                  __ptr = local_40;
LAB_000116f6:
                  fwrite(__ptr,1,0x15,stderr);
                  goto LAB_00011544;
                }
                iVar9 = param_1[6];
                *param_2 = param_1[4];
                param_1[5] = local_2c;
                param_2[1] = local_2c;
                param_2[2] = iVar9;
              }
              else if (local_2e == 0x18) {
                iVar9 = param_1[5];
                *param_2 = param_1[4];
                param_2[1] = iVar9;
                param_1[6] = local_2c;
                param_2[2] = local_2c;
              }
              else if (local_2e == 0) {
                if (local_2c == 0) {
                  __ptr = local_3c;
                  goto LAB_000116f6;
                }
                iVar9 = param_1[5];
                iVar2 = param_1[6];
                param_1[4] = local_2c;
                *param_2 = local_2c;
                param_2[1] = iVar9;
                param_2[2] = iVar2;
              }
              iVar6 = iVar6 + 1;
              param_2[3] = local_38;
              param_2[4] = iStack_34;
              __buf = &local_38;
              param_2 = param_2 + 5;
            }
            else if (param2 == 1) {
              if (((local_2e == 0x110) || (local_2e == 0x14a)) && (local_2c == 0)) {
                *param_2 = 0;
                iVar6 = iVar6 + 1;
                param_2[1] = 0;
                param_2[2] = 0;
                param_2[3] = local_38;
                param_2[4] = iStack_34;
                __buf = &local_38;
                param_2 = param_2 + 5;
              }
              else {
                __buf = &local_38;
              }
            }
            else {
              fprintf(stderr,"tslib: Unknown event type %d\n",param2);
              __buf = &local_38;
            }
          }
LAB_00011544:
        } while (iVar6 < param_3);
      }
    }
    else if (param_3 < 1) {
      iVar6 = 0;
    }
    else {
      bVar1 = false;
      iVar6 = 0;
      do {
        sVar3 = read(*piVar10,&local_38,0x10);
        if (sVar3 < 0x10) {
          return -1;
        }
        if (local_30 == 1) {
          if ((local_2e == 0x110) || (local_2e == 0x14a)) {
            if (local_2c == 0) {
              bVar1 = true;
            }
          }
          else {
LAB_0001156a:
            bVar1 = true;
          }
        }
        else if (local_30 == 3) {
          if (*(short *)(param_1 + 0x14) == 1) {
            if (local_2e == 3) {
LAB_000115b0:
              param_1[5] = local_2c;
            }
            else {
              if (local_2e == 0x18) goto switchD_00011456_caseD_18;
              if (local_2e == 2) {
LAB_000115f6:
                param_1[4] = local_2c;
              }
            }
          }
          else if (*(short *)(param_1 + 0x14) == 2) {
            if (local_2e == 0x18) {
switchD_00011456_caseD_18:
              param_1[6] = local_2c;
            }
            else {
              if (local_2e < 0x19) goto LAB_000115a8;
              if (local_2e == 0x3b) {
                if (local_2c < 1) {
                  uVar8 = 0xff;
                }
                else {
                  uVar8 = 0;
                }
                param_1[6] = uVar8;
              }
            }
          }
          else if (local_2e < 0x3b) {
            if (local_2e < 0x18) {
LAB_000115a8:
              if (local_2e == 0) goto LAB_000115f6;
              if (local_2e == 1) goto LAB_000115b0;
            }
            else {
              switch(local_2e) {
              case 0x18:
              case 0x3a:
                goto switchD_00011456_caseD_18;
              case 0x35:
                param_1[4] = local_2c;
                *(char *)((int)param_1 + 0x4e) = *(char *)((int)param_1 + 0x4e) + '\x01';
                break;
              case 0x36:
                param_1[5] = local_2c;
                *(char *)((int)param_1 + 0x4e) = *(char *)((int)param_1 + 0x4e) + '\x01';
                break;
              case 0x39:
                if (local_2c == -1) {
                  param_1[6] = 0;
                }
              }
            }
          }
        }
        else if (local_30 == 0) {
          if (local_2e == 0) {
            if (bVar1) {
              *param_2 = 0;
              param_2[1] = 0;
              param_2[2] = 0;
            }
            else {
              iVar9 = param_1[5];
              iVar2 = param_1[6];
              *param_2 = param_1[4];
              param_2[1] = iVar9;
              param_2[2] = iVar2;
            }
            iVar6 = iVar6 + 1;
            bVar1 = false;
            param_2[3] = local_38;
            param_2[4] = iStack_34;
            param_2 = param_2 + 5;
          }
          else if ((local_2e == 2) && (*(char *)((int)param_1 + 0x4e) != '\0')) {
            if (*(char *)((int)param_1 + 0x4e) == '\x01') goto LAB_0001156a;
            *(undefined1 *)((int)param_1 + 0x4e) = 1;
          }
        }
      } while (iVar6 < param_3);
    }
  }
  return iVar6;
}



/* FUNCTION _DT_FINI @ 00011730 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION calloc @ 00023000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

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



/* FUNCTION read @ 0002300c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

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



/* FUNCTION fwrite @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ioctl @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtoul @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


