/* Ghidra decompilation; not original vendor source. */
/* Program: libspnvm.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010994 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION sync @ 000109b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void sync(void)

{
  sync();
  return;
}



/* FUNCTION GL_SemaphoreGive @ 000109cc */

void GL_SemaphoreGive(void)

{
  GL_SemaphoreGive();
  return;
}



/* FUNCTION system @ 000109d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int system(char *__command)

{
  int iVar1;
  
  iVar1 = system(__command);
  return iVar1;
}



/* FUNCTION GL_SemaphoreCreate @ 000109e4 */

void GL_SemaphoreCreate(void)

{
  GL_SemaphoreCreate();
  return;
}



/* FUNCTION memset @ 000109f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION fsync @ 000109fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fsync(int __fd)

{
  int iVar1;
  
  iVar1 = fsync(__fd);
  return iVar1;
}



/* FUNCTION GL_SemaphoreTake @ 00010a08 */

void GL_SemaphoreTake(void)

{
  GL_SemaphoreTake();
  return;
}



/* FUNCTION free @ 00010a24 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION read @ 00010a30 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}



/* FUNCTION write @ 00010a3c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}



/* FUNCTION __android_log_print @ 00010a48 */

void __android_log_print(void)

{
  __android_log_print();
  return;
}



/* FUNCTION memcpy @ 00010a54 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION IPC_FunctionCall @ 00010a60 */

void IPC_FunctionCall(void)

{
  IPC_FunctionCall();
  return;
}



/* FUNCTION strcpy @ 00010a6c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = strcpy(__dest,__src);
  return pcVar1;
}



/* FUNCTION open64 @ 00010a78 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open64(__file,__oflag);
  return iVar1;
}



/* FUNCTION close @ 00010a84 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION lseek64 @ 00010a90 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off64_t lseek64(int __fd,__off64_t __offset,int __whence)

{
  __off64_t _Var1;
  
  _Var1 = lseek64(__fd,__offset,__whence);
  return _Var1;
}



/* FUNCTION malloc @ 00010a9c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION strcat @ 00010aa8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcat(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = strcat(__dest,__src);
  return pcVar1;
}



/* FUNCTION ftruncate64 @ 00010ab4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ftruncate64(int __fd,__off64_t __length)

{
  int iVar1;
  
  iVar1 = ftruncate64(__fd,__length);
  return iVar1;
}



/* FUNCTION __cxa_finalize @ 00010ac0 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION sprintf @ 00010acc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = sprintf(__s,__format);
  return iVar1;
}



/* FUNCTION entry @ 00010ad8 */

/* WARNING: Removing unreachable block (ram,0x00010aec) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010afc @ 00010afc */

/* WARNING: Removing unreachable block (ram,0x00010b0c) */
/* WARNING: Removing unreachable block (ram,0x00010b12) */

void FUN_00010afc(void)

{
  return;
}



/* FUNCTION FUN_00010b28 @ 00010b28 */

/* WARNING: Removing unreachable block (ram,0x00010b40) */
/* WARNING: Removing unreachable block (ram,0x00010b46) */

void FUN_00010b28(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010b5c */

void _FINI_0(void)

{
  if (DAT_0002308c == '\0') {
    __cxa_finalize(DAT_00023088);
    FUN_00010afc();
    DAT_0002308c = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010b9c */

/* WARNING: Removing unreachable block (ram,0x00010b40) */
/* WARNING: Removing unreachable block (ram,0x00010b46) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010ba0 @ 00010ba0 */

int FUN_00010ba0(byte *param_1,uint param_2)

{
  int iVar1;
  byte *pbVar3;
  byte *pbVar2;
  uint uVar4;
  
  uVar4 = param_2 >> 2;
  iVar1 = 0;
  pbVar3 = param_1;
  while ((int)pbVar3 - (int)param_1 < (int)uVar4) {
    iVar1 = iVar1 + ((uint)pbVar3[2] << 0x10 | (uint)pbVar3[1] << 8 | (uint)*pbVar3 |
                    (uint)pbVar3[3] << 0x18);
    pbVar3 = pbVar3 + 5;
  }
  if ((param_2 & 3) != 0) {
    pbVar3 = param_1 + uVar4 * 4;
    do {
      pbVar2 = pbVar3 + 1;
      iVar1 = iVar1 + (uint)*pbVar3;
      pbVar3 = pbVar2;
    } while (pbVar2 != param_1 + uVar4 * 4 + (param_2 & 3));
  }
  return iVar1;
}



/* FUNCTION FUN_00010bf0 @ 00010bf0 */

void FUN_00010bf0(int param_1)

{
  int *piVar1;
  
  for (piVar1 = gpstNvmSectTable; (piVar1 != (int *)0x0 && (*piVar1 != param_1));
      piVar1 = (int *)piVar1[3]) {
  }
  return;
}



/* FUNCTION FUN_00010c14 @ 00010c14 */

void FUN_00010c14(int param_1,char *param_2)

{
  char local_28 [16];
  
  local_28[0] = '\0';
  local_28[1] = '\0';
  local_28[2] = '\0';
  local_28[3] = '\0';
  local_28[4] = '\0';
  local_28[5] = '\0';
  local_28[6] = '\0';
  local_28[7] = '\0';
  local_28[8] = '\0';
  local_28[9] = '\0';
  local_28[10] = '\0';
  local_28[0xb] = '\0';
  local_28[0xc] = '\0';
  local_28[0xd] = '\0';
  local_28[0xe] = '\0';
  local_28[0xf] = '\0';
  sprintf(local_28,"%04d.nfs",param_1);
  param_2[0x10] = '\0';
  param_2[0x11] = '\0';
  param_2[0x12] = '\0';
  param_2[0x13] = '\0';
  param_2[0x14] = '\0';
  param_2[0x15] = '\0';
  param_2[0x16] = '\0';
  param_2[0x17] = '\0';
  param_2[0] = '\0';
  param_2[1] = '\0';
  param_2[2] = '\0';
  param_2[3] = '\0';
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_2[0x18] = '\0';
  param_2[0x19] = '\0';
  param_2[0x1a] = '\0';
  param_2[0x1b] = '\0';
  param_2[0x1c] = '\0';
  param_2[0x1d] = '\0';
  param_2[0x1e] = '\0';
  param_2[0x1f] = '\0';
  param_2[0x20] = '\0';
  param_2[0x21] = '\0';
  param_2[0x22] = '\0';
  param_2[0x23] = '\0';
  param_2[0x24] = '\0';
  param_2[0x25] = '\0';
  param_2[0x26] = '\0';
  param_2[0x27] = '\0';
  param_2[0x28] = '\0';
  param_2[0x29] = '\0';
  param_2[0x2a] = '\0';
  param_2[0x2b] = '\0';
  param_2[0x2c] = '\0';
  param_2[0x2d] = '\0';
  param_2[0x2e] = '\0';
  param_2[0x2f] = '\0';
  param_2[0x30] = '\0';
  param_2[0x31] = '\0';
  param_2[0x32] = '\0';
  param_2[0x33] = '\0';
  param_2[0x34] = '\0';
  param_2[0x35] = '\0';
  param_2[0x36] = '\0';
  param_2[0x37] = '\0';
  param_2[0x38] = '\0';
  param_2[0x39] = '\0';
  param_2[0x3a] = '\0';
  param_2[0x3b] = '\0';
  param_2[0x3c] = '\0';
  param_2[0x3d] = '\0';
  param_2[0x3e] = '\0';
  param_2[0x3f] = '\0';
  strcpy(param_2,gstrFilePath);
  strcat(param_2,"/");
  strcat(param_2,local_28);
  return;
}



/* FUNCTION FUN_00010c98 @ 00010c98 */

void FUN_00010c98(int param_1,char *param_2)

{
  char local_28 [16];
  
  local_28[0] = '\0';
  local_28[1] = '\0';
  local_28[2] = '\0';
  local_28[3] = '\0';
  local_28[4] = '\0';
  local_28[5] = '\0';
  local_28[6] = '\0';
  local_28[7] = '\0';
  local_28[8] = '\0';
  local_28[9] = '\0';
  local_28[10] = '\0';
  local_28[0xb] = '\0';
  local_28[0xc] = '\0';
  local_28[0xd] = '\0';
  local_28[0xe] = '\0';
  local_28[0xf] = '\0';
  sprintf(local_28,"%04d.nfsbkp",param_1);
  param_2[0x10] = '\0';
  param_2[0x11] = '\0';
  param_2[0x12] = '\0';
  param_2[0x13] = '\0';
  param_2[0x14] = '\0';
  param_2[0x15] = '\0';
  param_2[0x16] = '\0';
  param_2[0x17] = '\0';
  param_2[0] = '\0';
  param_2[1] = '\0';
  param_2[2] = '\0';
  param_2[3] = '\0';
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_2[0x18] = '\0';
  param_2[0x19] = '\0';
  param_2[0x1a] = '\0';
  param_2[0x1b] = '\0';
  param_2[0x1c] = '\0';
  param_2[0x1d] = '\0';
  param_2[0x1e] = '\0';
  param_2[0x1f] = '\0';
  param_2[0x20] = '\0';
  param_2[0x21] = '\0';
  param_2[0x22] = '\0';
  param_2[0x23] = '\0';
  param_2[0x24] = '\0';
  param_2[0x25] = '\0';
  param_2[0x26] = '\0';
  param_2[0x27] = '\0';
  param_2[0x28] = '\0';
  param_2[0x29] = '\0';
  param_2[0x2a] = '\0';
  param_2[0x2b] = '\0';
  param_2[0x2c] = '\0';
  param_2[0x2d] = '\0';
  param_2[0x2e] = '\0';
  param_2[0x2f] = '\0';
  param_2[0x30] = '\0';
  param_2[0x31] = '\0';
  param_2[0x32] = '\0';
  param_2[0x33] = '\0';
  param_2[0x34] = '\0';
  param_2[0x35] = '\0';
  param_2[0x36] = '\0';
  param_2[0x37] = '\0';
  param_2[0x38] = '\0';
  param_2[0x39] = '\0';
  param_2[0x3a] = '\0';
  param_2[0x3b] = '\0';
  param_2[0x3c] = '\0';
  param_2[0x3d] = '\0';
  param_2[0x3e] = '\0';
  param_2[0x3f] = '\0';
  strcpy(param_2,gstrFilePath);
  strcat(param_2,"/");
  strcat(param_2,local_28);
  return;
}



/* FUNCTION FUN_00010d1c @ 00010d1c */

undefined4 FUN_00010d1c(char *param_1,int param_2,int *param_3,undefined4 param_4)

{
  int __fd;
  int iVar1;
  void *__s;
  uint uVar2;
  undefined4 uVar3;
  uint __size;
  __off64_t _Var4;
  
  if (param_2 == 0) {
    uVar3 = 0xfffffffd;
    __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file size is 0!\n",0x151);
  }
  else {
    __fd = open64(param_1,0x42,param_3,param_4,param_1,param_2);
    if (__fd < 0) {
      uVar3 = 0xfffffffc;
      __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) cannot open file!\n",0x159);
    }
    else {
      __size = param_2 + 0x10;
      iVar1 = ftruncate64(__fd,(ulonglong)__size);
      if (iVar1 == 0) {
        __s = malloc(__size);
        if (__s == (void *)0x0) {
          uVar3 = 0xfffffffa;
          __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) malloc fail!\n",0x16a);
          close(__fd);
        }
        else {
          memset(__s,0,__size);
          _Var4 = lseek64(__fd,0,0);
          if (_Var4 < 0) {
            uVar3 = 0xfffffff9;
            __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file seek 0 error!\n",0x174);
            close(__fd);
          }
          else {
            uVar2 = write(__fd,__s,__size);
            if (uVar2 == __size) {
              fsync(__fd);
              *param_3 = __fd;
              free(__s);
              return 0;
            }
            uVar3 = 0xffffffff;
            __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file write error!\n",0x17e);
            close(__fd);
          }
          free(__s);
        }
      }
      else {
        uVar3 = 0xfffffffb;
        __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) truncate file fail!\n",0x161);
        close(__fd);
      }
    }
  }
  *param_3 = 0;
  return uVar3;
}



/* FUNCTION FUN_00010e70 @ 00010e70 */

undefined4 FUN_00010e70(char *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = open64(param_1,2);
  if (iVar1 < 0) {
    iVar1 = 0;
    uVar2 = 0xfffffffc;
  }
  else {
    uVar2 = 0;
  }
  *param_2 = iVar1;
  return uVar2;
}



/* FUNCTION FUN_00010e8c @ 00010e8c */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00010e8c(undefined4 param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;
  void *__s;
  size_t sVar3;
  ssize_t sVar4;
  int iVar5;
  int iVar6;
  void *__src;
  undefined4 uVar7;
  undefined4 uVar8;
  void *__s_00;
  uint uVar9;
  __off64_t _Var10;
  uint uVar11;
  int local_128;
  int local_124;
  int local_120;
  undefined8 local_11c;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 local_f4;
  undefined4 uStack_f0;
  undefined4 local_ec;
  undefined4 uStack_e8;
  undefined4 local_e4;
  undefined4 uStack_e0;
  undefined4 local_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [48];
  uint local_60;
  int iStack_5c;
  
  uStack_114 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_104 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_10c = 0;
  local_110 = 0;
  local_cc = 0;
  local_11c = 0;
  local_d0 = 0;
  local_dc = 0;
  local_120 = 0;
  local_9c = 0;
  local_fc = 0;
  local_f4 = 0;
  local_ec = 0;
  local_e4 = 0;
  uStack_d8 = 0;
  local_bc = 0;
  local_b4 = 0;
  local_ac = 0;
  local_a4 = 0;
  uStack_98 = 0;
  uStack_108 = uStack_114;
  uStack_f8 = uStack_114;
  uStack_f0 = uStack_114;
  uStack_e8 = uStack_114;
  uStack_e0 = uStack_114;
  uStack_d4 = uStack_114;
  uStack_c8 = uStack_114;
  uStack_c4 = uStack_104;
  uStack_c0 = uStack_100;
  uStack_b8 = uStack_114;
  uStack_b0 = uStack_114;
  uStack_a8 = uStack_114;
  uStack_a0 = uStack_114;
  uStack_94 = uStack_114;
  if ((0x7ff < param_3 - 1) || (param_2 == (void *)0x0)) {
    __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file parameter error!\n",0x255);
    return 0xfffffffd;
  }
  FUN_00010c14(param_1,&local_110);
  iVar2 = FUN_00010e70(&local_110,&local_128);
  if (iVar2 != 0) {
    __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file: %s is not exist!\n",0x2a9,&local_110);
    return 0xfffffff7;
  }
  uVar9 = param_3 + 0x10;
  iVar2 = FUN_00011fcc(local_128,auStack_90);
  if (iVar2 != 0) {
    __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) get fstat error!\n",0x261);
    close(local_128);
    return 0xfffffff8;
  }
  VectorShiftRight(CONCAT44(uVar9,uVar9),0x20);
  if ((int)(-(uint)(uVar9 < local_60) - iStack_5c) < 0 !=
      (SBORROW4(0,iStack_5c) != SBORROW4(-iStack_5c,(uint)(uVar9 < local_60)))) {
    __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file size %d is overflow!\n",0x269,local_60);
    close(local_128);
    return 0xfffffffd;
  }
  if (iStack_5c < (int)(uint)(local_60 < uVar9)) {
    __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file size %d is underflow, re-size!\n",0x271,
                        local_60);
    uVar11 = local_60 - 0x10;
  }
  else {
    uVar11 = uVar9;
  }
  __s_00 = (void *)0x0;
  __android_log_print(3,"PFC_NVM","[NFS] read from 0 ~ %d\n",uVar11);
  _Var10 = lseek64(local_128,0x10,0);
  if (_Var10 < 0) {
    __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file seek %d error!\n",0x27a,0x10);
    close(local_128);
    return 0xfffffff9;
  }
  __s = malloc(0x800);
  if (__s == (void *)0x0) {
    __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) malloc fail!\n",0x283);
    close(local_128);
    return 0xfffffffa;
  }
  memset(__s,0,0x800);
  sVar3 = read(local_128,__s,param_3);
  if (sVar3 == param_3) {
    iVar2 = FUN_00010ba0(__s,param_3);
    uVar11 = 0;
    _Var10 = lseek64(local_128,0,0);
    if (_Var10 < 0) {
      __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file seek 0 error!\n",0x297);
LAB_0001109e:
      close(local_128);
      uVar7 = 0xfffffff9;
      goto LAB_00011140;
    }
    sVar4 = read(local_128,&local_120,4);
    iVar1 = local_120;
    if (sVar4 != 4) {
      uVar7 = 0x2a0;
      goto LAB_0001105a;
    }
    FUN_00010c98(param_1,&local_d0);
    iVar5 = FUN_00010e70(&local_d0,&local_124);
    if (iVar5 != 0) {
      __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file: %s is not exist!\n",0x2f0,&local_d0);
      close(local_128);
      uVar7 = 0xfffffff7;
      goto LAB_00011140;
    }
    iVar5 = FUN_00011fcc(local_124,auStack_90);
    if (iVar5 == 0) {
      if ((int)(-(uint)(uVar9 < local_60) - iStack_5c) < 0 ==
          (SBORROW4(0,iStack_5c) != SBORROW4(-iStack_5c,(uint)(uVar9 < local_60)))) {
        if (iStack_5c < (int)(uint)(local_60 < uVar9)) {
          uVar11 = local_60;
          __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file size %d is underflow, re-size!\n",
                              0x2c8,local_60);
          uVar9 = local_60 - 0x10;
        }
        __android_log_print(3,"PFC_NVM","[NFS] read from 0 ~ %d\n",uVar9,uVar11);
        _Var10 = lseek64(local_124,0x10,0);
        if (-1 < _Var10) {
          __s_00 = malloc(0x800);
          if (__s_00 == (void *)0x0) {
            uVar7 = 0xfffffffa;
            __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) malloc fail!\n",0x2db);
            close(local_128);
            close(local_124);
            goto LAB_00011140;
          }
          memset(__s_00,0,0x800);
          sVar3 = read(local_124,__s_00,param_3);
          if (sVar3 == param_3) {
            iVar6 = FUN_00010ba0(__s_00,param_3);
            iVar5 = iVar6;
            __android_log_print(3,"PFC_NVM",
                                "[NVM] dOriCksum: 0x%x, dFileCksum: 0x%x, dBkpFileCksum: 0x%x\n",
                                iVar1,iVar2,iVar6);
            if (iVar2 == iVar1) {
              if (iVar6 != iVar2) {
                uVar7 = 0;
                _Var10 = lseek64(local_124,0x10,0);
                if (_Var10 < 0) {
                  uVar7 = 0x31a;
                  goto LAB_000112b6;
                }
                sVar3 = write(local_124,__s,param_3);
                if (sVar3 != param_3) {
                  uVar8 = 0x324;
                  goto LAB_000112d6;
                }
LAB_000113f6:
                fsync(local_124);
              }
              __src = __s;
LAB_000112fc:
              memcpy(param_2,__src,param_3);
              free(__s);
              free(__s_00);
              close(local_128);
              close(local_124);
              return 0;
            }
            if (iVar6 == iVar1) {
              uVar7 = 0;
              _Var10 = lseek64(local_128,0x10,0);
              if (_Var10 < 0) {
                uVar7 = 0x301;
LAB_000112b6:
                __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file seek %d error!\n",uVar7,0x10,
                                    iVar5);
LAB_00011390:
                close(local_128);
                local_128 = local_124;
                goto LAB_0001109e;
              }
              sVar3 = write(local_128,__s_00,param_3);
              if (sVar3 == param_3) {
                fsync(local_128);
                __src = __s_00;
                goto LAB_000112fc;
              }
              uVar8 = 0x30b;
            }
            else {
              local_11c = 0;
              uStack_114 = 0;
              uVar7 = 0;
              local_120 = iVar2;
              _Var10 = lseek64(local_128,0,0);
              if (_Var10 < 0) {
                __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file seek 0 error!\n",0x336,uVar7,
                                    iVar5);
                goto LAB_00011390;
              }
              sVar4 = write(local_128,&local_120,0x10);
              if (sVar4 == 0x10) {
                fsync(local_128);
                uVar7 = 0;
                _Var10 = lseek64(local_124,0x10,0);
                if (_Var10 < 0) {
                  uVar7 = 0x34c;
                  goto LAB_000112b6;
                }
                sVar3 = write(local_124,__s,param_3);
                if (sVar3 == param_3) goto LAB_000113f6;
                uVar8 = 0x356;
              }
              else {
                uVar8 = 0x340;
              }
            }
LAB_000112d6:
            __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file write error!\n",uVar8,uVar7,iVar5);
            close(local_128);
            close(local_124);
            uVar7 = 0xffffffff;
            goto LAB_00011140;
          }
          __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file read error!\n",0x2e6);
          close(local_128);
          local_128 = local_124;
          goto LAB_00011064;
        }
        uVar7 = 0xfffffff9;
        __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file seek 0 error!\n",0x2d1);
        close(local_128);
        close(local_124);
      }
      else {
        uVar7 = 0xfffffffd;
        __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file size %d is overflow!\n",0x2bf,local_60)
        ;
        close(local_128);
        close(local_124);
      }
    }
    else {
      uVar7 = 0xfffffff8;
      __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) get fstat error!\n",0x2b6);
      close(local_128);
      close(local_124);
    }
    __s_00 = (void *)0x0;
  }
  else {
    uVar7 = 0x28d;
LAB_0001105a:
    __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file read error!\n",uVar7);
LAB_00011064:
    close(local_128);
    uVar7 = 0xfffffffe;
  }
LAB_00011140:
  free(__s);
  if (__s_00 != (void *)0x0) {
    free(__s_00);
  }
  return uVar7;
}



/* FUNCTION SP_NVM_Initialize @ 0001148c */

undefined4 SP_NVM_Initialize(void)

{
  char *pcVar1;
  int iVar2;
  undefined4 in_r3;
  
  if (gNvmMainSemaphore == 0) {
    pcVar1 = memset(gstrFilePath,0,0x40);
    pcVar1 = strcpy(pcVar1,"/media/flash/nvm");
    __android_log_print(3,"PFC_NVM","[NVM] gstrFilePath: %s\n",pcVar1,in_r3);
    iVar2 = GL_SemaphoreCreate("NVM Main Semaphore",1,1,&gNvmMainSemaphore);
    if (iVar2 != 0) {
      __android_log_print(6,"PFC_NVM","[NVM_ERR] Semaphore create failed.\n");
      return 0xffffffff;
    }
  }
  return 0;
}



/* FUNCTION SP_NVM_Init_Section_Params @ 00011508 */

undefined4 SP_NVM_Init_Section_Params(undefined4 param_1,size_t param_2)

{
  int *piVar1;
  int iVar2;
  void *__s;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int local_a8;
  int local_a4 [4];
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  local_a4[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_6c = 0;
  local_a4[1] = 0;
  local_a4[2] = 0;
  local_60 = 0;
  local_5c = 0;
  local_2c = 0;
  local_8c = 0;
  local_84 = 0;
  local_7c = 0;
  local_74 = 0;
  uStack_68 = 0;
  local_4c = 0;
  local_44 = 0;
  local_3c = 0;
  local_34 = 0;
  uStack_28 = 0;
  uStack_88 = local_a4[3];
  uStack_80 = local_a4[3];
  uStack_78 = local_a4[3];
  uStack_70 = local_a4[3];
  uStack_64 = local_a4[3];
  uStack_58 = local_a4[3];
  uStack_54 = uStack_94;
  uStack_50 = uStack_90;
  uStack_48 = local_a4[3];
  uStack_40 = local_a4[3];
  uStack_38 = local_a4[3];
  uStack_30 = local_a4[3];
  uStack_24 = local_a4[3];
  GL_SemaphoreTake(gNvmMainSemaphore,0xffffffff);
  iVar2 = FUN_00010bf0(param_1);
  if (iVar2 != 0) {
    iVar2 = 0;
    __s = (void *)0x0;
    uVar6 = 0xfffffffa;
    goto LAB_00011616;
  }
  if (0x7ff < param_2 - 1) {
    uVar6 = 0xfffffffd;
    iVar2 = 0;
    __s = (void *)0x0;
    goto LAB_00011616;
  }
  __s = malloc(param_2);
  if (__s != (void *)0x0) {
    memset(__s,0,param_2);
    puVar3 = malloc(0x10);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = param_1;
      puVar3[1] = __s;
      puVar3[2] = param_2;
      puVar3[3] = 0;
      puVar5 = gpstNvmSectTable;
      if (gpstNvmSectTable == (undefined4 *)0x0) {
        gpstNvmSectTable = puVar3;
      }
      else {
        do {
          puVar4 = puVar5;
          puVar5 = (undefined4 *)puVar4[3];
        } while (puVar5 != (undefined4 *)0x0);
        puVar4[3] = puVar3;
      }
      piVar1 = local_a4 + 1;
      sync();
      FUN_00010c14(param_1,piVar1);
      iVar2 = FUN_00010e70(piVar1,&local_a8);
      if (iVar2 == 0) {
        iVar2 = ftruncate64(local_a8,(ulonglong)(param_2 + 0x10));
        if (iVar2 == 0) goto LAB_00011672;
        __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) truncate file fail!\n",0x404);
        local_a4[0] = local_a8;
LAB_00011668:
        close(local_a4[0]);
        iVar2 = -5;
      }
      else {
        iVar2 = FUN_00010d1c(piVar1,param_2,&local_a8);
        if (iVar2 == 0) {
LAB_00011672:
          FUN_00010c98(param_1,&local_60);
          iVar2 = FUN_00010e70(&local_60,local_a4);
          if (iVar2 == 0) {
            iVar2 = ftruncate64(local_a4[0],(ulonglong)(param_2 + 0x10));
            if (iVar2 == 0) goto LAB_000116e0;
            __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) truncate file fail!\n",0x41d);
            close(local_a8);
            goto LAB_00011668;
          }
          iVar2 = FUN_00010d1c(&local_60,param_2,local_a4);
          if (iVar2 == 0) {
LAB_000116e0:
            close(local_a8);
            close(local_a4[0]);
            GL_SemaphoreGive(gNvmMainSemaphore);
            return 0;
          }
          __android_log_print(6,"PFC_NVM","[NVM_ERR] In %s(%d), NFS_CreateFile failed\n",
                              "SP_NVM_Init_Section_Params",0x413);
          close(local_a8);
        }
        else {
          __android_log_print(6,"PFC_NVM","[NVM_ERR] In %s(%d), NFS_CreateFile failed\n",
                              "SP_NVM_Init_Section_Params",0x3fb);
        }
      }
      uVar6 = 0xffffffff;
      goto LAB_00011616;
    }
  }
  iVar2 = 0;
  uVar6 = 0xfffffffe;
LAB_00011616:
  __android_log_print(6,"PFC_NVM","[NVM_ERR] In %s, id: %d error: %d\n","SP_NVM_Init_Section_Params"
                      ,param_1,iVar2);
  if (__s != (void *)0x0) {
    free(__s);
  }
  GL_SemaphoreGive(gNvmMainSemaphore);
  return uVar6;
}



/* FUNCTION SP_NVM_Init_Section_DMem @ 00011758 */

undefined4 SP_NVM_Init_Section_DMem(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  GL_SemaphoreTake(gNvmMainSemaphore,0xffffffff,0x80,&__DT_PLTGOT,param_1,param_2,param_3);
  iVar1 = FUN_00010bf0(param_1);
  if (iVar1 == 0) {
    uVar2 = 0xfffffffb;
    iVar1 = 0;
  }
  else if ((*(int *)(iVar1 + 4) == 0) || (*(int *)(iVar1 + 8) == 0)) {
    iVar1 = 0;
    uVar2 = 0xfffffffc;
  }
  else {
    iVar1 = FUN_00010e8c(param_1);
    if (iVar1 == 0) {
      GL_SemaphoreGive(gNvmMainSemaphore);
      return 0;
    }
    uVar2 = 0xffffffff;
  }
  __android_log_print(6,"PFC_NVM","[NVM_ERR] In %s, id: %d error: %d\n","SP_NVM_Init_Section_DMem",
                      param_1,iVar1);
  GL_SemaphoreGive(gNvmMainSemaphore);
  return uVar2;
}



/* FUNCTION SP_NVM_Write_Section @ 000117e0 */

undefined4 SP_NVM_Write_Section(undefined4 param_1,int param_2,void *param_3,size_t param_4)

{
  int iVar1;
  size_t sVar2;
  void *__s;
  ssize_t sVar3;
  char *pcVar4;
  size_t __nbytes;
  undefined4 uVar5;
  uint uVar6;
  void *__buf;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  __off64_t _Var10;
  int local_138;
  int local_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 local_10c;
  undefined4 uStack_108;
  undefined4 local_104;
  undefined4 uStack_100;
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 local_f4;
  undefined4 uStack_f0;
  undefined4 local_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 local_c4;
  undefined4 uStack_c0;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [48];
  uint local_70;
  int iStack_6c;
  
  GL_SemaphoreTake(gNvmMainSemaphore,0xffffffff);
  iVar1 = FUN_00010bf0(param_1);
  if (iVar1 == 0) {
    uVar7 = 0xfffffffb;
    uVar5 = 0;
  }
  else if ((*(int *)(iVar1 + 4) == 0) || (*(uint *)(iVar1 + 8) == 0)) {
    uVar5 = 0;
    uVar7 = 0xfffffffc;
  }
  else if ((param_3 == (void *)0x0) || (*(uint *)(iVar1 + 8) < param_2 + param_4)) {
    uVar5 = 0;
    uVar7 = 0xfffffffd;
  }
  else {
    uVar5 = 0;
    uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    memcpy((void *)(*(int *)(iVar1 + 4) + param_2),param_3,param_4);
    local_120 = 0;
    __buf = (void *)(*(int *)(iVar1 + 4) + param_2);
    local_e0 = 0;
    local_130 = 0;
    uStack_12c = uVar5;
    uStack_128 = uVar5;
    uStack_124 = uVar7;
    local_11c = uVar5;
    uStack_118 = uVar7;
    uStack_114 = uVar8;
    uStack_110 = uVar9;
    local_10c = uVar5;
    uStack_108 = uVar7;
    local_104 = uVar5;
    uStack_100 = uVar7;
    local_fc = uVar5;
    uStack_f8 = uVar7;
    local_f4 = uVar5;
    uStack_f0 = uVar7;
    local_ec = uVar5;
    uStack_e8 = uVar5;
    uStack_e4 = uVar7;
    local_dc = uVar5;
    uStack_d8 = uVar7;
    uStack_d4 = uVar8;
    uStack_d0 = uVar9;
    local_cc = uVar5;
    uStack_c8 = uVar7;
    local_c4 = uVar5;
    uStack_c0 = uVar7;
    local_bc = uVar5;
    uStack_b8 = uVar7;
    local_b4 = uVar5;
    uStack_b0 = uVar7;
    local_ac = uVar5;
    uStack_a8 = uVar5;
    uStack_a4 = uVar7;
    if ((param_4 == 0) || (__buf == (void *)0x0)) {
      uVar5 = 0xfffffffd;
      __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file parameter error!\n",0x1a2);
    }
    else {
      uVar6 = param_2 + 0x10;
      FUN_00010c14(param_1,&local_120);
      iVar1 = FUN_00010e70(&local_120,&local_138);
      if (iVar1 == 0) {
        _Var10 = lseek64(local_138,(ulonglong)uVar6,0);
        if (_Var10 < 0) {
          __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file seek %d error!\n",0x1af,uVar6);
          close(local_138);
          uVar5 = 0xfffffff9;
        }
        else {
          sVar2 = write(local_138,__buf,param_4);
          if (param_4 == sVar2) {
            __s = malloc(0x800);
            if (__s == (void *)0x0) {
              __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) malloc fail!\n",0x1c2);
              close(local_138);
              uVar5 = 0xfffffffa;
            }
            else {
              memset(__s,0,0x800);
              local_130 = uVar5;
              uStack_12c = uVar7;
              uStack_128 = uVar8;
              uStack_124 = uVar9;
              iVar1 = FUN_00011fcc(local_138,auStack_a0);
              if (iVar1 != 0) {
                __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) get fstat error!\n",0x1ce);
                close(local_138);
                uVar5 = 0xfffffff8;
                goto LAB_00011996;
              }
              if ((int)(-(uint)(0x800 < local_70) - iStack_6c) < 0 ==
                  (SBORROW4(0,iStack_6c) != SBORROW4(-iStack_6c,(uint)(0x800 < local_70)))) {
                if (iStack_6c < (int)(uint)(local_70 < 0x10)) {
                  uVar5 = 0x1dc;
                  pcVar4 = "[NFS_ERR] (%d) file size %d is underflow, re-size!\n";
                  goto LAB_000119bc;
                }
                _Var10 = lseek64(local_138,0x10,0);
                if (_Var10 < 0) {
                  uVar5 = 0x1e4;
LAB_00011a08:
                  __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file seek 0 error!\n",uVar5);
LAB_00011a10:
                  close(local_138);
                  uVar5 = 0xfffffff9;
                }
                else {
                  __nbytes = local_70 - 0x10;
                  sVar2 = read(local_138,__s,__nbytes);
                  if (__nbytes == sVar2) {
                    local_130 = FUN_00010ba0(__s,__nbytes);
                    _Var10 = lseek64(local_138,0,0);
                    if (_Var10 < 0) {
                      uVar5 = 0x1fb;
                      goto LAB_00011a08;
                    }
                    sVar3 = write(local_138,&local_130,0x10);
                    if (sVar3 != 0x10) {
                      __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file write error!\n",0x204);
LAB_00011a9c:
                      close(local_138);
                      uVar5 = 0xffffffff;
                      goto LAB_00011996;
                    }
                    fsync(local_138);
                    FUN_00010c98(param_1,&local_e0);
                    iVar1 = FUN_00010e70(&local_e0,&local_134);
                    if (iVar1 != 0) {
                      __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file: %s is not exist!\n",
                                          0x231,&local_e0);
                      close(local_138);
                      uVar5 = 0xfffffff7;
                      goto LAB_00011996;
                    }
                    _Var10 = lseek64(local_134,(ulonglong)uVar6,0);
                    if (-1 < _Var10) {
                      sVar2 = write(local_134,__buf,param_4);
                      if (param_4 == sVar2) {
                        fsync(local_134);
                        free(__s);
                        close(local_138);
                        close(local_134);
                        uVar7 = 0;
                        goto LAB_00011b74;
                      }
                      __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file write error!\n",0x226);
                      close(local_138);
                      local_138 = local_134;
                      goto LAB_00011a9c;
                    }
                    __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file seek %d error!\n",0x21b,
                                        uVar6);
                    close(local_138);
                    local_138 = local_134;
                    goto LAB_00011a10;
                  }
                  __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file read error!\n",0x1ee);
                  close(local_138);
                  uVar5 = 0xfffffffe;
                }
              }
              else {
                uVar5 = 0x1d5;
                pcVar4 = "[NFS_ERR] (%d) file size %d is overflow!\n";
LAB_000119bc:
                __android_log_print(6,"PFC_NVM",pcVar4,uVar5,local_70);
                close(local_138);
                uVar5 = 0xfffffffd;
              }
LAB_00011996:
              free(__s);
            }
          }
          else {
            __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file write error!\n",0x1b9);
            close(local_138);
            uVar5 = 0xffffffff;
          }
        }
      }
      else {
        uVar5 = 0xfffffff7;
        __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file: %s is not exist!\n",0x20e,&local_120);
      }
    }
    uVar7 = 0xffffffff;
  }
  __android_log_print(6,"PFC_NVM","[NVM_ERR] In %s, id: %d error: %d\n","SP_NVM_Write_Section",
                      param_1,uVar5);
LAB_00011b74:
  GL_SemaphoreGive(gNvmMainSemaphore);
  return uVar7;
}



/* FUNCTION SP_NVM_Read_Section @ 00011c44 */

undefined4 SP_NVM_Read_Section(undefined4 param_1,int param_2,void *param_3,void *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  void *pvVar4;
  
  pvVar4 = param_3;
  GL_SemaphoreTake(gNvmMainSemaphore,0xffffffff,0x80,&__DT_PLTGOT,param_1,param_2,param_3,param_4);
  iVar1 = FUN_00010bf0(param_1);
  if (iVar1 == 0) {
    uVar3 = 0xfffffffb;
  }
  else if ((*(int *)(iVar1 + 4) == 0) || (uVar2 = *(uint *)(iVar1 + 8), uVar2 == 0)) {
    uVar3 = 0xfffffffc;
  }
  else {
    if ((param_3 != (void *)0x0) && ((uint)(param_2 + (int)param_4) <= uVar2)) {
      memcpy(param_3,(void *)(*(int *)(iVar1 + 4) + param_2),(size_t)param_4);
      GL_SemaphoreGive(gNvmMainSemaphore);
      return 0;
    }
    uVar3 = 0xfffffffd;
    __android_log_print(6,"PFC_NVM",
                        "PARA ERR I: pBuffer(%8x) sect_ram_size(%8x) addr_offset(%8x) size(%8x)\n",
                        param_3,uVar2,param_2,param_4);
    pvVar4 = param_4;
  }
  __android_log_print(6,"PFC_NVM","[NVM_ERR] In %s, id: %d error: %d\n","SP_NVM_Read_Section",
                      param_1,uVar3,pvVar4);
  GL_SemaphoreGive(gNvmMainSemaphore);
  return uVar3;
}



/* FUNCTION SP_NVM_Get_Sect_Size @ 00011cfc */

undefined4 SP_NVM_Get_Sect_Size(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  GL_SemaphoreTake(gNvmMainSemaphore,0xffffffff,0x80,&__DT_PLTGOT,param_1,param_2);
  iVar1 = FUN_00010bf0(param_1);
  if (iVar1 == 0) {
    __android_log_print(6,"PFC_NVM","[NVM_ERR] In %s, id: %d error: %d\n","SP_NVM_Get_Sect_Size",
                        param_1,0xfffffffb);
    GL_SemaphoreGive(gNvmMainSemaphore);
    uVar2 = 0xfffffffb;
  }
  else {
    *param_2 = *(undefined4 *)(iVar1 + 8);
    GL_SemaphoreGive(gNvmMainSemaphore);
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION SP_NVM_Remove_Section @ 00011d64 */

undefined4 SP_NVM_Remove_Section(int param_1)

{
  int *piVar1;
  void *__ptr;
  int *__ptr_00;
  int *piVar2;
  char local_168 [8];
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 local_154;
  undefined4 uStack_150;
  undefined4 local_14c;
  undefined4 uStack_148;
  undefined4 local_144;
  undefined4 uStack_140;
  undefined4 local_13c;
  undefined4 uStack_138;
  undefined4 local_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  char local_128 [8];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 local_114;
  undefined4 uStack_110;
  undefined4 local_10c;
  undefined4 uStack_108;
  undefined4 local_104;
  undefined4 uStack_100;
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 local_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  char local_e8 [100];
  char local_84 [100];
  
  uStack_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_158 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_168[4] = '\0';
  local_168[5] = '\0';
  local_168[6] = '\0';
  local_168[7] = '\0';
  local_134 = 0;
  local_168[0] = '\0';
  local_168[1] = '\0';
  local_168[2] = '\0';
  local_168[3] = '\0';
  local_128[4] = '\0';
  local_128[5] = '\0';
  local_128[6] = '\0';
  local_128[7] = '\0';
  local_e8[0] = '\0';
  local_e8[1] = '\0';
  local_e8[2] = '\0';
  local_e8[3] = '\0';
  local_f4 = 0;
  local_128[0] = '\0';
  local_128[1] = '\0';
  local_128[2] = '\0';
  local_128[3] = '\0';
  local_154 = 0;
  local_14c = 0;
  local_144 = 0;
  local_13c = 0;
  uStack_130 = 0;
  local_114 = 0;
  local_10c = 0;
  local_104 = 0;
  local_fc = 0;
  uStack_f0 = 0;
  uStack_150 = uStack_160;
  uStack_148 = uStack_160;
  uStack_140 = uStack_160;
  uStack_138 = uStack_160;
  uStack_12c = uStack_160;
  uStack_120 = uStack_160;
  uStack_11c = uStack_15c;
  uStack_118 = uStack_158;
  uStack_110 = uStack_160;
  uStack_108 = uStack_160;
  uStack_100 = uStack_160;
  uStack_f8 = uStack_160;
  uStack_ec = uStack_160;
  memset(local_e8 + 4,0,0x60);
  local_84[0] = '\0';
  local_84[1] = '\0';
  local_84[2] = '\0';
  local_84[3] = '\0';
  memset(local_84 + 4,0,0x60);
  GL_SemaphoreTake(gNvmMainSemaphore,0xffffffff);
  piVar1 = gpstNvmSectTable;
  piVar2 = gpstNvmSectTable;
  do {
    __ptr_00 = piVar1;
    if (__ptr_00 == (int *)0x0) {
      __android_log_print(6,"PFC_NVM","[NVM_ERR] Remove section id is not exist.\n");
LAB_00011e34:
      FUN_00010c14(param_1,local_168);
      sprintf(local_e8,"rm -rf %s",local_168);
      __android_log_print(3,"PFC_NVM","[NVM] bCmd: %s\n",local_e8);
      system(local_e8);
      sync();
      FUN_00010c98(param_1,local_128);
      sprintf(local_84,"rm -rf %s",local_128);
      __android_log_print(3,"PFC_NVM","[NVM] bCmd2: %s\n",local_84);
      system(local_84);
      sync();
      GL_SemaphoreGive(gNvmMainSemaphore);
      return 0;
    }
    if (param_1 == *__ptr_00) {
      __android_log_print(3,"PFC_NVM","[NVM] Remove_sect\n");
      __ptr = (void *)__ptr_00[1];
      if (__ptr_00 == piVar2) {
        gpstNvmSectTable = (int *)__ptr_00[3];
      }
      else {
        piVar2[3] = __ptr_00[3];
      }
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      free(__ptr_00);
      goto LAB_00011e34;
    }
    piVar1 = (int *)__ptr_00[3];
    piVar2 = __ptr_00;
  } while( true );
}



/* FUNCTION Hal_TCON_SET_BackLight_OnOff_Ex @ 00011ed8 */

void Hal_TCON_SET_BackLight_OnOff_Ex(undefined1 param_1)

{
  undefined2 local_14 [4];
  undefined1 local_c;
  
  local_14[0] = 0x1000;
  __android_log_print(3,"TCON_IPC","%s:%d stDS.stTCONDS.eCmdType = 0x%x\n",
                      "Hal_TCON_SET_BackLight_OnOff_Ex",0xf,0x1000);
  local_c = param_1;
  IPC_FunctionCall(0x10,local_14);
  return;
}



/* FUNCTION Hal_TCON_GET_PWM_Duty @ 00011f20 */

void Hal_TCON_GET_PWM_Duty(undefined4 param_1,undefined1 *param_2,undefined4 *param_3)

{
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_2c = 0x1002;
  local_20 = 0;
  uStack_1c = uStack_28;
  __android_log_print(3,"TCON_IPC","%s:%d stDS.stTCONDS.eCmdType = 0x%x\n","Hal_TCON_GET_PWM_Duty",
                      0x1f,0x1002);
  local_24 = param_1;
  IPC_FunctionCall(0x10,&local_2c,0x14);
  *param_2 = (undefined1)local_20;
  *param_3 = uStack_1c;
  return;
}



/* FUNCTION Hal_TCON_SET_PWM_Duty @ 00011f80 */

void Hal_TCON_SET_PWM_Duty(undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  undefined2 local_24 [4];
  undefined4 local_1c;
  undefined1 local_18;
  undefined4 local_14;
  
  local_24[0] = 0x1003;
  __android_log_print(3,"TCON_IPC","%s:%d stDS.stTCONDS.eCmdType = 0x%x\n","Hal_TCON_SET_PWM_Duty",
                      0x31,0x1003);
  local_1c = param_1;
  local_18 = param_2;
  local_14 = param_3;
  IPC_FunctionCall(0x10,local_24,0x14);
  return;
}



/* FUNCTION FUN_00011fcc @ 00011fcc */

void FUN_00011fcc(undefined4 param_1,undefined4 param_2)

{
  (*(code *)&LAB_00010a18)(3,param_1,param_2);
  return;
}



/* FUNCTION _DT_FINI @ 00011fd8 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION sync @ 00024000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void sync(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00024004 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION GL_SemaphoreGive @ 00024008 */

/* WARNING: Control flow encountered bad instruction data */

void GL_SemaphoreGive(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION system @ 0002400c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int system(char *__command)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION GL_SemaphoreCreate @ 00024010 */

/* WARNING: Control flow encountered bad instruction data */

void GL_SemaphoreCreate(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 00024014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fsync @ 00024018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fsync(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION GL_SemaphoreTake @ 0002401c */

/* WARNING: Control flow encountered bad instruction data */

void GL_SemaphoreTake(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __fxstat64 @ 00024020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat64(int __ver,int __fildes,stat64 *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00024024 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 00024028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION read @ 0002402c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION write @ 00024030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00024034 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __android_log_print @ 00024038 */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 0002403c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION IPC_FunctionCall @ 00024040 */

/* WARNING: Control flow encountered bad instruction data */

void IPC_FunctionCall(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcpy @ 00024044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open64 @ 00024048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 0002404c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION lseek64 @ 00024050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off64_t lseek64(int __fd,__off64_t __offset,int __whence)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 00024054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcat @ 00024058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcat(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ftruncate64 @ 0002405c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ftruncate64(int __fd,__off64_t __length)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00024060 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sprintf @ 00024064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


