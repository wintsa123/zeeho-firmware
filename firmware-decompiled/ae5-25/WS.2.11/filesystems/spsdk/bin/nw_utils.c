/* Ghidra decompilation; not original vendor source. */
/* Program: nw_utils | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000106e0 */

void _DT_INIT(void)

{
  FUN_000109ec();
  return;
}



/* FUNCTION ~String8 @ 00010700 */

void __thiscall android::String8::~String8(String8 *this)

{
  ~String8(this);
  return;
}



/* FUNCTION abort @ 0001070c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __libc_start_main @ 00010718 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION __assert_fail @ 00010730 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,__file,__line,__function);
}



/* FUNCTION Network_getLocalAddrIpv6 @ 0001073c */

void Network_getLocalAddrIpv6(void)

{
  Network_getLocalAddrIpv6();
  return;
}



/* FUNCTION getopt_long @ 00010748 */

void getopt_long(void)

{
  getopt_long();
  return;
}



/* FUNCTION gettimeofday @ 00010754 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  
  iVar1 = gettimeofday(__tv,__tz);
  return iVar1;
}



/* FUNCTION __android_log_print @ 00010760 */

void __android_log_print(void)

{
  __android_log_print();
  return;
}



/* FUNCTION __gxx_personality_v0 @ 0001076c */

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}



/* FUNCTION String8 @ 00010784 */

void __thiscall android::String8::String8(String8 *this,char *param_1)

{
  String8(this,param_1);
  return;
}



/* FUNCTION Network_getLocalAddrIpv4 @ 00010790 */

void Network_getLocalAddrIpv4(void)

{
  Network_getLocalAddrIpv4();
  return;
}



/* FUNCTION Network_setLocalAddrIpv4 @ 0001079c */

void Network_setLocalAddrIpv4(void)

{
  Network_setLocalAddrIpv4();
  return;
}



/* FUNCTION exit @ 000107a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION FUN_000107c4 @ 000107c4 */

void FUN_000107c4(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_94 [4];
  undefined1 auStack_90 [16];
  undefined4 auStack_80 [6];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  do {
    while( true ) {
      iVar1 = getopt_long(param_1,param_2,"",&DAT_00021e70,auStack_94);
      if (iVar1 == -1) {
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      if (iVar1 != 3) break;
      if (2 < param_1) {
        puVar3 = auStack_80;
        uVar4 = *(undefined4 *)(param_2 + 8);
        FUN_00010a9c(puVar3,"network_utils","network_utils","getLocalAddrIpv4",1);
        uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_68 = 0;
        local_64 = 0;
        local_34 = 0;
        local_54 = 0;
        local_4c = 0;
        local_44 = 0;
        local_3c = 0;
        uStack_30 = 0;
        uStack_50 = uStack_60;
        uStack_48 = uStack_60;
        uStack_40 = uStack_60;
        uStack_38 = uStack_60;
        uStack_2c = uStack_60;
        iVar1 = Network_getLocalAddrIpv4(uVar4,auStack_90,&local_68,0x40);
        if (iVar1 < 0) {
          __android_log_print(4,"network_utils","Get %s\'s ipv4 address fail",uVar4);
        }
        else {
          __android_log_print(4,"network_utils","Get %s\'s ipv4 address success, Result[%s]",uVar4,
                              &local_68);
        }
        goto LAB_0001094a;
      }
LAB_000107fe:
      FUN_00010a7c();
    }
    if (iVar1 == 4) {
      if (2 < param_1) {
        puVar3 = auStack_80;
        uVar4 = *(undefined4 *)(param_2 + 8);
        FUN_00010a9c(puVar3,"network_utils","network_utils","getLocalAddrIpv6",1);
        uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_68 = 0;
        local_64 = 0;
        local_34 = 0;
        local_54 = 0;
        local_4c = 0;
        local_44 = 0;
        local_3c = 0;
        uStack_30 = 0;
        uStack_50 = uStack_60;
        uStack_48 = uStack_60;
        uStack_40 = uStack_60;
        uStack_38 = uStack_60;
        uStack_2c = uStack_60;
        iVar1 = Network_getLocalAddrIpv6(uVar4,auStack_90,&local_68,0x40);
        if (iVar1 < 0) {
          __android_log_print(4,"network_utils","Get %s\'s ipv6 address fail",uVar4);
        }
        else {
          __android_log_print(4,"network_utils","Get %s\'s ipv6 address success, Result[%s]",uVar4,
                              &local_68);
        }
        goto LAB_0001094a;
      }
      goto LAB_000107fe;
    }
    if ((iVar1 != 2) || (param_1 < 4)) goto LAB_000107fe;
    uVar4 = *(undefined4 *)(param_2 + 8);
    uVar5 = *(undefined4 *)(param_2 + 0xc);
    puVar3 = &local_68;
    FUN_00010a9c(puVar3,"network_utils","network_utils","setLocalAddrIpv4",1);
    iVar1 = Network_setLocalAddrIpv4(uVar4,uVar5);
    if (iVar1 < 0) {
      pcVar2 = "Set %s\'s ip address to %s fail";
    }
    else {
      pcVar2 = "Set %s\'s ip address to %s success";
    }
    __android_log_print(4,"network_utils",pcVar2,uVar4,uVar5);
LAB_0001094a:
    FUN_00010b98(puVar3);
  } while( true );
}



/* FUNCTION entry @ 000109bc */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x107c5,in_stack_00000000,&uStack00000004,0x10c0d,&DAT_00010c4d,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_000109ec @ 000109ec */

/* WARNING: Removing unreachable block (ram,0x00010a00) */

void FUN_000109ec(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010a10 @ 00010a10 */

/* WARNING: Removing unreachable block (ram,0x00010a24) */
/* WARNING: Removing unreachable block (ram,0x00010a2e) */

void FUN_00010a10(void)

{
  return;
}



/* FUNCTION FUN_00010a34 @ 00010a34 */

/* WARNING: Removing unreachable block (ram,0x00010a50) */
/* WARNING: Removing unreachable block (ram,0x00010a5a) */

void FUN_00010a34(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010a60 */

void _FINI_0(void)

{
  if (DAT_0002205c == '\0') {
    FUN_00010a10();
    DAT_0002205c = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010a78 */

/* WARNING: Removing unreachable block (ram,0x00010a50) */
/* WARNING: Removing unreachable block (ram,0x00010a5a) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010a7c @ 00010a7c */

void FUN_00010a7c(void)

{
  (*(code *)&LAB_000107b8)
            ("Usage: nw_utils [options] [value]\nOptions:\n\n--sip4 xxx yyy\n    Set IPv4 address.\n    xxx: Net device name,(ifName, Such as wlan0).\n    yyy: IP address, Format example: 192.168.0.1\n--gip4 xxx\n    Get IPv4 address.\n    xxx: Net device name,(ifName, Such as wlan0).\n--gip6 xxx\n    Get IPv6 address.\n    xxx: Net device name,(ifName, Such as wlan0).\n\n"
             ,stderr);
  return;
}



/* FUNCTION FUN_00010a9c @ 00010a9c */

String8 * FUN_00010a9c(String8 *param_1,char *param_2,char *param_3,char *param_4,String8 param_5)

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



/* FUNCTION FUN_00010b98 @ 00010b98 */

String8 * FUN_00010b98(String8 *param_1)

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



/* FUNCTION FUN_00010c0c @ 00010c0c */

void FUN_00010c0c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x21e64;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 00010c50 */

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



/* FUNCTION Network_getLocalAddrIpv6 @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */

void Network_getLocalAddrIpv6(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gettimeofday @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION Network_setLocalAddrIpv4 @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */

void Network_setLocalAddrIpv4(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputs @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __assert_fail @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getopt_long @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */

void getopt_long(void)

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



/* FUNCTION String8 @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::String8::String8(String8 *this,char *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION Network_getLocalAddrIpv4 @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */

void Network_getLocalAddrIpv4(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~String8 @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::String8::~String8(String8 *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gxx_personality_v0 @ 00023044 */

/* WARNING: Control flow encountered bad instruction data */

void __gxx_personality_v0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_end_cleanup @ 00023048 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_end_cleanup(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


