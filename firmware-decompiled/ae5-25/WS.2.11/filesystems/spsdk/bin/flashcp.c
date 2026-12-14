/* Ghidra decompilation; not original vendor source. */
/* Program: flashcp | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000106e0 */

void _DT_INIT(void)

{
  FUN_00010d38();
  return;
}



/* FUNCTION raise @ 00010700 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = raise(__sig);
  return iVar1;
}



/* FUNCTION printf @ 0001070c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION read @ 00010718 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}



/* FUNCTION fflush @ 00010724 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fflush(__stream);
  return iVar1;
}



/* FUNCTION lseek @ 00010730 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off_t lseek(int __fd,__off_t __offset,int __whence)

{
  __off_t _Var1;
  
  _Var1 = lseek(__fd,__offset,__whence);
  return _Var1;
}



/* FUNCTION memcmp @ 0001073c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION ioctl @ 00010748 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = ioctl(__fd,__request);
  return iVar1;
}



/* FUNCTION __libc_start_main @ 00010754 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION __fxstat @ 00010760 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat(int __ver,int __fildes,stat *__stat_buf)

{
  int iVar1;
  
  iVar1 = __fxstat(__ver,__fildes,__stat_buf);
  return iVar1;
}



/* FUNCTION open @ 00010778 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open(__file,__oflag);
  return iVar1;
}



/* FUNCTION getopt_long @ 00010784 */

void getopt_long(void)

{
  getopt_long();
  return;
}



/* FUNCTION exit @ 00010790 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION write @ 000107ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}



/* FUNCTION vfprintf @ 000107b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vfprintf(FILE *__s,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = vfprintf(__s,__format,__arg);
  return iVar1;
}



/* FUNCTION abort @ 000107c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION close @ 000107d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION FUN_000107e0 @ 000107e0 */

void FUN_000107e0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  size_t sVar4;
  int iVar5;
  char *__file;
  char *__file_00;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  size_t sVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  uint local_50a8;
  uint local_50a4;
  undefined1 auStack_50a0 [8];
  uint local_5098;
  uint local_5094;
  stat sStack_5080;
  undefined1 auStack_5028 [10240];
  undefined4 local_2828 [2561];
  
  uVar8 = 0;
  while( true ) {
    while( true ) {
      while( true ) {
        local_2828[0] = 0;
        puVar3 = local_2828;
        iVar1 = getopt_long(param_1,param_2,&DAT_00011670,&DAT_00011bd8,local_2828);
        if (iVar1 == -1) {
          if (optind + 2 == param_1) {
            __file = *(char **)(param_2 + optind * 4);
            uVar10 = uVar8 & 2;
            __file_00 = *(char **)(param_2 + optind * 4 + 4);
            if ((uVar10 == 0) && (__file_00 != (char *)0x0)) {
              FUN_000115ac(&LAB_00010dc8_1);
              iVar1 = open(__file_00,0x101002);
              if (-1 < iVar1) {
                DAT_00022060 = iVar1;
                iVar1 = ioctl(iVar1,0x80204d01,auStack_50a0);
                if (iVar1 < 0) {
                  FUN_00010dec(2,"This doesn\'t seem to be a valid MTD flash device!\n");
                    /* WARNING: Subroutine does not return */
                  exit(1);
                }
                iVar1 = open(__file,0);
                if (-1 < iVar1) {
                  DAT_00022064 = iVar1;
                  iVar1 = __fxstat(3,iVar1,&sStack_5080);
                  uVar6 = local_5094;
                  if (iVar1 < 0) {
                    FUN_00010dec(2,"While trying to get the file status of %s: %m\n",__file);
                    /* WARNING: Subroutine does not return */
                    exit(1);
                  }
                  if (local_5098 < (uint)sStack_5080.st_size) {
                    FUN_00010dec(2,"%s won\'t fit into %s!\n",__file,__file_00);
                    /* WARNING: Subroutine does not return */
                    exit(1);
                  }
                  local_50a8 = uVar10;
                  if (-1 < (int)(uVar8 << 0x1b)) {
                    iVar1 = FUN_00010ef0((local_5094 - 1) + sStack_5080.st_size,local_5094);
                    local_5098 = uVar6 * iVar1;
                  }
                  uVar10 = local_5094;
                  uVar6 = uVar8 & 1;
                  local_50a4 = local_5098;
                  if (uVar6 == 0) {
                    iVar1 = ioctl(DAT_00022060,0x40084d02,&local_50a8);
                    if (iVar1 < 0) {
                      FUN_00010dec(2,"While erasing blocks from 0x%.8x-0x%.8x on %s: %m\n",
                                   local_50a8,local_50a4 + local_50a8,__file_00);
                    /* WARNING: Subroutine does not return */
                      exit(1);
                    }
                  }
                  else {
                    iVar1 = FUN_00010ef0(local_5098,local_5094);
                    local_50a4 = uVar10;
                    FUN_00010dec(1,"Erasing blocks: 0/%d (0%%)",iVar1);
                    for (uVar10 = uVar6; (int)uVar10 <= iVar1; uVar10 = uVar10 + 1) {
                      puVar3 = (undefined4 *)FUN_00011168(uVar10 * 100,iVar1);
                      FUN_00010dec(1,"\rErasing blocks: %d/%d (%d%%)",uVar10,iVar1,puVar3);
                      iVar5 = ioctl(DAT_00022060,0x40084d02,&local_50a8);
                      if (iVar5 < 0) {
                        FUN_00010dec(1,"\n");
                        FUN_00010dec(2,"While erasing blocks 0x%.8x-0x%.8x on %s: %m\n",local_50a8,
                                     local_50a4 + local_50a8,__file_00);
                    /* WARNING: Subroutine does not return */
                        exit(1);
                      }
                      local_50a8 = local_50a8 + local_5094;
                    }
                    FUN_00010dec(1,"\rErasing blocks: %d/%d (100%%)\n",iVar1,iVar1,puVar3);
                    FUN_00010dec(1,"Writing data: 0k/%lluk (0%%)",
                                 (uint)sStack_5080.st_size >> 10 |
                                 (sStack_5080.st_size >> 0x1f) << 0x16,
                                 (uint)(sStack_5080.st_size >> 0x1f) >> 10);
                  }
                  sVar9 = 0x2800;
                  uVar10 = sStack_5080.st_size;
                  iVar1 = 0;
                  while( true ) {
                    uVar7 = sStack_5080.st_size >> 0x1f;
                    if (uVar10 == 0) {
                      if (uVar6 == 0) {
                        FUN_00010e60(DAT_00022064,__file);
                        FUN_00010e60(DAT_00022060,__file_00);
                        uVar10 = sStack_5080.st_size;
                      }
                      else {
                        uVar10 = (uint)sStack_5080.st_size >> 10 | uVar7 << 0x16;
                        FUN_00010dec(1,"\rWriting data: %lluk/%lluk (100%%)\n",uVar10,uVar7 >> 10,
                                     uVar10,uVar7 >> 10);
                        FUN_00010e60(DAT_00022064,__file);
                        FUN_00010e60(DAT_00022060,__file_00);
                        uVar10 = sStack_5080.st_size;
                        FUN_00010dec(1,"Verifying data: 0k/%lluk (0%%)",
                                     (uint)sStack_5080.st_size >> 10 |
                                     (sStack_5080.st_size >> 0x1f) << 0x16,
                                     (uint)(sStack_5080.st_size >> 0x1f) >> 10);
                      }
                      sVar9 = 0x2800;
                      iVar1 = 0;
                      while( true ) {
                        if (uVar10 == 0) {
                          if (uVar6 != 0) {
                            uVar8 = (uint)sStack_5080.st_size >> 10 |
                                    (sStack_5080.st_size >> 0x1f) << 0x16;
                            uVar10 = (uint)(sStack_5080.st_size >> 0x1f) >> 10;
                            FUN_00010dec(1,"\rVerifying data: %lluk/%lluk (100%%)\n",uVar8,uVar10,
                                         uVar8,uVar10);
                          }
                    /* WARNING: Subroutine does not return */
                          exit(0);
                        }
                        if (uVar10 < 0x2800) {
                          sVar9 = uVar10;
                        }
                        if (uVar6 != 0) {
                          uVar11 = VectorShiftRight(CONCAT44(sStack_5080.st_size,sStack_5080.st_size
                                                            ),0x20);
                          uVar7 = (uint)((ulonglong)uVar11 >> 0x20);
                          uVar12 = FUN_00011418((sVar9 + iVar1) * 100,0,(uint)uVar11,uVar7);
                          FUN_00010dec(1,"\rVerifying data: %luk/%lluk (%llu%%)",sVar9 + iVar1 >> 10
                                       ,uVar7 >> 10,(uint)uVar11 >> 10 | uVar7 << 0x16,uVar7 >> 10,
                                       uVar12);
                        }
                        FUN_00010e88(DAT_00022064,__file,auStack_5028,sVar9,uVar8 & 1);
                        FUN_00010e88(DAT_00022060,__file_00,local_2828,sVar9,uVar8 & 1);
                        iVar5 = memcmp(auStack_5028,local_2828,sVar9);
                        if (iVar5 != 0) break;
                        uVar10 = uVar10 - sVar9;
                        iVar1 = sVar9 + iVar1;
                      }
                      FUN_00010dec(2,
                                   "File does not seem to match flash data. First mismatch at 0x%.8zx-0x%.8zx\n"
                                   ,iVar1,sVar9 + iVar1);
                    /* WARNING: Subroutine does not return */
                      exit(1);
                    }
                    if (uVar10 < 0x2800) {
                      sVar9 = uVar10;
                    }
                    if (uVar6 != 0) {
                      FUN_00011418((sVar9 + iVar1) * 100,0,sStack_5080.st_size,uVar7);
                      FUN_00010dec(1,"\rWriting data: %dk/%lluk (%llu%%)",sVar9 + iVar1 >> 10);
                    }
                    iVar5 = sVar9 + iVar1;
                    FUN_00010e88(DAT_00022064,__file,auStack_5028,sVar9,uVar8 & 1);
                    sVar4 = write(DAT_00022060,auStack_5028,sVar9);
                    if (sVar9 != sVar4) break;
                    uVar10 = uVar10 - sVar9;
                    iVar1 = iVar5;
                  }
                  if (uVar6 != 0) {
                    FUN_00010dec(1,"\n");
                  }
                  if ((int)sVar4 < 0) {
                    FUN_00010dec(2,"While writing data to 0x%.8lx-0x%.8lx on %s: %m\n",iVar1,iVar5,
                                 __file_00);
                    /* WARNING: Subroutine does not return */
                    exit(1);
                  }
                  FUN_00010dec(2,
                               "Short write count returned while writing to x%.8zx-0x%.8zx on %s: %zu/%llu bytes written to flash\n"
                               ,iVar1,iVar5,__file_00,sVar4 + iVar1,sStack_5080.st_size,
                               sStack_5080.st_size >> 0x1f);
                    /* WARNING: Subroutine does not return */
                  exit(1);
                }
                FUN_00010e24(__file,0);
              }
              FUN_00010e24(__file_00,0x101002);
            }
            iVar1 = 1;
            uVar2 = 2;
          }
          else if (uVar8 == 2) {
            iVar1 = 0;
            uVar2 = 1;
          }
          else {
            iVar1 = 1;
            uVar2 = 2;
          }
          FUN_00010dec(uVar2,
                       "\nFlash Copy - Written by Abraham van der Merwe <abraham@2d3d.co.za>\n\nusage: %1$s [ -v | --verbose | -A | --erase-all ] <filename> <device>\n       %1$s -h | --help\n       %1$s -V | --version\n\n   -h | --help      Show this help message\n   -v | --verbose   Show progress reports\n   -A | --erase-all Erases the whole device regardless of the image size\n   -V | --version   Show version information and exit\n   <filename>       File which you want to copy to flash\n   <device>         Flash device to write to (e.g. /dev/mtd0, /dev/mtd1, etc.)\n\n"
                       ,"flashcp");
                    /* WARNING: Subroutine does not return */
          exit(iVar1);
        }
        if (iVar1 != 0x68) break;
        uVar8 = uVar8 | 2;
      }
      if (iVar1 < 0x69) break;
      if (iVar1 != 0x76) goto LAB_00010864;
      uVar8 = uVar8 | 1;
    }
    if (iVar1 != 0x41) break;
    uVar8 = uVar8 | 0x10;
  }
  if (iVar1 == 0x56) {
    printf("%s (mtd-utils) %s\n","flashcp","2.1.2");
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
LAB_00010864:
  FUN_00010dec(2,
               "\nFlash Copy - Written by Abraham van der Merwe <abraham@2d3d.co.za>\n\nusage: %1$s [ -v | --verbose | -A | --erase-all ] <filename> <device>\n       %1$s -h | --help\n       %1$s -V | --version\n\n   -h | --help      Show this help message\n   -v | --verbose   Show progress reports\n   -A | --erase-all Erases the whole device regardless of the image size\n   -V | --version   Show version information and exit\n   <filename>       File which you want to copy to flash\n   <device>         Flash device to write to (e.g. /dev/mtd0, /dev/mtd1, etc.)\n\n"
               ,"flashcp");
                    /* WARNING: Subroutine does not return */
  exit(1);
}



/* FUNCTION entry @ 00010d08 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x107e1,in_stack_00000000,&uStack00000004,0x11569,&DAT_000115a9,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00010d38 @ 00010d38 */

/* WARNING: Removing unreachable block (ram,0x00010d4c) */

void FUN_00010d38(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010d5c @ 00010d5c */

/* WARNING: Removing unreachable block (ram,0x00010d70) */
/* WARNING: Removing unreachable block (ram,0x00010d7a) */

void FUN_00010d5c(void)

{
  return;
}



/* FUNCTION FUN_00010d80 @ 00010d80 */

/* WARNING: Removing unreachable block (ram,0x00010d9c) */
/* WARNING: Removing unreachable block (ram,0x00010da6) */

void FUN_00010d80(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010dac */

void _FINI_0(void)

{
  if (DAT_00022078 == '\0') {
    FUN_00010d5c();
    DAT_00022078 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010dc4 */

/* WARNING: Removing unreachable block (ram,0x00010d9c) */
/* WARNING: Removing unreachable block (ram,0x00010da6) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010dec @ 00010dec */

void FUN_00010dec(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  FILE *__s;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param_1 == 1) {
    puVar1 = &stdout;
  }
  else {
    puVar1 = &stderr;
  }
  __s = (FILE *)*puVar1;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vfprintf(__s,param_2,&uStack_8);
  fflush(__s);
  return;
}



/* FUNCTION FUN_00010e24 @ 00010e24 */

void FUN_00010e24(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00010dec(2,"While trying to open %s",param_1,param_4,param_4);
  if (param_2 << 0x1e < 0) {
    FUN_00010dec(2," for read/write access");
  }
  FUN_00010dec(2,": %m\n");
                    /* WARNING: Subroutine does not return */
  exit(1);
}



/* FUNCTION FUN_00010e60 @ 00010e60 */

void FUN_00010e60(int param_1,undefined4 param_2)

{
  __off_t _Var1;
  
  _Var1 = lseek(param_1,0,0);
  if (_Var1 < 0) {
    FUN_00010dec(2,"While seeking to start of %s: %m\n",param_2);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  return;
}



/* FUNCTION FUN_00010e88 @ 00010e88 */

void FUN_00010e88(int param_1,undefined4 param_2,void *param_3,size_t param_4,char param_5)

{
  size_t sVar1;
  
  sVar1 = read(param_1,param_3,param_4);
  if (sVar1 == param_4) {
    return;
  }
  if (param_5 != '\0') {
    FUN_00010dec(1,"\n");
  }
  if ((int)sVar1 < 0) {
    FUN_00010dec(2,"While reading data from %s: %m\n",param_2);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  FUN_00010dec(2,"Short read count returned while reading from %s\n",param_2);
                    /* WARNING: Subroutine does not return */
  exit(1);
}



/* FUNCTION FUN_00010ef0 @ 00010ef0 */

ulonglong FUN_00010ef0(uint param_1,uint param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (param_2 - 1 == 0) {
    return CONCAT44(param_2,param_1);
  }
  if (param_2 == 0) {
    uVar1 = raise(8);
    return (ulonglong)uVar1;
  }
  if (param_1 <= param_2) {
    return CONCAT44(param_2,(uint)(param_1 == param_2));
  }
  if ((param_2 & param_2 - 1) == 0) {
    return CONCAT44(param_2,param_1 >> (0x1fU - LZCOUNT(param_2) & 0xff));
  }
                    /* WARNING: Could not recover jumptable at 0x00010f20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)(&UNK_00010f28 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar2;
}



/* FUNCTION FUN_00011168 @ 00011168 */

ulonglong FUN_00011168(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  if (param_2 == 0) {
    uVar2 = raise(8);
    return (ulonglong)uVar2;
  }
  uVar3 = param_1 ^ param_2;
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = -param_2;
  }
  if (uVar2 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return CONCAT44(uVar2,param_1);
  }
  uVar1 = param_1;
  if ((int)param_1 < 0) {
    uVar1 = -param_1;
  }
  if (uVar2 < uVar1) {
    if ((uVar2 & uVar2 - 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x000111a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*(code *)(&UNK_000111b0 + (0x1f - (LZCOUNT(uVar2) - LZCOUNT(uVar1))) * 0x10))(0);
      return uVar4;
    }
    uVar1 = uVar1 >> (0x1fU - LZCOUNT(uVar2) & 0xff);
    if ((int)uVar3 < 0) {
      uVar1 = -uVar1;
    }
    return CONCAT44(uVar2,uVar1);
  }
  if (uVar1 < uVar2) {
    param_1 = 0;
  }
  if (uVar1 == uVar2) {
    param_1 = (int)uVar3 >> 0x1f | 1;
  }
  return CONCAT44(uVar2,param_1);
}



/* FUNCTION FUN_00011418 @ 00011418 */

void FUN_00011418(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if ((param_4 == 0) && (param_3 == 0)) {
    raise(8);
    return;
  }
  FUN_00011454();
  return;
}



/* FUNCTION FUN_00011454 @ 00011454 */

undefined8 FUN_00011454(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  
  bVar10 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar10 = param_3 <= param_1;
  }
  if (bVar10) {
    iVar3 = LZCOUNT(param_4);
    if (param_4 == 0) {
      iVar3 = LZCOUNT(param_3) + 0x20;
    }
    iVar6 = LZCOUNT(param_2);
    if (param_2 == 0) {
      iVar6 = LZCOUNT(param_1) + 0x20;
    }
    uVar4 = iVar3 - iVar6;
    uVar9 = param_4 << (uVar4 & 0xff) | param_3 << (uVar4 - 0x20 & 0xff) |
            param_3 >> (0x20 - uVar4 & 0xff);
    param_3 = param_3 << (uVar4 & 0xff);
    bVar10 = uVar9 <= param_2;
    if (param_2 == uVar9) {
      bVar10 = param_3 <= param_1;
    }
    if (bVar10) {
      bVar10 = param_1 < param_3;
      param_1 = param_1 - param_3;
      param_2 = (param_2 - uVar9) - (uint)bVar10;
      uVar2 = 0 << (uVar4 & 0xff) | 1 << (uVar4 - 0x20 & 0xff) | 1U >> (0x20 - uVar4 & 0xff);
      uVar1 = 1 << (uVar4 & 0xff);
    }
    else {
      uVar1 = 0;
      uVar2 = 0;
    }
    if (uVar4 != 0) {
      uVar8 = param_3 >> 1 | uVar9 << 0x1f;
      uVar9 = uVar9 >> 1;
      uVar5 = uVar4;
      do {
        while( true ) {
          bVar10 = uVar9 <= param_2;
          if (param_2 == uVar9) {
            bVar10 = uVar8 <= param_1;
          }
          if (bVar10) break;
          bVar10 = CARRY4(param_1,param_1);
          param_1 = param_1 * 2;
          param_2 = param_2 * 2 + (uint)bVar10;
          uVar5 = uVar5 - 1;
          if (uVar5 == 0) goto LAB_00011500;
        }
        bVar10 = param_1 < uVar8;
        uVar7 = param_1 - uVar8;
        param_1 = uVar7 * 2 + 1;
        param_2 = ((param_2 - uVar9) - (uint)bVar10) * 2 + (uint)CARRY4(uVar7,uVar7) +
                  (uint)(0xfffffffe < uVar7 * 2);
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
LAB_00011500:
      bVar10 = CARRY4(uVar1,param_1);
      uVar9 = uVar1 + param_1;
      uVar1 = param_2 << (0x20 - uVar4 & 0xff);
      uVar5 = param_2 >> (uVar4 - 0x20 & 0xff);
      iVar3 = uVar2 + param_2;
      param_2 = param_2 >> (uVar4 & 0xff);
      param_1 = param_1 >> (uVar4 & 0xff) | uVar1 | uVar5;
      uVar2 = param_1 << (uVar4 & 0xff);
      uVar1 = uVar9 - uVar2;
      uVar2 = ((iVar3 + (uint)bVar10) -
              (param_2 << (uVar4 & 0xff) | param_1 << (uVar4 - 0x20 & 0xff) |
              param_1 >> (0x20 - uVar4 & 0xff))) - (uint)(uVar9 < uVar2);
    }
  }
  else {
    uVar1 = 0;
    uVar2 = 0;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = param_1;
    param_5[1] = param_2;
  }
  return CONCAT44(uVar2,uVar1);
}



/* FUNCTION FUN_00011568 @ 00011568 */

void FUN_00011568(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x21ee4;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION FUN_000115ac @ 000115ac */

void FUN_000115ac(undefined4 param_1)

{
  (*(code *)&LAB_000107a0)(param_1,0,DAT_0002205c);
  return;
}



/* FUNCTION _DT_FINI @ 000115bc */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 00023004 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open @ 0002300c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_atexit @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_atexit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION write @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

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



/* FUNCTION fflush @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION vfprintf @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vfprintf(FILE *__s,char *__format,__gnuc_va_list __arg)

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



/* FUNCTION memcmp @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION lseek @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off_t lseek(int __fd,__off_t __offset,int __whence)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __fxstat @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat(int __ver,int __fildes,stat *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getopt_long @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */

void getopt_long(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ioctl @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00023044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION read @ 00023048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION raise @ 0002304c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


