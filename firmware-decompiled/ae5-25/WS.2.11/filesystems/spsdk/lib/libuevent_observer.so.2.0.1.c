/* Ghidra decompilation; not original vendor source. */
/* Program: libuevent_observer.so.2.0.1 | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00012e20 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION ~Autolock @ 00012e40 */

void __thiscall android::Mutex::Autolock::~Autolock(Autolock *this)

{
  ~Autolock(this);
  return;
}



/* FUNCTION incStrong @ 00012e4c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::incStrong(void *param_1)

{
  incStrong(param_1);
  return;
}



/* FUNCTION ~EventLooper @ 00012e58 */

void __thiscall service_utils::EventLooper::~EventLooper(EventLooper *this)

{
  ~EventLooper(this);
  return;
}



/* FUNCTION strerror @ 00012e64 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION memcmp @ 00012e70 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION removeFd @ 00012e7c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Looper::removeFd(int param_1)

{
  removeFd(param_1);
  return;
}



/* FUNCTION Thread @ 00012e88 */

void __thiscall android::Thread::Thread(Thread *this,bool param_1)

{
  Thread(this,param_1);
  return;
}



/* FUNCTION setForThread @ 00012ea0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Looper::setForThread(sp *param_1)

{
  setForThread(param_1);
  return;
}



/* FUNCTION add @ 00012eac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::SortedVectorImpl::add(void *param_1)

{
  add(param_1);
  return;
}



/* FUNCTION memset @ 00012eb8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION ~sp @ 00012ec4 */

void __thiscall android::sp<service_utils::Uevent>::~sp(sp<service_utils::Uevent> *this)

{
  ~sp(this);
  return;
}



/* FUNCTION __assert_fail @ 00012ed0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,__file,__line,__function);
}



/* FUNCTION Looper @ 00012edc */

void __thiscall android::Looper::Looper(Looper *this,bool param_1)

{
  Looper(this,param_1);
  return;
}



/* FUNCTION free @ 00012ee8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION uevent_open_socket @ 00012ef4 */

void uevent_open_socket(void)

{
  uevent_open_socket();
  return;
}



/* FUNCTION operator= @ 00012f00 */

void __thiscall
android::sp<service_utils::EventLooper>::operator=
          (sp<service_utils::EventLooper> *this,EventLooper *param_1)

{
  operator=(this,param_1);
  return;
}



/* FUNCTION __android_log_print @ 00012f0c */

void __android_log_print(void)

{
  __android_log_print();
  return;
}



/* FUNCTION ~SortedVector @ 00012f18 */

void __thiscall
android::
SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
::~SortedVector(SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
                *this)

{
  ~SortedVector(this);
  return;
}



/* FUNCTION __gxx_personality_v0 @ 00012f24 */

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}



/* FUNCTION pthread_mutex_unlock @ 00012f30 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}



/* FUNCTION pthread_mutex_lock @ 00012f3c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock(__mutex);
  return iVar1;
}



/* FUNCTION strlen @ 00012f48 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION decStrong @ 00012f54 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::decStrong(void *param_1)

{
  decStrong(param_1);
  return;
}



/* FUNCTION wake @ 00012f60 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Looper::wake(void)

{
  wake();
  return;
}



/* FUNCTION ~SortedVectorImpl @ 00012f6c */

void __thiscall android::SortedVectorImpl::~SortedVectorImpl(SortedVectorImpl *this)

{
  ~SortedVectorImpl(this);
  return;
}



/* FUNCTION __cxa_end_cleanup @ 00012f78 */

void __cxa_end_cleanup(void)

{
  __cxa_end_cleanup();
  return;
}



/* FUNCTION ~Thread @ 00012f84 */

void __thiscall android::Thread::~Thread(Thread *this)

{
  ~Thread(this);
  return;
}



/* FUNCTION pthread_mutex_destroy @ 00012f90 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_destroy(__mutex);
  return iVar1;
}



/* FUNCTION atoi @ 00012f9c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
  int iVar1;
  
  iVar1 = atoi(__nptr);
  return iVar1;
}



/* FUNCTION getForThread @ 00012fa8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Looper::getForThread(void)

{
  getForThread();
  return;
}



/* FUNCTION clear @ 00012fb4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::VectorImpl::clear(void)

{
  clear();
  return;
}



/* FUNCTION pthread_mutex_init @ 00012fc0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
  int iVar1;
  
  iVar1 = pthread_mutex_init(__mutex,__mutexattr);
  return iVar1;
}



/* FUNCTION pollOnce @ 00012fcc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Looper::pollOnce(int param_1,int *param_2,int *param_3,void **param_4)

{
  pollOnce(param_1,param_2,param_3,param_4);
  return;
}



/* FUNCTION ~sp @ 00012fd8 */

void __thiscall
android::sp<service_utils::UeventObserverNotifier>::~sp
          (sp<service_utils::UeventObserverNotifier> *this)

{
  ~sp(this);
  return;
}



/* FUNCTION ~Uevent @ 00012fe4 */

void __thiscall service_utils::Uevent::~Uevent(Uevent *this)

{
  ~Uevent(this);
  return;
}



/* FUNCTION ~RefBase @ 00012ff0 */

void __thiscall android::RefBase::~RefBase(RefBase *this)

{
  ~RefBase(this);
  return;
}



/* FUNCTION close @ 00012ffc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION ~sp @ 00013008 */

void __thiscall android::sp<android::Looper>::~sp(sp<android::Looper> *this)

{
  ~sp(this);
  return;
}



/* FUNCTION decode @ 00013014 */

void service_utils::Uevent::decode(char *param_1,int param_2)

{
  decode(param_1,param_2);
  return;
}



/* FUNCTION notify @ 00013020 */

void __thiscall service_utils::UeventObserver::notify(UeventObserver *this,sp *param_1)

{
  notify(this,param_1);
  return;
}



/* FUNCTION strdup @ 0001302c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = strdup(__s);
  return pcVar1;
}



/* FUNCTION RefBase @ 00013038 */

void __thiscall android::RefBase::RefBase(RefBase *this)

{
  RefBase(this);
  return;
}



/* FUNCTION uevent_kernel_multicast_recv @ 00013044 */

void uevent_kernel_multicast_recv(void)

{
  uevent_kernel_multicast_recv();
  return;
}



/* FUNCTION finish_vector @ 00013050 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::VectorImpl::finish_vector(void)

{
  finish_vector();
  return;
}



/* FUNCTION ~sp @ 0001305c */

void __thiscall android::sp<service_utils::EventLooper>::~sp(sp<service_utils::EventLooper> *this)

{
  ~sp(this);
  return;
}



/* FUNCTION SortedVectorImpl @ 00013078 */

void __thiscall
android::SortedVectorImpl::SortedVectorImpl(SortedVectorImpl *this,uint param_1,uint param_2)

{
  SortedVectorImpl(this,param_1,param_2);
  return;
}



/* FUNCTION sp @ 00013084 */

void __thiscall
android::sp<service_utils::UeventObserverNotifier>::sp
          (sp<service_utils::UeventObserverNotifier> *this,sp *param_1)

{
  sp(this,param_1);
  return;
}



/* FUNCTION ~UeventObserver @ 00013090 */

void __thiscall service_utils::UeventObserver::~UeventObserver(UeventObserver *this)

{
  ~UeventObserver(this);
  return;
}



/* FUNCTION strncmp @ 000130ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION addFd @ 000130b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Looper::addFd
               (int param_1,int param_2,int param_3,_func_int_int_int_void_ptr *param_4,
               void *param_5)

{
  addFd(param_1,param_2,param_3,param_4,param_5);
  return;
}



/* FUNCTION operator.delete @ 000130c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
  operator_delete(param_1,param_2);
  return;
}



/* FUNCTION remove @ 000130d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::SortedVectorImpl::remove(void *param_1)

{
  remove(param_1);
  return;
}



/* FUNCTION operator.new @ 000130dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(param_1);
  return pvVar1;
}



/* FUNCTION Uevent @ 000130e8 */

void __thiscall service_utils::Uevent::Uevent(Uevent *this)

{
  Uevent(this);
  return;
}



/* FUNCTION EventLooper @ 000130f4 */

void __thiscall service_utils::EventLooper::EventLooper(EventLooper *this,sp *param_1,int param_2)

{
  EventLooper(this,param_1,param_2);
  return;
}



/* FUNCTION strcmp @ 00013100 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION __errno_location @ 0001310c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION __cxa_finalize @ 00013128 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION entry @ 00013134 */

/* WARNING: Removing unreachable block (ram,0x00013148) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00013158 @ 00013158 */

/* WARNING: Removing unreachable block (ram,0x00013168) */
/* WARNING: Removing unreachable block (ram,0x0001316e) */

void FUN_00013158(void)

{
  return;
}



/* FUNCTION FUN_00013184 @ 00013184 */

/* WARNING: Removing unreachable block (ram,0x0001319c) */
/* WARNING: Removing unreachable block (ram,0x000131a2) */

void FUN_00013184(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 000131b8 */

void _FINI_0(void)

{
  if (DAT_00025130 == '\0') {
    __cxa_finalize(DAT_0002512c);
    FUN_00013158();
    DAT_00025130 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 000131f8 */

/* WARNING: Removing unreachable block (ram,0x0001319c) */
/* WARNING: Removing unreachable block (ram,0x000131a2) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION do_construct @ 000131fc */

/* android::SortedVector<android::key_value_pair_t<unsigned int,
   android::sp<service_utils::UeventObserverNotifier> > >::do_construct(void*, unsigned int) const
    */

SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
* __thiscall
android::
SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
::do_construct(SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
               *this,void *param_1,uint param_2)

{
  bool bVar1;
  
  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    *(undefined4 *)((int)param_1 + 4) = 0;
    param_1 = (void *)((int)param_1 + 8);
  }
  return this;
}



/* FUNCTION ~SortedVector @ 0001320c */

/* android::SortedVector<android::key_value_pair_t<unsigned int,
   android::sp<service_utils::UeventObserverNotifier> > >::~SortedVector() */

SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
* __thiscall
android::
SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
::~SortedVector(SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
                *this)

{
  *(undefined ***)this = &PTR__SortedVector_00024d04;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl((SortedVectorImpl *)this);
  return this;
}



/* FUNCTION ~SortedVector @ 00013234 */

/* android::SortedVector<android::key_value_pair_t<unsigned int,
   android::sp<service_utils::UeventObserverNotifier> > >::~SortedVector() */

SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
* __thiscall
android::
SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
::~SortedVector(SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
                *this)

{
  ~SortedVector(this);
  operator_delete(this,0x14);
  return this;
}



/* FUNCTION do_compare @ 00013248 */

/* android::SortedVector<android::key_value_pair_t<unsigned int,
   android::sp<service_utils::UeventObserverNotifier> > >::do_compare(void const*, void const*)
   const */

int __thiscall
android::
SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
::do_compare(SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
             *this,void *param_1,void *param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (uint)(*(uint *)param_1 < *(uint *)param_2);
  if (*(uint *)param_2 < *(uint *)param_1) {
    iVar2 = 1 - uVar1;
  }
  else {
    iVar2 = -uVar1;
  }
  return iVar2;
}



/* FUNCTION ~Autolock @ 00013260 */

/* android::Mutex::Autolock::~Autolock() */

Autolock * __thiscall android::Mutex::Autolock::~Autolock(Autolock *this)

{
  pthread_mutex_unlock(*(pthread_mutex_t **)this);
  return this;
}



/* FUNCTION start @ 0001326e */

/* service_utils::UeventObserver::start() */

void __thiscall service_utils::UeventObserver::start(UeventObserver *this)

{
  (*(code *)&LAB_0001311c)(*(undefined4 *)(this + 0x1c));
  return;
}



/* FUNCTION stop @ 00013274 */

/* service_utils::UeventObserver::stop() */

void __thiscall service_utils::UeventObserver::stop(UeventObserver *this)

{
  (*(code *)&LAB_0001306c)(*(undefined4 *)(this + 0x1c));
  return;
}



/* FUNCTION ~sp @ 0001327a */

/* android::sp<service_utils::Uevent>::~sp() */

sp<service_utils::Uevent> * __thiscall
android::sp<service_utils::Uevent>::~sp(sp<service_utils::Uevent> *this)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}



/* FUNCTION ~sp @ 00013294 */

/* android::sp<service_utils::EventLooper>::~sp() */

sp<service_utils::EventLooper> * __thiscall
android::sp<service_utils::EventLooper>::~sp(sp<service_utils::EventLooper> *this)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0x10) + (int)piVar1));
  }
  return this;
}



/* FUNCTION ~sp @ 000132ae */

/* android::sp<android::Looper>::~sp() */

sp<android::Looper> * __thiscall android::sp<android::Looper>::~sp(sp<android::Looper> *this)

{
  if (*(void **)this != (void *)0x0) {
    android::RefBase::decStrong(*(void **)this);
  }
  return this;
}



/* FUNCTION operator= @ 000132c0 */

/* android::sp<service_utils::EventLooper>::TEMPNAMEPLACEHOLDERVALUE(service_utils::EventLooper*) */

sp<service_utils::EventLooper> * __thiscall
android::sp<service_utils::EventLooper>::operator=
          (sp<service_utils::EventLooper> *this,EventLooper *param_1)

{
  int *piVar1;
  
  if (param_1 != (EventLooper *)0x0) {
    android::RefBase::incStrong(param_1 + *(int *)(*(int *)param_1 + -0x10));
  }
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0x10) + (int)piVar1));
  }
  *(EventLooper **)this = param_1;
  return this;
}



/* FUNCTION UeventObserver @ 00013454 */

/* WARNING: Removing unreachable block (ram,0x00013304) */
/* WARNING: Removing unreachable block (ram,0x00013344) */
/* service_utils::UeventObserver::UeventObserver() */

UeventObserver * __thiscall service_utils::UeventObserver::UeventObserver(UeventObserver *this)

{
  Looper *this_00;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  EventLooper *this_01;
  int *in_r1;
  
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  pthread_mutex_init((pthread_mutex_t *)(this + 4),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x28),8,0);
  *(undefined ***)(this + 0x28) = &PTR__SortedVector_00024d04;
  this_00 = operator_new(0x80);
  android::Looper::Looper(this_00,false);
  android::RefBase::incStrong(this_00);
  if (*(void **)(this + 0x20) != (void *)0x0) {
    android::RefBase::decStrong(*(void **)(this + 0x20));
  }
  *(Looper **)(this + 0x20) = this_00;
  iVar1 = uevent_open_socket(0x10000,1);
  *(int *)(this + 0x24) = iVar1;
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    __android_log_print(6,"UeventObserver","uevent socket fd [%d] error[%s]",iVar1,pcVar3);
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","src/UeventObserver.cpp",0x43,
                  "service_utils::UeventObserver::UeventObserver()");
  }
  android::Looper::addFd
            (*(int *)(this + 0x20),iVar1,-2,(_func_int_int_int_void_ptr *)0x1,LooperListenser);
  this_01 = operator_new(0x80);
  EventLooper::EventLooper(this_01,(sp *)(this + 0x20),-1);
  android::sp<service_utils::EventLooper>::operator=
            ((sp<service_utils::EventLooper> *)(this + 0x1c),this_01);
  return this;
}



/* FUNCTION UeventObserver @ 0001345c */

/* WARNING: Removing unreachable block (ram,0x00013422) */
/* WARNING: Removing unreachable block (ram,0x00013314) */
/* service_utils::UeventObserver::UeventObserver() */

UeventObserver * __thiscall service_utils::UeventObserver::UeventObserver(UeventObserver *this)

{
  Looper *this_00;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  EventLooper *this_01;
  
  android::RefBase::RefBase((RefBase *)(this + 0x3c));
  *(undefined4 *)this = 0x24d4c;
  *(undefined4 *)(this + 0x3c) = 0x24d70;
  pthread_mutex_init((pthread_mutex_t *)(this + 4),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x28),8,0);
  *(undefined ***)(this + 0x28) = &PTR__SortedVector_00024d04;
  this_00 = operator_new(0x80);
  android::Looper::Looper(this_00,false);
  android::RefBase::incStrong(this_00);
  if (*(void **)(this + 0x20) != (void *)0x0) {
    android::RefBase::decStrong(*(void **)(this + 0x20));
  }
  *(Looper **)(this + 0x20) = this_00;
  iVar1 = uevent_open_socket(0x10000,1);
  *(int *)(this + 0x24) = iVar1;
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    __android_log_print(6,"UeventObserver","uevent socket fd [%d] error[%s]",iVar1,pcVar3);
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","src/UeventObserver.cpp",0x43,
                  "service_utils::UeventObserver::UeventObserver()");
  }
  android::Looper::addFd
            (*(int *)(this + 0x20),iVar1,-2,(_func_int_int_int_void_ptr *)0x1,LooperListenser);
  this_01 = operator_new(0x80);
  EventLooper::EventLooper(this_01,(sp *)(this + 0x20),-1);
  android::sp<service_utils::EventLooper>::operator=
            ((sp<service_utils::EventLooper> *)(this + 0x1c),this_01);
  return this;
}



/* FUNCTION ~UeventObserver @ 000134fc */

/* WARNING: Removing unreachable block (ram,0x000134e8) */
/* WARNING: Removing unreachable block (ram,0x000134e0) */
/* WARNING: Removing unreachable block (ram,0x000134d2) */
/* service_utils::UeventObserver::~UeventObserver() */

UeventObserver * __thiscall service_utils::UeventObserver::~UeventObserver(UeventObserver *this)

{
  int *in_r1;
  int iVar1;
  
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  android::VectorImpl::clear();
  android::sp<service_utils::EventLooper>::operator=
            ((sp<service_utils::EventLooper> *)(this + 0x1c),(EventLooper *)0x0);
  android::Looper::removeFd(*(int *)(this + 0x20));
  close(*(int *)(this + 0x24));
  if (*(void **)(this + 0x20) != (void *)0x0) {
    android::RefBase::decStrong(*(void **)(this + 0x20));
  }
  *(undefined4 *)(this + 0x20) = 0;
  android::
  SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
  ::~SortedVector((SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
                   *)(this + 0x28));
  android::sp<android::Looper>::~sp((sp<android::Looper> *)(this + 0x20));
  android::sp<service_utils::EventLooper>::~sp((sp<service_utils::EventLooper> *)(this + 0x1c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  return this;
}



/* FUNCTION ~UeventObserver @ 00013504 */

/* WARNING: Removing unreachable block (ram,0x00013472) */
/* WARNING: Removing unreachable block (ram,0x00013478) */
/* service_utils::UeventObserver::~UeventObserver() */

UeventObserver * __thiscall service_utils::UeventObserver::~UeventObserver(UeventObserver *this)

{
  *(undefined4 *)this = 0x24d4c;
  *(undefined4 *)(this + 0x3c) = 0x24d70;
  android::VectorImpl::clear();
  android::sp<service_utils::EventLooper>::operator=
            ((sp<service_utils::EventLooper> *)(this + 0x1c),(EventLooper *)0x0);
  android::Looper::removeFd(*(int *)(this + 0x20));
  close(*(int *)(this + 0x24));
  if (*(void **)(this + 0x20) != (void *)0x0) {
    android::RefBase::decStrong(*(void **)(this + 0x20));
  }
  *(undefined4 *)(this + 0x20) = 0;
  android::
  SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
  ::~SortedVector((SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
                   *)(this + 0x28));
  android::sp<android::Looper>::~sp((sp<android::Looper> *)(this + 0x20));
  android::sp<service_utils::EventLooper>::~sp((sp<service_utils::EventLooper> *)(this + 0x1c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  android::RefBase::~RefBase((RefBase *)(this + 0x3c));
  return this;
}



/* FUNCTION ~UeventObserver @ 0001350c */

/* virtual thunk to service_utils::UeventObserver::~UeventObserver() */

void __thiscall service_utils::UeventObserver::~UeventObserver(UeventObserver *this)

{
  ~UeventObserver(this + *(int *)(*(int *)this + -0xc));
  return;
}



/* FUNCTION ~UeventObserver @ 0001351e */

/* service_utils::UeventObserver::~UeventObserver() */

UeventObserver * __thiscall service_utils::UeventObserver::~UeventObserver(UeventObserver *this)

{
  ~UeventObserver(this);
  operator_delete(this,0x44);
  return this;
}



/* FUNCTION ~UeventObserver @ 00013532 */

/* virtual thunk to service_utils::UeventObserver::~UeventObserver() */

void __thiscall service_utils::UeventObserver::~UeventObserver(UeventObserver *this)

{
  ~UeventObserver(this + *(int *)(*(int *)this + -0xc));
  return;
}



/* FUNCTION sp @ 00013544 */

/* android::sp<service_utils::UeventObserverNotifier>::sp(android::sp<service_utils::UeventObserverNotifier>
   const&) */

sp<service_utils::UeventObserverNotifier> * __thiscall
android::sp<service_utils::UeventObserverNotifier>::sp
          (sp<service_utils::UeventObserverNotifier> *this,sp *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}



/* FUNCTION do_splat @ 00013560 */

/* android::SortedVector<android::key_value_pair_t<unsigned int,
   android::sp<service_utils::UeventObserverNotifier> > >::do_splat(void*, void const*, unsigned
   int) const */

void __thiscall
android::
SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
::do_splat(SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
           *this,void *param_1,void *param_2,uint param_3)

{
  while( true ) {
    if (param_3 == 0) break;
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    sp<service_utils::UeventObserverNotifier>::sp
              ((sp<service_utils::UeventObserverNotifier> *)((int)param_1 + 4),
               (sp *)((int)param_2 + 4));
    param_1 = (undefined4 *)((int)param_1 + 8);
    param_3 = param_3 - 1;
  }
  return;
}



/* FUNCTION do_copy @ 00013588 */

/* android::SortedVector<android::key_value_pair_t<unsigned int,
   android::sp<service_utils::UeventObserverNotifier> > >::do_copy(void*, void const*, unsigned int)
   const */

void __thiscall
android::
SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
::do_copy(SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
          *this,void *param_1,void *param_2,uint param_3)

{
  sp *psVar1;
  
  psVar1 = (sp *)((int)param_2 + 4);
  while( true ) {
    if (param_3 == 0) break;
    *(undefined4 *)param_1 = *(undefined4 *)(psVar1 + -4);
    sp<service_utils::UeventObserverNotifier>::sp
              ((sp<service_utils::UeventObserverNotifier> *)((int)param_1 + 4),psVar1);
    param_1 = (undefined4 *)((int)param_1 + 8);
    psVar1 = psVar1 + 8;
    param_3 = param_3 - 1;
  }
  return;
}



/* FUNCTION ~sp @ 000135b2 */

/* android::sp<service_utils::UeventObserverNotifier>::~sp() */

sp<service_utils::UeventObserverNotifier> * __thiscall
android::sp<service_utils::UeventObserverNotifier>::~sp
          (sp<service_utils::UeventObserverNotifier> *this)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}



/* FUNCTION add @ 000135cc */

/* service_utils::UeventObserver::add(android::sp<service_utils::UeventObserverNotifier> const&) */

void __thiscall service_utils::UeventObserver::add(UeventObserver *this,sp *param_1)

{
  pthread_mutex_t *local_24;
  undefined4 local_20;
  sp<service_utils::UeventObserverNotifier> asStack_1c [8];
  
  local_24 = (pthread_mutex_t *)(this + 4);
  pthread_mutex_lock(local_24);
  local_20 = *(undefined4 *)param_1;
  android::sp<service_utils::UeventObserverNotifier>::sp(asStack_1c,param_1);
  android::SortedVectorImpl::add(this + 0x28);
  android::sp<service_utils::UeventObserverNotifier>::~sp(asStack_1c);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_24);
  return;
}



/* FUNCTION remove @ 00013618 */

/* service_utils::UeventObserver::remove(android::sp<service_utils::UeventObserverNotifier> const&)
    */

void service_utils::UeventObserver::remove(sp *param_1)

{
  undefined4 *in_r1;
  pthread_mutex_t *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_1c = (pthread_mutex_t *)(param_1 + 4);
  pthread_mutex_lock(local_1c);
  local_18 = *in_r1;
  local_14 = 0;
  android::SortedVectorImpl::remove(param_1 + 0x28);
  android::sp<service_utils::UeventObserverNotifier>::~sp
            ((sp<service_utils::UeventObserverNotifier> *)&local_14);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_1c);
  return;
}



/* FUNCTION notify @ 0001365c */

/* service_utils::UeventObserver::notify(android::sp<service_utils::Uevent> const&) */

void __thiscall service_utils::UeventObserver::notify(UeventObserver *this,sp *param_1)

{
  int iVar1;
  int iVar2;
  pthread_mutex_t *local_20;
  sp *local_1c;
  
  local_20 = (pthread_mutex_t *)(this + 4);
  local_1c = param_1;
  pthread_mutex_lock(local_20);
  iVar2 = *(int *)(this + 0x30);
  __android_log_print(3,"UeventObserver","mNotifiers.size[%zu] ",iVar2);
  for (iVar1 = 0; iVar1 != iVar2; iVar1 = iVar1 + 1) {
    android::sp<service_utils::UeventObserverNotifier>::sp
              ((sp<service_utils::UeventObserverNotifier> *)&local_1c,
               (sp *)(*(int *)(this + 0x2c) + iVar1 * 8 + 4));
    (*(code *)**(undefined4 **)local_1c)(local_1c,param_1);
    android::sp<service_utils::UeventObserverNotifier>::~sp
              ((sp<service_utils::UeventObserverNotifier> *)&local_1c);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_20);
  return;
}



/* FUNCTION LooperListenser @ 000136d0 */

/* service_utils::LooperListenser(int, int, void*) */

undefined4 service_utils::LooperListenser(int param_1,int param_2,void *param_3)

{
  int iVar1;
  Uevent *this;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  Uevent *pUStack_10024;
  undefined1 auStack_10020 [65540];
  
  if (param_3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("observer","src/UeventObserver.cpp",0x22,
                  "int service_utils::LooperListenser(int, int, void*)");
  }
  __android_log_print(3,"UeventObserver","event [0x%08x]",param_2);
  if (param_2 << 0x1f < 0) {
    iVar1 = uevent_kernel_multicast_recv(param_1,auStack_10020,0x10000);
    if (iVar1 < 0) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      __android_log_print(6,"UeventObserver","event[%d] receive fail[%s], drop it",param_2,pcVar4);
    }
    else {
      this = operator_new(0x120);
      Uevent::Uevent(this);
      pUStack_10024 = this;
      android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
      iVar2 = Uevent::decode((char *)pUStack_10024,(int)auStack_10020);
      if (iVar2 == 0) {
        __android_log_print(6,"UeventObserver",
                            "receive invalidate uevent[0x%08x] , event data size[%zd], drop it",
                            param_2,iVar1);
      }
      else {
        UeventObserver::notify(param_3,(sp *)&pUStack_10024);
      }
      android::sp<service_utils::Uevent>::~sp((sp<service_utils::Uevent> *)&pUStack_10024);
    }
  }
  return 1;
}



/* FUNCTION do_destroy @ 000137d0 */

/* android::SortedVector<android::key_value_pair_t<unsigned int,
   android::sp<service_utils::UeventObserverNotifier> > >::do_destroy(void*, unsigned int) const */

SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
* __thiscall
android::
SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
::do_destroy(SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
             *this,void *param_1,uint param_2)

{
  sp<service_utils::UeventObserverNotifier> *this_00;
  bool bVar1;
  
  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    this_00 = (sp<service_utils::UeventObserverNotifier> *)((int)param_1 + 4);
    param_1 = (void *)((int)param_1 + 8);
    this = (SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
            *)sp<service_utils::UeventObserverNotifier>::~sp(this_00);
  }
  return this;
}



/* FUNCTION do_move_backward @ 000137e6 */

/* android::SortedVector<android::key_value_pair_t<unsigned int,
   android::sp<service_utils::UeventObserverNotifier> > >::do_move_backward(void*, void const*,
   unsigned int) const */

void __thiscall
android::
SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
::do_move_backward(SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
                   *this,void *param_1,void *param_2,uint param_3)

{
  while( true ) {
    if (param_3 == 0) break;
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    sp<service_utils::UeventObserverNotifier>::sp
              ((sp<service_utils::UeventObserverNotifier> *)((int)param_1 + 4),
               (sp *)((int)param_2 + 4));
    sp<service_utils::UeventObserverNotifier>::~sp
              ((sp<service_utils::UeventObserverNotifier> *)((int)param_2 + 4));
    param_1 = (undefined4 *)((int)param_1 + 8);
    param_2 = (undefined4 *)((int)param_2 + 8);
    param_3 = param_3 - 1;
  }
  return;
}



/* FUNCTION do_move_forward @ 0001381a */

/* android::SortedVector<android::key_value_pair_t<unsigned int,
   android::sp<service_utils::UeventObserverNotifier> > >::do_move_forward(void*, void const*,
   unsigned int) const */

SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
* __thiscall
android::
SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
::do_move_forward(SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
                  *this,void *param_1,void *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  
  puVar1 = (undefined4 *)((int)param_1 + param_3 * 8);
  puVar2 = (undefined4 *)((int)param_2 + param_3 * 8);
  while (bVar3 = param_3 != 0, param_3 = param_3 - 1, bVar3) {
    puVar1[-2] = puVar2[-2];
    sp<service_utils::UeventObserverNotifier>::sp
              ((sp<service_utils::UeventObserverNotifier> *)(puVar1 + -1),(sp *)(puVar2 + -1));
    this = (SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
            *)sp<service_utils::UeventObserverNotifier>::~sp
                        ((sp<service_utils::UeventObserverNotifier> *)(puVar2 + -1));
    puVar1 = puVar1 + -2;
    puVar2 = puVar2 + -2;
  }
  return this;
}



/* FUNCTION threadLoop @ 0001384a */

/* service_utils::EventLooper::threadLoop() */

undefined4 __thiscall service_utils::EventLooper::threadLoop(EventLooper *this)

{
  android::Looper::pollOnce(*(int *)(this + 4),*(int **)(this + 8),(int *)0x0,(void **)0x0);
  return 1;
}



/* FUNCTION threadLoop @ 00013862 */

/* virtual thunk to service_utils::EventLooper::threadLoop() */

void __thiscall service_utils::EventLooper::threadLoop(EventLooper *this)

{
  threadLoop(this + *(int *)(*(int *)this + -0x20));
  return;
}



/* FUNCTION EventLooper @ 00013874 */

/* service_utils::EventLooper::EventLooper(android::sp<android::Looper> const&, int) */

EventLooper * __thiscall
service_utils::EventLooper::EventLooper(EventLooper *this,sp *param_1,int param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  int iVar3;
  
  iVar3 = *(int *)param_1;
  *(int *)this = iVar3;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + *(int *)(iVar3 + -0xc)) = *(undefined4 *)(param_1 + 4);
  pvVar1 = *(void **)param_2;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0x10)) = uVar2;
  *(void **)(this + 4) = pvVar1;
  if (pvVar1 != (void *)0x0) {
    android::RefBase::incStrong(pvVar1);
  }
  *(undefined4 *)(this + 8) = in_r3;
  return this;
}



/* FUNCTION EventLooper @ 000138a4 */

/* service_utils::EventLooper::EventLooper(android::sp<android::Looper> const&, int) */

EventLooper * __thiscall
service_utils::EventLooper::EventLooper(EventLooper *this,sp *param_1,int param_2)

{
  void *pvVar1;
  
  android::RefBase::RefBase((RefBase *)(this + 0x74));
  android::Thread::Thread((Thread *)(this + 0x10),true);
  pvVar1 = *(void **)param_1;
  *(void **)(this + 4) = pvVar1;
  *(undefined4 *)this = 0x24e1c;
  *(undefined4 *)(this + 0x10) = 0x24e4c;
  *(undefined4 *)(this + 0x74) = 0x24e80;
  if (pvVar1 != (void *)0x0) {
    android::RefBase::incStrong(pvVar1);
  }
  *(int *)(this + 8) = param_2;
  return this;
}



/* FUNCTION start @ 00013924 */

/* service_utils::EventLooper::start() */

void __thiscall service_utils::EventLooper::start(EventLooper *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001393e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 8))
            (this + *(int *)(*(int *)this + -0xc),"EventLooper",0);
  return;
}



/* FUNCTION stop @ 00013944 */

/* service_utils::EventLooper::stop() */

void __thiscall service_utils::EventLooper::stop(EventLooper *this)

{
  (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0xc))
            (this + *(int *)(*(int *)this + -0xc));
  android::Looper::wake();
  android::Thread::join();
  return;
}



/* FUNCTION ~EventLooper @ 000139f0 */

/* WARNING: Removing unreachable block (ram,0x000139d8) */
/* WARNING: Removing unreachable block (ram,0x000139c6) */
/* WARNING: Removing unreachable block (ram,0x000139ce) */
/* WARNING: Removing unreachable block (ram,0x000139ac) */
/* service_utils::EventLooper::~EventLooper() */

EventLooper * __thiscall service_utils::EventLooper::~EventLooper(EventLooper *this)

{
  void *pvVar1;
  int *in_r1;
  int iVar2;
  
  iVar2 = *in_r1;
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = in_r1[1];
  pvVar1 = *(void **)(this + 4);
  *(int *)(this + *(int *)(*(int *)this + -0x10)) = in_r1[2];
  if (pvVar1 != (void *)0x0) {
    android::RefBase::decStrong(pvVar1);
  }
  *(undefined4 *)(this + 4) = 0;
  android::sp<android::Looper>::~sp((sp<android::Looper> *)(this + 4));
  return this;
}



/* FUNCTION ~EventLooper @ 000139f8 */

/* WARNING: Removing unreachable block (ram,0x00013978) */
/* WARNING: Removing unreachable block (ram,0x0001397e) */
/* WARNING: Removing unreachable block (ram,0x00013988) */
/* service_utils::EventLooper::~EventLooper() */

EventLooper * __thiscall service_utils::EventLooper::~EventLooper(EventLooper *this)

{
  *(undefined4 *)this = 0x24e1c;
  *(undefined4 *)(this + 0x10) = 0x24e4c;
  *(undefined4 *)(this + 0x74) = 0x24e80;
  if (*(void **)(this + 4) != (void *)0x0) {
    android::RefBase::decStrong(*(void **)(this + 4));
  }
  *(undefined4 *)(this + 4) = 0;
  android::sp<android::Looper>::~sp((sp<android::Looper> *)(this + 4));
  android::Thread::~Thread((Thread *)(this + 0x10));
  android::RefBase::~RefBase((RefBase *)(this + 0x74));
  return this;
}



/* FUNCTION ~EventLooper @ 00013a00 */

/* virtual thunk to service_utils::EventLooper::~EventLooper() */

void __thiscall service_utils::EventLooper::~EventLooper(EventLooper *this)

{
  ~EventLooper(this + *(int *)(*(int *)this + -0xc));
  return;
}



/* FUNCTION ~EventLooper @ 00013a12 */

/* virtual thunk to service_utils::EventLooper::~EventLooper() */

void __thiscall service_utils::EventLooper::~EventLooper(EventLooper *this)

{
  ~EventLooper(this + *(int *)(*(int *)this + -0x10));
  return;
}



/* FUNCTION ~EventLooper @ 00013a24 */

/* service_utils::EventLooper::~EventLooper() */

EventLooper * __thiscall service_utils::EventLooper::~EventLooper(EventLooper *this)

{
  ~EventLooper(this);
  operator_delete(this,0x80);
  return this;
}



/* FUNCTION ~EventLooper @ 00013a38 */

/* virtual thunk to service_utils::EventLooper::~EventLooper() */

void __thiscall service_utils::EventLooper::~EventLooper(EventLooper *this)

{
  ~EventLooper(this + *(int *)(*(int *)this + -0xc));
  return;
}



/* FUNCTION ~EventLooper @ 00013a4a */

/* virtual thunk to service_utils::EventLooper::~EventLooper() */

void __thiscall service_utils::EventLooper::~EventLooper(EventLooper *this)

{
  ~EventLooper(this + *(int *)(*(int *)this + -0x10));
  return;
}



/* FUNCTION readyToRun @ 00013a5c */

/* service_utils::EventLooper::readyToRun() */

undefined4 service_utils::EventLooper::readyToRun(void)

{
  int in_r0;
  int in_r1;
  int local_14 [2];
  
  local_14[0] = in_r1;
  android::Looper::getForThread();
  if (local_14[0] != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","src/EventLooper.cpp",0x28,
                  "virtual status_t service_utils::EventLooper::readyToRun()");
  }
  android::Looper::setForThread((sp *)(in_r0 + 4));
  android::sp<android::Looper>::~sp((sp<android::Looper> *)local_14);
  return 0;
}



/* FUNCTION readyToRun @ 00013aa8 */

/* virtual thunk to service_utils::EventLooper::readyToRun() */

void __thiscall service_utils::EventLooper::readyToRun(EventLooper *this)

{
  readyToRun();
  return;
}



/* FUNCTION FUN_00013aba @ 00013aba */

int FUN_00013aba(void *param_1,int param_2,void *param_3,size_t param_4)

{
  int iVar1;
  
  if ((param_2 - (int)param_1 < (int)param_4) ||
     (iVar1 = memcmp(param_1,param_3,param_4), iVar1 != 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)param_1 + param_4;
  }
  return iVar1;
}



/* FUNCTION Uevent @ 00013ada */

/* service_utils::Uevent::Uevent() */

Uevent * __thiscall service_utils::Uevent::Uevent(Uevent *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;
  
  iVar2 = *in_r1;
  iVar1 = in_r1[1];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  *(undefined4 *)(this + 0xc) = 0;
  memset(this + 0x14,0,0x80);
  memset(this + 0x94,0,0x80);
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 4) = 0;
  return this;
}



/* FUNCTION Uevent @ 00013b14 */

/* service_utils::Uevent::Uevent() */

Uevent * __thiscall service_utils::Uevent::Uevent(Uevent *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x118));
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)this = 0x24ebc;
  *(undefined4 *)(this + 0x118) = 0x24ee0;
  memset(this + 0x14,0,0x80);
  memset(this + 0x94,0,0x80);
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 4) = 0;
  return this;
}



/* FUNCTION ~Uevent @ 00013be8 */

/* WARNING: Removing unreachable block (ram,0x00013b74) */
/* WARNING: Removing unreachable block (ram,0x00013b7a) */
/* service_utils::Uevent::~Uevent() */

Uevent * __thiscall service_utils::Uevent::~Uevent(Uevent *this)

{
  Uevent *pUVar1;
  Uevent *pUVar2;
  
  *(undefined4 *)this = 0x24ebc;
  *(undefined4 *)(this + 0x118) = 0x24ee0;
  if (*(void **)(this + 8) != (void *)0x0) {
    free(*(void **)(this + 8));
  }
  if (*(void **)(this + 0x10) != (void *)0x0) {
    free(*(void **)(this + 0x10));
  }
  pUVar1 = this + 0x14;
  do {
    pUVar2 = pUVar1 + 4;
    if (*(void **)pUVar1 == (void *)0x0) break;
    free(*(void **)pUVar1);
    pUVar1 = pUVar2;
  } while (this + 0x94 != pUVar2);
  pUVar1 = this + 0x94;
  do {
    pUVar2 = pUVar1 + 4;
    if (*(void **)pUVar1 == (void *)0x0) break;
    free(*(void **)pUVar1);
    pUVar1 = pUVar2;
  } while (this + 0x114 != pUVar2);
  android::RefBase::~RefBase((RefBase *)(this + 0x118));
  return this;
}



/* FUNCTION ~Uevent @ 00013bf0 */

/* virtual thunk to service_utils::Uevent::~Uevent() */

void __thiscall service_utils::Uevent::~Uevent(Uevent *this)

{
  ~Uevent(this + *(int *)(*(int *)this + -0xc));
  return;
}



/* FUNCTION ~Uevent @ 00013c02 */

/* service_utils::Uevent::~Uevent() */

Uevent * __thiscall service_utils::Uevent::~Uevent(Uevent *this)

{
  ~Uevent(this);
  operator_delete(this,0x120);
  return this;
}



/* FUNCTION ~Uevent @ 00013c18 */

/* virtual thunk to service_utils::Uevent::~Uevent() */

void __thiscall service_utils::Uevent::~Uevent(Uevent *this)

{
  ~Uevent(this + *(int *)(*(int *)this + -0xc));
  return;
}



/* FUNCTION ~Uevent @ 00013c2a */

/* WARNING: Removing unreachable block (ram,0x00013bd2) */
/* WARNING: Removing unreachable block (ram,0x00013bca) */
/* WARNING: Removing unreachable block (ram,0x00013bbe) */
/* service_utils::Uevent::~Uevent() */

Uevent * __thiscall service_utils::Uevent::~Uevent(Uevent *this)

{
  void *__ptr;
  int *in_r1;
  int iVar1;
  Uevent *pUVar2;
  Uevent *pUVar3;
  
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  __ptr = *(void **)(this + 8);
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  if (*(void **)(this + 0x10) != (void *)0x0) {
    free(*(void **)(this + 0x10));
  }
  pUVar2 = this + 0x14;
  do {
    pUVar3 = pUVar2 + 4;
    if (*(void **)pUVar2 == (void *)0x0) break;
    free(*(void **)pUVar2);
    pUVar2 = pUVar3;
  } while (this + 0x94 != pUVar3);
  pUVar2 = this + 0x94;
  do {
    pUVar3 = pUVar2 + 4;
    if (*(void **)pUVar2 == (void *)0x0) {
      return this;
    }
    free(*(void **)pUVar2);
    pUVar2 = pUVar3;
  } while (this + 0x114 != pUVar3);
  return this;
}



/* FUNCTION paramName @ 00013c34 */

/* service_utils::Uevent::paramName(int) */

undefined4 __thiscall service_utils::Uevent::paramName(Uevent *this,int param_1)

{
  if (*(int *)(this + 0x114) <= param_1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("index < mParamSize","src/Uevent.cpp",0x3b,
                  "const char* service_utils::Uevent::paramName(int)");
  }
  return *(undefined4 *)(this + param_1 * 4 + 0x14);
}



/* FUNCTION paramValue @ 00013c64 */

/* service_utils::Uevent::paramValue(int) */

undefined4 __thiscall service_utils::Uevent::paramValue(Uevent *this,int param_1)

{
  if (*(int *)(this + 0x114) <= param_1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("index < mParamSize","src/Uevent.cpp",0x3f,
                  "const char* service_utils::Uevent::paramValue(int)");
  }
  return *(undefined4 *)(this + param_1 * 4 + 0x94);
}



/* FUNCTION findParam @ 00013c98 */

/* service_utils::Uevent::findParam(char const*) */

undefined4 __thiscall service_utils::Uevent::findParam(Uevent *this,char *param_1)

{
  size_t __n;
  int iVar1;
  int iVar2;
  Uevent *pUVar3;
  
  __n = strlen(param_1);
  iVar2 = 0;
  pUVar3 = this + 0x14;
  while( true ) {
    if (*(char **)pUVar3 == (char *)0x0) {
      return 0;
    }
    iVar1 = strncmp(*(char **)pUVar3,param_1,__n);
    if (iVar1 == 0) break;
    iVar2 = iVar2 + 1;
    pUVar3 = pUVar3 + 4;
    if (iVar2 == 0x20) {
      return 0;
    }
  }
  return *(undefined4 *)(this + iVar2 * 4 + 0x94);
}



/* FUNCTION dump @ 00013cd4 */

/* service_utils::Uevent::dump() */

void service_utils::Uevent::dump(void)

{
  int in_r0;
  int *piVar2;
  int *piVar1;
  
  __android_log_print(4,"Uevent","[%10s] [%10s]\n","SUBSYSTEM",*(undefined4 *)(in_r0 + 0x10));
  __android_log_print(4,"Uevent","[%10s] [%10d]\n","ACTION",*(undefined4 *)(in_r0 + 0xc));
  __android_log_print(4,"Uevent","[%10s] [%10d]\n","SEQNUM",*(undefined4 *)(in_r0 + 4));
  __android_log_print(4,"Uevent","[%10s] [%10s]\n","DEVPATH",*(undefined4 *)(in_r0 + 8));
  piVar1 = (int *)(in_r0 + 0x14);
  do {
    piVar2 = piVar1 + 1;
    if (*piVar1 == 0) {
      return;
    }
    __android_log_print(4,"Uevent","[%10s] [%10s]\n",*piVar1,piVar1[0x20]);
    piVar1 = piVar2;
  } while (piVar2 != (int *)(in_r0 + 0x94));
  return;
}



/* FUNCTION decode @ 00013d7c */

/* service_utils::Uevent::decode(char*, int) */

undefined4 service_utils::Uevent::decode(char *param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  char *pcVar4;
  size_t sVar5;
  int iVar6;
  int in_r2;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  
  if (in_r2 == 0) {
LAB_00013d86:
    uVar3 = 0;
  }
  else {
    pcVar7 = (char *)(param_2 + in_r2);
    bVar2 = true;
    pcVar7[-1] = '\0';
    iVar6 = 0;
    while ((uint)param_2 < pcVar7) {
      pcVar9 = (char *)param_2;
      iVar8 = iVar6;
      if (bVar2) {
        pcVar4 = (char *)param_2;
        while( true ) {
          cVar1 = *pcVar4;
          if (cVar1 == '@') break;
          pcVar4 = pcVar4 + 1;
          if (cVar1 == '\0') goto LAB_00013d86;
        }
        pcVar4 = strdup(pcVar4 + 1);
        *(char **)(param_1 + 8) = pcVar4;
      }
      else {
        pcVar4 = (char *)FUN_00013aba(param_2,pcVar7,"ACTION=",7);
        if (pcVar4 == (char *)0x0) {
          pcVar4 = (char *)FUN_00013aba(param_2,pcVar7,"SEQNUM=",7);
          if (pcVar4 == (char *)0x0) {
            pcVar4 = (char *)FUN_00013aba(param_2,pcVar7,"SUBSYSTEM=",10);
            if (pcVar4 == (char *)0x0) {
              if (iVar6 < 0x20) {
                do {
                  pcVar4 = pcVar9;
                  pcVar9 = pcVar4 + 1;
                } while (*pcVar4 != '=');
                *pcVar4 = '\0';
                pcVar4 = strdup((char *)param_2);
                iVar8 = iVar6 + 1;
                *(char **)(param_1 + iVar6 * 4 + 0x14) = pcVar4;
                pcVar4 = strdup(pcVar9);
                *(char **)(param_1 + iVar6 * 4 + 0x94) = pcVar4;
              }
            }
            else {
              pcVar4 = strdup(pcVar4);
              *(char **)(param_1 + 0x10) = pcVar4;
            }
          }
          else {
            iVar6 = atoi(pcVar4);
            *(int *)(param_1 + 4) = iVar6;
          }
        }
        else {
          iVar6 = strcmp(pcVar4,"add");
          if (iVar6 == 0) {
            uVar3 = 1;
          }
          else {
            iVar6 = strcmp(pcVar4,"remove");
            if (iVar6 == 0) {
              uVar3 = 2;
            }
            else {
              iVar6 = strcmp(pcVar4,"change");
              if (iVar6 == 0) {
                uVar3 = 3;
              }
              else {
                iVar6 = strcmp(pcVar4,"move");
                if (iVar6 == 0) {
                  uVar3 = 4;
                }
                else {
                  iVar6 = strcmp(pcVar4,"online");
                  if (iVar6 == 0) {
                    uVar3 = 5;
                  }
                  else {
                    iVar6 = strcmp(pcVar4,"offline");
                    if (iVar6 != 0) goto LAB_00013dc8;
                    uVar3 = 6;
                  }
                }
              }
            }
          }
          *(undefined4 *)(param_1 + 0xc) = uVar3;
        }
      }
LAB_00013dc8:
      sVar5 = strlen(pcVar9);
      bVar2 = false;
      iVar6 = iVar8;
      param_2 = (int)(pcVar9 + sVar5 + 1);
    }
    uVar3 = 1;
    *(int *)(param_1 + 0x114) = iVar6;
  }
  return uVar3;
}



/* FUNCTION Uevent @ 00013ed4 */

/* service_utils::Uevent::Uevent(char*, int) */

Uevent * __thiscall service_utils::Uevent::Uevent(Uevent *this,char *param_1,int param_2)

{
  int iVar1;
  
  android::RefBase::RefBase((RefBase *)(this + 0x118));
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)this = 0x24ebc;
  *(undefined4 *)(this + 0x118) = 0x24ee0;
  memset(this + 0x14,0,0x80);
  memset(this + 0x94,0,0x80);
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 4) = 0;
  iVar1 = decode((char *)this,(int)param_1);
  if (iVar1 == 0) {
    __android_log_print(6,"Uevent","uevent decode fail");
  }
  return this;
}



/* FUNCTION Uevent @ 00013f60 */

/* service_utils::Uevent::Uevent(char*, int) */

Uevent * __thiscall service_utils::Uevent::Uevent(Uevent *this,char *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 0xc) = 0;
  memset(this + 0x14,0,0x80);
  memset(this + 0x94,0,0x80);
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 4) = 0;
  iVar2 = decode((char *)this,param_2);
  if (iVar2 == 0) {
    __android_log_print(6,"Uevent","uevent decode fail");
  }
  return this;
}



/* FUNCTION _DT_FINI @ 00013fc0 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION incStrong @ 00026004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::incStrong(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strerror @ 00026008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcmp @ 0002600c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION removeFd @ 00026010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Looper::removeFd(int param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION onFirstRef @ 00026014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android::RefBase::onFirstRef() */

void android::RefBase::onFirstRef(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 00026018 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION Thread @ 0002601c */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::Thread::Thread(Thread *this,bool param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00026020 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setForThread @ 00026024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Looper::setForThread(sp *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION requestExit @ 00026028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android::Thread::requestExit() */

void android::Thread::requestExit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION add @ 0002602c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::SortedVectorImpl::add(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 00026030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __assert_fail @ 00026034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00026038 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_pure_virtual @ 0002603c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_pure_virtual(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION Looper @ 00026040 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::Looper::Looper(Looper *this,bool param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 00026044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION onLastStrongRef @ 00026048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android::RefBase::onLastStrongRef(void const*) */

void android::RefBase::onLastStrongRef(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION uevent_open_socket @ 0002604c */

/* WARNING: Control flow encountered bad instruction data */

void uevent_open_socket(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00026050 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __android_log_print @ 00026054 */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gxx_personality_v0 @ 00026058 */

/* WARNING: Control flow encountered bad instruction data */

void __gxx_personality_v0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_unlock @ 0002605c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION run @ 00026060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android::Thread::run(char const*, int, unsigned int) */

void android::Thread::run(char *param_1,int param_2,uint param_3)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_lock @ 00026064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 00026068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION decStrong @ 0002606c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::decStrong(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION wake @ 00026070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Looper::wake(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~SortedVectorImpl @ 00026074 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::SortedVectorImpl::~SortedVectorImpl(SortedVectorImpl *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_end_cleanup @ 00026078 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_end_cleanup(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~Thread @ 0002607c */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::Thread::~Thread(Thread *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_destroy @ 00026080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atoi @ 00026084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getForThread @ 00026088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Looper::getForThread(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION clear @ 0002608c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::VectorImpl::clear(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_init @ 00026090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pollOnce @ 00026094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Looper::pollOnce(int param_1,int *param_2,int *param_3,void **param_4)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~RefBase @ 00026098 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::RefBase::~RefBase(RefBase *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 0002609c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strdup @ 000260a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION RefBase @ 000260a8 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::RefBase::RefBase(RefBase *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION uevent_kernel_multicast_recv @ 000260ac */

/* WARNING: Control flow encountered bad instruction data */

void uevent_kernel_multicast_recv(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION finish_vector @ 000260b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::VectorImpl::finish_vector(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION SortedVectorImpl @ 000260b8 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall
android::SortedVectorImpl::SortedVectorImpl(SortedVectorImpl *this,uint param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION onLastWeakRef @ 000260bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android::RefBase::onLastWeakRef(void const*) */

void android::RefBase::onLastWeakRef(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION join @ 000260c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Thread::join(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncmp @ 000260c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION onIncStrongAttempted @ 000260c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android::RefBase::onIncStrongAttempted(unsigned int, void const*) */

void android::RefBase::onIncStrongAttempted(uint param_1,void *param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION addFd @ 000260cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Looper::addFd
               (int param_1,int param_2,int param_3,_func_int_int_int_void_ptr *param_4,
               void *param_5)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete @ 000260d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION remove @ 000260d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::SortedVectorImpl::remove(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.new @ 000260d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 000260dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION readyToRun @ 000260e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android::Thread::readyToRun() */

void android::Thread::readyToRun(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 000260e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 000260e8 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


