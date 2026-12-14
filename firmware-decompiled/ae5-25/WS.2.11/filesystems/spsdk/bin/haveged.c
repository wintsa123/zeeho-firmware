/* Ghidra decompilation; not original vendor source. */
/* Program: haveged | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010e2c */

void _DT_INIT(void)

{
  FUN_00011dd4();
  return;
}



/* FUNCTION strtol @ 00010e4c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;
  
  lVar1 = strtol(__nptr,__endptr,__base);
  return lVar1;
}



/* FUNCTION socket_handler @ 00010e58 */

void socket_handler(void)

{
  socket_handler();
  return;
}



/* FUNCTION printf @ 00010e64 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION __isoc99_fscanf @ 00010e70 */

void __isoc99_fscanf(void)

{
  __isoc99_fscanf();
  return;
}



/* FUNCTION fopen @ 00010e7c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fopen(__filename,__modes);
  return pFVar1;
}



/* FUNCTION havege_run @ 00010e88 */

void havege_run(void)

{
  havege_run();
  return;
}



/* FUNCTION safein @ 00010e94 */

void safein(void)

{
  safein();
  return;
}



/* FUNCTION sigprocmask @ 00010ea0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigprocmask(int __how,sigset_t *__set,sigset_t *__oset)

{
  int iVar1;
  
  iVar1 = sigprocmask(__how,__set,__oset);
  return iVar1;
}



/* FUNCTION vsyslog @ 00010eac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void vsyslog(int __pri,char *__fmt,__gnuc_va_list __ap)

{
  vsyslog(__pri,__fmt,__ap);
  return;
}



/* FUNCTION getcmd @ 00010eb8 */

void getcmd(void)

{
  getcmd();
  return;
}



/* FUNCTION signal @ 00010ec4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
  __sighandler_t p_Var1;
  
  p_Var1 = signal(__sig,__handler);
  return p_Var1;
}



/* FUNCTION havege_destroy @ 00010ed0 */

void havege_destroy(void)

{
  havege_destroy();
  return;
}



/* FUNCTION select @ 00010edc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
  int iVar1;
  
  iVar1 = select(__nfds,__readfds,__writefds,__exceptfds,__timeout);
  return iVar1;
}



/* FUNCTION stpcpy @ 00010ee8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * stpcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = stpcpy(__dest,__src);
  return pcVar1;
}



/* FUNCTION havege_rng @ 00010ef4 */

void havege_rng(void)

{
  havege_rng();
  return;
}



/* FUNCTION strdup @ 00010f00 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = strdup(__s);
  return pcVar1;
}



/* FUNCTION accept4 @ 00010f0c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int accept4(int __fd,sockaddr *__addr,socklen_t *__addr_len,int __flags)

{
  int iVar1;
  
  iVar1 = accept4(__fd,__addr,__addr_len,__flags);
  return iVar1;
}



/* FUNCTION havege_status_dump @ 00010f18 */

void havege_status_dump(void)

{
  havege_status_dump();
  return;
}



/* FUNCTION unlink @ 00010f24 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unlink(char *__name)

{
  int iVar1;
  
  iVar1 = unlink(__name);
  return iVar1;
}



/* FUNCTION safeout @ 00010f30 */

void safeout(void)

{
  safeout();
  return;
}



/* FUNCTION havege_version @ 00010f3c */

void havege_version(void)

{
  havege_version();
  return;
}



/* FUNCTION accept @ 00010f48 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int accept(int __fd,sockaddr *__addr,socklen_t *__addr_len)

{
  int iVar1;
  
  iVar1 = accept(__fd,__addr,__addr_len);
  return iVar1;
}



/* FUNCTION fwrite @ 00010f54 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}



/* FUNCTION ioctl @ 00010f60 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = ioctl(__fd,__request);
  return iVar1;
}



/* FUNCTION gettimeofday @ 00010f6c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  
  iVar1 = gettimeofday(__tv,__tz);
  return iVar1;
}



/* FUNCTION daemon @ 00010f78 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int daemon(int __nochdir,int __noclose)

{
  int iVar1;
  
  iVar1 = daemon(__nochdir,__noclose);
  return iVar1;
}



/* FUNCTION sigaddset @ 00010f84 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaddset(sigset_t *__set,int __signo)

{
  int iVar1;
  
  iVar1 = sigaddset(__set,__signo);
  return iVar1;
}



/* FUNCTION __libc_start_main @ 00010f90 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION strerror @ 00010f9c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION open @ 00010fb4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open(__file,__oflag);
  return iVar1;
}



/* FUNCTION getopt_long @ 00010fc0 */

void getopt_long(void)

{
  getopt_long();
  return;
}



/* FUNCTION getpid @ 00010fcc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
  __pid_t _Var1;
  
  _Var1 = getpid();
  return _Var1;
}



/* FUNCTION exit @ 00010fd8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION pselect @ 00010fe4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pselect(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timespec *__timeout,
           __sigset_t *__sigmask)

{
  int iVar1;
  
  iVar1 = pselect(__nfds,__readfds,__writefds,__exceptfds,__timeout,__sigmask);
  return iVar1;
}



/* FUNCTION strlen @ 00010ff0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION havege_create @ 00010ffc */

void havege_create(void)

{
  havege_create();
  return;
}



/* FUNCTION fprintf @ 00011008 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION __errno_location @ 00011014 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION snprintf @ 00011020 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}



/* FUNCTION fcntl @ 0001102c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fcntl(int __fd,int __cmd,...)

{
  int iVar1;
  
  iVar1 = fcntl(__fd,__cmd);
  return iVar1;
}



/* FUNCTION strtod @ 00011038 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double strtod(char *__nptr,char **__endptr)

{
  double dVar1;
  
  dVar1 = strtod(__nptr,__endptr);
  return dVar1;
}



/* FUNCTION access @ 00011044 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
  int iVar1;
  
  iVar1 = access(__name,__type);
  return iVar1;
}



/* FUNCTION fclose @ 00011050 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}



/* FUNCTION cmd_connect @ 0001105c */

void cmd_connect(void)

{
  cmd_connect();
  return;
}



/* FUNCTION sigemptyset @ 00011068 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
  int iVar1;
  
  iVar1 = sigemptyset(__set);
  return iVar1;
}



/* FUNCTION vfprintf @ 00011074 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vfprintf(FILE *__s,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = vfprintf(__s,__format,__arg);
  return iVar1;
}



/* FUNCTION fputc @ 00011080 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputc(__c,__stream);
  return iVar1;
}



/* FUNCTION cmd_listen @ 0001108c */

void cmd_listen(void)

{
  cmd_listen();
  return;
}



/* FUNCTION syslog @ 00011098 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void syslog(int __pri,char *__fmt,...)

{
  syslog(__pri,__fmt);
  return;
}



/* FUNCTION openlog @ 000110a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void openlog(char *__ident,int __option,int __facility)

{
  openlog(__ident,__option,__facility);
  return;
}



/* FUNCTION vsnprintf @ 000110b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = vsnprintf(__s,__maxlen,__format,__arg);
  return iVar1;
}



/* FUNCTION abort @ 000110bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION close @ 000110c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION FUN_000110d8 @ 000110d8 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_000110d8(uint *param_1,undefined4 *param_2)

{
  uint *puVar1;
  longlong lVar2;
  __fd_mask _Var3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  long lVar7;
  size_t sVar8;
  int *piVar9;
  int iVar10;
  FILE *pFVar11;
  __pid_t _Var12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int *piVar19;
  uint uVar20;
  undefined4 uVar21;
  char *pcVar22;
  undefined4 *puVar23;
  uint uVar24;
  uint uVar25;
  byte *__src;
  bool bVar26;
  double dVar27;
  double dVar28;
  longlong lVar29;
  uint *local_1238;
  char local_1204 [4];
  timespec local_1200;
  char local_11f8 [32];
  timeval local_11d8;
  undefined4 local_11d0;
  undefined4 local_11cc;
  uint local_11c8;
  undefined4 uStack_11c4;
  undefined4 local_11c0;
  undefined4 uStack_11bc;
  undefined4 local_11b8;
  undefined4 uStack_11b4;
  undefined4 uStack_11b0;
  undefined4 local_11ac;
  fd_set local_11a8;
  __fd_mask local_1128 [2];
  undefined8 uStack_1120;
  undefined4 uStack_103c;
  fd_set local_1038 [32];
  
  pcVar22 = (char *)*param_2;
  pcVar5 = strdup(pcVar22);
  iVar6 = havege_version("1.9.3");
  if (iVar6 == 0) {
    uVar21 = havege_version();
                    /* WARNING: Subroutine does not return */
    error_exit("version conflict %s!=%s","1.9.3",uVar21);
  }
  iVar6 = access("/etc/initrd-release",0);
  if (-1 < iVar6) {
    *pcVar22 = '@';
    *pcVar5 = '/';
  }
  puVar23 = &DAT_000240f4;
  signal(1,(__sighandler_t)&LAB_00011e68_1);
  signal(2,(__sighandler_t)&LAB_00011e68_1);
  signal(0xf,(__sighandler_t)&LAB_00011e68_1);
  signal(0xd,(__sighandler_t)0x1);
  sigemptyset((sigset_t *)&DAT_00024264);
  sigaddset((sigset_t *)&DAT_00024264,1);
  sigaddset((sigset_t *)&DAT_00024264,2);
  sigaddset((sigset_t *)&DAT_00024264,0xf);
  sigaddset((sigset_t *)&DAT_00024264,0xd);
  sigprocmask(1,(sigset_t *)&DAT_00024264,(sigset_t *)0x0);
  iVar6 = 0;
  local_11f8[0] = '\0';
  do {
    cVar4 = *(char *)*puVar23;
    if (cVar4 == 'F') {
switchD_000111be_caseD_70:
      if (-1 < (int)(DAT_000240f0[2] << 0x1f)) goto switchD_000111be_caseD_71;
    }
    else {
      if ((byte)(cVar4 + 0x90U) < 8) {
        switch(cVar4) {
        case 'p':
        case 'r':
        case 'w':
          goto switchD_000111be_caseD_70;
        default:
          goto switchD_000111be_caseD_71;
        case 's':
          iVar13 = DAT_000240f0[2] << 0x1b;
          break;
        case 't':
          iVar13 = DAT_000240f0[2] << 0x18;
        }
        if (-1 < iVar13) goto LAB_00011218;
      }
switchD_000111be_caseD_71:
      pcVar22 = (char *)puVar23[2];
      (&local_11a8)[1].fds_bits[iVar6 * 4] = puVar23[1];
      lVar7 = strtol(pcVar22,(char **)0x0,10);
      __src = (byte *)*puVar23;
      (&local_11a8)[1].fds_bits[iVar6 * 4 + 1] = lVar7;
      *(undefined4 *)(&uStack_1120 + iVar6 * 2) = 0;
      *(uint *)((int)&uStack_1120 + iVar6 * 0x10 + 4) = (uint)*__src;
      sVar8 = strlen(local_11f8);
      pcVar22 = stpcpy(local_11f8 + sVar8,(char *)__src);
      if (lVar7 != 0) {
        pcVar22[0] = ':';
        pcVar22[1] = '\0';
      }
      iVar6 = iVar6 + 1;
    }
LAB_00011218:
    puVar23 = puVar23 + 4;
  } while (puVar23 != &DAT_000241d4);
  uVar24 = 0;
  uVar25 = 0;
  ((&local_11a8)[1].fds_bits + iVar6 * 4)[0] = 0;
  ((&local_11a8)[1].fds_bits + iVar6 * 4)[1] = 0;
  (&uStack_1120)[iVar6 * 2] = 0;
  do {
    iVar6 = getopt_long(param_1,param_2,local_11f8,local_1128,0);
    pcVar22 = optarg;
    puVar23 = DAT_000240f0;
    local_1238 = param_1;
    switch(iVar6) {
    case 0x3f:
    case 0x68:
      goto switchD_00011266_caseD_3f;
    default:
      if (iVar6 == -1) {
        if ((int)(DAT_000240f0[2] << 0x17) < 0) {
          local_1238 = &socket_fd;
          socket_fd = cmd_connect();
          iVar6 = -1;
          if (-1 < (int)socket_fd) {
            cVar4 = getcmd(DAT_000240f0[0x15]);
            pcVar5 = optarg;
            if (cVar4 == 'R') {
              local_1200.tv_sec = strlen(optarg);
              sVar8 = strlen(pcVar5);
              uVar25 = snprintf((char *)local_1038,0x1005,"%c\x02%c%s%n",0x52,sVar8 + 1,pcVar5,
                                &local_1200);
              if (uVar25 < 0x1005) {
LAB_00011c92:
                local_1200.tv_sec = local_1200.tv_sec + 1;
                safeout(*local_1238,local_1038);
              }
              else {
                fprintf(stderr,"%s: can not store message\n",(char *)*DAT_000240f0);
              }
            }
            puVar23 = &local_11ac;
            local_1204[0] = '\0';
            local_1200.tv_sec = 2;
            do {
              puVar23 = puVar23 + 1;
              *puVar23 = 0;
            } while (local_11a8.fds_bits + 0x1f != puVar23);
            uVar24 = *local_1238;
            uVar25 = uVar24;
            if ((int)uVar24 < 0) {
              uVar25 = uVar24 + 0x1f;
            }
            uVar18 = uVar24 & 0x1f;
            if (-1 < (int)-uVar24) {
              uVar18 = -(-uVar24 & 0x1f);
            }
            local_11a8.fds_bits[(int)uVar25 >> 5] =
                 1 << (uVar18 & 0xff) | local_11a8.fds_bits[(int)uVar25 >> 5];
            while( true ) {
              local_11d8.tv_sec = 2;
              local_11d8.tv_usec = 0;
              iVar6 = select(*local_1238 + 1,&local_11a8,(fd_set *)0x0,(fd_set *)0x0,&local_11d8);
              if (-1 < iVar6) break;
              piVar9 = __errno_location();
              iVar10 = *piVar9;
              if (iVar10 != 4) {
LAB_00011bea:
                pcVar5 = strerror(iVar10);
                    /* WARNING: Subroutine does not return */
                error_exit("Select error: %s",pcVar5);
              }
            }
            iVar6 = safein(*local_1238,local_1204,local_1200.tv_sec);
            close(*local_1238);
            if ((-1 < iVar6) && (iVar6 = 0, local_1204[0] != '\x06')) {
              iVar6 = -1;
            }
          }
          return iVar6;
        }
        socket_fd = cmd_listen();
        local_1238 = &socket_fd;
        fprintf(stderr,"%s: listening socket at %d\n",(char *)*DAT_000240f0,socket_fd);
        puVar23 = DAT_000240f0;
        if (DAT_000240f0[0xb] == 0) {
          pcVar22 = "ta8b";
          if ((DAT_000240f0[2] & 1) == 0) {
            pcVar22 = "ta8bcb";
          }
          DAT_000240f0[0xb] = pcVar22;
        }
        uStack_11b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_11d8.tv_sec = 0;
        local_11b8 = 0;
        local_11c0 = 0;
        uStack_11b4 = 0;
        local_11d8.tv_usec = puVar23[4];
        local_11cc = puVar23[8];
        local_11d0 = puVar23[9];
        uStack_11c4 = puVar23[3];
        local_11c8 = puVar23[0x12] & 0xff;
        local_11ac = puVar23[0xb];
        uStack_11bc = 0x11e79;
        if ((int)(puVar23[2] << 0x1f) < 0) {
          local_11d8.tv_sec = 0x1000;
          if (puVar23[0x12] != 0) {
            if (-1 < (int)(puVar23[2] << 0x1e)) {
              puVar23[7] = 1;
            }
            goto LAB_000117b2;
          }
        }
        else {
          pFVar11 = fopen((char *)puVar23[0xe],"rb");
          if (pFVar11 == (FILE *)0x0) {
            sVar8 = 0xffffffff;
          }
          else {
            iVar6 = __isoc99_fscanf(pFVar11,"%d",&local_1200);
            if (iVar6 != 1) {
              local_1200.tv_sec = 0xffffffff;
            }
            fclose(pFVar11);
            pFVar11 = fopen((char *)DAT_000240f0[0xc],"rb");
            if (pFVar11 != (FILE *)0x0) {
              iVar6 = __isoc99_fscanf(pFVar11,"%d.%d",&local_11a8,local_1038);
              if (iVar6 < 2) {
                local_1038[0].fds_bits[0] = 0;
                local_11a8.fds_bits[0] = 0;
              }
              fclose(pFVar11);
              if ((local_11a8.fds_bits[0] == 2) &&
                 ((char *)local_1038[0].fds_bits[0] == (char *)0x4)) {
                local_1200.tv_sec = local_1200.tv_sec << 3;
              }
            }
            sVar8 = local_1200.tv_sec;
            if (local_1200.tv_sec == 0) {
                    /* WARNING: Subroutine does not return */
              error_exit("Couldn\'t get poolsize");
            }
          }
          local_11d8.tv_sec = (sVar8 + 7 >> 3) * 0x10 + 8;
          DAT_000242e4 = sVar8;
LAB_000117b2:
          puVar23 = DAT_000240f0;
          if ((int)(DAT_000240f0[0x12] << 0x1d) < 0) {
            local_11c0 = 0x11f25;
          }
        }
        if (((int)(puVar23[2] << 0x1c) < 0) && (puVar23[7] == 2)) {
          local_11c8 = local_11c8 | 0x100;
        }
        piVar9 = (int *)havege_create(&local_11d8);
        DAT_00024260 = piVar9;
        if (piVar9 == (int *)0x0) {
          iVar6 = 1;
LAB_00011d40:
                    /* WARNING: Subroutine does not return */
          error_exit("Couldn\'t initialize haveged (%d)",iVar6);
        }
        iVar6 = piVar9[0xc];
        if (iVar6 != 0) {
          if (iVar6 == 6) {
                    /* WARNING: Subroutine does not return */
            error_exit("unrecognized test setup: %s",local_11ac);
          }
          goto LAB_00011d40;
        }
        uVar18 = DAT_000240f0[2];
        if ((int)(uVar18 << 0x1f) < 0) {
          uVar16 = DAT_000240f0[7];
          if (uVar16 != 1) {
            if ((uVar18 & 0x18) == 0) {
              if (uVar16 < 2) {
                if (((int)(uVar18 << 0x1e) < 0) && ((uVar18 & 4) != 0 || uVar25 + uVar24 != 0))
                goto LAB_0001172c;
              }
              else if (-1 < (int)(uVar18 << 0x1e)) {
                uVar25 = uVar16 >> 2;
                uVar24 = (uVar16 & 3) << 10;
LAB_0001172c:
                FUN_00012174(piVar9,uVar25,uVar24);
                goto LAB_00011736;
              }
            }
            else if ((uVar18 & 4) != 0 || uVar25 + uVar24 != 0) {
              FUN_00012174(piVar9,uVar25,uVar24);
              goto LAB_00011736;
            }
switchD_00011266_caseD_3f:
            FUN_00011fd0(0xe,local_1128);
            goto LAB_00011c92;
          }
        }
        else if (DAT_000240f0[7] == 0) {
          if (DAT_000240f0[6] == 0) {
            openlog((char *)*DAT_000240f0,2,0x18);
            syslog(5,"%s starting up",*DAT_000240f0);
            iVar6 = daemon(0,0);
            if (iVar6 == -1) {
                    /* WARNING: Subroutine does not return */
              error_exit("Cannot fork into the background");
            }
            pFVar11 = fopen((char *)DAT_000240f0[0xd],"w");
            if (pFVar11 == (FILE *)0x0) {
              uVar21 = DAT_000240f0[0xd];
              piVar9 = __errno_location();
              pcVar5 = strerror(*piVar9);
                    /* WARNING: Subroutine does not return */
              error_exit("Couldn\'t open PID file \"%s\" for writing: %s.",uVar21,pcVar5);
            }
            _Var12 = getpid();
            fprintf(pFVar11,"%i",_Var12);
            fclose(pFVar11);
            DAT_000240f0[5] = 1;
          }
          else {
            printf("%s starting up\n",(char *)*DAT_000240f0);
          }
          iVar6 = havege_run(piVar9);
          if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
            error_exit("Couldn\'t initialize HAVEGE rng %d",piVar9[0xc]);
          }
          if ((int)(DAT_000240f0[0x12] << 0x1f) < 0) {
            FUN_00011edc(piVar9);
          }
          uVar25 = DAT_000240f0[10];
          if (uVar25 != 0) {
            uVar24 = DAT_000242e4 - 0x20;
            if (uVar25 <= DAT_000242e4 - 0x20) {
              uVar24 = uVar25;
            }
            pFVar11 = fopen((char *)DAT_000240f0[0x14],"w");
            if (pFVar11 == (FILE *)0x0) {
                    /* WARNING: Subroutine does not return */
              error_exit("Fail:set_watermark()!");
            }
            fprintf(pFVar11,"%d\n",uVar24);
            fclose(pFVar11);
          }
          uVar25 = open((char *)DAT_000240f0[0xf],2);
          if (uVar25 == 0xffffffff) {
            piVar9 = __errno_location();
            pcVar5 = strerror(*piVar9);
                    /* WARNING: Subroutine does not return */
            error_exit("Couldn\'t open random device: %s",pcVar5);
          }
          piVar19 = (int *)*piVar9;
          sigprocmask(0,(sigset_t *)&DAT_00024264,(sigset_t *)&DAT_000242e8);
          uVar24 = DAT_000240f0[1];
          if (0x80 < uVar24) goto LAB_00011a8a;
          uVar24 = uVar25;
          if ((int)uVar25 < 0) {
            uVar24 = uVar25 + 0x1f;
          }
          iVar6 = (int)uVar24 >> 5;
          uVar24 = uVar25 & 0x1f;
          if (-1 < (int)-uVar25) {
            uVar24 = -(-uVar25 & 0x1f);
          }
          uVar16 = 1 << (uVar24 & 0xff);
          uVar18 = 0xffffffff;
          goto LAB_0001190a;
        }
        FUN_00011edc();
LAB_00011736:
        havege_destroy(DAT_00024260);
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      break;
    case 0x46:
      puVar1 = DAT_000240f0 + 2;
      DAT_000240f0[6] = 1;
      puVar23[2] = *puVar1 | 0x20;
      break;
    case 0x62:
      lVar7 = strtol(optarg,(char **)0x0,10);
      DAT_000240f0[4] = lVar7 * 0x400;
      if ((uint)(lVar7 * 0x400) < 4) {
                    /* WARNING: Subroutine does not return */
        error_exit("invalid size %s",optarg);
      }
      break;
    case 99:
      puVar1 = DAT_000240f0 + 2;
      DAT_000240f0[0x15] = optarg;
      puVar23[2] = *puVar1 | 0x100;
      break;
    case 100:
      lVar7 = strtol(optarg,(char **)0x0,10);
      DAT_000240f0[8] = lVar7;
      break;
    case 0x66:
      DAT_000240f0[0x11] = optarg;
      if ((*pcVar22 == '-') && (pcVar22[1] == '\0')) {
        puVar23[2] = puVar23[2] | 4;
      }
      break;
    case 0x69:
      lVar7 = strtol(optarg,(char **)0x0,10);
      DAT_000240f0[9] = lVar7;
      break;
    case 0x6e:
      dVar27 = strtod(optarg,(char **)local_1038);
      _Var3 = local_1038[0].fds_bits[0];
      if ((dVar27 < 0.0) || (sVar8 = strlen((char *)local_1038[0].fds_bits[0]), 1 < sVar8))
      goto switchD_000114b8_caseD_48;
      cVar4 = *(char *)_Var3;
      if (cVar4 != '\0') {
        if (0x2d < (byte)(cVar4 + 0xb9U)) goto switchD_000114b8_caseD_48;
        switch(cVar4) {
        case 'G':
        case 'g':
          iVar6 = 0;
          break;
        default:
          goto switchD_000114b8_caseD_48;
        case 'K':
        case 'k':
          iVar6 = 0;
          goto LAB_000114f8;
        case 'M':
        case 'm':
          iVar6 = 0;
          goto LAB_000114f2;
        case 'T':
        case 't':
          iVar6 = 1;
        }
        iVar6 = iVar6 + 1;
LAB_000114f2:
        iVar6 = iVar6 + 1;
LAB_000114f8:
        do {
          bVar26 = iVar6 != 0;
          dVar27 = dVar27 * 1024.0;
          iVar6 = iVar6 + -1;
        } while (bVar26);
      }
      lVar29 = FUN_000126d0(SUB84(dVar27,0),(int)((ulonglong)dVar27 >> 0x20));
      iVar6 = (int)lVar29;
      if ((lVar29 == 0 && dVar27 != 0.0) ||
         (dVar28 = (double)FUN_00012674((int)(lVar29 + 1),(int)((ulonglong)(lVar29 + 1) >> 0x20)),
         puVar23 = DAT_000240f0, dVar28 < dVar27)) {
switchD_000114b8_caseD_48:
                    /* WARNING: Subroutine does not return */
        error_exit("invalid count: %s",optarg);
      }
      lVar2 = lVar29;
      if (lVar29 < 0) {
        lVar2 = lVar29 + 0xfff;
      }
      uVar25 = (uint)(lVar2 >> 0xc);
      if ((int)((ulonglong)(lVar2 >> 0xc) >> 0x20) != 0) {
        lVar29 = lVar29 + -1;
        lVar2 = lVar29;
        if (lVar29 < 0) {
          lVar2 = CONCAT44((int)((ulonglong)lVar29 >> 0x20) + (uint)(0xfffff000 < (uint)lVar29),
                           iVar6 + 0xffe);
        }
        uVar25 = (uint)(lVar2 >> 0xc);
        if ((int)((ulonglong)(lVar2 >> 0xc) >> 0x20) != 0) goto switchD_000114b8_caseD_48;
      }
      uVar24 = (uint)lVar29 & 0xfff;
      if (lVar29 < 0) {
        uVar24 = (uVar24 - 1 | 0xfffff000) + 1;
      }
      uVar18 = DAT_000240f0[2];
      DAT_000240f0[2] = uVar18 | 3;
      if ((uVar25 == 0) && (uVar24 == 0)) {
        puVar23[2] = uVar18 | 7;
        uVar25 = 0;
      }
      break;
    case 0x6f:
      DAT_000240f0[0xb] = optarg;
      break;
    case 0x70:
      DAT_000240f0[0xd] = optarg;
      break;
    case 0x72:
      lVar7 = strtol(optarg,(char **)0x0,10);
      puVar23 = DAT_000240f0;
      DAT_000240f0[7] = lVar7;
      if (lVar7 != 0) {
        puVar23[2] = puVar23[2] | 1;
      }
      break;
    case 0x73:
      DAT_000240f0[0x10] = optarg;
      break;
    case 0x74:
      uVar18 = strtol(optarg,(char **)0x0,10);
      DAT_000240f0[3] = uVar18;
      if (1 < uVar18) {
                    /* WARNING: Subroutine does not return */
        error_exit("invalid thread count: %s",optarg);
      }
      break;
    case 0x76:
      lVar7 = strtol(optarg,(char **)0x0,10);
      DAT_000240f0[0x12] = lVar7;
      break;
    case 0x77:
      DAT_000240f0[2] = DAT_000240f0[2] | 0x40;
      lVar7 = strtol(pcVar22,(char **)0x0,10);
      DAT_000240f0[10] = lVar7;
    }
  } while( true );
LAB_0001190a:
  do {
    puVar23 = &local_11ac;
    do {
      puVar23 = puVar23 + 1;
      *puVar23 = 0;
    } while (local_11a8.fds_bits + 0x1f != puVar23);
    puVar23 = &uStack_103c;
    do {
      puVar23 = puVar23 + 1;
      *puVar23 = 0;
    } while (local_1038[0].fds_bits + 0x1f != puVar23);
    uVar24 = socket_fd & 0x1f;
    uVar17 = socket_fd + 0x1f & (int)socket_fd >> 0x20;
    if (local_1038[0].fds_bits + 0x1f < puVar23) {
      uVar17 = socket_fd;
    }
    uVar20 = socket_fd & ~((int)socket_fd >> 0x1f);
    if (-1 < (int)-socket_fd) {
      uVar24 = -(-socket_fd & 0x1f);
    }
    if ((int)uVar20 < (int)uVar25) {
      uVar20 = uVar25;
    }
    uVar15 = local_1038[0].fds_bits[(int)uVar17 >> 5];
    local_11a8.fds_bits[iVar6] = local_11a8.fds_bits[iVar6] | uVar16;
    local_1038[0].fds_bits[(int)uVar17 >> 5] = uVar15 | 1 << (uVar24 & 0xff);
    iVar13 = (int)uVar18 >> 5;
    if (-1 < (int)uVar18) {
      if ((int)uVar20 < (int)uVar18) {
        uVar20 = uVar18;
      }
      local_1038[0].fds_bits[iVar13] = 1 << (uVar18 & 0x1f) | local_1038[0].fds_bits[iVar13];
    }
    while( true ) {
      local_1200.tv_sec = 2;
      local_1200.tv_nsec = 0;
      iVar10 = pselect(uVar20 + 1,local_1038,&local_11a8,(fd_set *)0x0,&local_1200,
                       (__sigset_t *)&DAT_000242e8);
      if (-1 < iVar10) break;
      uVar24 = DAT_000240f0[1];
      if (0x80 < uVar24) goto LAB_00011a8a;
      piVar14 = __errno_location();
      iVar10 = *piVar14;
      if (iVar10 != 4) goto LAB_00011bea;
    }
    uVar24 = DAT_000240f0[1];
    if (0x80 < uVar24) break;
    uVar17 = socket_fd & 0x1f;
    uVar20 = socket_fd + 0x1f & (int)socket_fd >> 0x20;
    if (uVar24 < 0x80) {
      uVar20 = socket_fd;
    }
    if (-1 < (int)-socket_fd) {
      uVar17 = -(-socket_fd & 0x1f);
    }
    if ((1 << (uVar17 & 0xff) & local_1038[0].fds_bits[(int)uVar20 >> 5]) == 0) {
      if (-1 < (int)uVar18) goto LAB_00011a16;
LAB_00011a28:
      if ((uVar16 & local_11a8.fds_bits[iVar6]) != 0) {
        iVar13 = ioctl(uVar25,0x80045200,&local_1200);
        if (iVar13 == -1) {
                    /* WARNING: Subroutine does not return */
          error_exit("Couldn\'t query entropy-level from kernel");
        }
        uVar24 = DAT_000242e4 - local_1200.tv_sec >> 3;
        if (uVar24 != 0) {
          iVar13 = havege_rng(piVar9,piVar19 + 2,uVar24 + 3 >> 2);
          if (iVar13 < 1) {
                    /* WARNING: Subroutine does not return */
            error_exit("RNG failed! %d",piVar9[0xc]);
          }
          piVar19[1] = uVar24;
          *piVar19 = uVar24 << 3;
          iVar13 = ioctl(uVar25,0x40085203,piVar19);
          if (iVar13 == -1) {
                    /* WARNING: Subroutine does not return */
            error_exit("RNDADDENTROPY failed!");
          }
        }
      }
LAB_00011a7e:
      uVar24 = DAT_000240f0[1];
    }
    else {
      if (-1 < (int)uVar18) {
LAB_00011a16:
        if ((1 << (uVar18 & 0x1f) & local_1038[0].fds_bits[iVar13]) != 0) {
          uVar18 = socket_handler(uVar18,pcVar5,param_2);
        }
        goto LAB_00011a28;
      }
      uVar18 = accept4(socket_fd,(sockaddr *)0x0,(socklen_t *)0x0,0x80800);
      if (-1 < (int)uVar18) goto LAB_00011a7e;
      piVar14 = __errno_location();
      if ((*piVar14 != 0x5f && *piVar14 != 0x26) ||
         (uVar18 = accept(socket_fd,(sockaddr *)0x0,(socklen_t *)0x0), (int)uVar18 < 0))
      goto LAB_00011a28;
      fcntl(uVar18,4,0x800);
      fcntl(uVar18,2,1);
      uVar24 = DAT_000240f0[1];
    }
  } while (uVar24 < 0x81);
LAB_00011a8a:
                    /* WARNING: Subroutine does not return */
  error_exit("Stopping due to signal %d\n",uVar24 - 0x80);
}



/* FUNCTION entry @ 00011da4 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x110d9,in_stack_00000000,&uStack00000004,0x12749,&DAT_00012789,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00011dd4 @ 00011dd4 */

/* WARNING: Removing unreachable block (ram,0x00011de8) */

void FUN_00011dd4(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00011df8 @ 00011df8 */

/* WARNING: Removing unreachable block (ram,0x00011e0c) */
/* WARNING: Removing unreachable block (ram,0x00011e16) */

void FUN_00011df8(void)

{
  return;
}



/* FUNCTION FUN_00011e1c @ 00011e1c */

/* WARNING: Removing unreachable block (ram,0x00011e38) */
/* WARNING: Removing unreachable block (ram,0x00011e42) */

void FUN_00011e1c(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00011e48 */

void _FINI_0(void)

{
  if (DAT_00024244 == '\0') {
    FUN_00011df8();
    DAT_00024244 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00011e60 */

/* WARNING: Removing unreachable block (ram,0x00011e38) */
/* WARNING: Removing unreachable block (ram,0x00011e42) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00011e78 @ 00011e78 */

void FUN_00011e78(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char acStack_a0 [132];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  snprintf(acStack_a0,0x80,"%s: %s",(char *)*DAT_000240f0,param_1);
  if (DAT_000240f0[5] == 0) {
    vfprintf(stderr,acStack_a0,&uStack_c);
    return;
  }
  vsyslog(6,acStack_a0,&uStack_c);
  return;
}



/* FUNCTION FUN_00011edc @ 00011edc */

void FUN_00011edc(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_a0 [35];
  
  puVar1 = local_a0 + 4;
  local_a0[0] = 0;
  local_a0[1] = 1;
  local_a0[2] = 2;
  local_a0[3] = 3;
  puVar3 = local_a0;
  do {
    puVar4 = puVar3 + 1;
    iVar2 = havege_status_dump(param_1,*puVar3,puVar1,0x78);
    if (0 < iVar2) {
      FUN_00011e78("%s\n",puVar1);
    }
    puVar3 = puVar4;
  } while (puVar4 != puVar1);
  return;
}



/* FUNCTION FUN_00011f24 @ 00011f24 */

void FUN_00011f24(undefined4 param_1,int param_2)

{
  uint in_fpscr;
  double dVar1;
  double dVar2;
  timeval local_18;
  
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  if (param_2 == 0) {
    dVar1 = (double)VectorSignedToFloat(local_18.tv_usec,(byte)(in_fpscr >> 0x16) & 3);
    dVar2 = (double)VectorSignedToFloat(local_18.tv_sec,(byte)(in_fpscr >> 0x16) & 3);
    DAT_00024258 = dVar1 / 1000.0 + dVar2 * 1000.0;
    return;
  }
  dVar1 = (double)VectorSignedToFloat(local_18.tv_usec,(byte)(in_fpscr >> 0x16) & 3);
  dVar2 = (double)VectorSignedToFloat(local_18.tv_sec,(byte)(in_fpscr >> 0x16) & 3);
  DAT_00024250 = (dVar1 / 1000.0 + dVar2 * 1000.0) - DAT_00024258;
  if (DAT_00024250 < 0.0) {
    DAT_00024250 = 0.0;
  }
  DAT_00024248 = DAT_00024248 + 1;
  FUN_00011e78("%d fill %g ms\n",param_1,SUB84(DAT_00024250,0),
               (int)((ulonglong)DAT_00024250 >> 0x20));
  return;
}



/* FUNCTION FUN_00011fd0 @ 00011fd0 */

void FUN_00011fd0(int param_1,int param_2)

{
  char *param4;
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *local_14;
  
  fprintf(stderr,"\nUsage: %s [options]\n\n",(char *)*DAT_000240f0);
  fwrite("Collect entropy and feed into random pool or write to file.\n",1,0x3c,stderr);
  fwrite("  Options:\n",1,0xb,stderr);
  uVar1 = *(uint *)(param_2 + 0xc);
  if (uVar1 != 0) {
    local_14 = "  ";
    iVar3 = 0;
    iVar4 = param_2 + 0x10;
LAB_00012056:
    do {
      iVar2 = iVar3;
      iVar3 = iVar2 + 4;
      if (*(byte *)(&DAT_000240f4)[iVar2] != uVar1) {
        if (iVar3 < param_1 * 4) goto LAB_00012056;
      }
      param4 = local_14;
      if (*(int *)(iVar4 + -0xc) != 0) {
        param4 = "[]";
      }
      fprintf(stderr,"     --%-10s, -%c %s %s\n",*(char **)(iVar4 + -0x10),(uchar)uVar1,param4,
              (char *)(&DAT_00024100)[iVar2]);
      uVar1 = *(uint *)(iVar4 + 0xc);
      iVar4 = iVar4 + 0x10;
    } while (uVar1 != 0);
  }
  fputc(10,stderr);
                    /* WARNING: Subroutine does not return */
  exit(1);
}



/* FUNCTION error_exit @ 000120a0 */

void error_exit(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char acStack_1018 [4100];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vsnprintf(acStack_1018,0x1000,param_1,&uStack_c);
  if (DAT_000240f0[5] == 0) {
    fprintf(stderr,"%s: %s\n",(char *)*DAT_000240f0,acStack_1018);
    if (((int)(DAT_000240f0[2] << 0x1f) < 0) && (DAT_00024260 != 0)) {
      iVar1 = havege_status_dump(DAT_00024260,2,acStack_1018,0x1000);
      if (0 < iVar1) {
        fprintf(stderr,"%s\n",acStack_1018);
      }
      iVar1 = havege_status_dump(DAT_00024260,3,acStack_1018,0x1000);
      if (0 < iVar1) {
        fprintf(stderr,"%s\n",acStack_1018);
      }
    }
  }
  else {
    unlink((char *)DAT_000240f0[0xd]);
    syslog(6,"%s: %s",*DAT_000240f0,acStack_1018);
  }
  havege_destroy(DAT_00024260);
                    /* WARNING: Subroutine does not return */
  exit(DAT_000240f0[1]);
}



/* FUNCTION FUN_00012174 @ 00012174 */

void FUN_00012174(undefined4 *param_1,uint param_2,size_t param_3)

{
  FILE *param0;
  int iVar1;
  size_t sVar2;
  int *piVar3;
  FILE *__s;
  uchar *puVar4;
  uchar param4;
  char *pcVar5;
  uint uVar6;
  bool bVar7;
  uint in_fpscr;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined4 local_30;
  undefined1 local_2c;
  
  iVar1 = havege_run();
  __s = stdout;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    error_exit("Couldn\'t initialize HAVEGE rng %d",param_1[0xc]);
  }
  if (*(int *)(DAT_000240f0 + 8) << 0x1d < 0) {
    *(char **)(DAT_000240f0 + 0x44) = "stdout";
  }
  else {
    __s = fopen(*(char **)(DAT_000240f0 + 0x44),"wb");
    if (__s == (FILE *)0x0) {
                    /* WARNING: Subroutine does not return */
      error_exit("Cannot open file <%s> for writing.\n",*(undefined4 *)(DAT_000240f0 + 0x44));
    }
  }
  param0 = stderr;
  pcVar5 = (char *)*param_1;
  if (param_2 == 0 && param_3 == 0) {
    fwrite("Writing unlimited bytes to stdout\n",1,0x22,stderr);
  }
  else {
    dVar10 = (double)VectorUnsignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
    param4 = 'T';
    dVar8 = 1099511627776.0;
    local_30 = 0x4b4d4754;
    local_2c = 0;
    dVar9 = (double)VectorUnsignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
    dVar9 = dVar9 + dVar10 * 1024.0 * 4.0;
    puVar4 = (uchar *)((int)&local_30 + 1);
    do {
      if (dVar8 <= dVar9) break;
      param4 = *puVar4;
      dVar8 = dVar8 * 0.0009765625;
      puVar4 = puVar4 + 1;
    } while (param4 != '\0');
    snprintf(pcVar5,0x20,"%.4g %c byte",dVar9 / dVar8,param4);
    fprintf(param0,"Writing %s output to %s\n",pcVar5,*(char **)(DAT_000240f0 + 0x44));
  }
  uVar6 = 0;
  do {
    if ((param_2 != 0 || param_3 != 0) && (bVar7 = param_2 <= uVar6, uVar6 = uVar6 + 1, bVar7)) {
      if (3 < param_3 + 3) {
        iVar1 = havege_rng(param_1,pcVar5,param_3 + 3 >> 2);
        if (iVar1 < 1) goto LAB_00012322;
        sVar2 = fwrite(pcVar5,1,param_3,__s);
        if (sVar2 == 0) break;
      }
      fclose(__s);
      if (*(int *)(DAT_000240f0 + 0x48) << 0x1f < 0) {
        FUN_00011edc(param_1);
        return;
      }
      return;
    }
    iVar1 = havege_rng(param_1,pcVar5,0x400);
    if (iVar1 < 1) {
LAB_00012322:
                    /* WARNING: Subroutine does not return */
      error_exit("RNG failed %d!",param_1[0xc]);
    }
    sVar2 = fwrite(pcVar5,1,0x1000,__s);
  } while (sVar2 != 0);
  piVar3 = __errno_location();
  pcVar5 = strerror(*piVar3);
                    /* WARNING: Subroutine does not return */
  error_exit("Cannot write data in file: %s",pcVar5);
}



/* FUNCTION FUN_00012674 @ 00012674 */

ulonglong FUN_00012674(uint param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  
  if (param_1 == 0 && param_2 == 0) {
    return CONCAT44(param_2,param_1);
  }
  uVar9 = param_2 & 0x80000000;
  uVar3 = param_2;
  if ((int)uVar9 < 0) {
    bVar11 = param_1 != 0;
    param_1 = -param_1;
    uVar3 = -param_2 - (uint)bVar11;
  }
  iVar8 = 0x432;
  uVar10 = 0;
  if (uVar3 >> 0x16 != 0) {
    iVar8 = 3;
    if (uVar3 >> 0x19 != 0) {
      iVar8 = 6;
    }
    if (uVar3 >> 0x1c != 0) {
      iVar8 = iVar8 + 3;
    }
    uVar5 = iVar8 - ((int)uVar3 >> 0x1f);
    uVar10 = param_1 << (0x20 - uVar5 & 0xff);
    param_1 = param_1 >> (uVar5 & 0xff) | uVar3 << (0x20 - uVar5 & 0xff);
    uVar3 = uVar3 >> (uVar5 & 0xff);
    iVar8 = uVar5 + 0x432;
  }
  if (0xfffff < uVar3) {
    if (0x1fffff < uVar3) {
      uVar5 = uVar3 & 1;
      uVar3 = uVar3 >> 1;
      bVar1 = (byte)param_1;
      param_1 = (uint)(uVar5 != 0) << 0x1f | param_1 >> 1;
      uVar10 = (uint)(bVar1 & 1) << 0x1f | uVar10 >> 1;
      iVar8 = iVar8 + 1;
      if (0xffbfffff < (uint)(iVar8 * 0x200000)) {
        return (ulonglong)(uVar9 | 0x7ff00000) << 0x20;
      }
    }
LAB_00012470:
    bVar11 = 0x7fffffff < uVar10;
    if (uVar10 == 0x80000000) {
      bVar11 = (param_1 & 1) != 0;
    }
    return CONCAT44(uVar3 + iVar8 * 0x100000 + (uint)CARRY4(param_1,(uint)bVar11) | uVar9,
                    param_1 + bVar11);
  }
  bVar12 = (uVar10 & 0x80000000) != 0;
  uVar10 = uVar10 << 1;
  uVar5 = param_1 * 2;
  bVar11 = CARRY4(param_1,param_1);
  param_1 = param_1 * 2 + (uint)bVar12;
  uVar3 = uVar3 * 2 + (uint)(bVar11 || CARRY4(uVar5,(uint)bVar12));
  bVar11 = iVar8 != 0;
  iVar8 = iVar8 + -1;
  if (bVar11 && 0xfffff < uVar3) goto LAB_00012470;
  uVar2 = param_1;
  uVar5 = uVar3;
  if (uVar3 == 0) {
    uVar2 = 0;
    uVar5 = param_1;
  }
  iVar6 = LZCOUNT(uVar5);
  if (uVar3 == 0) {
    iVar6 = iVar6 + 0x20;
  }
  uVar7 = iVar6 - 0xb;
  bVar12 = SBORROW4(uVar7,0x20);
  uVar3 = iVar6 - 0x2b;
  bVar11 = uVar3 == 0;
  uVar4 = uVar3;
  if ((int)uVar7 < 0x20) {
    bVar12 = SCARRY4(uVar3,0xc);
    uVar4 = iVar6 - 0x1f;
    bVar11 = uVar4 == 0;
    if (!bVar11 && -0xd < (int)uVar3) {
      uVar2 = uVar5 << (uVar7 & 0xff);
      uVar5 = uVar5 >> (0xc - uVar4 & 0xff);
      goto LAB_000124e8;
    }
    uVar3 = uVar7;
  }
  if (bVar11 || (int)uVar4 < 0 != bVar12) {
    uVar10 = 0x20 - uVar3;
  }
  uVar5 = uVar5 << (uVar3 & 0xff);
  if (bVar11 || (int)uVar4 < 0 != bVar12) {
    uVar5 = uVar5 | uVar2 >> (uVar10 & 0xff);
    uVar2 = uVar2 << (uVar3 & 0xff);
  }
LAB_000124e8:
  if ((int)uVar7 <= iVar8) {
    return CONCAT44(uVar5 + (iVar8 - uVar7) * 0x100000 | uVar9,uVar2);
  }
  uVar3 = ~(iVar8 - uVar7);
  if (0x1e < (int)uVar3) {
    return CONCAT44(param_2,uVar5 >> (uVar3 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  if (uVar3 - 0x13 == 0 || (int)(uVar3 - 0x1f) < -0xc) {
    uVar3 = uVar3 + 1;
    return CONCAT44(uVar9 | uVar5 >> (uVar3 & 0xff),
                    uVar2 >> (uVar3 & 0xff) | uVar5 << (0x20 - uVar3 & 0xff));
  }
  uVar3 = 0xc - (uVar3 - 0x13);
  return CONCAT44(param_2,uVar2 >> (0x20 - uVar3 & 0xff) | uVar5 << (uVar3 & 0xff)) &
         0x80000000ffffffff;
}



/* FUNCTION FUN_000126d0 @ 000126d0 */

int FUN_000126d0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  double dVar2;
  
  if (0.0 <= (double)CONCAT44(param_2,param_1)) {
    iVar1 = FUN_00012700();
    return iVar1;
  }
  dVar2 = -(double)CONCAT44(param_2,param_1);
  iVar1 = FUN_00012700(SUB84(dVar2,0),(int)((ulonglong)dVar2 >> 0x20));
  return -iVar1;
}



/* FUNCTION FUN_00012700 @ 00012700 */

undefined8 FUN_00012700(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint in_fpscr;
  double dVar2;
  
  dVar2 = (double)CONCAT44(param_2,param_1) * 2.3283064365386963e-10;
  iVar1 = (uint)(0.0 < dVar2) * (int)(longlong)dVar2;
  dVar2 = (double)VectorUnsignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  dVar2 = (double)CONCAT44(param_2,param_1) - dVar2 * 4294967296.0;
  return CONCAT44(iVar1,(uint)(0.0 < dVar2) * (int)(longlong)dVar2);
}



/* FUNCTION FUN_00012748 @ 00012748 */

void FUN_00012748(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x23ef4;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 0001278c */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 00025004 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open @ 0002500c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION syslog @ 00025010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void syslog(int __pri,char *__fmt,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION socket_handler @ 00025014 */

/* WARNING: Control flow encountered bad instruction data */

void socket_handler(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION accept @ 00025018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int accept(int __fd,sockaddr *__addr,socklen_t *__addr_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION havege_run @ 0002501c */

/* WARNING: Control flow encountered bad instruction data */

void havege_run(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION stpcpy @ 00025020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * stpcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gettimeofday @ 00025024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 00025028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION daemon @ 0002502c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int daemon(int __nochdir,int __noclose)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __isoc99_fscanf @ 00025030 */

/* WARNING: Control flow encountered bad instruction data */

void __isoc99_fscanf(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fopen @ 00025034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION cmd_listen @ 00025038 */

/* WARNING: Control flow encountered bad instruction data */

void cmd_listen(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 0002503c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION openlog @ 00025040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void openlog(char *__ident,int __option,int __facility)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION safein @ 00025044 */

/* WARNING: Control flow encountered bad instruction data */

void safein(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00025048 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION cmd_connect @ 0002504c */

/* WARNING: Control flow encountered bad instruction data */

void cmd_connect(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strdup @ 00025050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigprocmask @ 00025054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigprocmask(int __how,sigset_t *__set,sigset_t *__oset)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 00025058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION havege_destroy @ 0002505c */

/* WARNING: Control flow encountered bad instruction data */

void havege_destroy(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION select @ 00025060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigaddset @ 00025064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaddset(sigset_t *__set,int __signo)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fcntl @ 00025068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fcntl(int __fd,int __cmd,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 0002506c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 00025070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 00025074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION vsyslog @ 00025078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void vsyslog(int __pri,char *__fmt,__gnuc_va_list __ap)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getcmd @ 0002507c */

/* WARNING: Control flow encountered bad instruction data */

void getcmd(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION accept4 @ 00025080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int accept4(int __fd,sockaddr *__addr,socklen_t *__addr_len,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION safeout @ 00025084 */

/* WARNING: Control flow encountered bad instruction data */

void safeout(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getopt_long @ 00025088 */

/* WARNING: Control flow encountered bad instruction data */

void getopt_long(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigemptyset @ 0002508c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION havege_version @ 00025090 */

/* WARNING: Control flow encountered bad instruction data */

void havege_version(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strerror @ 00025094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getpid @ 00025098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 0002509c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION havege_status_dump @ 000250a0 */

/* WARNING: Control flow encountered bad instruction data */

void havege_status_dump(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtod @ 000250a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double strtod(char *__nptr,char **__endptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION havege_create @ 000250a8 */

/* WARNING: Control flow encountered bad instruction data */

void havege_create(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION signal @ 000250ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION unlink @ 000250b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unlink(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION vfprintf @ 000250b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vfprintf(FILE *__s,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ioctl @ 000250b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION havege_rng @ 000250bc */

/* WARNING: Control flow encountered bad instruction data */

void havege_rng(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputc @ 000250c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION access @ 000250c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fclose @ 000250c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtol @ 000250cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION snprintf @ 000250d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION vsnprintf @ 000250d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pselect @ 000250d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pselect(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timespec *__timeout,
           __sigset_t *__sigmask)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fwrite @ 000250dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


