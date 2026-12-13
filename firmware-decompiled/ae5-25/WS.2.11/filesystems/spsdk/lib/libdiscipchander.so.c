/* Ghidra decompilation; not original vendor source. */
/* Program: libdiscipchander.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010e74 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION atapiReportBusKey @ 00010e94 */

void atapiReportBusKey(void)

{
  atapiReportBusKey();
  return;
}



/* FUNCTION atapiPreventAllowMediumRemoval @ 00010ea0 */

void atapiPreventAllowMediumRemoval(void)

{
  atapiPreventAllowMediumRemoval();
  return;
}



/* FUNCTION atapiReadToc @ 00010eac */

void atapiReadToc(void)

{
  atapiReadToc();
  return;
}



/* FUNCTION memset @ 00010ec4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION free @ 00010ed0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION __android_log_print @ 00010edc */

void __android_log_print(void)

{
  __android_log_print();
  return;
}



/* FUNCTION atapiReportKey @ 00010ee8 */

void atapiReportKey(void)

{
  atapiReportKey();
  return;
}



/* FUNCTION ioctl @ 00010ef4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = ioctl(__fd,__request);
  return iVar1;
}



/* FUNCTION closeODDdrv_fd @ 00010f00 */

void closeODDdrv_fd(void)

{
  closeODDdrv_fd();
  return;
}



/* FUNCTION memcpy @ 00010f0c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION open64 @ 00010f18 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open64(__file,__oflag);
  return iVar1;
}



/* FUNCTION close @ 00010f24 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION atapiMechanismStatus @ 00010f30 */

void atapiMechanismStatus(void)

{
  atapiMechanismStatus();
  return;
}



/* FUNCTION malloc @ 00010f3c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION atapiSendKey @ 00010f48 */

void atapiSendKey(void)

{
  atapiSendKey();
  return;
}



/* FUNCTION atapiStartStopUnit @ 00010f54 */

void atapiStartStopUnit(void)

{
  atapiStartStopUnit();
  return;
}



/* FUNCTION atapiReadDiscStruct @ 00010f60 */

void atapiReadDiscStruct(void)

{
  atapiReadDiscStruct();
  return;
}



/* FUNCTION atapiRequestSense @ 00010f6c */

void atapiRequestSense(void)

{
  atapiRequestSense();
  return;
}



/* FUNCTION atapiRead12 @ 00010f78 */

void atapiRead12(void)

{
  atapiRead12();
  return;
}



/* FUNCTION atapiReadCd @ 00010f84 */

void atapiReadCd(void)

{
  atapiReadCd();
  return;
}



/* FUNCTION atapiInquiryCommand @ 00010f90 */

void atapiInquiryCommand(void)

{
  atapiInquiryCommand();
  return;
}



/* FUNCTION atapiTestUnitReady @ 00010f9c */

void atapiTestUnitReady(void)

{
  atapiTestUnitReady();
  return;
}



/* FUNCTION __cxa_finalize @ 00010fa8 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION atapiGetConfiguration @ 00010fb4 */

void atapiGetConfiguration(void)

{
  atapiGetConfiguration();
  return;
}



/* FUNCTION atapiCheckSrDeviceNodeExist @ 00010fc0 */

void atapiCheckSrDeviceNodeExist(void)

{
  atapiCheckSrDeviceNodeExist();
  return;
}



/* FUNCTION entry @ 00010fcc */

/* WARNING: Removing unreachable block (ram,0x00010fe0) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010ff0 @ 00010ff0 */

/* WARNING: Removing unreachable block (ram,0x00011000) */
/* WARNING: Removing unreachable block (ram,0x00011006) */

void FUN_00010ff0(void)

{
  return;
}



/* FUNCTION FUN_0001101c @ 0001101c */

/* WARNING: Removing unreachable block (ram,0x00011034) */
/* WARNING: Removing unreachable block (ram,0x0001103a) */

void FUN_0001101c(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00011050 */

void _FINI_0(void)

{
  if (DAT_00022090 == '\0') {
    __cxa_finalize(DAT_0002208c);
    FUN_00010ff0();
    DAT_00022090 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00011090 */

/* WARNING: Removing unreachable block (ram,0x00011034) */
/* WARNING: Removing unreachable block (ram,0x0001103a) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION IPC_DiscCallBk_Begin_Handler @ 00011094 */

undefined4 IPC_DiscCallBk_Begin_Handler(void)

{
  return 0;
}



/* FUNCTION IPC_DiscCallBk_DICallBkFunc_Handler @ 00011098 */

undefined4 IPC_DiscCallBk_DICallBkFunc_Handler(int param_1)

{
  undefined4 uVar1;
  
  if (*(code **)(param_1 + 8) == (code *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0xffffffc5;
  }
  else {
    uVar1 = (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 4) = uVar1;
  }
  return 0;
}



/* FUNCTION IPC_DiscCallBk_DVDCallBkFunc_Handler @ 000110b2 */

undefined4 IPC_DiscCallBk_DVDCallBkFunc_Handler(int param_1)

{
  undefined4 uVar1;
  
  if (*(code **)(param_1 + 8) == (code *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0xffffffc5;
  }
  else {
    uVar1 = (**(code **)(param_1 + 8))
                      (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 4) = uVar1;
  }
  return 0;
}



/* FUNCTION IPC_DiscCallBk_CDDACallBkFunc_Handler @ 000110ce */

undefined4 IPC_DiscCallBk_CDDACallBkFunc_Handler(int param_1)

{
  undefined4 uVar1;
  
  if (*(code **)(param_1 + 8) == (code *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0xffffffc5;
  }
  else {
    uVar1 = (**(code **)(param_1 + 8))
                      (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 4) = uVar1;
  }
  return 0;
}



/* FUNCTION IPC_DiscCallBk_VCDCallBkFunc_Handler @ 000110ea */

undefined4 IPC_DiscCallBk_VCDCallBkFunc_Handler(int param_1)

{
  undefined4 uVar1;
  
  if (*(code **)(param_1 + 8) == (code *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0xffffffc5;
  }
  else {
    uVar1 = (**(code **)(param_1 + 8))
                      (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 4) = uVar1;
  }
  return 0;
}



/* FUNCTION IPC_DiscCallBk_DVDVRCallBkFunc_Handler @ 00011106 */

undefined4 IPC_DiscCallBk_DVDVRCallBkFunc_Handler(int param_1)

{
  undefined4 uVar1;
  
  if (*(code **)(param_1 + 8) == (code *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0xffffffc5;
  }
  else {
    uVar1 = (**(code **)(param_1 + 8))
                      (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 4) = uVar1;
  }
  return 0;
}



/* FUNCTION IPC_DiscCallBk_DVDCCCallBkFunc_Handler @ 00011122 */

undefined4 IPC_DiscCallBk_DVDCCCallBkFunc_Handler(int param_1)

{
  undefined4 uVar1;
  
  if (*(code **)(param_1 + 8) == (code *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0xffffffc5;
  }
  else {
    uVar1 = (**(code **)(param_1 + 8))(param_1 + 0xc);
    *(undefined4 *)(param_1 + 4) = uVar1;
  }
  return 0;
}



/* FUNCTION IPC_Disc_ATAPI_StartStopUnit_Handler @ 0001113c */

undefined4 IPC_Disc_ATAPI_StartStopUnit_Handler(int param_1)

{
  int iVar1;
  undefined1 auStack_40 [2];
  char local_3e;
  char local_34;
  char local_33;
  undefined1 auStack_2c [24];
  
  iVar1 = atapiStartStopUnit(*(undefined1 *)(param_1 + 8),*(undefined1 *)(param_1 + 9),
                             *(undefined1 *)(param_1 + 10));
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 != 0) {
    atapiRequestSense(0x12,auStack_40);
    if ((((*(short *)(param_1 + 8) == 1) && (*(char *)(param_1 + 10) == '\x02')) &&
        (local_3e == '\x05')) && ((local_34 == 'S' && (local_33 == '\x02')))) {
      __android_log_print(3,"DiscPlayerIPC","[%s][%d] Door is lock!\n",
                          "IPC_Disc_ATAPI_StartStopUnit_Handler",0xa2);
      iVar1 = atapiPreventAllowMediumRemoval(0);
      if (iVar1 == 0) {
        __android_log_print(3,"DiscPlayerIPC","[%s][%d] Door unlock success!\n",
                            "IPC_Disc_ATAPI_StartStopUnit_Handler",0xa5);
        iVar1 = atapiStartStopUnit(*(undefined1 *)(param_1 + 8),*(undefined1 *)(param_1 + 9),
                                   *(undefined1 *)(param_1 + 10));
        *(int *)(param_1 + 4) = iVar1;
        if (iVar1 != 0) {
          atapiRequestSense(0x12,auStack_40);
          return 0;
        }
      }
    }
    else {
      iVar1 = atapiStartStopUnit(*(undefined1 *)(param_1 + 8),*(undefined1 *)(param_1 + 9));
      *(int *)(param_1 + 4) = iVar1;
      if (iVar1 != 0) {
        atapiRequestSense(0x12,auStack_2c);
      }
    }
  }
  if (((*(short *)(param_1 + 8) == 1) && (*(char *)(param_1 + 10) == '\x02')) &&
     (*(int *)(param_1 + 4) == 0)) {
    __android_log_print(3,"DiscPlayerIPC","[%s][%d] closeODDdrv_fd()\n",
                        "IPC_Disc_ATAPI_StartStopUnit_Handler",0xc2);
    closeODDdrv_fd();
  }
  return 0;
}



/* FUNCTION IPC_Disc_ATAPI_InquiryCommand_Handler @ 00011230 */

undefined4 IPC_Disc_ATAPI_InquiryCommand_Handler(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [24];
  
  uVar1 = *(ushort *)(param_1 + 8);
  if (tmp_chunk._4_4_ == 0) {
    uVar3 = 0xfffffffd;
  }
  else {
    iVar2 = atapiInquiryCommand((uint)uVar1,auStack_30 + -(uVar1 + 7 & 0xfffffff8));
    *(int *)(param_1 + 4) = iVar2;
    if (iVar2 == 0) {
      memcpy((void *)tmp_chunk._4_4_,auStack_30 + -(uVar1 + 7 & 0xfffffff8),
             (uint)*(ushort *)(param_1 + 8));
      *(undefined4 *)(param_1 + 0xc) = tmp_chunk._0_4_;
      uVar3 = 0;
    }
    else {
      atapiRequestSense(0x12,auStack_2c);
      uVar3 = 0;
    }
  }
  return uVar3;
}



/* FUNCTION IPC_Disc_ATAPI_ReadDiscStruct_Handler @ 00011290 */

undefined4 IPC_Disc_ATAPI_ReadDiscStruct_Handler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint auStack_38 [2];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [20];
  
  iVar1 = -(*(ushort *)(param_1 + 0x14) + 7 & 0xfffffff8);
  if (tmp_chunk._4_4_ == 0) {
    uVar3 = 0xfffffffd;
  }
  else {
    *(uint *)((int)auStack_38 + iVar1) = (uint)*(ushort *)(param_1 + 0x14);
    *(undefined1 **)((int)auStack_38 + iVar1 + 4) = auStack_30 + iVar1;
    iVar2 = atapiReadDiscStruct(*(undefined4 *)(param_1 + 8),*(undefined1 *)(param_1 + 0xc),
                                *(undefined1 *)(param_1 + 0xd),*(undefined4 *)(param_1 + 0x10));
    *(int *)(param_1 + 4) = iVar2;
    if (iVar2 == 0) {
      memcpy((void *)tmp_chunk._4_4_,auStack_30 + iVar1,(uint)*(ushort *)(param_1 + 0x14));
      *(undefined4 *)(param_1 + 0x18) = tmp_chunk._0_4_;
      uVar3 = 0;
    }
    else {
      atapiRequestSense(0x12,auStack_2c);
      uVar3 = 0;
    }
  }
  return uVar3;
}



/* FUNCTION IPC_Disc_ATAPI_Read12_Handler @ 00011300 */

undefined4 IPC_Disc_ATAPI_Read12_Handler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [24];
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (tmp_chunk._4_4_ == 0) {
    uVar3 = 0xfffffffd;
  }
  else {
    iVar1 = atapiRead12(*(undefined4 *)(param_1 + 8),iVar2,auStack_30 + iVar2 * -0x800);
    *(int *)(param_1 + 4) = iVar1;
    if (iVar1 == 0) {
      memcpy((void *)tmp_chunk._4_4_,auStack_30 + iVar2 * -0x800,*(int *)(param_1 + 0xc) << 0xb);
      *(undefined4 *)(param_1 + 0x10) = tmp_chunk._0_4_;
      uVar3 = 0;
    }
    else {
      atapiRequestSense(0x12,auStack_2c);
      uVar3 = 0;
    }
  }
  return uVar3;
}



/* FUNCTION IPC_Disc_ATAPI_ReadCd_Handler @ 00011360 */

undefined4 IPC_Disc_ATAPI_ReadCd_Handler(int param_1)

{
  char cVar1;
  void *__s;
  size_t __size;
  int iVar2;
  undefined1 auStack_34 [24];
  
  if (tmp_chunk._4_4_ == 0) {
    return 0xfffffffd;
  }
  cVar1 = *(char *)(param_1 + 0x12);
  iVar2 = *(int *)(param_1 + 0xc);
  if (cVar1 == '\0') {
    __size = iVar2 * 0x930;
    __s = malloc(__size);
    if (__s == (void *)0x0) {
      return 0;
    }
  }
  else {
    __size = iVar2 * 0x990;
    __s = malloc(__size);
    if (__s == (void *)0x0) {
      return 0;
    }
  }
  memset(__s,0,__size);
  iVar2 = atapiReadCd(*(undefined4 *)(param_1 + 8),iVar2,*(undefined1 *)(param_1 + 0x10),
                      *(undefined1 *)(param_1 + 0x11),cVar1,__s);
  *(int *)(param_1 + 4) = iVar2;
  if (iVar2 != 0) {
    atapiRequestSense(0x12,auStack_34);
    return 0;
  }
  if (*(char *)(param_1 + 0x12) == '\0') {
    iVar2 = 0x930;
  }
  else {
    iVar2 = 0x990;
  }
  memcpy((void *)tmp_chunk._4_4_,__s,*(int *)(param_1 + 0xc) * iVar2);
  free(__s);
  *(undefined4 *)(param_1 + 0x14) = tmp_chunk._0_4_;
  return 0;
}



/* FUNCTION IPC_Disc_ATAPI_ReportKey_Handler @ 00011418 */

undefined4 IPC_Disc_ATAPI_ReportKey_Handler(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint auStack_40 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [20];
  
  uVar1 = *(ushort *)(param_1 + 0x1c);
  iVar2 = -(uVar1 + 7 & 0xfffffff8);
  if (tmp_chunk._4_4_ == 0) {
    uVar4 = 0xfffffffd;
  }
  else {
    *(undefined1 **)((int)auStack_40 + iVar2 + 4) = auStack_30 + iVar2;
    *(uint *)((int)auStack_40 + iVar2 + 8) = (uint)uVar1;
    *(uint *)((int)auStack_40 + iVar2) = (uint)*(byte *)(param_1 + 0x14);
    iVar3 = atapiReportKey(*(undefined4 *)(param_1 + 8),*(undefined1 *)(param_1 + 0xc),
                           *(undefined1 *)(param_1 + 0xd),*(undefined4 *)(param_1 + 0x10));
    *(int *)(param_1 + 4) = iVar3;
    if (iVar3 == 0) {
      memcpy((void *)tmp_chunk._4_4_,auStack_30 + iVar2,(uint)*(ushort *)(param_1 + 0x1c));
      *(undefined4 *)(param_1 + 0x18) = tmp_chunk._0_4_;
      uVar4 = 0;
    }
    else {
      atapiRequestSense(0x12,auStack_2c);
      uVar4 = 0;
    }
  }
  return uVar4;
}



/* FUNCTION IPC_Disc_ATAPI_GetDeviceExist_Handler @ 0001148c */

undefined4 IPC_Disc_ATAPI_GetDeviceExist_Handler(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = atapiCheckSrDeviceNodeExist(param_1 + 8);
  *(undefined4 *)(param_1 + 4) = uVar1;
  return 0;
}



/* FUNCTION IPC_Disc_ATAPI_ReportBusKey_Handler @ 0001149c */

undefined4 IPC_Disc_ATAPI_ReportBusKey_Handler(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [24];
  
  uVar1 = *(ushort *)(param_1 + 8);
  if (tmp_chunk._4_4_ == 0) {
    uVar3 = 0xfffffffd;
  }
  else {
    iVar2 = atapiReportBusKey((uint)uVar1,auStack_30 + -(uVar1 + 7 & 0xfffffff8));
    *(int *)(param_1 + 4) = iVar2;
    if (iVar2 == 0) {
      memcpy((void *)tmp_chunk._4_4_,auStack_30 + -(uVar1 + 7 & 0xfffffff8),
             (uint)*(ushort *)(param_1 + 8));
      *(undefined4 *)(param_1 + 0xc) = tmp_chunk._0_4_;
      uVar3 = 0;
    }
    else {
      atapiRequestSense(0x12,auStack_2c);
      uVar3 = 0;
    }
  }
  return uVar3;
}



/* FUNCTION IPC_Disc_ATAPI_SendKey_Handler @ 000114fc */

undefined4 IPC_Disc_ATAPI_SendKey_Handler(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1c [20];
  
  if (*(int *)(param_1 + 0x14) == 0) {
    if (tmp_chunk._4_4_ == 0) {
      uVar2 = 0xfffffffd;
    }
    else {
      *(undefined4 *)(param_1 + 0x14) = tmp_chunk._0_4_;
      uVar2 = 0;
    }
  }
  else {
    iVar1 = atapiSendKey(*(undefined1 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                         *(undefined1 *)(param_1 + 0x10),tmp_chunk._4_4_,
                         *(undefined2 *)(param_1 + 0x18));
    *(int *)(param_1 + 4) = iVar1;
    uVar2 = 0;
    if (iVar1 != 0) {
      atapiRequestSense(0x12,auStack_1c);
      uVar2 = 0;
    }
  }
  return uVar2;
}



/* FUNCTION IPC_Disc_ATAPI_TestUnitReady_Handler @ 00011548 */

undefined4 IPC_Disc_ATAPI_TestUnitReady_Handler(int param_1)

{
  int iVar1;
  undefined1 auStack_1c [12];
  char local_10;
  
  iVar1 = atapiTestUnitReady();
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 != 0) {
    atapiRequestSense(0x12,auStack_1c);
    if (local_10 == '\x06') {
      *(undefined4 *)(param_1 + 4) = 4;
    }
  }
  return 0;
}



/* FUNCTION IPC_Disc_ATAPI_AllocateShareMemory_Handler @ 00011570 */

undefined4 IPC_Disc_ATAPI_AllocateShareMemory_Handler(void)

{
  int __fd;
  int iVar1;
  
  if (tmp_chunk._4_4_ == 0) {
    __fd = open64("/dev/chunkmem",2);
    if (__fd < 0) {
      __android_log_print(6,"DiscPlayerIPC","[ATAPI ERR] open chunkfd fail\n");
      return 0xfffffffb;
    }
    tmp_chunk._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    tmp_chunk._12_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    tmp_chunk._0_4_ = 0;
    tmp_chunk._8_4_ = 0x9800;
    tmp_chunk._24_4_ = 0;
    tmp_chunk._16_4_ = 0;
    tmp_chunk._28_4_ = 0;
    tmp_chunk._20_4_ = tmp_chunk._4_4_;
    tmp_chunk._32_4_ = tmp_chunk._4_4_;
    iVar1 = ioctl(__fd,0xc024430c,tmp_chunk);
    if (iVar1 < 0) {
      __android_log_print(6,"DiscPlayerIPC","[%s][%d] CHUNK_MEM_ALLOC_NOCACHE fail\n",
                          "IPC_Disc_ATAPI_AllocateShareMemory_Handler",0x170);
    }
    else {
      __android_log_print(3,"DiscPlayerIPC",
                          "[%s][%d] tmp_chunk.addr = 0x%x, tmp_chunk.phy_addr = 0x%x\n",
                          "IPC_Disc_ATAPI_AllocateShareMemory_Handler",0x16e,tmp_chunk._4_4_,
                          tmp_chunk._0_4_);
    }
    close(__fd);
    if (tmp_chunk._4_4_ == 0) {
      return 0xfffffffd;
    }
  }
  return 0;
}



/* FUNCTION IPC_DiscCallBk_End_Handler @ 0001164c */

undefined4 IPC_DiscCallBk_End_Handler(void)

{
  return 0;
}



/* FUNCTION IPC_Disc_ATAPI_MechanismStatus_Handler @ 00011650 */

undefined4 IPC_Disc_ATAPI_MechanismStatus_Handler(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_24 [24];
  
  if (tmp_chunk._4_4_ == 0) {
    uVar2 = 0xfffffffd;
  }
  else {
    iVar1 = atapiMechanismStatus();
    *(int *)(param_1 + 4) = iVar1;
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 8) = tmp_chunk._0_4_;
      uVar2 = 0;
    }
    else {
      atapiRequestSense(0x12,auStack_24);
      uVar2 = 0;
    }
  }
  return uVar2;
}



/* FUNCTION IPC_Disc_ATAPI_GetConfiguration_Handler @ 0001168c */

undefined4 IPC_Disc_ATAPI_GetConfiguration_Handler(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_24 [24];
  
  if (tmp_chunk._4_4_ == 0) {
    uVar2 = 0xfffffffd;
  }
  else {
    iVar1 = atapiGetConfiguration
                      (*(undefined1 *)(param_1 + 8),*(undefined2 *)(param_1 + 10),
                       *(undefined2 *)(param_1 + 0xc));
    *(int *)(param_1 + 4) = iVar1;
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x10) = tmp_chunk._0_4_;
      uVar2 = 0;
    }
    else {
      atapiRequestSense(0x12,auStack_24);
      uVar2 = 0;
    }
  }
  return uVar2;
}



/* FUNCTION IPC_Disc_ATAPI_ReadToc_Handler @ 000116d0 */

undefined4 IPC_Disc_ATAPI_ReadToc_Handler(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_24 [24];
  
  if (tmp_chunk._4_4_ == 0) {
    uVar2 = 0xfffffffd;
  }
  else {
    iVar1 = atapiReadToc(*(undefined1 *)(param_1 + 8),*(undefined1 *)(param_1 + 9),
                         *(undefined1 *)(param_1 + 10),*(undefined2 *)(param_1 + 0xc),
                         tmp_chunk._4_4_);
    *(int *)(param_1 + 4) = iVar1;
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x10) = tmp_chunk._0_4_;
      uVar2 = 0;
    }
    else {
      atapiRequestSense(0x12,auStack_24);
      uVar2 = 0;
    }
  }
  return uVar2;
}



/* FUNCTION IPC_REQ_ExeDiscCallBackFunc @ 00011718 */

undefined4 IPC_REQ_ExeDiscCallBackFunc(int *param_1)

{
  (*(code *)(&IPC_DiscCallBk_FunTable)[*param_1])();
  return 0;
}



/* FUNCTION _DT_FINI @ 00011738 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION atapiReportBusKey @ 00023000 */

/* WARNING: Control flow encountered bad instruction data */

void atapiReportBusKey(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atapiPreventAllowMediumRemoval @ 00023004 */

/* WARNING: Control flow encountered bad instruction data */

void atapiPreventAllowMediumRemoval(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atapiReadToc @ 00023008 */

/* WARNING: Control flow encountered bad instruction data */

void atapiReadToc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 0002300c */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __android_log_print @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atapiReportKey @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */

void atapiReportKey(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ioctl @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION closeODDdrv_fd @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */

void closeODDdrv_fd(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open64 @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atapiMechanismStatus @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */

void atapiMechanismStatus(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atapiSendKey @ 00023044 */

/* WARNING: Control flow encountered bad instruction data */

void atapiSendKey(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atapiStartStopUnit @ 00023048 */

/* WARNING: Control flow encountered bad instruction data */

void atapiStartStopUnit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atapiReadDiscStruct @ 0002304c */

/* WARNING: Control flow encountered bad instruction data */

void atapiReadDiscStruct(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atapiRequestSense @ 00023050 */

/* WARNING: Control flow encountered bad instruction data */

void atapiRequestSense(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atapiRead12 @ 00023054 */

/* WARNING: Control flow encountered bad instruction data */

void atapiRead12(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atapiReadCd @ 00023058 */

/* WARNING: Control flow encountered bad instruction data */

void atapiReadCd(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atapiInquiryCommand @ 0002305c */

/* WARNING: Control flow encountered bad instruction data */

void atapiInquiryCommand(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atapiTestUnitReady @ 00023060 */

/* WARNING: Control flow encountered bad instruction data */

void atapiTestUnitReady(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00023064 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atapiGetConfiguration @ 00023068 */

/* WARNING: Control flow encountered bad instruction data */

void atapiGetConfiguration(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atapiCheckSrDeviceNodeExist @ 0002306c */

/* WARNING: Control flow encountered bad instruction data */

void atapiCheckSrDeviceNodeExist(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


