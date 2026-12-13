/* Ghidra decompilation; not original vendor source. */
/* Program: libatomic.so.1.2.0 | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00011538 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION pthread_mutex_unlock @ 0001155c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}



/* FUNCTION __atomic_store_1 @ 00011568 */

void __atomic_store_1(void)

{
  __atomic_store_1();
  return;
}



/* FUNCTION __cxa_finalize @ 00011574 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION pthread_mutex_lock @ 00011584 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock(__mutex);
  return iVar1;
}



/* FUNCTION memcpy @ 00011590 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION memcmp @ 0001159c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION __atomic_load_4 @ 000115a8 */

void __atomic_load_4(void)

{
  __atomic_load_4();
  return;
}



/* FUNCTION __atomic_load_8 @ 000115b4 */

void __atomic_load_8(void)

{
  __atomic_load_8();
  return;
}



/* FUNCTION __atomic_load_2 @ 000115c0 */

void __atomic_load_2(void)

{
  __atomic_load_2();
  return;
}



/* FUNCTION __atomic_exchange_8 @ 000115cc */

void __atomic_exchange_8(void)

{
  __atomic_exchange_8();
  return;
}



/* FUNCTION __atomic_exchange_4 @ 000115d8 */

void __atomic_exchange_4(void)

{
  __atomic_exchange_4();
  return;
}



/* FUNCTION __atomic_exchange_2 @ 000115e4 */

void __atomic_exchange_2(void)

{
  __atomic_exchange_2();
  return;
}



/* FUNCTION __atomic_compare_exchange_4 @ 000115f0 */

void __atomic_compare_exchange_4(void)

{
  __atomic_compare_exchange_4();
  return;
}



/* FUNCTION __atomic_compare_exchange_2 @ 000115fc */

void __atomic_compare_exchange_2(void)

{
  __atomic_compare_exchange_2();
  return;
}



/* FUNCTION __atomic_store_8 @ 00011608 */

void __atomic_store_8(void)

{
  __atomic_store_8();
  return;
}



/* FUNCTION __atomic_compare_exchange_8 @ 00011620 */

void __atomic_compare_exchange_8(void)

{
  __atomic_compare_exchange_8();
  return;
}



/* FUNCTION libat_lock_n @ 0001162c */

void libat_lock_n(void)

{
  libat_lock_n();
  return;
}



/* FUNCTION __atomic_store_2 @ 00011638 */

void __atomic_store_2(void)

{
  __atomic_store_2();
  return;
}



/* FUNCTION __atomic_store_4 @ 00011644 */

void __atomic_store_4(void)

{
  __atomic_store_4();
  return;
}



/* FUNCTION __atomic_load_1 @ 00011650 */

void __atomic_load_1(void)

{
  __atomic_load_1();
  return;
}



/* FUNCTION __atomic_exchange_1 @ 0001165c */

void __atomic_exchange_1(void)

{
  __atomic_exchange_1();
  return;
}



/* FUNCTION __atomic_compare_exchange_1 @ 00011668 */

void __atomic_compare_exchange_1(void)

{
  __atomic_compare_exchange_1();
  return;
}



/* FUNCTION libat_unlock_n @ 00011678 */

void libat_unlock_n(void)

{
  libat_unlock_n();
  return;
}



/* FUNCTION entry @ 00011684 */

/* WARNING: Removing unreachable block (ram,0x00011698) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000116a8 @ 000116a8 */

/* WARNING: Removing unreachable block (ram,0x000116b8) */
/* WARNING: Removing unreachable block (ram,0x000116be) */

void FUN_000116a8(void)

{
  return;
}



/* FUNCTION FUN_000116d4 @ 000116d4 */

/* WARNING: Removing unreachable block (ram,0x000116ec) */
/* WARNING: Removing unreachable block (ram,0x000116f2) */

void FUN_000116d4(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00011708 */

void _FINI_0(void)

{
  if (DAT_00025080 == '\0') {
    __cxa_finalize(DAT_0002507c);
    FUN_000116a8();
    DAT_00025080 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00011748 */

/* WARNING: Removing unreachable block (ram,0x000116ec) */
/* WARNING: Removing unreachable block (ram,0x000116f2) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION __atomic_load @ 0001174c */

void __atomic_load(size_t param_1,void *param_2,undefined8 *param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 local_20;
  
  switch(param_1) {
  case 0:
    goto switchD_0001175a_caseD_0;
  case 1:
    uVar1 = __atomic_load_1(param_2,param_4);
    *(undefined1 *)param_3 = uVar1;
    return;
  case 2:
    if (-1 < (int)param_2 << 0x1f) {
      uVar2 = __atomic_load_2(param_2,param_4);
      *(undefined2 *)param_3 = uVar2;
      return;
    }
  case 3:
    uVar4 = (uint)param_2 & 3;
    if (param_1 + uVar4 < 5) {
      uVar3 = __atomic_load_4((uint)param_2 & 0xfffffffc,param_4);
      local_20 = CONCAT44(local_20._4_4_,uVar3);
      goto LAB_000117ec;
    }
    break;
  case 4:
    if (((uint)param_2 & 3) == 0) {
      uVar3 = __atomic_load_4(param_2,param_4);
      *(undefined4 *)param_3 = uVar3;
      return;
    }
    break;
  case 5:
  case 6:
  case 7:
    break;
  case 8:
    if (((uint)param_2 & 7) != 0) goto LAB_00011790;
    uVar5 = __atomic_load_8(param_2,param_4);
    *param_3 = uVar5;
switchD_0001175a_caseD_0:
    return;
  default:
    goto LAB_00011790;
  }
  uVar4 = (uint)param_2 & 7;
  if (8 < param_1 + uVar4) {
LAB_00011790:
    libat_lock_n(param_2,param_1);
    memcpy(param_3,param_2,param_1);
    libat_unlock_n(param_2,param_1);
    return;
  }
  local_20 = __atomic_load_8((uint)param_2 & 0xfffffff8,param_4);
LAB_000117ec:
  memcpy(param_3,(void *)((int)&local_20 + uVar4),param_1);
  return;
}



/* FUNCTION __atomic_store @ 0001180c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __atomic_store(size_t param_1,void *param_2,undefined4 *param_3,int param_4)

{
  bool bVar1;
  void *__dest;
  int extraout_r2;
  int iVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  uint unaff_r7;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;
  
  switch(param_1) {
  case 0:
    goto switchD_0001181e_caseD_0;
  case 1:
    __atomic_store_1(param_2,*(undefined1 *)param_3,param_4);
    return;
  case 2:
    if (-1 < (int)param_2 << 0x1f) {
      __atomic_store_2(param_2,*(undefined2 *)param_3,param_4);
      return;
    }
  case 3:
    if (DAT_00026084 == 0) break;
    unaff_r7 = (uint)param_2 & 3;
    if (4 < param_1 + unaff_r7) goto LAB_0001187c;
    if (param_4 != 0) {
      DataMemoryBarrier(0x1b);
    }
    piVar5 = (int *)((uint)param_2 & 0xfffffffc);
    local_38 = *piVar5;
    while( true ) {
      local_30 = local_38;
      memcpy((void *)((int)&local_30 + unaff_r7),param_3,param_1);
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      iVar2 = extraout_r2;
      if (iVar4 == local_38) {
        bVar8 = (bool)hasExclusiveAccess(piVar5);
        iVar2 = 1;
        if (bVar8) {
          iVar2 = 0;
          *piVar5 = local_30;
        }
      }
      if (iVar4 == local_38 && iVar2 == 0) break;
      local_38 = iVar4;
    }
    goto LAB_000118d0;
  case 4:
    if (((uint)param_2 & 3) == 0) {
      __atomic_store_4(param_2,*param_3,param_4);
      return;
    }
    break;
  case 5:
  case 6:
  case 7:
    break;
  case 8:
    if (((uint)param_2 & 7) == 0) {
      __atomic_store_8(param_2,param_2,*param_3,param_3[1],param_4);
      return;
    }
  default:
    goto switchD_0001181e_default;
  }
  bVar3 = DAT_00026084;
  if (4 < _DAT_ffff0ffc) {
    bVar3 = DAT_00026084 | 1;
  }
  if (bVar3 != 0) {
LAB_0001187c:
    if (param_1 + ((uint)param_2 & 7) < 9) {
      if (param_4 != 0) {
        DataMemoryBarrier(0x1b);
      }
      piVar5 = (int *)((uint)param_2 & 0xfffffff8);
      __dest = (void *)((int)&local_30 + ((uint)param_2 & 7));
      local_38 = *piVar5;
      iStack_34 = piVar5[1];
      while( true ) {
        local_30 = local_38;
        iStack_2c = iStack_34;
        __dest = memcpy(__dest,param_3,param_1);
        ExclusiveAccess(piVar5);
        iVar2 = *piVar5;
        iVar4 = piVar5[1];
        bVar6 = iVar4 == iStack_34;
        bVar7 = iVar2 == local_38;
        bVar8 = bVar6 && bVar7;
        if (bVar6 && bVar7) {
          bVar1 = (bool)hasExclusiveAccess(piVar5);
          unaff_r7 = 1;
          if (bVar1) {
            unaff_r7 = 0;
            *piVar5 = local_30;
            piVar5[1] = iStack_2c;
          }
        }
        if (bVar6 && bVar7) {
          bVar8 = unaff_r7 == 0;
        }
        if (bVar8) break;
        local_38 = iVar2;
        iStack_34 = iVar4;
      }
LAB_000118d0:
      if (param_4 != 0) {
        DataMemoryBarrier(0x1b);
      }
switchD_0001181e_caseD_0:
      return;
    }
  }
switchD_0001181e_default:
  libat_lock_n(param_2,param_1);
  memcpy(param_2,param_3,param_1);
  libat_unlock_n(param_2,param_1);
  return;
}



/* FUNCTION __atomic_compare_exchange @ 0001198c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __atomic_compare_exchange
               (size_t param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
               int param_5,int param_6)

{
  int iVar1;
  bool bVar2;
  undefined4 *__src;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  byte bVar6;
  void *__s1;
  int *piVar7;
  int extraout_r12;
  int iVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  int local_38;
  int iStack_34;
  undefined8 local_30;
  
  switch(param_1) {
  case 0:
    goto switchD_0001199e_caseD_0;
  case 1:
    uVar5 = __atomic_compare_exchange_1(param_2,param_3,*(undefined1 *)param_4,param_5,param_6);
    return uVar5;
  case 2:
    if (((uint)param_2 & 1) == 0) {
      uVar5 = __atomic_compare_exchange_2(param_2,param_3,*(undefined2 *)param_4,param_5,param_6);
      return uVar5;
    }
  case 3:
    if (DAT_00026084 == 0) break;
    uVar5 = (uint)param_2 & 3;
    if (param_1 + uVar5 < 5) {
      if (param_5 != 0) {
        DataMemoryBarrier(0x1b);
      }
      piVar7 = (int *)((uint)param_2 & 0xfffffffc);
      __s1 = (void *)((int)&local_38 + uVar5);
      local_38 = *piVar7;
      while (iVar3 = memcmp(__s1,param_3,param_1), iVar3 == 0) {
        local_30 = CONCAT44(iStack_34,local_38);
        pvVar4 = memcpy((void *)((int)&local_30 + uVar5),param_4,param_1);
        ExclusiveAccess(piVar7);
        iVar3 = *piVar7;
        if (iVar3 == local_38) {
          bVar11 = (bool)hasExclusiveAccess(piVar7);
          pvVar4 = (void *)0x1;
          if (bVar11) {
            pvVar4 = (void *)0x0;
            *piVar7 = (int)local_30;
          }
        }
        if (iVar3 == local_38 && pvVar4 == (void *)0x0) goto LAB_00011a72;
        local_38 = iVar3;
      }
      goto LAB_00011b88;
    }
    goto LAB_00011a02;
  case 4:
    if (((uint)param_2 & 3) == 0) {
      uVar5 = __atomic_compare_exchange_4(param_2,param_3,*param_4,param_5,param_6);
      return uVar5;
    }
    break;
  case 5:
  case 6:
  case 7:
    break;
  case 8:
    if (((uint)param_2 & 7) == 0) {
      uVar5 = __atomic_compare_exchange_8(param_2,param_3,*param_4,param_4[1],param_5,param_6);
      return uVar5;
    }
  default:
    goto switchD_0001199e_default;
  }
  bVar6 = DAT_00026084;
  if (4 < _DAT_ffff0ffc) {
    bVar6 = DAT_00026084 | 1;
  }
  if (bVar6 != 0) {
LAB_00011a02:
    uVar5 = (uint)param_2 & 7;
    if (param_1 + uVar5 < 9) {
      if (param_5 != 0) {
        DataMemoryBarrier(0x1b);
      }
      piVar7 = (int *)((uint)param_2 & 0xfffffff8);
      ExclusiveAccess(piVar7);
      __s1 = (void *)((int)&local_38 + uVar5);
      local_38 = *piVar7;
      iStack_34 = piVar7[1];
      while (iVar3 = memcmp(__s1,param_3,param_1), iVar3 == 0) {
        local_30 = CONCAT44(iStack_34,local_38);
        memcpy((void *)((int)&local_30 + uVar5),param_4,param_1);
        ExclusiveAccess(piVar7);
        iVar3 = *piVar7;
        iVar1 = piVar7[1];
        bVar9 = iVar1 == iStack_34;
        bVar10 = iVar3 == local_38;
        bVar11 = bVar9 && bVar10;
        iVar8 = extraout_r12;
        if (bVar9 && bVar10) {
          bVar2 = (bool)hasExclusiveAccess(piVar7);
          iVar8 = 1;
          if (bVar2) {
            iVar8 = 0;
            *piVar7 = (int)local_30;
            piVar7[1] = local_30._4_4_;
          }
        }
        if (bVar9 && bVar10) {
          bVar11 = iVar8 == 0;
        }
        if (bVar11) goto LAB_00011a72;
        local_38 = iVar3;
        iStack_34 = iVar1;
      }
LAB_00011b88:
      if (param_6 != 0) {
        DataMemoryBarrier(0x1b);
      }
      memcpy(param_3,__s1,param_1);
      return 0;
    }
  }
switchD_0001199e_default:
  libat_lock_n(param_2,param_1);
  iVar3 = memcmp(param_2,param_3,param_1);
  __src = param_2;
  if (iVar3 == 0) {
    param_3 = param_2;
    __src = param_4;
  }
  memcpy(param_3,__src,param_1);
  libat_unlock_n(param_2,param_1);
  return (uint)(iVar3 == 0);
LAB_00011a72:
  if (param_5 != 0) {
    DataMemoryBarrier(0x1b);
    return 1;
  }
switchD_0001199e_caseD_0:
  return 1;
}



/* FUNCTION FUN_00011bac @ 00011bac */

void FUN_00011bac(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int local_42c;
  undefined1 auStack_428 [1028];
  
  if (param_1 < 0x400) {
    local_42c = 0;
  }
  else {
    uVar1 = 0;
    uVar2 = param_1 - 0x400 & 0xfffffc00;
    local_42c = uVar2 + 0x400;
    do {
      memcpy(auStack_428,(void *)(param_2 + uVar1),0x400);
      memcpy((void *)(param_2 + uVar1),(void *)(param_3 + uVar1),0x400);
      memcpy((void *)(param_3 + uVar1),auStack_428,0x400);
      bVar3 = uVar1 != uVar2;
      uVar1 = uVar1 + 0x400;
    } while (bVar3);
    param_1 = param_1 & 0x3ff;
  }
  if (param_1 == 0) {
    return;
  }
  memcpy(auStack_428,(void *)(param_2 + local_42c),param_1);
  memcpy((void *)(param_2 + local_42c),(void *)(param_3 + local_42c),param_1);
  memcpy((void *)(param_3 + local_42c),auStack_428,param_1);
  return;
}



/* FUNCTION __atomic_exchange @ 00011c50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __atomic_exchange(size_t param_1,void *param_2,undefined8 *param_3,undefined8 *param_4,
                      int param_5)

{
  bool bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
  byte bVar7;
  int *piVar8;
  uint uVar9;
  int extraout_r12;
  int iVar10;
  int extraout_r12_00;
  int iVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  undefined8 uVar15;
  int local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;
  
  switch(param_1) {
  case 0:
    goto switchD_00011c62_caseD_0;
  case 1:
    uVar2 = __atomic_exchange_1(param_2,*(undefined1 *)param_3,param_5);
    *(undefined1 *)param_4 = uVar2;
    return;
  case 2:
    if (-1 < (int)param_2 << 0x1f) {
      uVar3 = __atomic_exchange_2(param_2,*(undefined2 *)param_3,param_5);
      *(undefined2 *)param_4 = uVar3;
      return;
    }
  case 3:
    if (DAT_00026084 == 0) goto LAB_00011ca6;
    uVar9 = (uint)param_2 & 3;
    if (param_1 + uVar9 < 5) {
      if (param_5 != 0) {
        DataMemoryBarrier(0x1b);
      }
      piVar8 = (int *)((uint)param_2 & 0xfffffffc);
      pvVar4 = (void *)((int)&local_30 + uVar9);
      local_38 = *piVar8;
      while( true ) {
        local_30 = local_38;
        iStack_2c = iStack_34;
        pvVar4 = memcpy(pvVar4,param_3,param_1);
        ExclusiveAccess(piVar8);
        iVar5 = *piVar8;
        iVar11 = extraout_r12_00;
        if (iVar5 == local_38) {
          bVar14 = (bool)hasExclusiveAccess(piVar8);
          iVar11 = 1;
          if (bVar14) {
            iVar11 = 0;
            *piVar8 = local_30;
          }
        }
        if (iVar5 == local_38 && iVar11 == 0) break;
        local_38 = iVar5;
      }
      goto LAB_00011d14;
    }
    goto LAB_00011cbc;
  case 4:
    if (((uint)param_2 & 3) == 0) {
      uVar6 = __atomic_exchange_4(param_2,*(undefined4 *)param_3,param_5);
      *(undefined4 *)param_4 = uVar6;
      return;
    }
    goto LAB_00011ca6;
  case 5:
  case 6:
  case 7:
LAB_00011ca6:
    bVar7 = DAT_00026084;
    if (4 < _DAT_ffff0ffc) {
      bVar7 = DAT_00026084 | 1;
    }
    if (bVar7 != 0) {
LAB_00011cbc:
      uVar9 = (uint)param_2 & 7;
      if (param_1 + uVar9 < 9) {
        if (param_5 != 0) {
          DataMemoryBarrier(0x1b);
        }
        piVar8 = (int *)((uint)param_2 & 0xfffffff8);
        pvVar4 = (void *)((int)&local_30 + uVar9);
        local_38 = *piVar8;
        iStack_34 = piVar8[1];
        while( true ) {
          local_30 = local_38;
          iStack_2c = iStack_34;
          pvVar4 = memcpy(pvVar4,param_3,param_1);
          ExclusiveAccess(piVar8);
          iVar11 = *piVar8;
          iVar5 = piVar8[1];
          bVar12 = iVar5 == iStack_34;
          bVar13 = iVar11 == local_38;
          bVar14 = bVar12 && bVar13;
          iVar10 = extraout_r12;
          if (bVar12 && bVar13) {
            bVar1 = (bool)hasExclusiveAccess(piVar8);
            iVar10 = 1;
            if (bVar1) {
              iVar10 = 0;
              *piVar8 = local_30;
              piVar8[1] = iStack_2c;
            }
          }
          if (bVar12 && bVar13) {
            bVar14 = iVar10 == 0;
          }
          if (bVar14) break;
          local_38 = iVar11;
          iStack_34 = iVar5;
        }
LAB_00011d14:
        if (param_5 != 0) {
          DataMemoryBarrier(0x1b);
        }
        memcpy(param_4,(void *)((int)&local_38 + uVar9),param_1);
        return;
      }
    }
    break;
  case 8:
    if (((uint)param_2 & 7) == 0) {
      uVar15 = __atomic_exchange_8(param_2,param_2,*(undefined4 *)param_3,
                                   *(undefined4 *)((int)param_3 + 4),param_5);
      *param_4 = uVar15;
      return;
    }
  }
  libat_lock_n(param_2,param_1);
  if (param_4 == param_3) {
    FUN_00011bac(param_1,param_2,param_4);
  }
  else {
    memcpy(param_4,param_2,param_1);
    memcpy(param_2,param_3,param_1);
  }
  libat_unlock_n(param_2,param_1);
switchD_00011c62_caseD_0:
  return;
}



/* FUNCTION __atomic_is_lock_free @ 00011e10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __atomic_is_lock_free(int param_1,uint param_2)

{
  byte bVar1;
  
  switch(param_1) {
  case 0:
  case 1:
    return true;
  case 2:
    if (-1 < (int)(param_2 << 0x1f)) {
      return true;
    }
  case 3:
    if (DAT_00026084 != 0) {
      if ((param_2 & 3) + param_1 < 5) {
        return (bool)DAT_00026084;
      }
      goto LAB_00011e5c;
    }
    break;
  case 4:
    if ((param_2 & 3) == 0) {
      return true;
    }
    break;
  case 5:
  case 6:
  case 7:
    break;
  case 8:
    return (param_2 & 7) == 0;
  default:
    return false;
  }
  bVar1 = DAT_00026084;
  if (4 < _DAT_ffff0ffc) {
    bVar1 = DAT_00026084 | 1;
  }
  if (bVar1 == 0) {
    return false;
  }
LAB_00011e5c:
  return param_1 + (param_2 & 7) < 9;
}



/* FUNCTION libat_lock_n @ 00011ec0 */

void libat_lock_n(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = (param_1 & 0xfff) >> 6;
  if (0xfff < param_2) {
    param_2 = 0x1000;
  }
  uVar3 = 0;
  do {
    iVar1 = uVar2 * 0x40;
    uVar2 = uVar2 + 1;
    pthread_mutex_lock((pthread_mutex_t *)(&DAT_00025084 + iVar1));
    uVar3 = uVar3 + 0x40;
    if (uVar2 == 0x40) {
      uVar2 = 0;
    }
  } while (uVar3 < param_2);
  return;
}



/* FUNCTION libat_unlock_n @ 00011ef8 */

void libat_unlock_n(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = (param_1 & 0xfff) >> 6;
  if (0xfff < param_2) {
    param_2 = 0x1000;
  }
  uVar3 = 0;
  do {
    iVar1 = uVar2 * 0x40;
    uVar2 = uVar2 + 1;
    pthread_mutex_unlock((pthread_mutex_t *)(&DAT_00025084 + iVar1));
    uVar3 = uVar3 + 0x40;
    if (uVar2 == 0x40) {
      uVar2 = 0;
    }
  } while (uVar3 < param_2);
  return;
}



/* FUNCTION __atomic_feraiseexcept @ 00011f30 */

void __atomic_feraiseexcept(void)

{
  return;
}



/* FUNCTION atomic_thread_fence @ 00011fbc */

void atomic_thread_fence(void)

{
  DataMemoryBarrier(0x1b);
  return;
}



/* FUNCTION atomic_signal_fence @ 00011fc4 */

void atomic_signal_fence(void)

{
  return;
}



/* FUNCTION atomic_flag_test_and_set @ 00011fc8 */

undefined1 atomic_flag_test_and_set(undefined1 *param_1)

{
  undefined1 uVar1;
  bool bVar2;
  
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    uVar1 = *param_1;
    bVar2 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar2);
  *param_1 = 1;
  DataMemoryBarrier(0x1b);
  return uVar1;
}



/* FUNCTION atomic_flag_test_and_set_explicit @ 00011fe4 */

undefined1 atomic_flag_test_and_set_explicit(undefined1 *param_1)

{
  undefined1 uVar1;
  bool bVar2;
  
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    uVar1 = *param_1;
    bVar2 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar2);
  *param_1 = 1;
  DataMemoryBarrier(0x1b);
  return uVar1;
}



/* FUNCTION atomic_flag_clear @ 00012000 */

void atomic_flag_clear(undefined1 *param_1)

{
  DataMemoryBarrier(0x1b);
  *param_1 = 0;
  DataMemoryBarrier(0x1b);
  return;
}



/* FUNCTION atomic_flag_clear_explicit @ 00012010 */

void atomic_flag_clear_explicit(undefined1 *param_1)

{
  DataMemoryBarrier(0x1b);
  *param_1 = 0;
  DataMemoryBarrier(0x1b);
  return;
}



/* FUNCTION __atomic_load_1 @ 00012038 */

undefined1 * __atomic_load_1(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012020_1;
  }
  return &LAB_00013828_1;
}



/* FUNCTION __atomic_store_1 @ 0001206c */

undefined1 * __atomic_store_1(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012058_1;
  }
  return &LAB_00013840_1;
}



/* FUNCTION __atomic_compare_exchange_1 @ 000120d0 */

undefined1 * __atomic_compare_exchange_1(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_0001208c_1;
  }
  return &LAB_00013854_1;
}



/* FUNCTION __atomic_exchange_1 @ 00012128 */

undefined1 * __atomic_exchange_1(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_000120f0_1;
  }
  return &LAB_00013898_1;
}



/* FUNCTION __atomic_fetch_add_1 @ 000121ac */

undefined1 * __atomic_fetch_add_1(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012148_1;
  }
  return &LAB_000138d0_1;
}



/* FUNCTION __atomic_add_fetch_1 @ 000121cc */

undefined1 * __atomic_add_fetch_1(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_0001217c_1;
  }
  return &LAB_00013904_1;
}



/* FUNCTION __atomic_fetch_sub_1 @ 00012250 */

undefined1 * __atomic_fetch_sub_1(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_000121ec_1;
  }
  return &LAB_00013934_1;
}



/* FUNCTION __atomic_sub_fetch_1 @ 00012270 */

undefined1 * __atomic_sub_fetch_1(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012220_1;
  }
  return &LAB_00013968_1;
}



/* FUNCTION __atomic_fetch_and_1 @ 000122f8 */

undefined1 * __atomic_fetch_and_1(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012290_1;
  }
  return &LAB_00013998_1;
}



/* FUNCTION __atomic_and_fetch_1 @ 00012318 */

undefined1 * __atomic_and_fetch_1(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_000122c8_1;
  }
  return &LAB_000139d0_1;
}



/* FUNCTION __atomic_fetch_or_1 @ 000123a0 */

undefined1 * __atomic_fetch_or_1(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012338_1;
  }
  return &LAB_00013a00_1;
}



/* FUNCTION __atomic_or_fetch_1 @ 000123c0 */

undefined1 * __atomic_or_fetch_1(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012370_1;
  }
  return &LAB_00013a38_1;
}



/* FUNCTION __atomic_fetch_xor_1 @ 00012448 */

undefined1 * __atomic_fetch_xor_1(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_000123e0_1;
  }
  return &LAB_00013a68_1;
}



/* FUNCTION __atomic_xor_fetch_1 @ 00012468 */

undefined1 * __atomic_xor_fetch_1(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012418_1;
  }
  return &LAB_00013aa0_1;
}



/* FUNCTION __atomic_fetch_nand_1 @ 000124f8 */

undefined1 * __atomic_fetch_nand_1(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012488_1;
  }
  return &LAB_00013ad0_1;
}



/* FUNCTION __atomic_nand_fetch_1 @ 00012518 */

undefined1 * __atomic_nand_fetch_1(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_000124c4_1;
  }
  return &LAB_00013b0c_1;
}



/* FUNCTION __atomic_test_and_set_1 @ 00012568 */

undefined1 * __atomic_test_and_set_1(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012538_1;
  }
  return &LAB_00013b40_1;
}



/* FUNCTION __atomic_load_2 @ 000125a0 */

undefined1 * __atomic_load_2(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012588_1;
  }
  return &LAB_00013b70_1;
}



/* FUNCTION __atomic_store_2 @ 000125d4 */

undefined1 * __atomic_store_2(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_000125c0_1;
  }
  return &LAB_00013b88_1;
}



/* FUNCTION __atomic_compare_exchange_2 @ 00012638 */

undefined1 * __atomic_compare_exchange_2(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_000125f4_1;
  }
  return &LAB_00013b9c_1;
}



/* FUNCTION __atomic_exchange_2 @ 00012698 */

undefined1 * __atomic_exchange_2(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012658_1;
  }
  return &LAB_00013be0_1;
}



/* FUNCTION __atomic_fetch_add_2 @ 0001271c */

undefined1 * __atomic_fetch_add_2(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_000126b8_1;
  }
  return &LAB_00013c20_1;
}



/* FUNCTION __atomic_add_fetch_2 @ 0001273c */

undefined1 * __atomic_add_fetch_2(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_000126ec_1;
  }
  return &LAB_00013c54_1;
}



/* FUNCTION __atomic_fetch_sub_2 @ 000127c0 */

undefined1 * __atomic_fetch_sub_2(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_0001275c_1;
  }
  return &LAB_00013c84_1;
}



/* FUNCTION __atomic_sub_fetch_2 @ 000127e0 */

undefined1 * __atomic_sub_fetch_2(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012790_1;
  }
  return &LAB_00013cb8_1;
}



/* FUNCTION __atomic_fetch_and_2 @ 00012868 */

undefined1 * __atomic_fetch_and_2(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012800_1;
  }
  return &LAB_00013ce8_1;
}



/* FUNCTION __atomic_and_fetch_2 @ 00012888 */

undefined1 * __atomic_and_fetch_2(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012838_1;
  }
  return &LAB_00013d20_1;
}



/* FUNCTION __atomic_fetch_or_2 @ 00012910 */

undefined1 * __atomic_fetch_or_2(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_000128a8_1;
  }
  return &LAB_00013d50_1;
}



/* FUNCTION __atomic_or_fetch_2 @ 00012930 */

undefined1 * __atomic_or_fetch_2(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_000128e0_1;
  }
  return &LAB_00013d88_1;
}



/* FUNCTION __atomic_fetch_xor_2 @ 000129b8 */

undefined1 * __atomic_fetch_xor_2(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012950_1;
  }
  return &LAB_00013db8_1;
}



/* FUNCTION __atomic_xor_fetch_2 @ 000129d8 */

undefined1 * __atomic_xor_fetch_2(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012988_1;
  }
  return &LAB_00013df0_1;
}



/* FUNCTION __atomic_fetch_nand_2 @ 00012a68 */

undefined1 * __atomic_fetch_nand_2(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_000129f8_1;
  }
  return &LAB_00013e20_1;
}



/* FUNCTION __atomic_nand_fetch_2 @ 00012a88 */

undefined1 * __atomic_nand_fetch_2(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012a34_1;
  }
  return &LAB_00013e5c_1;
}



/* FUNCTION __atomic_test_and_set_2 @ 00012ad8 */

undefined1 * __atomic_test_and_set_2(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012aa8_1;
  }
  return &LAB_00013e90_1;
}



/* FUNCTION __atomic_load_4 @ 00012b0c */

undefined1 * __atomic_load_4(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012af8_1;
  }
  return &LAB_00013ec0_1;
}



/* FUNCTION __atomic_store_4 @ 00012b40 */

undefined1 * __atomic_store_4(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012b2c_1;
  }
  return &LAB_00013ed4_1;
}



/* FUNCTION __atomic_compare_exchange_4 @ 00012ba4 */

undefined1 * __atomic_compare_exchange_4(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012b60_1;
  }
  return &LAB_00013ee8_1;
}



/* FUNCTION __atomic_exchange_4 @ 00012bec */

undefined1 * __atomic_exchange_4(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012bc4_1;
  }
  return &LAB_00013f2c_1;
}



/* FUNCTION __atomic_fetch_add_4 @ 00012c68 */

undefined1 * __atomic_fetch_add_4(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012c0c_1;
  }
  return &LAB_00013f54_1;
}



/* FUNCTION __atomic_add_fetch_4 @ 00012c88 */

undefined1 * __atomic_add_fetch_4(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012c3c_1;
  }
  return &LAB_00013f84_1;
}



/* FUNCTION __atomic_fetch_sub_4 @ 00012d04 */

undefined1 * __atomic_fetch_sub_4(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012ca8_1;
  }
  return &LAB_00013fb0_1;
}



/* FUNCTION __atomic_sub_fetch_4 @ 00012d24 */

undefined1 * __atomic_sub_fetch_4(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012cd8_1;
  }
  return &LAB_00013fe0_1;
}



/* FUNCTION __atomic_fetch_and_4 @ 00012da4 */

undefined1 * __atomic_fetch_and_4(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012d44_1;
  }
  return &LAB_0001400c_1;
}



/* FUNCTION __atomic_and_fetch_4 @ 00012dc4 */

undefined1 * __atomic_and_fetch_4(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012d78_1;
  }
  return &LAB_00014040_1;
}



/* FUNCTION __atomic_fetch_or_4 @ 00012e44 */

undefined1 * __atomic_fetch_or_4(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012de4_1;
  }
  return &LAB_0001406c_1;
}



/* FUNCTION __atomic_or_fetch_4 @ 00012e64 */

undefined1 * __atomic_or_fetch_4(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012e18_1;
  }
  return &LAB_000140a0_1;
}



/* FUNCTION __atomic_fetch_xor_4 @ 00012ee4 */

undefined1 * __atomic_fetch_xor_4(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012e84_1;
  }
  return &LAB_000140cc_1;
}



/* FUNCTION __atomic_xor_fetch_4 @ 00012f04 */

undefined1 * __atomic_xor_fetch_4(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012eb8_1;
  }
  return &LAB_00014100_1;
}



/* FUNCTION __atomic_fetch_nand_4 @ 00012f8c */

undefined1 * __atomic_fetch_nand_4(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012f24_1;
  }
  return &LAB_0001412c_1;
}



/* FUNCTION __atomic_nand_fetch_4 @ 00012fac */

undefined1 * __atomic_nand_fetch_4(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012f5c_1;
  }
  return &LAB_00014164_1;
}



/* FUNCTION __atomic_test_and_set_4 @ 00012ffc */

undefined1 * __atomic_test_and_set_4(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012fcc_1;
  }
  return &LAB_00014194_1;
}



/* FUNCTION __atomic_load_8 @ 00013030 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __atomic_load_8(void)

{
  if (DAT_00026084 != '\0') {
    return &LAB_000141c4_1;
  }
  if (_DAT_ffff0ffc < 5) {
    return &LAB_0001301c_1;
  }
  return &LAB_00014618_1;
}



/* FUNCTION __atomic_store_8 @ 0001309c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __atomic_store_8(void)

{
  if (DAT_00026084 != '\0') {
    return &LAB_000141d8_1;
  }
  if (_DAT_ffff0ffc < 5) {
    return &LAB_00013068_1;
  }
  return &LAB_0001462c_1;
}



/* FUNCTION __atomic_compare_exchange_8 @ 00013128 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __atomic_compare_exchange_8(void)

{
  if (DAT_00026084 != '\0') {
    return &LAB_0001420c_1;
  }
  if (_DAT_ffff0ffc < 5) {
    return &LAB_000130d4_1;
  }
  return &LAB_00014660_1;
}



/* FUNCTION __atomic_exchange_8 @ 00013194 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __atomic_exchange_8(void)

{
  if (DAT_00026084 != '\0') {
    return &LAB_00014260_1;
  }
  if (_DAT_ffff0ffc < 5) {
    return &LAB_00013160_1;
  }
  return &LAB_000146b4_1;
}



/* FUNCTION __atomic_fetch_add_8 @ 00013254 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __atomic_fetch_add_8(void)

{
  if (DAT_00026084 != '\0') {
    return &LAB_00014294_1;
  }
  if (_DAT_ffff0ffc < 5) {
    return &LAB_000131cc_1;
  }
  return &LAB_000146e8_1;
}



/* FUNCTION __atomic_add_fetch_8 @ 0001328c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __atomic_add_fetch_8(void)

{
  if (DAT_00026084 != '\0') {
    return &LAB_000142e0_1;
  }
  if (_DAT_ffff0ffc < 5) {
    return &LAB_00013218_1;
  }
  return &LAB_00014734_1;
}



/* FUNCTION __atomic_fetch_sub_8 @ 00013358 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __atomic_fetch_sub_8(void)

{
  if (DAT_00026084 != '\0') {
    return &LAB_0001431c_1;
  }
  if (_DAT_ffff0ffc < 5) {
    return &LAB_000132c4_1;
  }
  return &LAB_00014770_1;
}



/* FUNCTION __atomic_sub_fetch_8 @ 00013390 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __atomic_sub_fetch_8(void)

{
  if (DAT_00026084 != '\0') {
    return &LAB_00014370_1;
  }
  if (_DAT_ffff0ffc < 5) {
    return &LAB_00013318_1;
  }
  return &LAB_000147c4_1;
}



/* FUNCTION __atomic_fetch_and_8 @ 00013450 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __atomic_fetch_and_8(void)

{
  if (DAT_00026084 != '\0') {
    return &LAB_000143b0_1;
  }
  if (_DAT_ffff0ffc < 5) {
    return &LAB_000133c8_1;
  }
  return &LAB_00014804_1;
}



/* FUNCTION __atomic_and_fetch_8 @ 00013488 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __atomic_and_fetch_8(void)

{
  if (DAT_00026084 != '\0') {
    return &LAB_000143fc_1;
  }
  if (_DAT_ffff0ffc < 5) {
    return &LAB_00013414_1;
  }
  return &LAB_00014850_1;
}



/* FUNCTION __atomic_fetch_or_8 @ 00013548 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __atomic_fetch_or_8(void)

{
  if (DAT_00026084 != '\0') {
    return &LAB_00014438_1;
  }
  if (_DAT_ffff0ffc < 5) {
    return &LAB_000134c0_1;
  }
  return &LAB_0001488c_1;
}



/* FUNCTION __atomic_or_fetch_8 @ 00013580 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __atomic_or_fetch_8(void)

{
  if (DAT_00026084 != '\0') {
    return &LAB_00014484_1;
  }
  if (_DAT_ffff0ffc < 5) {
    return &LAB_0001350c_1;
  }
  return &LAB_000148d8_1;
}



/* FUNCTION __atomic_fetch_xor_8 @ 00013640 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __atomic_fetch_xor_8(void)

{
  if (DAT_00026084 != '\0') {
    return &LAB_000144c0_1;
  }
  if (_DAT_ffff0ffc < 5) {
    return &LAB_000135b8_1;
  }
  return &LAB_00014914_1;
}



/* FUNCTION __atomic_xor_fetch_8 @ 00013678 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __atomic_xor_fetch_8(void)

{
  if (DAT_00026084 != '\0') {
    return &LAB_0001450c_1;
  }
  if (_DAT_ffff0ffc < 5) {
    return &LAB_00013604_1;
  }
  return &LAB_00014960_1;
}



/* FUNCTION __atomic_fetch_nand_8 @ 00013750 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __atomic_fetch_nand_8(void)

{
  if (DAT_00026084 != '\0') {
    return &LAB_00014548_1;
  }
  if (_DAT_ffff0ffc < 5) {
    return &LAB_000136b0_1;
  }
  return &LAB_0001499c_1;
}



/* FUNCTION __atomic_nand_fetch_8 @ 00013788 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __atomic_nand_fetch_8(void)

{
  if (DAT_00026084 != '\0') {
    return &LAB_000145a4_1;
  }
  if (_DAT_ffff0ffc < 5) {
    return &LAB_0001370c_1;
  }
  return &LAB_000149f8_1;
}



/* FUNCTION __atomic_test_and_set_8 @ 000137f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __atomic_test_and_set_8(void)

{
  if (DAT_00026084 != '\0') {
    return &LAB_000145e8_1;
  }
  if (_DAT_ffff0ffc < 5) {
    return &LAB_000137c0_1;
  }
  return &LAB_00014a3c_1;
}



/* FUNCTION _DT_FINI @ 00014a6c */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION pthread_mutex_unlock @ 00027000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00027004 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00027008 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_lock @ 0002700c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 00027010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcmp @ 00027014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00027018 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 0002701c */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


