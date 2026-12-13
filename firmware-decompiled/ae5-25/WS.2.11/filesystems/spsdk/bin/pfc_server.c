/* Ghidra decompilation; not original vendor source. */
/* Program: pfc_server | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010c38 */

void _DT_INIT(void)

{
  FUN_000110bc();
  return;
}



/* FUNCTION incStrong @ 00010c58 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::incStrong(void *param_1)

{
  incStrong(param_1);
  return;
}



/* FUNCTION self @ 00010c64 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::IPCThreadState::self(void)

{
  self();
  return;
}



/* FUNCTION abort @ 00010c70 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION joinThreadPool @ 00010c7c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::IPCThreadState::joinThreadPool(bool param_1)

{
  joinThreadPool(param_1);
  return;
}



/* FUNCTION __libc_start_main @ 00010c88 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION IPC_ServerIsReady @ 00010c94 */

void IPC_ServerIsReady(void)

{
  IPC_ServerIsReady();
  return;
}



/* FUNCTION IPC_RegFunc @ 00010cac */

void IPC_RegFunc(void)

{
  IPC_RegFunc();
  return;
}



/* FUNCTION perror @ 00010cb8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
  perror(__s);
  return;
}



/* FUNCTION defaultServiceManager @ 00010cc4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::defaultServiceManager(void)

{
  defaultServiceManager();
  return;
}



/* FUNCTION usleep @ 00010cd0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
  int iVar1;
  
  iVar1 = usleep(__useconds);
  return iVar1;
}



/* FUNCTION __android_log_print @ 00010cdc */

void __android_log_print(void)

{
  __android_log_print();
  return;
}



/* FUNCTION startThreadPool @ 00010ce8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ProcessState::startThreadPool(void)

{
  startThreadPool();
  return;
}



/* FUNCTION __gxx_personality_v0 @ 00010cf4 */

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}



/* FUNCTION ~String16 @ 00010d00 */

void __thiscall android::String16::~String16(String16 *this)

{
  ~String16(this);
  return;
}



/* FUNCTION IPC_Init @ 00010d0c */

void IPC_Init(void)

{
  IPC_Init();
  return;
}



/* FUNCTION pthread_create @ 00010d18 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  int iVar1;
  
  iVar1 = pthread_create(__newthread,__attr,__start_routine,__arg);
  return iVar1;
}



/* FUNCTION decStrong @ 00010d24 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::decStrong(void *param_1)

{
  decStrong(param_1);
  return;
}



/* FUNCTION String16 @ 00010d30 */

void __thiscall android::String16::String16(String16 *this,char *param_1)

{
  String16(this,param_1);
  return;
}



/* FUNCTION __cxa_end_cleanup @ 00010d3c */

void __cxa_end_cleanup(void)

{
  __cxa_end_cleanup();
  return;
}



/* FUNCTION PlatformControl @ 00010d48 */

void __thiscall spplfctrl::PlatformControl::PlatformControl(PlatformControl *this)

{
  PlatformControl(this);
  return;
}



/* FUNCTION DispControl @ 00010d54 */

void __thiscall dispctrl::DispControl::DispControl(DispControl *this)

{
  DispControl(this);
  return;
}



/* FUNCTION IPC_CMA_Initialize @ 00010d60 */

void IPC_CMA_Initialize(void)

{
  IPC_CMA_Initialize();
  return;
}



/* FUNCTION self @ 00010d6c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ProcessState::self(void)

{
  self();
  return;
}



/* FUNCTION operator.delete @ 00010d78 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
  operator_delete(param_1,param_2);
  return;
}



/* FUNCTION operator.new @ 00010d84 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(param_1);
  return pvVar1;
}



/* FUNCTION FUN_00010d90 @ 00010d90 */

undefined4 FUN_00010d90(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  PlatformControl *this;
  DispControl *this_00;
  undefined4 uVar4;
  code *pcVar5;
  int *local_2c;
  String16 aSStack_28 [4];
  DispControl *local_24;
  
  iVar2 = IPC_CMA_Initialize();
  if (iVar2 == 0) {
    iVar2 = IPC_RegFunc(8,IPC_REQ_CMA_Handler);
    if (iVar2 == 0) {
      iVar2 = pthread_create((pthread_t *)&local_24,(pthread_attr_t *)0x0,
                             (__start_routine *)&LAB_0001114c_1,(void *)0x4);
      if (iVar2 != 0) {
        __android_log_print(6,"PfcDispServer","[%s:%d] pthread ret = 0x%x handle = 0x%x",
                            "CMA_IPC_Init",0x4e,iVar2,local_24);
        perror("pthread_create");
      }
    }
    else {
      __android_log_print(6,"PfcDispServer","[%s:%d] IP_RegFunc(%d) failed: %d\n","CMA_IPC_Init",
                          0x47,8,iVar2);
    }
  }
  else {
    __android_log_print(6,"PfcDispServer","[%s:%d] IPC_CMA_Initialize() failed\n","CMA_IPC_Init",
                        0x41);
  }
  iVar2 = 100;
  __android_log_print(4,"PfcDispServer","PFC/Display services are starting.....");
  android::defaultServiceManager();
  do {
    iVar3 = IPC_ServerIsReady(4);
    if (iVar3 == 0) {
      __android_log_print(4,"PfcDispServer","Wait RPC server ready! (sdCountDown=%d)\n",iVar2);
      __android_log_print(4,"PfcDispServer","%s service is adding.....","spplfctrl");
      piVar1 = local_2c;
      pcVar5 = *(code **)(*local_2c + 0x18);
      android::String16::String16(aSStack_28,"spplfctrl");
      this = operator_new(0x50);
      spplfctrl::PlatformControl::PlatformControl(this);
      local_24 = (DispControl *)(this + 4);
      android::RefBase::incStrong
                ((PlatformControl *)(local_24 + *(int *)(*(int *)(this + 4) + -0xc)));
      (*pcVar5)(piVar1,aSStack_28,(sp<android::IBinder> *)&local_24,0);
      android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_24);
      android::String16::~String16(aSStack_28);
      __android_log_print(4,"PfcDispServer","%s service is added","spplfctrl");
      __android_log_print(4,"PfcDispServer","%s service is adding.....","dispctrl");
      pcVar5 = *(code **)(*local_2c + 0x18);
      android::String16::String16(aSStack_28,"dispctrl");
      this_00 = operator_new(0x18);
      dispctrl::DispControl::DispControl(this_00);
      local_24 = this_00 + 4;
      android::RefBase::incStrong(local_24 + *(int *)(*(int *)(this_00 + 4) + -0xc));
      (*pcVar5)(local_2c,aSStack_28,(sp<android::IBinder> *)&local_24,0);
      android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_24);
      android::String16::~String16(aSStack_28);
      __android_log_print(4,"PfcDispServer","%s service is added","dispctrl");
      android::ProcessState::self();
      android::ProcessState::startThreadPool();
      android::sp<android::ProcessState>::~sp((sp<android::ProcessState> *)&local_24);
      __android_log_print(4,"PfcDispServer","PFC/Display startThreadPool finish");
      iVar2 = android::IPCThreadState::self();
      if (iVar2 == 0) {
        __android_log_print(6,"PfcDispServer","PFC/Display IPCThreadState::self() is NULL!\n");
        uVar4 = 0xffffffff;
      }
      else {
        android::IPCThreadState::joinThreadPool(SUB41(iVar2,0));
        __android_log_print(4,"PfcDispServer","PFC/Display services are finish");
        uVar4 = 0;
      }
      goto LAB_00010fa6;
    }
    usleep(10000);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  __android_log_print(5,"PfcDispServer","TIMEOUT!!! Wait RPC server ready over %d ms\n",1000);
  uVar4 = 0xfffffffe;
LAB_00010fa6:
  android::sp<android::IServiceManager>::~sp((sp<android::IServiceManager> *)&local_2c);
  return uVar4;
}



/* FUNCTION entry @ 0001108c */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x10d91,in_stack_00000000,&uStack00000004,0x111a5,&DAT_000111e5,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_000110bc @ 000110bc */

/* WARNING: Removing unreachable block (ram,0x000110d0) */

void FUN_000110bc(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000110e0 @ 000110e0 */

/* WARNING: Removing unreachable block (ram,0x000110f4) */
/* WARNING: Removing unreachable block (ram,0x000110fe) */

void FUN_000110e0(void)

{
  return;
}



/* FUNCTION FUN_00011104 @ 00011104 */

/* WARNING: Removing unreachable block (ram,0x00011120) */
/* WARNING: Removing unreachable block (ram,0x0001112a) */

void FUN_00011104(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00011130 */

void _FINI_0(void)

{
  if (DAT_0002207c == '\0') {
    FUN_000110e0();
    DAT_0002207c = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00011148 */

/* WARNING: Removing unreachable block (ram,0x00011120) */
/* WARNING: Removing unreachable block (ram,0x0001112a) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION ~sp @ 00011156 */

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



/* FUNCTION ~sp @ 00011170 */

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



/* FUNCTION ~sp @ 0001118a */

/* android::sp<android::ProcessState>::~sp() */

sp<android::ProcessState> * __thiscall
android::sp<android::ProcessState>::~sp(sp<android::ProcessState> *this)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}



/* FUNCTION FUN_000111a4 @ 000111a4 */

void FUN_000111a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x21e4c;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 000111e8 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 00023000 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION IPC_REQ_CMA_Handler @ 00023004 */

/* WARNING: Control flow encountered bad instruction data */

void IPC_REQ_CMA_Handler(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DispControl @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall dispctrl::DispControl::DispControl(DispControl *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~String16 @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::String16::~String16(String16 *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION IPC_Init @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */

void IPC_Init(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION startThreadPool @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ProcessState::startThreadPool(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION decStrong @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::decStrong(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION self @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ProcessState::self(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __android_log_print @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gxx_personality_v0 @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */

void __gxx_personality_v0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION String16 @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::String16::String16(String16 *this,char *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_end_cleanup @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_end_cleanup(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION IPC_CMA_Initialize @ 00023044 */

/* WARNING: Control flow encountered bad instruction data */

void IPC_CMA_Initialize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usleep @ 00023048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_create @ 0002304c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION incStrong @ 00023050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::incStrong(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION defaultServiceManager @ 00023054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::defaultServiceManager(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.new @ 00023058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION self @ 0002305c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::IPCThreadState::self(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete @ 00023060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION PlatformControl @ 00023064 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall spplfctrl::PlatformControl::PlatformControl(PlatformControl *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION IPC_ServerIsReady @ 00023068 */

/* WARNING: Control flow encountered bad instruction data */

void IPC_ServerIsReady(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION IPC_RegFunc @ 0002306c */

/* WARNING: Control flow encountered bad instruction data */

void IPC_RegFunc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION perror @ 00023070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION joinThreadPool @ 00023074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::IPCThreadState::joinThreadPool(bool param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


