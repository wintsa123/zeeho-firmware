/* Ghidra decompilation; not original vendor source. */
/* Program: neweggplayer | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010e8c */

void _DT_INIT(void)

{
  FUN_00011410();
  return;
}



/* FUNCTION open @ 00010eac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open(__file,__oflag);
  return iVar1;
}



/* FUNCTION abort @ 00010eb8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __cxa_begin_catch @ 00010ec4 */

void __cxa_begin_catch(void)

{
  __cxa_begin_catch();
  return;
}



/* FUNCTION __xstat @ 00010ed0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat(int __ver,char *__filename,stat *__stat_buf)

{
  int iVar1;
  
  iVar1 = __xstat(__ver,__filename,__stat_buf);
  return iVar1;
}



/* FUNCTION __libc_start_main @ 00010edc */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION fclose @ 00010ef4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}



/* FUNCTION ReleaseInstance @ 00010f00 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void dispctrl::SPDispControl::ReleaseInstance(SPDispControl *param_1)

{
  ReleaseInstance(param_1);
  return;
}



/* FUNCTION fopen @ 00010f0c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fopen(__filename,__modes);
  return pFVar1;
}



/* FUNCTION operator.delete @ 00010f18 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* FUNCTION memset @ 00010f24 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION usleep @ 00010f30 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
  int iVar1;
  
  iVar1 = usleep(__useconds);
  return iVar1;
}



/* FUNCTION GetInstance @ 00010f3c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void dispctrl::SPDispControl::GetInstance(void)

{
  GetInstance();
  return;
}



/* FUNCTION __gxx_personality_v0 @ 00010f48 */

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}



/* FUNCTION destroy @ 00010f54 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void video::SPVideoUiRender::destroy(SPVideoUiRender *param_1)

{
  destroy(param_1);
  return;
}



/* FUNCTION memcpy @ 00010f60 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION __cxa_end_cleanup @ 00010f6c */

void __cxa_end_cleanup(void)

{
  __cxa_end_cleanup();
  return;
}



/* FUNCTION printf @ 00010f78 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION __cxa_end_catch @ 00010f84 */

void __cxa_end_catch(void)

{
  __cxa_end_catch();
  return;
}



/* FUNCTION setvbuf @ 00010fa0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setvbuf(FILE *__stream,char *__buf,int __modes,size_t __n)

{
  int iVar1;
  
  iVar1 = setvbuf(__stream,__buf,__modes,__n);
  return iVar1;
}



/* FUNCTION dup2 @ 00010fac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup2(int __fd,int __fd2)

{
  int iVar1;
  
  iVar1 = dup2(__fd,__fd2);
  return iVar1;
}



/* FUNCTION puts @ 00010fbc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION fread @ 00010fc8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
  size_t sVar1;
  
  sVar1 = fread(__ptr,__size,__n,__stream);
  return sVar1;
}



/* FUNCTION self @ 00010fd4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void resourcemanager::ResourceManager::self(void)

{
  self();
  return;
}



/* FUNCTION operator.delete @ 00010fe4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
  operator_delete(param_1,param_2);
  return;
}



/* FUNCTION operator.new @ 00010ffc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(param_1);
  return pvVar1;
}



/* FUNCTION create @ 00011008 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void video::SPVideoUiRender::create(char *param_1,UiRenderStreamHeader_s *param_2)

{
  create(param_1,param_2);
  return;
}



/* FUNCTION _INIT_1 @ 00011014 */

void _INIT_1(void)

{
  int __fd;
  
  __fd = open("/dev/log_main",2);
  if (__fd < 0) {
    return;
  }
  dup2(__fd,1);
  setvbuf(stdout,(char *)0x0,1,0);
  close(__fd);
  return;
}



/* FUNCTION FUN_00011058 @ 00011058 */

/* WARNING: Removing unreachable block (ram,0x00011334) */
/* WARNING: Removing unreachable block (ram,0x0001133c) */

undefined4 FUN_00011058(int param_1,int param_2)

{
  bool bVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  FILE *__stream;
  UiRenderStreamHeader_s *pUVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  char *pcVar9;
  size_t sVar10;
  size_t __n;
  void *local_1c8;
  int local_1c4;
  int *local_1c0;
  int *local_1bc;
  int local_1b8;
  int iStack_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  stat sStack_1a8;
  undefined1 auStack_14c [288];
  
  _INIT_1();
  local_1c8 = (void *)0x0;
  local_1c4 = 0;
  if (param_1 < 2) {
    puts("please input play file.");
    return 0xffffffff;
  }
  DAT_003220b0 = (SPDispControl *)dispctrl::SPDispControl::GetInstance();
  if (DAT_003220b0 == (SPDispControl *)0x0) {
    puts("m_dispctrl getInstance failed");
    return 0xffffffff;
  }
  iVar4 = __xstat(3,*(char **)(param_2 + 4),&sStack_1a8);
  if (iVar4 != 0) {
    printf("Error: file %s not exist\n",*(char **)(param_2 + 4));
    return 0xffffffff;
  }
  printf("file: %s, size: %d\n",*(char **)(param_2 + 4),sStack_1a8.st_size);
  pcVar9 = *(char **)(param_2 + 4);
  __stream = fopen(pcVar9,"r");
  if (__stream == (FILE *)0x0) {
    printf("open %s failed.\n",pcVar9);
    return 0xffffffff;
  }
  (**(code **)(*(int *)DAT_003220b0 + 0x74))(DAT_003220b0,0,0,0,0);
  (**(code **)(*(int *)DAT_003220b0 + 0x78))(DAT_003220b0,0,1);
  DAT_000220ac = operator_new(0x14);
  *DAT_000220ac = 0;
  DAT_000220ac[1] = 0;
  DAT_000220ac[2] = 0;
  DAT_000220ac[3] = 0;
  DAT_000220ac[4] = 0;
  FUN_000114a0();
  fread(&DAT_000220b0,sStack_1a8.st_size,1,__stream);
  pUVar5 = memset(auStack_14c,0,0x11c);
  piVar8 = DAT_000220ac;
  pUVar5[4] = (UiRenderStreamHeader_s)0x0;
  *(undefined4 *)pUVar5 = 5;
  *(undefined4 *)(pUVar5 + 0xc) = 0x1e;
  *(undefined2 *)(pUVar5 + 0x12) = 100;
  *(undefined2 *)(pUVar5 + 6) = 600;
  pUVar5[0x10] = (UiRenderStreamHeader_s)0x1;
  *(undefined2 *)(pUVar5 + 8) = 0x400;
  iVar6 = video::SPVideoUiRender::create("uiRender",pUVar5);
  piVar3 = DAT_000220ac;
  *piVar8 = iVar6;
  if (*piVar3 == 0) {
    puts("ui is null");
    return 0xffffffff;
  }
  (**(code **)(*(int *)DAT_003220b0 + 0x44))(DAT_003220b0,2,0);
  (**(code **)(*(int *)DAT_003220b0 + 0x3c))(DAT_003220b0,0);
  printf("set PlaneMask = %d\n",0);
  local_1b0 = 0x400;
  local_1ac = 600;
  local_1b8 = iVar4;
  iStack_1b4 = iVar4;
  (**(code **)(*(int *)DAT_003220b0 + 8))(DAT_003220b0,1);
  (*(code *)**(undefined4 **)*DAT_000220ac)((undefined4 *)*DAT_000220ac,&local_1c8,&local_1c4);
  printf("addr = 0x%p, size=%d\n",local_1c8,local_1c4);
  if (*DAT_000220ac != 0) {
    bVar1 = false;
    pcVar9 = &DAT_000220b0;
    sVar10 = sStack_1a8.st_size;
    while (1 < sVar10 - 4) {
      __n = 1;
      pcVar2 = pcVar9;
      while ((((pcVar7 = pcVar2 + 1, *pcVar7 != '\0' || (pcVar2[2] != '\0')) || (pcVar2[3] != '\0'))
             || (pcVar2[4] != '\x01'))) {
        __n = __n + 1;
        pcVar2 = pcVar7;
        if (__n == sVar10 - 4) goto LAB_0001120e;
      }
      memcpy(local_1c8,pcVar9,__n);
      sVar10 = sVar10 - __n;
      iVar4 = (**(code **)(*(int *)*DAT_000220ac + 4))
                        ((int *)*DAT_000220ac,0,local_1c8,__n,0xff,0xff);
      if (!bVar1) {
        (**(code **)(*(int *)DAT_003220b0 + 0x78))(DAT_003220b0,0,0);
      }
      if (iVar4 != 0) {
        printf("err in render(%d)\n",iVar4);
        goto LAB_0001121c;
      }
      bVar1 = true;
      usleep(33000);
      if (*DAT_000220ac == 0) goto LAB_00011258;
      pcVar9 = pcVar7;
    }
LAB_0001120e:
    puts("read buf end");
LAB_0001121c:
    if (DAT_000220ac == (int *)0x0) goto LAB_00011220;
  }
LAB_00011258:
  piVar8 = DAT_000220ac;
  resourcemanager::ResourceManager::self();
  (**(code **)(*local_1c0 + 8))(local_1c0,piVar8 + 3);
  if (local_1bc != (int *)0x0) {
    piVar8 = local_1bc + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar8);
      iVar4 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      (**(code **)(*local_1bc + 8))(local_1bc);
      piVar8 = local_1bc + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar8);
        iVar4 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 1) {
        (**(code **)(*local_1bc + 0xc))(local_1bc);
      }
    }
  }
LAB_00011220:
  (**(code **)(*(int *)DAT_003220b0 + 0x3c))(DAT_003220b0,4);
  dispctrl::SPDispControl::ReleaseInstance(DAT_003220b0);
  if ((SPVideoUiRender *)*DAT_000220ac != (SPVideoUiRender *)0x0) {
    video::SPVideoUiRender::destroy((SPVideoUiRender *)*DAT_000220ac);
  }
  fclose(__stream);
  return 0;
}



/* FUNCTION entry @ 000113e0 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x11059,in_stack_00000000,&uStack00000004,0x11885,&DAT_000118c5,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00011410 @ 00011410 */

/* WARNING: Removing unreachable block (ram,0x00011424) */

void FUN_00011410(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00011434 @ 00011434 */

/* WARNING: Removing unreachable block (ram,0x00011448) */
/* WARNING: Removing unreachable block (ram,0x00011452) */

void FUN_00011434(void)

{
  return;
}



/* FUNCTION FUN_00011458 @ 00011458 */

/* WARNING: Removing unreachable block (ram,0x00011474) */
/* WARNING: Removing unreachable block (ram,0x0001147e) */

void FUN_00011458(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00011484 */

void _FINI_0(void)

{
  if (DAT_000220a8 == '\0') {
    FUN_00011434();
    DAT_000220a8 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 0001149c */

/* WARNING: Removing unreachable block (ram,0x00011474) */
/* WARNING: Removing unreachable block (ram,0x0001147e) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_000114a0 @ 000114a0 */

/* WARNING: Removing unreachable block (ram,0x000116be) */
/* WARNING: Removing unreachable block (ram,0x000116c6) */
/* WARNING: Removing unreachable block (ram,0x000116d2) */
/* WARNING: Removing unreachable block (ram,0x000116b6) */
/* WARNING: Removing unreachable block (ram,0x0001172a) */
/* WARNING: Removing unreachable block (ram,0x00011722) */
/* WARNING: Removing unreachable block (ram,0x00011716) */
/* WARNING: Removing unreachable block (ram,0x00011732) */

void FUN_000114a0(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *local_40;
  int *local_3c;
  undefined4 local_38;
  int *local_34;
  char *local_30;
  undefined4 local_2c;
  char local_28 [16];
  
  if (param_1 == 0) {
    puts("Error: mH264Playback is NULL");
    return;
  }
  local_2c = 10;
  builtin_strncpy(local_28,"MainScreen",0xb);
  local_30 = local_28;
  puVar3 = operator_new(8);
  puVar3[1] = param_1;
  *puVar3 = &PTR_LAB_00011788_1_00021e38;
  puVar4 = operator_new(0x10);
  puVar4[1] = 1;
  puVar4[2] = 1;
  piVar5 = *(int **)(param_1 + 8);
  puVar4[3] = puVar3;
  *(undefined4 **)(param_1 + 4) = puVar3;
  *puVar4 = &PTR_LAB_0001178c_1_00021e5c;
  *(undefined4 **)(param_1 + 8) = puVar4;
  if (piVar5 != (int *)0x0) {
    piVar6 = piVar5 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar7 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      (**(code **)(*piVar5 + 8))();
      piVar6 = piVar5 + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar7 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        (**(code **)(*piVar5 + 0xc))();
      }
    }
  }
  resourcemanager::ResourceManager::self();
  (**(code **)(*local_40 + 4))(&local_38,local_40,&local_30,param_1 + 4);
  piVar5 = local_34;
  uVar2 = local_38;
  piVar6 = *(int **)(param_1 + 0x10);
  local_38 = 0;
  local_34 = (int *)0x0;
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  *(int **)(param_1 + 0x10) = piVar5;
  if (piVar6 != (int *)0x0) {
    piVar5 = piVar6 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar7 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      (**(code **)(*piVar6 + 8))();
      piVar5 = piVar6 + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar7 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        (**(code **)(*piVar6 + 0xc))();
      }
    }
    piVar5 = local_34;
    if (local_34 != (int *)0x0) {
      piVar6 = local_34 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar7 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        (**(code **)(*local_34 + 8))(local_34);
        piVar6 = piVar5 + 2;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar6);
          iVar7 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar7 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar7 == 1) {
          (**(code **)(*piVar5 + 0xc))(piVar5);
        }
      }
    }
  }
  if (local_3c != (int *)0x0) {
    piVar5 = local_3c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar7 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      (**(code **)(*local_3c + 8))();
      piVar5 = local_3c + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar7 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        (**(code **)(*local_3c + 0xc))();
      }
    }
  }
  (**(code **)(**(int **)(param_1 + 0xc) + 0x24))(*(int **)(param_1 + 0xc),6);
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  iVar7 = (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  if (iVar7 == 0) {
    return;
  }
  puts("take success");
  return;
}



/* FUNCTION FUN_000117c4 @ 000117c4 */

void FUN_000117c4(int param_1)

{
  puts("taked");
  video::SPVideoUiRender::destroy((SPVideoUiRender *)**(undefined4 **)(param_1 + 4));
  **(undefined4 **)(param_1 + 4) = 0;
  return;
}



/* FUNCTION _M_release @ 0001180c */

/* WARNING: Removing unreachable block (ram,0x0001186c) */
/* WARNING: Removing unreachable block (ram,0x00011874) */
/* std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release() */

void __thiscall
std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
          (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this)

{
  bool bVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  int iVar3;
  
  p_Var2 = this + 4;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(p_Var2);
    iVar3 = *(int *)p_Var2;
    bVar1 = (bool)hasExclusiveAccess(p_Var2);
  } while (!bVar1);
  *(int *)p_Var2 = iVar3 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar3 == 1) {
    (**(code **)(*(int *)this + 8))(this);
    p_Var2 = this + 8;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(p_Var2);
      iVar3 = *(int *)p_Var2;
      bVar1 = (bool)hasExclusiveAccess(p_Var2);
    } while (!bVar1);
    *(int *)p_Var2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
                    /* WARNING: Could not recover jumptable at 0x0001186a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)this + 0xc))(this);
      return;
    }
  }
  return;
}



/* FUNCTION FUN_00011884 @ 00011884 */

void FUN_00011884(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x21d88;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 2);
  return;
}



/* FUNCTION _DT_FINI @ 000118c8 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 00323000 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00323004 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __pthread_key_create @ 00323014 */

/* WARNING: Control flow encountered bad instruction data */

void __pthread_key_create(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open @ 00323018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION self @ 0032301c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void resourcemanager::ResourceManager::self(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_end_cleanup @ 00323020 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_end_cleanup(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.new @ 00323024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fopen @ 00323028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 0032302c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setvbuf @ 00323030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setvbuf(FILE *__stream,char *__buf,int __modes,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00323034 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION create @ 00323038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void video::SPVideoUiRender::create(char *param_1,UiRenderStreamHeader_s *param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 0032303c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fread @ 00323040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 00323044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dup2 @ 00323048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup2(int __fd,int __fd2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_begin_catch @ 0032304c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_begin_catch(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __xstat @ 00323050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat(int __ver,char *__filename,stat *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 00323054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete @ 00323058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usleep @ 0032305c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gxx_personality_v0 @ 00323060 */

/* WARNING: Control flow encountered bad instruction data */

void __gxx_personality_v0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 00323064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_end_catch @ 00323068 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_end_catch(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_rethrow @ 0032306c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_rethrow(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fclose @ 00323070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ReleaseInstance @ 00323074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void dispctrl::SPDispControl::ReleaseInstance(SPDispControl *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION GetInstance @ 00323078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void dispctrl::SPDispControl::GetInstance(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete @ 0032307c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 00323080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION destroy @ 00323084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void video::SPVideoUiRender::destroy(SPVideoUiRender *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


