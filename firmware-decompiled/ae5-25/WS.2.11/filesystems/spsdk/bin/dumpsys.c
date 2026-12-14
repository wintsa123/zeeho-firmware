/* Ghidra decompilation; not original vendor source. */
/* Program: dumpsys | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 0001102c */

void _DT_INIT(void)

{
  FUN_000114e4();
  return;
}



/* FUNCTION strerror @ 0001104c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION abort @ 00011058 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __libc_start_main @ 00011074 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION signal @ 00011080 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
  __sighandler_t p_Var1;
  
  p_Var1 = signal(__sig,__handler);
  return p_Var1;
}



/* FUNCTION operator<< @ 00011098 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::operator<<(TextOutput *param_1,void *param_2)

{
  operator<<(param_1,param_2);
  return;
}



/* FUNCTION defaultServiceManager @ 000110a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::defaultServiceManager(void)

{
  defaultServiceManager();
  return;
}



/* FUNCTION VectorImpl @ 000110b0 */

void __thiscall android::VectorImpl::VectorImpl(VectorImpl *this,uint param_1,uint param_2)

{
  VectorImpl(this,param_1,param_2);
  return;
}



/* FUNCTION operator= @ 000110bc */

void __thiscall android::VectorImpl::operator=(VectorImpl *this,VectorImpl *param_1)

{
  operator=(this,param_1);
  return;
}



/* FUNCTION __android_log_print @ 000110c8 */

void __android_log_print(void)

{
  __android_log_print();
  return;
}



/* FUNCTION __gxx_personality_v0 @ 000110d4 */

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}



/* FUNCTION ~String16 @ 000110e0 */

void __thiscall android::String16::~String16(String16 *this)

{
  ~String16(this);
  return;
}



/* FUNCTION fflush @ 000110ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fflush(__stream);
  return iVar1;
}



/* FUNCTION strlen @ 000110f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION decStrong @ 00011104 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::decStrong(void *param_1)

{
  decStrong(param_1);
  return;
}



/* FUNCTION String16 @ 00011110 */

void __thiscall android::String16::String16(String16 *this,char *param_1)

{
  String16(this,param_1);
  return;
}



/* FUNCTION sort @ 0001111c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::VectorImpl::sort(_func_int_void_ptr_void_ptr *param_1)

{
  sort(param_1);
  return;
}



/* FUNCTION __cxa_end_cleanup @ 00011128 */

void __cxa_end_cleanup(void)

{
  __cxa_end_cleanup();
  return;
}



/* FUNCTION add @ 00011134 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::VectorImpl::add(void *param_1)

{
  add(param_1);
  return;
}



/* FUNCTION operator<< @ 00011140 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::operator<<(TextOutput *param_1,String16 *param_2)

{
  operator<<(param_1,param_2);
  return;
}



/* FUNCTION String16 @ 0001114c */

void __thiscall android::String16::String16(String16 *this)

{
  String16(this);
  return;
}



/* FUNCTION ~VectorImpl @ 00011158 */

void __thiscall android::VectorImpl::~VectorImpl(VectorImpl *this)

{
  ~VectorImpl(this);
  return;
}



/* FUNCTION finish_vector @ 00011164 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::VectorImpl::finish_vector(void)

{
  finish_vector();
  return;
}



/* FUNCTION String16 @ 00011170 */

void __thiscall android::String16::String16(String16 *this,String16 *param_1)

{
  String16(this,param_1);
  return;
}



/* FUNCTION operator.delete @ 0001118c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
  operator_delete(param_1,param_2);
  return;
}



/* FUNCTION strcmp @ 00011198 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION FUN_000111a4 @ 000111a4 */

undefined4 FUN_000111a4(int param_1,int param_2)

{
  TextOutput *pTVar1;
  TextOutput *pTVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  bool bVar6;
  uint uVar7;
  char *local_78;
  int *local_68;
  undefined **local_64;
  int local_60;
  uint local_5c;
  undefined **local_50 [5];
  int *local_3c [6];
  
  signal(0xd,(__sighandler_t)0x1);
  android::defaultServiceManager();
  fflush(stdout);
  pTVar1 = android::aout;
  if (local_68 == (int *)0x0) {
    __android_log_print(6,"dumpsys","Unable to get default service manager!");
    android::operator<<(android::aerr,"dumpsys: Unable to get default service manager!");
    FUN_0001164c();
    uVar5 = 0x14;
    goto LAB_00011406;
  }
  pTVar2 = (TextOutput *)android::operator<<(android::aout,"service address : ");
  android::operator<<(pTVar2,local_68);
  FUN_0001164c();
  android::VectorImpl::VectorImpl((VectorImpl *)&local_64,4,0);
  local_64 = &PTR__Vector_1_00021eb0;
  android::VectorImpl::VectorImpl((VectorImpl *)local_50,4,0);
  local_50[0] = &PTR__Vector_1_00021eb0;
  if (param_1 == 2) {
    iVar3 = strcmp(*(char **)(param_2 + 4),"-l");
    if (iVar3 == 0) {
      bVar6 = true;
      goto LAB_00011256;
    }
LAB_000112aa:
    android::String16::String16((String16 *)local_3c,*(char **)(param_2 + 4));
    android::VectorImpl::add((VectorImpl *)&local_64);
    android::String16::~String16((String16 *)local_3c);
    for (iVar3 = 2; iVar3 < param_1; iVar3 = iVar3 + 1) {
      android::String16::String16((String16 *)local_3c,*(char **)(param_2 + iVar3 * 4));
      android::VectorImpl::add((VectorImpl *)local_50);
      android::String16::~String16((String16 *)local_3c);
    }
    bVar6 = false;
  }
  else {
    if (param_1 != 1) goto LAB_000112aa;
    bVar6 = false;
LAB_00011256:
    (**(code **)(*local_68 + 0x1c))((VectorImpl *)local_3c);
    android::VectorImpl::operator=((VectorImpl *)&local_64,(VectorImpl *)local_3c);
    android::Vector<android::String16>::~Vector((Vector<android::String16> *)local_3c);
    android::VectorImpl::sort((_func_int_void_ptr_void_ptr *)&local_64);
    android::String16::String16((String16 *)local_3c,"-a");
    android::VectorImpl::add((VectorImpl *)local_50);
    android::String16::~String16((String16 *)local_3c);
  }
  if (1 < local_5c) {
    android::operator<<(pTVar1,"Currently running services:");
    FUN_0001164c();
    uVar7 = 0;
    do {
      (**(code **)(*local_68 + 0x14))((VectorImpl *)local_3c,local_68,local_60 + uVar7 * 4);
      if (local_3c[0] != (int *)0x0) {
        pTVar2 = (TextOutput *)android::operator<<(pTVar1,"  ");
        android::operator<<(pTVar2,(String16 *)(local_60 + uVar7 * 4));
        FUN_0001164c();
      }
      uVar7 = uVar7 + 1;
      android::sp<android::IBinder>::~sp((sp<android::IBinder> *)local_3c);
    } while (uVar7 != local_5c);
  }
  if (!bVar6) {
    local_78 = "Can\'t find service: ";
    for (uVar7 = 0; uVar7 != local_5c; uVar7 = uVar7 + 1) {
      (**(code **)(*local_68 + 0x14))((VectorImpl *)local_3c,local_68,local_60 + uVar7 * 4);
      if (local_3c[0] == (int *)0x0) {
        pTVar2 = android::aerr;
        pcVar4 = local_78;
LAB_000113da:
        pTVar2 = (TextOutput *)android::operator<<(pTVar2,pcVar4);
        android::operator<<(pTVar2,(String16 *)(local_60 + uVar7 * 4));
        FUN_0001164c();
      }
      else {
        if (local_5c != 1) {
          android::operator<<(pTVar1,
                              "-------------------------------------------------------------------------------"
                             );
          FUN_0001164c();
          pTVar2 = (TextOutput *)android::operator<<(pTVar1,"DUMP OF SERVICE ");
          pTVar2 = (TextOutput *)android::operator<<(pTVar2,(String16 *)(local_60 + uVar7 * 4));
          android::operator<<(pTVar2,":");
          FUN_0001164c();
        }
        iVar3 = (**(code **)(*local_3c[0] + 0x10))(local_3c[0],1,(VectorImpl *)local_50);
        if (iVar3 != 0) {
          pTVar2 = (TextOutput *)android::operator<<(android::aerr,"Error dumping service info: (");
          pcVar4 = strerror(iVar3);
          pTVar2 = (TextOutput *)android::operator<<(pTVar2,pcVar4);
          pcVar4 = ") ";
          goto LAB_000113da;
        }
      }
      android::sp<android::IBinder>::~sp((sp<android::IBinder> *)local_3c);
    }
  }
  uVar5 = 0;
  android::Vector<android::String16>::~Vector((Vector<android::String16> *)local_50);
  android::Vector<android::String16>::~Vector((Vector<android::String16> *)&local_64);
LAB_00011406:
  android::sp<android::IServiceManager>::~sp((sp<android::IServiceManager> *)&local_68);
  return uVar5;
}



/* FUNCTION entry @ 000114b4 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x111a5,in_stack_00000000,&uStack00000004,0x116b5,&DAT_000116f5,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_000114e4 @ 000114e4 */

/* WARNING: Removing unreachable block (ram,0x000114f8) */

void FUN_000114e4(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00011508 @ 00011508 */

/* WARNING: Removing unreachable block (ram,0x0001151c) */
/* WARNING: Removing unreachable block (ram,0x00011526) */

void FUN_00011508(void)

{
  return;
}



/* FUNCTION FUN_0001152c @ 0001152c */

/* WARNING: Removing unreachable block (ram,0x00011548) */
/* WARNING: Removing unreachable block (ram,0x00011552) */

void FUN_0001152c(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00011558 */

void _FINI_0(void)

{
  if (DAT_00022098 == '\0') {
    FUN_00011508();
    DAT_00022098 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00011570 */

/* WARNING: Removing unreachable block (ram,0x00011548) */
/* WARNING: Removing unreachable block (ram,0x00011552) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION do_destroy @ 00011574 */

/* android::Vector<android::String16>::do_destroy(void*, unsigned int) const */

Vector<android::String16> * __thiscall
android::Vector<android::String16>::do_destroy
          (Vector<android::String16> *this,void *param_1,uint param_2)

{
  bool bVar1;
  
  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    this = (Vector<android::String16> *)android::String16::~String16(param_1);
    param_1 = (String16 *)((int)param_1 + 4);
  }
  return this;
}



/* FUNCTION do_move_forward @ 0001158a */

/* android::Vector<android::String16>::do_move_forward(void*, void const*, unsigned int) const */

void __thiscall
android::Vector<android::String16>::do_move_forward
          (Vector<android::String16> *this,void *param_1,void *param_2,uint param_3)

{
  (*(code *)&LAB_00011180)(param_1,param_2,param_3 << 2);
  return;
}



/* FUNCTION do_move_backward @ 00011594 */

/* android::Vector<android::String16>::do_move_backward(void*, void const*, unsigned int) const */

void __thiscall
android::Vector<android::String16>::do_move_backward
          (Vector<android::String16> *this,void *param_1,void *param_2,uint param_3)

{
  (*(code *)&LAB_00011180)(param_1,param_2,param_3 << 2);
  return;
}



/* FUNCTION do_copy @ 0001159e */

/* android::Vector<android::String16>::do_copy(void*, void const*, unsigned int) const */

Vector<android::String16> * __thiscall
android::Vector<android::String16>::do_copy
          (Vector<android::String16> *this,void *param_1,void *param_2,uint param_3)

{
  bool bVar1;
  
  while (bVar1 = param_3 != 0, param_3 = param_3 - 1, bVar1) {
    this = (Vector<android::String16> *)android::String16::String16(param_1,param_2);
    param_1 = (void *)((int)param_1 + 4);
    param_2 = (void *)((int)param_2 + 4);
  }
  return this;
}



/* FUNCTION do_splat @ 000115ba */

/* android::Vector<android::String16>::do_splat(void*, void const*, unsigned int) const */

Vector<android::String16> * __thiscall
android::Vector<android::String16>::do_splat
          (Vector<android::String16> *this,void *param_1,void *param_2,uint param_3)

{
  bool bVar1;
  
  while (bVar1 = param_3 != 0, param_3 = param_3 - 1, bVar1) {
    this = (Vector<android::String16> *)android::String16::String16(param_1,param_2);
    param_1 = (void *)((int)param_1 + 4);
  }
  return this;
}



/* FUNCTION do_construct @ 000115d4 */

/* android::Vector<android::String16>::do_construct(void*, unsigned int) const */

void __thiscall
android::Vector<android::String16>::do_construct
          (Vector<android::String16> *this,void *param_1,uint param_2)

{
  bool bVar1;
  
  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    android::String16::String16(param_1);
    param_1 = (String16 *)((int)param_1 + 4);
  }
  return;
}



/* FUNCTION ~Vector @ 000115ec */

/* android::Vector<android::String16>::~Vector() */

Vector<android::String16> * __thiscall
android::Vector<android::String16>::~Vector(Vector<android::String16> *this)

{
  *(undefined ***)this = &PTR__Vector_1_00021eb0;
  android::VectorImpl::finish_vector();
  android::VectorImpl::~VectorImpl((VectorImpl *)this);
  return this;
}



/* FUNCTION ~Vector @ 00011614 */

/* android::Vector<android::String16>::~Vector() */

Vector<android::String16> * __thiscall
android::Vector<android::String16>::~Vector(Vector<android::String16> *this)

{
  ~Vector(this);
  operator_delete(this,0x14);
  return this;
}



/* FUNCTION FUN_0001164c @ 0001164c */

int * FUN_0001164c(int *param_1)

{
  (**(code **)(*param_1 + 8))(param_1,&DAT_00011704,1);
  return param_1;
}



/* FUNCTION operator<< @ 00011664 */

/* android::TEMPNAMEPLACEHOLDERVALUE(android::TextOutput&, char const*) */

TextOutput * android::operator<<(TextOutput *param_1,char *param_2)

{
  size_t sVar1;
  
  sVar1 = strlen(param_2);
  (**(code **)(*(int *)param_1 + 8))(param_1,param_2,sVar1);
  return param_1;
}



/* FUNCTION ~sp @ 00011680 */

/* android::sp<android::IServiceManager>::~sp() */

sp<android::IServiceManager> * __thiscall
android::sp<android::IServiceManager>::~sp(sp<android::IServiceManager> *this)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}



/* FUNCTION ~sp @ 0001169a */

/* android::sp<android::IBinder>::~sp() */

sp<android::IBinder> * __thiscall android::sp<android::IBinder>::~sp(sp<android::IBinder> *this)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}



/* FUNCTION FUN_000116b4 @ 000116b4 */

void FUN_000116b4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x21e50;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 000116f8 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 00023000 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00023004 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_end_cleanup @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_end_cleanup(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fflush @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strzcmp16 @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */

void strzcmp16(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION String16 @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::String16::String16(String16 *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION decStrong @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::decStrong(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator<< @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::operator<<(TextOutput *param_1,void *param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strerror @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete @ 00023044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __android_log_print @ 00023048 */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gxx_personality_v0 @ 0002304c */

/* WARNING: Control flow encountered bad instruction data */

void __gxx_personality_v0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION String16 @ 00023050 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::String16::String16(String16 *this,String16 *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION signal @ 00023054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION defaultServiceManager @ 00023058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::defaultServiceManager(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~String16 @ 0002305c */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::String16::~String16(String16 *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sort @ 00023060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::VectorImpl::sort(_func_int_void_ptr_void_ptr *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~VectorImpl @ 00023064 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::VectorImpl::~VectorImpl(VectorImpl *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator<< @ 00023068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::operator<<(TextOutput *param_1,String16 *param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 0002306c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION finish_vector @ 00023070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::VectorImpl::finish_vector(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION VectorImpl @ 00023074 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::VectorImpl::VectorImpl(VectorImpl *this,uint param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator= @ 00023078 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::VectorImpl::operator=(VectorImpl *this,VectorImpl *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION add @ 0002307c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::VectorImpl::add(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION String16 @ 00023080 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::String16::String16(String16 *this,char *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memmove @ 00023084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


