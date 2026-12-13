/* Ghidra decompilation; not original vendor source. */
/* Program: mtdinfo | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010b48 */

void _DT_INIT(void)

{
  FUN_00011044();
  return;
}



/* FUNCTION calloc @ 00010b68 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}



/* FUNCTION raise @ 00010b74 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = raise(__sig);
  return iVar1;
}



/* FUNCTION strcmp @ 00010b80 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION printf @ 00010b8c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION read @ 00010b98 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}



/* FUNCTION free @ 00010ba8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION memcpy @ 00010bb4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION lseek @ 00010bc0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off_t lseek(int __fd,__off_t __offset,int __whence)

{
  __off_t _Var1;
  
  _Var1 = lseek(__fd,__offset,__whence);
  return _Var1;
}



/* FUNCTION memcmp @ 00010bcc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION __xstat @ 00010bd8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat(int __ver,char *__filename,stat *__stat_buf)

{
  int iVar1;
  
  iVar1 = __xstat(__ver,__filename,__stat_buf);
  return iVar1;
}



/* FUNCTION fwrite @ 00010be4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}



/* FUNCTION ioctl @ 00010bf0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = ioctl(__fd,__request);
  return iVar1;
}



/* FUNCTION strcpy @ 00010bfc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = strcpy(__dest,__src);
  return pcVar1;
}



/* FUNCTION gettimeofday @ 00010c08 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  
  iVar1 = gettimeofday(__tv,__tz);
  return iVar1;
}



/* FUNCTION opendir @ 00010c14 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * opendir(char *__name)

{
  DIR *pDVar1;
  
  pDVar1 = opendir(__name);
  return pDVar1;
}



/* FUNCTION puts @ 00010c20 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION malloc @ 00010c2c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION __libc_start_main @ 00010c38 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION strerror @ 00010c44 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION __fxstat @ 00010c50 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat(int __ver,int __fildes,stat *__stat_buf)

{
  int iVar1;
  
  iVar1 = __fxstat(__ver,__fildes,__stat_buf);
  return iVar1;
}



/* FUNCTION open @ 00010c68 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open(__file,__oflag);
  return iVar1;
}



/* FUNCTION getopt_long @ 00010c74 */

void getopt_long(void)

{
  getopt_long();
  return;
}



/* FUNCTION getpid @ 00010c80 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
  __pid_t _Var1;
  
  _Var1 = getpid();
  return _Var1;
}



/* FUNCTION exit @ 00010c8c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION strlen @ 00010c98 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION srand @ 00010ca4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srand(uint __seed)

{
  srand(__seed);
  return;
}



/* FUNCTION fprintf @ 00010cb0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION __errno_location @ 00010cbc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION __isoc99_sscanf @ 00010cc8 */

void __isoc99_sscanf(void)

{
  __isoc99_sscanf();
  return;
}



/* FUNCTION memset @ 00010cd4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION putchar @ 00010ce4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
  int iVar1;
  
  iVar1 = putchar(__c);
  return iVar1;
}



/* FUNCTION strtoull @ 00010cf0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulonglong strtoull(char *__nptr,char **__endptr,int __base)

{
  ulonglong uVar1;
  
  uVar1 = strtoull(__nptr,__endptr,__base);
  return uVar1;
}



/* FUNCTION write @ 00010cfc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}



/* FUNCTION memchr @ 00010d08 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memchr(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memchr(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION access @ 00010d14 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
  int iVar1;
  
  iVar1 = access(__name,__type);
  return iVar1;
}



/* FUNCTION readdir @ 00010d20 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dirent * readdir(DIR *__dirp)

{
  dirent *pdVar1;
  
  pdVar1 = readdir(__dirp);
  return pdVar1;
}



/* FUNCTION sprintf @ 00010d2c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = sprintf(__s,__format);
  return iVar1;
}



/* FUNCTION abort @ 00010d38 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION close @ 00010d44 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION closedir @ 00010d50 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int closedir(DIR *__dirp)

{
  int iVar1;
  
  iVar1 = closedir(__dirp);
  return iVar1;
}



/* FUNCTION FUN_00010d60 @ 00010d60 */

undefined4 FUN_00010d60(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  FILE *param0;
  int *piVar3;
  char *param5;
  uint uVar4;
  undefined1 auStack_30 [20];
  
  while (iVar1 = getopt_long(param_1,param_2,"auMhV",&DAT_000160b8,0), iVar1 != -1) {
    if (0x75 < iVar1) {
switchD_00010da8_caseD_57:
      fwrite("Use -h for help\n",1,0x10,stderr);
      return 0xffffffff;
    }
    if (iVar1 < 0x56) {
      if (iVar1 == 0x3a) {
        fprintf(stderr,"%s: error!: parameter is missing\n","mtdinfo");
        return 0xffffffff;
      }
      if (iVar1 != 0x4d) goto switchD_00010da8_caseD_57;
      DAT_000280d0 = DAT_000280d0 | 4;
    }
    else {
      switch(iVar1) {
      case 0x56:
        printf("%s (mtd-utils) %s\n","mtdinfo","2.1.2");
                    /* WARNING: Subroutine does not return */
        exit(0);
      default:
        goto switchD_00010da8_caseD_57;
      case 0x61:
        DAT_000280d0 = DAT_000280d0 | 1;
        break;
      case 0x68:
        printf("%1$s version %2$s - a tool to print MTD information.\n\nUsage: %1$s <MTD node file path> [--map | -M] [--ubi-info | -u]\n       %1$s --all [--ubi-info | -u]\n       %1$s [--help | --version]\n\nOptions:\n-u, --ubi-info                  print what would UBI layout be if it was put\n                                on this MTD device\n-M, --map                       print eraseblock map\n-a, --all                       print information about all MTD devices\n                                Note: `--all\' may give less info per device\n                                than, e.g., `mtdinfo /dev/mtdX\'\n-h, --help                      print help message\n-V, --version                   print program version\n\nExamples:\n  %1$s /dev/mtd0             print information MTD device /dev/mtd0\n  %1$s /dev/mtd0 -u          print information MTD device /dev/mtd0\n  %4$*3$s                    and include UBI layout information\n  %1$s -a                    print information about all MTD devices\n"
               ,"mtdinfo","2.1.2",10,"");
                    /* WARNING: Subroutine does not return */
        exit(0);
      case 0x75:
        DAT_000280d0 = DAT_000280d0 | 2;
      }
    }
  }
  if (param_1 + -1 == optind) {
    DAT_000280d4 = *(int *)(param_2 + (param_1 + -1) * 4);
  }
  else if (optind < param_1) {
    fprintf(stderr,"%s: error!: more then one MTD device specified (use -h for help)\n","mtdinfo");
    return 0xffffffff;
  }
  uVar4 = (uint)DAT_000280d0;
  if ((int)(uVar4 << 0x1f) < 0) {
    if (DAT_000280d4 != 0) {
      DAT_000280d4 = 0;
    }
    if ((int)(uVar4 << 0x1d) < 0) {
LAB_00010f86:
      fprintf(stderr,"%s: error!: -M requires MTD device node name\n","mtdinfo");
      return 0xffffffff;
    }
  }
  else if (((int)(uVar4 << 0x1d) < 0) && (DAT_000280d4 == 0)) goto LAB_00010f86;
  iVar1 = FUN_00012c78();
  if (iVar1 == 0) {
    piVar3 = __errno_location();
    iVar1 = *piVar3;
    if (iVar1 == 0) {
      fprintf(stderr,"%s: error!: MTD is not present in the system\n","mtdinfo");
      return 0xffffffff;
    }
    fprintf(stderr,"%s: error!: cannot open libmtd\n","mtdinfo");
    param0 = stderr;
    param5 = strerror(iVar1);
LAB_00010f62:
    fprintf(param0,"%*serror %d (%s)\n",9,"",iVar1,param5);
    return 0xffffffff;
  }
  iVar2 = FUN_00012e94(iVar1,auStack_30);
  if (iVar2 != 0) {
    piVar3 = __errno_location();
    iVar1 = *piVar3;
    fprintf(stderr,"%s: error!: cannot get MTD information\n","mtdinfo");
    param0 = stderr;
    param5 = strerror(iVar1);
    goto LAB_00010f62;
  }
  if (((int)((uint)DAT_000280d0 << 0x1f) < 0) || (DAT_000280d4 == 0)) {
    iVar2 = FUN_00011720(iVar1,auStack_30,DAT_000280d0 & 1);
  }
  else {
    iVar2 = FUN_000110d4(iVar1);
    if (iVar2 < 0) goto LAB_00010fb6;
    iVar2 = FUN_00011364(iVar1,auStack_30);
  }
  if (iVar2 == 0) {
    FUN_00012c1c(iVar1);
    return 0;
  }
LAB_00010fb6:
  FUN_00012c1c(iVar1);
  return 0xffffffff;
}



/* FUNCTION entry @ 00011014 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x10d61,in_stack_00000000,&uStack00000004,0x15579,&DAT_000155b9,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00011044 @ 00011044 */

/* WARNING: Removing unreachable block (ram,0x00011058) */

void FUN_00011044(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00011068 @ 00011068 */

/* WARNING: Removing unreachable block (ram,0x0001107c) */
/* WARNING: Removing unreachable block (ram,0x00011086) */

void FUN_00011068(void)

{
  return;
}



/* FUNCTION FUN_0001108c @ 0001108c */

/* WARNING: Removing unreachable block (ram,0x000110a8) */
/* WARNING: Removing unreachable block (ram,0x000110b2) */

void FUN_0001108c(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 000110b8 */

void _FINI_0(void)

{
  if (DAT_000280cc == '\0') {
    FUN_00011068();
    DAT_000280cc = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 000110d0 */

/* WARNING: Removing unreachable block (ram,0x000110a8) */
/* WARNING: Removing unreachable block (ram,0x000110b2) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_000110d4 @ 000110d4 */

undefined4 FUN_000110d4(undefined4 param_1,char *param_2)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  char *param5;
  undefined4 local_110 [64];
  
  iVar1 = FUN_000133a8(param_1,param_2,local_110);
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    if (iVar1 == 0x13) {
      fprintf(stderr,"%s: error!: \"%s\" does not correspond to any existing MTD device\n","mtdinfo"
              ,param_2);
      local_110[0] = 0xffffffff;
    }
    else {
      fprintf(stderr,"%s: error!: cannot get information about MTD device \"%s\"\n","mtdinfo",
              param_2);
      param0 = stderr;
      param5 = strerror(iVar1);
      fprintf(param0,"%*serror %d (%s)\n",9,"",iVar1,param5);
      local_110[0] = 0xffffffff;
    }
  }
  return local_110[0];
}



/* FUNCTION FUN_00011164 @ 00011164 */

void FUN_00011164(int param_1,int param_2,int *param_3)

{
  FILE *pFVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  int param1;
  int local_3c;
  int local_30;
  
  puts("Eraseblock map:");
  uVar7 = param_3[2];
  param1 = 0;
  if (1 < uVar7) {
    uVar6 = 1;
    do {
      uVar6 = uVar6 * 10;
      param1 = param1 + 1;
    } while (uVar6 < uVar7);
  }
  if (param_2 == -1) {
    local_3c = 0x13;
    iVar5 = -1;
  }
  else {
    iVar5 = 0;
    local_3c = 0;
  }
  iVar3 = iVar5;
  if (uVar7 == 0) {
    bVar8 = true;
    local_30 = local_3c;
  }
  else {
    uVar7 = 0;
    local_30 = local_3c;
LAB_000111d2:
    do {
      printf(" %*i: %08lx ",param1,uVar7,param_3[1] * uVar7 + *param_3);
      if (iVar5 == -1) {
LAB_00011200:
        printf("   ");
      }
      else {
        iVar5 = FUN_0001378c(param_1,param_2,uVar7);
        if (iVar5 != 1) {
          piVar2 = __errno_location();
          local_3c = *piVar2;
          goto LAB_00011200;
        }
        printf("RO ");
      }
      if (iVar3 == -1) {
LAB_00011222:
        printf("    ");
      }
      else {
        iVar3 = FUN_00013828(param_1,param_2,uVar7);
        if (iVar3 != 1) {
          piVar2 = __errno_location();
          local_30 = *piVar2;
          goto LAB_00011222;
        }
        printf("BAD ");
      }
      uVar7 = uVar7 + 1;
      if ((uVar7 & 3) != 0) {
        if ((uint)param_3[2] <= uVar7) break;
        goto LAB_000111d2;
      }
      putchar(10);
    } while (uVar7 < (uint)param_3[2]);
    if ((uVar7 & 3) != 0) {
      putchar(10);
    }
    bVar8 = false;
    if (local_3c != 0x5f) {
      bVar8 = true;
    }
  }
  if (iVar5 != -1) {
    bVar8 = false;
  }
  if (bVar8) {
    piVar2 = __errno_location();
    *piVar2 = local_3c;
    fprintf(stderr,"%s: error!: could not read locked block info\n","mtdinfo");
    pFVar1 = stderr;
    pcVar4 = strerror(local_3c);
    fprintf(pFVar1,"%*serror %d (%s)\n",9,"",local_3c,pcVar4);
  }
  if (((int)((uint)*(byte *)(param_1 + 0xfc) << 0x1e) < 0) && (local_30 != 0x5f && iVar3 == -1)) {
    piVar2 = __errno_location();
    *piVar2 = local_30;
    fprintf(stderr,"%s: error!: could not read bad block info\n","mtdinfo");
    pFVar1 = stderr;
    pcVar4 = strerror(local_30);
    fprintf(pFVar1,"%*serror %d (%s)\n",9,"",local_30,pcVar4);
    return;
  }
  return;
}



/* FUNCTION FUN_00011364 @ 00011364 */

undefined4 FUN_00011364(undefined4 param_1,int param_2,int param_3)

{
  FILE *pFVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int param1;
  uint local_144;
  uint uStack_140;
  uint local_13c;
  uint local_138;
  int local_134;
  int local_128;
  int local_120;
  int local_11c;
  int local_118;
  int local_114;
  char acStack_110 [65];
  char acStack_cf [135];
  undefined4 local_48;
  undefined4 uStack_44;
  uint local_40;
  uint local_3c;
  int local_38;
  int local_34;
  int local_30;
  uint local_28;
  byte local_24;
  
  iVar2 = FUN_00012eac(param_1,param_3,&local_120);
  if (iVar2 != 0) {
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    if (iVar2 == 0x13) {
      fprintf(stderr,"%s: error!: mtd%d does not correspond to any existing MTD device\n","mtdinfo",
              param_3);
      return 0xffffffff;
    }
    fprintf(stderr,"%s: error!: cannot get information about MTD device %d\n","mtdinfo",param_3);
    pFVar1 = stderr;
    pcVar4 = strerror(iVar2);
    fprintf(pFVar1,"%*serror %d (%s)\n",9,"",iVar2,pcVar4);
    return 0xffffffff;
  }
  printf("mtd%d\n",local_120);
  printf("Name:                           %s\n",acStack_cf);
  printf("Type:                           %s\n",acStack_110);
  printf("Eraseblock size:                ");
  FUN_000142d8(local_3c,(int)local_3c >> 0x1f,0);
  putchar(10);
  printf("Amount of eraseblocks:          %d (",local_40);
  FUN_000142d8(local_48,uStack_44,0);
  puts(")");
  if (local_38 < 2) {
    pcVar4 = "byte";
  }
  else {
    pcVar4 = "bytes";
  }
  printf("Minimum input/output unit size: %d %s\n",local_38,pcVar4);
  if ((int)((uint)*(byte *)(param_2 + 0xc) << 0x1f) < 0) {
    if (local_34 < 2) {
      pcVar4 = "byte";
    }
    else {
      pcVar4 = "bytes";
    }
    printf("Sub-page size:                  %d %s\n",local_34,pcVar4);
  }
  else if ((local_114 - 4U & 0xfffffffb) == 0) {
    puts("Sub-page size:                  unknown");
  }
  if (0 < local_30) {
    printf("OOB size:                       %d bytes\n",local_30);
  }
  if (0 < (int)local_28) {
    printf("Additional erase regions:       %d\n",local_30);
  }
  if ((int)((uint)*(byte *)(param_2 + 0xc) << 0x1f) < 0) {
    printf("Character device major/minor:   %d:%d\n",local_11c,local_118);
  }
  if ((local_24 & 2) == 0) {
    pcVar4 = "false";
  }
  else {
    pcVar4 = "true";
  }
  printf("Bad blocks are allowed:         %s\n",pcVar4);
  if ((local_24 & 1) == 0) {
    pcVar4 = "false";
  }
  else {
    pcVar4 = "true";
  }
  printf("Device is writable:             %s\n",pcVar4);
  if ((int)((uint)DAT_000280d0 << 0x1e) < 0) {
    if ((int)((uint)*(byte *)(param_2 + 0xc) << 0x1f) < 0) {
      FUN_0001185c(&local_144,local_3c,local_38,local_34,0,1,0);
      printf("Default UBI VID header offset:  %d\n",local_138);
      printf("Default UBI data offset:        %d\n",local_134);
      printf("Default UBI LEB size:           ");
      FUN_000142d8(local_144,(int)local_144 >> 0x1f,0);
      putchar(10);
      printf("Maximum UBI volumes count:      %d\n",local_128);
    }
    else {
      fprintf(stderr,"%s: error!: cannot provide UBI info, becasue sub-page size is not known\n",
              "mtdinfo");
    }
  }
  if ((DAT_000280d4 != (char *)0x0) && (((int)((uint)DAT_000280d0 << 0x1d) < 0 || (local_28 != 0))))
  {
    uStack_140 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_13c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_138 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_144 = 0;
    iVar2 = open(DAT_000280d4,0x80000);
    if (iVar2 == -1) {
      piVar3 = __errno_location();
      iVar2 = *piVar3;
      fprintf(stderr,"%s: error!: couldn\'t open MTD dev: %s\n","mtdinfo",DAT_000280d4);
      pFVar1 = stderr;
      pcVar4 = strerror(iVar2);
      fprintf(pFVar1,"%*serror %d (%s)\n",9,"",iVar2,pcVar4);
      if (local_28 == 0) {
        local_144 = local_28;
        local_138 = local_28;
        uStack_140 = local_3c;
        local_13c = local_40;
        FUN_00011164(&local_120,0xffffffff,&local_144);
      }
    }
    else {
      if (local_28 == 0) {
        local_144 = local_28;
        uStack_140 = local_3c;
        local_138 = local_28;
        local_13c = local_40;
        FUN_00011164(&local_120,iVar2,&local_144);
      }
      else if (0 < (int)local_28) {
        param1 = 0;
        do {
          while( true ) {
            printf("Eraseblock region %i: ",param1);
            iVar5 = FUN_00013700(iVar2,param1,&local_144);
            if (iVar5 == 0) break;
            puts(" info is unavailable");
            param1 = param1 + 1;
            if ((int)local_28 <= param1) goto LAB_000115bc;
          }
          printf(" offset: %#x size: %#x numblocks: %#x\n",local_144,uStack_140,local_13c);
          if ((int)((uint)DAT_000280d0 << 0x1d) < 0) {
            FUN_00011164(&local_120,iVar2,&local_144);
          }
          param1 = param1 + 1;
        } while (param1 < (int)local_28);
      }
LAB_000115bc:
      close(iVar2);
    }
  }
  putchar(10);
  return 0;
}



/* FUNCTION FUN_00011720 @ 00011720 */

int FUN_00011720(undefined4 param_1,int *param_2,int param_3)

{
  bool bVar1;
  FILE *param0;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_128 [260];
  
  printf("Count of MTD devices:           %d\n",*param_2);
  if (*param_2 != 0) {
    iVar6 = param_2[1];
    if (iVar6 <= param_2[2]) {
      bVar1 = true;
      do {
        while (iVar2 = FUN_00012eac(param_1,iVar6,auStack_128), iVar2 == -1) {
          piVar3 = __errno_location();
          iVar2 = *piVar3;
          if (iVar2 != 0x13) {
            fprintf(stderr,"%s: error!: libmtd failed to get MTD device %d information\n","mtdinfo",
                    iVar6);
            param0 = stderr;
            pcVar4 = strerror(iVar2);
            fprintf(param0,"%*serror %d (%s)\n",9,"",iVar2,pcVar4);
            return -1;
          }
LAB_0001176a:
          iVar6 = iVar6 + 1;
          if (param_2[2] < iVar6) goto LAB_000117ec;
        }
        if (!bVar1) {
          printf(", mtd%d",iVar6);
          goto LAB_0001176a;
        }
        printf("Present MTD devices:            mtd%d",iVar6);
        iVar6 = iVar6 + 1;
        bVar1 = false;
      } while (iVar6 <= param_2[2]);
    }
LAB_000117ec:
    putchar(10);
    pcVar4 = "yes";
    if ((*(byte *)(param_2 + 3) & 1) == 0) {
      pcVar4 = "no";
    }
    printf("Sysfs interface supported:      %s\n",pcVar4);
    if (param_3 != 0) {
      putchar(10);
      iVar6 = param_2[1];
      if (param_2[1] <= param_2[2]) {
        do {
          iVar2 = FUN_00012e38(param_1,iVar6);
          iVar5 = iVar6 + 1;
          if ((iVar2 != 0) && (iVar6 = FUN_00011364(param_1,param_2,iVar6), iVar6 != 0)) {
            return iVar6;
          }
          iVar6 = iVar5;
        } while (iVar5 <= param_2[2]);
      }
    }
  }
  return 0;
}



/* FUNCTION FUN_0001185c @ 0001185c */

void FUN_0001185c(uint *param_1,uint param_2,uint param_3,int param_4,uint param_5,uint param_6,
                 uint param_7)

{
  int iVar1;
  
  if (param_5 == 0) {
    iVar1 = FUN_000150d8(param_4 + 0x3f,param_4);
    param_5 = iVar1 * param_4;
  }
  param_1[2] = param_3;
  param_1[1] = param_2;
  param_1[3] = param_5;
  iVar1 = FUN_000150d8(param_3 + 0x3f + param_5,param_3);
  param_1[5] = param_6;
  param_1[8] = param_7;
  param_2 = param_2 - param_3 * iVar1;
  *param_1 = param_2;
  param_1[4] = param_3 * iVar1;
  if (param_2 < 0x56ac) {
    param_1[7] = param_2 / 0xac;
    param_1[6] = (param_2 / 0xac) * 0xac;
    return;
  }
  param_1[6] = 0x5600;
  param_1[7] = 0x80;
  return;
}



/* FUNCTION FUN_000118d0 @ 000118d0 */

void * FUN_000118d0(int param_1)

{
  FILE *param0;
  void *pvVar1;
  uint uVar2;
  int *piVar3;
  char *param5;
  int iVar4;
  size_t __size;
  void *pvVar5;
  int iVar6;
  
  __size = *(size_t *)(param_1 + 0x18);
  pvVar1 = calloc(1,__size);
  if (pvVar1 == (void *)0x0) {
    piVar3 = __errno_location();
    iVar6 = *piVar3;
    fprintf(stderr,"%s: error!: cannot allocate %d bytes of memory\n","libubigen",__size);
    param0 = stderr;
    param5 = strerror(iVar6);
    fprintf(param0,"%*serror %d (%s)\n",0xb,"",iVar6,param5);
  }
  else if (0 < *(int *)(param_1 + 0x1c)) {
    iVar6 = 0;
    pvVar5 = pvVar1;
    do {
      iVar6 = iVar6 + 1;
      uVar2 = FUN_00014434(0xffffffff,pvVar5,0xa8);
      iVar4 = *(int *)(param_1 + 0x1c);
      *(uint *)((int)pvVar5 + 0xa8) =
           uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18
      ;
      pvVar5 = (void *)((int)pvVar5 + 0xac);
    } while (iVar6 < iVar4);
  }
  return pvVar1;
}



/* FUNCTION FUN_00011a50 @ 00011a50 */

void FUN_00011a50(int param_1,undefined1 *param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 8) = uVar3;
  *(undefined4 *)(param_2 + 0xc) = uVar1;
  *(undefined4 *)(param_2 + 0x10) = uVar2;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 0x18) = uVar3;
  *(undefined4 *)(param_2 + 0x1c) = uVar1;
  *(undefined4 *)(param_2 + 0x20) = uVar2;
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(undefined4 *)(param_2 + 0x28) = uVar3;
  *(undefined4 *)(param_2 + 0x2c) = uVar1;
  *(undefined4 *)(param_2 + 0x30) = uVar2;
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x34) = uVar3;
  *(undefined4 *)(param_2 + 0x38) = uVar1;
  *(undefined4 *)(param_2 + 0x3c) = uVar2;
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  *param_2 = 0x55;
  param_2[1] = 0x42;
  param_2[4] = (char)uVar3;
  param_2[2] = 0x49;
  param_2[3] = 0x23;
  uVar4 = *(uint *)(param_1 + 0xc);
  *(uint *)(param_2 + 8) =
       param_4 << 0x18 | (param_4 >> 8 & 0xff) << 0x10 | (param_4 >> 0x10 & 0xff) << 8 |
       param_4 >> 0x18;
  *(uint *)(param_2 + 0x10) =
       uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  uVar4 = *(uint *)(param_1 + 0x10);
  *(uint *)(param_2 + 0xc) =
       param_3 << 0x18 | (param_3 >> 8 & 0xff) << 0x10 | (param_3 >> 0x10 & 0xff) << 8 |
       param_3 >> 0x18;
  *(uint *)(param_2 + 0x14) =
       uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  uVar4 = *(uint *)(param_1 + 0x20);
  uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  *(uint *)(param_2 + 0x18) = uVar4;
  uVar4 = FUN_00014434(0xffffffff,param_2,0x3c,uVar4,param_4);
  *(uint *)(param_2 + 0x3c) =
       uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  return;
}



/* FUNCTION FUN_00011abc @ 00011abc */

void FUN_00011abc(int param_1,uint *param_2,undefined1 *param_3,uint param_4,undefined4 param_5,
                 uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint extraout_r3;
  uint uVar6;
  
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_3 + 4) = 0;
  *(undefined4 *)(param_3 + 8) = uVar3;
  *(undefined4 *)(param_3 + 0xc) = uVar1;
  *(undefined4 *)(param_3 + 0x10) = uVar2;
  *(undefined4 *)(param_3 + 0x14) = 0;
  *(undefined4 *)(param_3 + 0x18) = uVar3;
  *(undefined4 *)(param_3 + 0x1c) = uVar1;
  *(undefined4 *)(param_3 + 0x20) = uVar2;
  *(undefined4 *)(param_3 + 0x24) = 0;
  *(undefined4 *)(param_3 + 0x28) = uVar3;
  *(undefined4 *)(param_3 + 0x2c) = uVar1;
  *(undefined4 *)(param_3 + 0x30) = uVar2;
  *(undefined4 *)(param_3 + 0x30) = 0;
  *(undefined4 *)(param_3 + 0x34) = uVar3;
  *(undefined4 *)(param_3 + 0x38) = uVar1;
  *(undefined4 *)(param_3 + 0x3c) = uVar2;
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  *param_3 = 0x55;
  param_3[1] = 0x42;
  param_3[4] = (char)uVar3;
  uVar4 = param_2[1];
  param_3[2] = 0x49;
  param_3[3] = 0x21;
  param_3[5] = (char)uVar4;
  uVar5 = *param_2;
  uVar6 = param_2[7];
  *(uint *)(param_3 + 0xc) =
       param_4 << 0x18 | (param_4 >> 8 & 0xff) << 0x10 | (param_4 >> 0x10 & 0xff) << 8 |
       param_4 >> 0x18;
  *(uint *)(param_3 + 8) =
       uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  uVar5 = param_2[3];
  param_3[7] = (char)uVar6;
  uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  *(uint *)(param_3 + 0x1c) = uVar5;
  if (uVar4 == 2) {
    *(uint *)(param_3 + 0x14) =
         param_6 << 0x18 | (param_6 >> 8 & 0xff) << 0x10 | (param_6 >> 0x10 & 0xff) << 8 |
         param_6 >> 0x18;
    uVar5 = param_2[8];
    uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18;
    *(uint *)(param_3 + 0x18) = uVar5;
    uVar5 = FUN_00014434(0xffffffff,param_5,param_6,uVar5,param_4);
    *(uint *)(param_3 + 0x20) =
         uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
    uVar5 = extraout_r3;
  }
  uVar5 = FUN_00014434(0xffffffff,param_3,0x3c,uVar5,param_4);
  *(uint *)(param_3 + 0x3c) =
       uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  return;
}



/* FUNCTION FUN_00011b40 @ 00011b40 */

undefined4
FUN_00011b40(size_t *param_1,int *param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            int param_6,int param_7,int param_8)

{
  size_t sVar1;
  void *__buf;
  void *__s;
  uint uVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  size_t param3;
  FILE *pFVar6;
  uint __nbytes;
  int iVar7;
  bool bVar8;
  
  sVar1 = param_1[7];
  iVar5 = *param_2;
  __nbytes = param_2[4];
  if (iVar5 < (int)sVar1) {
    sVar1 = *param_1;
    iVar5 = param_2[2];
    if (iVar5 < (int)sVar1) {
      __buf = malloc(sVar1);
      if (__buf == (void *)0x0) {
        piVar3 = __errno_location();
        iVar5 = *piVar3;
        fprintf(stderr,"%s: error!: cannot allocate %d bytes of memory\n","libubigen",sVar1);
        pFVar6 = stderr;
        pcVar4 = strerror(iVar5);
        fprintf(pFVar6,"%*serror %d (%s)\n",0xb,"",iVar5,pcVar4);
        return 0xffffffff;
      }
      sVar1 = param_1[1];
      __s = malloc(sVar1);
      if (__s == (void *)0x0) {
        piVar3 = __errno_location();
        iVar5 = *piVar3;
        fprintf(stderr,"%s: error!: cannot allocate %d bytes of memory\n","libubigen",sVar1);
        pFVar6 = stderr;
        pcVar4 = strerror(iVar5);
        fprintf(pFVar6,"%*serror %d (%s)\n",0xb,"",iVar5,pcVar4);
LAB_00011c7e:
        free(__buf);
        return 0xffffffff;
      }
      memset(__s,0xff,param_1[4]);
      FUN_00011a50(param_1,__s,param_3,param_4);
      if (param_5 != 0 || param_6 != 0) {
        iVar5 = 0;
        do {
          iVar7 = (int)__nbytes >> 0x1f;
          if ((int)((param_6 - iVar7) - (uint)(param_5 < __nbytes)) < 0 !=
              (SBORROW4(param_6,iVar7) != SBORROW4(param_6 - iVar7,(uint)(param_5 < __nbytes)))) {
            iVar7 = (int)param_5 >> 0x1f;
            __nbytes = param_5;
          }
          bVar8 = param_5 < __nbytes;
          param_5 = param_5 - __nbytes;
          param_6 = (param_6 - iVar7) - (uint)bVar8;
          uVar2 = read(param_7,__buf,__nbytes);
          if (__nbytes != uVar2) {
            piVar3 = __errno_location();
            iVar5 = *piVar3;
            fprintf(stderr,"%s: error!: cannot read %d bytes from the input file\n","libubigen",
                    __nbytes);
            pFVar6 = stderr;
            pcVar4 = strerror(iVar5);
LAB_00011c5e:
            fprintf(pFVar6,"%*serror %d (%s)\n",0xb,"",iVar5,pcVar4);
            free(__s);
            goto LAB_00011c7e;
          }
          FUN_00011abc(param_1,param_2,param_1[3] + (int)__s,iVar5,__buf,__nbytes);
          memcpy((void *)(param_1[4] + (int)__s),__buf,__nbytes);
          memset((void *)(param_1[4] + __nbytes + (int)__s),0xff,
                 (param_1[1] - param_1[4]) - __nbytes);
          sVar1 = write(param_8,__s,param_1[1]);
          param3 = param_1[1];
          if (sVar1 != param3) {
            piVar3 = __errno_location();
            iVar5 = *piVar3;
            fprintf(stderr,"%s: error!: cannot write %d bytes to the output file\n","libubigen",
                    param3);
            pFVar6 = stderr;
            pcVar4 = strerror(iVar5);
            goto LAB_00011c5e;
          }
          iVar5 = iVar5 + 1;
        } while (param_5 != 0 || param_6 != 0);
      }
      free(__s);
      free(__buf);
      return 0;
    }
    pcVar4 = "%s: error!: too large alignment %d, max is %d (LEB size)\n";
  }
  else {
    pcVar4 = "%s: error!: too high volume id %d, max. volumes is %d\n";
  }
  fprintf(stderr,pcVar4,"libubigen",iVar5,sVar1);
  piVar3 = __errno_location();
  *piVar3 = 0x16;
  return 0xffffffff;
}



/* FUNCTION FUN_00011dcc @ 00011dcc */

undefined4
FUN_00011dcc(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,void *param_9,int param_10)

{
  void *__s;
  __off_t _Var1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  FILE *pFVar7;
  size_t sVar8;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  char *local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  int local_38;
  int iStack_34;
  
  local_50 = *param_1;
  sVar8 = param_1[1];
  local_38 = local_50 << 1;
  iStack_34 = local_38 >> 0x1f;
  local_4c = "layout volume";
  local_60 = 0x7fffefff;
  local_58 = 1;
  local_5c = 1;
  local_54 = 0;
  local_48 = 0xd;
  uStack_44 = 5;
  __s = malloc(sVar8);
  if (__s == (void *)0x0) {
    piVar3 = __errno_location();
    iVar5 = *piVar3;
    fprintf(stderr,"%s: error!: failed to allocate %d bytes\n","libubigen",sVar8);
    pFVar7 = stderr;
    pcVar4 = strerror(iVar5);
    fprintf(pFVar7,"%*serror %d (%s)\n",0xb,"",iVar5,pcVar4);
    return 0xffffffff;
  }
  sVar8 = param_1[4];
  memset(__s,0xff,sVar8);
  iVar6 = param_1[3];
  memcpy((void *)((int)__s + sVar8),param_9,param_1[6]);
  memset((void *)(param_1[4] + param_1[6] + (int)__s),0xff,(param_1[1] - param_1[4]) - param_1[6]);
  iVar5 = param_1[1];
  _Var1 = lseek(param_10,iVar5 * param_2,0);
  if (_Var1 == iVar5 * param_2) {
    FUN_00011a50(param_1,__s,param_5,param_6);
    FUN_00011abc(param_1,&local_60,(int)__s + iVar6,0,0,0);
    sVar2 = write(param_10,__s,param_1[1]);
    iVar5 = param_1[1];
    if (iVar5 == sVar2) {
      _Var1 = lseek(param_10,param_3 * iVar5,0);
      if (_Var1 == param_3 * iVar5) {
        FUN_00011a50(param_1,__s,param_7,param_8);
        FUN_00011abc(param_1,&local_60,(int)__s + iVar6,1,0,0);
        sVar2 = write(param_10,__s,param_1[1]);
        iVar5 = param_1[1];
        if (iVar5 == sVar2) {
          free(__s);
          return 0;
        }
        piVar3 = __errno_location();
        iVar6 = *piVar3;
        fprintf(stderr,"%s: error!: cannot write %d bytes\n","libubigen",iVar5);
        pFVar7 = stderr;
        pcVar4 = strerror(iVar6);
        goto LAB_00011f14;
      }
      goto LAB_00011ee4;
    }
    piVar3 = __errno_location();
    iVar6 = *piVar3;
    fprintf(stderr,"%s: error!: cannot write %d bytes\n","libubigen",iVar5);
  }
  else {
LAB_00011ee4:
    piVar3 = __errno_location();
    iVar6 = *piVar3;
    fprintf(stderr,"%s: error!: cannot seek output file\n","libubigen");
  }
  pFVar7 = stderr;
  pcVar4 = strerror(iVar6);
LAB_00011f14:
  fprintf(pFVar7,"%*serror %d (%s)\n",0xb,"",iVar6,pcVar4);
  free(__s);
  return 0xffffffff;
}



/* FUNCTION FUN_00011fec @ 00011fec */

void FUN_00011fec(size_t param_1)

{
  FILE *param0;
  void *pvVar1;
  int *piVar2;
  char *param5;
  int __errnum;
  
  pvVar1 = malloc(param_1);
  if (pvVar1 == (void *)0x0 && param_1 != 0) {
    piVar2 = __errno_location();
    __errnum = *piVar2;
    fprintf(stderr,"%s: error!: out of memory\n","libmtd");
    param0 = stderr;
    param5 = strerror(__errnum);
    fprintf(param0,"%*serror %d (%s)\n",8,"",__errnum,param5);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  return;
}



/* FUNCTION FUN_0001205c @ 0001205c */

void * FUN_0001205c(char *param_1,char *param_2)

{
  size_t __n;
  size_t sVar1;
  void *__dest;
  void *__dest_00;
  char cVar2;
  bool bVar3;
  
  __n = strlen(param_1);
  sVar1 = strlen(param_2);
  __dest = (void *)FUN_00011fec(__n + sVar1 + 2);
  memcpy(__dest,param_1,__n);
  __dest_00 = (void *)((int)__dest + __n);
  cVar2 = *(char *)((int)__dest_00 + -1);
  bVar3 = cVar2 != '/';
  if (bVar3) {
    cVar2 = '/';
    __dest_00 = (void *)(__n + 1 + (int)__dest);
  }
  if (bVar3) {
    *(char *)((int)__dest + __n) = cVar2;
  }
  memcpy(__dest_00,param_2,sVar1 + 1);
  return __dest;
}



/* FUNCTION FUN_000120a4 @ 000120a4 */

size_t FUN_000120a4(char *param_1,void *param_2,size_t param_3)

{
  FILE *pFVar1;
  int iVar2;
  size_t sVar3;
  ssize_t sVar4;
  int *piVar5;
  char *pcVar6;
  int __errnum;
  undefined1 auStack_1c [4];
  
  iVar2 = open(param_1,0x80000);
  if (iVar2 == -1) {
    return 0xffffffff;
  }
  sVar3 = read(iVar2,param_2,param_3);
  if (sVar3 != 0xffffffff) {
    if (param_3 == sVar3) {
      fprintf(stderr,"%s: error!: contents of \"%s\" is too long\n","libmtd",param_1);
      piVar5 = __errno_location();
      *piVar5 = 0x16;
      goto LAB_00012124;
    }
    *(undefined1 *)((int)param_2 + sVar3) = 0;
    sVar4 = read(iVar2,auStack_1c,1);
    if (sVar4 != 1) {
      if (sVar4 == 0) {
        iVar2 = close(iVar2);
        if (iVar2 == 0) {
          return sVar3;
        }
        piVar5 = __errno_location();
        iVar2 = *piVar5;
        fprintf(stderr,"%s: error!: close failed on \"%s\"\n","libmtd",param_1);
        pFVar1 = stderr;
        pcVar6 = strerror(iVar2);
        fprintf(pFVar1,"%*serror %d (%s)\n",8,"",iVar2,pcVar6);
        return 0xffffffff;
      }
      fprintf(stderr,"%s: error!: file \"%s\" contains too much data (> %d bytes)\n","libmtd",
              param_1,param_3);
      piVar5 = __errno_location();
      *piVar5 = 0x16;
      goto LAB_00012124;
    }
  }
  piVar5 = __errno_location();
  __errnum = *piVar5;
  fprintf(stderr,"%s: error!: cannot read \"%s\"\n","libmtd",param_1);
  pFVar1 = stderr;
  pcVar6 = strerror(__errnum);
  fprintf(pFVar1,"%*serror %d (%s)\n",8,"",__errnum,pcVar6);
LAB_00012124:
  close(iVar2);
  return 0xffffffff;
}



/* FUNCTION FUN_000121fc @ 000121fc */

int FUN_000121fc(char *param_1,longlong *param_2)

{
  FILE *pFVar1;
  int __fd;
  ssize_t sVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined2 local_24;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_24 = 0;
  local_4c = 0;
  local_3c = 0;
  local_34 = 0;
  local_2c = 0;
  uStack_22 = 0;
  uStack_20 = 0;
  uStack_1e = (undefined2)uStack_48;
  uStack_1c = (undefined2)((uint)uStack_48 >> 0x10);
  uStack_38 = uStack_48;
  uStack_30 = uStack_48;
  uStack_28 = uStack_48;
  __fd = open(param_1,0x80000);
  iVar3 = __fd;
  if (__fd != -1) {
    sVar2 = read(__fd,&local_4c,0x32);
    if (sVar2 == -1) {
      piVar4 = __errno_location();
      iVar3 = *piVar4;
      fprintf(stderr,"%s: error!: cannot read \"%s\"\n","libmtd",param_1);
      pFVar1 = stderr;
      pcVar5 = strerror(iVar3);
      fprintf(pFVar1,"%*serror %d (%s)\n",8,"",iVar3,pcVar5);
    }
    else if (sVar2 == 0x32) {
      fprintf(stderr,"%s: error!: contents of \"%s\" is too long\n","libmtd",param_1);
      piVar4 = __errno_location();
      *piVar4 = 0x16;
    }
    else {
      *param_2 = 0;
      iVar3 = __isoc99_sscanf(&local_4c,"%lld\n",param_2);
      if (iVar3 == 1) {
        if (-1 < *(int *)((int)param_2 + 4)) {
          iVar3 = close(__fd);
          if (iVar3 == 0) {
            return 0;
          }
          piVar4 = __errno_location();
          iVar3 = *piVar4;
          fprintf(stderr,"%s: error!: close failed on \"%s\"\n","libmtd",param_1);
          pFVar1 = stderr;
          pcVar5 = strerror(iVar3);
          fprintf(pFVar1,"%*serror %d (%s)\n",8,"",iVar3,pcVar5);
          return -1;
        }
        fprintf(stderr,"%s: error!: negative value %lld in \"%s\"\n","libmtd",*param_2,param_1);
        piVar4 = __errno_location();
        *piVar4 = 0x16;
      }
      else {
        fprintf(stderr,"%s: error!: cannot read integer from \"%s\"\n\n","libmtd",param_1);
        piVar4 = __errno_location();
        *piVar4 = 0x16;
      }
    }
    iVar3 = -1;
    close(__fd);
  }
  return iVar3;
}



/* FUNCTION FUN_000123ac @ 000123ac */

undefined4 FUN_000123ac(char *param_1,undefined4 param_2,uint *param_3)

{
  char *__s;
  int iVar1;
  size_t sVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint auStack_38 [4];
  uint local_28;
  int iStack_24;
  
  sVar2 = strlen(param_1);
  iVar1 = -(sVar2 + 0x39 & 0xfffffff8);
  __s = (char *)((int)auStack_38 + iVar1 + 0x10);
  sprintf(__s,param_1,param_2);
  iVar3 = FUN_000121fc(__s,&local_28);
  if (iVar3 == 0) {
    if (iStack_24 < (int)(uint)(local_28 < 0x80000000)) {
      *param_3 = local_28;
      uVar5 = 0;
    }
    else {
      *(char **)((int)auStack_38 + iVar1 + 8) = __s;
      *(uint *)((int)auStack_38 + iVar1) = local_28;
      *(int *)((int)auStack_38 + iVar1 + 4) = iStack_24;
      fprintf(stderr,"%s: error!: value %lld read from file \"%s\" is out of range\n","libmtd",
              *(longlong *)((int)auStack_38 + iVar1),*(char **)((int)auStack_38 + iVar1 + 8));
      piVar4 = __errno_location();
      uVar5 = 0xffffffff;
      *piVar4 = 0x16;
    }
  }
  else {
    uVar5 = 0xffffffff;
  }
  return uVar5;
}



/* FUNCTION FUN_00012438 @ 00012438 */

int FUN_00012438(uint param_1,int *param_2,int param_3,undefined4 param_4,char *param_5,uint param_6
                ,uint param_7,int param_8,undefined4 param_9,ulong param_10,ulong param_11)

{
  FILE *pFVar1;
  int iVar2;
  int *piVar3;
  uint param7;
  uint param5;
  char *param3;
  char *pcVar4;
  int __errnum;
  uint uVar5;
  bool bVar6;
  ulonglong uVar7;
  char *local_4c;
  uint uStack_48;
  undefined4 uStack_44;
  char *local_40;
  uint uStack_3c;
  undefined4 uStack_38;
  uint local_34;
  undefined4 local_30;
  uint uStack_2c;
  
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_34 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar7 = (longlong)param_2[0x38] * (longlong)param_2[0x39];
  uVar5 = (uint)(uVar7 >> 0x20);
  local_4c = (char *)0x0;
  uStack_48 = 0;
  local_40 = (char *)0x0;
  pcVar4 = "MEMREADOOB64";
  if (param_10 != 0xc0184d16) {
    pcVar4 = "MEMWRITEOOB64";
  }
  param3 = "MEMWRITEOOB";
  if (param_10 == 0xc0184d16) {
    param3 = "MEMREADOOB";
  }
  bVar6 = uVar5 <= param_6;
  if (param_6 == uVar5) {
    bVar6 = (char *)uVar7 <= param_5;
  }
  local_30 = 0;
  uStack_3c = uStack_44;
  if (bVar6) {
    iVar2 = -1;
    uStack_2c = uStack_44;
    fprintf(stderr,"%s: error!: bad page address %llu, mtd%d has %d eraseblocks (%llu bytes)\n",
            "libmtd",CONCAT44(param_6,param_5),*param_2,param_2[0x38],uVar7);
    piVar3 = __errno_location();
    *piVar3 = 0x16;
  }
  else {
    param7 = param_2[0x3c];
    param5 = param_2[0x3a] - 1U & (uint)param_5;
    uVar5 = param_8 + ((int)param5 >> 0x1f) + (uint)CARRY4(param_7,param5);
    bVar6 = uVar5 <= (uint)((int)param7 >> 0x1f);
    if ((int)param7 >> 0x1f == uVar5) {
      bVar6 = param_7 + param5 <= param7;
    }
    uStack_2c = (uint)!bVar6;
    if (param_7 == 0 && param_8 == 0) {
      uStack_2c = 1;
    }
    if (uStack_2c == 0) {
      local_34 = param_7;
      bVar6 = -1 < (int)((uint)*(byte *)(param_1 + 0x34) << 0x1e);
      if (!bVar6) {
        pcVar4 = param_5;
        param_1 = param_6;
      }
      local_40 = param_5;
      uStack_3c = param_6;
      local_30 = param_9;
      if (bVar6) {
        iVar2 = ioctl(param_3,param_10,&local_40);
        if (iVar2 == 0) {
          return 0;
        }
        piVar3 = __errno_location();
        iVar2 = *piVar3;
        if ((iVar2 != 0x19) || ((*(byte *)(param_1 + 0x34) & 6) != 0)) {
          uVar7 = FUN_00015428(param_5,param_6,param_2[0x39],param_2[0x39] >> 0x1f);
          fprintf(stderr,"%s: error!: %s ioctl failed for mtd%d, offset %llu (eraseblock %llu)\n",
                  "libmtd",pcVar4,*param_2,CONCAT44(param_6,param_5),uVar7);
          pFVar1 = stderr;
          pcVar4 = strerror(iVar2);
          fprintf(pFVar1,"%*serror %d (%s)\n",8,"",iVar2,pcVar4);
        }
        *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) & 0xf9 | 2;
        pcVar4 = local_40;
        param_1 = uStack_3c;
      }
      if (param_1 == 0) {
        uStack_48 = local_34;
        uStack_44 = param_9;
        local_4c = pcVar4;
        iVar2 = ioctl(param_3,param_11,&local_4c);
        if (iVar2 < 0) {
          piVar3 = __errno_location();
          uVar7 = FUN_00015428(param_5,param_6,param_2[0x39],param_2[0x39] >> 0x1f);
          __errnum = *piVar3;
          fprintf(stderr,"%s: error!: %s ioctl failed for mtd%d, offset %llu (eraseblock %llu)\n",
                  "libmtd",param3,*param_2,CONCAT44(param_6,param_5),uVar7);
          pFVar1 = stderr;
          pcVar4 = strerror(__errnum);
          fprintf(pFVar1,"%*serror %d (%s)\n",8,"",__errnum,pcVar4);
          return iVar2;
        }
      }
      else {
        fprintf(stderr,"%s: error!: this system can address only up to address %lu\n","libmtd",
                0xffffffff);
        iVar2 = -1;
        piVar3 = __errno_location();
        *piVar3 = 0x16;
      }
    }
    else {
      iVar2 = -1;
      uStack_2c = uStack_44;
      fprintf(stderr,
              "%s: error!: Cannot write %llu OOB bytes to address %llu (OOB offset %u) - mtd%d OOB size is only %d bytes\n"
              ,"libmtd",CONCAT44(param_8,param_7),CONCAT44(param_6,param_5),param5,*param_2,param7);
      piVar3 = __errno_location();
      *piVar3 = 0x16;
    }
  }
  return iVar2;
}



/* FUNCTION FUN_00012708 @ 00012708 */

undefined4 FUN_00012708(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  fprintf(stderr,"%s: error!: bad eraseblock number %d, mtd%d has %d eraseblocks\n","libmtd",param_3
          ,param_1,param_2);
  piVar1 = __errno_location();
  *piVar1 = 0x16;
  return 0xffffffff;
}



/* FUNCTION FUN_00012744 @ 00012744 */

undefined4 FUN_00012744(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  FILE *param0;
  size_t sVar2;
  DIR *__dirp;
  dirent *pdVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  char *pcVar7;
  int aiStack_130 [2];
  char acStack_128 [4];
  int local_124;
  undefined1 auStack_120 [256];
  
  sVar2 = strlen((char *)*param_2);
  iVar1 = -(sVar2 + 0x11 & 0xfffffff8);
  __dirp = opendir((char *)*param_1);
  if (__dirp == (DIR *)0x0) {
    piVar5 = __errno_location();
    iVar4 = *piVar5;
    if (iVar4 == 2) {
      *piVar5 = 0;
      return 0;
    }
    fprintf(stderr,"%s: error!: cannot open \"%s\"\n","libmtd",(char *)*param_1);
  }
  else {
    pcVar7 = acStack_128 + iVar1;
    do {
      pdVar3 = readdir(__dirp);
      pcVar6 = pdVar3->d_name;
      if (pdVar3 == (dirent *)0x0) {
        iVar4 = closedir(__dirp);
        if (iVar4 == 0) {
          return 0;
        }
        goto LAB_000128c4;
      }
      sVar2 = strlen(pcVar6);
      if (0xfe < sVar2) {
        *(char **)((int)aiStack_130 + iVar1) = pcVar6;
        fprintf(stderr,"%s: error!: invalid entry in %s: \"%s\"\n","libmtd",(char *)*param_1,
                *(char **)((int)aiStack_130 + iVar1));
        piVar5 = __errno_location();
        *piVar5 = 0x16;
        closedir(__dirp);
        return 0xffffffff;
      }
      iVar4 = __isoc99_sscanf(pcVar6,"mtd%d%s",&local_124,auStack_120);
    } while (iVar4 != 1);
    iVar4 = closedir(__dirp);
    if (iVar4 == 0) {
      if (local_124 == -1) {
        return 0;
      }
      sprintf(pcVar7,(char *)*param_2,local_124);
      iVar4 = open(pcVar7,0x80000);
      if (iVar4 == -1) {
        return 0;
      }
      iVar4 = close(iVar4);
      if (iVar4 == 0) {
        return 1;
      }
      piVar5 = __errno_location();
      pcVar6 = "%s: error!: close failed on \"%s\"\n";
      iVar4 = *piVar5;
    }
    else {
LAB_000128c4:
      piVar5 = __errno_location();
      pcVar7 = (char *)*param_1;
      pcVar6 = "%s: error!: closedir failed on \"%s\"\n";
      iVar4 = *piVar5;
    }
    fprintf(stderr,pcVar6,"libmtd",pcVar7);
  }
  param0 = stderr;
  pcVar7 = strerror(iVar4);
  *(int *)((int)aiStack_130 + iVar1) = iVar4;
  *(char **)((int)aiStack_130 + iVar1 + 4) = pcVar7;
  fprintf(param0,"%*serror %d (%s)\n",8,"",*(int *)((int)aiStack_130 + iVar1),
          *(char **)((int)aiStack_130 + iVar1 + 4));
  return 0xffffffff;
}



/* FUNCTION FUN_000128f4 @ 000128f4 */

int FUN_000128f4(undefined4 *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  char *__s;
  int iVar1;
  FILE *param0;
  size_t sVar2;
  int iVar3;
  int *piVar4;
  int param3;
  char *__s_00;
  int aiStack_58 [2];
  char acStack_50 [4];
  undefined1 auStack_4c [52];
  
  __s_00 = (char *)*param_1;
  sVar2 = strlen(__s_00);
  iVar1 = -(sVar2 + 0x39 & 0xfffffff8);
  __s = acStack_50 + iVar1;
  sprintf(__s,__s_00,param_2);
  iVar3 = FUN_000120a4(__s,auStack_4c,0x32);
  if (-1 < iVar3) {
    iVar3 = __isoc99_sscanf(auStack_4c,"%d:%d\n",param_3,param_4);
    if (iVar3 == 2) {
      if ((*param_3 < 0) || (*param_4 < 0)) {
        piVar4 = __errno_location();
        *piVar4 = 0x16;
        iVar3 = *param_4;
        param3 = *param_3;
        *(char **)((int)aiStack_58 + iVar1 + 4) = __s;
        *(int *)((int)aiStack_58 + iVar1) = iVar3;
        fprintf(stderr,"%s: error!: bad major:minor %d:%d in \"%s\"\n","libmtd",param3,
                *(int *)((int)aiStack_58 + iVar1),*(char **)((int)aiStack_58 + iVar1 + 4));
        iVar3 = -1;
      }
      else {
        iVar3 = 0;
      }
    }
    else {
      piVar4 = __errno_location();
      param0 = stderr;
      *piVar4 = 0x16;
      fprintf(param0,"%s: error!: \"%s\" does not have major:minor format\n","libmtd",__s);
      iVar3 = -1;
    }
  }
  return iVar3;
}



/* FUNCTION FUN_00012b70 @ 00012b70 */

int FUN_00012b70(int *param_1,int param_2,int param_3,ulong param_4,char *param_5)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  char *param5;
  int local_20;
  int iStack_1c;
  
  if ((param_3 < param_1[0x38] && -1 < param_3) ||
     (iVar1 = FUN_00012708(*param_1,param_1[0x38]), iVar1 == 0)) {
    iStack_1c = param_1[0x39];
    local_20 = param_3 * iStack_1c;
    iVar1 = ioctl(param_2,param_4,&local_20);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      iVar1 = *piVar2;
      fprintf(stderr,"%s: error!: %s ioctl failed for eraseblock %d (mtd%d)\n","libmtd",param_5,
              param_3,*param_1);
      param0 = stderr;
      param5 = strerror(iVar1);
      fprintf(param0,"%*serror %d (%s)\n",8,"",iVar1,param5);
      return -1;
    }
    iVar1 = 0;
  }
  return iVar1;
}



/* FUNCTION FUN_00012c1c @ 00012c1c */

void FUN_00012c1c(undefined4 *param_1)

{
  free((void *)param_1[0xc]);
  free((void *)param_1[0xb]);
  free((void *)param_1[9]);
  free((void *)param_1[10]);
  free((void *)param_1[8]);
  free((void *)param_1[7]);
  free((void *)param_1[6]);
  free((void *)param_1[5]);
  free((void *)param_1[4]);
  free((void *)param_1[2]);
  free((void *)param_1[3]);
  free((void *)param_1[1]);
  free((void *)*param_1);
  free(param_1);
  return;
}



/* FUNCTION FUN_00012c78 @ 00012c78 */

int * FUN_00012c78(void)

{
  FILE *param0;
  int *piVar1;
  char *param5;
  int iVar2;
  
  piVar1 = calloc(1,0x38);
  if (piVar1 == (int *)0x0) {
    piVar1 = __errno_location();
    iVar2 = *piVar1;
    fprintf(stderr,"%s: error!: out of memory\n","libmtd");
    param0 = stderr;
    param5 = strerror(iVar2);
    fprintf(param0,"%*serror %d (%s)\n",8,"",iVar2,param5);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  *(byte *)(piVar1 + 0xd) = *(byte *)(piVar1 + 0xd) & 0xf9;
  iVar2 = FUN_0001205c(&DAT_00016718,"class/mtd");
  *piVar1 = iVar2;
  if (iVar2 != 0) {
    iVar2 = FUN_0001205c(iVar2,"mtd%d");
    piVar1[1] = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_0001205c(iVar2,&DAT_00016720);
      piVar1[3] = iVar2;
      if (iVar2 != 0) {
        iVar2 = FUN_00012744(piVar1,piVar1 + 3);
        if (iVar2 == 0) {
          free((void *)piVar1[1]);
          free((void *)*piVar1);
          free((void *)piVar1[3]);
          *piVar1 = 0;
          piVar1[1] = 0;
          piVar1[3] = 0;
          iVar2 = FUN_00014728();
          if (iVar2 == 0) {
            free(piVar1);
            return (int *)0x0;
          }
          return piVar1;
        }
        iVar2 = FUN_0001205c(piVar1[1],&DAT_00016728);
        piVar1[2] = iVar2;
        if (iVar2 != 0) {
          iVar2 = FUN_0001205c(piVar1[1],&DAT_0001672c);
          piVar1[4] = iVar2;
          if (iVar2 != 0) {
            iVar2 = FUN_0001205c(piVar1[1],"erasesize");
            piVar1[5] = iVar2;
            if (iVar2 != 0) {
              iVar2 = FUN_0001205c(piVar1[1],&DAT_00016740);
              piVar1[6] = iVar2;
              if (iVar2 != 0) {
                iVar2 = FUN_0001205c(piVar1[1],"writesize");
                piVar1[7] = iVar2;
                if (iVar2 != 0) {
                  iVar2 = FUN_0001205c(piVar1[1],"subpagesize");
                  piVar1[8] = iVar2;
                  if (iVar2 != 0) {
                    iVar2 = FUN_0001205c(piVar1[1],"oobsize");
                    piVar1[9] = iVar2;
                    if (iVar2 != 0) {
                      iVar2 = FUN_0001205c(piVar1[1],"oobavail");
                      piVar1[10] = iVar2;
                      if (iVar2 != 0) {
                        iVar2 = FUN_0001205c(piVar1[1],"numeraseregions");
                        piVar1[0xb] = iVar2;
                        if (iVar2 != 0) {
                          iVar2 = FUN_0001205c(piVar1[1],"flags");
                          piVar1[0xc] = iVar2;
                          if (iVar2 != 0) {
                            *(byte *)(piVar1 + 0xd) = *(byte *)(piVar1 + 0xd) | 1;
                            return piVar1;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_00012c1c(piVar1);
  return (int *)0x0;
}



/* FUNCTION FUN_00012e38 @ 00012e38 */

bool FUN_00012e38(int param_1,undefined4 param_2)

{
  int iVar1;
  size_t sVar2;
  char *__s;
  stat sStack_70;
  
  if ((int)((uint)*(byte *)(param_1 + 0x34) << 0x1f) < 0) {
    __s = *(char **)(param_1 + 4);
    sVar2 = strlen(__s);
    iVar1 = -(sVar2 + 0x11 & 0xfffffff8);
    sprintf((char *)((int)&sStack_70 + iVar1),__s,param_2);
    iVar1 = __xstat(3,(char *)((int)&sStack_70 + iVar1),&sStack_70);
    return iVar1 == 0;
  }
  iVar1 = FUN_000147a8(param_2);
  return iVar1 == 1;
}



/* FUNCTION FUN_00012e94 @ 00012e94 */

undefined4 FUN_00012e94(undefined4 *param_1,int *param_2)

{
  FILE *pFVar1;
  char *pcVar2;
  DIR *__dirp;
  int *piVar3;
  dirent *pdVar4;
  size_t sVar5;
  int iVar6;
  undefined4 uVar7;
  int local_124;
  undefined1 auStack_120 [256];
  
  *param_2 = 0;
  param_2[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_2[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_2[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xd) << 0x1f)) {
    uVar7 = FUN_000147dc(param_2);
    return uVar7;
  }
  pcVar2 = (char *)*param_1;
  *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) | 1;
  __dirp = opendir(pcVar2);
  if (__dirp == (DIR *)0x0) {
    piVar3 = __errno_location();
    uVar7 = *param_1;
    pcVar2 = "%s: error!: cannot open \"%s\"\n";
    iVar6 = *piVar3;
LAB_00012b18:
    fprintf(stderr,pcVar2,"libmtd",uVar7);
    pFVar1 = stderr;
    pcVar2 = strerror(iVar6);
    fprintf(pFVar1,"%*serror %d (%s)\n",8,"",iVar6,pcVar2);
    return 0xffffffff;
  }
  param_2[1] = 0x7fffffff;
  piVar3 = __errno_location();
LAB_000129fc:
  *piVar3 = 0;
  pdVar4 = readdir(__dirp);
  do {
    if (pdVar4 == (dirent *)0x0) {
      iVar6 = *piVar3;
      if (iVar6 != 0) {
        fprintf(stderr,"%s: error!: readdir failed on \"%s\"\n","libmtd",(char *)*param_1);
        pFVar1 = stderr;
        pcVar2 = strerror(iVar6);
        fprintf(pFVar1,"%*serror %d (%s)\n",8,"",iVar6,pcVar2);
LAB_00012a9e:
        closedir(__dirp);
        return 0xffffffff;
      }
      iVar6 = closedir(__dirp);
      if (iVar6 == 0) {
        if (param_2[1] == 0x7fffffff) {
          param_2[1] = 0;
          return 0;
        }
        return 0;
      }
      iVar6 = *piVar3;
      uVar7 = *param_1;
      pcVar2 = "%s: error!: closedir failed on \"%s\"\n";
      goto LAB_00012b18;
    }
    pcVar2 = pdVar4->d_name;
    sVar5 = strlen(pcVar2);
    if (0xfe < sVar5) {
      fprintf(stderr,"%s: error!: invalid entry in %s: \"%s\"\n","libmtd",(char *)*param_1,pcVar2);
      *piVar3 = 0x16;
      goto LAB_00012a9e;
    }
    iVar6 = __isoc99_sscanf(pcVar2,"mtd%d%s",&local_124,auStack_120);
    if (iVar6 != 1) goto LAB_000129fc;
    *param_2 = *param_2 + 1;
    if (param_2[2] < local_124) {
      param_2[2] = local_124;
    }
    if (local_124 < param_2[1]) {
      param_2[1] = local_124;
    }
    *piVar3 = 0;
    pdVar4 = readdir(__dirp);
  } while( true );
}



/* FUNCTION FUN_00012eac @ 00012eac */

undefined4 FUN_00012eac(int param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  char cVar2;
  FILE *pFVar3;
  int iVar4;
  size_t sVar5;
  int iVar6;
  ssize_t sVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  char cVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  uint auStack_78 [4];
  undefined8 local_68;
  undefined1 auStack_5c [56];
  
  memset(param_3 + 1,0,0xfc);
  *param_3 = param_2;
  iVar4 = FUN_00012e38(param_1,param_2);
  if (iVar4 == 0) {
    piVar10 = __errno_location();
    *piVar10 = 0x13;
    return 0xffffffff;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x34) << 0x1f)) {
    uVar9 = FUN_00014e3c(param_2,param_3);
    return uVar9;
  }
  iVar4 = FUN_000128f4(param_1 + 8,param_2,param_3 + 1,param_3 + 2);
  if (iVar4 != 0) {
    return 0xffffffff;
  }
  pcVar12 = *(char **)(param_1 + 0xc);
  sVar5 = strlen(pcVar12);
  pcVar13 = (char *)((int)auStack_78 + (0x10 - (sVar5 + 0x6b & 0xfffffff8)));
  sprintf(pcVar13,pcVar12,param_2);
  iVar4 = FUN_000120a4(pcVar13,(int)param_3 + 0x51,0x80);
  if (iVar4 < 0) {
    return 0xffffffff;
  }
  pcVar12 = (char *)(param_3 + 4);
  *(undefined1 *)(iVar4 + (int)param_3 + 0x51 + -1) = 0;
  pcVar13 = *(char **)(param_1 + 0x10);
  sVar5 = strlen(pcVar13);
  pcVar14 = (char *)((int)auStack_78 + (0x10 - (sVar5 + 0x6b & 0xfffffff8)));
  sprintf(pcVar14,pcVar13,param_2);
  iVar4 = FUN_000120a4(pcVar14,pcVar12,0x41);
  if (iVar4 < 0) {
    return 0xffffffff;
  }
  pcVar12[iVar4 + -1] = '\0';
  iVar4 = FUN_000123ac(*(undefined4 *)(param_1 + 0x14),param_2,param_3 + 0x39);
  if (iVar4 != 0) {
    return 0xffffffff;
  }
  pcVar13 = *(char **)(param_1 + 0x18);
  sVar5 = strlen(pcVar13);
  pcVar14 = (char *)((int)auStack_78 + (0x10 - (sVar5 + 0x39 & 0xfffffff8)));
  sprintf(pcVar14,pcVar13,param_2);
  iVar4 = FUN_000121fc(pcVar14,param_3 + 0x36);
  if (iVar4 != 0) {
    return 0xffffffff;
  }
  iVar4 = FUN_000123ac(*(undefined4 *)(param_1 + 0x1c),param_2,param_3 + 0x3a);
  if (iVar4 != 0) {
    return 0xffffffff;
  }
  iVar4 = FUN_000123ac(*(undefined4 *)(param_1 + 0x20),param_2,param_3 + 0x3b);
  if (iVar4 != 0) {
    return 0xffffffff;
  }
  iVar4 = FUN_000123ac(*(undefined4 *)(param_1 + 0x24),param_2,param_3 + 0x3c);
  if (iVar4 != 0) {
    return 0xffffffff;
  }
  iVar4 = FUN_000123ac(*(undefined4 *)(param_1 + 0x28),param_2,param_3 + 0x3d);
  if (iVar4 != 0) {
    iVar4 = FUN_00014978(param_2);
    if (iVar4 < 0) {
      param_3[0x3d] = 0;
    }
    else {
      param_3[0x3d] = iVar4;
    }
  }
  iVar4 = FUN_000123ac(*(undefined4 *)(param_1 + 0x2c),param_2,param_3 + 0x3e);
  if (iVar4 != 0) {
    return 0xffffffff;
  }
  pcVar13 = *(char **)(param_1 + 0x30);
  sVar5 = strlen(pcVar13);
  iVar4 = -(sVar5 + 0x39 & 0xfffffff8);
  pcVar14 = (char *)((int)auStack_78 + iVar4 + 0x10);
  sprintf(pcVar14,pcVar13,param_2);
  iVar6 = open(pcVar14,0x80000);
  if (iVar6 == -1) {
    return 0xffffffff;
  }
  sVar7 = read(iVar6,auStack_5c,0x32);
  if (sVar7 == -1) {
    piVar10 = __errno_location();
    iVar8 = *piVar10;
    fprintf(stderr,"%s: error!: cannot read \"%s\"\n","libmtd",pcVar14);
    pFVar3 = stderr;
    pcVar12 = strerror(iVar8);
    *(int *)((int)auStack_78 + iVar4) = iVar8;
    *(char **)((int)auStack_78 + iVar4 + 4) = pcVar12;
    fprintf(pFVar3,"%*serror %d (%s)\n",8,"",*(int *)((int)auStack_78 + iVar4),
            *(char **)((int)auStack_78 + iVar4 + 4));
LAB_0001329e:
    close(iVar6);
    return 0xffffffff;
  }
  if (sVar7 == 0x32) {
    fprintf(stderr,"%s: error!: contents of \"%s\" is too long\n","libmtd",pcVar14);
    piVar10 = __errno_location();
    *piVar10 = 0x16;
    goto LAB_0001329e;
  }
  auStack_5c[sVar7] = 0;
  local_68 = 0;
  iVar8 = __isoc99_sscanf(auStack_5c,"%llx\n",&local_68);
  if (iVar8 != 1) {
    fprintf(stderr,"%s: error!: cannot read integer from \"%s\"\n\n","libmtd",pcVar14);
    piVar10 = __errno_location();
    *piVar10 = 0x16;
    goto LAB_0001329e;
  }
  uVar9 = local_68._4_4_;
  if (local_68 < 0) {
    *(uint *)((int)auStack_78 + iVar4) = (uint)local_68;
    *(undefined4 *)((int)auStack_78 + iVar4 + 4) = uVar9;
    *(char **)((int)auStack_78 + iVar4 + 8) = pcVar14;
    fprintf(stderr,"%s: error!: negative value %lld in \"%s\"\n","libmtd",
            *(longlong *)((int)auStack_78 + iVar4),*(char **)((int)auStack_78 + iVar4 + 8));
    piVar10 = __errno_location();
    *piVar10 = 0x16;
    goto LAB_0001329e;
  }
  iVar6 = close(iVar6);
  if (iVar6 != 0) {
    piVar10 = __errno_location();
    iVar6 = *piVar10;
    fprintf(stderr,"%s: error!: close failed on \"%s\"\n","libmtd",pcVar14);
    pFVar3 = stderr;
    pcVar12 = strerror(iVar6);
    *(int *)((int)auStack_78 + iVar4) = iVar6;
    *(char **)((int)auStack_78 + iVar4 + 4) = pcVar12;
    fprintf(pFVar3,"%*serror %d (%s)\n",8,"",*(int *)((int)auStack_78 + iVar4),
            *(char **)((int)auStack_78 + iVar4 + 4));
    return 0xffffffff;
  }
  iVar6 = local_68._4_4_;
  if (local_68._4_4_ + (uint)(0x7fffffff < (uint)local_68) != 0) {
    *(uint *)((int)auStack_78 + iVar4) = (uint)local_68;
    *(int *)((int)auStack_78 + iVar4 + 4) = iVar6;
    *(char **)((int)auStack_78 + iVar4 + 8) = pcVar14;
    fprintf(stderr,"%s: error!: value %lld read from file \"%s\" is out of range\n","libmtd",
            *(longlong *)((int)auStack_78 + iVar4),*(char **)((int)auStack_78 + iVar4 + 8));
    piVar10 = __errno_location();
    *piVar10 = 0x16;
    return 0xffffffff;
  }
  *(byte *)(param_3 + 0x3f) =
       *(byte *)(param_3 + 0x3f) & 0xfe | (byte)(((uint)local_68 & 0x7ff) >> 10);
  uVar9 = FUN_00015388(param_3[0x36],param_3[0x37],param_3[0x39],(int)param_3[0x39] >> 0x1f);
  param_3[0x38] = uVar9;
  iVar4 = strcmp(pcVar12,"nand");
  if (iVar4 == 0) {
    uVar9 = 4;
    cVar11 = '\x01';
    goto LAB_00013152;
  }
  iVar4 = strcmp(pcVar12,"mlc-nand");
  if (iVar4 == 0) {
    cVar11 = '\x01';
    uVar9 = 8;
    goto LAB_00013152;
  }
  cVar1 = *(char *)(param_3 + 4);
  if (cVar1 == 'n') {
    if ((*(char *)((int)param_3 + 0x11) == 'o') && (*(char *)((int)param_3 + 0x12) == 'r')) {
      cVar2 = *(char *)((int)param_3 + 0x13);
      uVar9 = 3;
      goto joined_r0x000131b4;
    }
  }
  else if (((cVar1 == 'r') && (*(char *)((int)param_3 + 0x11) == 'o')) &&
          (*(char *)((int)param_3 + 0x12) == 'm')) {
    cVar2 = *(char *)((int)param_3 + 0x13);
    uVar9 = 2;
joined_r0x000131b4:
    cVar11 = '\0';
    if (cVar2 == '\0') goto LAB_00013152;
  }
  iVar4 = strcmp(pcVar12,"absent");
  uVar9 = 0;
  cVar11 = '\0';
  if (iVar4 == 0) goto LAB_00013152;
  iVar4 = strcmp(pcVar12,"dataflash");
  uVar9 = 6;
  cVar11 = '\0';
  if (iVar4 == 0) goto LAB_00013152;
  if (cVar1 == 'r') {
    if ((*(char *)((int)param_3 + 0x11) == 'a') && (*(char *)((int)param_3 + 0x12) == 'm')) {
      cVar1 = *(char *)((int)param_3 + 0x13);
      uVar9 = 1;
      goto joined_r0x0001320c;
    }
  }
  else if (((cVar1 == 'u') && (*(char *)((int)param_3 + 0x11) == 'b')) &&
          (*(char *)((int)param_3 + 0x12) == 'i')) {
    cVar1 = *(char *)((int)param_3 + 0x13);
    uVar9 = 7;
joined_r0x0001320c:
    cVar11 = '\0';
    if (cVar1 == '\0') goto LAB_00013152;
  }
  cVar11 = '\0';
  uVar9 = 0xffffffff;
LAB_00013152:
  param_3[3] = uVar9;
  *(byte *)(param_3 + 0x3f) = *(byte *)(param_3 + 0x3f) & 0xfd | cVar11 << 1;
  return 0;
}



/* FUNCTION FUN_000133a8 @ 000133a8 */

undefined4 FUN_000133a8(int param_1,char *param_2,undefined4 param_3)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char *param5;
  uint local_90;
  uint local_8c;
  undefined1 auStack_88 [4];
  int local_84;
  int local_80;
  stat sStack_78;
  
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x34) << 0x1f)) {
    uVar3 = FUN_00014998(param_2,param_3);
    return uVar3;
  }
  iVar1 = __xstat(3,param_2,&sStack_78);
  if (iVar1 == 0) {
    if ((sStack_78.st_mode & 0xf000) == 0x2000) {
      iVar1 = FUN_00012e94(param_1,auStack_88);
      if (iVar1 == 0) {
        if (local_80 < local_84) {
          piVar2 = __errno_location();
        }
        else {
          piVar2 = __errno_location();
          do {
            iVar1 = FUN_000128f4(param_1 + 8,local_84,&local_90,&local_8c);
            if (iVar1 == 0) {
              if ((((uint)sStack_78.st_rdev >> 8 & 0xfff | sStack_78.st_rdev._4_4_ & 0xfffff000) ==
                   local_90) &&
                 (((uint)sStack_78.st_rdev >> 0xc & 0xffffff00 | sStack_78.st_rdev._4_4_ << 0x14 |
                  (uint)sStack_78.st_rdev & 0xff) == local_8c)) {
                *piVar2 = 0;
                uVar3 = FUN_00012eac(param_1,local_84,param_3);
                return uVar3;
              }
            }
            else if (*piVar2 != 2) {
              if (*piVar2 != 0) {
                return 0xffffffff;
              }
              break;
            }
            local_84 = local_84 + 1;
          } while (local_84 <= local_80);
        }
        *piVar2 = 0x13;
      }
    }
    else {
      fprintf(stderr,"%s: error!: \"%s\" is not a character device\n","libmtd",param_2);
      piVar2 = __errno_location();
      *piVar2 = 0x16;
    }
  }
  else {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    fprintf(stderr,"%s: error!: cannot get information about \"%s\"\n","libmtd",param_2);
    param0 = stderr;
    param5 = strerror(iVar1);
    fprintf(param0,"%*serror %d (%s)\n",8,"",iVar1,param5);
  }
  return 0xffffffff;
}



/* FUNCTION FUN_0001350c @ 0001350c */

void FUN_0001350c(void)

{
  FUN_00012b70();
  return;
}



/* FUNCTION FUN_0001352c @ 0001352c */

void FUN_0001352c(void)

{
  FUN_00012b70();
  return;
}



/* FUNCTION FUN_0001354c @ 0001354c */

int FUN_0001354c(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  uint param3;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint local_38;
  uint local_34;
  longlong local_30;
  longlong local_28;
  
  iVar3 = param_2[0x38];
  iVar1 = *param_2;
  if (iVar3 <= param_4 || param_4 < 0) {
    iVar1 = FUN_00012708(iVar1,iVar3,param_4);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = *param_2;
    iVar3 = param_2[0x38];
  }
  iVar4 = param_4 + param_5 + -1;
  if ((iVar3 <= iVar4 || iVar4 < 0) && (iVar1 = FUN_00012708(iVar1), iVar1 != 0)) {
    return iVar1;
  }
  local_30 = (longlong)param_4 * (longlong)param_2[0x39];
  local_28 = (longlong)param_2[0x39] * (longlong)param_5;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x34) << 0x1e)) {
    iVar1 = ioctl(param_3,0x40104d14,&local_30);
    if (iVar1 == 0) {
      return 0;
    }
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    if ((iVar1 != 0x19) || ((*(byte *)(param_1 + 0x34) & 6) != 0)) {
      iVar3 = *param_2;
      pcVar5 = "MEMERASE64";
      goto LAB_00013632;
    }
    *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) & 0xf9 | 2;
  }
  local_34 = (uint)local_28;
  local_38 = (uint)local_30;
  if ((int)((ulonglong)local_30 >> 0x20) +
      (int)((ulonglong)local_28 >> 0x20) + (uint)CARRY4(local_38,local_34) != 0) {
    param3 = FUN_00014e60(0xffffffff,param_2[0x39]);
    fprintf(stderr,"%s: error!: this system can address only %u eraseblocks\n","libmtd",param3);
    piVar2 = __errno_location();
    *piVar2 = 0x16;
    return -1;
  }
  iVar1 = ioctl(param_3,0x40084d02,&local_38);
  if (-1 < iVar1) {
    return 0;
  }
  piVar2 = __errno_location();
  iVar3 = *param_2;
  pcVar5 = "MEMERASE";
  iVar1 = *piVar2;
LAB_00013632:
  fprintf(stderr,"%s: error!: %s ioctl failed for eraseblock %d (mtd%d)\n","libmtd",pcVar5,param_4,
          iVar3);
  param0 = stderr;
  pcVar5 = strerror(iVar1);
  fprintf(param0,"%*serror %d (%s)\n",8,"",iVar1,pcVar5);
  return -1;
}



/* FUNCTION FUN_000136f0 @ 000136f0 */

void FUN_000136f0(void)

{
  FUN_0001354c();
  return;
}



/* FUNCTION FUN_00013700 @ 00013700 */

undefined4 FUN_00013700(int param_1,int param_2,int param_3)

{
  FILE *param0;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  char *param5;
  
  if (param_2 < 0) {
    piVar3 = __errno_location();
    uVar2 = 0xffffffff;
    *piVar3 = 0x13;
  }
  else {
    *(int *)(param_3 + 0xc) = param_2;
    iVar1 = ioctl(param_1,0xc0104d08);
    if (iVar1 < 0) {
      piVar3 = __errno_location();
      iVar1 = *piVar3;
      fprintf(stderr,"%s: error!: %s ioctl failed for erase region %d\n","libmtd","MEMGETREGIONINFO"
              ,param_2);
      param0 = stderr;
      param5 = strerror(iVar1);
      fprintf(param0,"%*serror %d (%s)\n",8,"",iVar1,param5);
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}



/* FUNCTION FUN_0001378c @ 0001378c */

int FUN_0001378c(int *param_1,int param_2,int param_3)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  char *param5;
  int __errnum;
  int local_20;
  int iStack_1c;
  
  iStack_1c = param_1[0x39];
  local_20 = param_3 * iStack_1c;
  iVar1 = ioctl(param_2,0x80084d17,&local_20);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    __errnum = *piVar2;
    if (__errnum == 0x19 || __errnum == 0x5f) {
      *piVar2 = 0x5f;
    }
    else {
      fprintf(stderr,"%s: error!: %s ioctl failed for eraseblock %d (mtd%d)\n","libmtd",
              "MEMISLOCKED",param_3,*param_1);
      param0 = stderr;
      param5 = strerror(__errnum);
      iVar1 = -1;
      fprintf(param0,"%*serror %d (%s)\n",8,"",__errnum,param5);
    }
  }
  return iVar1;
}



/* FUNCTION FUN_00013828 @ 00013828 */

uint FUN_00013828(int *param_1,int param_2,int param_3)

{
  FILE *param0;
  int *piVar1;
  char *param5;
  uint uVar2;
  int __errnum;
  longlong local_28;
  
  if (((param_3 < param_1[0x38] && -1 < param_3) ||
      (uVar2 = FUN_00012708(*param_1,param_1[0x38]), uVar2 == 0)) &&
     (uVar2 = *(byte *)(param_1 + 0x3f) & 2, (*(byte *)(param_1 + 0x3f) & 2) != 0)) {
    local_28 = (longlong)param_1[0x39] * (longlong)param_3;
    uVar2 = ioctl(param_2,0x40084d0b,&local_28);
    if (uVar2 == 0xffffffff) {
      piVar1 = __errno_location();
      __errnum = *piVar1;
      fprintf(stderr,"%s: error!: %s ioctl failed for eraseblock %d (mtd%d)\n","libmtd",
              "MEMGETBADBLOCK",param_3,*param_1);
      param0 = stderr;
      param5 = strerror(__errnum);
      fprintf(param0,"%*serror %d (%s)\n",8,"",__errnum,param5);
    }
  }
  return uVar2;
}



/* FUNCTION FUN_000139ac @ 000139ac */

int FUN_000139ac(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  __off_t _Var1;
  ssize_t sVar2;
  int *piVar3;
  char *param5;
  int iVar4;
  FILE *param0;
  int __errnum;
  
  if ((param_3 < param_1[0x38] && -1 < param_3) ||
     (iVar4 = FUN_00012708(*param_1,param_1[0x38]), iVar4 == 0)) {
    if (param_4 < 0) {
      iVar4 = param_1[0x39];
    }
    else {
      iVar4 = param_1[0x39];
      if (param_4 + param_6 <= iVar4) {
        iVar4 = param_3 * iVar4 + param_4;
        _Var1 = lseek(param_2,iVar4,0);
        if (_Var1 != iVar4) {
          piVar3 = __errno_location();
          __errnum = *piVar3;
          fprintf(stderr,"%s: error!: cannot seek mtd%d to offset %lld\n","libmtd",*param_1,
                  (longlong)iVar4);
          param0 = stderr;
          param5 = strerror(__errnum);
LAB_00013a54:
          fprintf(param0,"%*serror %d (%s)\n",8,"",__errnum,param5);
          return -1;
        }
        if (0 < param_6) {
          iVar4 = 0;
          do {
            sVar2 = read(param_2,(void *)(param_5 + iVar4),param_6 - iVar4);
            if (sVar2 < 0) {
              piVar3 = __errno_location();
              __errnum = *piVar3;
              fprintf(stderr,
                      "%s: error!: cannot read %d bytes from mtd%d (eraseblock %d, offset %d)\n",
                      "libmtd",param_6 - iVar4,*param_1,param_3,iVar4 + param_4);
              param0 = stderr;
              param5 = strerror(__errnum);
              goto LAB_00013a54;
            }
            iVar4 = iVar4 + sVar2;
          } while (iVar4 < param_6);
        }
        return 0;
      }
    }
    fprintf(stderr,"%s: error!: bad offset %d or length %d, mtd%d eraseblock size is %d\n","libmtd",
            param_4,param_6,*param_1,iVar4);
    piVar3 = __errno_location();
    iVar4 = -1;
    *piVar3 = 0x16;
  }
  return iVar4;
}



/* FUNCTION FUN_00013b0c @ 00013b0c */

int FUN_00013b0c(undefined4 param_1,int *param_2,int param_3,int param_4,size_t param_5,
                void *param_6,size_t param_7,void *param_8,size_t param_9,char param_10)

{
  int *piVar1;
  __off_t _Var2;
  size_t sVar3;
  void *__dest;
  char *pcVar4;
  int extraout_r1;
  uint extraout_r1_00;
  void *__src;
  FILE *param0;
  int iVar5;
  int *piVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  longlong local_130;
  undefined8 local_128;
  longlong local_120;
  void *local_118;
  uint uStack_114;
  void *local_110;
  uint uStack_10c;
  undefined4 local_108;
  uint uStack_104;
  int local_100;
  int local_fc;
  int local_f8 [49];
  
  uStack_114 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_130 = (ulonglong)uStack_114 << 0x20;
  local_128 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  local_120 = (ulonglong)uStack_114 << 0x20;
  local_118 = (void *)0x0;
  local_110 = (void *)0x0;
  local_108 = 0;
  uStack_10c = uStack_114;
  uStack_104 = uStack_114;
  if ((param_2[0x38] <= param_4 || param_4 < 0) &&
     (iVar7 = FUN_00012708(*param_2,param_2[0x38],param_4), iVar7 != 0)) {
    return iVar7;
  }
  if ((int)param_5 < 0) {
    iVar7 = param_2[0x39];
LAB_00013dc8:
    fprintf(stderr,"%s: error!: bad offset %d or length %d, mtd%d eraseblock size is %d\n","libmtd",
            param_5,param_7,*param_2,iVar7);
    piVar1 = __errno_location();
    *piVar1 = 0x16;
    return -1;
  }
  iVar7 = param_2[0x39];
  if (iVar7 < (int)(param_5 + param_7)) goto LAB_00013dc8;
  iVar5 = param_2[0x3b];
  FUN_0001536c(param_5,iVar5);
  if (extraout_r1 != 0) {
    iVar7 = *param_2;
    pcVar4 = "%s: error!: write offset %d is not aligned to mtd%d min. I/O size %d\n";
    param_7 = param_5;
LAB_00013e6e:
    fprintf(stderr,pcVar4,"libmtd",param_7,CONCAT44(iVar5,iVar7));
    piVar1 = __errno_location();
    *piVar1 = 0x16;
    return -1;
  }
  FUN_0001536c(param_7,iVar5);
  if (extraout_r1_00 != 0) {
    iVar7 = *param_2;
    pcVar4 = "%s: error!: write length %d is not aligned to mtd%d min. I/O size %d\n";
    goto LAB_00013e6e;
  }
  iVar7 = param_4 * iVar7 + param_5;
  if (param_8 == (void *)0x0) {
LAB_00013c30:
    if (param_6 == (void *)0x0) {
      return 0;
    }
    _Var2 = lseek(param_3,iVar7,0);
    if (_Var2 == iVar7) {
      sVar3 = write(param_3,param_6,param_7);
      if (param_7 == sVar3) {
        return 0;
      }
      piVar1 = __errno_location();
      iVar5 = *piVar1;
      fprintf(stderr,"%s: error!: cannot write %d bytes to mtd%d (eraseblock %d, offset %d)\n",
              "libmtd",param_7,*param_2,param_4,param_5);
      param0 = stderr;
      pcVar4 = strerror(iVar5);
    }
    else {
      piVar1 = __errno_location();
      iVar5 = *piVar1;
      fprintf(stderr,"%s: error!: cannot seek mtd%d to offset %lld\n","libmtd",*param_2,
              (longlong)iVar7);
      param0 = stderr;
      pcVar4 = strerror(iVar5);
    }
  }
  else {
    lVar8 = VectorShiftRight(CONCAT44(iVar7,iVar7),0x20);
    local_118 = param_6;
    local_128 = VectorShiftRight(CONCAT44(param_7,param_7),0x20);
    local_110 = param_8;
    lVar9 = VectorShiftRight(CONCAT44(param_9,param_9),0x20);
    local_108 = CONCAT31(local_108._1_3_,param_10);
    local_130 = lVar8;
    local_120 = lVar9;
    uStack_114 = extraout_r1_00;
    uStack_10c = extraout_r1_00;
    iVar5 = ioctl(param_3,0xc0304d18,&local_130);
    if (iVar5 == 0) {
      return 0;
    }
    piVar1 = __errno_location();
    iVar5 = *piVar1;
    if (iVar5 != 0x19 && iVar5 != 0x5f) {
      fprintf(stderr,"%s: error!: %s ioctl failed for eraseblock %d (mtd%d)\n","libmtd","MEMWRITE",
              param_4,*param_2);
      param0 = stderr;
      pcVar4 = strerror(iVar5);
      goto LAB_00013d02;
    }
    if (param_10 == '\x01') {
      iVar5 = ioctl(param_3,0x80c84d0a,&local_100);
      if (iVar5 == 0) {
        __dest = malloc(param_9);
        memcpy(__dest,param_8,param_9);
        if (local_100 == 2) {
          if (local_f8[1] != 0) {
            iVar5 = 0;
            piVar6 = &local_100;
            do {
              __src = (void *)((int)__dest + iVar5);
              iVar5 = iVar5 + local_f8[1];
              memcpy((void *)(piVar6[2] + (int)param_8),__src,local_f8[1]);
              local_f8[1] = piVar6[5];
              piVar6 = piVar6 + 2;
            } while (local_f8[1] != 0);
          }
        }
        else {
          memcpy((void *)((int)param_8 + local_fc),(void *)((int)__dest + local_fc),
                 param_2[0x3c] - local_fc);
        }
        free(__dest);
        goto LAB_00013c00;
      }
      iVar5 = *piVar1;
      pcVar4 = "%s: error!: MEMGETOOBSEL failed\n";
    }
    else {
LAB_00013c00:
      iVar5 = FUN_00012438(param_1,param_2,param_3,0xc0184d15,lVar8,lVar9,param_8,0xc0184d15,
                           0xc00c4d03);
      if (-1 < iVar5) goto LAB_00013c30;
      iVar5 = *piVar1;
      pcVar4 = "%s: error!: cannot write to OOB\n";
    }
    fprintf(stderr,pcVar4,"libmtd");
    param0 = stderr;
    pcVar4 = strerror(iVar5);
  }
LAB_00013d02:
  fprintf(param0,"%*serror %d (%s)\n",8,"",iVar5,pcVar4);
  return -1;
}



/* FUNCTION FUN_00013ec8 @ 00013ec8 */

int FUN_00013ec8(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  void *__s;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  byte *pbVar4;
  size_t sVar5;
  uint param3;
  byte *pbVar6;
  
  printf("%s: run torture test for PEB %d\n","libmtd",param_4);
  __s = (void *)FUN_00011fec(*(undefined4 *)(param_2 + 0xe4));
  pbVar4 = &DAT_00016bb0;
  do {
    iVar1 = FUN_0001354c(param_1,param_2,param_3,param_4,1);
    if (iVar1 != 0) goto LAB_0001403e;
    iVar1 = FUN_000139ac(param_2,param_3,param_4,0,__s,*(undefined4 *)(param_2 + 0xe4));
    if (iVar1 != 0) goto LAB_0001403e;
    sVar5 = *(size_t *)(param_2 + 0xe4);
    if (0 < (int)sVar5) {
      pcVar3 = (char *)((int)__s + -1);
      do {
        pcVar3 = pcVar3 + 1;
        if (*pcVar3 != -1) {
          fprintf(stderr,"%s: error!: erased PEB %d, but a non-0xFF byte found\n","libmtd",param_4);
          iVar1 = -1;
          piVar2 = __errno_location();
          *piVar2 = 5;
          goto LAB_0001403e;
        }
      } while ((char *)((sVar5 - 1) + (int)__s) != pcVar3);
    }
    pbVar6 = pbVar4 + 1;
    param3 = (uint)*pbVar4;
    memset(__s,param3,sVar5);
    iVar1 = FUN_00013b0c(param_1,param_2,param_3,param_4,0,__s,sVar5,0,0,0);
    if (iVar1 != 0) goto LAB_0001403e;
    sVar5 = *(size_t *)(param_2 + 0xe4);
    memset(__s,~param3,sVar5);
    iVar1 = FUN_000139ac(param_2,param_3,param_4,0,__s,sVar5);
    if (iVar1 != 0) goto LAB_0001403e;
    if (0 < *(int *)(param_2 + 0xe4)) {
      pbVar4 = (byte *)((int)__s + -1);
      do {
        pbVar4 = pbVar4 + 1;
        if (*pbVar4 != param3) {
          iVar1 = -1;
          fprintf(stderr,"%s: error!: pattern %x checking failed for PEB %d\n","libmtd",param3,
                  param_4);
          piVar2 = __errno_location();
          *piVar2 = 5;
          goto LAB_0001403e;
        }
      } while ((byte *)(*(int *)(param_2 + 0xe4) + -1 + (int)__s) != pbVar4);
    }
    pbVar4 = pbVar6;
  } while (pbVar6 != &DAT_00016bb3);
  printf("%s: PEB %d passed torture test, do not mark it a bad\n","libmtd",param_4);
LAB_0001403e:
  free(__s);
  return iVar1;
}



/* FUNCTION FUN_00014050 @ 00014050 */

void FUN_00014050(void)

{
  FUN_00012438();
  return;
}



/* FUNCTION FUN_00014084 @ 00014084 */

void FUN_00014084(void)

{
  FUN_00012438();
  return;
}



/* FUNCTION FUN_000140b8 @ 000140b8 */

undefined4 FUN_000140b8(int param_1,char *param_2)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char *param5;
  int iVar4;
  uint local_88;
  uint local_84;
  undefined1 auStack_80 [4];
  int local_7c;
  int local_78;
  stat sStack_70;
  
  iVar1 = __xstat(3,param_2,&sStack_70);
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    fprintf(stderr,"%s: error!: cannot get information about \"%s\"\n","libmtd",param_2);
    param0 = stderr;
    param5 = strerror(iVar1);
    fprintf(param0,"%*serror %d (%s)\n",8,"",iVar1,param5);
    return 0xffffffff;
  }
  if ((sStack_70.st_mode & 0xf000) == 0x2000) {
    iVar1 = FUN_00012e94(param_1,auStack_80);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    uVar3 = 0;
    if ((int)((uint)*(byte *)(param_1 + 0x34) << 0x1f) < 0) {
      if (local_7c <= local_78) {
        do {
          iVar4 = local_7c + 1;
          iVar1 = FUN_000128f4(param_1 + 8,local_7c,&local_88,&local_84);
          if (iVar1 == 0) {
            if ((local_88 ==
                 (sStack_70.st_rdev._4_4_ & 0xfffff000 | (uint)sStack_70.st_rdev >> 8 & 0xfff)) &&
               (local_84 ==
                ((uint)sStack_70.st_rdev & 0xff |
                (uint)sStack_70.st_rdev >> 0xc & 0xffffff00 | sStack_70.st_rdev._4_4_ << 0x14))) {
              return 1;
            }
          }
          else {
            piVar2 = __errno_location();
            if (*piVar2 != 2) {
              if (*piVar2 != 0) {
                return 0xffffffff;
              }
              goto LAB_00014172;
            }
          }
          local_7c = iVar4;
        } while (iVar4 <= local_78);
      }
      piVar2 = __errno_location();
LAB_00014172:
      *piVar2 = 0;
      return 0xffffffff;
    }
  }
  else {
    fprintf(stderr,"%s: error!: \"%s\" is not a character device\n","libmtd",param_2);
    piVar2 = __errno_location();
    uVar3 = 0xffffffff;
    *piVar2 = 0x16;
  }
  return uVar3;
}



/* FUNCTION FUN_000141f8 @ 000141f8 */

ulonglong FUN_000141f8(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *__s1;
  ulonglong uVar4;
  char *local_1c [2];
  
  uVar4 = strtoull(param_1,local_1c,0);
  if (local_1c[0] == param_1 || (longlong)uVar4 < 0) {
    fprintf(stderr,"incorrect amount of bytes: \"%s\"\n",param_1);
    uVar4 = 0xffffffffffffffff;
  }
  else {
    cVar1 = *local_1c[0];
    if (cVar1 != '\0') {
      __s1 = local_1c[0];
      if (cVar1 == ' ' || cVar1 == '\t') {
        do {
          __s1 = __s1 + 1;
        } while (*__s1 == '\t' || *__s1 == ' ');
      }
      iVar2 = strcmp(__s1,"KiB");
      if (iVar2 == 0) {
        uVar3 = 0x400;
      }
      else {
        iVar2 = strcmp(__s1,"MiB");
        if (iVar2 == 0) {
          uVar3 = 0x100000;
        }
        else {
          iVar2 = strcmp(__s1,"GiB");
          uVar3 = 0x40000000;
          if (iVar2 != 0) {
            fprintf(stderr,"bad size specifier: \"%s\" - should be \'KiB\', \'MiB\' or \'GiB\'\n",
                    local_1c[0]);
            return 0xffffffffffffffff;
          }
        }
      }
      return uVar4 * uVar3;
    }
  }
  return uVar4;
}



/* FUNCTION FUN_000142d8 @ 000142d8 */

void FUN_000142d8(uint param_1,int param_2,int param_3)

{
  longlong lVar1;
  char *param1;
  
  param1 = " (";
  if (param_3 == 0) {
    param1 = ", ";
  }
  printf("%lld bytes",CONCAT44(param_2,param_1));
  if ((int)(-(uint)(0x40000000 < param_1) - param_2) < 0 ==
      (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0x40000000 < param_1)))) {
    if ((int)(-(uint)(0x100000 < param_1) - param_2) < 0 ==
        (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0x100000 < param_1)))) {
      if ((int)(-(uint)(0x400 < param_1) - param_2) < 0 ==
          (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0x400 < param_1)))) {
        return;
      }
      lVar1 = FUN_00015388(param_1 & 0x3ff,0,0x66,0);
      printf("%s%lld.%lld KiB",param1,CONCAT44(param_2 >> 10,param_1 >> 10 | param_2 << 0x16),lVar1)
      ;
    }
    else {
      lVar1 = FUN_00015388(param_1 & 0xfffff,0,0x19999,0);
      printf("%s%lld.%lld MiB",param1,CONCAT44(param_2 >> 0x14,param_1 >> 0x14 | param_2 << 0xc),
             lVar1);
    }
  }
  else {
    lVar1 = FUN_00015388(param_1 & 0x3fffffff,0,0x6666666,0);
    printf("%s%lld.%lld GiB",param1,CONCAT44(param_2 >> 0x1e,param_1 >> 0x1e | param_2 << 2),lVar1);
  }
  if (param_3 == 0) {
    return;
  }
  putchar(0x29);
  return;
}



/* FUNCTION FUN_000143f0 @ 000143f0 */

undefined4 FUN_000143f0(void)

{
  int iVar1;
  __pid_t _Var2;
  undefined4 uVar3;
  timeval local_20;
  timezone tStack_18;
  
  iVar1 = gettimeofday(&local_20,&tStack_18);
  if (iVar1 == 0) {
    _Var2 = getpid();
    srand((uint)((local_20.tv_usec + local_20.tv_sec) * _Var2) % 0x7fffffff);
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}



/* FUNCTION FUN_00014434 @ 00014434 */

void FUN_00014434(undefined4 param_1,int param_2,int param_3)

{
  if (param_3 < 1) {
    return;
  }
  param_3 = param_3 + param_2;
  do {
    param_2 = param_2 + 1;
  } while (param_2 != param_3);
  return;
}



/* FUNCTION FUN_00014460 @ 00014460 */

undefined4 FUN_00014460(int *param_1)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  size_t __n;
  
  iVar4 = param_1[0x27] - param_1[0x25];
  if (param_1[0x26] <= iVar4) {
    free((void *)param_1[0x25]);
    return 0;
  }
  iVar1 = __isoc99_sscanf(param_1[0x27],"mtd%d: %llx %x",param_1,param_1 + 2,param_1 + 0x24);
  if (iVar1 != 3) {
    fprintf(stderr,"%s: error!: \"%s\" pattern not found\n","libmtd","mtd%d: %llx %x");
    return 0xffffffff;
  }
  iVar1 = param_1[0x26];
  pvVar2 = memchr((void *)param_1[0x27],0x22,iVar1 - iVar4);
  if (pvVar2 != (void *)0x0) {
    iVar5 = param_1[0x25];
    pvVar2 = (void *)((int)pvVar2 + 1);
    iVar4 = (int)pvVar2 - iVar5;
    if (iVar4 < iVar1) {
      pvVar3 = memchr(pvVar2,0x22,iVar1 - iVar4);
      if ((pvVar3 == (void *)0x0) || (iVar1 <= (int)pvVar3 - iVar5)) {
        fprintf(stderr,"%s: error!: closing \" not found\n","libmtd");
        return 0xffffffff;
      }
      __n = (int)pvVar3 - (int)pvVar2;
      if (0x7f < (int)__n) {
        fprintf(stderr,"%s: error!: too long mtd%d device name\n","libmtd",*param_1);
        return 0xffffffff;
      }
      memcpy(param_1 + 4,pvVar2,__n);
      *(undefined1 *)((int)param_1 + __n + 0x10) = 0;
      if (*(char *)((int)pvVar3 + 1) == '\n') {
        param_1[0x27] = (int)pvVar3 + 2;
        return 1;
      }
      fprintf(stderr,"%s: error!: opening \"\n\" not found\n","libmtd");
      return 0xffffffff;
    }
  }
  fprintf(stderr,"%s: error!: opening \" not found\n","libmtd");
  return 0xffffffff;
}



/* FUNCTION FUN_000145c8 @ 000145c8 */

undefined4 FUN_000145c8(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  
  iVar2 = open("/proc/mtd",0);
  if (iVar2 != -1) {
    pvVar3 = malloc(0x1000);
    if (pvVar3 == (void *)0x0) {
      piVar6 = __errno_location();
      iVar2 = *piVar6;
      fprintf(stderr,"%s: error!: out of memory\n","libmtd");
      pFVar1 = stderr;
      pcVar7 = strerror(iVar2);
      fprintf(pFVar1,"%*serror %d (%s)\n",8,"",iVar2,pcVar7);
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    *(void **)(param_1 + 0x94) = pvVar3;
    uVar4 = read(iVar2,pvVar3,0x1000);
    if (uVar4 == 0xffffffff) {
      piVar6 = __errno_location();
      iVar5 = *piVar6;
      fprintf(stderr,"%s: error!: cannot read \"%s\"\n","libmtd","/proc/mtd");
      pFVar1 = stderr;
      pcVar7 = strerror(iVar5);
      fprintf(pFVar1,"%*serror %d (%s)\n",8,"",iVar5,pcVar7);
    }
    else {
      if (0x1e < uVar4) {
        pvVar3 = *(void **)(param_1 + 0x94);
        iVar5 = memcmp(pvVar3,"dev:    size   erasesize  name\n",0x1f);
        if (iVar5 == 0) {
          *(uint *)(param_1 + 0x98) = uVar4;
          *(int *)(param_1 + 0x9c) = (int)pvVar3 + 0x1f;
          close(iVar2);
          return 0;
        }
      }
      fprintf(stderr,"%s: error!: \"%s\" does not start with \"%s\"\n","libmtd","/proc/mtd",
              "dev:    size   erasesize  name\n");
    }
    free(*(void **)(param_1 + 0x94));
    close(iVar2);
  }
  return 0xffffffff;
}



/* FUNCTION FUN_00014728 @ 00014728 */

undefined4 FUN_00014728(void)

{
  FILE *param0;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  char *param5;
  
  iVar1 = access("/proc/mtd",4);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    piVar3 = __errno_location();
    iVar1 = *piVar3;
    if (iVar1 != 2) {
      fprintf(stderr,"%s: error!: cannot read \"%s\"\n","libmtd","/proc/mtd");
      param0 = stderr;
      param5 = strerror(iVar1);
      fprintf(param0,"%*serror %d (%s)\n",8,"",iVar1,param5);
      return 0;
    }
    uVar2 = 0;
    *piVar3 = 0;
  }
  return uVar2;
}



/* FUNCTION FUN_000147a8 @ 000147a8 */

undefined4 FUN_000147a8(int param_1)

{
  int iVar1;
  int local_a8 [40];
  
  iVar1 = FUN_000145c8(local_a8);
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  do {
    iVar1 = FUN_00014460(local_a8);
    if (iVar1 == 0) {
      return 0;
    }
  } while (local_a8[0] != param_1);
  return 1;
}



/* FUNCTION FUN_000147dc @ 000147dc */

undefined4 FUN_000147dc(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_a8 [40];
  
  iVar1 = FUN_000145c8(local_a8);
  if (iVar1 == 0) {
    param_1[1] = 0x7fffffff;
    while (iVar1 = FUN_00014460(local_a8), uVar2 = 0, iVar1 != 0) {
      *param_1 = *param_1 + 1;
      if (param_1[2] < local_a8[0]) {
        param_1[2] = local_a8[0];
      }
      if (local_a8[0] < param_1[1]) {
        param_1[1] = local_a8[0];
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION FUN_00014820 @ 00014820 */

int FUN_00014820(char *param_1)

{
  int iVar1;
  int iVar2;
  FILE *pFVar3;
  int *piVar4;
  char *pcVar5;
  int __errnum;
  stat sStack_1b8;
  undefined1 auStack_160 [260];
  int local_5c;
  
  iVar1 = open(param_1,0);
  if (iVar1 == -1) {
    piVar4 = __errno_location();
    iVar1 = *piVar4;
    fprintf(stderr,"%s: error!: cannot open \"%s\"\n","libmtd",param_1);
    pFVar3 = stderr;
    pcVar5 = strerror(iVar1);
    fprintf(pFVar3,"%*serror %d (%s)\n",8,"",iVar1,pcVar5);
    return -1;
  }
  iVar2 = __fxstat(3,iVar1,&sStack_1b8);
  if (iVar2 == 0) {
    if ((sStack_1b8.st_mode & 0xf000) != 0x2000) {
      piVar4 = __errno_location();
      pFVar3 = stderr;
      *piVar4 = 0x16;
      iVar2 = -1;
      fprintf(pFVar3,"%s: error!: \"%s\" is not a character device\n","libmtd",param_1);
      goto LAB_00014862;
    }
    iVar2 = ioctl(iVar1,0x81484d11,auStack_160);
    if (-1 < iVar2) {
      iVar2 = local_5c;
      goto LAB_00014862;
    }
    piVar4 = __errno_location();
    __errnum = *piVar4;
    if (__errnum == 0x5f) goto LAB_00014862;
    fprintf(stderr,"%s: error!: ECCGETLAYOUT ioctl request failed\n","libmtd");
    pFVar3 = stderr;
    pcVar5 = strerror(__errnum);
  }
  else {
    piVar4 = __errno_location();
    iVar2 = -1;
    __errnum = *piVar4;
    fprintf(stderr,"%s: error!: cannot open \"%s\"\n","libmtd",param_1);
    pFVar3 = stderr;
    pcVar5 = strerror(__errnum);
  }
  fprintf(pFVar3,"%*serror %d (%s)\n",8,"",__errnum,pcVar5);
LAB_00014862:
  close(iVar1);
  return iVar2;
}



/* FUNCTION FUN_00014978 @ 00014978 */

void FUN_00014978(int param_1)

{
  char acStack_28 [36];
  
  sprintf(acStack_28,"/dev/mtd%d",param_1);
  FUN_00014820(acStack_28);
  return;
}



/* FUNCTION FUN_00014998 @ 00014998 */

undefined4 FUN_00014998(char *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  FILE *pFVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined8 local_140;
  byte local_138 [4];
  int local_134;
  uint local_130;
  uint local_12c;
  uint uStack_128;
  int local_124;
  stat sStack_118;
  int local_c0 [4];
  char acStack_b0 [148];
  
  local_140 = 0;
  iVar1 = open(param_1,0);
  if (iVar1 == -1) {
    piVar4 = __errno_location();
    iVar1 = *piVar4;
    fprintf(stderr,"%s: error!: cannot open \"%s\"\n","libmtd",param_1);
    pFVar3 = stderr;
    pcVar5 = strerror(iVar1);
    fprintf(pFVar3,"%*serror %d (%s)\n",8,"",iVar1,pcVar5);
    if (*piVar4 == 2) {
      printf("%s: MTD subsystem is old and does not support sysfs, so MTD character device nodes have to exist\n"
             ,"libmtd");
      return 0xffffffff;
    }
    return 0xffffffff;
  }
  iVar2 = __fxstat(3,iVar1,&sStack_118);
  if (iVar2 != 0) {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    fprintf(stderr,"%s: error!: cannot stat \"%s\"\n","libmtd",param_1);
    pFVar3 = stderr;
    pcVar5 = strerror(iVar2);
    fprintf(pFVar3,"%*serror %d (%s)\n",8,"",iVar2,pcVar5);
    close(iVar1);
    return 0xffffffff;
  }
  if ((sStack_118.st_mode & 0xf000) != 0x2000) {
    close(iVar1);
    piVar4 = __errno_location();
    pFVar3 = stderr;
    *piVar4 = 0x16;
    fprintf(pFVar3,"%s: error!: \"%s\" is not a character device\n","libmtd",param_1);
    return 0xffffffff;
  }
  memset(param_2,0,0x100);
  uVar6 = sStack_118.st_rdev._4_4_ & 0xfffff000 | (uint)sStack_118.st_rdev >> 8 & 0xfff;
  uVar7 = (uint)sStack_118.st_rdev >> 0xc & 0xffffff00 | sStack_118.st_rdev._4_4_ << 0x14;
  param_2[1] = uVar6;
  uVar8 = uVar7 | (uint)sStack_118.st_rdev & 0xff;
  param_2[2] = uVar8;
  if (uVar6 != 0x5a) {
    close(iVar1);
    piVar4 = __errno_location();
    *piVar4 = 0x16;
    fprintf(stderr,"%s: error!: \"%s\" has major number %d, MTD devices have major %d\n","libmtd",
            param_1,param_2[1],0x5a);
    return 0xffffffff;
  }
  *param_2 = (int)(uVar8 - ((int)uVar7 >> 0x1f)) >> 1;
  iVar2 = ioctl(iVar1,0x80204d01,local_138);
  if (iVar2 != 0) {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    fprintf(stderr,"%s: error!: MEMGETINFO ioctl request failed\n","libmtd");
    pFVar3 = stderr;
    pcVar5 = strerror(iVar2);
LAB_00014aee:
    fprintf(pFVar3,"%*serror %d (%s)\n",8,"",iVar2,pcVar5);
    goto switchD_00014aac_caseD_5;
  }
  iVar2 = ioctl(iVar1,0x40084d0b,&local_140);
  if (iVar2 == -1) {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    if (iVar2 != 0x5f) {
      fprintf(stderr,"%s: error!: MEMGETBADBLOCK ioctl failed\n","libmtd");
      pFVar3 = stderr;
      pcVar5 = strerror(iVar2);
      goto LAB_00014aee;
    }
    *piVar4 = 0;
    *(byte *)(param_2 + 0x3f) = *(byte *)(param_2 + 0x3f) & 0xfd;
  }
  else {
    *(byte *)(param_2 + 0x3f) = *(byte *)(param_2 + 0x3f) | 2;
  }
  param_2[3] = (uint)local_138[0];
  param_2[0x39] = local_12c;
  param_2[0x36] = local_130;
  param_2[0x37] = 0;
  param_2[0x3a] = uStack_128;
  param_2[0x3c] = local_124;
  if ((int)uStack_128 < 1) {
    fprintf(stderr,"%s: error!: mtd%d (%s) has insane min. I/O unit size %d\n","libmtd",*param_2,
            param_1,uStack_128);
    goto switchD_00014aac_caseD_5;
  }
  bVar9 = local_12c == uStack_128;
  uVar6 = local_12c - uStack_128;
  if ((int)local_12c >= (int)uStack_128) {
    bVar9 = local_12c == 0;
    uVar6 = local_12c;
  }
  if (bVar9 || (int)uVar6 < 0 !=
               ((int)local_12c < (int)uStack_128 && SBORROW4(local_12c,uStack_128))) {
    fprintf(stderr,"%s: error!: mtd%d (%s) has insane eraseblock size %d\n","libmtd",*param_2,
            param_1,local_12c);
    goto switchD_00014aac_caseD_5;
  }
  if ((local_130 == 0) ||
     (iVar2 = (int)local_12c >> 0x1f,
     (int)(-(uint)(local_130 < local_12c) - iVar2) < 0 !=
     (SBORROW4(0,iVar2) != SBORROW4(-iVar2,(uint)(local_130 < local_12c))))) {
    fprintf(stderr,"%s: error!: mtd%d (%s) has insane size %lld\n","libmtd",*param_2,param_1,
            (ulonglong)local_130);
    goto switchD_00014aac_caseD_5;
  }
  iVar2 = FUN_00015388();
  param_2[0x38] = iVar2;
  switch((uint)local_138[0]) {
  case 0:
    fprintf(stderr,"%s: error!: mtd%d (%s) is removable and is not present\n","libmtd",*param_2,
            param_1);
  default:
switchD_00014aac_caseD_5:
    close(iVar1);
    return 0xffffffff;
  case 1:
    param_2[4] = 0x6d6172;
    break;
  case 2:
    param_2[4] = 0x6d6f72;
    break;
  case 3:
    param_2[4] = 0x726f6e;
    break;
  case 4:
    param_2[4] = 0x646e616e;
    *(char *)(param_2 + 5) = '\0';
    break;
  case 6:
    param_2[4] = 0x61746164;
    param_2[5] = 0x73616c66;
    *(undefined2 *)(param_2 + 6) = 0x68;
    break;
  case 7:
    param_2[4] = 0x696275;
    break;
  case 8:
    param_2[4] = 0x2d636c6d;
    param_2[5] = 0x646e616e;
    *(char *)(param_2 + 6) = '\0';
  }
  param_2[0x3b] = uStack_128;
  if (local_134 << 0x15 < 0) {
    *(byte *)(param_2 + 0x3f) = *(byte *)(param_2 + 0x3f) | 1;
  }
  close(iVar1);
  uVar6 = FUN_00014820(param_1);
  param_2[0x3d] = uVar6 & ~((int)uVar6 >> 0x1f);
  iVar1 = FUN_000145c8(local_c0);
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  do {
    iVar1 = FUN_00014460(local_c0);
    if (iVar1 == 0) {
      fprintf(stderr,"%s: error!: mtd%d not found in \"%s\"\n","libmtd",*param_2,"/proc/mtd");
      piVar4 = __errno_location();
      *piVar4 = 2;
      return 0xffffffff;
    }
  } while (local_c0[0] != *param_2);
  strcpy((char *)((int)param_2 + 0x51),acStack_b0);
  return 0;
}



/* FUNCTION FUN_00014e3c @ 00014e3c */

void FUN_00014e3c(int param_1,undefined4 param_2)

{
  char acStack_28 [32];
  
  sprintf(acStack_28,"/dev/mtd%d",param_1);
  FUN_00014998(acStack_28,param_2);
  return;
}



/* FUNCTION FUN_00014e60 @ 00014e60 */

ulonglong FUN_00014e60(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x00014e90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)(&UNK_00014e98 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar2;
}



/* FUNCTION FUN_000150d8 @ 000150d8 */

ulonglong FUN_000150d8(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x00015118. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*(code *)(&UNK_00015120 + (0x1f - (LZCOUNT(uVar2) - LZCOUNT(uVar1))) * 0x10))(0);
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



/* FUNCTION FUN_000150de @ 000150de */

uint FUN_000150de(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char in_NG;
  
  uVar3 = param_1 ^ param_2;
  uVar1 = param_2;
  if (in_NG != '\0') {
    uVar1 = -param_2;
  }
  if (uVar1 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return param_1;
  }
  uVar2 = param_1;
  if ((int)param_1 < 0) {
    uVar2 = -param_1;
  }
  if (uVar2 <= uVar1) {
    if (uVar2 < uVar1) {
      param_1 = 0;
    }
    if (uVar2 == uVar1) {
      param_1 = (int)uVar3 >> 0x1f | 1;
    }
    return param_1;
  }
  if ((uVar1 & uVar1 - 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00015118. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)(&UNK_00015120 + (0x1f - (LZCOUNT(uVar1) - LZCOUNT(uVar2))) * 0x10))(0);
    return uVar1;
  }
  uVar2 = uVar2 >> (0x1fU - LZCOUNT(uVar1) & 0xff);
  if ((int)uVar3 < 0) {
    uVar2 = -uVar2;
  }
  return uVar2;
}



/* FUNCTION FUN_0001536c @ 0001536c */

void FUN_0001536c(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_000150de();
  return;
}



/* FUNCTION FUN_00015388 @ 00015388 */

undefined8 FUN_00015388(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined8 uVar2;
  int local_8;
  
  if ((param_4 == 0) && (param_3 == 0)) {
    if (param_2 < 0) {
      param_2 = -0x80000000;
    }
    else if (param_2 != 0 || param_1 != 0) {
      param_2 = 0x7fffffff;
    }
    local_8 = param_2;
    iVar1 = raise(8);
    return CONCAT44(local_8,iVar1);
  }
  if (param_2 < 0) {
    iVar1 = -param_2 - (uint)(param_1 != 0);
    if (param_4 < 0) {
      uVar2 = FUN_00015464(-param_1,iVar1,-param_3,-param_4 - (uint)(param_3 != 0),&local_8);
      return uVar2;
    }
    uVar2 = FUN_00015464(-param_1,iVar1,param_3,param_4,&local_8);
    return CONCAT44(-(int)((ulonglong)uVar2 >> 0x20) - (uint)((int)uVar2 != 0),-(int)uVar2);
  }
  if (param_4 < 0) {
    uVar2 = FUN_00015464(param_1,param_2,-param_3,-param_4 - (uint)(param_3 != 0),&local_8);
    return CONCAT44(-(int)((ulonglong)uVar2 >> 0x20) - (uint)((int)uVar2 != 0),-(int)uVar2);
  }
  uVar2 = FUN_00015464();
  return uVar2;
}



/* FUNCTION FUN_00015428 @ 00015428 */

void FUN_00015428(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if ((param_4 == 0) && (param_3 == 0)) {
    raise(8);
    return;
  }
  FUN_00015464();
  return;
}



/* FUNCTION FUN_00015464 @ 00015464 */

undefined8 FUN_00015464(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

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
          if (uVar5 == 0) goto LAB_00015510;
        }
        bVar10 = param_1 < uVar8;
        uVar7 = param_1 - uVar8;
        param_1 = uVar7 * 2 + 1;
        param_2 = ((param_2 - uVar9) - (uint)bVar10) * 2 + (uint)CARRY4(uVar7,uVar7) +
                  (uint)(0xfffffffe < uVar7 * 2);
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
LAB_00015510:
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



/* FUNCTION FUN_00015578 @ 00015578 */

void FUN_00015578(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x27ee4;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 000155bc */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 00029004 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 0002900c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __fxstat @ 00029010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat(int __ver,int __fildes,stat *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open @ 00029014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gettimeofday @ 00029018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 0002901c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION srand @ 00029020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srand(uint __seed)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00029024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 00029028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION read @ 0002902c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memchr @ 00029030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memchr(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00029034 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION closedir @ 00029038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int closedir(DIR *__dirp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 0002903c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __isoc99_sscanf @ 00029040 */

/* WARNING: Control flow encountered bad instruction data */

void __isoc99_sscanf(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00029044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 00029048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 0002904c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION putchar @ 00029050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getopt_long @ 00029054 */

/* WARNING: Control flow encountered bad instruction data */

void getopt_long(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strerror @ 00029058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getpid @ 0002905c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 00029060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __xstat @ 00029064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat(int __ver,char *__filename,stat *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 00029068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 0002906c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION raise @ 00029070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ioctl @ 00029074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcmp @ 00029078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcpy @ 0002907c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION readdir @ 00029080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dirent * readdir(DIR *__dirp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION opendir @ 00029084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * opendir(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION write @ 00029088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION access @ 0002908c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 00029090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sprintf @ 00029094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION lseek @ 00029098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off_t lseek(int __fd,__off_t __offset,int __whence)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtoull @ 0002909c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulonglong strtoull(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION calloc @ 000290a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 000290a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fwrite @ 000290a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


