/* Ghidra decompilation; not original vendor source. */
/* Program: libservice_framework_2_0.so.1.0.4 | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00015d50 */

void _DT_INIT(void)

{
  FUN_00016254();
  return;
}



/* FUNCTION ~IPCIntArray @ 00015d70 */

void __thiscall service_framework::IPCIntArray::~IPCIntArray(IPCIntArray *this)

{
  ~IPCIntArray(this);
  return;
}



/* FUNCTION sem_init @ 00015d7c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_init(sem_t *__sem,int __pshared,uint __value)

{
  int iVar1;
  
  iVar1 = sem_init(__sem,__pshared,__value);
  return iVar1;
}



/* FUNCTION incStrong @ 00015d88 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::incStrong(void *param_1)

{
  incStrong(param_1);
  return;
}



/* FUNCTION _Rb_tree @ 00015d94 */

void std::
     _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
     ::_Rb_tree(_Rb_tree *param_1)

{
  _Rb_tree(param_1);
  return;
}



/* FUNCTION string @ 00015db0 */

void __thiscall std::__cxx11::string::string(string *this,string *param_1)

{
  string(this,param_1);
  return;
}



/* FUNCTION ~String8 @ 00015dbc */

void __thiscall android::String8::~String8(String8 *this)

{
  ~String8(this);
  return;
}



/* FUNCTION self @ 00015dc8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::IPCThreadState::self(void)

{
  self();
  return;
}



/* FUNCTION _Rb_tree_rebalance_for_erase @ 00015de4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Rb_tree_rebalance_for_erase(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2)

{
  _Rb_tree_rebalance_for_erase(param_1,param_2);
  return;
}



/* FUNCTION joinThreadPool @ 00015df0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::IPCThreadState::joinThreadPool(bool param_1)

{
  joinThreadPool(param_1);
  return;
}



/* FUNCTION writeInt32 @ 00015e10 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::writeInt32(int param_1)

{
  writeInt32(param_1);
  return;
}



/* FUNCTION clock_gettime @ 00015e1c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
  int iVar1;
  
  iVar1 = clock_gettime(__clock_id,__tp);
  return iVar1;
}



/* FUNCTION ~IPCString @ 00015e28 */

void __thiscall service_framework::IPCString::~IPCString(IPCString *this)

{
  ~IPCString(this);
  return;
}



/* FUNCTION ~Parcel @ 00015e34 */

void __thiscall android::Parcel::~Parcel(Parcel *this)

{
  ~Parcel(this);
  return;
}



/* FUNCTION setProcessName @ 00015e40 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ProcessState::setProcessName(char *param_1)

{
  setProcessName(param_1);
  return;
}



/* FUNCTION _M_unhook @ 00015e58 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__detail::_List_node_base::_M_unhook(void)

{
  _M_unhook();
  return;
}



/* FUNCTION string @ 00015e64 */

void __thiscall std::__cxx11::string::string(string *this,string *param_1)

{
  string(this,param_1);
  return;
}



/* FUNCTION readCString @ 00015e84 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::readCString(void)

{
  readCString();
  return;
}



/* FUNCTION ~IPCUIntArray @ 00015e90 */

void __thiscall service_framework::IPCUIntArray::~IPCUIntArray(IPCUIntArray *this)

{
  ~IPCUIntArray(this);
  return;
}



/* FUNCTION _M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>::_Alloc_node> @ 00015eac */

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
::
_M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>::_Alloc_node>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
           *this,_Rb_tree_node *param_1,_Rb_tree_node_base *param_2,_Alloc_node *param_3)

{
  _Rb_tree_node *p_Var1;
  
  p_Var1 = _M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>::_Alloc_node>
                     (this,param_1,param_2,param_3);
  return p_Var1;
}



/* FUNCTION __cxa_guard_release @ 00015eb8 */

void __cxa_guard_release(void)

{
  __cxa_guard_release();
  return;
}



/* FUNCTION operator.delete @ 00015ec8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* FUNCTION Announcer @ 00015ed4 */

void __thiscall service_framework::Announcer::Announcer(Announcer *this)

{
  Announcer(this);
  return;
}



/* FUNCTION defaultServiceManager @ 00015ee0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::defaultServiceManager(void)

{
  defaultServiceManager();
  return;
}



/* FUNCTION __assert_fail @ 00015efc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,__file,__line,__function);
}



/* FUNCTION __aeabi_atexit @ 00015f08 */

void __aeabi_atexit(void)

{
  __aeabi_atexit();
  return;
}



/* FUNCTION writeStrongBinder @ 00015f14 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::writeStrongBinder(sp *param_1)

{
  writeStrongBinder(param_1);
  return;
}



/* FUNCTION free @ 00015f30 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION getCallingPid @ 00015f3c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::IPCThreadState::getCallingPid(void)

{
  getCallingPid();
  return;
}



/* FUNCTION BBinder @ 00015f48 */

void __thiscall android::BBinder::BBinder(BBinder *this)

{
  BBinder(this);
  return;
}



/* FUNCTION sem_destroy @ 00015f54 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_destroy(sem_t *__sem)

{
  int iVar1;
  
  iVar1 = sem_destroy(__sem);
  return iVar1;
}



/* FUNCTION gettimeofday @ 00015f60 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  
  iVar1 = gettimeofday(__tv,__tz);
  return iVar1;
}



/* FUNCTION __android_log_print @ 00015f70 */

void __android_log_print(void)

{
  __android_log_print();
  return;
}



/* FUNCTION compare @ 00015f7c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::compare(string *param_1)

{
  compare(param_1);
  return;
}



/* FUNCTION startThreadPool @ 00015f88 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ProcessState::startThreadPool(void)

{
  startThreadPool();
  return;
}



/* FUNCTION sem_clockwait @ 00015f94 */

void sem_clockwait(void)

{
  sem_clockwait();
  return;
}



/* FUNCTION readInt32 @ 00015fa4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::readInt32(void)

{
  readInt32();
  return;
}



/* FUNCTION pthread_mutex_unlock @ 00015fb4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}



/* FUNCTION ~String16 @ 00015fc0 */

void __thiscall android::String16::~String16(String16 *this)

{
  ~String16(this);
  return;
}



/* FUNCTION ~IPCUCharArray @ 00015fcc */

void __thiscall service_framework::IPCUCharArray::~IPCUCharArray(IPCUCharArray *this)

{
  ~IPCUCharArray(this);
  return;
}



/* FUNCTION _Rb_tree_insert_and_rebalance @ 00015fd8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Rb_tree_insert_and_rebalance
               (bool param_1,_Rb_tree_node_base *param_2,_Rb_tree_node_base *param_3,
               _Rb_tree_node_base *param_4)

{
  _Rb_tree_insert_and_rebalance(param_1,param_2,param_3,param_4);
  return;
}



/* FUNCTION sem_timedwait @ 00015fe4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_timedwait(sem_t *__sem,timespec *__abstime)

{
  int iVar1;
  
  iVar1 = sem_timedwait(__sem,__abstime);
  return iVar1;
}



/* FUNCTION pthread_mutex_lock @ 00015ff4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock(__mutex);
  return iVar1;
}



/* FUNCTION strlen @ 00016000 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION decStrong @ 0001603c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::decStrong(void *param_1)

{
  decStrong(param_1);
  return;
}



/* FUNCTION String16 @ 00016048 */

void __thiscall android::String16::String16(String16 *this,char *param_1)

{
  String16(this,param_1);
  return;
}



/* FUNCTION pthread_mutex_destroy @ 00016054 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_destroy(__mutex);
  return iVar1;
}



/* FUNCTION _Rb_tree_increment @ 00016060 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Rb_tree_increment(_Rb_tree_node_base *param_1)

{
  _Rb_tree_increment(param_1);
  return;
}



/* FUNCTION writeCString @ 00016070 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::writeCString(char *param_1)

{
  writeCString(param_1);
  return;
}



/* FUNCTION pthread_mutex_init @ 0001607c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
  int iVar1;
  
  iVar1 = pthread_mutex_init(__mutex,__mutexattr);
  return iVar1;
}



/* FUNCTION __cxa_guard_acquire @ 00016088 */

void __cxa_guard_acquire(void)

{
  __cxa_guard_acquire();
  return;
}



/* FUNCTION _S_copy_chars @ 00016094 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::_S_copy_chars(char *param_1,char *param_2,char *param_3)

{
  _S_copy_chars(param_1,param_2,param_3);
  return;
}



/* FUNCTION ~RefBase @ 000160a0 */

void __thiscall android::RefBase::~RefBase(RefBase *this)

{
  ~RefBase(this);
  return;
}



/* FUNCTION Parcel @ 000160ac */

void __thiscall android::Parcel::Parcel(Parcel *this)

{
  Parcel(this);
  return;
}



/* FUNCTION operator< @ 000160b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool std::operator<(string *param_1,string *param_2)

{
  bool bVar1;
  
  bVar1 = operator<(param_1,param_2);
  return bVar1;
}



/* FUNCTION Discoverer @ 000160c4 */

void __thiscall service_framework::Discoverer::Discoverer(Discoverer *this)

{
  Discoverer(this);
  return;
}



/* FUNCTION malloc @ 000160d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION RefBase @ 000160dc */

void __thiscall android::RefBase::RefBase(RefBase *this)

{
  RefBase(this);
  return;
}



/* FUNCTION readStrongBinder @ 000160e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::readStrongBinder(void)

{
  readStrongBinder();
  return;
}



/* FUNCTION _M_hook @ 000160f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__detail::_List_node_base::_M_hook(_List_node_base *param_1)

{
  _M_hook(param_1);
  return;
}



/* FUNCTION __throw_logic_error @ 00016100 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__throw_logic_error(char *param_1)

{
  __throw_logic_error(param_1);
  return;
}



/* FUNCTION _Rb_tree_increment @ 0001610c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Rb_tree_increment(_Rb_tree_node_base *param_1)

{
  _Rb_tree_increment(param_1);
  return;
}



/* FUNCTION ~BBinder @ 00016118 */

void __thiscall android::BBinder::~BBinder(BBinder *this)

{
  ~BBinder(this);
  return;
}



/* FUNCTION _Rb_tree_decrement @ 00016124 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Rb_tree_decrement(_Rb_tree_node_base *param_1)

{
  _Rb_tree_decrement(param_1);
  return;
}



/* FUNCTION _M_dispose @ 00016140 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::_M_dispose(void)

{
  _M_dispose();
  return;
}



/* FUNCTION getpid @ 0001614c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
  __pid_t _Var1;
  
  _Var1 = getpid();
  return _Var1;
}



/* FUNCTION dup @ 00016158 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup(int __fd)

{
  int iVar1;
  
  iVar1 = dup(__fd);
  return iVar1;
}



/* FUNCTION sem_post @ 00016164 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_post(sem_t *__sem)

{
  int iVar1;
  
  iVar1 = sem_post(__sem);
  return iVar1;
}



/* FUNCTION String8 @ 00016170 */

void __thiscall android::String8::String8(String8 *this,char *param_1)

{
  String8(this,param_1);
  return;
}



/* FUNCTION self @ 0001618c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ProcessState::self(void)

{
  self();
  return;
}



/* FUNCTION onTransact @ 00016198 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::BBinder::onTransact(uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  onTransact(param_1,param_2,param_3,param_4);
  return;
}



/* FUNCTION _M_create @ 000161a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::_M_create(uint *param_1,uint param_2)

{
  _M_create(param_1,param_2);
  return;
}



/* FUNCTION operator.delete @ 000161b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
  operator_delete(param_1,param_2);
  return;
}



/* FUNCTION operator.new @ 000161bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(param_1);
  return pvVar1;
}



/* FUNCTION gnu_get_libc_version @ 000161c8 */

void gnu_get_libc_version(void)

{
  gnu_get_libc_version();
  return;
}



/* FUNCTION ~IPCBoolArray @ 000161d4 */

void __thiscall service_framework::IPCBoolArray::~IPCBoolArray(IPCBoolArray *this)

{
  ~IPCBoolArray(this);
  return;
}



/* FUNCTION strcmp @ 000161e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION _M_erase @ 000161ec */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
::_M_erase(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
           *this,_Rb_tree_node *param_1)

{
  _M_erase(this,param_1);
  return;
}



/* FUNCTION __cxa_finalize @ 000161f8 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION sem_wait @ 00016204 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_wait(sem_t *__sem)

{
  int iVar1;
  
  iVar1 = sem_wait(__sem);
  return iVar1;
}



/* FUNCTION entry @ 00016210 */

void processEntry entry(void)

{
  undefined4 uVar1;
  char *local_28;
  undefined4 local_24;
  char acStack_20 [32];
  
  uVar1 = FUN_000170f4();
  local_28 = acStack_20;
  std::__cxx11::string::_S_copy_chars(local_28,"Binder","");
  local_24 = 6;
  local_28[6] = '\0';
  FUN_00017262(uVar1,&local_28,&PTR_FUN_0001740c_1_0002f214);
  std::__cxx11::string::_M_dispose();
  return;
}



/* FUNCTION FUN_00016254 @ 00016254 */

/* WARNING: Removing unreachable block (ram,0x00016268) */

void FUN_00016254(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00016278 @ 00016278 */

/* WARNING: Removing unreachable block (ram,0x00016288) */
/* WARNING: Removing unreachable block (ram,0x0001628e) */

void FUN_00016278(void)

{
  return;
}



/* FUNCTION FUN_000162a4 @ 000162a4 */

/* WARNING: Removing unreachable block (ram,0x000162bc) */
/* WARNING: Removing unreachable block (ram,0x000162c2) */

void FUN_000162a4(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 000162d8 */

void _FINI_0(void)

{
  if (DAT_0002f21c == '\0') {
    __cxa_finalize(DAT_0002f210);
    FUN_00016278();
    DAT_0002f21c = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00016318 */

/* WARNING: Removing unreachable block (ram,0x000162bc) */
/* WARNING: Removing unreachable block (ram,0x000162c2) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_0001631c @ 0001631c */

String8 * FUN_0001631c(String8 *param_1,char *param_2,char *param_3,char *param_4,String8 param_5)

{
  char *pcVar1;
  uint __line;
  char *pcVar2;
  char *pcVar3;
  
  pcVar1 = param_2;
  pcVar2 = param_3;
  pcVar3 = param_4;
  android::String8::String8(param_1,param_2);
  android::String8::String8(param_1 + 4,param_3);
  android::String8::String8(param_1 + 8,param_4);
  param_1[0xc] = param_5;
  if (param_2 == (char *)0x0) {
    __line = 0xf;
    pcVar1 = "tag";
  }
  else if (param_3 == (char *)0x0) {
    __line = 0x10;
    pcVar1 = "file";
  }
  else {
    if (param_4 != (char *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      if (param_5 == (String8)0x0) {
        __android_log_print(2,*(undefined4 *)param_1,"[%s][%s] [-IN-]\n",
                            *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),pcVar1,pcVar2,
                            pcVar3);
      }
      else {
        gettimeofday((timeval *)(param_1 + 0x10),(__timezone_ptr_t)0x0);
        __android_log_print(2,*(undefined4 *)param_1,"[%s][%s] [-IN-] time[%lds][%ldus]\n",
                            *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                            *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),pcVar3);
      }
      return param_1;
    }
    __line = 0x11;
    pcVar1 = "function";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar1,"../Log/AutoTrace.h",__line,
                "AutoTrace::AutoTrace(const char*, const char*, const char*, bool)");
}



/* FUNCTION FUN_000163f4 @ 000163f4 */

String8 * FUN_000163f4(String8 *param_1)

{
  timeval local_10;
  
  if (param_1[0xc] == (String8)0x0) {
    __android_log_print(2,*(undefined4 *)param_1,"[%s][%s] [-OUT-]\n",*(undefined4 *)(param_1 + 4),
                        *(undefined4 *)(param_1 + 8));
  }
  else {
    local_10.tv_sec = 0;
    local_10.tv_usec = 0;
    gettimeofday(&local_10,(__timezone_ptr_t)0x0);
    __android_log_print(2,*(undefined4 *)param_1,
                        "[%s][%s] [-OUT-] time[%lds][%ldus] duration[%lds][%ldus]\n",
                        *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),local_10.tv_sec,
                        local_10.tv_usec,local_10.tv_sec - *(int *)(param_1 + 0x10),
                        local_10.tv_usec - *(int *)(param_1 + 0x14));
  }
  android::String8::~String8(param_1 + 8);
  android::String8::~String8(param_1 + 4);
  android::String8::~String8(param_1);
  return param_1;
}



/* FUNCTION Discoverer @ 00016468 */

/* service_framework::Discoverer::Discoverer() */

Discoverer * __thiscall service_framework::Discoverer::Discoverer(Discoverer *this)

{
  undefined1 auStack_28 [28];
  
  *(undefined ***)this = &PTR_bindTo_0002e18c;
  FUN_0001631c(auStack_28,"[ServiceFramework]","Discoverer","Discoverer",0);
  FUN_000163f4(auStack_28);
  return this;
}



/* FUNCTION self @ 000164ac */

/* service_framework::Discoverer::self() */

undefined * service_framework::Discoverer::self(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0002f220 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_0002f220), iVar1 != 0)) {
    Discoverer((Discoverer *)&DAT_0002f224);
    __cxa_guard_release(&DAT_0002f220);
  }
  return &DAT_0002f224;
}



/* FUNCTION FUN_000164e4 @ 000164e4 */

void FUN_000164e4(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 + -1 == 0) {
    if ((void *)param_1[1] != (void *)0x0) {
      operator_delete((void *)param_1[1],4);
    }
    param_1[1] = 0;
    if ((void *)*param_1 != (void *)0x0) {
      operator_delete((void *)*param_1,4);
    }
    *param_1 = 0;
  }
  return;
}



/* FUNCTION bindTo @ 00016520 */

/* service_framework::Discoverer::bindTo(service_framework::SubServiceInfo&,
   service_framework::Protocol&, int, int) */

SubServiceInfo *
service_framework::Discoverer::bindTo
          (SubServiceInfo *param_1,Protocol *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined1 auStack_50 [24];
  int local_38;
  int *local_34;
  
  FUN_0001631c(auStack_50,"[ServiceFramework]","Discoverer","bindTo",0);
  uVar1 = FUN_000170f4();
  std::__cxx11::string::string((string *)&local_38,(string *)(param_3 + 0x30));
  pcVar2 = (code *)FUN_000172e0(uVar1,(string *)&local_38);
  std::__cxx11::string::_M_dispose();
  if (pcVar2 == (code *)0x0) {
    __android_log_print(6,"[ServiceFramework][Discoverer]",
                        "bind subservice fail,cann\'t find coupler,ipc[%s] subservice[%s] service[%s]"
                        ,*(undefined4 *)(param_3 + 0x30),*(undefined4 *)(param_3 + 0x18),
                        *(undefined4 *)param_3);
    *(undefined4 *)(param_1 + 4) = 0;
    puVar3 = operator_new(4);
    *(undefined4 **)param_1 = puVar3;
    *puVar3 = 1;
  }
  else {
    (*pcVar2)((string *)&local_38);
    (**(code **)(*local_34 + 4))
              (param_1,local_34,param_3,param_4,in_stack_00000000,in_stack_00000004);
    if (local_38 != 0) {
      FUN_000164e4((string *)&local_38);
    }
  }
  FUN_000163f4(auStack_50);
  return param_1;
}



/* FUNCTION bindTo @ 000165dc */

/* service_framework::Discoverer::bindTo(service_framework::ServiceInfo&,
   service_framework::Protocol&, int) */

ServiceInfo *
service_framework::Discoverer::bindTo(ServiceInfo *param_1,Protocol *param_2,int param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined1 auStack_50 [24];
  int local_38;
  undefined4 *local_34;
  
  FUN_0001631c(auStack_50,"[ServiceFramework]","Discoverer","bindTo",0);
  uVar1 = FUN_000170f4();
  std::__cxx11::string::string((string *)&local_38,(string *)(param_3 + 0x18));
  pcVar2 = (code *)FUN_000172e0(uVar1,(string *)&local_38);
  std::__cxx11::string::_M_dispose();
  if (pcVar2 == (code *)0x0) {
    __android_log_print(6,"[ServiceFramework][Discoverer]",
                        "bind service fail,cann\'t find coupler,ipc[%s] service[%s]",
                        *(undefined4 *)(param_3 + 0x18),*(undefined4 *)param_3);
    *(undefined4 *)(param_1 + 4) = 0;
    puVar3 = operator_new(4);
    *(undefined4 **)param_1 = puVar3;
    *puVar3 = 1;
  }
  else {
    (*pcVar2)((string *)&local_38);
    (**(code **)*local_34)(param_1,local_34,param_3);
    if (local_38 != 0) {
      FUN_000164e4((string *)&local_38);
    }
  }
  FUN_000163f4(auStack_50);
  return param_1;
}



/* FUNCTION serialization @ 00016690 */

/* service_framework::IPCInt32::serialization(service_framework::Serialization&) */

void __thiscall service_framework::IPCInt32::serialization(IPCInt32 *this,Serialization *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001669a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0xc))(param_1,*(undefined4 *)(this + 4));
  return;
}



/* FUNCTION deserialization @ 0001669c */

/* service_framework::IPCInt32::deserialization(service_framework::Deserialization&) */

void __thiscall
service_framework::IPCInt32::deserialization(IPCInt32 *this,Deserialization *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
  *(undefined4 *)(this + 4) = uVar1;
  return;
}



/* FUNCTION serialization @ 000166ac */

/* service_framework::IPCInt64::serialization(service_framework::Serialization&) */

void __thiscall service_framework::IPCInt64::serialization(IPCInt64 *this,Serialization *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000166be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x10))
            (param_1,*(code **)(*(int *)param_1 + 0x10),*(undefined4 *)(this + 8),
             *(undefined4 *)(this + 0xc));
  return;
}



/* FUNCTION deserialization @ 000166c0 */

/* service_framework::IPCInt64::deserialization(service_framework::Deserialization&) */

void __thiscall
service_framework::IPCInt64::deserialization(IPCInt64 *this,Deserialization *param_1)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*(int *)param_1 + 0x10))(param_1);
  *(undefined8 *)(this + 8) = uVar1;
  return;
}



/* FUNCTION serialization @ 000166d2 */

/* service_framework::IPCBool::serialization(service_framework::Serialization&) */

void __thiscall service_framework::IPCBool::serialization(IPCBool *this,Serialization *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000166dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0xc))(param_1,this[4]);
  return;
}



/* FUNCTION deserialization @ 000166de */

/* service_framework::IPCBool::deserialization(service_framework::Deserialization&) */

void __thiscall service_framework::IPCBool::deserialization(IPCBool *this,Deserialization *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
  this[4] = (IPCBool)(iVar1 != 0);
  return;
}



/* FUNCTION serialization @ 000166f4 */

/* service_framework::IPCDouble::serialization(service_framework::Serialization&) */

void __thiscall service_framework::IPCDouble::serialization(IPCDouble *this,Serialization *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000166fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x18))((int)*(undefined8 *)(this + 8),param_1);
  return;
}



/* FUNCTION deserialization @ 00016700 */

/* service_framework::IPCDouble::deserialization(service_framework::Deserialization&) */

void __thiscall
service_framework::IPCDouble::deserialization(IPCDouble *this,Deserialization *param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  
  uVar1 = (**(code **)(*(int *)param_1 + 0x18))(param_1);
  *(ulonglong *)(this + 8) = CONCAT44(extraout_s1,uVar1);
  return;
}



/* FUNCTION serialization @ 00016712 */

/* service_framework::IPCFileDescriptor::serialization(service_framework::Serialization&) */

void __thiscall
service_framework::IPCFileDescriptor::serialization(IPCFileDescriptor *this,Serialization *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001671c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x20))(param_1,*(undefined4 *)(this + 4));
  return;
}



/* FUNCTION serialization @ 0001671e */

/* service_framework::IPCBoolArray::serialization(service_framework::Serialization&) */

void __thiscall
service_framework::IPCBoolArray::serialization(IPCBoolArray *this,Serialization *param_1)

{
  int iVar1;
  
  (**(code **)(*(int *)param_1 + 0xc))(param_1,*(undefined4 *)(this + 8));
  for (iVar1 = 0; iVar1 < *(int *)(this + 8); iVar1 = iVar1 + 1) {
    (**(code **)(*(int *)param_1 + 0xc))(param_1,*(undefined1 *)(*(int *)(this + 4) + iVar1));
  }
  return;
}



/* FUNCTION serialization @ 00016748 */

/* service_framework::IPCIntArray::serialization(service_framework::Serialization&) */

void __thiscall
service_framework::IPCIntArray::serialization(IPCIntArray *this,Serialization *param_1)

{
  (**(code **)(*(int *)param_1 + 0xc))(param_1,*(undefined4 *)(this + 8));
  if (*(int *)(this + 8) < 1) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001676c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 8))(param_1,*(undefined4 *)(this + 4),*(int *)(this + 8) << 2);
  return;
}



/* FUNCTION serialization @ 00016770 */

/* service_framework::IPCUIntArray::serialization(service_framework::Serialization&) */

void __thiscall
service_framework::IPCUIntArray::serialization(IPCUIntArray *this,Serialization *param_1)

{
  (**(code **)(*(int *)param_1 + 0xc))(param_1,*(undefined4 *)(this + 8));
  if (*(int *)(this + 8) < 1) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00016794. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 8))(param_1,*(undefined4 *)(this + 4),*(int *)(this + 8) << 2);
  return;
}



/* FUNCTION serialization @ 00016798 */

/* service_framework::IPCUCharArray::serialization(service_framework::Serialization&) */

void __thiscall
service_framework::IPCUCharArray::serialization(IPCUCharArray *this,Serialization *param_1)

{
  (**(code **)(*(int *)param_1 + 0xc))(param_1,*(undefined4 *)(this + 8));
  if (*(int *)(this + 8) < 1) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000167ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 8))(param_1,*(undefined4 *)(this + 4));
  return;
}



/* FUNCTION deserialization @ 000167be */

/* service_framework::IPCString::deserialization(service_framework::Deserialization&) */

void __thiscall
service_framework::IPCString::deserialization(IPCString *this,Deserialization *param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)(**(code **)(*(int *)param_1 + 0x1c))(param_1);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  std::__cxx11::string::operator=((string *)(this + 4),pcVar1);
  return;
}



/* FUNCTION ~IPCFileDescriptor @ 000167da */

/* service_framework::IPCFileDescriptor::~IPCFileDescriptor() */

IPCFileDescriptor * __thiscall
service_framework::IPCFileDescriptor::~IPCFileDescriptor(IPCFileDescriptor *this)

{
  return this;
}



/* FUNCTION ~IPCBool @ 000167dc */

/* service_framework::IPCBool::~IPCBool() */

IPCBool * __thiscall service_framework::IPCBool::~IPCBool(IPCBool *this)

{
  return this;
}



/* FUNCTION ~IPCInt64 @ 000167de */

/* service_framework::IPCInt64::~IPCInt64() */

IPCInt64 * __thiscall service_framework::IPCInt64::~IPCInt64(IPCInt64 *this)

{
  return this;
}



/* FUNCTION ~IPCDouble @ 000167e0 */

/* service_framework::IPCDouble::~IPCDouble() */

IPCDouble * __thiscall service_framework::IPCDouble::~IPCDouble(IPCDouble *this)

{
  return this;
}



/* FUNCTION ~IPCInt32 @ 000167e2 */

/* service_framework::IPCInt32::~IPCInt32() */

IPCInt32 * __thiscall service_framework::IPCInt32::~IPCInt32(IPCInt32 *this)

{
  return this;
}



/* FUNCTION ~IPCString @ 000167e4 */

/* service_framework::IPCString::~IPCString() */

IPCString * __thiscall service_framework::IPCString::~IPCString(IPCString *this)

{
  *(undefined ***)this = &PTR__IPCString_0002e2f4;
  std::__cxx11::string::_M_dispose();
  return this;
}



/* FUNCTION deserialization @ 00016808 */

/* service_framework::IPCFileDescriptor::deserialization(service_framework::Deserialization&) */

void __thiscall
service_framework::IPCFileDescriptor::deserialization
          (IPCFileDescriptor *this,Deserialization *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0x20))(param_1);
  iVar1 = dup(iVar1);
  *(int *)(this + 4) = iVar1;
  return;
}



/* FUNCTION ~IPCBoolArray @ 0001681c */

/* service_framework::IPCBoolArray::~IPCBoolArray() */

IPCBoolArray * __thiscall service_framework::IPCBoolArray::~IPCBoolArray(IPCBoolArray *this)

{
  if (*(void **)(this + 4) != (void *)0x0) {
    free(*(void **)(this + 4));
  }
  return this;
}



/* FUNCTION ~IPCIntArray @ 0001682c */

/* service_framework::IPCIntArray::~IPCIntArray() */

IPCIntArray * __thiscall service_framework::IPCIntArray::~IPCIntArray(IPCIntArray *this)

{
  if (*(void **)(this + 4) != (void *)0x0) {
    free(*(void **)(this + 4));
  }
  return this;
}



/* FUNCTION ~IPCUIntArray @ 0001683c */

/* service_framework::IPCUIntArray::~IPCUIntArray() */

IPCUIntArray * __thiscall service_framework::IPCUIntArray::~IPCUIntArray(IPCUIntArray *this)

{
  if (*(void **)(this + 4) != (void *)0x0) {
    free(*(void **)(this + 4));
  }
  return this;
}



/* FUNCTION ~IPCUCharArray @ 0001684c */

/* service_framework::IPCUCharArray::~IPCUCharArray() */

IPCUCharArray * __thiscall service_framework::IPCUCharArray::~IPCUCharArray(IPCUCharArray *this)

{
  if (*(void **)(this + 4) != (void *)0x0) {
    free(*(void **)(this + 4));
  }
  return this;
}



/* FUNCTION ~IPCBoolArray @ 0001685c */

/* service_framework::IPCBoolArray::~IPCBoolArray() */

IPCBoolArray * __thiscall service_framework::IPCBoolArray::~IPCBoolArray(IPCBoolArray *this)

{
  ~IPCBoolArray(this);
  operator_delete(this,0xc);
  return this;
}



/* FUNCTION ~IPCIntArray @ 00016870 */

/* service_framework::IPCIntArray::~IPCIntArray() */

IPCIntArray * __thiscall service_framework::IPCIntArray::~IPCIntArray(IPCIntArray *this)

{
  ~IPCIntArray(this);
  operator_delete(this,0xc);
  return this;
}



/* FUNCTION ~IPCUIntArray @ 00016884 */

/* service_framework::IPCUIntArray::~IPCUIntArray() */

IPCUIntArray * __thiscall service_framework::IPCUIntArray::~IPCUIntArray(IPCUIntArray *this)

{
  ~IPCUIntArray(this);
  operator_delete(this,0xc);
  return this;
}



/* FUNCTION ~IPCUCharArray @ 00016898 */

/* service_framework::IPCUCharArray::~IPCUCharArray() */

IPCUCharArray * __thiscall service_framework::IPCUCharArray::~IPCUCharArray(IPCUCharArray *this)

{
  ~IPCUCharArray(this);
  operator_delete(this,0xc);
  return this;
}



/* FUNCTION ~IPCFileDescriptor @ 000168ac */

/* service_framework::IPCFileDescriptor::~IPCFileDescriptor() */

IPCFileDescriptor * __thiscall
service_framework::IPCFileDescriptor::~IPCFileDescriptor(IPCFileDescriptor *this)

{
  operator_delete(this,8);
  return this;
}



/* FUNCTION ~IPCBool @ 000168ba */

/* service_framework::IPCBool::~IPCBool() */

IPCBool * __thiscall service_framework::IPCBool::~IPCBool(IPCBool *this)

{
  operator_delete(this,8);
  return this;
}



/* FUNCTION ~IPCInt64 @ 000168c8 */

/* service_framework::IPCInt64::~IPCInt64() */

IPCInt64 * __thiscall service_framework::IPCInt64::~IPCInt64(IPCInt64 *this)

{
  operator_delete(this,0x10);
  return this;
}



/* FUNCTION ~IPCDouble @ 000168d6 */

/* service_framework::IPCDouble::~IPCDouble() */

IPCDouble * __thiscall service_framework::IPCDouble::~IPCDouble(IPCDouble *this)

{
  operator_delete(this,0x10);
  return this;
}



/* FUNCTION ~IPCInt32 @ 000168e4 */

/* service_framework::IPCInt32::~IPCInt32() */

IPCInt32 * __thiscall service_framework::IPCInt32::~IPCInt32(IPCInt32 *this)

{
  operator_delete(this,8);
  return this;
}



/* FUNCTION ~IPCString @ 000168f2 */

/* service_framework::IPCString::~IPCString() */

IPCString * __thiscall service_framework::IPCString::~IPCString(IPCString *this)

{
  ~IPCString(this);
  operator_delete(this,0x1c);
  return this;
}



/* FUNCTION serialization @ 00016908 */

/* service_framework::IPCString::serialization(service_framework::Serialization&) */

void service_framework::IPCString::serialization(Serialization *param_1)

{
  int iVar1;
  int *in_r1;
  undefined4 in_r3;
  
  iVar1 = (**(code **)(*in_r1 + 0x1c))();
  if (iVar1 == 0) {
    return;
  }
  __android_log_print(5,0,"writeCString fail.",in_r3);
  return;
}



/* FUNCTION deserialization @ 00016930 */

/* service_framework::IPCBoolArray::deserialization(service_framework::Deserialization&) */

void __thiscall
service_framework::IPCBoolArray::deserialization(IPCBoolArray *this,Deserialization *param_1)

{
  size_t __size;
  void *pvVar1;
  int iVar2;
  int iVar3;
  
  __size = (**(code **)(*(int *)param_1 + 0xc))(param_1);
  *(size_t *)(this + 8) = __size;
  if (0 < (int)__size) {
    pvVar1 = malloc(__size);
    *(void **)(this + 4) = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("value!=NULL","protocol/IPCClass.cpp",0x49,
                    "virtual void service_framework::IPCBoolArray::deserialization(service_framework::Deserialization&)"
                   );
    }
    iVar3 = 0;
    do {
      iVar2 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
      *(bool *)(*(int *)(this + 4) + iVar3) = iVar2 != 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(this + 8));
  }
  return;
}



/* FUNCTION deserialization @ 00016988 */

/* service_framework::IPCIntArray::deserialization(service_framework::Deserialization&) */

void __thiscall
service_framework::IPCIntArray::deserialization(IPCIntArray *this,Deserialization *param_1)

{
  int iVar1;
  void *pvVar2;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
  *(int *)(this + 8) = iVar1;
  if (iVar1 < 1) {
    return;
  }
  pvVar2 = malloc(iVar1 << 2);
  *(void **)(this + 4) = pvVar2;
  if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("value!=NULL","protocol/IPCClass.cpp",0x82,
                  "virtual void service_framework::IPCIntArray::deserialization(service_framework::Deserialization&)"
                 );
  }
                    /* WARNING: Could not recover jumptable at 0x000169c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 8))(param_1,pvVar2,iVar1 << 2);
  return;
}



/* FUNCTION deserialization @ 000169d8 */

/* service_framework::IPCUIntArray::deserialization(service_framework::Deserialization&) */

void __thiscall
service_framework::IPCUIntArray::deserialization(IPCUIntArray *this,Deserialization *param_1)

{
  int iVar1;
  void *pvVar2;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
  *(int *)(this + 8) = iVar1;
  if (iVar1 < 1) {
    return;
  }
  pvVar2 = malloc(iVar1 << 2);
  *(void **)(this + 4) = pvVar2;
  if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("value!=NULL","protocol/IPCClass.cpp",0xb6,
                  "virtual void service_framework::IPCUIntArray::deserialization(service_framework::Deserialization&)"
                 );
  }
                    /* WARNING: Could not recover jumptable at 0x00016a18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 8))(param_1,pvVar2,iVar1 << 2);
  return;
}



/* FUNCTION deserialization @ 00016a28 */

/* service_framework::IPCUCharArray::deserialization(service_framework::Deserialization&) */

void __thiscall
service_framework::IPCUCharArray::deserialization(IPCUCharArray *this,Deserialization *param_1)

{
  size_t __size;
  void *pvVar1;
  
  __size = (**(code **)(*(int *)param_1 + 0xc))(param_1);
  *(size_t *)(this + 8) = __size;
  if ((int)__size < 1) {
    return;
  }
  pvVar1 = malloc(__size);
  *(void **)(this + 4) = pvVar1;
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("value!=NULL","protocol/IPCClass.cpp",0xea,
                  "virtual void service_framework::IPCUCharArray::deserialization(service_framework::Deserialization&)"
                 );
  }
                    /* WARNING: Could not recover jumptable at 0x00016a66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 8))(param_1,pvVar1,__size);
  return;
}



/* FUNCTION IPCBoolArray @ 00016a78 */

/* service_framework::IPCBoolArray::IPCBoolArray() */

void __thiscall service_framework::IPCBoolArray::IPCBoolArray(IPCBoolArray *this)

{
  *(undefined ***)this = &PTR__IPCBoolArray_0002e234;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}



/* FUNCTION base @ 00016a94 */

/* service_framework::IPCBoolArray::base() */

undefined4 __thiscall service_framework::IPCBoolArray::base(IPCBoolArray *this)

{
  return *(undefined4 *)(this + 4);
}



/* FUNCTION init @ 00016a98 */

/* service_framework::IPCBoolArray::init(bool const*, int) */

void __thiscall service_framework::IPCBoolArray::init(IPCBoolArray *this,bool *param_1,int param_2)

{
  char *__assertion;
  void *pvVar1;
  uint __line;
  int iVar2;
  
  if (param_2 < 1) {
    __line = 0x60;
    __assertion = "size>0";
  }
  else {
    *(int *)(this + 8) = param_2;
    pvVar1 = malloc(param_2);
    *(void **)(this + 4) = pvVar1;
    if (pvVar1 != (void *)0x0) {
      iVar2 = 0;
      do {
        *(bool *)((int)pvVar1 + iVar2) = param_1[iVar2];
        iVar2 = iVar2 + 1;
      } while (param_2 != iVar2);
      return;
    }
    __line = 99;
    __assertion = "value!=NULL";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"protocol/IPCClass.cpp",__line,
                "void service_framework::IPCBoolArray::init(const bool*, int)");
}



/* FUNCTION size @ 00016af8 */

/* service_framework::IPCBoolArray::size() */

undefined4 __thiscall service_framework::IPCBoolArray::size(IPCBoolArray *this)

{
  return *(undefined4 *)(this + 8);
}



/* FUNCTION operator[] @ 00016afc */

/* service_framework::IPCBoolArray::operator[](int) */

int __thiscall service_framework::IPCBoolArray::operator[](IPCBoolArray *this,int param_1)

{
  char *__assertion;
  int iVar1;
  uint __line;
  
  if (*(int *)(this + 8) < 1) {
    __line = 0x6e;
    __assertion = "mSize>0";
  }
  else {
    if (-1 < param_1) {
      iVar1 = *(int *)(this + 4);
      if (param_1 <= *(int *)(this + 8)) {
        iVar1 = iVar1 + param_1;
      }
      return iVar1;
    }
    __line = 0x6f;
    __assertion = "i>=0";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"protocol/IPCClass.cpp",__line,
                "bool& service_framework::IPCBoolArray::operator[](int)");
}



/* FUNCTION IPCIntArray @ 00016b4c */

/* service_framework::IPCIntArray::IPCIntArray() */

void __thiscall service_framework::IPCIntArray::IPCIntArray(IPCIntArray *this)

{
  *(undefined ***)this = &PTR__IPCIntArray_0002e21c;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}



/* FUNCTION base @ 00016b68 */

/* service_framework::IPCIntArray::base() */

undefined4 __thiscall service_framework::IPCIntArray::base(IPCIntArray *this)

{
  return *(undefined4 *)(this + 4);
}



/* FUNCTION init @ 00016b6c */

/* service_framework::IPCIntArray::init(int const*, int) */

void __thiscall service_framework::IPCIntArray::init(IPCIntArray *this,int *param_1,int param_2)

{
  char *__assertion;
  void *__dest;
  uint __line;
  
  if (param_2 < 1) {
    __line = 0x97;
    __assertion = "size>0";
  }
  else {
    *(int *)(this + 8) = param_2;
    __dest = malloc(param_2 << 2);
    *(void **)(this + 4) = __dest;
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_1,param_2 << 2);
      return;
    }
    __line = 0x9a;
    __assertion = "value!=NULL";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"protocol/IPCClass.cpp",__line,
                "void service_framework::IPCIntArray::init(const int*, int)");
}



/* FUNCTION size @ 00016bcc */

/* service_framework::IPCIntArray::size() */

undefined4 __thiscall service_framework::IPCIntArray::size(IPCIntArray *this)

{
  return *(undefined4 *)(this + 8);
}



/* FUNCTION operator[] @ 00016bd0 */

/* service_framework::IPCIntArray::operator[](int) */

int __thiscall service_framework::IPCIntArray::operator[](IPCIntArray *this,int param_1)

{
  char *__assertion;
  int iVar1;
  uint __line;
  
  if (*(int *)(this + 8) < 1) {
    __line = 0xa3;
    __assertion = "mSize>0";
  }
  else {
    if (-1 < param_1) {
      iVar1 = *(int *)(this + 4);
      if (param_1 <= *(int *)(this + 8)) {
        iVar1 = iVar1 + param_1 * 4;
      }
      return iVar1;
    }
    __line = 0xa4;
    __assertion = "i>=0";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"protocol/IPCClass.cpp",__line,
                "int& service_framework::IPCIntArray::operator[](int)");
}



/* FUNCTION IPCUIntArray @ 00016c24 */

/* service_framework::IPCUIntArray::IPCUIntArray() */

void __thiscall service_framework::IPCUIntArray::IPCUIntArray(IPCUIntArray *this)

{
  *(undefined ***)this = &PTR__IPCUIntArray_0002e24c;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}



/* FUNCTION base @ 00016c40 */

/* service_framework::IPCUIntArray::base() */

undefined4 __thiscall service_framework::IPCUIntArray::base(IPCUIntArray *this)

{
  return *(undefined4 *)(this + 4);
}



/* FUNCTION init @ 00016c44 */

/* service_framework::IPCUIntArray::init(unsigned int const*, int) */

void __thiscall service_framework::IPCUIntArray::init(IPCUIntArray *this,uint *param_1,int param_2)

{
  char *__assertion;
  void *__dest;
  uint __line;
  
  if (param_2 < 1) {
    __line = 0xcb;
    __assertion = "size>0";
  }
  else {
    *(int *)(this + 8) = param_2;
    __dest = malloc(param_2 << 2);
    *(void **)(this + 4) = __dest;
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_1,param_2 << 2);
      return;
    }
    __line = 0xce;
    __assertion = "value!=NULL";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"protocol/IPCClass.cpp",__line,
                "void service_framework::IPCUIntArray::init(const unsigned int*, int)");
}



/* FUNCTION size @ 00016ca4 */

/* service_framework::IPCUIntArray::size() */

undefined4 __thiscall service_framework::IPCUIntArray::size(IPCUIntArray *this)

{
  return *(undefined4 *)(this + 8);
}



/* FUNCTION operator[] @ 00016ca8 */

/* service_framework::IPCUIntArray::operator[](int) */

int __thiscall service_framework::IPCUIntArray::operator[](IPCUIntArray *this,int param_1)

{
  char *__assertion;
  int iVar1;
  uint __line;
  
  if (*(int *)(this + 8) < 1) {
    __line = 0xd7;
    __assertion = "mSize>0";
  }
  else {
    if (-1 < param_1) {
      iVar1 = *(int *)(this + 4);
      if (param_1 <= *(int *)(this + 8)) {
        iVar1 = iVar1 + param_1 * 4;
      }
      return iVar1;
    }
    __line = 0xd8;
    __assertion = "i>=0";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"protocol/IPCClass.cpp",__line,
                "unsigned int& service_framework::IPCUIntArray::operator[](int)");
}



/* FUNCTION IPCUCharArray @ 00016cfc */

/* service_framework::IPCUCharArray::IPCUCharArray() */

void __thiscall service_framework::IPCUCharArray::IPCUCharArray(IPCUCharArray *this)

{
  *(undefined ***)this = &PTR__IPCUCharArray_0002e264;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}



/* FUNCTION base @ 00016d18 */

/* service_framework::IPCUCharArray::base() */

undefined4 __thiscall service_framework::IPCUCharArray::base(IPCUCharArray *this)

{
  return *(undefined4 *)(this + 4);
}



/* FUNCTION init @ 00016d1c */

/* service_framework::IPCUCharArray::init(unsigned char const*, int) */

void __thiscall
service_framework::IPCUCharArray::init(IPCUCharArray *this,uchar *param_1,int param_2)

{
  char *__assertion;
  void *__dest;
  uint __line;
  
  if (param_2 < 1) {
    __line = 0xff;
    __assertion = "size>0";
  }
  else {
    *(int *)(this + 8) = param_2;
    __dest = malloc(param_2);
    *(void **)(this + 4) = __dest;
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_1,param_2);
      return;
    }
    __line = 0x102;
    __assertion = "value!=NULL";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"protocol/IPCClass.cpp",__line,
                "void service_framework::IPCUCharArray::init(const unsigned char*, int)");
}



/* FUNCTION size @ 00016d7c */

/* service_framework::IPCUCharArray::size() */

undefined4 __thiscall service_framework::IPCUCharArray::size(IPCUCharArray *this)

{
  return *(undefined4 *)(this + 8);
}



/* FUNCTION operator[] @ 00016d80 */

/* service_framework::IPCUCharArray::operator[](int) */

int __thiscall service_framework::IPCUCharArray::operator[](IPCUCharArray *this,int param_1)

{
  char *__assertion;
  int iVar1;
  uint __line;
  
  if (*(int *)(this + 8) < 1) {
    __line = 0x10b;
    __assertion = "mSize>0";
  }
  else {
    if (-1 < param_1) {
      iVar1 = *(int *)(this + 4);
      if (param_1 <= *(int *)(this + 8)) {
        iVar1 = iVar1 + param_1;
      }
      return iVar1;
    }
    __line = 0x10c;
    __assertion = "i>=0";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"protocol/IPCClass.cpp",__line,
                "unsigned char& service_framework::IPCUCharArray::operator[](int)");
}



/* FUNCTION Announcer @ 00016dd4 */

/* service_framework::Announcer::Announcer() */

Announcer * __thiscall service_framework::Announcer::Announcer(Announcer *this)

{
  undefined1 auStack_28 [28];
  
  *(undefined ***)this = &PTR_publish_0002e320;
  FUN_0001631c(auStack_28,"[ServiceFramework]","Announcer","Announcer",0);
  FUN_000163f4(auStack_28);
  return this;
}



/* FUNCTION self @ 00016e18 */

/* service_framework::Announcer::self() */

undefined * service_framework::Announcer::self(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0002f228 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_0002f228), iVar1 != 0)) {
    Announcer((Announcer *)&DAT_0002f22c);
    __cxa_guard_release(&DAT_0002f228);
  }
  return &DAT_0002f22c;
}



/* FUNCTION FUN_00016e50 @ 00016e50 */

void FUN_00016e50(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 + -1 == 0) {
    if ((void *)param_1[1] != (void *)0x0) {
      operator_delete((void *)param_1[1],4);
    }
    param_1[1] = 0;
    if ((void *)*param_1 != (void *)0x0) {
      operator_delete((void *)*param_1,4);
    }
    *param_1 = 0;
  }
  return;
}



/* FUNCTION publish @ 00016e8c */

/* service_framework::Announcer::publish(service_framework::SubServiceInfo&,
   service_framework::Protocol&, service_framework::Protocol&,
   service_framework::sf_sp<service_framework::ISubService>&) */

undefined4 __thiscall
service_framework::Announcer::publish
          (Announcer *this,SubServiceInfo *param_1,Protocol *param_2,Protocol *param_3,
          sf_sp *param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined1 auStack_50 [24];
  int local_38;
  int *local_34;
  
  FUN_0001631c(auStack_50,"[ServiceFramework]","Announcer","publish",0);
  uVar1 = FUN_000170f4();
  std::__cxx11::string::string((string *)&local_38,(string *)(param_1 + 0x30));
  pcVar2 = (code *)FUN_000172cc(uVar1,(string *)&local_38);
  std::__cxx11::string::_M_dispose();
  if (pcVar2 == (code *)0x0) {
    __android_log_print(6,"[ServiceFramework][Announcer]",
                        "publish fail,cann\'t find coupler,ipc[%s] service[%s]",
                        *(undefined4 *)(param_1 + 0x30),*(undefined4 *)param_1);
  }
  else {
    (*pcVar2)((string *)&local_38);
    (**(code **)(*local_34 + 4))(local_34,param_1,param_2,param_3,param_4);
    if (local_38 != 0) {
      FUN_00016e50((string *)&local_38);
    }
  }
  FUN_000163f4(auStack_50);
  return 0;
}



/* FUNCTION publish @ 00016f30 */

/* service_framework::Announcer::publish(service_framework::ServiceInfo&,
   service_framework::Protocol&, service_framework::sf_sp<service_framework::IService>&) */

undefined4 __thiscall
service_framework::Announcer::publish
          (Announcer *this,ServiceInfo *param_1,Protocol *param_2,sf_sp *param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined1 auStack_50 [24];
  int local_38;
  undefined4 *local_34;
  
  FUN_0001631c(auStack_50,"[ServiceFramework]","Announcer","publish",0);
  uVar1 = FUN_000170f4();
  std::__cxx11::string::string((string *)&local_38,(string *)(param_1 + 0x18));
  pcVar2 = (code *)FUN_000172cc(uVar1,(string *)&local_38);
  std::__cxx11::string::_M_dispose();
  if (pcVar2 == (code *)0x0) {
    __android_log_print(6,"[ServiceFramework][Announcer]",
                        "publish fail,cann\'t find coupler,ipc[%s] service[%s]",
                        *(undefined4 *)(param_1 + 0x18),*(undefined4 *)param_1);
  }
  else {
    (*pcVar2)((string *)&local_38);
    (**(code **)*local_34)(local_34,param_1,param_2,param_3);
    if (local_38 != 0) {
      FUN_00016e50((string *)&local_38);
    }
  }
  FUN_000163f4(auStack_50);
  return 0;
}



/* FUNCTION FUN_00016fd0 @ 00016fd0 */

sem_t * FUN_00016fd0(sem_t *param_1)

{
  sem_init(param_1,0,0);
  return param_1;
}



/* FUNCTION FUN_00016ff0 @ 00016ff0 */

sem_t * FUN_00016ff0(sem_t *param_1)

{
  sem_destroy(param_1);
  return param_1;
}



/* FUNCTION FUN_00016ffc @ 00016ffc */

undefined4 FUN_00016ffc(sem_t *param_1,int param_2)

{
  char *__s1;
  int iVar1;
  clockid_t __clock_id;
  undefined4 uVar2;
  timespec local_28;
  timespec local_20;
  
  __s1 = (char *)gnu_get_libc_version();
  if ((__s1 == (char *)0x0) || (iVar1 = strcmp(__s1,"2.30"), iVar1 < 0)) {
    __clock_id = 0;
  }
  else {
    __clock_id = 1;
  }
  iVar1 = clock_gettime(__clock_id,&local_28);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    local_20.tv_nsec = param_2 * 1000000 + local_28.tv_nsec;
    local_20.tv_sec = local_28.tv_sec + local_20.tv_nsec / 1000000000;
    local_20.tv_nsec = local_20.tv_nsec % 1000000000;
    if ((__s1 == (char *)0x0) || (iVar1 = strcmp(__s1,"2.30"), iVar1 < 0)) {
      iVar1 = sem_timedwait(param_1,&local_20);
    }
    else {
      iVar1 = sem_clockwait(param_1,1,&local_20);
    }
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* FUNCTION FUN_000170a6 @ 000170a6 */

bool FUN_000170a6(sem_t *param_1)

{
  int iVar1;
  
  iVar1 = sem_post(param_1);
  return iVar1 == 0;
}



/* FUNCTION FUN_000170b4 @ 000170b4 */

pthread_mutex_t * FUN_000170b4(pthread_mutex_t *param_1)

{
  pthread_mutex_init(param_1,(pthread_mutexattr_t *)0x0);
  return param_1;
}



/* FUNCTION FUN_000170c2 @ 000170c2 */

pthread_mutex_t * FUN_000170c2(pthread_mutex_t *param_1)

{
  pthread_mutex_destroy(param_1);
  return param_1;
}



/* FUNCTION FUN_000170d6 @ 000170d6 */

undefined4 * FUN_000170d6(undefined4 *param_1,pthread_mutex_t *param_2)

{
  *param_1 = &param_2->__data;
  pthread_mutex_lock(param_2);
  return param_1;
}



/* FUNCTION FUN_000170e6 @ 000170e6 */

undefined4 * FUN_000170e6(undefined4 *param_1)

{
  pthread_mutex_unlock((pthread_mutex_t *)*param_1);
  return param_1;
}



/* FUNCTION FUN_000170f4 @ 000170f4 */

undefined * FUN_000170f4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  
  DataMemoryBarrier(0x1b);
  uVar2 = DAT_0002f230 & 1;
  if (((DAT_0002f230 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0002f230), iVar1 != 0)) {
    DAT_0002f240 = &DAT_0002f238;
    DAT_0002f244 = &DAT_0002f238;
    DAT_0002f238 = uVar2;
    DAT_0002f23c = uVar2;
    DAT_0002f248 = uVar2;
    __cxa_guard_release(&DAT_0002f230);
    __aeabi_atexit(&DAT_0002f234,FUN_00017192 + 1,&DAT_0002f210,FUN_00017192 + 1,param_1,
                   FUN_00017192 + 1,param_3);
  }
  return &DAT_0002f234;
}



/* FUNCTION FUN_0001716c @ 0001716c */

void FUN_0001716c(undefined4 param_1,void *param_2)

{
  void *pvVar1;
  
  while (param_2 != (void *)0x0) {
    FUN_0001716c(param_1,*(undefined4 *)((int)param_2 + 0xc));
    pvVar1 = *(void **)((int)param_2 + 8);
    std::__cxx11::string::_M_dispose();
    operator_delete(param_2);
    param_2 = pvVar1;
  }
  return;
}



/* FUNCTION FUN_00017192 @ 00017192 */

int FUN_00017192(int param_1)

{
  FUN_0001716c(param_1,*(undefined4 *)(param_1 + 8));
  return param_1;
}



/* FUNCTION FUN_000171a0 @ 000171a0 */

undefined4 * FUN_000171a0(undefined4 *param_1,int param_2,string *param_3)

{
  _Rb_tree_node_base *p_Var1;
  int iVar2;
  byte extraout_var;
  undefined4 uVar3;
  _Rb_tree_node_base *p_Var4;
  undefined1 uVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  string *this;
  _Rb_tree_node_base *p_Var8;
  bool bVar9;
  
  p_Var1 = operator_new(0x30);
  p_Var8 = (_Rb_tree_node_base *)(param_2 + 4);
  this = (string *)(p_Var1 + 0x10);
  std::__cxx11::string::string(this,param_3);
  uVar3 = *(undefined4 *)(param_3 + 0x1c);
  p_Var7 = *(_Rb_tree_node_base **)(param_2 + 8);
  *(undefined4 *)(p_Var1 + 0x28) = *(undefined4 *)(param_3 + 0x18);
  *(undefined4 *)(p_Var1 + 0x2c) = uVar3;
  bVar9 = true;
  p_Var6 = p_Var8;
  while (p_Var7 != (_Rb_tree_node_base *)0x0) {
    iVar2 = std::__cxx11::string::compare(this);
    bVar9 = iVar2 < 0;
    if (bVar9) {
      p_Var4 = *(_Rb_tree_node_base **)(p_Var7 + 8);
    }
    else {
      p_Var4 = *(_Rb_tree_node_base **)(p_Var7 + 0xc);
    }
    p_Var6 = p_Var7;
    p_Var7 = p_Var4;
  }
  if (bVar9) {
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) != p_Var6) {
      p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var6);
      goto LAB_0001720c;
    }
  }
  else {
    p_Var7 = p_Var6;
LAB_0001720c:
    iVar2 = std::__cxx11::string::compare((string *)(p_Var7 + 0x10));
    if (-1 < iVar2) {
      std::__cxx11::string::_M_dispose();
      operator_delete(p_Var1);
      uVar5 = 0;
      *param_1 = p_Var7;
      goto LAB_0001722c;
    }
  }
  if (p_Var8 == p_Var6) {
    bVar9 = true;
  }
  else {
    std::__cxx11::string::compare(this);
    bVar9 = (bool)(extraout_var >> 7);
  }
  std::_Rb_tree_insert_and_rebalance(bVar9,p_Var1,p_Var6,p_Var8);
  iVar2 = *(int *)(param_2 + 0x14);
  *param_1 = p_Var1;
  *(int *)(param_2 + 0x14) = iVar2 + 1;
  uVar5 = 1;
LAB_0001722c:
  *(undefined1 *)(param_1 + 1) = uVar5;
  return param_1;
}



/* FUNCTION FUN_00017262 @ 00017262 */

void FUN_00017262(undefined4 param_1,string *param_2,undefined4 *param_3)

{
  undefined1 auStack_38 [8];
  string asStack_30 [24];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  std::__cxx11::string::string(asStack_30,param_2);
  uStack_18 = *param_3;
  uStack_14 = param_3[1];
  FUN_000171a0(auStack_38,param_1,asStack_30);
  std::__cxx11::string::_M_dispose();
  return;
}



/* FUNCTION FUN_00017290 @ 00017290 */

uint FUN_00017290(int param_1,string *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = param_1 + 4;
  uVar3 = *(uint *)(param_1 + 8);
  uVar4 = uVar2;
  while (uVar3 != 0) {
    iVar1 = std::__cxx11::string::compare((string *)(uVar3 + 0x10));
    if (iVar1 < 0) {
      uVar3 = *(uint *)(uVar3 + 0xc);
    }
    else {
      uVar3 = *(uint *)(uVar3 + 8);
      uVar4 = uVar3;
    }
  }
  if (uVar2 != uVar4) {
    iVar1 = std::__cxx11::string::compare(param_2);
    uVar4 = uVar4 & ~(iVar1 >> 0x20);
    if (iVar1 < 0) {
      uVar4 = uVar2;
    }
  }
  return uVar4;
}



/* FUNCTION FUN_000172cc @ 000172cc */

undefined4 FUN_000172cc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00017290();
  if (iVar1 == param_1 + 4) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x28);
  }
  return uVar2;
}



/* FUNCTION FUN_000172e0 @ 000172e0 */

undefined4 FUN_000172e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00017290();
  if (iVar1 == param_1 + 4) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x2c);
  }
  return uVar2;
}



/* FUNCTION FUN_000172f4 @ 000172f4 */

undefined4 * FUN_000172f4(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  if (piVar3 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 + -1 == 0) {
      if ((void *)param_1[1] != (void *)0x0) {
        operator_delete((void *)param_1[1],4);
      }
      param_1[1] = 0;
      if ((void *)*param_1 != (void *)0x0) {
        operator_delete((void *)*param_1,4);
      }
    }
  }
  return param_1;
}



/* FUNCTION FUN_00017330 @ 00017330 */

undefined4 * FUN_00017330(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0002f250 << 0x1f)) &&
     (puVar5 = param_1, iVar3 = __cxa_guard_acquire(&DAT_0002f250), iVar3 != 0)) {
    pvVar4 = operator_new(8);
    FUN_00017f94();
    DAT_0002f260 = pvVar4;
    DAT_0002f25c = operator_new(4);
    *DAT_0002f25c = 1;
    __cxa_guard_release(&DAT_0002f250);
    __aeabi_atexit(&DAT_0002f25c,&LAB_000173d0_1,&DAT_0002f210,&LAB_000173d0_1,puVar5,
                   &LAB_000173d0_1);
  }
  piVar2 = DAT_0002f25c;
  param_1[1] = DAT_0002f260;
  *param_1 = piVar2;
  if (piVar2 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0x1b);
  }
  return param_1;
}



/* FUNCTION FUN_0001740c @ 0001740c */

undefined4 * FUN_0001740c(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0002f24c << 0x1f)) &&
     (puVar5 = param_1, iVar3 = __cxa_guard_acquire(&DAT_0002f24c), iVar3 != 0)) {
    pvVar4 = operator_new(8);
    FUN_0001934c();
    DAT_0002f258 = pvVar4;
    DAT_0002f254 = operator_new(4);
    *DAT_0002f254 = 1;
    __cxa_guard_release(&DAT_0002f24c);
    __aeabi_atexit(&DAT_0002f254,FUN_000172f4 + 1,&DAT_0002f210,FUN_000172f4 + 1,puVar5,
                   FUN_000172f4 + 1);
  }
  piVar2 = DAT_0002f254;
  param_1[1] = DAT_0002f258;
  *param_1 = piVar2;
  if (piVar2 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0x1b);
  }
  return param_1;
}



/* FUNCTION FUN_000174e8 @ 000174e8 */

void FUN_000174e8(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &PTR_LAB_000174ac_1_0002df98;
  param_1[1] = param_2;
  return;
}



/* FUNCTION FUN_00017534 @ 00017534 */

void FUN_00017534(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &PTR_LAB_000174f8_1_0002dfc4;
  param_1[1] = param_2;
  return;
}



/* FUNCTION FUN_00017554 @ 00017554 */

undefined4 FUN_00017554(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_28 [24];
  
  FUN_0001631c(auStack_28,"[ServiceFramework]","Client_Binder","setNotifier",0);
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xc))(*(int **)(param_1 + 4),param_2);
  FUN_000163f4(auStack_28);
  return uVar1;
}



/* FUNCTION FUN_00017598 @ 00017598 */

undefined4 * FUN_00017598(undefined4 *param_1)

{
  undefined1 auStack_28 [28];
  
  *param_1 = &PTR_FUN_00017598_1_0002dff0;
  FUN_0001631c(auStack_28,"[ServiceFramework]","Client_Binder","~Client_Binder",0);
  FUN_00017d84(param_1[2],param_1[1]);
  FUN_000163f4(auStack_28);
  return param_1;
}



/* FUNCTION FUN_000175e4 @ 000175e4 */

void * FUN_000175e4(void *param_1)

{
  FUN_00017598();
  operator_delete(param_1,0xc);
  return param_1;
}



/* FUNCTION FUN_000175f8 @ 000175f8 */

undefined4 * FUN_000175f8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_28 [24];
  
  param_1[2] = param_2;
  *param_1 = &PTR_FUN_00017598_1_0002dff0;
  FUN_0001631c(auStack_28,"[ServiceFramework]","Client_Binder","Client_Binder",0);
  uVar1 = FUN_00017b94(param_1[2],param_3);
  param_1[1] = uVar1;
  FUN_000163f4(auStack_28);
  return param_1;
}



/* FUNCTION FUN_00017644 @ 00017644 */

undefined4 *
FUN_00017644(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined1 auStack_30 [28];
  
  param_1[2] = param_2;
  *param_1 = &PTR_FUN_00017598_1_0002dff0;
  FUN_0001631c(auStack_30,"[ServiceFramework]","Client_Binder","Client_Binder",0);
  uVar1 = FUN_00017c64(param_1[2],param_3,param_4,param_5);
  param_1[1] = uVar1;
  FUN_000163f4(auStack_30);
  return param_1;
}



/* FUNCTION FUN_000176f0 @ 000176f0 */

void FUN_000176f0(int param_1,int *param_2)

{
  int *piVar1;
  undefined1 auStack_40 [24];
  undefined4 local_28 [6];
  
  FUN_0001631c(auStack_40,"[ServiceFramework]","ClientShadow","onNotify",0);
  piVar1 = *(int **)(param_1 + 0x3c);
  if (piVar1 == (int *)0x0) {
    (**(code **)(*param_2 + 0x10))(local_28,param_2);
    __android_log_print(5,"[ServiceFramework][ClientShadow]",
                        "notify was not processed!!!:notifier not set,notify[%s]",local_28[0]);
    std::__cxx11::string::_M_dispose();
  }
  else {
    (**(code **)(*piVar1 + 8))(piVar1,param_2);
  }
  FUN_000163f4(auStack_40);
  return;
}



/* FUNCTION FUN_000177f4 @ 000177f4 */

int FUN_000177f4(int param_1)

{
  return param_1 + 0xc;
}



/* FUNCTION FUN_000177f8 @ 000177f8 */

undefined4 * FUN_000177f8(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [28];
  
  *param_1 = &PTR_FUN_00017900_1_0002e008;
  param_1[1] = &PTR_LAB_0001792c_1_0002e028;
  param_1[2] = param_2;
  uVar1 = param_3[1];
  uVar2 = param_3[2];
  param_1[3] = *param_3;
  param_1[4] = uVar1;
  param_1[5] = uVar2;
  param_1[6] = param_1 + 8;
  param_1[0xc] = 0xffffffff;
  param_1[0xd] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  FUN_0001631c(auStack_28,"[ServiceFramework]","ClientShadow","ClientShadow",0);
  FUN_000163f4(auStack_28);
  return param_1;
}



/* FUNCTION FUN_00017860 @ 00017860 */

undefined4 *
FUN_00017860(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,string *param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [28];
  
  param_1[1] = &PTR_LAB_0001792c_1_0002e028;
  param_1[2] = param_2;
  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  *param_1 = &PTR_FUN_00017900_1_0002e008;
  param_1[3] = uVar1;
  param_1[4] = uVar2;
  param_1[5] = uVar3;
  std::__cxx11::string::string((string *)(param_1 + 6),param_4);
  param_1[0xc] = param_5;
  param_1[0xd] = 1;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  FUN_0001631c(auStack_28,"[ServiceFramework]","ClientShadow","ClientShadow",0);
  FUN_000163f4(auStack_28);
  return param_1;
}



/* FUNCTION FUN_000178c4 @ 000178c4 */

void FUN_000178c4(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 + -1 == 0) {
    if ((int *)param_1[1] != (int *)0x0) {
      (**(code **)(*(int *)param_1[1] + 4))();
    }
    param_1[1] = 0;
    if ((void *)*param_1 != (void *)0x0) {
      operator_delete((void *)*param_1,4);
    }
    *param_1 = 0;
  }
  return;
}



/* FUNCTION FUN_00017900 @ 00017900 */

undefined4 * FUN_00017900(undefined4 *param_1)

{
  param_1[1] = &PTR_LAB_0001792c_1_0002e028;
  *param_1 = &PTR_FUN_00017900_1_0002e008;
  if (param_1[0xe] != 0) {
    FUN_000178c4(param_1 + 0xe);
  }
  std::__cxx11::string::_M_dispose();
  return param_1;
}



/* FUNCTION FUN_00017934 @ 00017934 */

void * FUN_00017934(void *param_1)

{
  FUN_00017900();
  operator_delete(param_1,0x40);
  return param_1;
}



/* FUNCTION FUN_000179b4 @ 000179b4 */

bool FUN_000179b4(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar2 = *param_1;
  iVar3 = *param_2;
  bVar4 = SBORROW4(iVar2,iVar3);
  iVar1 = iVar2 - iVar3;
  if (iVar2 == iVar3) {
    iVar2 = param_1[1];
    iVar3 = param_2[1];
    bVar4 = SBORROW4(iVar2,iVar3);
    iVar1 = iVar2 - iVar3;
    if (iVar2 == iVar3) {
      return param_1[2] < param_2[2];
    }
  }
  return iVar1 < 0 != bVar4;
}



/* FUNCTION FUN_000179da @ 000179da */

undefined4 * FUN_000179da(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  FUN_000170b4(param_1 + 1);
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = param_1 + 8;
  param_1[0xb] = param_1 + 8;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  return param_1;
}



/* FUNCTION FUN_00017a08 @ 00017a08 */

__pid_t FUN_00017a08(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0002f264 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_0002f264), iVar1 != 0)) {
    DAT_0002f268 = getpid();
    __cxa_guard_release(&DAT_0002f264);
  }
  return DAT_0002f268;
}



/* FUNCTION FUN_00017a44 @ 00017a44 */

void FUN_00017a44(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 + -1 == 0) {
    if ((int *)param_1[1] != (int *)0x0) {
      (**(code **)(*(int *)param_1[1] + 4))();
    }
    param_1[1] = 0;
    if ((void *)*param_1 != (void *)0x0) {
      operator_delete((void *)*param_1,4);
    }
    *param_1 = 0;
  }
  return;
}



/* FUNCTION FUN_00017a7e @ 00017a7e */

int * FUN_00017a7e(int *param_1)

{
  if (*param_1 != 0) {
    FUN_00017a44();
  }
  return param_1;
}



/* FUNCTION FUN_00017a8e @ 00017a8e */

void FUN_00017a8e(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;
  
  if (*param_1 != 0) {
    FUN_00017a44();
  }
  param_1[1] = param_2[1];
  piVar2 = (int *)*param_2;
  *param_1 = (int)piVar2;
  if (piVar2 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0x1b);
  }
  return;
}



/* FUNCTION FUN_00017abe @ 00017abe */

undefined4 * FUN_00017abe(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined1 uVar2;
  _Rb_tree_node_base *p_Var3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *p_Var11;
  _Rb_tree_node_base *p_Var12;
  _Rb_tree_node_base *p_Var13;
  
  p_Var3 = operator_new(0x24);
  uVar8 = param_3[4];
  p_Var12 = p_Var3 + 0x10;
  uVar6 = param_3[1];
  uVar7 = param_3[2];
  *(undefined4 *)p_Var12 = *param_3;
  *(undefined4 *)(p_Var3 + 0x14) = uVar6;
  *(undefined4 *)(p_Var3 + 0x18) = uVar7;
  *(undefined4 *)(p_Var3 + 0x20) = uVar8;
  piVar9 = (int *)param_3[3];
  *(int **)(p_Var3 + 0x1c) = piVar9;
  if (piVar9 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar9);
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = *piVar9 + 1;
    DataMemoryBarrier(0x1b);
  }
  p_Var13 = (_Rb_tree_node_base *)(param_2 + 4);
  iVar4 = 1;
  p_Var11 = p_Var13;
  p_Var5 = *(_Rb_tree_node_base **)(param_2 + 8);
  while (p_Var5 != (_Rb_tree_node_base *)0x0) {
    iVar4 = FUN_000179b4(p_Var12,p_Var5 + 0x10);
    if (iVar4 == 0) {
      p_Var10 = *(_Rb_tree_node_base **)(p_Var5 + 0xc);
    }
    else {
      p_Var10 = *(_Rb_tree_node_base **)(p_Var5 + 8);
    }
    p_Var11 = p_Var5;
    p_Var5 = p_Var10;
  }
  if (iVar4 == 0) {
    p_Var5 = p_Var11;
  }
  else {
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var11) goto LAB_00017b8a;
    p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var11);
  }
  iVar4 = FUN_000179b4(p_Var5 + 0x10,p_Var12);
  if (iVar4 == 0) {
    FUN_00017a7e(p_Var3 + 0x1c);
    operator_delete(p_Var3);
    *param_1 = p_Var5;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00017b8a:
  if (p_Var13 == p_Var11) {
    uVar2 = true;
  }
  else {
    uVar2 = FUN_000179b4(p_Var12,p_Var11 + 0x10);
  }
  std::_Rb_tree_insert_and_rebalance((bool)uVar2,p_Var3,p_Var11,p_Var13);
  iVar4 = *(int *)(param_2 + 0x14);
  *param_1 = p_Var3;
  *(int *)(param_2 + 0x14) = iVar4 + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}



/* FUNCTION FUN_00017b94 @ 00017b94 */

void * FUN_00017b94(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  void *pvVar2;
  undefined1 auStack_64 [4];
  int *local_60;
  void *local_5c;
  undefined1 auStack_58 [8];
  undefined4 local_50;
  undefined4 uStack_4c;
  int local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  int iStack_3c;
  int *local_38;
  void *local_34;
  undefined1 auStack_30 [24];
  
  FUN_0001631c(auStack_30,"[ServiceFramework]","ClientsManager","create",0);
  local_50 = 0;
  uStack_4c = 0;
  local_48 = 0;
  local_50 = FUN_00017a08();
  local_48 = param_1[0xd] + 1;
  param_1[0xd] = local_48;
  uStack_4c = param_2;
  pvVar2 = operator_new(0x40);
  FUN_000177f8(pvVar2,*param_1,&local_50);
  local_5c = pvVar2;
  local_60 = operator_new(4);
  *local_60 = 1;
  FUN_000170d6(auStack_64,param_1 + 1);
  local_44 = local_50;
  uStack_40 = uStack_4c;
  iStack_3c = local_48;
  local_34 = local_5c;
  local_38 = local_60;
  if (local_60 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_60);
      bVar1 = (bool)hasExclusiveAccess(local_60);
    } while (!bVar1);
    *local_60 = *local_60 + 1;
    DataMemoryBarrier(0x1b);
  }
  FUN_00017abe(auStack_58,param_1 + 7,&local_44);
  FUN_00017a7e(&local_38);
  FUN_000170e6(auStack_64);
  pvVar2 = local_5c;
  FUN_00017a7e(&local_60);
  FUN_000163f4(auStack_30);
  return pvVar2;
}



/* FUNCTION FUN_00017c64 @ 00017c64 */

void * FUN_00017c64(undefined4 *param_1,string *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  void *pvVar2;
  undefined1 auStack_70 [4];
  int *local_6c;
  void *local_68;
  undefined1 auStack_64 [8];
  undefined4 local_5c;
  undefined4 uStack_58;
  int local_54;
  undefined1 auStack_50 [24];
  undefined4 local_38;
  undefined4 uStack_34;
  int iStack_30;
  int *local_2c;
  void *local_28;
  
  FUN_0001631c(auStack_50,"[ServiceFramework]","ClientsManager","create",0);
  local_5c = 0;
  uStack_58 = 0;
  local_54 = 0;
  local_5c = FUN_00017a08();
  local_54 = param_1[0xd] + 1;
  param_1[0xd] = local_54;
  uStack_58 = param_4;
  std::__cxx11::string::string((string *)&local_38,param_2);
  pvVar2 = operator_new(0x40);
  FUN_00017860(pvVar2,*param_1,&local_5c,(string *)&local_38,param_3);
  local_68 = pvVar2;
  local_6c = operator_new(4);
  *local_6c = 1;
  std::__cxx11::string::_M_dispose();
  FUN_000170d6(auStack_70,param_1 + 1);
  local_38 = local_5c;
  uStack_34 = uStack_58;
  iStack_30 = local_54;
  local_28 = local_68;
  local_2c = local_6c;
  if (local_6c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_6c);
      bVar1 = (bool)hasExclusiveAccess(local_6c);
    } while (!bVar1);
    *local_6c = *local_6c + 1;
    DataMemoryBarrier(0x1b);
  }
  FUN_00017abe(auStack_64,param_1 + 7,(string *)&local_38);
  FUN_00017a7e(&local_2c);
  FUN_000170e6(auStack_70);
  pvVar2 = local_68;
  FUN_00017a7e(&local_6c);
  FUN_000163f4(auStack_50);
  return pvVar2;
}



/* FUNCTION FUN_00017d48 @ 00017d48 */

int FUN_00017d48(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = param_1 + 4;
  iVar1 = *(int *)(param_1 + 8);
  iVar4 = iVar2;
  while (iVar3 = iVar1, iVar3 != 0) {
    iVar1 = FUN_000179b4(iVar3 + 0x10,param_2);
    if (iVar1 == 0) {
      iVar1 = *(int *)(iVar3 + 8);
      iVar4 = iVar3;
    }
    else {
      iVar1 = *(int *)(iVar3 + 0xc);
    }
  }
  if ((iVar2 != iVar4) && (iVar1 = FUN_000179b4(param_2,iVar4 + 0x10), iVar1 != 0)) {
    iVar4 = iVar2;
  }
  return iVar4;
}



/* FUNCTION FUN_00017d84 @ 00017d84 */

void FUN_00017d84(int param_1,int param_2)

{
  undefined4 *puVar1;
  _Rb_tree_node_base *p_Var2;
  void *pvVar3;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [28];
  
  FUN_0001631c(auStack_30,"[ServiceFramework]","ClientsManager","destory",0);
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("client!=NULL","coupler/binder/clients/ClientsManager.cpp",0x34,
                  "void service_framework_binder::ClientsManager::destory(service_framework::IClient*)"
                 );
  }
  puVar1 = (undefined4 *)FUN_000177f4(param_2);
  local_3c = *puVar1;
  uStack_38 = puVar1[1];
  uStack_34 = puVar1[2];
  FUN_000170d6(auStack_40,param_1 + 4);
  p_Var2 = (_Rb_tree_node_base *)FUN_00017d48(param_1 + 0x1c,&local_3c);
  if ((_Rb_tree_node_base *)(param_1 + 0x20) == p_Var2) {
    __android_log_print(5,"[ServiceFramework][ClientsManager]","destory client fail,client invaild")
    ;
  }
  else {
    pvVar3 = (void *)std::_Rb_tree_rebalance_for_erase
                               (p_Var2,(_Rb_tree_node_base *)(param_1 + 0x20));
    FUN_00017a7e((int)pvVar3 + 0x1c);
    operator_delete(pvVar3);
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
  }
  FUN_000170e6(auStack_40);
  FUN_000163f4(auStack_30);
  return;
}



/* FUNCTION FUN_00017e3c @ 00017e3c */

void FUN_00017e3c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 local_38;
  int *local_34;
  undefined1 auStack_30 [24];
  
  FUN_0001631c(auStack_30,"[ServiceFramework]","ClientsManager","onNotify",0);
  local_38 = 0;
  local_34 = (int *)0x0;
  FUN_000170d6(auStack_3c,param_1 + 4);
  iVar1 = FUN_00017d48(param_1 + 0x1c,param_2);
  if (iVar1 == param_1 + 0x20) {
    __android_log_print(5,"[ServiceFramework][ClientsManager]",
                        "send notify fail,notifier invaild,objID[%d]",*(undefined4 *)(param_2 + 8));
    FUN_000170e6(auStack_3c);
  }
  else {
    FUN_00017a8e(&local_38,iVar1 + 0x1c);
    FUN_000170e6(auStack_3c);
    (**(code **)(*local_34 + 0x10))(local_34,param_3);
  }
  FUN_00017a7e(&local_38);
  FUN_000163f4(auStack_30);
  return;
}



/* FUNCTION FUN_00017ee0 @ 00017ee0 */

undefined4 * FUN_00017ee0(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_44 [4];
  undefined4 local_40;
  int *local_3c;
  undefined1 auStack_38 [24];
  
  FUN_0001631c(auStack_38,"[ServiceFramework]","ClientsManager","onNotifyEx",0);
  local_40 = 0;
  local_3c = (int *)0x0;
  FUN_000170d6(auStack_44,param_2 + 4);
  iVar1 = FUN_00017d48(param_2 + 0x1c,param_3);
  if (iVar1 == param_2 + 0x20) {
    __android_log_print(5,"[ServiceFramework][ClientsManager]",
                        "send notify fail,notifier invaild,objID[%d]",*(undefined4 *)(param_3 + 8));
    param_1[1] = 0;
    puVar2 = operator_new(4);
    *param_1 = puVar2;
    *puVar2 = 1;
    FUN_000170e6(auStack_44);
  }
  else {
    FUN_00017a8e(&local_40,iVar1 + 0x1c);
    FUN_000170e6(auStack_44);
    (**(code **)(*local_3c + 0x14))(param_1,local_3c,param_4);
  }
  FUN_00017a7e(&local_40);
  FUN_000163f4(auStack_38);
  return param_1;
}



/* FUNCTION FUN_00017f94 @ 00017f94 */

void FUN_00017f94(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00018250_1_0002e050;
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}



/* FUNCTION FUN_00017fa8 @ 00017fa8 */

undefined4 * FUN_00017fa8(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  param_1[1] = param_2;
  puVar1 = operator_new(4);
  *param_1 = puVar1;
  *puVar1 = 1;
  return param_1;
}



/* FUNCTION FUN_00017fbe @ 00017fbe */

undefined4 * FUN_00017fbe(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return param_1;
}



/* FUNCTION FUN_00017fd8 @ 00017fd8 */

void FUN_00017fd8(void)

{
  char *local_2c;
  undefined1 auStack_28 [28];
  
  FUN_0001631c(auStack_28,"[ServiceFramework]","Discoverer_Binder","startProxy",0);
  android::ProcessState::self();
  android::ProcessState::setProcessName(local_2c);
  FUN_00017fbe(&local_2c);
  android::ProcessState::self();
  android::ProcessState::startThreadPool();
  FUN_00017fbe(&local_2c);
  FUN_000163f4(auStack_28);
  return;
}



/* FUNCTION _M_erase @ 00018038 */

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, void* (*)()>,
   std::_Select1st<std::pair<std::__cxx11::string const, void* (*)()> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, void*
   (*)()> > >::_M_erase(std::_Rb_tree_node<std::pair<std::__cxx11::string const, void* (*)()> >*) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
::_M_erase(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;
  
  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    std::__cxx11::string::_M_dispose();
    operator_delete(param_1);
    param_1 = p_Var1;
  }
  return;
}



/* FUNCTION FUN_00018060 @ 00018060 */

undefined4 * FUN_00018060(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00018060_1_0002e040;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
              *)(param_1 + 1),(_Rb_tree_node *)param_1[3]);
  return param_1;
}



/* FUNCTION FUN_00018084 @ 00018084 */

void * FUN_00018084(void *param_1)

{
  FUN_00018060();
  operator_delete(param_1,0x1c);
  return param_1;
}



/* FUNCTION FUN_00018098 @ 00018098 */

void FUN_00018098(undefined4 param_1,void *param_2)

{
  void *pvVar1;
  
  while (param_2 != (void *)0x0) {
    FUN_00018098(param_1,*(undefined4 *)((int)param_2 + 0xc));
    pvVar1 = *(void **)((int)param_2 + 8);
    FUN_00017a7e((int)param_2 + 0x1c);
    operator_delete(param_2);
    param_2 = pvVar1;
  }
  return;
}



/* FUNCTION FUN_000180be @ 000180be */

void FUN_000180be(undefined4 param_1,void *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  
  while (param_2 != (void *)0x0) {
    FUN_000180be(param_1,*(undefined4 *)((int)param_2 + 0xc));
    piVar3 = *(int **)((int)param_2 + 0x28);
    pvVar4 = *(void **)((int)param_2 + 8);
    if (piVar3 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 + -1 == 0) {
        if (*(int **)((int)param_2 + 0x2c) != (int *)0x0) {
          (**(code **)(**(int **)((int)param_2 + 0x2c) + 4))();
        }
        *(undefined4 *)((int)param_2 + 0x2c) = 0;
        if (*(void **)((int)param_2 + 0x28) != (void *)0x0) {
          operator_delete(*(void **)((int)param_2 + 0x28),4);
        }
      }
    }
    std::__cxx11::string::_M_dispose();
    operator_delete(param_2);
    param_2 = pvVar4;
  }
  return;
}



/* FUNCTION FUN_00018124 @ 00018124 */

undefined4 * FUN_00018124(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &DAT_0002e088;
  piVar1 = (int *)param_1[0x32];
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  piVar1 = (int *)param_1[0x31];
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  piVar1 = (int *)param_1[0x30];
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  FUN_000170c2(param_1 + 0x2a);
  FUN_00018060(param_1 + 0x23);
  std::__cxx11::string::_M_dispose();
  param_1[0xf] = &PTR_FUN_0001beb0_1_0002e16c;
  FUN_000180be(param_1 + 0x17,param_1[0x19]);
  FUN_000170c2(param_1 + 0x11);
  FUN_00018098(param_1 + 8,param_1[10]);
  FUN_000170c2(param_1 + 2);
  return param_1;
}



/* FUNCTION FUN_000181cc @ 000181cc */

void FUN_000181cc(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  
  piVar3 = (int *)*param_1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 + -1 == 0) {
    pvVar4 = (void *)param_1[1];
    if (pvVar4 != (void *)0x0) {
      FUN_00018124(pvVar4);
      operator_delete(pvVar4,0xcc);
    }
    param_1[1] = 0;
    if ((void *)*param_1 != (void *)0x0) {
      operator_delete((void *)*param_1,4);
    }
    *param_1 = 0;
  }
  return;
}



/* FUNCTION FUN_0001820e @ 0001820e */

void FUN_0001820e(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;
  
  if (*param_1 != 0) {
    FUN_000181cc();
  }
  param_1[1] = param_2[1];
  piVar2 = (int *)*param_2;
  *param_1 = (int)piVar2;
  if (piVar2 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0x1b);
  }
  return;
}



/* FUNCTION FUN_0001823e @ 0001823e */

int * FUN_0001823e(int *param_1)

{
  if (*param_1 != 0) {
    FUN_000181cc();
  }
  return param_1;
}



/* FUNCTION FUN_00018250 @ 00018250 */

undefined4 *
FUN_00018250(undefined4 *param_1,int param_2,string *param_3,undefined4 param_4,undefined4 param_5)

{
  bool bVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  undefined1 auStack_68 [4];
  int local_64;
  undefined4 *local_60;
  void *local_5c;
  undefined1 auStack_58 [24];
  int *local_40;
  undefined4 local_3c;
  
  FUN_0001631c(auStack_58,"[ServiceFramework]","Discoverer_Binder","bindTo",0);
  uVar2 = FUN_00018f64();
  std::__cxx11::string::string((string *)&local_40,param_3);
  FUN_000192b0(auStack_68,uVar2,(string *)&local_40);
  std::__cxx11::string::_M_dispose();
  if (local_64 == 0) {
    __android_log_print(4,"[ServiceFramework][Discoverer_Binder]","create service proxy,service[%s]"
                        ,*(undefined4 *)param_3);
    std::__cxx11::string::string((string *)&local_40,param_3);
    pvVar3 = operator_new(0xcc);
    FUN_00018d28(pvVar3,(string *)&local_40,param_4);
    local_5c = pvVar3;
    local_60 = operator_new(4);
    *local_60 = 1;
    FUN_0001820e(auStack_68,&local_60);
    FUN_0001823e(&local_60);
    std::__cxx11::string::_M_dispose();
    iVar4 = FUN_000188a0(local_64);
    if (iVar4 == 0) {
      __android_log_print(4,"[ServiceFramework][Discoverer_Binder]",
                          "create service proxy failed,connect faild[%s]",*(undefined4 *)param_3);
      FUN_00017fa8(param_1,0);
      goto LAB_00018316;
    }
    uVar2 = FUN_00018f64();
    FUN_000190fc(uVar2,param_3,auStack_68);
  }
  if (*(char *)(param_2 + 4) == '\0') {
    *(undefined1 *)(param_2 + 4) = 1;
    FUN_00017fd8(param_2);
  }
  pvVar3 = operator_new(0xc);
  FUN_000175f8(pvVar3,local_64 + 4,param_5);
  FUN_00017fa8((string *)&local_40,pvVar3);
  param_1[1] = local_3c;
  *param_1 = local_40;
  if (local_40 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_40);
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = *local_40 + 1;
    DataMemoryBarrier(0x1b);
  }
  FUN_00017a7e((string *)&local_40);
LAB_00018316:
  FUN_0001823e(auStack_68);
  FUN_000163f4(auStack_58);
  return param_1;
}



/* FUNCTION FUN_000183a0 @ 000183a0 */

undefined4 *
FUN_000183a0(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  bool bVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  char *pcVar5;
  string *psVar6;
  undefined1 auStack_68 [4];
  int local_64;
  undefined4 *local_60;
  void *local_5c;
  undefined1 auStack_58 [24];
  int *local_40;
  undefined4 local_3c;
  
  FUN_0001631c(auStack_58,"[ServiceFramework]","Discoverer_Binder","bindTo",0);
  psVar6 = (string *)(param_3 + 6);
  uVar2 = FUN_00018f64();
  std::__cxx11::string::string((string *)&local_40,psVar6);
  FUN_000192b0(auStack_68,uVar2,(string *)&local_40);
  std::__cxx11::string::_M_dispose();
  if (local_64 == 0) {
    __android_log_print(4,"[ServiceFramework][Discoverer_Binder]","create service proxy,service[%s]"
                        ,*param_3);
    std::__cxx11::string::string((string *)&local_40,psVar6);
    pvVar3 = operator_new(0xcc);
    FUN_00018d28(pvVar3,(string *)&local_40,param_4);
    local_5c = pvVar3;
    local_60 = operator_new(4);
    *local_60 = 1;
    FUN_0001820e(auStack_68);
    FUN_0001823e(&local_60);
    std::__cxx11::string::_M_dispose();
    iVar4 = FUN_000188a0(local_64);
    if (iVar4 != 0) {
      uVar2 = FUN_00018f64();
      FUN_000190fc(uVar2,psVar6,auStack_68);
      goto LAB_00018488;
    }
    uVar2 = param_3[6];
    pcVar5 = "create service proxy failed,connect master service faild[%s]";
  }
  else {
LAB_00018488:
    if (*(char *)(param_2 + 4) == '\0') {
      *(undefined1 *)(param_2 + 4) = 1;
      FUN_00017fd8(param_2);
    }
    iVar4 = FUN_00018ad0(local_64,param_3,param_4,param_5);
    if (-1 < iVar4) {
      pvVar3 = operator_new(0xc);
      FUN_00017644(pvVar3,local_64 + 4,param_3,iVar4,param_6);
      FUN_00017fa8(&local_40,pvVar3);
      param_1[1] = local_3c;
      *param_1 = local_40;
      if (local_40 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_40);
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = *local_40 + 1;
        DataMemoryBarrier(0x1b);
      }
      FUN_00017a7e(&local_40);
      goto LAB_00018468;
    }
    uVar2 = *param_3;
    pcVar5 = "create service proxy failed,connect sub service faild[%s]";
  }
  __android_log_print(4,"[ServiceFramework][Discoverer_Binder]",pcVar5,uVar2);
  FUN_00017fa8(param_1,0);
LAB_00018468:
  FUN_0001823e(auStack_68);
  FUN_000163f4(auStack_58);
  return param_1;
}



/* FUNCTION FUN_00018538 @ 00018538 */

int * FUN_00018538(int *param_1,int *param_2)

{
  int *piVar1;
  
  if (param_2 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*param_2 + -0xc) + (int)param_2));
  }
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *param_1 = (int)param_2;
  return param_1;
}



/* FUNCTION FUN_00018568 @ 00018568 */

undefined4 FUN_00018568(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *local_2c;
  int *local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  
  local_24 = 0;
  uStack_20 = 0;
  local_1c = 0;
  FUN_0001bef2(&local_24,param_3);
  iVar2 = android::Parcel::readInt32();
  piVar3 = (int *)FUN_0001bf68(*(int *)(param_1 + 0xc) + 0x8c,param_3);
  if (piVar3 == (int *)0x0) {
    __android_log_print(6,"[ServiceFramework][ServiceProxy]",
                        "notify was not processed!!!,class invaild");
  }
  else {
    iVar4 = *(int *)(param_1 + 0xc) + 4;
    if (iVar2 == 0) {
      FUN_00017e3c(iVar4,&local_24,piVar3);
    }
    else {
      FUN_00017ee0(&local_2c,iVar4,&local_24,piVar3);
      if (local_28 == (int *)0x0) {
        android::Parcel::writeInt32(param_4);
      }
      else {
        android::Parcel::writeInt32(param_4);
        FUN_0001bf14(local_28,param_4);
      }
      if (local_2c != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_2c);
          iVar2 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 + -1 == 0) {
          if (local_28 != (int *)0x0) {
            (**(code **)(*local_28 + 4))();
          }
          local_28 = (int *)0x0;
          if (local_2c != (int *)0x0) {
            operator_delete(local_2c,4);
          }
        }
      }
    }
    (**(code **)(*piVar3 + 4))(piVar3);
  }
  return 0;
}



/* FUNCTION FUN_00018634 @ 00018634 */

void FUN_00018634(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2[1];
  iVar2 = param_2[2];
  *param_1 = iVar1;
  *(int *)((int)param_1 + *(int *)(iVar1 + -0xc)) = iVar2;
  iVar2 = *param_2;
  iVar1 = param_2[3];
  *param_1 = iVar2;
  *(int *)((int)param_1 + *(int *)(iVar2 + -0xc)) = iVar1;
  param_1[1] = param_3;
  return;
}



/* FUNCTION FUN_00018654 @ 00018654 */

undefined4 * FUN_00018654(undefined4 *param_1,undefined4 param_2)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 2));
  *param_1 = &PTR_FUN_0001878c_1_0002e430;
  param_1[1] = param_2;
  param_1[2] = &PTR_LAB_00018f0c_1_0002e458;
  return param_1;
}



/* FUNCTION FUN_00018680 @ 00018680 */

BBinder * FUN_00018680(BBinder *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  android::BBinder::BBinder(param_1);
  iVar2 = *param_2;
  iVar1 = param_2[5];
  *(int *)param_1 = iVar2;
  *(int *)(param_1 + *(int *)(iVar2 + -0xc)) = iVar1;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  return param_1;
}



/* FUNCTION FUN_000186a0 @ 000186a0 */

BBinder * FUN_000186a0(BBinder *param_1,undefined4 param_2)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 0x10));
  android::BBinder::BBinder(param_1);
  *(undefined ***)param_1 = &PTR_queryLocalInterface_0002e580;
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_00018e6c_1_0002e5e0;
  return param_1;
}



/* FUNCTION FUN_000186dc @ 000186dc */

bool FUN_000186dc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [24];
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [48];
  
  FUN_0001631c(auStack_98,"[ServiceFramework]","ServiceProxy","disconnect",0);
  uVar1 = FUN_00018f64();
  FUN_000191f4(uVar1,param_1 + 0x74);
  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  FUN_000170d6(auStack_9c,param_1 + 0xa8);
  (**(code **)(**(int **)(param_1 + 0xc0) + 0x14))
            (*(int **)(param_1 + 0xc0),1,aPStack_80,aPStack_50,0);
  iVar2 = android::Parcel::readInt32();
  if (iVar2 != 0) {
    __android_log_print(6,"[ServiceFramework][ServiceProxy]","shutdown failed,service name[%s]",
                        *(undefined4 *)(param_1 + 0x74));
  }
  FUN_000170e6(auStack_9c);
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  FUN_000163f4(auStack_98);
  return iVar2 == 0;
}



/* FUNCTION FUN_0001878c @ 0001878c */

void FUN_0001878c(int param_1)

{
  undefined1 auStack_28 [28];
  
  FUN_0001631c(auStack_28,"[ServiceFramework]","ServiceProxy","binderDied",0);
  __android_log_print(4,"[ServiceFramework][ServiceProxy]","service died [%s]",
                      *(undefined4 *)(*(int *)(param_1 + 4) + 0x74));
  FUN_000186dc(*(undefined4 *)(param_1 + 4));
  FUN_000163f4(auStack_28);
  return;
}



/* FUNCTION FUN_000187e0 @ 000187e0 */

undefined4 * FUN_000187e0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  param_1[1] = param_2;
  puVar1 = operator_new(4);
  *param_1 = puVar1;
  *puVar1 = 1;
  return param_1;
}



/* FUNCTION FUN_000187f6 @ 000187f6 */

undefined4 FUN_000187f6(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_84 [4];
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [48];
  
  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  FUN_0001bed0(param_4,aPStack_80);
  FUN_0001bf14(param_3,aPStack_80);
  FUN_000170d6(auStack_84,param_2 + 0xa8);
  (**(code **)(**(int **)(param_2 + 0xc0) + 0x14))
            (*(int **)(param_2 + 0xc0),2,aPStack_80,aPStack_50,0);
  FUN_000170e6(auStack_84);
  iVar1 = android::Parcel::readInt32();
  if (iVar1 == 1) {
    uVar2 = FUN_0001bf68(param_2 + 0x8c,aPStack_50);
  }
  else {
    uVar2 = 0;
  }
  FUN_000187e0(param_1,uVar2);
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return param_1;
}



/* FUNCTION FUN_00018886 @ 00018886 */

undefined4 * FUN_00018886(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return param_1;
}



/* FUNCTION FUN_000188a0 @ 000188a0 */

undefined4 FUN_000188a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  String16 aSStack_b0 [4];
  int *local_ac;
  int local_a8;
  int *local_a4;
  undefined1 auStack_a0 [24];
  Parcel aPStack_88 [48];
  Parcel aPStack_58 [52];
  
  FUN_0001631c(auStack_a0,"[ServiceFramework]","ServiceProxy","connect",0);
  android::Parcel::Parcel(aPStack_88);
  android::Parcel::Parcel(aPStack_58);
  android::String16::String16(aSStack_b0,*(char **)(param_1 + 0x74));
  android::defaultServiceManager();
  (**(code **)(*local_ac + 0x10))(&local_a8,local_ac,aSStack_b0);
  if (local_a8 == 0) {
    __android_log_print(6,"[ServiceFramework][ServiceProxy]",
                        "connect failed:ServiceManager have no service named [%s]",
                        *(undefined4 *)(param_1 + 0x74));
    uVar2 = 0;
  }
  else {
    FUN_00018538(param_1 + 0xc0,local_a8);
    local_a4 = *(int **)(param_1 + 0xc4);
    if (local_a4 != (int *)0x0) {
      android::RefBase::incStrong((void *)(*(int *)(*local_a4 + -0xc) + (int)local_a4));
    }
    android::Parcel::writeStrongBinder((sp *)aPStack_88);
    FUN_00018886(&local_a4);
    FUN_000170d6(&local_a4,param_1 + 0xa8);
    (**(code **)(**(int **)(param_1 + 0xc0) + 0x14))
              (*(int **)(param_1 + 0xc0),0,aPStack_88,aPStack_58,0);
    FUN_000170e6(&local_a4);
    iVar1 = android::Parcel::readInt32();
    if (iVar1 == 0) {
      (**(code **)(**(int **)(param_1 + 0xc0) + 0x18))(*(int **)(param_1 + 0xc0),param_1 + 200,0);
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
      __android_log_print(6,"[ServiceFramework][ServiceProxy]",
                          "connect failed:set notifier failed,service name[%s]",
                          *(undefined4 *)(param_1 + 0x74));
    }
  }
  FUN_00018886(&local_a8);
  if (local_ac != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*local_ac + -0xc) + (int)local_ac));
  }
  android::String16::~String16(aSStack_b0);
  android::Parcel::~Parcel(aPStack_58);
  android::Parcel::~Parcel(aPStack_88);
  FUN_000163f4(auStack_a0);
  return uVar2;
}



/* FUNCTION FUN_000189ec @ 000189ec */

void FUN_000189ec(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 + -1 == 0) {
    if ((int *)param_1[1] != (int *)0x0) {
      (**(code **)(*(int *)param_1[1] + 4))();
    }
    param_1[1] = 0;
    if ((void *)*param_1 != (void *)0x0) {
      operator_delete((void *)*param_1,4);
    }
    *param_1 = 0;
  }
  return;
}



/* FUNCTION FUN_00018a26 @ 00018a26 */

int * FUN_00018a26(int *param_1)

{
  if (*param_1 != 0) {
    FUN_000189ec();
  }
  return param_1;
}



/* FUNCTION FUN_00018a38 @ 00018a38 */

undefined4
FUN_00018a38(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,string *param_5,
            int param_6)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 auStack_40 [4];
  int *local_3c;
  string asStack_38 [24];
  
  std::__cxx11::string::string(asStack_38,param_5);
  FUN_0001bd90(auStack_40,param_2 + 0x3c,asStack_38);
  std::__cxx11::string::_M_dispose();
  if (local_3c == (int *)0x0) {
    uVar3 = *(undefined4 *)param_5;
    pcVar2 = "ipc call fail,sub service proxy is null!!!,sub service[%s]";
  }
  else {
    iVar1 = (**(code **)(*local_3c + 0x14))(local_3c);
    if (iVar1 == param_6) {
      (**(code **)(*local_3c + 0xc))(param_1,local_3c,param_3,param_4);
      goto LAB_00018a86;
    }
    uVar3 = *(undefined4 *)param_5;
    pcVar2 = "ipc call fail,session error!!!,sub service[%s]";
  }
  __android_log_print(6,"[ServiceFramework][ServiceProxy]",pcVar2,uVar3);
  FUN_000187e0(param_1,0);
LAB_00018a86:
  FUN_00018a26(auStack_40);
  return param_1;
}



/* FUNCTION FUN_00018ad0 @ 00018ad0 */

undefined4 FUN_00018ad0(int param_1,string *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_b0;
  int *local_ac;
  int *local_a8;
  int *local_a4;
  undefined1 auStack_a0 [24];
  int *local_88;
  int *local_84;
  string asStack_58 [52];
  
  FUN_0001631c(auStack_a0,"[ServiceFramework]","ServiceProxy","connectTo",0);
  std::__cxx11::string::string(asStack_58,param_2);
  FUN_0001bd90(&local_a8,param_1 + 0x3c,asStack_58);
  std::__cxx11::string::_M_dispose();
  if (local_a4 == (int *)0x0) {
    local_b0 = local_a4;
    android::Parcel::Parcel((Parcel *)&local_88);
    android::Parcel::Parcel((Parcel *)asStack_58);
    iVar2 = android::Parcel::writeCString((char *)&local_88);
    if (iVar2 != 0) {
      __android_log_print(5,"[ServiceFramework][ServiceProxy]","writeCString fail.");
    }
    android::Parcel::writeInt32((int)&local_88);
    FUN_000170d6(&local_ac,param_1 + 0xa8);
    (**(code **)(**(int **)(param_1 + 0xc0) + 0x14))
              (*(int **)(param_1 + 0xc0),3,(Parcel *)&local_88,asStack_58,0);
    FUN_000170e6(&local_ac);
    iVar2 = android::Parcel::readInt32();
    if (iVar2 != 0) {
      __android_log_print(6,"[ServiceFramework][ServiceProxy]","connect sub service failed!!!! [%s]"
                          ,*(undefined4 *)param_2);
      android::Parcel::~Parcel((Parcel *)asStack_58);
      android::Parcel::~Parcel((Parcel *)&local_88);
      FUN_00018886(&local_b0);
      uVar3 = 0xffffffff;
      goto LAB_00018baa;
    }
    android::Parcel::readStrongBinder();
    FUN_00018538(&local_b0,local_ac);
    FUN_00018886(&local_ac);
    if (local_b0 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("sub_service_binder!=NULL","coupler/binder/clients/ServiceProxy.cpp",0xbc,
                    "int service_framework_binder::ServiceProxy::connectTo(std::string&, service_framework::Protocol&, int)"
                   );
    }
    android::Parcel::~Parcel((Parcel *)asStack_58);
    android::Parcel::~Parcel((Parcel *)&local_88);
    std::__cxx11::string::string(asStack_58,param_2);
    local_ac = local_b0;
    if (local_b0 != (int *)0x0) {
      android::RefBase::incStrong((void *)(*(int *)(*local_b0 + -0xc) + (int)local_b0));
    }
    FUN_0001bc08(&local_88,param_1 + 0x3c,asStack_58,param_3,param_1 + 4,&local_ac);
    if (local_a8 != (int *)0x0) {
      FUN_000189ec(&local_a8);
    }
    local_a4 = local_84;
    local_a8 = local_88;
    if (local_88 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_88);
        bVar1 = (bool)hasExclusiveAccess(local_88);
      } while (!bVar1);
      *local_88 = *local_88 + 1;
      DataMemoryBarrier(0x1b);
    }
    FUN_00018a26(&local_88);
    FUN_00018886(&local_ac);
    std::__cxx11::string::_M_dispose();
    FUN_00018886(&local_b0);
  }
  uVar3 = (**(code **)(*local_a4 + 0x14))();
LAB_00018baa:
  FUN_00018a26(&local_a8);
  FUN_000163f4(auStack_a0);
  return uVar3;
}



/* FUNCTION _M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>::_Alloc_node> @ 00018c9c */

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const, void* (*)()> >*
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, void* (*)()>,
   std::_Select1st<std::pair<std::__cxx11::string const, void* (*)()> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, void*
   (*)()> > >::_M_copy<std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   void* (*)()>, std::_Select1st<std::pair<std::__cxx11::string const, void* (*)()> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, void*
   (*)()> > >::_Alloc_node>(std::_Rb_tree_node<std::pair<std::__cxx11::string const, void* (*)()> >
   const*, std::_Rb_tree_node_base*, std::_Rb_tree<std::__cxx11::string,
   std::pair<std::__cxx11::string const, void* (*)()>,
   std::_Select1st<std::pair<std::__cxx11::string const, void* (*)()> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, void*
   (*)()> > >::_Alloc_node&) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
::
_M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>::_Alloc_node>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
           *this,_Rb_tree_node *param_1,_Rb_tree_node_base *param_2,_Alloc_node *param_3)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node *p_Var3;
  undefined4 uVar4;
  undefined4 *puVar5;
  _Rb_tree_node_base *p_Var6;
  
  p_Var1 = operator_new(0x2c);
  std::__cxx11::string::string((string *)(p_Var1 + 0x10),(string *)(param_1 + 0x10));
  uVar4 = *(undefined4 *)(param_1 + 0x28);
  p_Var3 = *(_Rb_tree_node **)(param_1 + 0xc);
  *(_Rb_tree_node_base **)(p_Var1 + 4) = param_2;
  *(undefined4 *)(p_Var1 + 0x28) = uVar4;
  *(undefined4 *)p_Var1 = *(undefined4 *)param_1;
  *(undefined4 *)(p_Var1 + 8) = 0;
  *(undefined4 *)(p_Var1 + 0xc) = 0;
  if (p_Var3 != (_Rb_tree_node *)0x0) {
    p_Var3 = _M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>::_Alloc_node>
                       (this,p_Var3,p_Var1,param_3);
    *(_Rb_tree_node **)(p_Var1 + 0xc) = p_Var3;
  }
  p_Var6 = p_Var1;
  for (puVar5 = *(undefined4 **)(param_1 + 8); puVar5 != (undefined4 *)0x0;
      puVar5 = (undefined4 *)puVar5[2]) {
    p_Var2 = operator_new(0x2c);
    std::__cxx11::string::string((string *)(p_Var2 + 0x10),(string *)(puVar5 + 4));
    *(undefined4 *)(p_Var2 + 0x28) = puVar5[10];
    uVar4 = *puVar5;
    *(undefined4 *)(p_Var2 + 8) = 0;
    *(undefined4 *)(p_Var2 + 0xc) = 0;
    *(undefined4 *)p_Var2 = uVar4;
    *(_Rb_tree_node_base **)(p_Var6 + 8) = p_Var2;
    *(_Rb_tree_node_base **)(p_Var2 + 4) = p_Var6;
    if ((_Rb_tree_node *)puVar5[3] != (_Rb_tree_node *)0x0) {
      p_Var3 = _M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>::_Alloc_node>
                         (this,(_Rb_tree_node *)puVar5[3],p_Var2,param_3);
      *(_Rb_tree_node **)(p_Var2 + 0xc) = p_Var3;
    }
    p_Var6 = p_Var2;
  }
  return (_Rb_tree_node *)p_Var1;
}



/* FUNCTION FUN_00018d28 @ 00018d28 */

undefined4 * FUN_00018d28(undefined4 *param_1,string *param_2,int param_3)

{
  _Rb_tree_node *p_Var1;
  int *piVar2;
  _Rb_tree_node *p_Var3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node *p_Var5;
  undefined4 uVar6;
  int iVar7;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  *local_1c;
  int iStack_18;
  
  *param_1 = &DAT_0002e088;
  local_1c = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
              *)param_2;
  iStack_18 = param_3;
  FUN_000179da(param_1 + 1,param_1,param_3,&DAT_0002e088,param_1);
  FUN_0001ba7c(param_1 + 0xf,param_1);
  std::__cxx11::string::string((string *)(param_1 + 0x1d),param_2);
  p_Var4 = (_Rb_tree_node_base *)(param_1 + 0x25);
  param_1[0x27] = p_Var4;
  param_1[0x28] = p_Var4;
  param_1[0x23] = &PTR_FUN_00018060_1_0002e040;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  p_Var3 = *(_Rb_tree_node **)(param_3 + 0xc);
  param_1[0x29] = 0;
  if (p_Var3 != (_Rb_tree_node *)0x0) {
    local_1c = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
                *)(param_1 + 0x24);
    p_Var1 = std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
             ::
             _M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>::_Alloc_node>
                       ((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
                         *)(param_1 + 0x24),p_Var3,p_Var4,(_Alloc_node *)&local_1c);
    p_Var3 = p_Var1;
    do {
      p_Var5 = p_Var3;
      p_Var3 = *(_Rb_tree_node **)(p_Var5 + 8);
    } while (p_Var3 != (_Rb_tree_node *)0x0);
    param_1[0x27] = p_Var5;
    p_Var3 = p_Var1;
    do {
      p_Var5 = p_Var3;
      p_Var3 = *(_Rb_tree_node **)(p_Var5 + 0xc);
    } while (p_Var3 != (_Rb_tree_node *)0x0);
    uVar6 = *(undefined4 *)(param_3 + 0x18);
    param_1[0x28] = p_Var5;
    param_1[0x26] = p_Var1;
    param_1[0x29] = uVar6;
  }
  FUN_000170b4(param_1 + 0x2a);
  param_1[0x30] = 0;
  piVar2 = operator_new(0x18);
  FUN_000186a0(piVar2,param_1);
  iVar7 = *piVar2;
  param_1[0x31] = piVar2;
  android::RefBase::incStrong((void *)(*(int *)(iVar7 + -0xc) + (int)piVar2));
  piVar2 = operator_new(0x10);
  FUN_00018654(piVar2,param_1);
  iVar7 = *piVar2;
  param_1[0x32] = piVar2;
  android::RefBase::incStrong((void *)(*(int *)(iVar7 + -0xc) + (int)piVar2));
  return param_1;
}



/* FUNCTION FUN_00018e64 @ 00018e64 */

/* WARNING: Removing unreachable block (ram,0x00018e18) */
/* WARNING: Removing unreachable block (ram,0x00018e1e) */

BBinder * FUN_00018e64(BBinder *param_1)

{
  *(undefined ***)param_1 = &PTR_queryLocalInterface_0002e580;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_00018e6c_1_0002e5e0;
  android::BBinder::~BBinder(param_1);
  android::RefBase::~RefBase((RefBase *)(param_1 + 0x10));
  return param_1;
}



/* FUNCTION FUN_00018f04 @ 00018f04 */

/* WARNING: Removing unreachable block (ram,0x00018eb2) */
/* WARNING: Removing unreachable block (ram,0x00018eb8) */

undefined4 * FUN_00018f04(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001878c_1_0002e430;
  param_1[2] = &PTR_LAB_00018f0c_1_0002e458;
  *param_1 = &DAT_0002e3e4;
  param_1[2] = &DAT_0002e40c;
  android::RefBase::~RefBase((RefBase *)(param_1 + 2));
  return param_1;
}



/* FUNCTION FUN_00018f48 @ 00018f48 */

int FUN_00018f48(int param_1)

{
  FUN_000170b4();
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(int *)(param_1 + 0x24) = param_1 + 0x1c;
  *(int *)(param_1 + 0x28) = param_1 + 0x1c;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return param_1;
}



/* FUNCTION FUN_00018f64 @ 00018f64 */

undefined * FUN_00018f64(undefined4 param_1)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0002f26c << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_0002f26c), iVar1 != 0)) {
    FUN_00018f48(&DAT_0002f270);
    __cxa_guard_release(&DAT_0002f26c);
    __aeabi_atexit(&DAT_0002f270,FUN_00019016 + 1,&DAT_0002f210,FUN_00019016 + 1,param_1,
                   FUN_00019016 + 1);
  }
  return &DAT_0002f270;
}



/* FUNCTION FUN_00018fc4 @ 00018fc4 */

void FUN_00018fc4(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;
  
  param_1[1] = param_2[1];
  piVar2 = (int *)*param_2;
  *param_1 = piVar2;
  if (piVar2 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0x1b);
  }
  return;
}



/* FUNCTION FUN_00018fe6 @ 00018fe6 */

void FUN_00018fe6(undefined4 param_1,void *param_2)

{
  void *pvVar1;
  
  while (param_2 != (void *)0x0) {
    FUN_00018fe6(param_1,*(undefined4 *)((int)param_2 + 0xc));
    pvVar1 = *(void **)((int)param_2 + 8);
    FUN_0001823e((int)param_2 + 0x28);
    std::__cxx11::string::_M_dispose();
    operator_delete(param_2);
    param_2 = pvVar1;
  }
  return;
}



/* FUNCTION FUN_00019016 @ 00019016 */

int FUN_00019016(int param_1)

{
  FUN_00018fe6(param_1 + 0x18,*(undefined4 *)(param_1 + 0x20));
  FUN_000170c2(param_1);
  return param_1;
}



/* FUNCTION operator< @ 0001902c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&, std::__cxx11::string const&) */

bool std::operator<(string *param_1,string *param_2)

{
  byte extraout_var;
  
  std::__cxx11::string::compare(param_1);
  return (bool)(extraout_var >> 7);
}



/* FUNCTION FUN_00019036 @ 00019036 */

undefined4 * FUN_00019036(undefined4 *param_1,int param_2,string *param_3)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  _Rb_tree_node_base *p_Var6;
  string *this;
  _Rb_tree_node_base *p_Var7;
  
  p_Var2 = operator_new(0x30);
  p_Var7 = (_Rb_tree_node_base *)(param_2 + 4);
  this = (string *)(p_Var2 + 0x10);
  std::__cxx11::string::string(this,param_3);
  FUN_00018fc4(p_Var2 + 0x28,param_3 + 0x18);
  bVar1 = true;
  p_Var6 = p_Var7;
  p_Var3 = *(_Rb_tree_node_base **)(param_2 + 8);
  while (p_Var3 != (_Rb_tree_node_base *)0x0) {
    bVar1 = std::operator<(this,(string *)(p_Var3 + 0x10));
    if (bVar1) {
      p_Var4 = *(_Rb_tree_node_base **)(p_Var3 + 8);
    }
    else {
      p_Var4 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
    }
    p_Var6 = p_Var3;
    p_Var3 = p_Var4;
  }
  if (bVar1 == false) {
    p_Var3 = p_Var6;
LAB_000190a0:
    bVar1 = std::operator<((string *)(p_Var3 + 0x10),this);
    if (!bVar1) {
      FUN_0001823e(p_Var2 + 0x28);
      std::__cxx11::string::_M_dispose();
      operator_delete(p_Var2);
      *param_1 = p_Var3;
      goto LAB_000190c6;
    }
  }
  else if (*(_Rb_tree_node_base **)(param_2 + 0xc) != p_Var6) {
    p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var6);
    goto LAB_000190a0;
  }
  if (p_Var7 == p_Var6) {
    bVar1 = true;
  }
  else {
    bVar1 = std::operator<(this,(string *)(p_Var6 + 0x10));
  }
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var6,p_Var7);
  iVar5 = *(int *)(param_2 + 0x14);
  *param_1 = p_Var2;
  *(int *)(param_2 + 0x14) = iVar5 + 1;
  bVar1 = true;
LAB_000190c6:
  *(bool *)(param_1 + 1) = bVar1;
  return param_1;
}



/* FUNCTION FUN_000190fc @ 000190fc */

void FUN_000190fc(int param_1,string *param_2,undefined4 param_3)

{
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [24];
  string asStack_38 [24];
  undefined1 auStack_20 [8];
  
  FUN_0001631c(auStack_50,"[ServiceFramework]","ServiceProxyManager","registered",0);
  FUN_000170d6(auStack_5c,param_1);
  std::__cxx11::string::string(asStack_38,param_2);
  FUN_00018fc4(auStack_20,param_3);
  FUN_00019036(auStack_58,param_1 + 0x18,asStack_38);
  FUN_0001823e(auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_000170e6(auStack_5c);
  FUN_000163f4(auStack_50);
  return;
}



/* FUNCTION FUN_00019174 @ 00019174 */

int * FUN_00019174(int *param_1,int param_2,string *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = param_2 + 4;
  iVar4 = *(int *)(param_2 + 8);
  do {
    if (iVar4 == 0) {
      *param_1 = iVar3;
LAB_000191e2:
      param_1[1] = iVar3;
      return param_1;
    }
    bVar1 = std::operator<((string *)(iVar4 + 0x10),param_3);
    if (bVar1) {
      iVar5 = iVar3;
      iVar6 = *(int *)(iVar4 + 0xc);
    }
    else {
      bVar1 = std::operator<(param_3,(string *)(iVar4 + 0x10));
      iVar5 = iVar4;
      iVar6 = *(int *)(iVar4 + 8);
      if (!bVar1) {
        iVar6 = *(int *)(iVar4 + 0xc);
        iVar5 = *(int *)(iVar4 + 8);
        while (iVar5 != 0) {
          bVar1 = std::operator<((string *)(iVar5 + 0x10),param_3);
          if (bVar1) {
            iVar2 = *(int *)(iVar5 + 0xc);
          }
          else {
            iVar2 = *(int *)(iVar5 + 8);
            iVar4 = iVar5;
          }
          iVar5 = iVar2;
        }
        while (iVar6 != 0) {
          bVar1 = std::operator<(param_3,(string *)(iVar6 + 0x10));
          if (bVar1) {
            iVar3 = iVar6;
            iVar6 = *(int *)(iVar6 + 8);
          }
          else {
            iVar6 = *(int *)(iVar6 + 0xc);
          }
        }
        *param_1 = iVar4;
        goto LAB_000191e2;
      }
    }
    iVar4 = iVar6;
    iVar3 = iVar5;
  } while( true );
}



/* FUNCTION FUN_000191f4 @ 000191f4 */

void FUN_000191f4(int param_1,undefined4 param_2)

{
  _Rb_tree_node_base *p_Var1;
  void *pvVar2;
  _Rb_tree_node_base *p_Var3;
  undefined1 auStack_4c [4];
  _Rb_tree_node_base *local_48;
  _Rb_tree_node_base *p_Stack_44;
  undefined1 auStack_40 [28];
  
  FUN_0001631c(auStack_40,"[ServiceFramework]","ServiceProxyManager","unregistered",0);
  FUN_000170d6(auStack_4c,param_1);
  FUN_00019174(&local_48,param_1 + 0x18,param_2);
  if ((local_48 == *(_Rb_tree_node_base **)(param_1 + 0x24)) &&
     (p_Stack_44 == (_Rb_tree_node_base *)(param_1 + 0x1c))) {
    FUN_00018fe6(param_1 + 0x18,*(undefined4 *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(_Rb_tree_node_base **)(param_1 + 0x24) = p_Stack_44;
    *(_Rb_tree_node_base **)(param_1 + 0x28) = p_Stack_44;
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  else {
    p_Var3 = local_48;
    while (p_Stack_44 != p_Var3) {
      p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3);
      pvVar2 = (void *)std::_Rb_tree_rebalance_for_erase
                                 (p_Var3,(_Rb_tree_node_base *)(param_1 + 0x1c));
      FUN_0001823e((int)pvVar2 + 0x28);
      std::__cxx11::string::_M_dispose();
      operator_delete(pvVar2);
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
      p_Var3 = p_Var1;
    }
  }
  FUN_000170e6(auStack_4c);
  FUN_000163f4(auStack_40);
  return;
}



/* FUNCTION FUN_000192b0 @ 000192b0 */

undefined4 * FUN_000192b0(undefined4 *param_1,int param_2,string *param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [24];
  
  FUN_0001631c(auStack_38,"[ServiceFramework]","ServiceProxyManager",&DAT_0001d004,0);
  FUN_000170d6(auStack_3c,param_2);
  iVar1 = *(int *)(param_2 + 0x20);
  iVar5 = param_2 + 0x1c;
  while (iVar4 = iVar1, iVar4 != 0) {
    bVar2 = std::operator<((string *)(iVar4 + 0x10),param_3);
    if (bVar2) {
      iVar1 = *(int *)(iVar4 + 0xc);
    }
    else {
      iVar1 = *(int *)(iVar4 + 8);
      iVar5 = iVar4;
    }
  }
  if ((param_2 + 0x1c == iVar5) || (bVar2 = std::operator<(param_3,(string *)(iVar5 + 0x10)), bVar2)
     ) {
    param_1[1] = 0;
    puVar3 = operator_new(4);
    *param_1 = puVar3;
    *puVar3 = 1;
  }
  else {
    FUN_00018fc4(param_1,iVar5 + 0x28);
  }
  FUN_000170e6(auStack_3c);
  FUN_000163f4(auStack_38);
  return param_1;
}



/* FUNCTION FUN_0001934c @ 0001934c */

void FUN_0001934c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000194a0_1_0002e094;
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}



/* FUNCTION FUN_000193b4 @ 000193b4 */

void FUN_000193b4(void)

{
  int iVar1;
  timeval local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  char local_1c;
  int local_18;
  int local_14;
  
  FUN_0001631c((String8 *)&local_28,"[ServiceFramework]","Announcer_Binder","startServices",0);
  android::ProcessState::self();
  android::ProcessState::setProcessName((char *)local_30.tv_sec);
  FUN_00017fbe(&local_30);
  android::ProcessState::self();
  android::ProcessState::startThreadPool();
  FUN_00017fbe(&local_30);
  iVar1 = android::IPCThreadState::self();
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("ipc_thread_state!=NULL","coupler/binder/service/Announcer_Binder.cpp",0x42,
                  "void service_framework_binder::Announcer_Binder::startServices()");
  }
  android::IPCThreadState::joinThreadPool(SUB41(iVar1,0));
  if (local_1c == '\0') {
    __android_log_print(2,local_28,"[%s][%s] [-OUT-]\n",local_24,local_20);
  }
  else {
    local_30.tv_sec = 0;
    local_30.tv_usec = 0;
    gettimeofday(&local_30,(__timezone_ptr_t)0x0);
    __android_log_print(2,local_28,"[%s][%s] [-OUT-] time[%lds][%ldus] duration[%lds][%ldus]\n",
                        local_24,local_20,local_30.tv_sec,local_30.tv_usec,
                        local_30.tv_sec - local_18,local_30.tv_usec - local_14);
  }
  android::String8::~String8((String8 *)&local_20);
  android::String8::~String8((String8 *)&local_24);
  android::String8::~String8((String8 *)&local_28);
  return;
}



/* FUNCTION FUN_000194a0 @ 000194a0 */

undefined4 FUN_000194a0(int *param_1,undefined4 *param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  code *pcVar2;
  undefined4 uStack_28;
  int *local_24;
  
  uStack_28 = param_3;
  local_24 = param_4;
  android::defaultServiceManager();
  piVar1 = operator_new(0xcc);
  FUN_0001a838(piVar1,param_4,param_3);
  android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  pcVar2 = *(code **)(*param_1 + 0x18);
  android::String16::String16((String16 *)&uStack_28,(char *)*param_2);
  local_24 = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  (*pcVar2)(param_1,(String16 *)&uStack_28,&local_24,0);
  if (local_24 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*local_24 + -0xc) + (int)local_24));
  }
  android::String16::~String16((String16 *)&uStack_28);
  if ((char)param_1[1] == '\0') {
    *(undefined1 *)(param_1 + 1) = 1;
    FUN_000193b4(param_1);
  }
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  if (param_1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*param_1 + -0xc) + (int)param_1));
  }
  return 0;
}



/* FUNCTION FUN_00019618 @ 00019618 */

int * FUN_00019618(int *param_1,int *param_2)

{
  int *piVar1;
  
  if (param_2 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*param_2 + -0xc) + (int)param_2));
  }
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *param_1 = (int)param_2;
  return param_1;
}



/* FUNCTION FUN_00019648 @ 00019648 */

undefined4 * FUN_00019648(undefined4 *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 local_98 [24];
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [48];
  
  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  (**(code **)(*param_3 + 0x10))(local_98,param_3);
  iVar1 = android::Parcel::writeCString((char *)aPStack_80);
  std::__cxx11::string::_M_dispose();
  if (iVar1 != 0) {
    __android_log_print(5,"[ServiceFramework][NotifierManager]","writeCString fail.");
  }
  FUN_00017534(local_98,aPStack_80);
  (**(code **)(*param_3 + 8))(param_3,local_98);
  (**(code **)(**(int **)(param_2 + 0x10) + 0x14))
            (*(int **)(param_2 + 0x10),0,aPStack_80,aPStack_50,0);
  iVar1 = android::Parcel::readInt32();
  if (iVar1 == 1) {
    uVar2 = FUN_0001bf68(param_2 + 0x14,aPStack_50);
    param_1[1] = uVar2;
    puVar3 = operator_new(4);
    *param_1 = puVar3;
    *puVar3 = 1;
  }
  else {
    param_1[1] = 0;
    puVar3 = operator_new(4);
    *param_1 = puVar3;
    *puVar3 = 1;
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return param_1;
}



/* FUNCTION FUN_00019740 @ 00019740 */

void FUN_00019740(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2[1];
  iVar2 = param_2[2];
  *param_1 = iVar1;
  *(int *)((int)param_1 + *(int *)(iVar1 + -0xc)) = iVar2;
  param_1[1] = (int)&DAT_0002e64c;
  iVar2 = *param_2;
  iVar1 = param_2[3];
  *param_1 = iVar2;
  *(int *)((int)param_1 + *(int *)(iVar2 + -0xc)) = iVar1;
  param_1[1] = (int)&DAT_0002e6c8;
  return;
}



/* FUNCTION FUN_000197ec @ 000197ec */

/* WARNING: Removing unreachable block (ram,0x000197d0) */
/* WARNING: Removing unreachable block (ram,0x000197c8) */
/* WARNING: Removing unreachable block (ram,0x000197da) */

void FUN_000197ec(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_1 = iVar1;
  *(int *)((int)param_1 + *(int *)(iVar1 + -0xc)) = param_2[3];
  iVar1 = param_2[1];
  *param_1 = iVar1;
  *(int *)((int)param_1 + *(int *)(iVar1 + -0xc)) = param_2[2];
  return;
}



/* FUNCTION FUN_0001983c @ 0001983c */

undefined4 * FUN_0001983c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00019c78_1_0002e0cc;
  FUN_000170b4(param_1 + 1);
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = param_1 + 8;
  param_1[0xb] = param_1 + 8;
  param_1[0xc] = 0;
  return param_1;
}



/* FUNCTION FUN_00019868 @ 00019868 */

undefined4 * FUN_00019868(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_2;
  *param_1 = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return param_1;
}



/* FUNCTION FUN_00019884 @ 00019884 */

undefined4 * FUN_00019884(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return param_1;
}



/* FUNCTION FUN_0001989e @ 0001989e */

undefined4 * FUN_0001989e(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_2;
  *param_1 = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return param_1;
}



/* FUNCTION FUN_000198ba @ 000198ba */

int FUN_000198ba(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 + 4;
  iVar1 = iVar3;
  iVar2 = *(int *)(param_1 + 8);
  while (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x10) < *param_2) {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    else {
      iVar1 = iVar2;
      iVar2 = *(int *)(iVar2 + 8);
    }
  }
  if ((iVar3 != iVar1) && (*param_2 < *(int *)(iVar1 + 0x10))) {
    iVar1 = iVar3;
  }
  return iVar1;
}



/* FUNCTION FUN_000198e4 @ 000198e4 */

void FUN_000198e4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int local_a0;
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [24];
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [48];
  
  FUN_0001631c(auStack_98,"[ServiceFramework]","NotifierManager","sendNotify",0);
  local_a0 = 0;
  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  FUN_000170d6(auStack_9c,param_1 + 4);
  iVar1 = FUN_000198ba(param_1 + 0x1c,param_3);
  if (iVar1 == param_1 + 0x20) {
    __android_log_print(5,"[ServiceFramework][NotifierManager]",
                        "send notify fail:notifier missing!!!");
    FUN_000170e6(auStack_9c);
  }
  else {
    FUN_00019618(&local_a0,*(undefined4 *)(iVar1 + 0x14));
    FUN_000170e6(auStack_9c);
    (**(code **)(*(int *)(local_a0 + 4) + 8))((int *)(local_a0 + 4),param_2,param_3);
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  FUN_00019884(&local_a0);
  FUN_000163f4(auStack_98);
  return;
}



/* FUNCTION FUN_000199a0 @ 000199a0 */

undefined4 * FUN_000199a0(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int local_a8;
  undefined1 auStack_a4 [4];
  undefined1 auStack_a0 [24];
  Parcel aPStack_88 [48];
  Parcel aPStack_58 [52];
  
  FUN_0001631c(auStack_a0,"[ServiceFramework]","NotifierManager","sendNotifyEx",0);
  local_a8 = 0;
  android::Parcel::Parcel(aPStack_88);
  android::Parcel::Parcel(aPStack_58);
  FUN_000170d6(auStack_a4,param_2 + 4);
  iVar1 = FUN_000198ba(param_2 + 0x1c,param_4);
  if (iVar1 == param_2 + 0x20) {
    __android_log_print(5,"[ServiceFramework][NotifierManager]",
                        "send notify fail:notifier missing!!!");
    param_1[1] = 0;
    puVar2 = operator_new(4);
    *param_1 = puVar2;
    *puVar2 = 1;
    FUN_000170e6(auStack_a4);
  }
  else {
    FUN_00019618(&local_a8,*(undefined4 *)(iVar1 + 0x14));
    FUN_000170e6(auStack_a4);
    (**(code **)(*(int *)(local_a8 + 4) + 0xc))(param_1,(int *)(local_a8 + 4),param_3,param_4);
  }
  android::Parcel::~Parcel(aPStack_58);
  android::Parcel::~Parcel(aPStack_88);
  FUN_00019884(&local_a8);
  FUN_000163f4(auStack_a0);
  return param_1;
}



/* FUNCTION FUN_00019a7c @ 00019a7c */

undefined4 FUN_00019a7c(int param_1,_Rb_tree_node_base *param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  
  uVar1 = std::_Rb_tree_increment(param_2);
  pvVar2 = (void *)std::_Rb_tree_rebalance_for_erase(param_2,(_Rb_tree_node_base *)(param_1 + 4));
  FUN_00019884((int)pvVar2 + 0x14);
  operator_delete(pvVar2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
  return uVar1;
}



/* FUNCTION FUN_00019aac @ 00019aac */

void FUN_00019aac(int param_1)

{
  int iVar1;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [28];
  
  FUN_0001631c(auStack_30,"[ServiceFramework]","NotifierManager","binderDied",0);
  __android_log_print(4,"[ServiceFramework][NotifierManager]","client died,pid[%d]",
                      *(undefined4 *)(param_1 + 0xc));
  FUN_000170d6(auStack_34,*(int *)(param_1 + 8) + 4);
  iVar1 = FUN_000198ba(*(int *)(param_1 + 8) + 0x1c,param_1 + 0xc);
  if (iVar1 == *(int *)(param_1 + 8) + 0x20) {
    __android_log_print(5,"[ServiceFramework][NotifierManager]",
                        "remove notifier failed:notifier missing!!!");
  }
  else {
    FUN_00019a7c(*(int *)(param_1 + 8) + 0x1c);
  }
  FUN_000170e6(auStack_34);
  FUN_000163f4(auStack_30);
  return;
}



/* FUNCTION FUN_00019b3c @ 00019b3c */

void FUN_00019b3c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_2c;
  undefined1 auStack_28 [24];
  
  local_2c = param_2;
  FUN_0001631c(auStack_28,"[ServiceFramework]","NotifierManager","removeNotifier",0);
  iVar1 = FUN_000198ba(param_1 + 0x1c,&local_2c);
  if (iVar1 == param_1 + 0x20) {
    __android_log_print(5,"[ServiceFramework][NotifierManager]",
                        "notifier(pid:%d) is missing,double remove",local_2c);
  }
  else {
    FUN_00019a7c(param_1 + 0x1c,iVar1);
  }
  FUN_000163f4(auStack_28);
  return;
}



/* FUNCTION FUN_00019ba8 @ 00019ba8 */

undefined4 * FUN_00019ba8(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  undefined1 uVar5;
  int iVar6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  
  p_Var2 = operator_new(0x18);
  p_Var8 = (_Rb_tree_node_base *)(param_2 + 4);
  *(undefined4 *)(p_Var2 + 0x10) = *param_3;
  FUN_0001989e(p_Var2 + 0x14,param_3 + 1);
  bVar1 = true;
  p_Var3 = *(_Rb_tree_node_base **)(param_2 + 8);
  p_Var7 = p_Var8;
  while (p_Var4 = p_Var3, p_Var4 != (_Rb_tree_node_base *)0x0) {
    bVar1 = *(int *)(p_Var2 + 0x10) < *(int *)(p_Var4 + 0x10);
    if (bVar1) {
      p_Var3 = *(_Rb_tree_node_base **)(p_Var4 + 8);
    }
    else {
      p_Var3 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
    }
    p_Var7 = p_Var4;
  }
  if (bVar1) {
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) != p_Var7) {
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var7);
      goto LAB_00019bfe;
    }
  }
  else {
    p_Var3 = p_Var7;
LAB_00019bfe:
    if (*(int *)(p_Var2 + 0x10) <= *(int *)(p_Var3 + 0x10)) {
      FUN_00019884(p_Var2 + 0x14);
      operator_delete(p_Var2);
      uVar5 = 0;
      *param_1 = p_Var3;
      goto LAB_00019c1a;
    }
  }
  if (p_Var8 == p_Var7) {
    bVar1 = true;
  }
  else if (*(int *)(p_Var2 + 0x10) < *(int *)(p_Var7 + 0x10)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var7,p_Var8);
  iVar6 = *(int *)(param_2 + 0x14);
  *param_1 = p_Var2;
  *(int *)(param_2 + 0x14) = iVar6 + 1;
  uVar5 = 1;
LAB_00019c1a:
  *(undefined1 *)(param_1 + 1) = uVar5;
  return param_1;
}



/* FUNCTION FUN_00019c50 @ 00019c50 */

void FUN_00019c50(undefined4 param_1,void *param_2)

{
  void *pvVar1;
  
  while (param_2 != (void *)0x0) {
    FUN_00019c50(param_1,*(undefined4 *)((int)param_2 + 0xc));
    pvVar1 = *(void **)((int)param_2 + 8);
    FUN_00019884((int)param_2 + 0x14);
    operator_delete(param_2);
    param_2 = pvVar1;
  }
  return;
}



/* FUNCTION FUN_00019c78 @ 00019c78 */

undefined4 * FUN_00019c78(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00019c78_1_0002e0cc;
  FUN_00019c50(param_1 + 7,param_1[9]);
  FUN_000170c2(param_1 + 1);
  return param_1;
}



/* FUNCTION FUN_00019c9c @ 00019c9c */

void * FUN_00019c9c(void *param_1)

{
  FUN_00019c78();
  operator_delete(param_1,0x34);
  return param_1;
}



/* FUNCTION _Rb_tree @ 00019cb0 */

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, void* (*)()>,
   std::_Select1st<std::pair<std::__cxx11::string const, void* (*)()> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, void*
   (*)()> > >::_Rb_tree(std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   void* (*)()>, std::_Select1st<std::pair<std::__cxx11::string const, void* (*)()> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, void*
   (*)()> > > const&) */

_Rb_tree *
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
::_Rb_tree(_Rb_tree *param_1)

{
  _Rb_tree_node *p_Var1;
  int in_r1;
  _Rb_tree_node *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node *p_Var4;
  undefined4 uVar5;
  _Rb_tree *local_14 [2];
  
  p_Var3 = (_Rb_tree_node_base *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(_Rb_tree_node_base **)(param_1 + 0xc) = p_Var3;
  *(_Rb_tree_node_base **)(param_1 + 0x10) = p_Var3;
  p_Var2 = *(_Rb_tree_node **)(in_r1 + 8);
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (p_Var2 != (_Rb_tree_node *)0x0) {
    local_14[0] = param_1;
    p_Var1 = _M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>::_Alloc_node>
                       ((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
                         *)param_1,p_Var2,p_Var3,(_Alloc_node *)local_14);
    p_Var2 = p_Var1;
    do {
      p_Var4 = p_Var2;
      p_Var2 = *(_Rb_tree_node **)(p_Var4 + 8);
    } while (p_Var2 != (_Rb_tree_node *)0x0);
    *(_Rb_tree_node **)(param_1 + 0xc) = p_Var4;
    p_Var2 = p_Var1;
    do {
      p_Var4 = p_Var2;
      p_Var2 = *(_Rb_tree_node **)(p_Var4 + 0xc);
    } while (p_Var2 != (_Rb_tree_node *)0x0);
    uVar5 = *(undefined4 *)(in_r1 + 0x14);
    *(_Rb_tree_node **)(param_1 + 0x10) = p_Var4;
    *(_Rb_tree_node **)(param_1 + 8) = p_Var1;
    *(undefined4 *)(param_1 + 0x14) = uVar5;
  }
  return param_1;
}



/* FUNCTION FUN_00019cf4 @ 00019cf4 */

int * FUN_00019cf4(int *param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_30 [24];
  
  FUN_00019740(param_1,param_2 + 1);
  iVar2 = *param_2;
  iVar1 = param_2[5];
  *param_1 = iVar2;
  *(int *)((int)param_1 + *(int *)(iVar2 + -0xc)) = iVar1;
  param_1[3] = param_4;
  param_1[1] = (int)&PTR_LAB_00019f7c_1_0002e7cc;
  param_1[2] = param_3;
  FUN_00019868(param_1 + 4,param_5);
  param_1[5] = (int)&PTR_FUN_00018060_1_0002e040;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_Rb_tree((_Rb_tree *)(param_1 + 6));
  FUN_0001631c(auStack_30,"[ServiceFramework]","NotifierManager","Notifier",0);
  FUN_000163f4(auStack_30);
  return param_1;
}



/* FUNCTION FUN_00019d80 @ 00019d80 */

undefined4 *
FUN_00019d80(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_30 [24];
  
  android::RefBase::RefBase((RefBase *)(param_1 + 0xc));
  FUN_00019740(param_1,&PTR_DAT_0002e0b0);
  param_1[3] = param_3;
  *param_1 = &PTR_FUN_00019aac_1_0002e7b0;
  param_1[0xc] = &PTR_LAB_00019f82_1_0002e7f8;
  param_1[1] = &PTR_LAB_00019f7c_1_0002e7cc;
  param_1[2] = param_2;
  FUN_00019868(param_1 + 4,param_4);
  param_1[5] = &PTR_FUN_00018060_1_0002e040;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_Rb_tree((_Rb_tree *)(param_1 + 6));
  FUN_0001631c(auStack_30,"[ServiceFramework]","NotifierManager","Notifier",0);
  FUN_000163f4(auStack_30);
  return param_1;
}



/* FUNCTION FUN_00019e1c @ 00019e1c */

void FUN_00019e1c(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;
  code *pcVar2;
  int *local_50;
  undefined1 auStack_4c [4];
  undefined4 local_48;
  undefined1 auStack_44 [4];
  int *local_40 [2];
  undefined1 auStack_38 [24];
  
  FUN_0001631c(auStack_38,"[ServiceFramework]","NotifierManager","addNotifier",0);
  FUN_00019868(local_40,param_3);
  piVar1 = operator_new(0x38);
  FUN_00019d80(piVar1,param_1,param_2,local_40,param_4);
  local_50 = piVar1;
  android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  FUN_00018886(local_40);
  piVar1 = (int *)*param_3;
  pcVar2 = *(code **)(*piVar1 + 0x18);
  local_40[0] = local_50;
  if (local_50 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*local_50 + -0xc) + (int)local_50));
  }
  (*pcVar2)(piVar1,local_40,0);
  if (local_40[0] != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*local_40[0] + -0xc) + (int)local_40[0]));
  }
  FUN_000170d6(auStack_4c,param_1 + 4);
  local_48 = param_2;
  FUN_0001989e(auStack_44,&local_50);
  FUN_00019ba8(local_40,param_1 + 0x1c,&local_48);
  FUN_00019884(auStack_44);
  FUN_000170e6(auStack_4c);
  FUN_00019884(&local_50);
  FUN_000163f4(auStack_38);
  return;
}



/* FUNCTION FUN_00019f74 @ 00019f74 */

/* WARNING: Removing unreachable block (ram,0x00019f16) */
/* WARNING: Removing unreachable block (ram,0x00019f1c) */

undefined4 * FUN_00019f74(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00019aac_1_0002e7b0;
  param_1[0xc] = &PTR_LAB_00019f82_1_0002e7f8;
  param_1[1] = &PTR_LAB_00019f7c_1_0002e7cc;
  FUN_00018060(param_1 + 5);
  FUN_00018886(param_1 + 4);
  FUN_000197ec(param_1,&PTR_DAT_0002e0b0);
  android::RefBase::~RefBase((RefBase *)(param_1 + 0xc));
  return param_1;
}



/* FUNCTION FUN_00019fd8 @ 00019fd8 */

uint * FUN_00019fd8(uint *param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  _List_node_base *p_Var3;
  uint *puVar4;
  undefined4 uVar5;
  int extraout_r2;
  char *pcVar6;
  undefined8 uVar7;
  undefined4 uStack_2c;
  uint *puStack_28;
  char *pcStack_24;
  char *local_14;
  
  *param_1 = (uint)(param_1 + 2);
  local_14 = param_2;
  if (param_2 == (char *)0x0) {
    uVar7 = std::__throw_logic_error("basic_string::_M_construct null not valid");
    uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar2 = (int)uVar7;
    uStack_2c = uVar5;
    puStack_28 = param_1;
    pcStack_24 = param_2;
    FUN_000170d6(&uStack_2c,iVar2 + 0xc,extraout_r2 + 0x77);
    p_Var3 = operator_new(0xc);
    *(undefined4 *)(p_Var3 + 8) = uVar5;
    std::__detail::_List_node_base::_M_hook(p_Var3);
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
    puVar4 = (uint *)FUN_000170e6(&uStack_2c);
    return puVar4;
  }
  local_14 = (char *)strlen(param_2);
  pcVar6 = param_2 + (int)local_14;
  if ((char *)0xf < local_14) {
    uVar1 = std::__cxx11::string::_M_create(param_1,(uint)&local_14);
    param_1[2] = (uint)local_14;
    *param_1 = uVar1;
  }
  std::__cxx11::string::_S_copy_chars((char *)*param_1,param_2,pcVar6);
  param_1[1] = (uint)local_14;
  local_14[*param_1] = '\0';
  return param_1;
}



/* FUNCTION FUN_0001a02c @ 0001a02c */

void FUN_0001a02c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _List_node_base *p_Var1;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  FUN_000170d6(&uStack_14,param_1 + 0xc,param_3,param_4,param_1);
  p_Var1 = operator_new(0xc);
  *(undefined4 *)(p_Var1 + 8) = param_2;
  std::__detail::_List_node_base::_M_hook(p_Var1);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  FUN_000170e6(&uStack_14);
  return;
}



/* FUNCTION FUN_0001a05c @ 0001a05c */

void FUN_0001a05c(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iStack_1c;
  
  iStack_1c = param_2;
  FUN_000170d6(&iStack_1c,param_1 + 3,param_3,param_4,param_1);
  puVar1 = (undefined4 *)*param_1;
  while (param_1 != puVar1) {
    puVar2 = (undefined4 *)*puVar1;
    if (puVar1[2] == param_2) {
      param_1[2] = param_1[2] + -1;
      std::__detail::_List_node_base::_M_unhook();
      operator_delete(puVar1);
    }
    puVar1 = puVar2;
  }
  FUN_000170e6(&iStack_1c);
  return;
}



/* FUNCTION FUN_0001a0a2 @ 0001a0a2 */

void FUN_0001a0a2(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  FUN_000170d6(&uStack_14,param_1 + 3,param_3,param_4,param_1);
  for (puVar1 = (undefined4 *)*param_1; param_1 != puVar1; puVar1 = (undefined4 *)*puVar1) {
    FUN_000170a6(puVar1[2]);
  }
  FUN_000170e6(&uStack_14);
  return;
}



/* FUNCTION FUN_0001a0cc @ 0001a0cc */

void FUN_0001a0cc(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 + -1 == 0) {
    if ((int *)param_1[1] != (int *)0x0) {
      (**(code **)(*(int *)param_1[1] + 4))();
    }
    param_1[1] = 0;
    if ((void *)*param_1 != (void *)0x0) {
      operator_delete((void *)*param_1,4);
    }
    *param_1 = 0;
  }
  return;
}



/* FUNCTION FUN_0001a106 @ 0001a106 */

int * FUN_0001a106(int *param_1)

{
  if (*param_1 != 0) {
    FUN_0001a0cc();
  }
  return param_1;
}



/* FUNCTION FUN_0001a116 @ 0001a116 */

void FUN_0001a116(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;
  
  if (*param_1 != 0) {
    FUN_0001a0cc();
  }
  param_1[1] = param_2[1];
  piVar2 = (int *)*param_2;
  *param_1 = (int)piVar2;
  if (piVar2 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0x1b);
  }
  return;
}



/* FUNCTION FUN_0001a148 @ 0001a148 */

undefined4 FUN_0001a148(uint param_1,Parcel *param_2,Parcel *param_3,sp *param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint __line;
  char *pcVar6;
  int *local_94;
  int *local_90;
  timespec local_8c;
  timespec local_84;
  int *local_7c;
  int *local_78;
  undefined4 local_74;
  int local_70;
  undefined4 local_5c;
  int local_58;
  undefined **local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  
  switch(param_2) {
  case (Parcel *)0x0:
    iVar3 = android::IPCThreadState::self();
    if (iVar3 != 0) {
      uVar5 = android::IPCThreadState::getCallingPid();
      android::Parcel::readStrongBinder();
      FUN_00019868(&local_44,&local_5c);
      FUN_00019e1c(param_1 + 0x10,uVar5,&local_44,param_1 + 0x7c);
      FUN_00018886(&local_44);
      android::Parcel::writeInt32((int)param_4);
      FUN_00018886(&local_5c);
      return 0;
    }
    __line = 0x22;
    break;
  case (Parcel *)0x1:
    iVar3 = android::IPCThreadState::self();
    if (iVar3 != 0) {
      uVar5 = android::IPCThreadState::getCallingPid();
      FUN_00019b3c(param_1 + 0x10,uVar5);
      android::Parcel::writeInt32((int)param_4);
      return 0;
    }
    __line = 0x2b;
    break;
  case (Parcel *)0x2:
    local_44 = (undefined **)0x0;
    uStack_40 = 0;
    local_3c = 0;
    FUN_0001bef2(&local_44,param_3);
    local_74 = 0;
    local_70 = 0;
    piVar2 = (int *)FUN_0001bf68(param_1 + 0x7c,param_3);
    if (piVar2 == (int *)0x0) {
      __android_log_print(6,"[ServiceFramework][ServiceCarrier]",
                          "action was not processed!!!:action invaild");
    }
    else {
      (**(code **)(**(int **)(param_1 + 0xc0) + 8))
                (&local_5c,*(int **)(param_1 + 0xc0),piVar2,&local_44);
      FUN_0001a116(&local_74,&local_5c);
      FUN_0001a106(&local_5c);
      (**(code **)(*piVar2 + 4))(piVar2);
      if (local_70 == 0) {
        android::Parcel::writeInt32((int)param_4);
      }
      else {
        android::Parcel::writeInt32((int)param_4);
        FUN_0001bf14(local_70,param_4);
      }
    }
    FUN_0001a106(&local_74);
    return 0;
  case (Parcel *)0x3:
    iVar3 = android::Parcel::readCString();
    if (iVar3 == 0) {
      pcVar6 = "get sub service failed,arg sub service name is null";
LAB_0001a2a4:
      __android_log_print(6,"[ServiceFramework][ServiceCarrier]",pcVar6);
      return 0;
    }
    FUN_00019fd8((string *)&local_5c,iVar3);
    std::__cxx11::string::string((string *)&local_44,(string *)&local_5c);
    FUN_0001bd90(&local_94,param_1 + 0x44,(string *)&local_44);
    std::__cxx11::string::_M_dispose();
    if (local_90 == (int *)0x0) {
      clock_gettime(0,&local_8c);
      iVar4 = android::Parcel::readInt32();
      iVar3 = 0;
      while (-1 < iVar4) {
        FUN_00016fd0(&local_74);
        FUN_0001a02c(param_1 + 0x98,&local_74);
        iVar3 = FUN_00016ffc(&local_74,iVar4 - iVar3);
        if (iVar3 != 0) {
          std::__cxx11::string::string((string *)&local_44,(string *)&local_5c);
          FUN_0001bd90(&local_7c,param_1 + 0x44,(string *)&local_44);
          if (local_94 != (int *)0x0) {
            FUN_000189ec(&local_94);
          }
          local_90 = local_78;
          local_94 = local_7c;
          if (local_7c != (int *)0x0) {
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(local_7c);
              bVar1 = (bool)hasExclusiveAccess(local_7c);
            } while (!bVar1);
            *local_7c = *local_7c + 1;
            DataMemoryBarrier(0x1b);
          }
          FUN_00018a26(&local_7c);
          std::__cxx11::string::_M_dispose();
        }
        FUN_0001a05c(param_1 + 0x98,&local_74);
        clock_gettime(0,&local_84);
        iVar3 = (local_84.tv_sec - local_8c.tv_sec) * 1000 +
                (local_84.tv_nsec - local_8c.tv_nsec) / 1000000;
        FUN_00016ff0(&local_74);
        if ((iVar4 <= iVar3) || (local_90 != (int *)0x0)) goto LAB_0001a552;
      }
      __android_log_print(6,"[ServiceFramework][ServiceCarrier]",
                          "get sub service failed!:timeout invalid");
LAB_0001a552:
      if (local_90 != (int *)0x0) goto LAB_0001a500;
      android::Parcel::writeInt32((int)param_4);
    }
    else {
LAB_0001a500:
      android::Parcel::writeInt32((int)param_4);
      (**(code **)(*local_90 + 0x10))((string *)&local_44);
      android::Parcel::writeStrongBinder(param_4);
      FUN_00018886((string *)&local_44);
    }
    FUN_00018a26(&local_94);
LAB_0001a3b0:
    std::__cxx11::string::_M_dispose();
    return 0;
  case (Parcel *)0x4:
    iVar3 = android::Parcel::readCString();
    if (iVar3 == 0) {
      pcVar6 = "sub service action failed,sub service name is null";
      goto LAB_0001a2a4;
    }
    FUN_00019fd8((string *)&local_5c,iVar3);
    local_7c = (int *)0x0;
    local_78 = (int *)0x0;
    std::__cxx11::string::string((string *)&local_44,(string *)&local_5c);
    FUN_0001bd90(&local_74,param_1 + 0x44,(string *)&local_44);
    std::__cxx11::string::_M_dispose();
    if (local_70 == 0) {
      __android_log_print(6,"[ServiceFramework][ServiceCarrier]",
                          "sub service action was not processed!!!:no such subservice[%s]",local_5c)
      ;
LAB_0001a2f8:
      android::Parcel::writeInt32((int)param_4);
    }
    else {
      uVar5 = FUN_0001b4ec(local_70);
      piVar2 = (int *)FUN_0001bf68(uVar5,param_3);
      if (piVar2 == (int *)0x0) {
        __android_log_print(6,"[ServiceFramework][ServiceCarrier]",
                            "sub service action was not processed!!!:action invaild");
      }
      else {
        (**(code **)(**(int **)(param_1 + 0xc0) + 0x24))
                  ((string *)&local_44,*(int **)(param_1 + 0xc0),piVar2,(string *)&local_5c);
        FUN_0001a116(&local_7c,(string *)&local_44);
        FUN_0001a106((string *)&local_44);
        (**(code **)(*piVar2 + 4))(piVar2);
      }
      if (local_78 == (int *)0x0) goto LAB_0001a2f8;
      android::Parcel::writeInt32((int)param_4);
      FUN_0001bf14(local_78,param_4);
    }
    FUN_00018a26(&local_74);
    FUN_0001a106(&local_7c);
    goto LAB_0001a3b0;
  case (Parcel *)0x5:
    iVar3 = android::Parcel::readCString();
    if (iVar3 == 0) {
      pcVar6 = "regitster sub servcie failed:sub service name is null";
      goto LAB_0001a2a4;
    }
    FUN_00019fd8((string *)&local_74,iVar3);
    iVar3 = (**(code **)(**(int **)(param_1 + 0xc0) + 0x10))
                      (*(int **)(param_1 + 0xc0),(string *)&local_74);
    if (iVar3 == 0) {
      __android_log_print(6,"[ServiceFramework][ServiceCarrier]",
                          "regitster sub servcie failed:master service deny!");
      android::Parcel::writeInt32((int)param_4);
    }
    else {
      android::Parcel::readStrongBinder();
      iVar3 = (**(code **)(**(int **)(param_1 + 0xc0) + 0x1c))
                        (*(int **)(param_1 + 0xc0),(string *)&local_74);
      if (iVar3 == 0) {
        __android_log_print(6,"[ServiceFramework][ServiceCarrier]",
                            "regitster sub servcie failed:protocol is null!");
      }
      else {
        local_44 = &PTR_FUN_00018060_1_0002e040;
        std::
        _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
        ::_Rb_tree((_Rb_tree *)&uStack_40);
        std::__cxx11::string::string((string *)&local_5c,(string *)&local_74);
        FUN_00019868(&local_84,&local_8c);
        FUN_0001bcb0(&local_7c,param_1 + 0x44,(string *)&local_5c,&local_44,&local_84);
        FUN_00018886(&local_84);
        std::__cxx11::string::_M_dispose();
        (**(code **)(**(int **)(param_1 + 0xc0) + 0x20))
                  ((string *)&local_5c,*(int **)(param_1 + 0xc0),(string *)&local_74);
        (**(code **)(**(int **)(param_1 + 0xc0) + 0x18))
                  (*(int **)(param_1 + 0xc0),(string *)&local_74,local_78);
        android::Parcel::writeInt32((int)param_4);
        if (local_58 == 0) {
          __android_log_print(5,"[ServiceFramework][ServiceCarrier]",
                              "regitster sub servcie:have no config");
          android::Parcel::writeInt32((int)param_4);
        }
        else {
          __android_log_print(4,"[ServiceFramework][ServiceCarrier]",
                              "regitster sub servcie success:[%s]",local_74);
          android::Parcel::writeInt32((int)param_4);
          FUN_0001bf14(local_58,param_4);
        }
        FUN_0001a0a2(param_1 + 0x98);
        FUN_0001a106((string *)&local_5c);
        FUN_00018a26(&local_7c);
        FUN_00018060(&local_44);
      }
      FUN_00018886(&local_8c);
    }
    goto LAB_0001a3b0;
  default:
    uVar5 = android::BBinder::onTransact(param_1,param_2,param_3,(uint)param_4);
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("ipc_thread_state!=NULL","coupler/binder/service/ServiceCarrier.cpp",__line,
                "virtual status_t service_framework_binder::ServiceCarrier::onTransact(uint32_t, const android::Parcel&, android::Parcel*, uint32_t)"
               );
}



/* FUNCTION FUN_0001a6a0 @ 0001a6a0 */

BBinder * FUN_0001a6a0(BBinder *param_1,int param_2,int *param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined **ppuVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  int *piVar5;
  timeval local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  char local_24;
  int local_20;
  int local_1c;
  
  if (param_2 != 0) {
    android::RefBase::RefBase((RefBase *)(param_1 + 0xc4));
  }
  android::BBinder::BBinder(param_1);
  *(undefined **)(param_1 + 0xc) = &DAT_0002e824;
  if (param_2 == 0) {
    ppuVar2 = (undefined **)*param_3;
  }
  else {
    ppuVar2 = &PTR_queryLocalInterface_0002e958;
  }
  *(undefined ***)param_1 = ppuVar2;
  if (param_2 == 0) {
    ppuVar4 = (undefined **)param_3[5];
    puVar3 = ppuVar2[-3];
  }
  else {
    puVar3 = (undefined *)0xc4;
    ppuVar4 = &PTR_LAB_0001a970_1_0002e9c8;
  }
  *(undefined ***)(param_1 + (int)puVar3) = ppuVar4;
  *(undefined **)(param_1 + 0xc) = &DAT_0002e9a8;
  FUN_0001983c(param_1 + 0x10);
  FUN_0001ba7c(param_1 + 0x44,param_1 + 0xc);
  *(undefined ***)(param_1 + 0x7c) = &PTR_FUN_00018060_1_0002e040;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_Rb_tree((_Rb_tree *)(param_1 + 0x80));
  *(BBinder **)(param_1 + 0x98) = param_1 + 0x98;
  *(BBinder **)(param_1 + 0x9c) = param_1 + 0x98;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  FUN_000170b4(param_1 + 0xa4);
  *(undefined4 *)(param_1 + 0xc0) = param_4[1];
  piVar5 = (int *)*param_4;
  *(int **)(param_1 + 0xbc) = piVar5;
  if (piVar5 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    DataMemoryBarrier(0x1b);
  }
  FUN_0001631c((String8 *)&local_30,"[ServiceFramework]","ServiceCarrier","ServiceCarrier",0);
  (**(code **)(**(int **)(param_1 + 0xc0) + 0xc))(*(int **)(param_1 + 0xc0),param_1 + 0x10);
  if (local_24 == '\0') {
    __android_log_print(2,local_30,"[%s][%s] [-OUT-]\n",local_2c,local_28);
  }
  else {
    local_38.tv_sec = 0;
    local_38.tv_usec = 0;
    gettimeofday(&local_38,(__timezone_ptr_t)0x0);
    __android_log_print(2,local_30,"[%s][%s] [-OUT-] time[%lds][%ldus] duration[%lds][%ldus]\n",
                        local_2c,local_28,local_38.tv_sec,local_38.tv_usec,
                        local_38.tv_sec - local_20,local_38.tv_usec - local_1c);
  }
  android::String8::~String8((String8 *)&local_28);
  android::String8::~String8((String8 *)&local_2c);
  android::String8::~String8((String8 *)&local_30);
  return param_1;
}



/* FUNCTION FUN_0001a838 @ 0001a838 */

void FUN_0001a838(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0001a6a0(param_1,1,0,param_2,param_3,param_2,param_3);
  return;
}



/* FUNCTION FUN_0001a84c @ 0001a84c */

BBinder * FUN_0001a84c(BBinder *param_1,int param_2,int *param_3)

{
  bool bVar1;
  BBinder *pBVar2;
  undefined **ppuVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined *puVar6;
  int *piVar7;
  BBinder *pBVar8;
  
  if (param_2 == 0) {
    ppuVar5 = (undefined **)*param_3;
  }
  else {
    ppuVar5 = &PTR_queryLocalInterface_0002e958;
  }
  *(undefined ***)param_1 = ppuVar5;
  if (param_2 == 0) {
    ppuVar3 = (undefined **)param_3[5];
    puVar6 = ppuVar5[-3];
  }
  else {
    puVar6 = (undefined *)0xc4;
    ppuVar3 = &PTR_LAB_0001a970_1_0002e9c8;
  }
  *(undefined ***)(param_1 + (int)puVar6) = ppuVar3;
  *(undefined **)(param_1 + 0xc) = &DAT_0002e9a8;
  piVar7 = *(int **)(param_1 + 0xbc);
  if (piVar7 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar4 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 + -1 == 0) {
      if (*(int **)(param_1 + 0xc0) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xc0) + 4))();
      }
      *(undefined4 *)(param_1 + 0xc0) = 0;
      if (*(void **)(param_1 + 0xbc) != (void *)0x0) {
        operator_delete(*(void **)(param_1 + 0xbc),4);
      }
    }
  }
  FUN_000170c2(param_1 + 0xa4);
  pBVar2 = *(BBinder **)(param_1 + 0x98);
  while (param_1 + 0x98 != pBVar2) {
    pBVar8 = *(BBinder **)pBVar2;
    operator_delete(pBVar2);
    pBVar2 = pBVar8;
  }
  FUN_00018060(param_1 + 0x7c);
  *(undefined ***)(param_1 + 0x44) = &PTR_FUN_0001beb0_1_0002e16c;
  FUN_000180be(param_1 + 100,*(undefined4 *)(param_1 + 0x6c));
  FUN_000170c2(param_1 + 0x4c);
  *(undefined ***)(param_1 + 0x10) = &PTR_FUN_00019c78_1_0002e0cc;
  FUN_00019c50(param_1 + 0x2c,*(undefined4 *)(param_1 + 0x34));
  FUN_000170c2(param_1 + 0x14);
  android::BBinder::~BBinder(param_1);
  if (param_2 << 0x1e < 0) {
    android::RefBase::~RefBase((RefBase *)(param_1 + 0xc4));
  }
  return param_1;
}



/* FUNCTION FUN_0001a968 @ 0001a968 */

void FUN_0001a968(undefined4 param_1)

{
  FUN_0001a84c(param_1,2,0);
  return;
}



/* FUNCTION FUN_0001aa24 @ 0001aa24 */

undefined4 * FUN_0001aa24(undefined4 *param_1,undefined4 param_2)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 2));
  *param_1 = &PTR_LAB_0001a9a4_1_0002ea60;
  param_1[1] = param_2;
  param_1[2] = &PTR_LAB_0001b150_1_0002ea88;
  return param_1;
}



/* FUNCTION FUN_0001aa50 @ 0001aa50 */

char FUN_0001aa50(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  String16 aSStack_ac [4];
  int *local_a8;
  int *local_a4;
  undefined1 auStack_a0 [24];
  Parcel aPStack_88 [48];
  Parcel aPStack_58 [52];
  
  FUN_0001631c(auStack_a0,"[ServiceFramework]","SubServiceCarrier","active",0);
  cVar4 = (char)param_1[0x35];
  if (cVar4 == '\0') {
    android::Parcel::Parcel(aPStack_88);
    android::Parcel::Parcel(aPStack_58);
    android::String16::String16(aSStack_ac,(char *)param_1[10]);
    android::defaultServiceManager();
    (**(code **)(*local_a8 + 0x10))(&local_a4,local_a8,aSStack_ac);
    piVar2 = local_a4;
    if (local_a4 != (int *)0x0) {
      android::RefBase::incStrong((void *)(*(int *)(*local_a4 + -0xc) + (int)local_a4));
    }
    piVar3 = (int *)param_1[0x31];
    if (piVar3 != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
    }
    param_1[0x31] = (int)piVar2;
    FUN_00018886(&local_a4);
    if (param_1[0x31] == 0) {
      __android_log_print(6,"[ServiceFramework][SubServiceCarrier]",
                          "ServiceManager have no service named [%s]",param_1[10]);
    }
    else {
      iVar1 = android::Parcel::writeCString((char *)aPStack_88);
      if (iVar1 != 0) {
        __android_log_print(5,"[ServiceFramework][SubServiceCarrier]","writeCString fail.");
      }
      local_a4 = param_1;
      android::RefBase::incStrong((void *)(*(int *)(*param_1 + -0xc) + (int)param_1));
      android::Parcel::writeStrongBinder((sp *)aPStack_88);
      FUN_00018886(&local_a4);
      (**(code **)(*(int *)param_1[0x31] + 0x14))((int *)param_1[0x31],5,aPStack_88,aPStack_58,0);
      iVar1 = android::Parcel::readInt32();
      if (iVar1 == 0) {
        iVar1 = android::Parcel::readInt32();
        if (iVar1 == 1) {
          piVar2 = (int *)FUN_0001bf68(param_1 + 0x2a,aPStack_58);
          (**(code **)(*(int *)param_1[0x33] + 8))((int *)param_1[0x33],piVar2);
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))(piVar2);
          }
        }
        else {
          __android_log_print(5,"[ServiceFramework][SubServiceCarrier]",
                              "master servcie is not configured!!!");
        }
        (**(code **)(*(int *)param_1[0x31] + 0x18))((int *)param_1[0x31],param_1 + 0x34,0);
        cVar4 = '\x01';
        *(undefined1 *)(param_1 + 0x35) = 1;
      }
      else {
        __android_log_print(5,"[ServiceFramework][SubServiceCarrier]",
                            "registered fail sub_service[%s] service[%s]",param_1[4],param_1[10]);
      }
    }
    if (local_a8 != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*local_a8 + -0xc) + (int)local_a8));
    }
    android::String16::~String16(aSStack_ac);
    android::Parcel::~Parcel(aPStack_58);
    android::Parcel::~Parcel(aPStack_88);
  }
  else {
    __android_log_print(6,"[ServiceFramework][SubServiceCarrier]","sub service already active,[%s]",
                        param_1[4]);
  }
  FUN_000163f4(auStack_a0);
  return cVar4;
}



/* FUNCTION FUN_0001ac38 @ 0001ac38 */

undefined4 FUN_0001ac38(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_98 [24];
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [48];
  
  FUN_0001631c(auStack_98,"[ServiceFramework]","SubServiceCarrier","ipcCall",0);
  if (*(int *)(param_2 + 0xc4) == 0) {
    __android_log_print(6,"[ServiceFramework][SubServiceCarrier]",
                        "master service not connected,[%s]",*(undefined4 *)(param_2 + 0x28));
    FUN_000187e0(param_1,0);
  }
  else {
    android::Parcel::Parcel(aPStack_80);
    android::Parcel::Parcel(aPStack_50);
    iVar1 = android::Parcel::writeCString((char *)aPStack_80);
    if (iVar1 != 0) {
      __android_log_print(5,"[ServiceFramework][SubServiceCarrier]","writeCString fail.");
    }
    FUN_0001bf14(param_3,aPStack_80);
    (**(code **)(**(int **)(param_2 + 0xc4) + 0x14))
              (*(int **)(param_2 + 0xc4),4,aPStack_80,aPStack_50,0);
    iVar1 = android::Parcel::readInt32();
    if (iVar1 == 1) {
      uVar2 = FUN_0001bf68(param_2 + 0xa8,aPStack_50);
    }
    else {
      uVar2 = 0;
    }
    FUN_000187e0(param_1,uVar2);
    android::Parcel::~Parcel(aPStack_50);
    android::Parcel::~Parcel(aPStack_80);
  }
  FUN_000163f4(auStack_98);
  return param_1;
}



/* FUNCTION FUN_0001aecc @ 0001aecc */

BBinder * FUN_0001aecc(BBinder *param_1,int param_2,int *param_3,string *param_4,undefined4 *param_5
                      )

{
  bool bVar1;
  undefined **ppuVar2;
  undefined **ppuVar3;
  undefined *puVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_38 [28];
  
  if (param_2 != 0) {
    android::RefBase::RefBase((RefBase *)(param_1 + 0xd8));
  }
  android::BBinder::BBinder(param_1);
  *(undefined **)(param_1 + 0xc) = &DAT_0002e9fc;
  if (param_2 == 0) {
    ppuVar3 = (undefined **)*param_3;
  }
  else {
    ppuVar3 = &PTR_queryLocalInterface_0002ebd0;
  }
  *(undefined ***)param_1 = ppuVar3;
  if (param_2 == 0) {
    ppuVar2 = (undefined **)param_3[5];
    puVar4 = ppuVar3[-3];
  }
  else {
    puVar4 = (undefined *)0xd8;
    ppuVar2 = &PTR_LAB_0001b2aa_1_0002ec48;
  }
  *(undefined ***)(param_1 + (int)puVar4) = ppuVar2;
  *(undefined ***)(param_1 + 0xc) = &PTR_LAB_0001b2a4_1_0002ec20;
  std::__cxx11::string::string((string *)(param_1 + 0x10),param_4);
  std::__cxx11::string::string((string *)(param_1 + 0x28),param_4 + 0x18);
  std::__cxx11::string::string((string *)(param_1 + 0x40),param_4 + 0x30);
  FUN_0001983c(param_1 + 0x58);
  *(undefined ***)(param_1 + 0x8c) = &PTR_FUN_00018060_1_0002e040;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_Rb_tree((_Rb_tree *)(param_1 + 0x90));
  *(undefined ***)(param_1 + 0xa8) = &PTR_FUN_00018060_1_0002e040;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_Rb_tree((_Rb_tree *)(param_1 + 0xac));
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 0xcc) = param_5[1];
  piVar5 = (int *)*param_5;
  *(int **)(param_1 + 200) = piVar5;
  if (piVar5 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    DataMemoryBarrier(0x1b);
  }
  piVar5 = operator_new(0x10);
  FUN_0001aa24(piVar5,param_1);
  iVar6 = *piVar5;
  *(int **)(param_1 + 0xd0) = piVar5;
  android::RefBase::incStrong((void *)(*(int *)(iVar6 + -0xc) + (int)piVar5));
  FUN_0001631c(auStack_38,"[ServiceFramework]","SubServiceCarrier","SubServiceCarrier",0);
  (**(code **)(**(int **)(param_1 + 0xcc) + 0x18))(*(int **)(param_1 + 0xcc),param_1 + 0x58);
  (**(code **)(**(int **)(param_1 + 0xcc) + 0x14))(*(int **)(param_1 + 0xcc),param_1 + 0xc);
  param_1[0xd4] = (BBinder)0x0;
  FUN_000163f4(auStack_38);
  return param_1;
}



/* FUNCTION FUN_0001b05a @ 0001b05a */

void FUN_0001b05a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_0001aecc(param_1,1,0,param_2,param_3,param_4,param_5,param_4);
  return;
}



/* FUNCTION FUN_0001b074 @ 0001b074 */

undefined *
FUN_0001b074(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0002f2a0 << 0x1f)) &&
     (uVar2 = param_2, uVar3 = param_3, uVar4 = param_4, iVar1 = __cxa_guard_acquire(&DAT_0002f2a0),
     iVar1 != 0)) {
    FUN_0001b05a(&DAT_0002f2a4,param_1,param_2,param_3,param_4,uVar2,uVar3,uVar4);
    __cxa_guard_release(&DAT_0002f2a0);
    __aeabi_atexit(&DAT_0002f2a4,FUN_0001b29c + 1,&DAT_0002f210);
  }
  return &DAT_0002f2a4;
}



/* FUNCTION FUN_0001b148 @ 0001b148 */

/* WARNING: Removing unreachable block (ram,0x0001b0f6) */
/* WARNING: Removing unreachable block (ram,0x0001b0fc) */

undefined4 * FUN_0001b148(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_0001a9a4_1_0002ea60;
  param_1[2] = &PTR_LAB_0001b150_1_0002ea88;
  *param_1 = &DAT_0002ea14;
  param_1[2] = &DAT_0002ea3c;
  android::RefBase::~RefBase((RefBase *)(param_1 + 2));
  return param_1;
}



/* FUNCTION FUN_0001b29c @ 0001b29c */

/* WARNING: Removing unreachable block (ram,0x0001b19c) */
/* WARNING: Removing unreachable block (ram,0x0001b1a4) */

BBinder * FUN_0001b29c(BBinder *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  *(undefined ***)param_1 = &PTR_queryLocalInterface_0002ebd0;
  *(undefined ***)(param_1 + 0xd8) = &PTR_LAB_0001b2aa_1_0002ec48;
  *(undefined ***)(param_1 + 0xc) = &PTR_LAB_0001b2a4_1_0002ec20;
  piVar3 = *(int **)(param_1 + 0xd0);
  if (piVar3 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
  }
  piVar3 = *(int **)(param_1 + 200);
  if (piVar3 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 + -1 == 0) {
      if (*(int **)(param_1 + 0xcc) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xcc) + 4))();
      }
      *(undefined4 *)(param_1 + 0xcc) = 0;
      if (*(void **)(param_1 + 200) != (void *)0x0) {
        operator_delete(*(void **)(param_1 + 200),4);
      }
    }
  }
  FUN_00018886(param_1 + 0xc4);
  FUN_00018060(param_1 + 0xa8);
  FUN_00018060(param_1 + 0x8c);
  *(undefined ***)(param_1 + 0x58) = &PTR_FUN_00019c78_1_0002e0cc;
  FUN_00019c50(param_1 + 0x74,*(undefined4 *)(param_1 + 0x7c));
  FUN_000170c2(param_1 + 0x5c);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  android::BBinder::~BBinder(param_1);
  android::RefBase::~RefBase((RefBase *)(param_1 + 0xd8));
  return param_1;
}



/* FUNCTION FUN_0001b2f0 @ 0001b2f0 */

undefined4 FUN_0001b2f0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *local_2c;
  int *local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  
  local_24 = 0;
  uStack_20 = 0;
  local_1c = 0;
  FUN_0001bef2(&local_24,param_3);
  iVar2 = android::Parcel::readInt32();
  piVar3 = (int *)FUN_0001bf68(*(int *)(param_1 + 0xc) + 0x24,param_3);
  if (piVar3 == (int *)0x0) {
    __android_log_print(6,"[ServiceFramework][SubServiceProxy]",
                        "notify was not processed!!!,class invaild");
  }
  else {
    iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 0x40);
    if (iVar4 != 0) {
      if (iVar2 == 0) {
        FUN_00017e3c(iVar4,&local_24,piVar3);
      }
      else {
        FUN_00017ee0(&local_2c,iVar4,&local_24,piVar3);
        if (local_28 == (int *)0x0) {
          android::Parcel::writeInt32(param_4);
        }
        else {
          android::Parcel::writeInt32(param_4);
          FUN_0001bf14(local_28,param_4);
        }
        if (local_2c != (int *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_2c);
            iVar2 = *local_2c;
            bVar1 = (bool)hasExclusiveAccess(local_2c);
          } while (!bVar1);
          *local_2c = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 + -1 == 0) {
            if (local_28 != (int *)0x0) {
              (**(code **)(*local_28 + 4))();
            }
            local_28 = (int *)0x0;
            if (local_2c != (int *)0x0) {
              operator_delete(local_2c,4);
            }
          }
        }
      }
    }
    (**(code **)(*piVar3 + 4))(piVar3);
  }
  return 0;
}



/* FUNCTION FUN_0001b3c0 @ 0001b3c0 */

void FUN_0001b3c0(int param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined1 auStack_48 [24];
  string asStack_30 [28];
  
  FUN_0001631c(auStack_48,"[ServiceFramework]","SubServiceProxy","binderDied",0);
  __android_log_print(4,"[ServiceFramework][SubServiceProxy]","sub service died,name[%s]",
                      *(undefined4 *)(param_1 + 4));
  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  pcVar2 = *(code **)*puVar1;
  std::__cxx11::string::string(asStack_30,(string *)(param_1 + 4));
  (*pcVar2)(puVar1,asStack_30);
  std::__cxx11::string::_M_dispose();
  FUN_000163f4(auStack_48);
  return;
}



/* FUNCTION FUN_0001b458 @ 0001b458 */

undefined4 * FUN_0001b458(undefined4 *param_1,string *param_2,undefined4 param_3)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 8));
  *param_1 = &PTR_FUN_0001b3c0_1_0002ece4;
  param_1[8] = &PTR_LAB_0001ba40_1_0002ed0c;
  std::__cxx11::string::string((string *)(param_1 + 1),param_2);
  param_1[7] = param_3;
  return param_1;
}



/* FUNCTION FUN_0001b490 @ 0001b490 */

BBinder * FUN_0001b490(BBinder *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  android::BBinder::BBinder(param_1);
  iVar2 = *param_2;
  iVar1 = param_2[5];
  *(int *)param_1 = iVar2;
  *(int *)(param_1 + *(int *)(iVar2 + -0xc)) = iVar1;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  return param_1;
}



/* FUNCTION FUN_0001b4b0 @ 0001b4b0 */

BBinder * FUN_0001b4b0(BBinder *param_1,undefined4 param_2)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 0x10));
  android::BBinder::BBinder(param_1);
  *(undefined ***)param_1 = &PTR_queryLocalInterface_0002ee34;
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_0001b994_1_0002ee94;
  return param_1;
}



/* FUNCTION FUN_0001b4ec @ 0001b4ec */

int FUN_0001b4ec(int param_1)

{
  return param_1 + 0x24;
}



/* FUNCTION FUN_0001b584 @ 0001b584 */

undefined4 FUN_0001b584(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_84 [4];
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [48];
  
  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  FUN_0001bed0(param_4,aPStack_80);
  FUN_0001bf14(param_3,aPStack_80);
  FUN_000170d6(auStack_84,param_2 + 0x50);
  (**(code **)(**(int **)(param_2 + 0x1c) + 0x14))
            (*(int **)(param_2 + 0x1c),2,aPStack_80,aPStack_50,0);
  FUN_000170e6(auStack_84);
  iVar1 = android::Parcel::readInt32();
  if (iVar1 == 1) {
    uVar2 = FUN_0001bf68(param_2 + 0x24,aPStack_50);
  }
  else {
    uVar2 = 0;
  }
  FUN_000187e0(param_1,uVar2);
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return param_1;
}



/* FUNCTION FUN_0001b620 @ 0001b620 */

undefined4 * FUN_0001b620(undefined4 *param_1)

{
  int *piVar1;
  undefined1 auStack_28 [24];
  
  *param_1 = &PTR_FUN_0001b620_1_0002e14c;
  FUN_0001631c(auStack_28,"[ServiceFramework]","SubServiceProxy","~SubServiceProxy",0);
  FUN_000163f4(auStack_28);
  FUN_000170c2(param_1 + 0x14);
  piVar1 = (int *)param_1[0x12];
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  FUN_00018060(param_1 + 9);
  piVar1 = (int *)param_1[8];
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  FUN_00018886(param_1 + 7);
  std::__cxx11::string::_M_dispose();
  return param_1;
}



/* FUNCTION FUN_0001b6ac @ 0001b6ac */

void * FUN_0001b6ac(void *param_1)

{
  FUN_0001b620();
  operator_delete(param_1,0x68);
  return param_1;
}



/* FUNCTION FUN_0001b6c0 @ 0001b6c0 */

undefined4 *
FUN_0001b6c0(undefined4 *param_1,string *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  int *local_9c;
  undefined1 auStack_98 [24];
  Parcel aPStack_80 [48];
  string asStack_50 [48];
  
  *param_1 = &PTR_FUN_0001b620_1_0002e14c;
  std::__cxx11::string::string((string *)(param_1 + 1),param_2);
  FUN_00019868(param_1 + 7,param_3);
  piVar1 = operator_new(0x18);
  FUN_0001b4b0(piVar1,param_1);
  iVar2 = *piVar1;
  param_1[8] = piVar1;
  android::RefBase::incStrong((void *)(*(int *)(iVar2 + -0xc) + (int)piVar1));
  param_1[9] = &PTR_FUN_00018060_1_0002e040;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_Rb_tree((_Rb_tree *)(param_1 + 10));
  param_1[0x10] = param_5;
  param_1[0x11] = param_6;
  std::__cxx11::string::string(asStack_50,param_2);
  piVar1 = operator_new(0x28);
  FUN_0001b458(piVar1,asStack_50,param_6);
  iVar2 = *piVar1;
  param_1[0x12] = piVar1;
  android::RefBase::incStrong((void *)(*(int *)(iVar2 + -0xc) + (int)piVar1));
  std::__cxx11::string::_M_dispose();
  param_1[0x13] = 0xffffffff;
  FUN_000170b4(param_1 + 0x14);
  FUN_0001631c(auStack_98,"[ServiceFramework]","SubServiceProxy","SubServiceProxy",0);
  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel((Parcel *)asStack_50);
  local_9c = (int *)param_1[8];
  if (local_9c != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*local_9c + -0xc) + (int)local_9c));
  }
  android::Parcel::writeStrongBinder((sp *)aPStack_80);
  FUN_00018886(&local_9c);
  (**(code **)(*(int *)param_1[7] + 0x14))((int *)param_1[7],0,aPStack_80,asStack_50,0);
  iVar2 = android::Parcel::readInt32();
  if (iVar2 == 0) {
    (**(code **)(*(int *)param_1[7] + 0x18))((int *)param_1[7],param_1 + 0x12,0);
    DAT_0002f384 = DAT_0002f384 + 1;
    param_1[0x13] = DAT_0002f384;
  }
  else {
    __android_log_print(6,"[ServiceFramework][SubServiceProxy]","sub service set notifier fail [%s]"
                        ,*(undefined4 *)param_2);
  }
  android::Parcel::~Parcel((Parcel *)asStack_50);
  android::Parcel::~Parcel(aPStack_80);
  FUN_000163f4(auStack_98);
  return param_1;
}



/* FUNCTION FUN_0001b838 @ 0001b838 */

undefined4 *
FUN_0001b838(undefined4 *param_1,string *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  string asStack_38 [24];
  
  *param_1 = &PTR_FUN_0001b620_1_0002e14c;
  std::__cxx11::string::string((string *)(param_1 + 1),param_2);
  FUN_00019868(param_1 + 7,param_3);
  piVar1 = operator_new(0x18);
  FUN_0001b4b0(piVar1,param_1);
  iVar2 = *piVar1;
  param_1[8] = piVar1;
  android::RefBase::incStrong((void *)(*(int *)(iVar2 + -0xc) + (int)piVar1));
  param_1[9] = &PTR_FUN_00018060_1_0002e040;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_Rb_tree((_Rb_tree *)(param_1 + 10));
  param_1[0x10] = 0;
  param_1[0x11] = param_5;
  std::__cxx11::string::string(asStack_38,param_2);
  piVar1 = operator_new(0x28);
  FUN_0001b458(piVar1,asStack_38,param_5);
  iVar2 = *piVar1;
  param_1[0x12] = piVar1;
  android::RefBase::incStrong((void *)(*(int *)(iVar2 + -0xc) + (int)piVar1));
  std::__cxx11::string::_M_dispose();
  FUN_000170b4(param_1 + 0x14);
  FUN_0001631c(asStack_38,"[ServiceFramework]","SubServiceProxy","SubServiceProxy",0);
  (**(code **)(*(int *)param_1[7] + 0x18))((int *)param_1[7],param_1 + 0x12,0,0);
  DAT_0002f384 = DAT_0002f384 + 1;
  param_1[0x13] = DAT_0002f384;
  FUN_000163f4(asStack_38);
  return param_1;
}



/* FUNCTION FUN_0001b98c @ 0001b98c */

/* WARNING: Removing unreachable block (ram,0x0001b940) */
/* WARNING: Removing unreachable block (ram,0x0001b946) */

BBinder * FUN_0001b98c(BBinder *param_1)

{
  *(undefined ***)param_1 = &PTR_queryLocalInterface_0002ee34;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_0001b994_1_0002ee94;
  android::BBinder::~BBinder(param_1);
  android::RefBase::~RefBase((RefBase *)(param_1 + 0x10));
  return param_1;
}



/* FUNCTION FUN_0001ba38 @ 0001ba38 */

/* WARNING: Removing unreachable block (ram,0x0001b9de) */
/* WARNING: Removing unreachable block (ram,0x0001b9e4) */

undefined4 * FUN_0001ba38(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001b3c0_1_0002ece4;
  param_1[8] = &PTR_LAB_0001ba40_1_0002ed0c;
  std::__cxx11::string::_M_dispose();
  *param_1 = &DAT_0002ec98;
  param_1[8] = &DAT_0002ecc0;
  android::RefBase::~RefBase((RefBase *)(param_1 + 8));
  return param_1;
}



/* FUNCTION FUN_0001ba7c @ 0001ba7c */

undefined4 * FUN_0001ba7c(undefined4 *param_1,undefined4 param_2)

{
  undefined1 auStack_28 [28];
  
  *param_1 = &PTR_FUN_0001beb0_1_0002e16c;
  param_1[1] = param_2;
  FUN_000170b4(param_1 + 2);
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xb] = param_1 + 9;
  param_1[0xc] = param_1 + 9;
  FUN_0001631c(auStack_28,"[ServiceFramework]","SubServiceProxyManager","SubServiceProxyManager",0);
  FUN_000163f4(auStack_28);
  return param_1;
}



/* FUNCTION FUN_0001bad0 @ 0001bad0 */

string * FUN_0001bad0(string *param_1,string *param_2,undefined4 *param_3)

{
  bool bVar1;
  int *piVar2;
  
  std::__cxx11::string::string(param_1,param_2);
  *(undefined4 *)(param_1 + 0x1c) = param_3[1];
  piVar2 = (int *)*param_3;
  *(int **)(param_1 + 0x18) = piVar2;
  if (piVar2 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0x1b);
  }
  return param_1;
}



/* FUNCTION FUN_0001bafe @ 0001bafe */

int FUN_0001bafe(int param_1)

{
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_000189ec(param_1 + 0x18);
  }
  std::__cxx11::string::_M_dispose();
  return param_1;
}



/* FUNCTION FUN_0001bb16 @ 0001bb16 */

void FUN_0001bb16(void *param_1)

{
  if (*(int *)((int)param_1 + 0x28) != 0) {
    FUN_000189ec((int)param_1 + 0x28);
  }
  std::__cxx11::string::_M_dispose();
  operator_delete(param_1);
  return;
}



/* FUNCTION FUN_0001bb38 @ 0001bb38 */

undefined4 * FUN_0001bb38(undefined4 *param_1,int param_2,string *param_3)

{
  _Rb_tree_node_base *p_Var1;
  int iVar2;
  _Rb_tree_node_base *p_Var3;
  byte extraout_var;
  _Rb_tree_node_base *p_Var4;
  undefined1 uVar5;
  int *piVar6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  string *this;
  bool bVar9;
  
  p_Var1 = operator_new(0x30);
  this = (string *)(p_Var1 + 0x10);
  std::__cxx11::string::string(this,param_3);
  *(undefined4 *)(p_Var1 + 0x2c) = *(undefined4 *)(param_3 + 0x1c);
  piVar6 = *(int **)(param_3 + 0x18);
  *(int **)(p_Var1 + 0x28) = piVar6;
  if (piVar6 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      bVar9 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar9);
    *piVar6 = *piVar6 + 1;
    DataMemoryBarrier(0x1b);
  }
  p_Var8 = (_Rb_tree_node_base *)(param_2 + 4);
  bVar9 = true;
  p_Var7 = p_Var8;
  p_Var3 = *(_Rb_tree_node_base **)(param_2 + 8);
  while (p_Var3 != (_Rb_tree_node_base *)0x0) {
    iVar2 = std::__cxx11::string::compare(this);
    bVar9 = iVar2 < 0;
    if (bVar9) {
      p_Var4 = *(_Rb_tree_node_base **)(p_Var3 + 8);
    }
    else {
      p_Var4 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
    }
    p_Var7 = p_Var3;
    p_Var3 = p_Var4;
  }
  if (bVar9) {
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) != p_Var7) {
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var7);
      goto LAB_0001bbb8;
    }
  }
  else {
    p_Var3 = p_Var7;
LAB_0001bbb8:
    iVar2 = std::__cxx11::string::compare((string *)(p_Var3 + 0x10));
    if (-1 < iVar2) {
      FUN_0001bb16(p_Var1);
      uVar5 = 0;
      *param_1 = p_Var3;
      goto LAB_0001bbd2;
    }
  }
  if (p_Var8 == p_Var7) {
    bVar9 = true;
  }
  else {
    std::__cxx11::string::compare(this);
    bVar9 = (bool)(extraout_var >> 7);
  }
  std::_Rb_tree_insert_and_rebalance(bVar9,p_Var1,p_Var7,p_Var8);
  iVar2 = *(int *)(param_2 + 0x14);
  *param_1 = p_Var1;
  *(int *)(param_2 + 0x14) = iVar2 + 1;
  uVar5 = 1;
LAB_0001bbd2:
  *(undefined1 *)(param_1 + 1) = uVar5;
  return param_1;
}



/* FUNCTION FUN_0001bc08 @ 0001bc08 */

undefined4 *
FUN_0001bc08(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [24];
  undefined1 auStack_40 [32];
  
  FUN_0001631c(auStack_58,"[ServiceFramework]","SubServiceProxyManager","create",0);
  FUN_00019868(auStack_40,param_6);
  pvVar1 = operator_new(0x68);
  FUN_0001b6c0(pvVar1,param_3,auStack_40,param_4,param_5,param_2);
  param_1[1] = pvVar1;
  puVar2 = operator_new(4);
  *param_1 = puVar2;
  *puVar2 = 1;
  FUN_00018886(auStack_40);
  FUN_000170d6(auStack_64,param_2 + 8);
  FUN_0001bad0(auStack_40,param_3,param_1);
  FUN_0001bb38(auStack_60,param_2 + 0x20,auStack_40);
  FUN_0001bafe(auStack_40);
  FUN_000170e6(auStack_64);
  FUN_000163f4(auStack_58);
  return param_1;
}



/* FUNCTION FUN_0001bcb0 @ 0001bcb0 */

undefined4 *
FUN_0001bcb0(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [24];
  undefined1 auStack_40 [32];
  
  FUN_0001631c(auStack_58,"[ServiceFramework]","SubServiceProxyManager","create",0);
  FUN_00019868(auStack_40,param_5);
  pvVar1 = operator_new(0x68);
  FUN_0001b838(pvVar1,param_3,auStack_40,param_4,param_2);
  param_1[1] = pvVar1;
  puVar2 = operator_new(4);
  *param_1 = puVar2;
  *puVar2 = 1;
  FUN_00018886(auStack_40);
  FUN_000170d6(auStack_64,param_2 + 8);
  FUN_0001bad0(auStack_40,param_3,param_1);
  FUN_0001bb38(auStack_60,param_2 + 0x20,auStack_40);
  FUN_0001bafe(auStack_40);
  FUN_000170e6(auStack_64);
  FUN_000163f4(auStack_58);
  return param_1;
}



/* FUNCTION FUN_0001bd54 @ 0001bd54 */

uint FUN_0001bd54(int param_1,string *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = param_1 + 4;
  uVar3 = *(uint *)(param_1 + 8);
  uVar4 = uVar2;
  while (uVar3 != 0) {
    iVar1 = std::__cxx11::string::compare((string *)(uVar3 + 0x10));
    if (iVar1 < 0) {
      uVar3 = *(uint *)(uVar3 + 0xc);
    }
    else {
      uVar3 = *(uint *)(uVar3 + 8);
      uVar4 = uVar3;
    }
  }
  if (uVar2 != uVar4) {
    iVar1 = std::__cxx11::string::compare(param_2);
    uVar4 = uVar4 & ~(iVar1 >> 0x20);
    if (iVar1 < 0) {
      uVar4 = uVar2;
    }
  }
  return uVar4;
}



/* FUNCTION FUN_0001bd90 @ 0001bd90 */

int * FUN_0001bd90(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iStack_1c;
  undefined4 uStack_18;
  
  iStack_1c = param_2;
  uStack_18 = param_3;
  FUN_000170d6(&iStack_1c,param_2 + 8,param_3,param_4,param_1);
  *param_1 = 0;
  param_1[1] = 0;
  iVar2 = FUN_0001bd54(param_2 + 0x20,param_3);
  if (iVar2 == param_2 + 0x24) {
    __android_log_print(3,"[ServiceFramework][SubServiceProxyManager]",
                        "get sub service proxy failed:no such sub service!!!");
  }
  else {
    if (*param_1 != 0) {
      FUN_000189ec(param_1);
    }
    param_1[1] = *(int *)(iVar2 + 0x2c);
    piVar3 = *(int **)(iVar2 + 0x28);
    *param_1 = (int)piVar3;
    if (piVar3 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      DataMemoryBarrier(0x1b);
    }
  }
  FUN_000170e6(&iStack_1c);
  return param_1;
}



/* FUNCTION FUN_0001be0c @ 0001be0c */

void FUN_0001be0c(int param_1,string *param_2)

{
  _Rb_tree_node_base *p_Var1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined1 auStack_50 [24];
  string asStack_38 [28];
  
  FUN_0001631c(auStack_50,"[ServiceFramework]","SubServiceProxyManager","destory",0);
  puVar2 = *(undefined4 **)(param_1 + 4);
  pcVar3 = *(code **)*puVar2;
  std::__cxx11::string::string(asStack_38,param_2);
  (*pcVar3)(puVar2,asStack_38);
  std::__cxx11::string::_M_dispose();
  FUN_000170d6(asStack_38,param_1 + 8);
  p_Var1 = (_Rb_tree_node_base *)FUN_0001bd54(param_1 + 0x20,param_2);
  if ((_Rb_tree_node_base *)(param_1 + 0x24) == p_Var1) {
    __android_log_print(5,"[ServiceFramework][SubServiceProxyManager]",
                        "remove sub service proxy failed:proxy missing!!!");
  }
  else {
    std::_Rb_tree_rebalance_for_erase(p_Var1,(_Rb_tree_node_base *)(param_1 + 0x24));
    FUN_0001bb16();
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1;
  }
  FUN_000170e6(asStack_38);
  FUN_000163f4(auStack_50);
  return;
}



/* FUNCTION FUN_0001beb0 @ 0001beb0 */

void FUN_0001beb0(undefined4 param_1,string *param_2)

{
  string asStack_28 [28];
  
  std::__cxx11::string::string(asStack_28,param_2);
  FUN_0001be0c(param_1,asStack_28);
  std::__cxx11::string::_M_dispose();
  return;
}



/* FUNCTION FUN_0001bed0 @ 0001bed0 */

void FUN_0001bed0(undefined4 param_1,int param_2)

{
  android::Parcel::writeInt32(param_2);
  android::Parcel::writeInt32(param_2);
  android::Parcel::writeInt32(param_2);
  return;
}



/* FUNCTION FUN_0001bef2 @ 0001bef2 */

void FUN_0001bef2(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = android::Parcel::readInt32();
  *param_1 = uVar1;
  uVar1 = android::Parcel::readInt32();
  param_1[1] = uVar1;
  uVar1 = android::Parcel::readInt32();
  param_1[2] = uVar1;
  return;
}



/* FUNCTION FUN_0001bf14 @ 0001bf14 */

void FUN_0001bf14(int *param_1,char *param_2)

{
  int iVar1;
  undefined1 local_30 [28];
  
  (**(code **)(*param_1 + 0x10))(local_30,param_1);
  iVar1 = android::Parcel::writeCString(param_2);
  std::__cxx11::string::_M_dispose();
  if (iVar1 != 0) {
    __android_log_print(5,"[ServiceFramework][UniversalSerialization]","writeCString fail.");
  }
  FUN_00017534(local_30,param_2);
  (**(code **)(*param_1 + 8))(param_1,local_30);
  return;
}



/* FUNCTION FUN_0001bf68 @ 0001bf68 */

int * FUN_0001bf68(int param_1,undefined4 param_2)

{
  char *__s;
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  size_t local_38 [2];
  size_t *local_30;
  size_t local_2c;
  size_t local_28 [4];
  
  __s = (char *)android::Parcel::readCString();
  piVar3 = (int *)0x0;
  if (__s != (char *)0x0) {
    local_30 = local_28;
    local_38[0] = strlen(__s);
    pcVar4 = __s + local_38[0];
    if (0xf < local_38[0]) {
      local_30 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_30,(uint)local_38);
      local_28[0] = local_38[0];
    }
    std::__cxx11::string::_S_copy_chars((char *)local_30,__s,pcVar4);
    local_2c = local_38[0];
    *(undefined1 *)((int)local_30 + local_38[0]) = 0;
    iVar2 = *(int *)(param_1 + 0xc);
    iVar5 = param_1 + 8;
    while (iVar2 != 0) {
      iVar1 = std::__cxx11::string::compare((string *)(iVar2 + 0x10));
      if (iVar1 < 0) {
        iVar2 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar2 = *(int *)(iVar2 + 8);
        iVar5 = iVar2;
      }
    }
    if ((param_1 + 8 == iVar5) ||
       (iVar2 = std::__cxx11::string::compare((string *)&local_30), iVar2 < 0)) {
      __android_log_print(5,"[ServiceFramework][UniversalSerialization]",
                          "deserialization ipcclass fail,class name[%s]",local_30);
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(iVar5 + 0x28))();
      FUN_000174e8(local_38,param_2);
      (**(code **)(*piVar3 + 0xc))(piVar3,local_38);
    }
    std::__cxx11::string::_M_dispose();
  }
  return piVar3;
}



/* FUNCTION _DT_FINI @ 0001c02c */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION sem_init @ 00030000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_init(sem_t *__sem,int __pshared,uint __value)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION incStrong @ 00030004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::incStrong(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION writeInt64 @ 00030008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::writeInt64(longlong param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION string @ 0003000c */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall std::__cxx11::string::string(string *this,string *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~String8 @ 00030010 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::String8::~String8(String8 *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION self @ 00030014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::IPCThreadState::self(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION writeDouble @ 00030018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::writeDouble(double param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _Rb_tree_rebalance_for_erase @ 0003001c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Rb_tree_rebalance_for_erase(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION onFirstRef @ 00030020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::onFirstRef(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION joinThreadPool @ 00030024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::IPCThreadState::joinThreadPool(bool param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator= @ 00030028 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall std::__cxx11::string::operator=(string *this,char *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION queryLocalInterface @ 0003002c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::IBinder::queryLocalInterface(String16 *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION writeInt32 @ 00030030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::writeInt32(int param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION clock_gettime @ 00030034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~Parcel @ 00030038 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::Parcel::~Parcel(Parcel *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setProcessName @ 0003003c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ProcessState::setProcessName(char *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00030040 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _M_unhook @ 00030044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__detail::_List_node_base::_M_unhook(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION string @ 00030048 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall std::__cxx11::string::string(string *this,string *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION readDouble @ 0003004c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::readDouble(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION readCString @ 00030050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::readCString(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION localBinder @ 00030054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::BBinder::localBinder(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION readFileDescriptor @ 00030058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::readFileDescriptor(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_guard_release @ 0003005c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_guard_release(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete @ 00030060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION findObject @ 00030068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::BBinder::findObject(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION defaultServiceManager @ 0003006c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::defaultServiceManager(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION readInt64 @ 00030070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::readInt64(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __assert_fail @ 00030074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION detachObject @ 00030078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::BBinder::detachObject(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION remoteBinder @ 0003007c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::IBinder::remoteBinder(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION unlinkToDeath @ 00030080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::BBinder::unlinkToDeath(wp *param_1,void *param_2,uint param_3,wp *param_4)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00030084 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pingBinder @ 00030088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::BBinder::pingBinder(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_pure_virtual @ 0003008c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_pure_virtual(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_atexit @ 00030090 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_atexit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION writeStrongBinder @ 00030094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::writeStrongBinder(sp *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION read @ 00030098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::read(void *param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 0003009c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION onLastStrongRef @ 000300a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::onLastStrongRef(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getCallingPid @ 000300a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::IPCThreadState::getCallingPid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BBinder @ 000300a8 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::BBinder::BBinder(BBinder *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_destroy @ 000300ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_destroy(sem_t *__sem)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 000300b0 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gettimeofday @ 000300b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __android_log_print @ 000300bc */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION compare @ 000300c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::compare(string *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION startThreadPool @ 000300c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ProcessState::startThreadPool(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_clockwait @ 000300c8 */

/* WARNING: Control flow encountered bad instruction data */

void sem_clockwait(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION readInt32 @ 000300cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::readInt32(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_unlock @ 000300d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~String16 @ 000300d4 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::String16::~String16(String16 *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _Rb_tree_insert_and_rebalance @ 000300d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Rb_tree_insert_and_rebalance
               (bool param_1,_Rb_tree_node_base *param_2,_Rb_tree_node_base *param_3,
               _Rb_tree_node_base *param_4)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION transact @ 000300dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::BBinder::transact(uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_timedwait @ 000300e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_timedwait(sem_t *__sem,timespec *__abstime)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_lock @ 000300e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 000300e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION writeFloat @ 000300ec */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::writeFloat(float param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION write @ 000300f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::write(void *param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION linkToDeath @ 000300f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::BBinder::linkToDeath(sp *param_1,void *param_2,uint param_3)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 000300f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION decStrong @ 000300fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::decStrong(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION String16 @ 00030100 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::String16::String16(String16 *this,char *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION attachObject @ 00030104 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::BBinder::attachObject
               (void *param_1,void *param_2,void *param_3,
               _func_void_void_ptr_void_ptr_void_ptr *param_4)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_destroy @ 00030108 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _Rb_tree_increment @ 0003010c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Rb_tree_increment(_Rb_tree_node_base *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION writeCString @ 00030110 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::writeCString(char *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_init @ 00030114 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_guard_acquire @ 00030118 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_guard_acquire(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _S_copy_chars @ 0003011c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::_S_copy_chars(char *param_1,char *param_2,char *param_3)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~RefBase @ 00030120 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::RefBase::~RefBase(RefBase *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getInterfaceDescriptor @ 00030124 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::BBinder::getInterfaceDescriptor(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION Parcel @ 00030128 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::Parcel::Parcel(Parcel *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION localBinder @ 00030134 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::IBinder::localBinder(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 00030138 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION RefBase @ 0003013c */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::RefBase::RefBase(RefBase *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION readStrongBinder @ 00030140 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::readStrongBinder(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _M_hook @ 00030144 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__detail::_List_node_base::_M_hook(_List_node_base *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __throw_logic_error @ 00030148 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__throw_logic_error(char *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _Rb_tree_increment @ 0003014c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Rb_tree_increment(_Rb_tree_node_base *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~BBinder @ 00030150 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::BBinder::~BBinder(BBinder *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _Rb_tree_decrement @ 00030154 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Rb_tree_decrement(_Rb_tree_node_base *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION writeDupFileDescriptor @ 00030158 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::writeDupFileDescriptor(int param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _M_dispose @ 0003015c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::_M_dispose(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION isBinderAlive @ 00030160 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::BBinder::isBinderAlive(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getpid @ 00030164 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dup @ 00030168 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_post @ 0003016c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_post(sem_t *__sem)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION String8 @ 00030170 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::String8::String8(String8 *this,char *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dump @ 00030174 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::BBinder::dump(int param_1,Vector *param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION checkSubclass @ 00030178 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::IBinder::checkSubclass(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION readFloat @ 0003017c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::readFloat(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION onLastWeakRef @ 00030180 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::onLastWeakRef(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION self @ 00030184 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ProcessState::self(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION onTransact @ 00030188 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::BBinder::onTransact(uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION onIncStrongAttempted @ 0003018c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::onIncStrongAttempted(uint param_1,void *param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _M_create @ 00030190 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::_M_create(uint *param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete @ 00030194 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.new @ 00030198 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gnu_get_libc_version @ 0003019c */

/* WARNING: Control flow encountered bad instruction data */

void gnu_get_libc_version(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 000301a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 000301a8 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_wait @ 000301b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_wait(sem_t *__sem)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


