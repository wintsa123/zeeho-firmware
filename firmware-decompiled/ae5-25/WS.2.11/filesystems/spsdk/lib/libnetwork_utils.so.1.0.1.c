/* Ghidra decompilation; not original vendor source. */
/* Program: libnetwork_utils.so.1.0.1 | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000106d0 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION freeifaddrs @ 000106f0 */

void freeifaddrs(void)

{
  freeifaddrs();
  return;
}



/* FUNCTION strerror @ 000106fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION inet_ntop @ 00010708 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntop(int __af,void *__cp,char *__buf,socklen_t __len)

{
  char *pcVar1;
  
  pcVar1 = inet_ntop(__af,__cp,__buf,__len);
  return pcVar1;
}



/* FUNCTION ~String8 @ 00010714 */

void __thiscall android::String8::~String8(String8 *this)

{
  ~String8(this);
  return;
}



/* FUNCTION inet_addr @ 0001072c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

in_addr_t inet_addr(char *__cp)

{
  in_addr_t iVar1;
  
  iVar1 = inet_addr(__cp);
  return iVar1;
}



/* FUNCTION memset @ 00010738 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION __assert_fail @ 00010744 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,__file,__line,__function);
}



/* FUNCTION gettimeofday @ 00010750 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  
  iVar1 = gettimeofday(__tv,__tz);
  return iVar1;
}



/* FUNCTION __android_log_print @ 0001075c */

void __android_log_print(void)

{
  __android_log_print();
  return;
}



/* FUNCTION __gxx_personality_v0 @ 00010768 */

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}



/* FUNCTION socket @ 00010774 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  
  iVar1 = socket(__domain,__type,__protocol);
  return iVar1;
}



/* FUNCTION ioctl @ 00010780 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = ioctl(__fd,__request);
  return iVar1;
}



/* FUNCTION strcpy @ 0001078c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = strcpy(__dest,__src);
  return pcVar1;
}



/* FUNCTION __cxa_end_cleanup @ 00010798 */

void __cxa_end_cleanup(void)

{
  __cxa_end_cleanup();
  return;
}



/* FUNCTION close @ 000107a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION getifaddrs @ 000107b0 */

void getifaddrs(void)

{
  getifaddrs();
  return;
}



/* FUNCTION String8 @ 000107bc */

void __thiscall android::String8::String8(String8 *this,char *param_1)

{
  String8(this,param_1);
  return;
}



/* FUNCTION strcmp @ 000107c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION __errno_location @ 000107d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION __cxa_finalize @ 000107e0 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION entry @ 000107ec */

/* WARNING: Removing unreachable block (ram,0x00010800) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010810 @ 00010810 */

/* WARNING: Removing unreachable block (ram,0x00010820) */
/* WARNING: Removing unreachable block (ram,0x00010826) */

void FUN_00010810(void)

{
  return;
}



/* FUNCTION FUN_0001083c @ 0001083c */

/* WARNING: Removing unreachable block (ram,0x00010854) */
/* WARNING: Removing unreachable block (ram,0x0001085a) */

void FUN_0001083c(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010870 */

void _FINI_0(void)

{
  if (DAT_00022074 == '\0') {
    __cxa_finalize(DAT_00022070);
    FUN_00010810();
    DAT_00022074 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 000108b0 */

/* WARNING: Removing unreachable block (ram,0x00010854) */
/* WARNING: Removing unreachable block (ram,0x0001085a) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_000108b4 @ 000108b4 */

String8 * FUN_000108b4(String8 *param_1,char *param_2,char *param_3,char *param_4,String8 param_5)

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
  __assert_fail(pcVar1,"../../Log/AutoTrace.h",__line,
                "AutoTrace::AutoTrace(const char*, const char*, const char*, bool)");
}



/* FUNCTION FUN_000109b0 @ 000109b0 */

String8 * FUN_000109b0(String8 *param_1)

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



/* FUNCTION Network_setLocalAddrIpv4 @ 00010a24 */

undefined4 Network_setLocalAddrIpv4(char *param_1,char *param_2)

{
  int __fd;
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_50 [24];
  char acStack_38 [16];
  undefined4 local_28;
  in_addr_t iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_000108b4(auStack_50,"local_address","local_address","Network_setLocalAddrIpv4",1);
  if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) {
    __android_log_print(6,"local_address","Invalid parameter\n");
  }
  else {
    __fd = socket(2,2,0);
    if (__fd < 0) {
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      __android_log_print(6,"local_address","setLocalIpv4Addr socket fail, Error info:%s\n",pcVar2);
    }
    else {
      strcpy(acStack_38,param_1);
      iStack_24 = *(in_addr_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_28 = 0;
      iStack_24 = inet_addr(param_2);
      local_28 = CONCAT22(local_28._2_2_,2);
      iVar3 = ioctl(__fd,0x8916,acStack_38);
      if (-1 < iVar3) {
        close(__fd);
        uVar4 = 0;
        goto LAB_00010a5e;
      }
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      __android_log_print(6,"local_address","setLocalIpv4Addr ioctl fail, Error info:%s\n",pcVar2);
      close(__fd);
    }
  }
  uVar4 = 0xffffffff;
LAB_00010a5e:
  FUN_000109b0(auStack_50);
  return uVar4;
}



/* FUNCTION Network_getLocalAddrIpv4 @ 00010b14 */

undefined4 Network_getLocalAddrIpv4(char *param_1,undefined4 *param_2,char *param_3,size_t param_4)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  char *local_54;
  char *local_50;
  char *local_4c;
  int local_44;
  undefined1 auStack_40 [28];
  
  FUN_000108b4(auStack_40,"local_address","local_address","Network_getLocalAddrIpv4",1);
  if (((param_2 == (undefined4 *)0x0) || (param_1 == (char *)0x0)) || ((int)param_4 < 0x40)) {
    __android_log_print(6,"local_address","Invalid parameter\n");
  }
  else {
    iVar1 = getifaddrs(&local_44);
    if (iVar1 == 0) {
      local_54 = "AF_PACKET";
      local_50 = "AF_INET";
      local_4c = "AF_INET6";
      for (piVar2 = (int *)local_44; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        uVar6 = (uint)*(ushort *)piVar2[3];
        if (uVar6 == 0x11) {
          pcVar3 = local_54;
        }
        else if (uVar6 == 2) {
          pcVar3 = local_50;
        }
        else if (uVar6 == 10) {
          pcVar3 = local_4c;
        }
        else {
          pcVar3 = "";
        }
        uVar7 = uVar6;
        __android_log_print(3,"local_address","ifa_name = %s, family = 0x%X(%s)\n",piVar2[1],uVar6,
                            pcVar3);
        if ((uVar6 == 2) && (iVar1 = strcmp(param_1,(char *)piVar2[1]), iVar1 == 0)) {
          *param_2 = *(undefined4 *)(piVar2[3] + 4);
          memset(param_3,0,param_4);
          pcVar4 = inet_ntop(2,param_2,param_3,param_4);
          if (pcVar4 != (char *)0x0) {
            __android_log_print(3,"local_address","getLocalIpAddr ifName[%s], addr[%s]\n",param_1,
                                param_3,pcVar3);
            uVar5 = 0;
            goto LAB_00010c3a;
          }
          __android_log_print(6,"local_address","getLocalIpAddr ifName[%s], Fail!\n",param_1,uVar7,
                              pcVar3);
          break;
        }
      }
      uVar5 = 0xffffffff;
LAB_00010c3a:
      freeifaddrs(local_44);
      goto LAB_00010b5c;
    }
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    __android_log_print(6,"local_address","getifaddrs fail, Error info:%s\n",pcVar3);
  }
  uVar5 = 0xffffffff;
LAB_00010b5c:
  FUN_000109b0(auStack_40);
  return uVar5;
}



/* FUNCTION Network_getLocalAddrIpv6 @ 00010c88 */

undefined4 Network_getLocalAddrIpv6(char *param_1,uint *param_2,char *param_3,size_t param_4)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  char *local_54;
  char *local_50;
  char *local_4c;
  int local_44;
  undefined1 auStack_40 [28];
  
  FUN_000108b4(auStack_40,"local_address","local_address","Network_getLocalAddrIpv6",1);
  if (((param_2 == (uint *)0x0) || (param_1 == (char *)0x0)) || ((int)param_4 < 0x40)) {
    __android_log_print(6,"local_address","Invalid parameter\n");
  }
  else {
    iVar1 = getifaddrs(&local_44);
    if (iVar1 == 0) {
      local_54 = "AF_PACKET";
      local_50 = "AF_INET";
      local_4c = "AF_INET6";
      for (piVar2 = (int *)local_44; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        uVar8 = (uint)*(ushort *)piVar2[3];
        if (uVar8 == 0x11) {
          pcVar3 = local_54;
        }
        else if (uVar8 == 2) {
          pcVar3 = local_50;
        }
        else if (uVar8 == 10) {
          pcVar3 = local_4c;
        }
        else {
          pcVar3 = "";
        }
        uVar9 = uVar8;
        __android_log_print(3,"local_address","ifa_name = %s, family = 0x%X(%s)\n",piVar2[1],uVar8,
                            pcVar3);
        if (uVar8 == 10) {
          iVar1 = piVar2[3];
          uVar8 = *(uint *)(iVar1 + 0xc);
          uVar5 = *(uint *)(iVar1 + 0x10);
          uVar6 = *(uint *)(iVar1 + 0x14);
          *param_2 = *(uint *)(iVar1 + 8);
          param_2[1] = uVar8;
          param_2[2] = uVar5;
          param_2[3] = uVar6;
          iVar1 = strcmp(param_1,(char *)piVar2[1]);
          if ((iVar1 == 0) && ((*param_2 & 0xc0ff) == 0x80fe)) {
            memset(param_3,0,param_4);
            pcVar4 = inet_ntop(10,param_2,param_3,param_4);
            if (pcVar4 != (char *)0x0) {
              __android_log_print(3,"local_address","Find out %s\'s linklocal IPv6 address: %s\n",
                                  param_1,param_3,pcVar3);
              uVar7 = 0;
              goto LAB_00010dc8;
            }
            __android_log_print(6,"local_address","getLocalIpAddr ifName[%s], Fail!\n",param_1,uVar9
                                ,pcVar3);
            break;
          }
        }
      }
      uVar7 = 0xffffffff;
LAB_00010dc8:
      freeifaddrs(local_44);
      goto LAB_00010ccc;
    }
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    __android_log_print(6,"local_address","getifaddrs fail, Error info:%s\n",pcVar3);
  }
  uVar7 = 0xffffffff;
LAB_00010ccc:
  FUN_000109b0(auStack_40);
  return uVar7;
}



/* FUNCTION _DT_FINI @ 00010e18 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION freeifaddrs @ 00023000 */

/* WARNING: Control flow encountered bad instruction data */

void freeifaddrs(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strerror @ 00023004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION inet_ntop @ 00023008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntop(int __af,void *__cp,char *__buf,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~String8 @ 0002300c */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::String8::~String8(String8 *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION inet_addr @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

in_addr_t inet_addr(char *__cp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __assert_fail @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gettimeofday @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __android_log_print @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gxx_personality_v0 @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */

void __gxx_personality_v0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION socket @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ioctl @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcpy @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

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



/* FUNCTION close @ 00023044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getifaddrs @ 00023048 */

/* WARNING: Control flow encountered bad instruction data */

void getifaddrs(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION String8 @ 0002304c */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::String8::String8(String8 *this,char *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 00023050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 00023054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00023058 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


