/* Ghidra decompilation; not original vendor source. */
/* Program: dbus-launch | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010b10 */

void _DT_INIT(void)

{
  FUN_000119ac();
  return;
}



/* FUNCTION strcmp @ 00010b30 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION strtol @ 00010b3c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;
  
  lVar1 = strtol(__nptr,__endptr,__base);
  return lVar1;
}



/* FUNCTION printf @ 00010b48 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION read @ 00010b54 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}



/* FUNCTION fflush @ 00010b60 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fflush(__stream);
  return iVar1;
}



/* FUNCTION free @ 00010b6c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION memcpy @ 00010b78 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION execvp @ 00010b84 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execvp(char *__file,char **__argv)

{
  int iVar1;
  
  iVar1 = execvp(__file,__argv);
  return iVar1;
}



/* FUNCTION execlp @ 00010b90 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execlp(char *__file,char *__arg,...)

{
  int iVar1;
  
  iVar1 = execlp(__file,__arg);
  return iVar1;
}



/* FUNCTION select @ 00010b9c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
  int iVar1;
  
  iVar1 = select(__nfds,__readfds,__writefds,__exceptfds,__timeout);
  return iVar1;
}



/* FUNCTION sleep @ 00010ba8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
  uint uVar1;
  
  uVar1 = sleep(__seconds);
  return uVar1;
}



/* FUNCTION dup2 @ 00010bb4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup2(int __fd,int __fd2)

{
  int iVar1;
  
  iVar1 = dup2(__fd,__fd2);
  return iVar1;
}



/* FUNCTION chdir @ 00010bc0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chdir(char *__path)

{
  int iVar1;
  
  iVar1 = chdir(__path);
  return iVar1;
}



/* FUNCTION sigaction @ 00010bcc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
  int iVar1;
  
  iVar1 = sigaction(__sig,__act,__oact);
  return iVar1;
}



/* FUNCTION fwrite @ 00010bd8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}



/* FUNCTION waitpid @ 00010be4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t waitpid(__pid_t __pid,int *__stat_loc,int __options)

{
  __pid_t _Var1;
  
  _Var1 = waitpid(__pid,__stat_loc,__options);
  return _Var1;
}



/* FUNCTION strcpy @ 00010bf0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = strcpy(__dest,__src);
  return pcVar1;
}



/* FUNCTION getenv @ 00010bfc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = getenv(__name);
  return pcVar1;
}



/* FUNCTION puts @ 00010c08 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION malloc @ 00010c14 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION __libc_start_main @ 00010c20 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION strerror @ 00010c2c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION open @ 00010c44 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open(__file,__oflag);
  return iVar1;
}



/* FUNCTION kill @ 00010c50 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int kill(__pid_t __pid,int __sig)

{
  int iVar1;
  
  iVar1 = kill(__pid,__sig);
  return iVar1;
}



/* FUNCTION exit @ 00010c5c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION strlen @ 00010c68 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION strchr @ 00010c74 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strchr(__s,__c);
  return pcVar1;
}



/* FUNCTION fprintf @ 00010c80 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION __errno_location @ 00010c8c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION memset @ 00010c98 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION strncpy @ 00010ca4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = strncpy(__dest,__src,__n);
  return pcVar1;
}



/* FUNCTION write @ 00010cb0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}



/* FUNCTION pipe @ 00010cbc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pipe(int *__pipedes)

{
  int iVar1;
  
  iVar1 = pipe(__pipedes);
  return iVar1;
}



/* FUNCTION sigemptyset @ 00010cc8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
  int iVar1;
  
  iVar1 = sigemptyset(__set);
  return iVar1;
}



/* FUNCTION fork @ 00010cd4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t fork(void)

{
  __pid_t _Var1;
  
  _Var1 = fork();
  return _Var1;
}



/* FUNCTION putenv @ 00010ce0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putenv(char *__string)

{
  int iVar1;
  
  iVar1 = putenv(__string);
  return iVar1;
}



/* FUNCTION execl @ 00010cec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execl(char *__path,char *__arg,...)

{
  int iVar1;
  
  iVar1 = execl(__path,__arg);
  return iVar1;
}



/* FUNCTION sprintf @ 00010cf8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = sprintf(__s,__format);
  return iVar1;
}



/* FUNCTION isatty @ 00010d04 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int isatty(int __fd)

{
  int iVar1;
  
  iVar1 = isatty(__fd);
  return iVar1;
}



/* FUNCTION strncmp @ 00010d10 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION abort @ 00010d1c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION close @ 00010d28 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION FUN_00010d34 @ 00010d34 */

void FUN_00010d34(int param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  FILE *pFVar10;
  int iVar11;
  int *piVar12;
  char *pcVar13;
  __pid_t _Var14;
  __pid_t _Var15;
  char *pcVar16;
  uint uVar17;
  char **__argv;
  ssize_t sVar18;
  char *__s;
  size_t sVar19;
  __fd_mask *p_Var20;
  int iVar21;
  undefined4 *puVar22;
  char *pcVar23;
  char **ppcVar24;
  int local_470;
  int local_44c;
  int local_448;
  int local_444;
  int local_440;
  int local_43c;
  int local_438;
  fd_set local_434;
  fd_set local_3b4;
  sigset_t local_334;
  _union_1051 local_2b4;
  undefined1 auStack_2b0 [128];
  size_t local_230;
  char acStack_228 [516];
  
  if (param_1 < 2) {
    bVar9 = false;
    iVar11 = 0;
    local_470 = 0;
    pcVar13 = (char *)0x0;
    bVar8 = false;
    bVar7 = false;
    bVar2 = false;
    bVar6 = false;
  }
  else {
    bVar7 = false;
    bVar2 = false;
    bVar3 = false;
    bVar4 = false;
    iVar21 = 1;
    bVar5 = false;
    bVar6 = false;
    bVar9 = false;
    bVar8 = false;
    local_470 = 0;
    puVar22 = param_2;
    pcVar16 = (char *)0x0;
    do {
      while( true ) {
        puVar22 = puVar22 + 1;
        pcVar23 = (char *)*puVar22;
        iVar11 = strcmp(pcVar23,"--help");
        if ((iVar11 == 0) ||
           ((cVar1 = *pcVar23, cVar1 == '-' &&
            (((pcVar23[1] == 'h' && (pcVar23[2] == '\0')) ||
             ((pcVar23[1] == '?' && (pcVar23[2] == '\0')))))))) {
          fwrite("dbus-launch [--version] [--help] [--sh-syntax] [--csh-syntax] [--auto-syntax] [--binary-syntax] [--close-stderr] [--exit-with-session] [--autolaunch=MACHINEID] [--config-file=FILENAME] [PROGRAM] [ARGS...]\n"
                 ,1,0xcd,stderr);
                    /* WARNING: Subroutine does not return */
          exit(0);
        }
        iVar11 = strcmp(pcVar23,"--auto-syntax");
        if (iVar11 == 0) break;
        if ((((cVar1 == '-') && (pcVar23[1] == 'c')) && (pcVar23[2] == '\0')) ||
           (iVar11 = strcmp(pcVar23,"--csh-syntax"), iVar11 == 0)) {
          bVar6 = true;
        }
        else if ((((cVar1 == '-') && (pcVar23[1] == 's')) && (pcVar23[2] == '\0')) ||
                (iVar11 = strcmp(pcVar23,"--sh-syntax"), iVar11 == 0)) {
          bVar5 = true;
        }
        else {
          iVar11 = strcmp(pcVar23,"--binary-syntax");
          if (iVar11 == 0) {
            bVar9 = true;
          }
          else {
            iVar11 = strcmp(pcVar23,"--version");
            if (iVar11 == 0) {
              printf("D-Bus Message Bus Launcher %s\nCopyright (C) 2003 Red Hat, Inc.\nThis is free software; see the source for copying conditions.\nThere is NO warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.\n"
                     ,"1.8.18");
                    /* WARNING: Subroutine does not return */
              exit(0);
            }
            iVar11 = strcmp(pcVar23,"--exit-with-session");
            if (iVar11 == 0) {
              bVar8 = true;
            }
            else {
              iVar11 = strcmp(pcVar23,"--close-stderr");
              if (iVar11 == 0) {
                bVar7 = true;
              }
              else {
                iVar11 = strncmp(pcVar23,"--autolaunch=",0xd);
                if (iVar11 == 0) {
                  if (bVar3) {
LAB_0001179a:
                    fwrite("--autolaunch given twice\n",1,0x19,stderr);
                    /* WARNING: Subroutine does not return */
                    exit(1);
                  }
                  pcVar13 = strchr(pcVar23,0x3d);
                  bVar3 = true;
                  FUN_00011b74(pcVar13 + 1);
                }
                else if ((pcVar16 == (char *)0x0) ||
                        (iVar11 = strcmp(pcVar16,"--autolaunch"), iVar11 != 0)) {
                  iVar11 = strcmp(pcVar23,"--autolaunch");
                  if (iVar11 == 0) {
LAB_00011100:
                    bVar2 = true;
                  }
                  else {
                    iVar11 = strncmp(pcVar23,"--config-file=",0xe);
                    if (iVar11 == 0) {
                      if (local_470 != 0) {
LAB_0001175a:
                        fwrite("--config-file given twice\n",1,0x1a,stderr);
                    /* WARNING: Subroutine does not return */
                        exit(1);
                      }
                      pcVar13 = strchr(pcVar23,0x3d);
                      local_470 = FUN_00011b50(pcVar13 + 1);
                    }
                    else {
                      if ((pcVar16 == (char *)0x0) ||
                         (iVar11 = strcmp(pcVar16,"--config-file"), iVar11 != 0)) {
                        iVar11 = strcmp(pcVar23,"--config-file");
                        if (iVar11 == 0) goto LAB_00011100;
                        if (*pcVar23 == '-') {
                          iVar11 = strcmp(pcVar23,"--");
                          if (iVar11 != 0) {
                            fprintf(stderr,"Option `%s\' is unknown.\n",pcVar23);
                    /* WARNING: Subroutine does not return */
                            exit(1);
                          }
                          iVar11 = iVar21 + 2;
                          pcVar13 = (char *)param_2[iVar21 + 1];
                        }
                        else {
                          iVar11 = iVar21 + 1;
                          pcVar13 = pcVar23;
                        }
                        goto LAB_00010e06;
                      }
                      if (local_470 != 0) goto LAB_0001175a;
                      local_470 = FUN_00011b50(pcVar23);
                      bVar2 = false;
                    }
                  }
                }
                else {
                  if (bVar3) goto LAB_0001179a;
                  FUN_00011b74(pcVar23);
                  bVar3 = true;
                  bVar2 = false;
                }
              }
            }
          }
        }
        iVar21 = iVar21 + 1;
        pcVar16 = pcVar23;
        if (param_1 == iVar21) goto LAB_00010dfe;
      }
      iVar21 = iVar21 + 1;
      bVar4 = true;
      pcVar16 = pcVar23;
    } while (param_1 != iVar21);
LAB_00010dfe:
    iVar11 = 0;
    pcVar13 = (char *)0x0;
    pcVar16 = pcVar23;
LAB_00010e06:
    if (bVar2) {
      fprintf(stderr,"Option `%s\' requires an argument.\n",pcVar16);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    bVar2 = bVar5;
    if (bVar4) {
      pcVar16 = getenv("SHELL");
      bVar2 = true;
      if (pcVar16 != (char *)0x0) {
        sVar19 = strlen(pcVar16);
        iVar21 = strncmp(pcVar16 + (sVar19 - 3),"csh",3);
        if (iVar21 == 0) {
          bVar6 = true;
          bVar2 = bVar5;
        }
      }
    }
    if (bVar3) {
      fwrite("Autolaunch requested, but X11 support not compiled in.\nCannot continue.\n",1,0x48,
             stderr);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
  }
  iVar21 = pipe(&local_44c);
  if (((iVar21 < 0) || (iVar21 = pipe(&local_43c), iVar21 < 0)) ||
     (iVar21 = pipe(&local_444), iVar21 < 0)) {
    pFVar10 = stderr;
    piVar12 = __errno_location();
    pcVar13 = strerror(*piVar12);
    fprintf(pFVar10,"Failed to create pipe: %s\n",pcVar13);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  _Var14 = fork();
  if (_Var14 < 0) {
LAB_00011166:
    pFVar10 = stderr;
    piVar12 = __errno_location();
    pcVar13 = strerror(*piVar12);
    fprintf(pFVar10,"Failed to fork: %s\n",pcVar13);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  if (_Var14 == 0) {
    if (bVar7) {
      fflush(stderr);
      iVar11 = open("/dev/null",2);
      if (iVar11 == -1) {
        piVar12 = __errno_location();
        pFVar10 = stderr;
        pcVar13 = strerror(*piVar12);
        fprintf(pFVar10,"Internal error: cannot open /dev/null: %s",pcVar13);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      close(2);
      iVar21 = dup2(iVar11,2);
      if (iVar21 == -1) {
LAB_00011732:
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      close(iVar11);
    }
    _Var14 = fork();
    if (_Var14 < 0) goto LAB_00011166;
    if (_Var14 == 0) {
      close(local_44c);
      close(local_43c);
      close(local_444);
      close(local_440);
      sprintf((char *)&local_2b4,"%d",local_448);
      sprintf(acStack_228,"%d",local_438);
      if (local_470 == 0) {
        pcVar13 = "--session";
      }
      else {
        pcVar13 = "--config-file";
      }
      execl("/usr/local/bin/dbus-daemon","/usr/local/bin/dbus-daemon","--fork","--print-pid",
            &local_2b4,"--print-address",acStack_228,pcVar13,local_470,0);
      pFVar10 = stderr;
      piVar12 = __errno_location();
      pcVar16 = strerror(*piVar12);
      fprintf(pFVar10,
              "Failed to execute message bus daemon %s: %s.  Will try again without full path.\n",
              "/usr/local/bin/dbus-daemon",pcVar16);
      execlp("dbus-daemon","dbus-daemon","--fork","--print-pid",&local_2b4,"--print-address",
             acStack_228,pcVar13,local_470,0);
      pFVar10 = stderr;
      pcVar13 = strerror(*piVar12);
      fprintf(pFVar10,"Failed to execute message bus daemon: %s\n",pcVar13);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    close(local_44c);
    close(local_448);
    close(local_43c);
    close(local_438);
    close(local_440);
    iVar11 = chdir("/");
    pFVar10 = stderr;
    if (iVar11 < 0) {
      piVar12 = __errno_location();
      pcVar13 = strerror(*piVar12);
      fprintf(pFVar10,"Could not change to root directory: %s\n",pcVar13);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    iVar11 = open("/dev/null",2);
    pFVar10 = stderr;
    if (iVar11 < 0) {
      piVar12 = __errno_location();
      pcVar13 = strerror(*piVar12);
      fprintf(pFVar10,"Failed to open /dev/null: %s\n",pcVar13);
    }
    else {
      if (!bVar8) {
        dup2(iVar11,0);
      }
      dup2(iVar11,1);
      pcVar13 = getenv("DBUS_DEBUG_OUTPUT");
      if ((pcVar13 == (char *)0x0) || (*pcVar13 == '\0')) {
        dup2(iVar11,2);
      }
      close(iVar11);
    }
    _Var15 = fork();
    pFVar10 = stderr;
    if (_Var15 < 0) {
      piVar12 = __errno_location();
      pcVar13 = strerror(*piVar12);
      fprintf(pFVar10,"fork() failed in babysitter: %s\n",pcVar13);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    if (_Var15 == 0) {
      sVar19 = 4;
      iVar11 = 0;
      do {
        sVar18 = read(local_444,(void *)((int)&DAT_000230c4 + iVar11),sVar19);
        if (sVar18 < 0) {
          piVar12 = __errno_location();
          pFVar10 = stderr;
          if (*piVar12 != 4) {
            pcVar13 = strerror(*piVar12);
            fprintf(pFVar10,"Error in dbus-launch reading PID from bus daemon: %s\n",pcVar13);
            goto LAB_00011732;
          }
        }
        else {
          if (sVar18 == 0) goto LAB_0001195c;
          iVar11 = iVar11 + sVar18;
        }
        sVar19 = 4 - iVar11;
      } while (sVar19 != 0);
      if (bVar8) {
        DAT_000230d4 = sVar19;
        sigemptyset(&local_334);
        local_2b4.sa_handler = (__sighandler_t)&LAB_00011a3c_1;
        memcpy(auStack_2b0,&local_334,0x80);
        local_230 = sVar19;
        sigaction(1,(sigaction *)&local_2b4,(sigaction *)0x0);
        sigaction(0xf,(sigaction *)&local_2b4,(sigaction *)0x0);
        sigaction(2,(sigaction *)&local_2b4,(sigaction *)0x0);
        iVar11 = isatty(0);
        if (iVar11 != 0) {
LAB_000118a8:
          do {
            iVar11 = 0;
            p_Var20 = local_434.fds_bits;
            do {
              iVar11 = iVar11 + 1;
              *p_Var20 = 0;
              p_Var20 = p_Var20 + 1;
            } while (iVar11 != 0x20);
            iVar11 = 0;
            p_Var20 = local_3b4.fds_bits;
            do {
              iVar11 = iVar11 + 1;
              *p_Var20 = 0;
              p_Var20 = p_Var20 + 1;
            } while (iVar11 != 0x20);
            local_434.fds_bits[0] = local_434.fds_bits[0] | 1;
            local_3b4.fds_bits[0] = local_3b4.fds_bits[0] | 1;
            select(1,&local_434,(fd_set *)0x0,&local_3b4,(timeval *)0x0);
            sVar19 = DAT_000230d4;
            if (DAT_000230d4 == 0) {
              if (local_434.fds_bits[0] << 0x1f < 0) goto LAB_000118f8;
              if (-1 < local_3b4.fds_bits[0] << 0x1f) goto LAB_000118a8;
            }
            do {
              FUN_00011bb0(0);
LAB_000118f8:
              sVar18 = read(sVar19,acStack_228,0x200);
              piVar12 = __errno_location();
              pFVar10 = stderr;
            } while (sVar18 == 0);
          } while ((-1 < sVar18) || (*piVar12 == 4));
          pcVar13 = strerror(*piVar12);
          fprintf(pFVar10,"dbus-launch: error reading from stdin: %s\n",pcVar13);
          FUN_00011bb0(sVar19);
        }
        fwrite("No terminal on standard input and no X display; cannot attach message bus to session lifetime\n"
               ,1,0x5e,stderr);
        FUN_00011bb0(1);
LAB_0001195c:
        fwrite("EOF in dbus-launch reading PID from bus daemon\n",1,0x2f,stderr);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
    }
    else {
      iVar11 = FUN_00011a58(_Var14);
      if (iVar11 < 0) {
        fwrite("Failed waitpid() waiting for bus daemon\'s parent\n",1,0x31,stderr);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
    }
  }
  else {
    close(local_448);
    close(local_438);
    close(local_444);
    iVar21 = FUN_00011a58(_Var14);
    pFVar10 = stderr;
    if (iVar21 < 0) {
      piVar12 = __errno_location();
      pcVar13 = strerror(*piVar12);
      fprintf(pFVar10,"Failed to waitpid() for babysitter intermediate process: %s\n",pcVar13);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    iVar21 = FUN_00011a7c(local_43c,acStack_228,0x200);
    pFVar10 = stderr;
    if (iVar21 == 1) {
      piVar12 = __errno_location();
      pcVar13 = strerror(*piVar12);
      fprintf(pFVar10,"Error in dbus-launch reading address from bus daemon: %s\n",pcVar13);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    if (iVar21 == 2) {
      fwrite("EOF in dbus-launch reading address from bus daemon\n",1,0x33,stderr);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    close(local_43c);
    iVar21 = FUN_00011a7c(local_44c,&local_2b4,0x40);
    pFVar10 = stderr;
    if (iVar21 == 1) {
      piVar12 = __errno_location();
      pcVar13 = strerror(*piVar12);
      fprintf(pFVar10,"Error reading PID from bus daemon: %s\n",pcVar13);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    if (iVar21 == 2) {
      fwrite("EOF reading PID from bus daemon\n",1,0x20,stderr);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    local_434.fds_bits[0] = 0;
    uVar17 = strtol((char *)&local_2b4,(char **)&local_434,0);
    pFVar10 = stderr;
    if (((_union_1051 *)local_434.fds_bits[0] == (_union_1051 *)0x0) ||
       ((_union_1051 *)local_434.fds_bits[0] == &local_2b4)) {
      piVar12 = __errno_location();
      pcVar13 = strerror(*piVar12);
      fprintf(pFVar10,"Failed to parse bus PID \"%s\": %s\n",(char *)&local_2b4,pcVar13);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    DAT_000230c4 = uVar17;
    close(local_44c);
    local_334.__val[0] = uVar17;
    FUN_00011ad0(local_440,&local_334,4);
    close(local_440);
    if (pcVar13 != (char *)0x0) {
      sVar19 = strlen(acStack_228);
      pcVar16 = malloc(sVar19 + 0x1a);
      __argv = malloc(((param_1 - iVar11) + 2) * 4);
      if (pcVar16 != (char *)0x0) {
        if (__argv == (char **)0x0) {
          if (pcVar16 == (char *)0x0) goto LAB_00011576;
        }
        else {
          pcVar23 = (char *)FUN_00011b50(pcVar13);
          *__argv = pcVar23;
          if (pcVar23 != (char *)0x0) {
            iVar21 = 1;
            while( true ) {
              if (param_1 - iVar11 < iVar21) {
                __argv[iVar21] = (char *)0x0;
                builtin_strncpy(pcVar16,"DBUS_SESSION_BUS_ADDRESS=",0x19);
                strcpy(pcVar16 + 0x19,acStack_228);
                putenv(pcVar16);
                execvp(pcVar13,__argv);
                pFVar10 = stderr;
                piVar12 = __errno_location();
                pcVar16 = strerror(*piVar12);
                fprintf(pFVar10,"Couldn\'t exec %s: %s\n",pcVar13,pcVar16);
                    /* WARNING: Subroutine does not return */
                exit(1);
              }
              __s = (char *)param_2[iVar11 + iVar21 + -1];
              sVar19 = strlen(__s);
              pcVar23 = malloc(sVar19 + 1);
              __argv[iVar21] = pcVar23;
              if (pcVar23 == (char *)0x0) break;
              iVar21 = iVar21 + 1;
              strncpy(pcVar23,__s,sVar19 + 1);
            }
            ppcVar24 = __argv + iVar21;
            while (ppcVar24 = ppcVar24 + -1, __argv != ppcVar24) {
              free(*ppcVar24);
            }
          }
        }
        free(pcVar16);
      }
LAB_00011576:
      if (__argv != (char **)0x0) {
        free(__argv);
      }
      fwrite("Out of memory!",1,0xe,stderr);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    local_3b4.fds_bits[0] = uVar17;
    local_334.__val[0] = (ulong)pcVar13;
    if (bVar9) {
      sVar19 = strlen(acStack_228);
      FUN_00011ad0(1,acStack_228,sVar19 + 1);
      FUN_00011ad0(1,&local_3b4,4);
      FUN_00011ad0(1,&local_334,4);
    }
    else {
      if (bVar6) {
        printf("setenv DBUS_SESSION_BUS_ADDRESS \'%s\';\n",acStack_228);
        printf("set DBUS_SESSION_BUS_PID=%ld;\n",local_3b4.fds_bits[0]);
        if ((char *)local_334.__val[0] != (char *)0x0) {
          printf("set DBUS_SESSION_BUS_WINDOWID=%ld;\n",local_334.__val[0]);
        }
      }
      else if (bVar2) {
        printf("DBUS_SESSION_BUS_ADDRESS=\'%s\';\n",acStack_228);
        puts("export DBUS_SESSION_BUS_ADDRESS;");
        printf("DBUS_SESSION_BUS_PID=%ld;\n",local_3b4.fds_bits[0]);
        if ((char *)local_334.__val[0] != (char *)0x0) {
          printf("DBUS_SESSION_BUS_WINDOWID=%ld;\n",local_334.__val[0]);
        }
      }
      else {
        printf("DBUS_SESSION_BUS_ADDRESS=%s\n",acStack_228);
        printf("DBUS_SESSION_BUS_PID=%ld\n",local_3b4.fds_bits[0]);
        if ((char *)local_334.__val[0] != (char *)0x0) {
          printf("DBUS_SESSION_BUS_WINDOWID=%ld\n",local_334.__val[0]);
        }
      }
      fflush(stdout);
    }
    fflush(stdout);
    fflush(stderr);
    close(1);
    close(2);
  }
                    /* WARNING: Subroutine does not return */
  exit(0);
}



/* FUNCTION entry @ 0001197c */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x10d35,in_stack_00000000,&uStack00000004,0x11bf5,&DAT_00011c35,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_000119ac @ 000119ac */

/* WARNING: Removing unreachable block (ram,0x000119c0) */

void FUN_000119ac(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000119d0 @ 000119d0 */

/* WARNING: Removing unreachable block (ram,0x000119e4) */
/* WARNING: Removing unreachable block (ram,0x000119ee) */

void FUN_000119d0(void)

{
  return;
}



/* FUNCTION FUN_000119f4 @ 000119f4 */

/* WARNING: Removing unreachable block (ram,0x00011a10) */
/* WARNING: Removing unreachable block (ram,0x00011a1a) */

void FUN_000119f4(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00011a20 */

void _FINI_0(void)

{
  if (DAT_000230d0 == '\0') {
    FUN_000119d0();
    DAT_000230d0 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00011a38 */

/* WARNING: Removing unreachable block (ram,0x00011a10) */
/* WARNING: Removing unreachable block (ram,0x00011a1a) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00011a58 @ 00011a58 */

__pid_t FUN_00011a58(__pid_t param_1)

{
  int *piVar1;
  __pid_t _Var2;
  
  do {
    _Var2 = waitpid(param_1,(int *)0x0,0);
    if (-1 < _Var2) {
      return _Var2;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return _Var2;
}



/* FUNCTION FUN_00011a7c @ 00011a7c */

undefined4 FUN_00011a7c(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  int *piVar2;
  size_t __nbytes;
  int iVar3;
  
  memset(param_2,0,param_3);
  iVar3 = 0;
  __nbytes = param_3 - 1;
  do {
    sVar1 = read(param_1,(void *)((int)param_2 + iVar3),__nbytes);
    if (sVar1 < 0) {
      piVar2 = __errno_location();
      if (*piVar2 != 4) {
        return 1;
      }
    }
    else {
      if (sVar1 == 0) {
        if (iVar3 == 0) {
          return 2;
        }
        goto LAB_00011ab8;
      }
      iVar3 = iVar3 + sVar1;
    }
    __nbytes = (param_3 - 1) - iVar3;
  } while (__nbytes != 0);
  if (iVar3 != 0) {
LAB_00011ab8:
    if (*(char *)((int)param_2 + iVar3 + -1) == '\n') {
      *(undefined1 *)((int)param_2 + iVar3 + -1) = 0;
    }
  }
  return 0;
}



/* FUNCTION FUN_00011ad0 @ 00011ad0 */

void FUN_00011ad0(int param_1,void *param_2,uint param_3)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  char *param2;
  uint uVar3;
  void *__buf;
  size_t __n;
  
  uVar3 = 0;
  __buf = param_2;
  __n = param_3;
  do {
    iVar1 = write(param_1,__buf,__n);
    while (-1 < iVar1) {
      uVar3 = uVar3 + iVar1;
      if (param_3 <= uVar3) {
        return;
      }
      __n = param_3 - uVar3;
      __buf = (void *)((int)param_2 + uVar3);
      iVar1 = write(param_1,__buf,__n);
    }
    piVar2 = __errno_location();
    param0 = stderr;
  } while (*piVar2 == 4);
  param2 = strerror(*piVar2);
  fprintf(param0,"Failed to write data to pipe! %s\n",param2);
                    /* WARNING: Subroutine does not return */
  exit(1);
}



/* FUNCTION FUN_00011b50 @ 00011b50 */

void * FUN_00011b50(char *param_1)

{
  size_t sVar1;
  void *__dest;
  
  __dest = (void *)0x0;
  if (param_1 != (char *)0x0) {
    sVar1 = strlen(param_1);
    __dest = malloc(sVar1 + 1);
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_1,sVar1 + 1);
    }
  }
  return __dest;
}



/* FUNCTION FUN_00011b74 @ 00011b74 */

void FUN_00011b74(char *param_1)

{
  size_t sVar1;
  
  sVar1 = strlen(param_1);
  if (sVar1 != 0x20) {
    fprintf(stderr,"machine ID \'%s\' looks like it\'s the wrong length, should be 32 hex digits",
            param_1);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  DAT_000230d8 = FUN_00011b50(param_1);
  return;
}



/* FUNCTION FUN_00011bb0 @ 00011bb0 */

void FUN_00011bb0(int param_1)

{
  close(0);
  close(1);
  close(2);
  if (0 < DAT_000230c4) {
    kill(DAT_000230c4,0xf);
    sleep(3);
    kill(DAT_000230c4,9);
  }
                    /* WARNING: Subroutine does not return */
  exit(param_1);
}



/* FUNCTION FUN_00011bf4 @ 00011bf4 */

void FUN_00011bf4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x22efc;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 00011c38 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 00024004 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 0002400c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open @ 00024010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION execl @ 00024014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execl(char *__path,char *__arg,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kill @ 00024018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int kill(__pid_t __pid,int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 0002401c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fflush @ 00024020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION putenv @ 00024024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putenv(char *__string)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION waitpid @ 00024028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t waitpid(__pid_t __pid,int *__stat_loc,int __options)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 0002402c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 00024030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigaction @ 00024034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION read @ 00024038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 0002403c */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strchr @ 00024040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 00024044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION select @ 00024048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 0002404c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dup2 @ 00024050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup2(int __fd,int __fd2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 00024054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 00024058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigemptyset @ 0002405c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strerror @ 00024060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 00024064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 00024068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 0002406c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION execvp @ 00024070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execvp(char *__file,char **__argv)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncpy @ 00024074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sleep @ 00024078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION execlp @ 0002407c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execlp(char *__file,char *__arg,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcpy @ 00024080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncmp @ 00024084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fork @ 00024088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t fork(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getenv @ 0002408c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION write @ 00024090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 00024094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sprintf @ 00024098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtol @ 0002409c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION isatty @ 000240a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int isatty(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pipe @ 000240a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pipe(int *__pipedes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 000240a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION chdir @ 000240ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chdir(char *__path)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fwrite @ 000240b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


