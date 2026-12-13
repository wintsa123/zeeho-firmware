/* Ghidra decompilation; not original vendor source. */
/* Program: libnsl-2.30.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 0001292c */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION svc_getreq_poll @ 0001294c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void svc_getreq_poll(pollfd *param_1,int param_2)

{
  svc_getreq_poll(param_1,param_2);
  return;
}



/* FUNCTION calloc @ 00012958 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}



/* FUNCTION strstr @ 00012964 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
  char *pcVar1;
  
  pcVar1 = strstr(__haystack,__needle);
  return pcVar1;
}



/* FUNCTION xdr_string @ 00012974 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_string(XDR *__xdrs,char **__cpp,u_int __maxsize)

{
  bool_t bVar1;
  
  bVar1 = xdr_string(__xdrs,__cpp,__maxsize);
  return bVar1;
}



/* FUNCTION xdrstdio_create @ 00012980 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void xdrstdio_create(XDR *__xdrs,FILE *__file,xdr_op __xop)

{
  xdrstdio_create(__xdrs,__file,__xop);
  return;
}



/* FUNCTION clnt_pcreateerror @ 0001298c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void clnt_pcreateerror(char *__msg)

{
  clnt_pcreateerror(__msg);
  return;
}



/* FUNCTION xdr_uint32_t @ 0001299c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_uint32_t(XDR *__xdrs,uint32_t *__up)

{
  bool_t bVar1;
  
  bVar1 = xdr_uint32_t(__xdrs,__up);
  return bVar1;
}



/* FUNCTION strcmp @ 000129a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION __cxa_finalize @ 000129b4 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION strtol @ 000129c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;
  
  lVar1 = strtol(__nptr,__endptr,__base);
  return lVar1;
}



/* FUNCTION authdes_pk_create @ 000129cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AUTH * authdes_pk_create(char *param_1,netobj *param_2,u_int param_3,sockaddr *param_4,
                        des_block *param_5)

{
  AUTH *pAVar1;
  
  pAVar1 = authdes_pk_create(param_1,param_2,param_3,param_4,param_5);
  return pAVar1;
}



/* FUNCTION printf @ 000129dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION fopen @ 000129e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fopen(__filename,__modes);
  return pFVar1;
}



/* FUNCTION authdes_create @ 000129f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AUTH * authdes_create(char *__servername,u_int __window,sockaddr *__syncaddr,des_block *__ckey)

{
  AUTH *pAVar1;
  
  pAVar1 = authdes_create(__servername,__window,__syncaddr,__ckey);
  return pAVar1;
}



/* FUNCTION svcudp_bufcreate @ 00012a00 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SVCXPRT * svcudp_bufcreate(int __sock,u_int __sendsz,u_int __recvsz)

{
  SVCXPRT *pSVar1;
  
  pSVar1 = svcudp_bufcreate(__sock,__sendsz,__recvsz);
  return pSVar1;
}



/* FUNCTION memmove @ 00012a0c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memmove(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION __dcgettext @ 00012a1c */

void __dcgettext(void)

{
  __dcgettext();
  return;
}



/* FUNCTION free @ 00012a2c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION __rpc_thread_svc_pollfd @ 00012a38 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pollfd ** __rpc_thread_svc_pollfd(void)

{
  pollfd **pppVar1;
  
  pppVar1 = __rpc_thread_svc_pollfd();
  return pppVar1;
}



/* FUNCTION __pthread_mutex_unlock @ 00012a48 */

void __pthread_mutex_unlock(void)

{
  __pthread_mutex_unlock();
  return;
}



/* FUNCTION __poll @ 00012a54 */

void __poll(void)

{
  __poll();
  return;
}



/* FUNCTION memcpy @ 00012a74 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION __mempcpy @ 00012a80 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * __mempcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = __mempcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION time @ 00012a8c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
  time_t tVar1;
  
  tVar1 = time(__timer);
  return tVar1;
}



/* FUNCTION key_secretkey_is_set @ 00012a98 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int key_secretkey_is_set(void)

{
  int iVar1;
  
  iVar1 = key_secretkey_is_set();
  return iVar1;
}



/* FUNCTION __strtok_r @ 00012aa4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * __strtok_r(char *__s,char *__delim,char **__save_ptr)

{
  char *pcVar1;
  
  pcVar1 = __strtok_r(__s,__delim,__save_ptr);
  return pcVar1;
}



/* FUNCTION pread @ 00012ab0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t pread(int __fd,void *__buf,size_t __nbytes,__off_t __offset)

{
  ssize_t sVar1;
  
  sVar1 = pread(__fd,__buf,__nbytes,__offset);
  return sVar1;
}



/* FUNCTION inet_ntoa @ 00012abc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntoa(in_addr __in)

{
  char *pcVar1;
  
  pcVar1 = inet_ntoa(__in);
  return pcVar1;
}



/* FUNCTION getdomainname @ 00012ac8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getdomainname(char *__name,size_t __len)

{
  int iVar1;
  
  iVar1 = getdomainname(__name,__len);
  return iVar1;
}



/* FUNCTION ctime @ 00012ad4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * ctime(time_t *__timer)

{
  char *pcVar1;
  
  pcVar1 = ctime(__timer);
  return pcVar1;
}



/* FUNCTION strdup @ 00012af4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = strdup(__s);
  return pcVar1;
}



/* FUNCTION xdr_u_int @ 00012b04 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_u_int(XDR *__xdrs,u_int *__up)

{
  bool_t bVar1;
  
  bVar1 = xdr_u_int(__xdrs,__up);
  return bVar1;
}



/* FUNCTION host2netname @ 00012b10 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int host2netname(char *param_1,char *param_2,char *param_3)

{
  int iVar1;
  
  iVar1 = host2netname(param_1,param_2,param_3);
  return iVar1;
}



/* FUNCTION realloc @ 00012b1c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}



/* FUNCTION rawmemchr @ 00012b38 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * rawmemchr(void *__s,int __c)

{
  void *pvVar1;
  
  pvVar1 = rawmemchr(__s,__c);
  return pvVar1;
}



/* FUNCTION geteuid @ 00012b44 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__uid_t geteuid(void)

{
  __uid_t _Var1;
  
  _Var1 = geteuid();
  return _Var1;
}



/* FUNCTION perror @ 00012b50 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
  perror(__s);
  return;
}



/* FUNCTION xprt_unregister @ 00012b5c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void xprt_unregister(SVCXPRT *__xprt)

{
  xprt_unregister(__xprt);
  return;
}



/* FUNCTION fwrite @ 00012b68 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}



/* FUNCTION ioctl @ 00012b74 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = ioctl(__fd,__request);
  return iVar1;
}



/* FUNCTION xdrmem_create @ 00012b80 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void xdrmem_create(XDR *__xdrs,caddr_t __addr,u_int __size,xdr_op __xop)

{
  xdrmem_create(__xdrs,__addr,__size,__xop);
  return;
}



/* FUNCTION strcpy @ 00012b8c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = strcpy(__dest,__src);
  return pcVar1;
}



/* FUNCTION svctcp_create @ 00012b98 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SVCXPRT * svctcp_create(int __sock,u_int __sendsize,u_int __recvsize)

{
  SVCXPRT *pSVar1;
  
  pSVar1 = svctcp_create(__sock,__sendsize,__recvsize);
  return pSVar1;
}



/* FUNCTION gettimeofday @ 00012ba4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  
  iVar1 = gettimeofday(__tv,__tz);
  return iVar1;
}



/* FUNCTION xdr_array @ 00012bb0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_array(XDR *_xdrs,caddr_t *__addrp,u_int *__sizep,u_int __maxsize,u_int __elsize,
                xdrproc_t __elproc)

{
  bool_t bVar1;
  
  bVar1 = xdr_array(_xdrs,__addrp,__sizep,__maxsize,__elsize,__elproc);
  return bVar1;
}



/* FUNCTION gethostname @ 00012bbc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gethostname(char *__name,size_t __len)

{
  int iVar1;
  
  iVar1 = gethostname(__name,__len);
  return iVar1;
}



/* FUNCTION xdr_enum @ 00012bcc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_enum(XDR *__xdrs,enum_t *__ep)

{
  bool_t bVar1;
  
  bVar1 = xdr_enum(__xdrs,__ep);
  return bVar1;
}



/* FUNCTION __pthread_mutex_lock @ 00012bd8 */

void __pthread_mutex_lock(void)

{
  __pthread_mutex_lock();
  return;
}



/* FUNCTION getenv @ 00012be4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = getenv(__name);
  return pcVar1;
}



/* FUNCTION puts @ 00012bf0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION malloc @ 00012bfc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION strsep @ 00012c08 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strsep(char **__stringp,char *__delim)

{
  char *pcVar1;
  
  pcVar1 = strsep(__stringp,__delim);
  return pcVar1;
}



/* FUNCTION open @ 00012c20 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open(__file,__oflag);
  return iVar1;
}



/* FUNCTION __libc_clntudp_bufcreate @ 00012c2c */

void __libc_clntudp_bufcreate(void)

{
  __libc_clntudp_bufcreate();
  return;
}



/* FUNCTION getpid @ 00012c38 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
  __pid_t _Var1;
  
  _Var1 = getpid();
  return _Var1;
}



/* FUNCTION exit @ 00012c44 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION strlen @ 00012c50 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION strchr @ 00012c5c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strchr(__s,__c);
  return pcVar1;
}



/* FUNCTION fprintf @ 00012c6c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION xdr_free @ 00012c78 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void xdr_free(xdrproc_t __proc,char *__objp)

{
  xdr_free(__proc,__objp);
  return;
}



/* FUNCTION xdr_bool @ 00012c84 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_bool(XDR *__xdrs,bool_t *__bp)

{
  bool_t bVar1;
  
  bVar1 = xdr_bool(__xdrs,__bp);
  return bVar1;
}



/* FUNCTION snprintf @ 00012c90 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}



/* FUNCTION __libc_rpc_getport @ 00012c9c */

void __libc_rpc_getport(void)

{
  __libc_rpc_getport();
  return;
}



/* FUNCTION fcntl @ 00012ca8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fcntl(int __fd,int __cmd,...)

{
  int iVar1;
  
  iVar1 = fcntl(__fd,__cmd);
  return iVar1;
}



/* FUNCTION xdr_u_char @ 00012cb4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_u_char(XDR *__xdrs,u_char *__cp)

{
  bool_t bVar1;
  
  bVar1 = xdr_u_char(__xdrs,__cp);
  return bVar1;
}



/* FUNCTION strncpy @ 00012cc0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = strncpy(__dest,__src,__n);
  return pcVar1;
}



/* FUNCTION svc_sendreply @ 00012ccc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t svc_sendreply(SVCXPRT *__xprt,xdrproc_t __xdr_results,caddr_t __xdr_location)

{
  bool_t bVar1;
  
  bVar1 = svc_sendreply(__xprt,__xdr_results,__xdr_location);
  return bVar1;
}



/* FUNCTION asprintf @ 00012cd8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int asprintf(char **__ptr,char *__fmt,...)

{
  int iVar1;
  
  iVar1 = asprintf(__ptr,__fmt);
  return iVar1;
}



/* FUNCTION __asprintf @ 00012ce4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __asprintf(char **__ptr,char *__fmt,...)

{
  int iVar1;
  
  iVar1 = __asprintf(__ptr,__fmt);
  return iVar1;
}



/* FUNCTION clntudp_create @ 00012cf0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CLIENT * clntudp_create(sockaddr_in *__raddr,u_long __program,u_long __version,timeval __wait_resend
                       ,int *__sockp)

{
  timeval __wait_resend_00;
  CLIENT *pCVar1;
  
  __wait_resend_00.tv_usec = __wait_resend.tv_usec;
  __wait_resend_00.tv_sec = __wait_resend.tv_sec;
  pCVar1 = clntudp_create(__raddr,__program,__version,__wait_resend_00,__sockp);
  return pCVar1;
}



/* FUNCTION fclose @ 00012cfc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}



/* FUNCTION __nss_hash @ 00012d08 */

void __nss_hash(void)

{
  __nss_hash();
  return;
}



/* FUNCTION __nss_hash @ 00012d0c */

void __nss_hash(void)

{
  __nss_hash();
  return;
}



/* FUNCTION clnt_create @ 00012d18 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CLIENT * clnt_create(char *__host,u_long __prog,u_long __vers,char *__prot)

{
  CLIENT *pCVar1;
  
  pCVar1 = clnt_create(__host,__prog,__vers,__prot);
  return pCVar1;
}



/* FUNCTION clnt_perror @ 00012d24 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void clnt_perror(CLIENT *__clnt,char *__msg)

{
  clnt_perror(__clnt,__msg);
  return;
}



/* FUNCTION authunix_create_default @ 00012d30 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AUTH * authunix_create_default(void)

{
  AUTH *pAVar1;
  
  pAVar1 = authunix_create_default();
  return pAVar1;
}



/* FUNCTION xdr_opaque @ 00012d40 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_opaque(XDR *__xdrs,caddr_t __cp,u_int __cnt)

{
  bool_t bVar1;
  
  bVar1 = xdr_opaque(__xdrs,__cp,__cnt);
  return bVar1;
}



/* FUNCTION fputc @ 00012d4c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputc(__c,__stream);
  return iVar1;
}



/* FUNCTION syslog @ 00012d5c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void syslog(int __pri,char *__fmt,...)

{
  syslog(__pri,__fmt);
  return;
}



/* FUNCTION getsockname @ 00012d68 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getsockname(int __fd,sockaddr *__addr,socklen_t *__len)

{
  int iVar1;
  
  iVar1 = getsockname(__fd,__addr,__len);
  return iVar1;
}



/* FUNCTION key_gendes @ 00012d74 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int key_gendes(des_block *param_1)

{
  int iVar1;
  
  iVar1 = key_gendes(param_1);
  return iVar1;
}



/* FUNCTION xdr_int @ 00012d80 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_int(XDR *__xdrs,int *__ip)

{
  bool_t bVar1;
  
  bVar1 = xdr_int(__xdrs,__ip);
  return bVar1;
}



/* FUNCTION svcerr_noproc @ 00012d8c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void svcerr_noproc(SVCXPRT *__xprt)

{
  svcerr_noproc(__xprt);
  return;
}



/* FUNCTION svcerr_decode @ 00012d98 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void svcerr_decode(SVCXPRT *__xprt)

{
  svcerr_decode(__xprt);
  return;
}



/* FUNCTION svc_register @ 00012da4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t svc_register(SVCXPRT *__xprt,rpcprog_t __prog,rpcvers_t __vers,__dispatch_fn_t __dispatch,
                   rpcprot_t __protocol)

{
  bool_t bVar1;
  
  bVar1 = svc_register(__xprt,__prog,__vers,__dispatch,__protocol);
  return bVar1;
}



/* FUNCTION __rpc_thread_svc_max_pollfd @ 00012db0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __rpc_thread_svc_max_pollfd(void)

{
  int *piVar1;
  
  piVar1 = __rpc_thread_svc_max_pollfd();
  return piVar1;
}



/* FUNCTION socket @ 00012dbc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  
  iVar1 = socket(__domain,__type,__protocol);
  return iVar1;
}



/* FUNCTION xdr_netobj @ 00012dcc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_netobj(XDR *__xdrs,netobj *__np)

{
  bool_t bVar1;
  
  bVar1 = xdr_netobj(__xdrs,__np);
  return bVar1;
}



/* FUNCTION inet_addr @ 00012dd8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

in_addr_t inet_addr(char *__cp)

{
  in_addr_t iVar1;
  
  iVar1 = inet_addr(__cp);
  return iVar1;
}



/* FUNCTION __stpcpy @ 00012de4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * __stpcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = __stpcpy(__dest,__src);
  return pcVar1;
}



/* FUNCTION get_myaddress @ 00012df0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void get_myaddress(sockaddr_in *param_1)

{
  get_myaddress(param_1);
  return;
}



/* FUNCTION __xstat64 @ 00012dfc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat64(int __ver,char *__filename,stat64 *__stat_buf)

{
  int iVar1;
  
  iVar1 = __xstat64(__ver,__filename,__stat_buf);
  return iVar1;
}



/* FUNCTION xdr_bytes @ 00012e0c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_bytes(XDR *__xdrs,char **__cpp,u_int *__sizep,u_int __maxsize)

{
  bool_t bVar1;
  
  bVar1 = xdr_bytes(__xdrs,__cpp,__sizep,__maxsize);
  return bVar1;
}



/* FUNCTION fputs @ 00012e1c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputs(__s,__stream);
  return iVar1;
}



/* FUNCTION strncmp @ 00012e28 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION abort @ 00012e34 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION close @ 00012e40 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION clnttcp_create @ 00012e4c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CLIENT * clnttcp_create(sockaddr_in *__raddr,u_long __prog,u_long __version,int *__sockp,
                       u_int __sendsz,u_int __recvsz)

{
  CLIENT *pCVar1;
  
  pCVar1 = clnttcp_create(__raddr,__prog,__version,__sockp,__sendsz,__recvsz);
  return pCVar1;
}



/* FUNCTION svcerr_systemerr @ 00012e58 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void svcerr_systemerr(SVCXPRT *__xprt)

{
  svcerr_systemerr(__xprt);
  return;
}



/* FUNCTION __assert_fail @ 00012e64 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,__file,__line,__function);
}



/* FUNCTION xdr_sizeof @ 00012e70 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

u_long xdr_sizeof(xdrproc_t param_1,void *param_2)

{
  u_long uVar1;
  
  uVar1 = xdr_sizeof(param_1,param_2);
  return uVar1;
}



/* FUNCTION entry @ 00012e7c */

/* WARNING: Removing unreachable block (ram,0x00012e90) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00012ea0 @ 00012ea0 */

/* WARNING: Removing unreachable block (ram,0x00012eb0) */
/* WARNING: Removing unreachable block (ram,0x00012eb6) */

void FUN_00012ea0(void)

{
  return;
}



/* FUNCTION FUN_00012ecc @ 00012ecc */

/* WARNING: Removing unreachable block (ram,0x00012ee4) */
/* WARNING: Removing unreachable block (ram,0x00012eea) */

void FUN_00012ecc(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00012f00 */

void _FINI_0(void)

{
  if (DAT_0002c1e8 == '\0') {
    __cxa_finalize(DAT_0002c1e4);
    FUN_00012ea0();
    DAT_0002c1e8 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00012f40 */

/* WARNING: Removing unreachable block (ram,0x00012ee4) */
/* WARNING: Removing unreachable block (ram,0x00012eea) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION xdr_ypmaplist @ 00012f44 */

void xdr_ypmaplist(XDR *param_1,char **param_2)

{
  bool_t bVar1;
  
  bVar1 = xdr_string(param_1,param_2,0x400);
  if (bVar1 == 0) {
    return;
  }
  xdr_pointer(param_1,param_2 + 1,8,xdr_ypmaplist + 1);
  return;
}



/* FUNCTION xdr_ypstat @ 00012f6c */

bool_t xdr_ypstat(XDR *__xdrs,ypbind_resptype *__objp)

{
  bool_t bVar1;
  
  bVar1 = xdr_enum(__xdrs,(enum_t *)__objp);
  return bVar1;
}



/* FUNCTION xdr_ypxfrstat @ 00012f70 */

void xdr_ypxfrstat(XDR *param_1,enum_t *param_2)

{
  xdr_enum(param_1,param_2);
  return;
}



/* FUNCTION xdr_domainname @ 00012f74 */

bool_t xdr_domainname(XDR *__xdrs,char **__objp)

{
  bool_t bVar1;
  
  bVar1 = xdr_string(__xdrs,__objp,0x400);
  return bVar1;
}



/* FUNCTION xdr_mapname @ 00012f7c */

bool_t xdr_mapname(XDR *__xdrs,char **__objp)

{
  bool_t bVar1;
  
  bVar1 = xdr_string(__xdrs,__objp,0x400);
  return bVar1;
}



/* FUNCTION xdr_peername @ 00012f80 */

bool_t xdr_peername(XDR *__xdrs,char **__objp)

{
  bool_t bVar1;
  
  bVar1 = xdr_string(__xdrs,__objp,0x400);
  return bVar1;
}



/* FUNCTION xdr_keydat @ 00012f84 */

void xdr_keydat(XDR *param_1,u_int *param_2)

{
  xdr_bytes(param_1,(char **)(param_2 + 1),param_2,0x1000000);
  return;
}



/* FUNCTION xdr_valdat @ 00012f90 */

void xdr_valdat(XDR *param_1,u_int *param_2)

{
  xdr_bytes(param_1,(char **)(param_2 + 1),param_2,0x1000000);
  return;
}



/* FUNCTION xdr_ypmap_parms @ 00012f9c */

bool_t xdr_ypmap_parms(XDR *__xdrs,ypmap_parms *__objp)

{
  bool_t bVar1;
  
  bVar1 = xdr_string(__xdrs,&__objp->domain,0x400);
  if (((bVar1 == 0) || (bVar1 = xdr_string(__xdrs,&__objp->map,0x400), bVar1 == 0)) ||
     (bVar1 = xdr_u_int(__xdrs,&__objp->ordernum), bVar1 == 0)) {
    return 0;
  }
  bVar1 = xdr_string(__xdrs,&__objp->owner,0x400);
  return bVar1;
}



/* FUNCTION xdr_ypreq_key @ 00012fe0 */

bool_t xdr_ypreq_key(XDR *__xdrs,ypreq_key *__objp)

{
  bool_t bVar1;
  
  bVar1 = xdr_string(__xdrs,&__objp->domain,0x400);
  if ((bVar1 == 0) || (bVar1 = xdr_string(__xdrs,&__objp->map,0x400), bVar1 == 0)) {
    return 0;
  }
  bVar1 = xdr_bytes(__xdrs,&(__objp->keydat).keydat_val,&(__objp->keydat).keydat_len,0x1000000);
  return bVar1;
}



/* FUNCTION xdr_ypreq_nokey @ 0001301c */

bool_t xdr_ypreq_nokey(XDR *__xdrs,ypreq_nokey *__objp)

{
  bool_t bVar1;
  
  bVar1 = xdr_string(__xdrs,&__objp->domain,0x400);
  if (bVar1 == 0) {
    return 0;
  }
  bVar1 = xdr_string(__xdrs,&__objp->map,0x400);
  return bVar1;
}



/* FUNCTION xdr_ypreq_xfr @ 00013040 */

bool_t xdr_ypreq_xfr(XDR *__xdrs,ypreq_xfr *__objp)

{
  bool_t bVar1;
  
  bVar1 = xdr_ypmap_parms(__xdrs,&__objp->map_parms);
  if (((bVar1 == 0) || (bVar1 = xdr_u_int(__xdrs,&__objp->transid), bVar1 == 0)) ||
     (bVar1 = xdr_u_int(__xdrs,&__objp->proto), bVar1 == 0)) {
    return 0;
  }
  bVar1 = xdr_u_int(__xdrs,&__objp->port);
  return bVar1;
}



/* FUNCTION xdr_ypresp_val @ 0001307c */

bool_t xdr_ypresp_val(XDR *__xdrs,ypresp_val *__objp)

{
  bool_t bVar1;
  
  bVar1 = xdr_enum(__xdrs,&__objp->status);
  if (bVar1 == 0) {
    return 0;
  }
  bVar1 = xdr_bytes(__xdrs,&(__objp->valdat).valdat_val,&(__objp->valdat).valdat_len,0x1000000);
  return bVar1;
}



/* FUNCTION xdr_ypresp_key_val @ 000130a0 */

bool_t xdr_ypresp_key_val(XDR *__xdrs,ypresp_key_val *__objp)

{
  bool_t bVar1;
  
  bVar1 = xdr_enum(__xdrs,&__objp->status);
  if ((bVar1 == 0) ||
     (bVar1 = xdr_bytes(__xdrs,&(__objp->valdat).valdat_val,&(__objp->valdat).valdat_len,0x1000000),
     bVar1 == 0)) {
    return 0;
  }
  bVar1 = xdr_bytes(__xdrs,&(__objp->keydat).keydat_val,&(__objp->keydat).keydat_len,0x1000000);
  return bVar1;
}



/* FUNCTION xdr_ypresp_master @ 000130dc */

bool_t xdr_ypresp_master(XDR *__xdrs,ypresp_master *__objp)

{
  bool_t bVar1;
  
  bVar1 = xdr_enum(__xdrs,&__objp->status);
  if (bVar1 == 0) {
    return 0;
  }
  bVar1 = xdr_string(__xdrs,&__objp->master,0x400);
  return bVar1;
}



/* FUNCTION xdr_ypresp_order @ 000130fc */

bool_t xdr_ypresp_order(XDR *__xdrs,ypresp_order *__objp)

{
  bool_t bVar1;
  
  bVar1 = xdr_enum(__xdrs,&__objp->status);
  if (bVar1 == 0) {
    return 0;
  }
  bVar1 = xdr_u_int(__xdrs,&__objp->ordernum);
  return bVar1;
}



/* FUNCTION xdr_ypresp_all @ 00013118 */

bool_t xdr_ypresp_all(XDR *__xdrs,ypresp_all *__objp)

{
  bool_t bVar1;
  
  bVar1 = xdr_bool(__xdrs,&__objp->more);
  if (bVar1 != 0) {
    if (__objp->more == 0) {
      return 1;
    }
    if (__objp->more == 1) {
      bVar1 = xdr_ypresp_key_val(__xdrs,&(__objp->ypresp_all_u).val);
      return bVar1;
    }
  }
  return 0;
}



/* FUNCTION xdr_ypresp_xfr @ 00013140 */

void xdr_ypresp_xfr(XDR *param_1,u_int *param_2)

{
  bool_t bVar1;
  
  bVar1 = xdr_u_int(param_1,param_2);
  if (bVar1 == 0) {
    return;
  }
  xdr_enum(param_1,(enum_t *)(param_2 + 1));
  return;
}



/* FUNCTION xdr_ypresp_maplist @ 0001315c */

bool_t xdr_ypresp_maplist(XDR *__xdrs,ypresp_maplist *__objp)

{
  bool_t bVar1;
  
  bVar1 = xdr_enum(__xdrs,&__objp->status);
  if (bVar1 == 0) {
    return 0;
  }
  bVar1 = xdr_pointer(__xdrs,(char **)&__objp->list,8,xdr_ypmaplist + 1);
  return bVar1;
}



/* FUNCTION xdr_yppush_status @ 00013180 */

void xdr_yppush_status(XDR *param_1,enum_t *param_2)

{
  xdr_enum(param_1,param_2);
  return;
}



/* FUNCTION xdr_yppushresp_xfr @ 00013184 */

bool_t xdr_yppushresp_xfr(XDR *__xdrs,yppushresp_xfr *__objp)

{
  bool_t bVar1;
  
  bVar1 = xdr_u_int(__xdrs,&__objp->transid);
  if (bVar1 == 0) {
    return 0;
  }
  bVar1 = xdr_enum(__xdrs,&__objp->status);
  return bVar1;
}



/* FUNCTION xdr_ypbind_resptype @ 000131a0 */

bool_t xdr_ypbind_resptype(XDR *__xdrs,ypbind_resptype *__objp)

{
  bool_t bVar1;
  
  bVar1 = xdr_enum(__xdrs,(enum_t *)__objp);
  return bVar1;
}



/* FUNCTION xdr_ypbind_binding @ 000131a4 */

bool_t xdr_ypbind_binding(XDR *__xdrs,ypbind_binding *__objp)

{
  bool_t bVar1;
  
  bVar1 = xdr_opaque(__xdrs,(caddr_t)__objp,4);
  if (bVar1 == 0) {
    return 0;
  }
  bVar1 = xdr_opaque(__xdrs,(caddr_t)&__objp->ypbind_binding_port,2);
  return bVar1;
}



/* FUNCTION xdr_ypbind_resp @ 000131c4 */

bool_t xdr_ypbind_resp(XDR *__xdrs,ypbind_resp *__objp)

{
  bool_t bVar1;
  
  bVar1 = xdr_enum(__xdrs,(enum_t *)__objp);
  if (bVar1 != 0) {
    if (__objp->ypbind_status == YPBIND_SUCC_VAL) {
      bVar1 = xdr_ypbind_binding(__xdrs,&(__objp->ypbind_respbody).ypbind_bindinfo);
      return bVar1;
    }
    if (__objp->ypbind_status == YPBIND_FAIL_VAL) {
      bVar1 = xdr_u_int(__xdrs,&(__objp->ypbind_respbody).ypbind_error);
      return bVar1;
    }
  }
  return 0;
}



/* FUNCTION xdr_ypbind_setdom @ 000131f4 */

bool_t xdr_ypbind_setdom(XDR *__xdrs,ypbind_setdom *__objp)

{
  bool_t bVar1;
  
  bVar1 = xdr_string(__xdrs,&__objp->ypsetdom_domain,0x400);
  if ((bVar1 == 0) || (bVar1 = xdr_ypbind_binding(__xdrs,&__objp->ypsetdom_binding), bVar1 == 0)) {
    return 0;
  }
  bVar1 = xdr_u_int(__xdrs,&__objp->ypsetdom_vers);
  return bVar1;
}



/* FUNCTION xdr_ypall @ 00013224 */

bool_t xdr_ypall(XDR *__xdrs,ypall_callback *__objp)

{
  int iVar1;
  bool_t bVar2;
  int local_830;
  ypresp_key_val local_82c;
  char acStack_818 [1024];
  char acStack_418 [1024];
  
  local_82c.status = YP_FALSE;
  local_82c.keydat.keydat_val = acStack_818;
  local_82c.valdat.valdat_val = acStack_418;
  local_82c.keydat.keydat_len = 0x400;
  local_82c.valdat.valdat_len = 0x400;
  do {
    bVar2 = xdr_bool(__xdrs,&local_830);
    if (bVar2 == 0) {
      return 0;
    }
    if (local_830 == 0) {
      return 1;
    }
    bVar2 = xdr_ypresp_key_val(__xdrs,&local_82c);
    if (bVar2 == 0) {
      return 0;
    }
    iVar1 = (*__objp->foreach)(local_82c.status,local_82c.keydat.keydat_val,
                               local_82c.keydat.keydat_len,local_82c.valdat.valdat_val,
                               local_82c.valdat.valdat_len,__objp->data);
  } while (iVar1 == 0);
  return 1;
}



/* FUNCTION FUN_00013294 @ 00013294 */

void FUN_00013294(char *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *__ptr;
  int *piVar4;
  
  piVar1 = DAT_0002c1ec;
  if (DAT_0002c1ec != (int *)0x0) {
    piVar2 = DAT_0002c1ec;
    piVar4 = (int *)0x0;
    do {
      __ptr = piVar2;
      iVar3 = strcmp((char *)(__ptr + 1),param_1);
      if (iVar3 == 0) {
        if (piVar4 == (int *)0x0) {
          DAT_0002c1ec = (int *)*piVar1;
        }
        (**(code **)(*(int *)(__ptr[0x17] + 4) + 0x10))();
        free(__ptr);
        return;
      }
      piVar2 = (int *)*__ptr;
      piVar4 = __ptr;
    } while ((int *)*__ptr != (int *)0x0);
  }
  return;
}



/* FUNCTION FUN_000132e4 @ 000132e4 */

void FUN_000132e4(char *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  *(undefined2 *)(param_2 + 0x48) = 2;
  *(undefined2 *)(param_2 + 0x4a) = *(undefined2 *)(param_3 + 8);
  *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)(param_3 + 4);
  strncpy((char *)(param_2 + 4),param_1,0x40);
  *(undefined1 *)(param_2 + 0x44) = 0;
  *(undefined4 *)(param_2 + 0x58) = 0xffffffff;
  uVar1 = __libc_clntudp_bufcreate
                    (param_2 + 0x48,0x186a4,2,5,0,param_2 + 0x58,0x2260,0x2260,0x80000);
  *(undefined4 *)(param_2 + 0x5c) = uVar1;
  return;
}



/* FUNCTION FUN_00013488 @ 00013488 */

undefined4
FUN_00013488(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int *param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)**(undefined4 **)(*(int *)(*param_6 + 0x5c) + 4))
                    (*(int *)(*param_6 + 0x5c),param_1,param_2,param_3,param_4,param_5,0x19,0);
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = 2, param_7 != 0)) {
    clnt_perror(*(CLIENT **)(*param_6 + 0x5c),"do_ypcall: clnt_call");
    uVar2 = 2;
  }
  return uVar2;
}



/* FUNCTION yp_unbind @ 000134e8 */

/* WARNING: Removing unreachable block (ram,0x0001351a) */

void yp_unbind(char *param_1)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  
  __pthread_mutex_lock(&DAT_0002c1f0);
  FUN_00013294(param_1);
  __pthread_mutex_unlock(&DAT_0002c1f0,extraout_r1,extraout_r2,in_r3);
  return;
}



/* FUNCTION yp_get_default_domain @ 00013530 */

int yp_get_default_domain(char **param_1)

{
  int iVar1;
  
  *param_1 = (char *)0x0;
  __pthread_mutex_lock(&DAT_0002c208);
  if ((char)DAT_0002c220 == '\0') {
    iVar1 = getdomainname((char *)&DAT_0002c220,0x400);
    if (iVar1 != 0) {
      iVar1 = 0xc;
      goto LAB_00013560;
    }
    if (((DAT_0002c220 == 0x6e6f6e28) && (DAT_0002c224 == 0x2965)) && (DAT_0002c226 == '\0')) {
      DAT_0002c220 = 0x6e6f6e00;
      iVar1 = 0xc;
      goto LAB_00013560;
    }
  }
  iVar1 = 0;
  *param_1 = (char *)&DAT_0002c220;
LAB_00013560:
  __pthread_mutex_unlock(&DAT_0002c208);
  return iVar1;
}



/* FUNCTION yperr_string @ 000135cc */

char * yperr_string(int param_1)

{
  char *pcVar1;
  
  switch(param_1) {
  case 0:
    pcVar1 = "Success";
    break;
  case 1:
    pcVar1 = "Request arguments bad";
    break;
  case 2:
    pcVar1 = "RPC failure on NIS operation";
    break;
  case 3:
    pcVar1 = "Can\'t bind to server which serves this domain";
    break;
  case 4:
    pcVar1 = "No such map in server\'s domain";
    break;
  case 5:
    pcVar1 = "No such key in map";
    break;
  case 6:
    pcVar1 = "Internal NIS error";
    break;
  case 7:
    pcVar1 = "Local resource allocation failure";
    break;
  case 8:
    pcVar1 = "No more records in map database";
    break;
  case 9:
    pcVar1 = "Can\'t communicate with portmapper";
    break;
  case 10:
    pcVar1 = "Can\'t communicate with ypbind";
    break;
  case 0xb:
    pcVar1 = "Can\'t communicate with ypserv";
    break;
  case 0xc:
    pcVar1 = "Local domain name not set";
    break;
  case 0xd:
    pcVar1 = "NIS map database is bad";
    break;
  case 0xe:
    pcVar1 = "NIS client/server version mismatch - can\'t supply service";
    break;
  case 0xf:
    pcVar1 = "Permission denied";
    break;
  case 0x10:
    pcVar1 = "Database is busy";
    break;
  default:
    pcVar1 = "Unknown NIS error code";
  }
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,pcVar1,5);
  return pcVar1;
}



/* FUNCTION ypprot_err @ 000136b4 */

int ypprot_err(int param_1)

{
  if (param_1 + 8U < 0xb) {
    return (int)(char)(&DAT_0001a480)[param_1];
  }
  return 6;
}



/* FUNCTION ypbinderr_string @ 000136d0 */

char * ypbinderr_string(int param_1)

{
  char *pcVar1;
  
  switch(param_1) {
  case 0:
    pcVar1 = "Success";
    break;
  case 1:
    pcVar1 = "Internal ypbind error";
    break;
  case 2:
    pcVar1 = "Domain not bound";
    break;
  case 3:
    pcVar1 = "System resource allocation failure";
    break;
  default:
    pcVar1 = "Unknown ypbind error";
  }
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,pcVar1,5);
  return pcVar1;
}



/* FUNCTION FUN_00013728 @ 00013728 */

undefined4 FUN_00013728(undefined4 param_1,int param_2)

{
  FILE *param0;
  CLIENT *pCVar1;
  clnt_stat cVar2;
  char *param2;
  _func_6324 *p_Var3;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  sockaddr_in local_28;
  
  local_28.sin_family = 2;
  local_28.sin_port = 0;
  local_28.sin_addr.s_addr = 0x100007f;
  local_38 = -1;
  local_3c = param_1;
  pCVar1 = clnttcp_create(&local_28,0x186a7,2,&local_38,0,0);
  if (pCVar1 == (CLIENT *)0x0) {
    return 10;
  }
  if (0x3ff < (ushort)(local_28.sin_port << 8 | local_28.sin_port >> 8)) {
    (*pCVar1->cl_ops->cl_destroy)(pCVar1);
    return 10;
  }
  cVar2 = (*pCVar1->cl_ops->cl_call)
                    (pCVar1,1,xdr_domainname + 1,(caddr_t)&local_3c,xdr_ypbind_resp + 1,
                     (caddr_t)&local_34,(timeval)0x19);
  p_Var3 = pCVar1->cl_ops->cl_destroy;
  if (cVar2 != RPC_SUCCESS) {
    (*p_Var3)(pCVar1);
    return 10;
  }
  (*p_Var3)(pCVar1);
  param0 = stderr;
  if (local_34 == 1) {
    *(undefined4 *)(param_2 + 0x48) = 0;
    *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
    ;
    *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
    ;
    *(undefined4 *)(param_2 + 0x54) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
    ;
    FUN_000132e4(local_3c,param_2,&local_34);
    return 0;
  }
  param2 = ypbinderr_string(local_30);
  fprintf(param0,"YPBINDPROC_DOMAIN: %s\n",param2);
  return 3;
}



/* FUNCTION FUN_0001382c @ 0001382c */

int FUN_0001382c(char *param_1,int *param_2)

{
  bool bVar1;
  size_t sVar2;
  ssize_t sVar3;
  int *__ptr;
  int iVar4;
  uint auStack_40 [2];
  char acStack_38 [4];
  undefined1 auStack_34 [16];
  
  __ptr = (int *)*param_2;
  do {
    if (__ptr == (int *)0x0) {
      __ptr = calloc(1,0x60);
      if (__ptr == (int *)0x0) {
        return 7;
      }
      iVar4 = __ptr[0x17];
      bVar1 = true;
joined_r0x0001385a:
      if (iVar4 == 0) {
        sVar2 = strlen(param_1);
        iVar4 = -(sVar2 + 0x26 & 0xfffffff8);
        *(undefined4 *)((int)auStack_40 + iVar4 + 4) = 2;
        *(char **)((int)auStack_40 + iVar4) = param_1;
        snprintf(acStack_38 + iVar4,sVar2 + 0x1f,"%s/%s.%u","/var/yp/binding",
                 *(char **)((int)auStack_40 + iVar4),*(uint *)((int)auStack_40 + iVar4 + 4));
        iVar4 = open(acStack_38 + iVar4,0);
        if (-1 < iVar4) {
          sVar3 = pread(iVar4,auStack_34,0xc,2);
          if (sVar3 == 0xc) {
            FUN_000132e4(param_1,__ptr,auStack_34);
          }
          close(iVar4);
        }
        if (__ptr[0x17] == 0) {
          iVar4 = FUN_00013728(param_1,__ptr);
          if (iVar4 != 0) {
            if (bVar1) {
              free(__ptr);
              return iVar4;
            }
            return iVar4;
          }
          if (__ptr[0x17] == 0) {
            if (bVar1) {
              free(__ptr);
              return 0xb;
            }
            return 0xb;
          }
        }
      }
      if (bVar1) {
        *__ptr = *param_2;
        *param_2 = (int)__ptr;
      }
      return 0;
    }
    iVar4 = strcmp(param_1,(char *)(__ptr + 1));
    if (iVar4 == 0) {
      iVar4 = __ptr[0x17];
      bVar1 = false;
      goto joined_r0x0001385a;
    }
    __ptr = (int *)*__ptr;
  } while( true );
}



/* FUNCTION yp_bind @ 00013938 */

int yp_bind(char *param_1)

{
  int iVar1;
  
  __pthread_mutex_lock(&DAT_0002c1f0);
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_0001382c(param_1,&DAT_0002c1ec);
  }
  __pthread_mutex_unlock(&DAT_0002c1f0);
  return iVar1;
}



/* FUNCTION __yp_check @ 00013994 */

int __yp_check(char **param_1)

{
  int iVar1;
  char *apcStack_14 [2];
  
  if (((char)DAT_0002c220 == '\0') && (iVar1 = yp_get_default_domain(apcStack_14), iVar1 != 0)) {
    return 0;
  }
  if (param_1 != (char **)0x0) {
    *param_1 = (char *)&DAT_0002c220;
  }
  iVar1 = yp_bind((char *)&DAT_0002c220);
  return (uint)(iVar1 == 0);
}



/* FUNCTION yp_all @ 000139e0 */

int yp_all(char *param_1,char *param_2,ypall_callback *param_3)

{
  void *__ptr;
  void *pvVar1;
  CLIENT *__clnt;
  clnt_stat cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_60;
  void *local_54;
  int local_50;
  char *local_4c;
  char *local_48;
  int local_44;
  char *local_40;
  _func_6577 *local_3c;
  sockaddr_in local_38;
  
  local_54 = (void *)0x0;
  if (((param_1 == (char *)0x0) || (param_2 == (char *)0x0 || *param_1 == '\0')) ||
     (*param_2 == '\0')) {
    return 1;
  }
  puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar4 = *puVar3;
  local_60 = 2;
  do {
    pvVar1 = (void *)FUN_0001382c(param_1,&local_54);
    __ptr = local_54;
    if (pvVar1 != (void *)0x0) break;
    local_50 = -1;
    local_38.sin_addr.s_addr = *(in_addr_t *)((int)local_54 + 0x4c);
    local_38.sin_zero._0_4_ = *(undefined4 *)((int)local_54 + 0x50);
    local_38.sin_zero._4_4_ = *(undefined4 *)((int)local_54 + 0x54);
    local_38._0_4_ = *(uint *)((int)local_54 + 0x48) & 0xffff;
    (**(code **)(*(int *)(*(int *)((int)local_54 + 0x5c) + 4) + 0x10))
              (*(int *)((int)local_54 + 0x5c));
    free(__ptr);
    local_54 = pvVar1;
    __clnt = clnttcp_create(&local_38,0x186a4,2,&local_50,0,0);
    if (__clnt == (CLIENT *)0x0) {
      *puVar3 = uVar4;
      return 9;
    }
    local_3c = param_3->foreach;
    local_40 = param_3->data;
    local_4c = param_1;
    local_48 = param_2;
    cVar2 = (*__clnt->cl_ops->cl_call)
                      (__clnt,8,xdr_ypreq_nokey + 1,(caddr_t)&local_4c,(xdrproc_t)&LAB_0001334c_1,
                       (caddr_t)&local_44,(timeval)0x19);
    if (cVar2 == RPC_SUCCESS) {
      (*__clnt->cl_ops->cl_destroy)(__clnt);
      iVar5 = 0;
      if (local_44 != 2) {
        iVar5 = 0;
        if (10 < local_44 + 8U) {
          iVar5 = 6;
        }
        *puVar3 = uVar4;
        if (local_44 + 8U < 0xb) {
          return (int)(char)(&DAT_0001a480)[local_44];
        }
        return iVar5;
      }
LAB_00013ae6:
      *puVar3 = uVar4;
      return iVar5;
    }
    bVar6 = local_60 == 1;
    local_60 = 1;
    if (bVar6) {
      iVar5 = 2;
      clnt_perror(__clnt,"yp_all: clnt_call");
      (*__clnt->cl_ops->cl_destroy)(__clnt);
      goto LAB_00013ae6;
    }
    (*__clnt->cl_ops->cl_destroy)(__clnt);
  } while (*param_1 != '\0');
  *puVar3 = uVar4;
  return 3;
}



/* FUNCTION FUN_00013ba4 @ 00013ba4 */

/* WARNING: Removing unreachable block (ram,0x00013d16) */
/* WARNING: Removing unreachable block (ram,0x00013ca6) */

int FUN_00013ba4(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int *local_2c [2];
  
  puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar5 = *puVar4;
  __pthread_mutex_lock(&DAT_0002c1f0);
  local_2c[0] = DAT_0002c1ec;
  if (DAT_0002c1ec == (int *)0x0) {
    iVar3 = 6;
  }
  else {
    do {
      piVar1 = local_2c[0];
      iVar3 = strcmp(param_1,(char *)(local_2c[0] + 1));
      if (iVar3 == 0) {
        if (*param_1 == '\0') {
LAB_00013c0e:
          iVar3 = 6;
        }
        else {
          iVar3 = FUN_0001382c(param_1,local_2c);
          if (iVar3 != 0) goto LAB_00013c0e;
          iVar3 = FUN_00013488(param_2,param_3,param_4,param_5,param_6,local_2c,0);
          if (iVar3 == 0) {
            __pthread_mutex_unlock(&DAT_0002c1f0);
            *puVar4 = uVar5;
            return 0;
          }
        }
        FUN_00013294(param_1);
        goto LAB_00013c1e;
      }
      local_2c[0] = (int *)*piVar1;
    } while (local_2c[0] != (int *)0x0);
    iVar3 = 6;
  }
LAB_00013c1e:
  __pthread_mutex_unlock(&DAT_0002c1f0);
  local_2c[0] = (int *)0x0;
  if ((param_1 != (char *)0x0) && (local_2c[0] = (int *)0x0, *param_1 != '\0')) {
    iVar2 = FUN_0001382c(param_1,local_2c);
    if (iVar2 == 0) {
      iVar3 = FUN_00013488(param_2,param_3,param_4,param_5,param_6,local_2c,1);
      piVar1 = local_2c[0];
      (**(code **)(*(int *)(local_2c[0][0x17] + 4) + 0x10))();
      free(piVar1);
      if (iVar3 == 0) goto LAB_00013c5c;
    }
  }
  local_2c[0] = calloc(1,0x60);
  if ((local_2c[0] == (int *)0x0) || (iVar2 = FUN_00013728(param_1,local_2c[0]), iVar2 != 0)) {
    free(local_2c[0]);
  }
  else {
    iVar3 = FUN_00013488(param_2,param_3,param_4,param_5,param_6,local_2c,1);
    piVar1 = local_2c[0];
    (**(code **)(*(int *)(local_2c[0][0x17] + 4) + 0x10))();
    free(piVar1);
  }
LAB_00013c5c:
  *puVar4 = uVar5;
  return iVar3;
}



/* FUNCTION FUN_00013d40 @ 00013d40 */

int FUN_00013d40(void)

{
  int iVar1;
  int *in_stack_00000004;
  
  iVar1 = FUN_00013ba4();
  if (iVar1 == 0) {
    if (*in_stack_00000004 + 8U < 0xb) {
      iVar1 = (int)(char)(&DAT_0001a480)[*in_stack_00000004];
    }
    else {
      iVar1 = 6;
    }
  }
  return iVar1;
}



/* FUNCTION yp_match @ 00013d74 */

int yp_match(char *param_1,char *param_2,char *param_3,int param_4,char **param_5,int *param_6)

{
  char *__dest;
  int iVar1;
  size_t __n;
  char local_34 [4];
  int iStack_30;
  void *local_2c;
  char *local_28;
  char *local_24;
  int local_20;
  char *pcStack_1c;
  
  if ((((param_1 == (char *)0x0) || (param_2 == (char *)0x0 || *param_1 == '\0')) ||
      (param_3 == (char *)0x0 || *param_2 == '\0')) || (*param_3 == '\0' || param_4 < 1)) {
    iVar1 = 1;
  }
  else {
    *param_5 = (char *)0x0;
    local_34[0] = '\0';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    *param_6 = 0;
    iStack_30 = 0;
    local_2c = (void *)0x0;
    local_28 = param_1;
    local_24 = param_2;
    local_20 = param_4;
    pcStack_1c = param_3;
    iVar1 = FUN_00013d40(param_1,3,0x12fe1,&local_28,0x1307d,local_34);
    if (iVar1 == 0) {
      *param_6 = iStack_30;
      __dest = malloc(iStack_30 + 1);
      *param_5 = __dest;
      if (__dest == (char *)0x0) {
        iVar1 = 7;
      }
      else {
        __n = *param_6;
        memcpy(__dest,local_2c,__n);
        __dest[__n] = '\0';
      }
      xdr_free(xdr_ypresp_val + 1,local_34);
    }
  }
  return iVar1;
}



/* FUNCTION yp_next @ 00013e2c */

int yp_next(char *param_1,char *param_2,char *param_3,int param_4,char **param_5,int *param_6,
           char **param_7,int *param_8)

{
  size_t __n;
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *local_3c;
  char *local_38;
  int local_34;
  char *pcStack_30;
  char local_2c [4];
  void *pvStack_28;
  void *pvStack_24;
  size_t local_20;
  void *pvStack_1c;
  
  if (((param_1 == (char *)0x0) || (param_2 == (char *)0x0 || *param_1 == '\0')) ||
     (*param_2 == '\0')) {
    return 1;
  }
  iVar1 = 0;
  if (param_3 != (char *)0x0) {
    iVar1 = param_4;
  }
  if ((param_3 == (char *)0x0 || param_4 == 0) || iVar1 < 0) {
    return 1;
  }
  if (*param_3 == '\0') {
    return 1;
  }
  pvStack_28 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_24 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *param_7 = (char *)0x0;
  *param_5 = (char *)0x0;
  *param_8 = 0;
  local_2c[0] = '\0';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  *param_6 = 0;
  local_20 = 0;
  local_3c = param_1;
  local_38 = param_2;
  local_34 = param_4;
  pcStack_30 = param_3;
  pvStack_1c = pvStack_28;
  iVar1 = FUN_00013d40(param_1,5,0x12fe1,&local_3c,0x130a1,local_2c);
  __n = local_20;
  if (iVar1 != 0) {
    return iVar1;
  }
  pcVar2 = malloc(local_20 + 1);
  *param_5 = pcVar2;
  pcVar3 = (char *)0x0;
  if (pcVar2 != (char *)0x0) {
    pcVar3 = malloc((int)pvStack_28 + 1);
    *param_7 = pcVar3;
    if (pcVar3 != (char *)0x0) {
      *param_6 = __n;
      memcpy(*param_5,pvStack_1c,__n);
      (*param_5)[*param_6] = '\0';
      pcVar3 = *param_7;
      *param_8 = (int)pvStack_28;
      memcpy(pcVar3,pvStack_24,(size_t)pvStack_28);
      (*param_7)[*param_8] = '\0';
      iVar1 = 0;
      goto LAB_00013ef6;
    }
    pcVar3 = *param_5;
  }
  iVar1 = 7;
  free(pcVar3);
LAB_00013ef6:
  xdr_free(xdr_ypresp_key_val + 1,local_2c);
  return iVar1;
}



/* FUNCTION yp_master @ 00013f24 */

int yp_master(char *param_1,char *param_2,char **param_3)

{
  int iVar1;
  char *pcVar2;
  char *local_28;
  char *local_24;
  char local_20 [4];
  char *pcStack_1c;
  
  if (((param_1 == (char *)0x0) || (param_2 == (char *)0x0 || *param_1 == '\0')) ||
     (*param_2 == '\0')) {
    iVar1 = 1;
  }
  else {
    _local_20 = 0;
    local_28 = param_1;
    local_24 = param_2;
    iVar1 = FUN_00013d40(param_1,9,0x1301d,&local_28,0x130dd,local_20);
    if (iVar1 == 0) {
      pcVar2 = strdup(pcStack_1c);
      *param_3 = pcVar2;
      xdr_free(xdr_ypresp_master + 1,local_20);
      iVar1 = 0;
      if (*param_3 == (char *)0x0) {
        iVar1 = 6;
      }
      return iVar1;
    }
  }
  return iVar1;
}



/* FUNCTION yp_order @ 00013f9c */

int yp_order(char *param_1,char *param_2,uint *param_3)

{
  int iVar1;
  char *local_28;
  char *local_24;
  char local_20 [4];
  uint uStack_1c;
  
  if (((param_1 == (char *)0x0) || (param_2 == (char *)0x0 || *param_1 == '\0')) ||
     (*param_2 == '\0')) {
    iVar1 = 1;
  }
  else {
    _local_20 = 0;
    local_28 = param_1;
    local_24 = param_2;
    iVar1 = FUN_00013d40(param_1,10,0x1301d,&local_28,0x130fd,local_20);
    if (iVar1 == 0) {
      *param_3 = uStack_1c;
      xdr_free(xdr_ypresp_order + 1,local_20);
      return 0;
    }
  }
  return iVar1;
}



/* FUNCTION yp_maplist @ 00014008 */

int yp_maplist(char *param_1,undefined4 *param_2)

{
  int iVar1;
  char *local_14;
  undefined8 local_10;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    iVar1 = 1;
  }
  else {
    local_10 = 0;
    local_14 = param_1;
    iVar1 = FUN_00013d40(param_1,0xb,0x12f75,&local_14,0x1315d,&local_10);
    if (iVar1 == 0) {
      *param_2 = local_10._4_4_;
      return 0;
    }
  }
  return iVar1;
}



/* FUNCTION yp_first @ 00014050 */

int yp_first(char *param_1,char *param_2,char **param_3,int *param_4,char **param_5,int *param_6)

{
  size_t __n;
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *local_3c;
  char *local_38;
  int local_34;
  void *pvStack_30;
  void *pvStack_2c;
  size_t local_28;
  void *pvStack_24;
  
  if (((param_1 == (char *)0x0) || (*param_1 == '\0' || param_2 == (char *)0x0)) ||
     (*param_2 == '\0')) {
    return 1;
  }
  pvStack_30 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_2c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *param_5 = (char *)0x0;
  *param_3 = (char *)0x0;
  *param_6 = 0;
  *param_4 = 0;
  local_34 = 0;
  local_28 = 0;
  local_3c = param_1;
  local_38 = param_2;
  pvStack_24 = pvStack_30;
  iVar1 = FUN_00013ba4(param_1,4,0x1301d,&local_3c,0x130a1,&local_34);
  __n = local_28;
  if (iVar1 != 0) {
    return 2;
  }
  if (local_34 != 1) {
    if (local_34 + 8U < 0xb) {
      return (int)(char)(&DAT_0001a480)[local_34];
    }
    return 6;
  }
  pcVar2 = malloc(local_28 + 1);
  *param_3 = pcVar2;
  pcVar3 = (char *)0x0;
  if (pcVar2 != (char *)0x0) {
    pcVar3 = malloc((int)pvStack_30 + 1);
    *param_5 = pcVar3;
    if (pcVar3 != (char *)0x0) {
      pcVar3 = *param_3;
      *param_4 = __n;
      memcpy(pcVar3,pvStack_24,__n);
      (*param_3)[*param_4] = '\0';
      pcVar3 = *param_5;
      *param_6 = (int)pvStack_30;
      memcpy(pcVar3,pvStack_2c,(size_t)pvStack_30);
      (*param_5)[*param_6] = '\0';
      iVar1 = 0;
      goto LAB_00014126;
    }
    pcVar3 = *param_3;
  }
  iVar1 = 7;
  free(pcVar3);
LAB_00014126:
  xdr_free(xdr_ypresp_key_val + 1,(char *)&local_34);
  return iVar1;
}



/* FUNCTION yp_update @ 00014150 */

int yp_update(char *param_1,char *param_2,uint param_3,char *param_4,int param_5,char *param_6,
             int param_7)

{
  int iVar1;
  CLIENT *__clnt;
  bool_t bVar2;
  AUTH *pAVar3;
  clnt_stat cVar4;
  char *pcVar5;
  xdrproc_t pxVar6;
  int local_154;
  char *local_150;
  sockaddr sStack_14c;
  char *local_13c;
  int local_138;
  char *pcStack_134;
  int local_130;
  char *local_12c;
  char acStack_128 [260];
  
  local_154 = 0;
  if ((param_4 == (char *)0x0 || (param_1 == (char *)0x0 || param_2 == (char *)0x0)) ||
     (param_6 == (char *)0x0 && param_3 != 3)) goto LAB_0001418c;
  local_138 = param_5;
  local_130 = param_7;
  local_12c = param_6;
  local_13c = param_2;
  pcStack_134 = param_4;
  iVar1 = yp_master(param_1,param_2,&local_150);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = host2netname(acStack_128,local_150,param_1);
  if (iVar1 == 0) {
    pcVar5 = (char *)__dcgettext(&_libc_intl_domainname,
                                 "yp_update: cannot convert host to netname\n",5);
    fputs(pcVar5,stderr);
    free(local_150);
    return 6;
  }
  __clnt = clnt_create(local_150,0x186bc,1,"tcp");
  free(local_150);
  if (__clnt == (CLIENT *)0x0) {
    clnt_pcreateerror("yp_update: clnt_create");
    return 2;
  }
  bVar2 = (*__clnt->cl_ops->cl_control)(__clnt,3,(char *)&sStack_14c);
  if (bVar2 == 0) {
    pcVar5 = (char *)__dcgettext(&_libc_intl_domainname,"yp_update: cannot get server address\n",5);
    fputs(pcVar5,stderr);
    return 2;
  }
  if (param_3 == 3) {
    pxVar6 = xdr_ypdelete_args + 1;
LAB_00014220:
    pAVar3 = authdes_create(acStack_128,0x3c,&sStack_14c,(des_block *)0x0);
    __clnt->cl_auth = pAVar3;
    if (pAVar3 == (AUTH *)0x0) {
      pAVar3 = authunix_create_default();
      __clnt->cl_auth = pAVar3;
    }
    while (cVar4 = (*__clnt->cl_ops->cl_call)
                             (__clnt,param_3,pxVar6,(caddr_t)&local_13c,xdr_u_int,
                              (caddr_t)&local_154,(timeval)0x19), cVar4 == RPC_AUTHERROR) {
      pAVar3 = __clnt->cl_auth;
      if ((pAVar3->ah_cred).oa_flavor != 3) {
        return 0xf;
      }
      (*pAVar3->ah_ops->ah_destroy)(pAVar3);
      pAVar3 = authunix_create_default();
      __clnt->cl_auth = pAVar3;
    }
    if (cVar4 != RPC_SUCCESS) {
      clnt_perror(__clnt,"yp_update: clnt_call");
      local_154 = 2;
    }
  }
  else {
    if (param_3 < 4) {
      if (param_3 - 1 < 2) {
        pxVar6 = xdr_ypupdate_args + 1;
        goto LAB_00014220;
      }
    }
    else if (param_3 == 4) {
      pxVar6 = xdr_ypupdate_args + 1;
      goto LAB_00014220;
    }
LAB_0001418c:
    local_154 = 1;
  }
  return local_154;
}



/* FUNCTION xdr_yp_buf @ 00014334 */

bool_t xdr_yp_buf(XDR *param_1,yp_buf *param_2)

{
  bool_t bVar1;
  
  bVar1 = xdr_bytes(param_1,&param_2->yp_buf_val,&param_2->yp_buf_len,0xffffffff);
  return bVar1;
}



/* FUNCTION xdr_ypupdate_args @ 00014340 */

bool_t xdr_ypupdate_args(XDR *param_1,ypupdate_args *param_2)

{
  bool_t bVar1;
  
  bVar1 = xdr_string(param_1,&param_2->mapname,0xffffffff);
  if ((bVar1 == 0) ||
     (bVar1 = xdr_bytes(param_1,&(param_2->key).yp_buf_val,&(param_2->key).yp_buf_len,0xffffffff),
     bVar1 == 0)) {
    return 0;
  }
  bVar1 = xdr_bytes(param_1,&(param_2->datum).yp_buf_val,&(param_2->datum).yp_buf_len,0xffffffff);
  return bVar1;
}



/* FUNCTION xdr_ypdelete_args @ 00014380 */

bool_t xdr_ypdelete_args(XDR *param_1,ypdelete_args *param_2)

{
  bool_t bVar1;
  
  bVar1 = xdr_string(param_1,&param_2->mapname,0xffffffff);
  if (bVar1 == 0) {
    return 0;
  }
  bVar1 = xdr_bytes(param_1,&(param_2->key).yp_buf_val,&(param_2->key).yp_buf_len,0xffffffff);
  return bVar1;
}



/* FUNCTION nis_leaf_of_r @ 000143a8 */

nis_name nis_leaf_of_r(const_nis_name __name,char *__buffer,size_t __buflen)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  char *__n;
  char *pcVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  *__buffer = '\0';
  if (*__name == '.' || *__name == '\0') {
    __n = (char *)0x0;
    if (__buflen == 0) {
LAB_000143f2:
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
      return (nis_name)0x0;
    }
  }
  else {
    pcVar3 = __name;
    do {
      __n = pcVar3 + (1 - (int)__name);
      pcVar3 = pcVar3 + 1;
    } while (*pcVar3 != '.' && *pcVar3 != '\0');
    if (__buflen <= __n) goto LAB_000143f2;
  }
  puVar1 = __mempcpy(__buffer,__name,(size_t)__n);
  *puVar1 = 0;
  return __buffer;
}



/* FUNCTION nis_leaf_of @ 00014408 */

nis_name nis_leaf_of(const_nis_name __name)

{
  nis_name pcVar1;
  
  pcVar1 = nis_leaf_of_r(__name,&DAT_0002c624,0x400);
  return pcVar1;
}



/* FUNCTION nis_name_of_r @ 00014418 */

nis_name nis_name_of_r(const_nis_name __name,char *__buffer,size_t __buflen)

{
  nis_name __s;
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  __s = nis_local_directory();
  sVar1 = strlen(__name);
  sVar2 = strlen(__s);
  uVar6 = sVar1 - sVar2;
  if ((0 < (int)uVar6) && (iVar3 = strcmp(__name + uVar6,__s), iVar3 == 0)) {
    if (__buflen <= uVar6) {
      puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar5 = 0x22;
      return (nis_name)0x0;
    }
    puVar4 = __mempcpy(__buffer,__name,uVar6 - 1);
    *puVar4 = 0;
    if (uVar6 != 1) {
      return __buffer;
    }
  }
  return (nis_name)0x0;
}



/* FUNCTION nis_name_of @ 00014480 */

nis_name nis_name_of(const_nis_name __name)

{
  nis_name pcVar1;
  
  pcVar1 = nis_name_of_r(__name,&DAT_0002ca28,0x400);
  return pcVar1;
}



/* FUNCTION nis_getnames @ 00014494 */

nis_name * nis_getnames(const_nis_name __name)

{
  nis_name pcVar1;
  size_t sVar2;
  nis_name *param0;
  char *pcVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  nis_name *ppcVar6;
  char *pcVar7;
  int iVar8;
  char cVar9;
  undefined2 *puVar10;
  char *pcVar12;
  char *pcVar11;
  int iVar13;
  nis_name *ppcVar14;
  int iVar15;
  undefined4 *puVar16;
  bool bVar17;
  undefined1 auStack_58 [8];
  undefined2 local_50 [4];
  int local_48;
  char **local_44;
  size_t local_40;
  char *local_3c;
  size_t local_38;
  int local_34;
  char *local_2c [2];
  
  pcVar3 = (char *)local_50;
  pcVar1 = nis_local_directory();
  iVar13 = 0;
  local_40 = strlen(pcVar1);
  sVar2 = strlen(__name);
  local_2c[0] = (char *)0x0;
  local_38 = sVar2;
  param0 = malloc(0xc);
  if (param0 != (nis_name *)0x0) {
    local_48 = sVar2 - 1;
    pcVar7 = __name + local_48;
    cVar9 = __name[local_48];
    if (cVar9 == '.') {
      pcVar3 = strdup(__name);
      *param0 = pcVar3;
      if (pcVar3 != (char *)0x0) {
        param0[1] = (nis_name)0x0;
        return param0;
      }
LAB_00014726:
      free(param0);
      return (nis_name *)0x0;
    }
    if (2 < local_40) {
      pcVar12 = pcVar1 + (local_40 - 2);
      while( true ) {
        pcVar7 = pcVar7 + -1;
        pcVar11 = pcVar12 + -1;
        if (*pcVar12 != cVar9) break;
        if (cVar9 == '.') {
          iVar13 = 1;
        }
        if (pcVar11 < pcVar1) {
          if ((pcVar7 < __name) || (*pcVar7 == '.')) goto LAB_000146f0;
          iVar13 = 0;
          goto LAB_0001450e;
        }
        if (pcVar7 < __name) {
          iVar13 = 0;
          if (*pcVar11 == '.') goto LAB_000146f0;
          goto LAB_0001450e;
        }
        cVar9 = *pcVar7;
        pcVar12 = pcVar11;
      }
      bVar17 = iVar13 != 0;
      iVar13 = 0;
      if (bVar17) {
LAB_000146f0:
        pcVar7 = malloc(local_38 + 2);
        *param0 = pcVar7;
        if (pcVar7 == (char *)0x0) goto LAB_00014726;
        iVar13 = 1;
        pcVar7 = __stpcpy(pcVar7,__name);
        pcVar7[0] = '.';
        pcVar7[1] = '\0';
      }
    }
LAB_0001450e:
    pcVar7 = getenv("NIS_PATH");
    if (pcVar7 == (char *)0x0) {
      puVar16 = (undefined4 *)auStack_58;
      local_50[0] = 0x24;
    }
    else {
      sVar2 = strlen(pcVar7);
      iVar15 = -(sVar2 + 8 & 0xfffffff8);
      puVar16 = (undefined4 *)((int)local_50 + iVar15);
      pcVar3 = memcpy((void *)((int)local_50 + iVar15 + 8),pcVar7,sVar2 + 1);
    }
    local_44 = local_2c;
    pcVar3 = __strtok_r(pcVar3,":",local_44);
    if (pcVar3 != (char *)0x0) {
      iVar15 = 2;
      local_34 = local_40 + local_38 + 2;
      local_3c = pcVar1;
      do {
        if ((*pcVar3 != '$') || (pcVar3[1] != '\0')) {
          sVar2 = strlen(pcVar3);
          if (pcVar3[sVar2 - 1] == '$') {
            pcVar1 = malloc(local_34 + sVar2);
            if (pcVar1 != (char *)0x0) {
              pcVar7 = __stpcpy(pcVar1,__name);
              *pcVar7 = '.';
              pcVar3 = __mempcpy(pcVar7 + 1,pcVar3,sVar2);
              if (pcVar3[-2] == '.') {
                pcVar3 = pcVar3 + -1;
              }
              else {
                pcVar3[-1] = '.';
              }
              strcpy(pcVar3,local_3c);
              if (iVar15 <= iVar13) goto LAB_000146ca;
              goto LAB_00014682;
            }
LAB_00014738:
            if (iVar13 == 0) goto LAB_00014726;
          }
          else {
            pcVar1 = malloc(local_38 + 3 + sVar2);
            if (pcVar1 == (nis_name)0x0) goto LAB_00014738;
            puVar4 = __mempcpy(pcVar1,__name,local_38);
            *puVar4 = 0x2e;
            puVar5 = __mempcpy(puVar4 + 1,pcVar3,sVar2);
            puVar4 = puVar5;
            if (puVar5[-1] != '.') {
              puVar4 = puVar5 + 1;
              *puVar5 = 0x2e;
            }
            *puVar4 = 0;
            if (iVar13 < iVar15) {
LAB_00014682:
              param0[iVar13] = pcVar1;
              iVar13 = iVar13 + 1;
              goto LAB_000145d8;
            }
LAB_000146ca:
            iVar8 = iVar15 + 6;
            iVar15 = iVar15 + 5;
            ppcVar6 = realloc(param0,iVar8 * 4);
            ppcVar14 = param0;
            if (ppcVar6 != (nis_name *)0x0) {
              param0 = ppcVar6;
              goto LAB_00014682;
            }
LAB_0001470e:
            param0 = ppcVar14;
          }
          ppcVar14 = param0 + iVar13 + -1;
          iVar13 = iVar13 + -1;
          do {
            free(*ppcVar14);
            bVar17 = 0 < iVar13;
            ppcVar14 = ppcVar14 + -1;
            iVar13 = iVar13 + -1;
          } while (bVar17);
          goto LAB_00014726;
        }
        cVar9 = *local_3c;
        pcVar3 = local_3c;
        while( true ) {
          ppcVar14 = param0;
          if (cVar9 == '\0') break;
          while( true ) {
            iVar8 = 0;
            pcVar7 = pcVar3;
            do {
              bVar17 = cVar9 == '.';
              pcVar7 = pcVar7 + 1;
              cVar9 = *pcVar7;
              if (bVar17) {
                iVar8 = iVar8 + 1;
              }
            } while (cVar9 != '\0');
            param0 = ppcVar14;
            if (iVar8 < 2) goto LAB_000145d8;
            if (iVar15 <= iVar13) {
              iVar8 = iVar15 + 6;
              iVar15 = iVar15 + 5;
              param0 = realloc(ppcVar14,iVar8 * 4);
              if (param0 == (nis_name *)0x0) goto LAB_0001470e;
            }
            sVar2 = strlen(pcVar3);
            pcVar7 = malloc(sVar2 + local_34);
            if (pcVar7 == (char *)0x0) goto LAB_00014738;
            param0[iVar13] = pcVar7;
            pcVar7 = __stpcpy(pcVar7,__name);
            *pcVar7 = '.';
            if (pcVar3[1] == '\0') break;
            strcpy(pcVar7 + 1,pcVar3);
            cVar9 = *pcVar3;
            if (cVar9 != '.' && cVar9 != '\0') {
              do {
                pcVar3 = pcVar3 + 1;
                cVar9 = *pcVar3;
              } while (cVar9 != '.' && cVar9 != '\0');
            }
            if ((cVar9 == '\0') || (cVar9 = pcVar3[1], cVar9 == '\0')) goto LAB_000145d2;
            pcVar3 = pcVar3 + 1;
            iVar13 = iVar13 + 1;
            ppcVar14 = param0;
          }
          pcVar3 = pcVar3 + 1;
LAB_000145d2:
          iVar13 = iVar13 + 1;
          cVar9 = *pcVar3;
        }
LAB_000145d8:
        pcVar3 = __strtok_r((char *)0x0,":",local_44);
      } while (pcVar3 != (char *)0x0);
      pcVar1 = local_3c;
    }
    if (iVar13 == 0) {
      if (__name[local_48] == '.') {
        pcVar3 = "";
      }
      else {
        pcVar3 = ".";
      }
      if (pcVar1[local_40 - 1] == '.') {
        puVar10 = (undefined2 *)&DAT_0001a930;
      }
      else {
        puVar10 = &DAT_0001a484;
      }
      *puVar16 = pcVar1;
      puVar16[1] = puVar10;
      iVar13 = __asprintf(param0,"%s%s%s%s",__name,pcVar3,(char *)*puVar16,(char *)puVar16[1]);
      if (iVar13 < 0) {
        free(*param0);
        goto LAB_00014726;
      }
      iVar13 = 4;
    }
    else {
      iVar13 = iVar13 << 2;
    }
    *(undefined4 *)((int)param0 + iVar13) = 0;
  }
  return param0;
}



/* FUNCTION nis_freenames @ 000147e8 */

void nis_freenames(nis_name *__namelist)

{
  nis_name __ptr;
  nis_name *ppcVar1;
  
  __ptr = *__namelist;
  if (__ptr != (nis_name)0x0) {
    ppcVar1 = __namelist;
    do {
      free(__ptr);
      ppcVar1 = ppcVar1 + 1;
      __ptr = *ppcVar1;
    } while (__ptr != (nis_name)0x0);
  }
  free(__namelist);
  return;
}



/* FUNCTION nis_dir_cmp @ 00014808 */

name_pos nis_dir_cmp(const_nis_name __n1,const_nis_name __n2)

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  name_pos nVar4;
  
  sVar1 = strlen(__n1);
  sVar2 = strlen(__n2);
  if (sVar1 == sVar2) {
    iVar3 = strcmp(__n1,__n2);
    if (iVar3 == 0) {
      nVar4 = SAME_NAME;
    }
    else {
      nVar4 = NOT_SEQUENTIAL;
    }
    return nVar4;
  }
  if ((int)sVar1 < (int)sVar2) {
    if ((__n2 + (sVar2 - sVar1))[-1] == '.') {
      iVar3 = strcmp(__n2 + (sVar2 - sVar1),__n1);
      if (iVar3 == 0) {
        nVar4 = HIGHER_NAME;
      }
      else {
        nVar4 = NOT_SEQUENTIAL;
      }
      return nVar4;
    }
  }
  else if ((__n1 + (sVar1 - sVar2))[-1] == '.') {
    iVar3 = strcmp(__n1 + (sVar1 - sVar2),__n2);
    if (iVar3 == 0) {
      nVar4 = LOWER_NAME;
    }
    else {
      nVar4 = NOT_SEQUENTIAL;
    }
    return nVar4;
  }
  return NOT_SEQUENTIAL;
}



/* FUNCTION nis_destroy_object @ 00014870 */

void nis_destroy_object(nis_object *__obj)

{
  if (__obj == (nis_object *)0x0) {
    return;
  }
  xdr_free(FUN_000175e4 + 1,(char *)__obj);
  free(__obj);
  return;
}



/* FUNCTION nis_local_directory @ 00014874 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

nis_name nis_local_directory(void)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  
  cVar1 = DAT_0002ce2c;
  DAT_0002ce2c = cVar1;
  if (DAT_0002ce2c == '\0') {
    iVar2 = getdomainname(&DAT_0002ce2c,0x400);
    if (iVar2 < 0) {
      DAT_0002ce2c = cVar1;
    }
    else {
      puVar3 = rawmemchr(&DAT_0002ce2c,0);
      if (puVar3[-1] != '.') {
        puVar3[1] = 0;
        *puVar3 = 0x2e;
      }
    }
  }
  return &DAT_0002ce2c;
}



/* FUNCTION nis_local_group @ 000148b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

nis_name nis_local_group(void)

{
  char cVar1;
  char *pcVar2;
  size_t sVar3;
  nis_name __s;
  
  cVar1 = DAT_0002d230;
  DAT_0002d230 = cVar1;
  if ((((DAT_0002d230 == '\0') && (pcVar2 = getenv("NIS_GROUP"), pcVar2 != (char *)0x0)) &&
      (sVar3 = strlen(pcVar2), sVar3 < 0x400)) &&
     (pcVar2 = __stpcpy(&DAT_0002d230,pcVar2), pcVar2[-1] != '.')) {
    __s = nis_local_directory();
    sVar3 = strlen(__s);
    if (pcVar2 + (sVar3 - 0x2d22f) < (char *)0x400) {
      *pcVar2 = '.';
      strcpy(pcVar2 + 1,__s);
    }
    else {
      DAT_0002d230 = cVar1;
    }
  }
  return &DAT_0002d230;
}



/* FUNCTION nis_local_host @ 00014938 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

nis_name nis_local_host(void)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  nis_name pcVar4;
  size_t sVar5;
  
  cVar1 = DAT_0002d634;
  if (DAT_0002d634 != '\0') {
    return &DAT_0002d634;
  }
  iVar2 = gethostname(&DAT_0002d634,0x400);
  if (-1 < iVar2) {
    puVar3 = rawmemchr(&DAT_0002d634,0);
    if (puVar3[-1] == '.') {
      return &DAT_0002d634;
    }
    pcVar4 = nis_local_directory();
    sVar5 = strlen(pcVar4);
    if (puVar3 + (sVar5 - 0x2d633) < (undefined1 *)0x401) {
      *puVar3 = 0x2e;
      pcVar4 = nis_local_directory();
      strncpy(puVar3 + 1,pcVar4,0x3ff - (int)(puVar3 + -0x2d634));
      DAT_0002da34 = cVar1;
      return &DAT_0002d634;
    }
  }
  DAT_0002d634 = 0;
  return &DAT_0002d634;
}



/* FUNCTION nis_local_principal @ 00014ac4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

nis_name nis_local_principal(void)

{
  __uid_t param3;
  nis_name pcVar1;
  int iVar2;
  nis_result *__result;
  char *pcVar3;
  char cVar4;
  bool bVar5;
  char acStack_415 [1029];
  
  if ((char)DAT_0002da38 != '\0') {
    return (nis_name)&DAT_0002da38;
  }
  param3 = geteuid();
  if (param3 == 0) {
    pcVar1 = nis_local_host();
    pcVar3 = strcpy((char *)&DAT_0002da38,pcVar1);
    return pcVar3;
  }
  pcVar1 = nis_local_directory();
  pcVar3 = acStack_415 + 1;
  iVar2 = snprintf(pcVar3,0x3ff,"[auth_name=%d,auth_type=LOCAL],cred.org_dir.%s",param3,pcVar1);
  if (iVar2 < 0x3ff) {
    cVar4 = acStack_415[iVar2];
    bVar5 = cVar4 != '.';
    if (bVar5) {
      cVar4 = '.';
    }
    if (bVar5) {
      pcVar3[iVar2] = cVar4;
      cVar4 = '\0';
    }
    if (bVar5) {
      acStack_415[iVar2 + 2] = cVar4;
    }
    __result = nis_list(pcVar3,0x30003,(__callback *)0x0,(void *)0x0);
    if (__result != (nis_result *)0x0) {
      if (__result->status == NIS_SUCCESS) {
        if (1 < (__result->objects).objects_len) {
          pcVar3 = (char *)__dcgettext(&_libc_intl_domainname,
                                       "LOCAL entry for UID %d in directory %s not unique\n",5);
          pcVar1 = nis_local_directory();
          printf(pcVar3,param3,pcVar1);
        }
        strcpy((char *)&DAT_0002da38,
               (((((__result->objects).objects_val)->zo_data).objdata_u.en_data.en_cols.en_cols_val)
               ->ec_value).ec_value_val);
        nis_freeresult(__result);
        return (nis_name)&DAT_0002da38;
      }
      nis_freeresult(__result);
    }
  }
  DAT_0002da38._0_1_ = 'n';
  DAT_0002da38._1_1_ = 'o';
  DAT_0002da38._2_1_ = 'b';
  DAT_0002da38._3_1_ = 'o';
  DAT_0002da3c = 0x7964;
  DAT_0002da3e = 0;
  return (nis_name)&DAT_0002da38;
}



/* FUNCTION __free_fdresult @ 00014adc */

void __free_fdresult(fd_result *param_1)

{
  if (param_1 == (fd_result *)0x0) {
    return;
  }
  xdr_free(FUN_00017974 + 1,(char *)param_1);
  free(param_1);
  return;
}



/* FUNCTION nis_free_request @ 00014afc */

void nis_free_request(ib_request *__req)

{
  if (__req == (ib_request *)0x0) {
    return;
  }
  xdr_free(_xdr_ib_request + 1,(char *)__req);
  free(__req);
  return;
}



/* FUNCTION nis_free_directory @ 00014b1c */

void nis_free_directory(directory_obj *__dirobj)

{
  if (__dirobj == (directory_obj *)0x0) {
    return;
  }
  xdr_free(FUN_00017570 + 1,(char *)__dirobj);
  free(__dirobj);
  return;
}



/* FUNCTION nis_free_object @ 00014b3c */

void nis_free_object(nis_object *__obj)

{
  if (__obj == (nis_object *)0x0) {
    return;
  }
  xdr_free(FUN_000175e4 + 1,(char *)__obj);
  free(__obj);
  return;
}



/* FUNCTION nis_freeresult @ 00014b5c */

void nis_freeresult(nis_result *__result)

{
  if (__result == (nis_result *)0x0) {
    return;
  }
  xdr_free(_xdr_nis_result + 1,(char *)__result);
  free(__result);
  return;
}



/* FUNCTION readColdStartFile @ 00014c30 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

directory_obj * readColdStartFile(void)

{
  FILE *__file;
  directory_obj *__dirobj;
  int iVar1;
  XDR XStack_30;
  
  __file = fopen("/var/nis/NIS_COLD_START","rce");
  if (__file == (FILE *)0x0) {
    return (directory_obj *)0x0;
  }
  __dirobj = calloc(1,0x1c);
  if (__dirobj != (directory_obj *)0x0) {
    xdrstdio_create(&XStack_30,__file,XDR_DECODE);
    iVar1 = FUN_00017570(&XStack_30,__dirobj);
    if ((XStack_30.x_ops)->x_destroy != (_func_6239 *)0x0) {
      (*(XStack_30.x_ops)->x_destroy)(&XStack_30);
    }
    if (iVar1 == 0) {
      nis_free_directory(__dirobj);
      __dirobj = (directory_obj *)0x0;
    }
  }
  fclose(__file);
  return __dirobj;
}



/* FUNCTION writeColdStartFile @ 00014c4c */

bool_t writeColdStartFile(directory_obj *__dirobj)

{
  FILE *__file;
  bool_t bVar1;
  XDR XStack_30;
  
  __file = fopen("/var/nis/NIS_COLD_START","wce");
  if (__file == (FILE *)0x0) {
    return 0;
  }
  xdrstdio_create(&XStack_30,__file,XDR_ENCODE);
  bVar1 = FUN_00017570(&XStack_30,__dirobj);
  if ((XStack_30.x_ops)->x_destroy != (_func_6239 *)0x0) {
    (*(XStack_30.x_ops)->x_destroy)(&XStack_30);
  }
  fclose(__file);
  return bVar1;
}



/* FUNCTION nis_read_obj @ 00014c60 */

nis_object * nis_read_obj(char *__obj)

{
  FILE *__file;
  nis_object *__obj_00;
  int iVar1;
  XDR XStack_30;
  
  __file = fopen(__obj,"rce");
  if (__file == (FILE *)0x0) {
    return (nis_object *)0x0;
  }
  __obj_00 = calloc(1,0x40);
  if (__obj_00 != (nis_object *)0x0) {
    xdrstdio_create(&XStack_30,__file,XDR_DECODE);
    iVar1 = FUN_000175e4(&XStack_30,__obj_00);
    if ((XStack_30.x_ops)->x_destroy != (_func_6239 *)0x0) {
      (*(XStack_30.x_ops)->x_destroy)(&XStack_30);
    }
    if (iVar1 == 0) {
      nis_free_object(__obj_00);
      __obj_00 = (nis_object *)0x0;
    }
  }
  fclose(__file);
  return __obj_00;
}



/* FUNCTION nis_write_obj @ 00014c74 */

bool_t nis_write_obj(char *__file,nis_object *__obj)

{
  FILE *__file_00;
  bool_t bVar1;
  XDR XStack_30;
  
  __file_00 = fopen(__file,"wce");
  if (__file_00 == (FILE *)0x0) {
    return 0;
  }
  xdrstdio_create(&XStack_30,__file_00,XDR_ENCODE);
  bVar1 = FUN_000175e4(&XStack_30,__obj);
  if ((XStack_30.x_ops)->x_destroy != (_func_6239 *)0x0) {
    (*(XStack_30.x_ops)->x_destroy)(&XStack_30);
  }
  fclose(__file_00);
  return bVar1;
}



/* FUNCTION FUN_00014c80 @ 00014c80 */

char * FUN_00014c80(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    return "NIS";
  case 2:
    return "SUNYP";
  case 3:
    return "IVY";
  case 4:
    return "DNS";
  case 5:
    return "X500";
  case 6:
    return "DNANS";
  case 7:
    return "XCHS";
  case 8:
    return "CDS";
  default:
    return "UNKNOWN";
  }
}



/* FUNCTION FUN_00014cec @ 00014cec */

void FUN_00014cec(undefined4 param_1)

{
  char *pcVar1;
  
  switch(param_1) {
  case 0:
    pcVar1 = "BOGUS OBJECT\n";
    break;
  case 1:
    pcVar1 = "NO OBJECT\n";
    break;
  case 2:
    pcVar1 = "DIRECTORY\n";
    break;
  case 3:
    pcVar1 = "GROUP\n";
    break;
  case 4:
    pcVar1 = "TABLE\n";
    break;
  case 5:
    pcVar1 = "ENTRY\n";
    break;
  case 6:
    pcVar1 = "LINK\n";
    break;
  case 7:
    pcVar1 = "PRIVATE\n";
    break;
  default:
    pcVar1 = "(Unknown object)\n";
  }
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,pcVar1,5);
  fputs(pcVar1,stdout);
  return;
}



/* FUNCTION nis_print_rights @ 00014da0 */

void nis_print_rights(uint __rights)

{
  uint uVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  char acStack_3c [16];
  char acStack_2c [24];
  
  acStack_2c[0x10] = 0;
  pcVar3 = acStack_2c;
  do {
    pcVar4 = pcVar3 + -4;
    if ((__rights & 1) == 0) {
      cVar2 = '-';
    }
    else {
      cVar2 = 'r';
    }
    pcVar3[0xc] = cVar2;
    if ((__rights & 2) == 0) {
      cVar2 = '-';
    }
    else {
      cVar2 = 'm';
    }
    pcVar3[0xd] = cVar2;
    if ((__rights & 4) == 0) {
      cVar2 = '-';
    }
    else {
      cVar2 = 'c';
    }
    uVar1 = __rights & 8;
    pcVar3[0xe] = cVar2;
    __rights = __rights >> 8;
    if (uVar1 == 0) {
      cVar2 = '-';
    }
    else {
      cVar2 = 'd';
    }
    pcVar3[0xf] = cVar2;
    pcVar3 = pcVar4;
  } while (pcVar4 != acStack_3c);
  fputs(acStack_2c,stdout);
  return;
}



/* FUNCTION nis_print_directory @ 00014e0c */

/* WARNING: Enum "zotypes": Some values do not have unique names */

void nis_print_directory(directory_obj *__dirobj)

{
  char *pcVar1;
  undefined4 uVar2;
  u_int uVar3;
  nis_server *pnVar4;
  oar_mask *poVar5;
  endpoint *peVar6;
  uint uVar7;
  uint param1;
  
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Name : `%s\'\n",5);
  printf(pcVar1,__dirobj->do_name);
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Type : %s\n",5);
  uVar2 = FUN_00014c80(__dirobj->do_type);
  printf(pcVar1,uVar2);
  if ((__dirobj->do_servers).do_servers_len != 0) {
    uVar7 = 0;
    pnVar4 = (__dirobj->do_servers).do_servers_val;
    do {
      if (uVar7 == 0) {
        pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Master Server :\n",5);
        fputs(pcVar1,stdout);
      }
      else {
        pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Replicate :\n",5);
        fputs(pcVar1,stdout);
      }
      pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"\tName       : %s\n",5);
      printf(pcVar1,pnVar4->name);
      pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"\tPublic Key : ",5);
      fputs(pcVar1,stdout);
      switch(pnVar4->key_type) {
      case 0:
        pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"None.\n",5);
        fputs(pcVar1,stdout);
        break;
      case 1:
        pcVar1 = "Diffie-Hellmann (%d bits)\n";
        goto LAB_00014fd8;
      case 2:
        pcVar1 = "RSA (%d bits)\n";
LAB_00014fd8:
        pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,pcVar1,5);
        printf(pcVar1,((pnVar4->pkey).n_len - 1) * 4);
        uVar3 = (pnVar4->ep).ep_len;
        goto joined_r0x00014ff0;
      case 3:
        pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Kerberos.\n",5);
        fputs(pcVar1,stdout);
        break;
      default:
        pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Unknown (type = %d, bits = %d)\n",5);
        printf(pcVar1,pnVar4->key_type,((pnVar4->pkey).n_len - 1) * 4);
      }
      uVar3 = (pnVar4->ep).ep_len;
joined_r0x00014ff0:
      if (uVar3 != 0) {
        peVar6 = (pnVar4->ep).ep_val;
        pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"\tUniversal addresses (%u)\n",5);
        printf(pcVar1,(pnVar4->ep).ep_len);
        if ((pnVar4->ep).ep_len != 0) {
          peVar6 = peVar6 + 1;
          param1 = 0;
          do {
            while( true ) {
              param1 = param1 + 1;
              printf("\t[%d] - ",param1);
              if ((peVar6[-1].proto == (char *)0x0) || (*peVar6[-1].proto == '\0')) {
                printf("-, ");
              }
              else {
                printf("%s, ");
              }
              if ((peVar6[-1].family == (char *)0x0) || (*peVar6[-1].family == '\0')) {
                printf("-, ");
              }
              else {
                printf("%s, ");
              }
              pcVar1 = peVar6[-1].uaddr;
              if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) break;
              peVar6 = peVar6 + 1;
              fwrite(&DAT_0001a6d0,1,2,stdout);
              if ((pnVar4->ep).ep_len <= param1) goto LAB_00014eee;
            }
            puts(pcVar1);
            peVar6 = peVar6 + 1;
          } while (param1 < (pnVar4->ep).ep_len);
        }
      }
LAB_00014eee:
      uVar7 = uVar7 + 1;
      pnVar4 = pnVar4 + 1;
    } while (uVar7 < (__dirobj->do_servers).do_servers_len);
  }
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Time to live : ",5);
  fputs(pcVar1,stdout);
  uVar7 = __dirobj->do_ttl % 0xe10;
  printf("%u:%u:%u\n",__dirobj->do_ttl / 0xe10,uVar7 / 0x3c,uVar7 % 0x3c);
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Default Access rights :\n",5);
  fputs(pcVar1,stdout);
  if ((__dirobj->do_armask).do_armask_len != 0) {
    uVar7 = 0;
    poVar5 = (__dirobj->do_armask).do_armask_val;
    do {
      nis_print_rights(poVar5[uVar7].oa_rights);
      pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"\tType         : %s\n",5);
      uVar2 = FUN_00014c80(poVar5[uVar7].oa_otype);
      printf(pcVar1,uVar2);
      pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"\tAccess rights: ",5);
      fputs(pcVar1,stdout);
      nis_print_rights(poVar5[uVar7].oa_rights);
      uVar7 = uVar7 + 1;
      fputc(10,stdout);
    } while (uVar7 < (__dirobj->do_armask).do_armask_len);
  }
  return;
}



/* FUNCTION nis_print_group @ 00015160 */

void nis_print_group(group_obj *__grpobj)

{
  nis_name *ppcVar1;
  char *pcVar2;
  uint uVar3;
  
  pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"Group Flags :",5);
  fputs(pcVar2,stdout);
  if (__grpobj->gr_flags != 0) {
    printf("0x%08X",__grpobj->gr_flags);
  }
  pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"\nGroup Members :\n",5);
  fputs(pcVar2,stdout);
  if ((__grpobj->gr_members).gr_members_len != 0) {
    uVar3 = 0;
    do {
      ppcVar1 = (__grpobj->gr_members).gr_members_val + uVar3;
      uVar3 = uVar3 + 1;
      printf("\t%s\n",*ppcVar1);
    } while (uVar3 < (__grpobj->gr_members).gr_members_len);
  }
  return;
}



/* FUNCTION nis_print_table @ 000151e0 */

void nis_print_table(table_obj *__tblobj)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Table Type          : %s\n",5);
  printf(pcVar1,__tblobj->ta_type);
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Number of Columns   : %d\n",5);
  printf(pcVar1,__tblobj->ta_maxcol);
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Character Separator : %c\n",5);
  printf(pcVar1,(uint)__tblobj->ta_sep);
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Search Path         : %s\n",5);
  printf(pcVar1,__tblobj->ta_path);
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Columns             :\n",5);
  fputs(pcVar1,stdout);
  if ((__tblobj->ta_cols).ta_cols_len != 0) {
    uVar4 = 0;
    iVar2 = 0;
    do {
      pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"\t[%d]\tName          : %s\n",5);
      printf(pcVar1,uVar4,*(undefined4 *)((int)&((__tblobj->ta_cols).ta_cols_val)->tc_name + iVar2))
      ;
      pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"\t\tAttributes    : ",5);
      fputs(pcVar1,stdout);
      iVar3 = *(int *)((int)&((__tblobj->ta_cols).ta_cols_val)->tc_flags + iVar2);
      fputc(0x28,stdout);
      if (iVar3 << 0x1c < 0) {
        fwrite("SEARCHABLE, ",1,0xc,stdout);
        if (iVar3 << 0x1f < 0) {
LAB_0001526c:
          fwrite("BINARY DATA",1,0xb,stdout);
          if (iVar3 << 0x1d < 0) {
            fwrite(", XDR ENCODED",1,0xd,stdout);
          }
          if (iVar3 << 0x19 < 0) {
            fwrite(", ASN.1 ENCODED",1,0xf,stdout);
          }
          if (iVar3 << 0x1e < 0) {
            fwrite(", ENCRYPTED",1,0xb,stdout);
          }
        }
        else {
          fwrite("TEXTUAL DATA",1,0xc,stdout);
          if (iVar3 << 0x1b < 0) {
            fwrite(", CASE INSENSITIVE",1,0x12,stdout);
          }
          else {
            fwrite(", CASE SENSITIVE",1,0x10,stdout);
          }
        }
      }
      else {
        if (iVar3 << 0x1f < 0) goto LAB_0001526c;
        fwrite("TEXTUAL DATA",1,0xc,stdout);
      }
      uVar4 = uVar4 + 1;
      fwrite(")\n",1,2,stdout);
      pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"\t\tAccess Rights : ",5);
      fputs(pcVar1,stdout);
      nis_print_rights(*(uint *)((int)&((__tblobj->ta_cols).ta_cols_val)->tc_rights + iVar2));
      fputc(10,stdout);
      iVar2 = iVar2 + 0xc;
    } while (uVar4 < (__tblobj->ta_cols).ta_cols_len);
  }
  return;
}



/* FUNCTION nis_print_link @ 000153d8 */

/* WARNING: Enum "zotypes": Some values do not have unique names */

void nis_print_link(link_obj *__lnkobj)

{
  char *pcVar1;
  
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Linked Object Type : ",5);
  fputs(pcVar1,stdout);
  FUN_00014cec(__lnkobj->li_rtype);
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Linked to : %s\n",5);
  printf(pcVar1,__lnkobj->li_name);
  return;
}



/* FUNCTION nis_print_entry @ 0001542c */

void nis_print_entry(entry_obj *__enobj)

{
  char *pcVar1;
  entry_col *peVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"\tEntry data of type %s\n",5);
  printf(pcVar1,__enobj->en_type);
  if ((__enobj->en_cols).en_cols_len != 0) {
    iVar4 = 0;
    uVar5 = 0;
    do {
      while( true ) {
        pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"\t[%u] - [%u bytes] ",5);
        printf(pcVar1,uVar5,
               *(undefined4 *)
                ((int)&(((__enobj->en_cols).en_cols_val)->ec_value).ec_value_len + iVar4));
        peVar2 = (__enobj->en_cols).en_cols_val;
        iVar3 = *(int *)((int)&peVar2->ec_flags + iVar4);
        if (-1 < iVar3 << 0x1e) break;
        pcVar1 = "Encrypted data\n";
LAB_000154c0:
        uVar5 = uVar5 + 1;
        pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,pcVar1,5);
        iVar4 = iVar4 + 0xc;
        fputs(pcVar1,stdout);
        if ((__enobj->en_cols).en_cols_len <= uVar5) {
          return;
        }
      }
      if (iVar3 << 0x1f < 0) {
        pcVar1 = "Binary data\n";
        goto LAB_000154c0;
      }
      iVar3 = *(int *)((int)&(peVar2->ec_value).ec_value_len + iVar4);
      if (iVar3 == 0) {
        fwrite(&DAT_0001a928,1,8,stdout);
      }
      else {
        printf("\'%.*s\'\n",iVar3,*(char **)((int)&(peVar2->ec_value).ec_value_val + iVar4));
      }
      uVar5 = uVar5 + 1;
      iVar4 = iVar4 + 0xc;
    } while (uVar5 < (__enobj->en_cols).en_cols_len);
  }
  return;
}



/* FUNCTION nis_print_object @ 00015518 */

/* WARNING: Enum "zotypes": Some values do not have unique names */

void nis_print_object(nis_object *__obj)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint32_t local_1c;
  
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Object Name   : %s\n",5);
  printf(pcVar1,__obj->zo_name);
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Directory     : %s\n",5);
  printf(pcVar1,__obj->zo_domain);
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Owner         : %s\n",5);
  printf(pcVar1,__obj->zo_owner);
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Group         : %s\n",5);
  printf(pcVar1,__obj->zo_group);
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Access Rights : ",5);
  fputs(pcVar1,stdout);
  nis_print_rights(__obj->zo_access);
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"\nTime to Live  : ",5);
  printf(pcVar1);
  uVar3 = __obj->zo_ttl % 0xe10;
  printf("%u:%u:%u\n",__obj->zo_ttl / 0xe10,uVar3 / 0x3c,uVar3 % 0x3c);
  local_1c = (__obj->zo_oid).ctime;
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Creation Time : %s",5);
  pcVar2 = ctime((time_t *)&local_1c);
  printf(pcVar1,pcVar2);
  local_1c = (__obj->zo_oid).mtime;
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Mod. Time     : %s",5);
  pcVar2 = ctime((time_t *)&local_1c);
  printf(pcVar1,pcVar2);
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Object Type   : ",5);
  fputs(pcVar1,stdout);
  FUN_00014cec((__obj->zo_data).zo_type);
  switch((__obj->zo_data).zo_type) {
  case DIRECTORY_OBJ:
    nis_print_directory(&(__obj->zo_data).objdata_u.di_data);
    return;
  case GROUP_OBJ:
    nis_print_group(&(__obj->zo_data).objdata_u.gr_data);
    return;
  case NIS_TABLE_OBJ:
    nis_print_table(&(__obj->zo_data).objdata_u.ta_data);
    return;
  case ENTRY_OBJ:
    nis_print_entry(&(__obj->zo_data).objdata_u.en_data);
    return;
  case LINK_OBJ:
    nis_print_link(&(__obj->zo_data).objdata_u.li_data);
    return;
  case NIS_PRIVATE_OBJ:
    pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"    Data Length = %u\n",5);
    printf(pcVar1,(__obj->zo_data).objdata_u.di_data.do_name);
  }
  return;
}



/* FUNCTION nis_print_result @ 000156d8 */

void nis_print_result(nis_result *__result)

{
  char *pcVar1;
  char *pcVar2;
  nis_object *__obj;
  uint uVar3;
  
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Status            : %s\n",5);
  pcVar2 = nis_sperrno(__result->status);
  printf(pcVar1,pcVar2);
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Number of objects : %u\n",5);
  printf(pcVar1,(__result->objects).objects_len);
  if ((__result->objects).objects_len != 0) {
    uVar3 = 0;
    do {
      pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Object #%d:\n",5);
      printf(pcVar1,uVar3);
      __obj = (__result->objects).objects_val + uVar3;
      uVar3 = uVar3 + 1;
      nis_print_object(__obj);
    } while (uVar3 < (__result->objects).objects_len);
  }
  return;
}



/* FUNCTION FUN_00015754 @ 00015754 */

void FUN_00015754(int param_1)

{
  (*(code *)&LAB_00012ae4)(0,"Success" + *(ushort *)(&DAT_0001af84 + param_1 * 2),5);
  return;
}



/* FUNCTION nis_sperrno @ 00015770 */

char * nis_sperrno(nis_error __status)

{
  char *pcVar1;
  
  if (__status < (NIS_FOREIGNNS|NIS_INVALIDOBJ)) {
    pcVar1 = (char *)FUN_00015754();
    return pcVar1;
  }
  return "???";
}



/* FUNCTION nis_perror @ 00015780 */

void nis_perror(nis_error __status,char *__label)

{
  FILE *__stream;
  undefined *puVar1;
  
  __stream = stderr;
  if (__status < (NIS_FOREIGNNS|NIS_INVALIDOBJ)) {
    puVar1 = (undefined *)FUN_00015754();
  }
  else {
    puVar1 = &DAT_0001aa48;
  }
  fprintf(__stream,"%s: %s\n",__label,puVar1);
  return;
}



/* FUNCTION nis_lerror @ 000157c0 */

void nis_lerror(nis_error __status,char *__label)

{
  undefined *puVar1;
  
  if (__status < (NIS_FOREIGNNS|NIS_INVALIDOBJ)) {
    puVar1 = (undefined *)FUN_00015754();
  }
  else {
    puVar1 = &DAT_0001aa48;
  }
  syslog(3,"%s: %s",__label,puVar1);
  return;
}



/* FUNCTION nis_sperror_r @ 000157ec */

char * nis_sperror_r(nis_error __status,char *__label,char *__buffer,size_t __buflen)

{
  char *param4;
  uint uVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (__status < (NIS_FOREIGNNS|NIS_INVALIDOBJ)) {
    param4 = (char *)FUN_00015754();
  }
  else {
    param4 = "???";
  }
  uVar1 = snprintf(__buffer,__buflen,"%s: %s",__label,param4);
  if (uVar1 < __buflen) {
    return __buffer;
  }
  puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar2 = 0x22;
  return (char *)0x0;
}



/* FUNCTION nis_sperror @ 00015840 */

char * nis_sperror(nis_error status,char *__label)

{
  char *pcVar1;
  
  pcVar1 = nis_sperror_r(status,__label,&DAT_0002de3c,0x401);
  return pcVar1;
}



/* FUNCTION FUN_00015850 @ 00015850 */

directory_obj * FUN_00015850(const_nis_name param_1,directory_obj *param_2,nis_error *param_3)

{
  int iVar1;
  name_pos nVar2;
  const_nis_name pcVar3;
  fd_result *pfVar4;
  void *pvVar5;
  directory_obj *pdVar6;
  size_t sVar7;
  char *__s;
  size_t sVar8;
  undefined1 *puVar9;
  nis_error nVar10;
  uint uVar11;
  char acStack_48 [4];
  undefined1 *local_44;
  XDR XStack_40;
  
  nVar2 = nis_dir_cmp(param_1,param_2->do_name);
  switch(nVar2) {
  case SAME_NAME:
    *param_3 = NIS_SUCCESS;
    break;
  case HIGHER_NAME:
  case NOT_SEQUENTIAL:
    pcVar3 = (const_nis_name)FUN_00018b90(param_2->do_name);
    pfVar4 = __nis_finddirectory(param_2,pcVar3);
    if (pfVar4 == (fd_result *)0x0) {
      nis_free_directory(param_2);
      *param_3 = NIS_NOMEMORY;
      param_2 = (directory_obj *)0x0;
    }
    else {
      nVar10 = pfVar4->status;
      *param_3 = nVar10;
      if (nVar10 == NIS_SUCCESS) {
        nis_free_directory(param_2);
        pvVar5 = calloc(1,0x1c);
        if (pvVar5 != (void *)0x0) {
          xdrmem_create(&XStack_40,(pfVar4->dir_data).dir_data_val,(pfVar4->dir_data).dir_data_len,
                        XDR_DECODE);
          FUN_00017570(&XStack_40,pvVar5);
          if ((XStack_40.x_ops)->x_destroy != (_func_6239 *)0x0) {
            (*(XStack_40.x_ops)->x_destroy)(&XStack_40);
          }
          __free_fdresult(pfVar4);
          pdVar6 = (directory_obj *)FUN_00015850(param_1,pvVar5,param_3);
          return pdVar6;
        }
        __free_fdresult(pfVar4);
        *param_3 = NIS_NOMEMORY;
        param_2 = (directory_obj *)0x0;
      }
      else {
        __free_fdresult(pfVar4);
      }
    }
    break;
  case LOWER_NAME:
    local_44 = acStack_48;
    sVar7 = strlen(param_1);
    uVar11 = sVar7 + 10 & 0xfffffff8;
    iVar1 = -uVar11;
    memcpy(acStack_48 + uVar11 * -2,param_1,sVar7 + 1);
    do {
      if (acStack_48[uVar11 * -2] == '\0') {
        nis_free_directory(param_2);
        return (directory_obj *)0x0;
      }
      nis_leaf_of_r(acStack_48 + uVar11 * -2,acStack_48 + iVar1,sVar7 + 3);
      __s = (char *)FUN_00018b90(acStack_48 + uVar11 * -2);
      sVar8 = strlen(__s);
      memmove(acStack_48 + uVar11 * -2,__s,sVar8 + 1);
      nVar2 = nis_dir_cmp(acStack_48 + uVar11 * -2,param_2->do_name);
    } while (nVar2 != SAME_NAME);
    puVar9 = rawmemchr(acStack_48 + iVar1,0);
    *puVar9 = 0x2e;
    strcpy(puVar9 + 1,acStack_48 + uVar11 * -2);
    pfVar4 = __nis_finddirectory(param_2,acStack_48 + iVar1);
    if (pfVar4 == (fd_result *)0x0) {
      nis_free_directory(param_2);
      *param_3 = NIS_NOMEMORY;
      param_2 = (directory_obj *)0x0;
    }
    else {
      nVar10 = pfVar4->status;
      *param_3 = nVar10;
      if (nVar10 == NIS_SUCCESS) {
        nis_free_directory(param_2);
        pvVar5 = calloc(1,0x1c);
        if (pvVar5 == (void *)0x0) {
          __free_fdresult(pfVar4);
          *param_3 = NIS_NOMEMORY;
          param_2 = (directory_obj *)0x0;
        }
        else {
          xdrmem_create(&XStack_40,(pfVar4->dir_data).dir_data_val,(pfVar4->dir_data).dir_data_len,
                        XDR_DECODE);
          FUN_00017570(&XStack_40,pvVar5);
          if ((XStack_40.x_ops)->x_destroy != (_func_6239 *)0x0) {
            (*(XStack_40.x_ops)->x_destroy)(&XStack_40);
          }
          __free_fdresult(pfVar4);
          param_2 = (directory_obj *)FUN_00015850(param_1,pvVar5,param_3);
        }
      }
      else {
        __free_fdresult(pfVar4);
      }
    }
    return param_2;
  case BAD_NAME:
    nis_free_directory(param_2);
    *param_3 = NIS_BADNAME;
    return (directory_obj *)0x0;
  default:
    nis_free_directory(param_2);
    *param_3 = NIS_FAIL;
    param_2 = (directory_obj *)0x0;
  }
  return param_2;
}



/* FUNCTION FUN_00015a44 @ 00015a44 */

void FUN_00015a44(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *__n;
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uStack_18;
  
  cVar1 = *param_1;
  uStack_18 = param_4;
  if (cVar1 != '\0') {
    iVar3 = 0;
    pcVar2 = param_1;
    do {
      pcVar2 = pcVar2 + 1;
      __n = pcVar2 + ~(uint)param_1;
      if ((cVar1 == '.') && (iVar3 = iVar3 + 1, iVar3 == 4)) {
        __n[(int)&uStack_18 + -((uint)(__n + 8) & 0xfffffff8)] = '\0';
        pcVar2 = memcpy((void *)((int)&uStack_18 + -((uint)(__n + 8) & 0xfffffff8)),param_1,
                        (size_t)__n);
        inet_addr(pcVar2);
        return;
      }
      cVar1 = *pcVar2;
    } while (cVar1 != '\0');
  }
  inet_addr(param_1);
  return;
}



/* FUNCTION __nisbind_destroy @ 00015a98 */

void __nisbind_destroy(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 == (int *)0x0) {
    return;
  }
  if (param_1[8] != 0) {
    (**(code **)(*(int *)(*piVar1 + 0x20) + 0x10))();
    piVar1 = (int *)*param_1;
  }
                    /* WARNING: Could not recover jumptable at 0x00015ab6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(piVar1[1] + 0x10))();
  return;
}



/* FUNCTION __nisbind_next @ 00015abc */

undefined4 __nisbind_next(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    if (param_1[8] != 0) {
      (**(code **)(*(int *)(*piVar1 + 0x20) + 0x10))();
      piVar1 = (int *)*param_1;
    }
    (**(code **)(piVar1[1] + 0x10))();
    *param_1 = 0;
  }
  uVar8 = param_1[5];
  uVar10 = param_1[2];
  if (uVar8 < uVar10) {
    iVar4 = param_1[3];
    iVar9 = param_1[1];
    iVar5 = iVar4 * 0x18;
    uVar7 = param_1[4] + 1;
    iVar3 = iVar9 + iVar5;
    uVar6 = *(uint *)(iVar3 + 4);
    if (uVar7 < uVar6) {
      iVar3 = param_1[4] * 0xc + *(int *)(iVar3 + 8);
      do {
        iVar2 = strcmp(*(char **)(iVar3 + 0x10),"inet");
        if ((iVar2 == 0) && (**(char **)(iVar3 + 0x14) == '-')) {
          param_1[4] = uVar7;
          return 0;
        }
        uVar7 = uVar7 + 1;
        iVar3 = iVar3 + 0xc;
      } while (uVar7 < uVar6);
    }
    param_1[5] = uVar8 + 1;
    uVar8 = iVar4 + 1;
    if (uVar8 < uVar10) {
      param_1[3] = uVar8;
      iVar9 = iVar9 + iVar5 + 0x18;
    }
    else {
      param_1[3] = 0;
    }
    iVar3 = *(int *)(iVar9 + 4);
    if (iVar3 != 0) {
      iVar5 = 0;
      iVar4 = *(int *)(iVar9 + 8);
      do {
        iVar9 = strcmp(*(char **)(iVar4 + 4),"inet");
        if ((iVar9 == 0) && (**(char **)(iVar4 + 8) == '-')) {
          param_1[4] = iVar5;
          return 0;
        }
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 0xc;
      } while (iVar5 != iVar3);
    }
  }
  return 0x28;
}



/* FUNCTION __nisbind_connect @ 00015ba0 */

undefined4 __nisbind_connect(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  CLIENT *pCVar4;
  AUTH *pAVar5;
  __pid_t _Var6;
  __uid_t _Var7;
  char *pcVar8;
  size_t __size;
  int iVar9;
  undefined4 uVar10;
  char *pcVar11;
  int *piVar12;
  undefined4 *puVar13;
  int iVar14;
  sockaddr_in *__raddr;
  int iVar15;
  int local_134;
  des_block local_130;
  char local_128 [255];
  undefined1 local_29;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0x28;
  }
  iVar9 = param_1[3];
  __raddr = (sockaddr_in *)(param_1 + 10);
  iVar15 = param_1[1];
  __raddr->sin_family = 0;
  __raddr->sin_port = 0;
  param_1[0xb] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0xc] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0xd] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined2 *)(param_1 + 10) = 2;
  iVar14 = iVar15 + iVar9 * 0x18;
  iVar2 = FUN_00015a44(*(undefined4 *)(*(int *)(iVar14 + 8) + param_1[4] * 0xc));
  param_1[0xb] = iVar2;
  if (iVar2 == -1) {
    return 0x28;
  }
  if (param_1[9] == 0) {
    uVar10 = 6;
  }
  else {
    uVar10 = 0x11;
  }
  uVar3 = FUN_000195ec(__raddr,0x187cc,3,uVar10);
  if (uVar3 == 0) {
    return 0x1c;
  }
  *(ushort *)((int)param_1 + 0x2a) = (ushort)((uVar3 & 0xff) << 8) | (ushort)(uVar3 >> 8) & 0xff;
  param_1[0xe] = 0xffffffff;
  if (param_1[9] == 0) {
    pCVar4 = clnttcp_create(__raddr,0x187cc,3,param_1 + 0xe,0,0);
    *param_1 = pCVar4;
  }
  else {
    pCVar4 = clntudp_create(__raddr,0x187cc,3,(timeval)0x5,param_1 + 0xe);
    *param_1 = pCVar4;
  }
  if (pCVar4 == (CLIENT *)0x0) {
    return 0x1c;
  }
  (*pCVar4->cl_ops->cl_control)(pCVar4,1,"\n");
  iVar2 = fcntl(param_1[0xe],2,1);
  if (iVar2 == -1) {
    perror("fcntl: F_SETFD");
  }
  if (param_1[8] == 0) {
    return 0;
  }
  if (*(int *)(iVar14 + 0xc) != 1) {
    param_1 = (undefined4 *)*param_1;
    pAVar5 = authunix_create_default();
    *param_1 = pAVar5;
    return 0;
  }
  builtin_strncpy(local_128,"unix@",6);
  strncpy(local_128 + 5,*(char **)(iVar15 + iVar9 * 0x18),0xfa);
  iVar2 = param_1[9];
  local_29 = 0;
  *(undefined4 *)*param_1 = 0;
  if (iVar2 == 0) {
    iVar2 = 6;
  }
  else {
    iVar2 = 0x11;
  }
  _Var6 = getpid();
  _Var7 = geteuid();
  __pthread_mutex_lock(&DAT_0002e240);
  if ((_Var6 == DAT_0002e258) && (_Var7 == DAT_0002e25c)) {
    if (DAT_0002e260 != 0) {
      iVar9 = 0;
      pcVar11 = DAT_0002e264;
      do {
        iVar9 = iVar9 + 1;
        if ((((*(short *)(pcVar11 + 4) == *(short *)((int)param_1 + 0x2a)) &&
             (iVar2 == *(int *)(pcVar11 + 8))) && (*pcVar11 == *(char *)(param_1 + 0xb))) &&
           (((pcVar11[1] == *(char *)((int)param_1 + 0x2d) &&
             (pcVar11[2] == *(char *)((int)param_1 + 0x2e))) &&
            (pcVar11[3] == *(char *)((int)param_1 + 0x2f))))) {
          local_130.key.low = *(u_int32_t *)(pcVar11 + 0x10);
          local_130.key.high = *(u_int32_t *)(pcVar11 + 0xc);
          goto LAB_00015d62;
        }
        pcVar11 = pcVar11 + 0x14;
      } while (DAT_0002e260 != iVar9);
    }
  }
  else {
    DAT_0002e260 = 0;
    DAT_0002e258 = _Var6;
    DAT_0002e25c = _Var7;
  }
  iVar9 = key_gendes(&local_130);
  pcVar11 = DAT_0002e264;
  if (iVar9 < 0) {
    __pthread_mutex_unlock(&DAT_0002e240);
    goto LAB_00015d88;
  }
  if (DAT_0002e260 == 0x100) {
    DAT_0002e260 = 0;
    iVar9 = 1;
    iVar15 = 0;
    if (DAT_0002e268 != 0) {
      iVar15 = 0;
      iVar9 = 1;
      goto LAB_00015d38;
    }
LAB_00015e62:
    __size = 0x140;
    local_134 = 0x10;
LAB_00015e44:
    pcVar8 = realloc(DAT_0002e264,__size);
    if (pcVar8 != (char *)0x0) {
      DAT_0002e268 = local_134;
      pcVar11 = pcVar8;
      DAT_0002e264 = pcVar8;
    }
  }
  else {
    iVar15 = DAT_0002e260 * 0x14;
    iVar9 = DAT_0002e260 + 1;
    if (DAT_0002e260 == DAT_0002e268) {
      if (DAT_0002e260 == 0) goto LAB_00015e62;
      local_134 = DAT_0002e260 << 1;
      __size = DAT_0002e260 * 0x28;
      goto LAB_00015e44;
    }
LAB_00015d38:
  }
  uVar1 = *(undefined2 *)((int)param_1 + 0x2a);
  *(undefined4 *)(pcVar11 + iVar15) = param_1[0xb];
  *(undefined2 *)(pcVar11 + iVar15 + 4) = uVar1;
  *(int *)(pcVar11 + iVar15 + 8) = iVar2;
  *(u_int32_t *)(pcVar11 + iVar15 + 0xc) = local_130.key.high;
  *(u_int32_t *)(pcVar11 + iVar15 + 0x10) = local_130.key.low;
  DAT_0002e260 = iVar9;
LAB_00015d62:
  __pthread_mutex_unlock(&DAT_0002e240);
  puVar13 = (undefined4 *)*param_1;
  pAVar5 = authdes_pk_create(local_128,(netobj *)(iVar14 + 0x10),300,(sockaddr *)0x0,&local_130);
  *puVar13 = pAVar5;
LAB_00015d88:
  piVar12 = (int *)*param_1;
  if (*piVar12 == 0) {
    pAVar5 = authunix_create_default();
    *piVar12 = (int)pAVar5;
  }
  return 0;
}



/* FUNCTION FUN_00015eb0 @ 00015eb0 */

undefined4
FUN_00015eb0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,uint *param_6,uint param_7,int param_8)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_40 [3];
  undefined4 *local_34;
  undefined4 *local_30;
  uint local_2c;
  
  puVar4 = &DAT_0001b00c;
  local_2c = param_7 & 4;
  local_30 = local_40;
  while( true ) {
    local_34 = puVar4;
    while( true ) {
      puVar4 = local_30;
      iVar3 = *param_1;
      uVar1 = local_34[1];
      puVar5 = *(undefined4 **)(iVar3 + 4);
      *local_30 = *local_34;
      puVar4[1] = uVar1;
      iVar3 = (*(code *)*puVar5)(iVar3,param_2,param_3,param_4,param_5,param_6);
      if (iVar3 == 0) break;
      if (local_2c == 0) {
        return 0x1c;
      }
    }
    switch(param_2) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xc:
    case 0xf:
    case 0x10:
      uVar2 = *param_6;
      break;
    case 5:
      uVar2 = *param_6;
      if (param_8 != 0 && uVar2 == 0x13) {
        FUN_00019ae8(param_1,param_6 + 3,param_8);
        return 0;
      }
      break;
    default:
      return 0;
    }
    if (uVar2 != 0x14 && (uVar2 & 0xfffffffb) != 8) break;
    iVar3 = __nisbind_next(param_1);
    puVar4 = local_34;
    while( true ) {
      if (iVar3 != 0) {
        return 0;
      }
      iVar3 = __nisbind_connect(param_1);
      if (iVar3 == 0) break;
      iVar3 = __nisbind_next(param_1);
    }
  }
  return 0;
}



/* FUNCTION __nisbind_create @ 00015f9c */

undefined4
__nisbind_create(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 param_5,uint param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  param_1[2] = param_3;
  param_1[1] = param_2;
  param_1[8] = ((param_6 ^ 0x20000) & 0x3ffff) >> 0x11;
  param_1[9] = (param_6 & 0x1ffff) >> 0x10;
  param_1[5] = 1;
  param_1[7] = (param_6 & 0x3f) >> 5;
  param_1[6] = 0xffffffff;
  *param_1 = 0;
  if (param_4 != -1) {
    param_1[3] = param_4;
    param_1[4] = param_5;
    return 0;
  }
  iVar1 = FUN_00019600();
  if (iVar1 < 1) {
    uVar2 = 5;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION __do_niscall3 @ 00015fec */

undefined4 __do_niscall3(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 5;
  }
  uVar1 = FUN_00015eb0();
  return uVar1;
}



/* FUNCTION FUN_00015ff4 @ 00015ff4 */

int FUN_00015ff4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,uint param_8,
                undefined4 param_9)

{
  int iVar1;
  undefined1 auStack_54 [60];
  
  if ((param_8 & 0x20) != 0) {
    param_2 = 1;
  }
  iVar1 = __nisbind_create(auStack_54,param_1,param_2,0xffffffff,0xffffffff,param_8);
  if (iVar1 == 0) {
    while (iVar1 = __nisbind_connect(auStack_54), iVar1 != 0) {
      iVar1 = __nisbind_next(auStack_54);
      if (iVar1 != 0) {
        return 5;
      }
    }
    iVar1 = FUN_00015eb0(auStack_54,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    __nisbind_destroy(auStack_54);
  }
  return iVar1;
}



/* FUNCTION FUN_00016070 @ 00016070 */

xdr_op FUN_00016070(char *param_1,int param_2,int *param_3,int param_4,uint param_5)

{
  code *pcVar1;
  int iVar2;
  void *pvVar3;
  directory_obj *__dirobj;
  name_pos nVar4;
  fd_result *pfVar5;
  directory_obj *__dirobj_00;
  u_long __size;
  size_t sVar6;
  int *piVar7;
  uint32_t uVar8;
  char *pcVar9;
  undefined4 uVar10;
  int iVar11;
  _func_6239 *p_Var12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  void *pvVar18;
  undefined4 *puVar19;
  undefined4 in_cr0;
  undefined4 in_cr13;
  xdr_op local_cc;
  timeval local_b0;
  XDR local_a8;
  undefined1 auStack_90 [80];
  int local_40;
  
  if (param_1 == (char *)0x0) {
    return 0x11;
  }
  if (*param_3 != 0) {
    return 0;
  }
  gettimeofday(&local_b0,(__timezone_ptr_t)0x0);
  if ((param_5 & 0x10) == 0) {
    puVar19 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar10 = *puVar19;
    iVar2 = __xstat64(3,"/var/nis/NIS_COLD_START",(stat64 *)auStack_90);
    if (iVar2 < 0) {
      local_40 = DAT_0002e2ac + 1;
    }
    *puVar19 = uVar10;
    __pthread_mutex_lock(&DAT_0002e2b0);
    iVar11 = 0;
    puVar19 = &DAT_0002e268;
    iVar2 = local_40;
    do {
      puVar19 = puVar19 + 1;
      piVar7 = (int *)*puVar19;
      if (piVar7 != (int *)0x0) {
        if ((iVar2 == DAT_0002e2ac) && (local_b0.tv_sec <= piVar7[5])) {
          if (param_2 == *piVar7) {
            iVar15 = strcmp((char *)(piVar7 + 6),param_1);
            if (iVar15 == 0) {
              pvVar18 = calloc(1,0x1c);
              if (pvVar18 == (void *)0x0) {
                iVar15 = -1;
                iVar17 = -1;
              }
              else {
                pvVar3 = rawmemchr(piVar7 + 6,0);
                xdrmem_create(&local_a8,(caddr_t)((int)pvVar3 + 8U & 0xfffffff8),piVar7[2],
                              XDR_DECODE);
                iVar2 = FUN_00017570(&local_a8,pvVar18);
                p_Var12 = (local_a8.x_ops)->x_destroy;
                if (iVar2 == 0) {
                  if (p_Var12 != (_func_6239 *)0x0) {
                    (*p_Var12)(&local_a8);
                  }
                  iVar15 = -1;
                  free(pvVar18);
                  iVar17 = -1;
                  free((void *)(&DAT_0002e26c)[iVar11]);
                  (&DAT_0002e26c)[iVar11] = 0;
                  iVar2 = local_40;
                  pvVar18 = (void *)0x0;
                }
                else {
                  if (p_Var12 != (_func_6239 *)0x0) {
                    (*p_Var12)(&local_a8);
                  }
                  iVar17 = *(int *)((&DAT_0002e26c)[iVar11] + 0xc);
                  iVar15 = *(int *)((&DAT_0002e26c)[iVar11] + 0x10);
                  iVar2 = local_40;
                }
              }
              goto LAB_00016232;
            }
          }
        }
        else {
          free(piVar7);
          *puVar19 = 0;
          iVar2 = local_40;
        }
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 != 0x10);
    iVar15 = -1;
    iVar17 = -1;
    pvVar18 = (void *)0x0;
LAB_00016232:
    DAT_0002e2ac = iVar2;
    __pthread_mutex_unlock(&DAT_0002e2b0);
    *param_3 = (int)pvVar18;
  }
  else {
    pvVar18 = (void *)*param_3;
    iVar15 = -1;
    iVar17 = -1;
  }
  if (pvVar18 != (void *)0x0) {
    uVar10 = *(undefined4 *)((int)pvVar18 + 8);
    if (((int)(param_5 << 0x1a) < 0) && (uVar10 = 1, iVar17 != 0)) {
      iVar15 = -1;
      uVar10 = 1;
      iVar17 = -1;
    }
    iVar2 = __nisbind_create(param_4,*(undefined4 *)((int)pvVar18 + 0xc),uVar10,iVar17,iVar15,
                             param_5);
    if (iVar2 == 0) {
      return 0;
    }
    nis_free_directory((directory_obj *)*param_3);
    *param_3 = 0;
    return iVar2;
  }
  puVar19 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar10 = *puVar19;
  __dirobj = readColdStartFile();
  *param_3 = (int)__dirobj;
  *puVar19 = uVar10;
  if (__dirobj == (directory_obj *)0x0) {
    return 0x29;
  }
  pcVar9 = param_1;
  if (param_2 != 0) {
    pcVar9 = (char *)FUN_00018b90(param_1);
    __dirobj = (directory_obj *)*param_3;
  }
  nVar4 = nis_dir_cmp(pcVar9,__dirobj->do_name);
  __dirobj_00 = __dirobj;
  if (nVar4 != SAME_NAME) {
    pfVar5 = __nis_finddirectory(__dirobj,pcVar9);
    if (pfVar5 != (fd_result *)0x0) {
      if ((pfVar5->status == NIS_SUCCESS) &&
         (__dirobj_00 = calloc(1,0x1c), __dirobj_00 != (directory_obj *)0x0)) {
        xdrmem_create((XDR *)auStack_90,(pfVar5->dir_data).dir_data_val,
                      (pfVar5->dir_data).dir_data_len,XDR_DECODE);
        FUN_00017570((XDR *)auStack_90,__dirobj_00);
        if (*(_func_6239 **)(auStack_90._4_4_ + 0x1c) != (_func_6239 *)0x0) {
          (**(_func_6239 **)(auStack_90._4_4_ + 0x1c))((XDR *)auStack_90);
        }
        iVar2 = strcmp(__dirobj->do_name,__dirobj_00->do_name);
        if (iVar2 == 0) {
          __free_fdresult(pfVar5);
          nis_free_directory(__dirobj);
          goto LAB_00016288;
        }
        nis_free_directory(__dirobj_00);
      }
      __free_fdresult(pfVar5);
    }
    __dirobj_00 = (directory_obj *)FUN_00015850(pcVar9,*param_3,&local_a8);
    if (__dirobj_00 == (directory_obj *)0x0) {
      local_cc = local_a8.x_op;
      if (local_a8.x_op == XDR_ENCODE) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x16514);
        (*pcVar1)();
      }
      goto LAB_000162f4;
    }
  }
LAB_00016288:
  if ((int)(param_5 << 0x1a) < 0) {
    local_cc = __nisbind_create(param_4,(__dirobj_00->do_servers).do_servers_val,1,0xffffffff,
                                0xffffffff,param_5);
    if (local_cc != XDR_ENCODE) goto LAB_0001632c;
    if ((__dirobj_00->do_servers).do_servers_len == 1) goto LAB_000162ac;
  }
  else {
    local_cc = __nisbind_create(param_4,(__dirobj_00->do_servers).do_servers_val,
                                (__dirobj_00->do_servers).do_servers_len,0xffffffff,0xffffffff,
                                param_5);
    if (local_cc != XDR_ENCODE) {
LAB_0001632c:
      nis_free_directory(__dirobj_00);
      __dirobj_00 = (directory_obj *)0x0;
      goto LAB_000162f4;
    }
LAB_000162ac:
    iVar17 = *(int *)(param_4 + 0xc);
    iVar15 = *(int *)(param_4 + 0x10);
  }
  if ((param_5 & 0x10) == 0) {
    __size = xdr_sizeof(FUN_00017570 + 1,__dirobj_00);
    sVar6 = strlen(param_1);
    piVar7 = calloc(1,__size + sVar6 + 0x20);
    if (piVar7 != (int *)0x0) {
      uVar8 = __dirobj_00->do_ttl;
      *piVar7 = param_2;
      piVar7[1] = 1;
      piVar7[5] = local_b0.tv_sec + uVar8;
      piVar7[2] = __size;
      piVar7[3] = iVar17;
      piVar7[4] = iVar15;
      pcVar9 = __stpcpy((char *)(piVar7 + 6),param_1);
      xdrmem_create((XDR *)auStack_90,(caddr_t)((uint)(pcVar9 + 8) & 0xfffffff8),__size,XDR_ENCODE);
      iVar2 = FUN_00017570((XDR *)auStack_90,__dirobj_00);
      p_Var12 = *(_func_6239 **)(auStack_90._4_4_ + 0x1c);
      if (iVar2 != 0) {
        if (p_Var12 != (_func_6239 *)0x0) {
          (*p_Var12)((XDR *)auStack_90);
        }
        __pthread_mutex_lock(&DAT_0002e2b0);
        piVar16 = &DAT_0002e26c;
        pvVar18 = (void *)0x0;
        if (DAT_0002e26c != 0) {
          piVar13 = &DAT_0002e26c;
          iVar2 = 1;
          piVar16 = &DAT_0002e26c;
          do {
            piVar13 = piVar13 + 1;
            iVar11 = *piVar13;
            if (iVar11 == 0) {
              piVar16 = &DAT_0002e26c + iVar2;
              pvVar18 = (void *)(&DAT_0002e26c)[iVar2];
              goto LAB_0001643a;
            }
            iVar17 = *piVar16;
            iVar15 = *(int *)(iVar11 + 4);
            iVar14 = *(int *)(iVar17 + 4);
            if (iVar14 != iVar15 && iVar15 <= iVar14) {
              piVar16 = piVar13;
            }
            if (((iVar14 <= iVar15) && (iVar14 == iVar15)) &&
               (*(int *)(iVar11 + 0x14) < *(int *)(iVar17 + 0x14))) {
              piVar16 = piVar13;
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 != 0x10);
          pvVar18 = (void *)*piVar16;
        }
LAB_0001643a:
        *piVar16 = (int)piVar7;
        __pthread_mutex_unlock(&DAT_0002e2b0);
        local_cc = XDR_ENCODE;
        free(pvVar18);
        goto LAB_000162f4;
      }
      if (p_Var12 != (_func_6239 *)0x0) {
        (*p_Var12)((XDR *)auStack_90);
      }
      free(piVar7);
    }
  }
  local_cc = XDR_ENCODE;
LAB_000162f4:
  *param_3 = (int)__dirobj_00;
  return local_cc;
}



/* FUNCTION __prepare_niscall @ 00016538 */

int __prepare_niscall(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = FUN_00016070(param_1,1,param_2,param_3,param_4);
  if (iVar4 == 0) {
    while( true ) {
      iVar5 = __nisbind_connect(param_3);
      iVar4 = 0;
      if (iVar5 == 0) break;
      iVar4 = __nisbind_next(param_3);
      if (iVar4 != 0) {
        __nisbind_destroy(param_3);
        uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *param_3 = 0;
        param_3[1] = uVar1;
        param_3[2] = uVar2;
        param_3[3] = uVar3;
        param_3[4] = 0;
        param_3[5] = uVar1;
        param_3[6] = uVar2;
        param_3[7] = uVar3;
        param_3[8] = 0;
        param_3[9] = uVar1;
        param_3[10] = uVar2;
        param_3[0xb] = uVar3;
        param_3[0xb] = 0;
        param_3[0xc] = uVar1;
        param_3[0xd] = uVar2;
        param_3[0xe] = uVar3;
        nis_free_directory((directory_obj *)*param_2);
        *param_2 = 0;
        return 5;
      }
    }
  }
  return iVar4;
}



/* FUNCTION FUN_0001659c @ 0001659c */

int FUN_0001659c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  directory_obj *local_68;
  undefined1 auStack_64 [64];
  
  local_68 = (directory_obj *)0x0;
  puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar3 = *puVar2;
  iVar1 = __prepare_niscall(param_1,&local_68,auStack_64,param_7);
  if (iVar1 == 0) {
    iVar1 = FUN_00015eb0(auStack_64,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    __nisbind_destroy(auStack_64);
    nis_free_directory(local_68);
  }
  *puVar2 = uVar3;
  return iVar1;
}



/* FUNCTION nis_lookup @ 00016618 */

/* WARNING: Enum "zotypes": Some values do not have unique names */

nis_result * nis_lookup(const_nis_name name,uint flags)

{
  uint32_t uVar1;
  xdrproc_t pxVar2;
  nis_result *__objp;
  nis_error nVar3;
  directory_obj *pdVar4;
  size_t sVar5;
  int iVar6;
  undefined4 uVar7;
  nis_object *pnVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint *puVar12;
  undefined1 local_b0 [16];
  nis_name *local_a0;
  nis_name *local_9c;
  nis_name *local_98;
  directory_obj **local_94;
  int local_90;
  int local_8c;
  undefined4 *local_88;
  xdrproc_t local_84;
  directory_obj *local_7c;
  nis_name local_78;
  undefined4 local_74;
  char *local_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  int local_64 [16];
  
  puVar12 = (uint *)local_b0;
  __objp = calloc(1,0x24);
  local_78 = (const_nis_name)0x0;
  local_74 = 0;
  if (__objp == (nis_result *)0x0) {
    return (nis_result *)0x0;
  }
  if (((flags & 0x40) == 0) || (sVar5 = strlen(name), name[sVar5 - 1] == '.')) {
    local_98 = &local_78;
    local_78 = name;
  }
  else {
    local_98 = nis_getnames(name);
    if (local_98 == (nis_name *)0x0) {
      __objp->status = NIS_NAMEUNREACHABLE;
      return __objp;
    }
    name = *local_98;
  }
  local_9c = &local_78;
  local_88 = &DAT_0001b014;
  local_94 = &local_7c;
  local_84 = _xdr_nis_result + 1;
  local_a0 = local_98;
  local_8c = 0;
  local_70 = name;
  do {
    local_7c = (directory_obj *)0x0;
    local_6c = 0;
    uStack_68 = 0;
    nVar3 = __prepare_niscall(local_70,local_94,local_64,flags);
    if (nVar3 != NIS_SUCCESS) {
LAB_00016824:
      __objp->status = nVar3;
LAB_000167e6:
      if (local_98 != local_9c) {
        nis_freenames(local_98);
      }
      return __objp;
    }
    puVar10 = (undefined4 *)((int)puVar12 + 8);
    local_90 = 0;
    while( true ) {
      while( true ) {
        while( true ) {
          iVar6 = local_64[0];
          uVar7 = local_88[1];
          puVar11 = *(undefined4 **)(local_64[0] + 4);
          *puVar10 = *local_88;
          puVar10[1] = uVar7;
          pxVar2 = local_84;
          puVar12[1] = (uint)__objp;
          *puVar12 = (uint)pxVar2;
          pdVar4 = (directory_obj *)(*(code *)*puVar11)(iVar6,1,&LAB_00017810_1,&local_70);
          if (pdVar4 == (directory_obj *)0x0) break;
          if ((flags & 4) == 0) {
            __nisbind_destroy(local_64);
            nis_free_directory(local_7c);
            __objp->status = NIS_RPCERROR;
            goto LAB_000167e6;
          }
          local_8c = 0;
        }
        nVar3 = __objp->status;
        if (nVar3 != NIS_SUCCESS) break;
        pnVar8 = (__objp->objects).objects_val;
        if (((pnVar8->zo_data).zo_type != LINK_OBJ) || ((flags & 1) == 0)) goto LAB_00016828;
        if (0x10 < local_90) {
          __objp->status = NIS_LINKNAMEERROR;
          __nisbind_destroy(local_64);
          nis_free_directory(local_7c);
          nVar3 = __objp->status;
          if (NIS_PARTIAL < nVar3) {
            if (nVar3 == NIS_UNAVAIL) goto LAB_000167e6;
            goto LAB_0001687c;
          }
          if (0x16 < nVar3 - NIS_NOTFOUND) goto LAB_000167e6;
          goto LAB_0001687c;
        }
        pcVar9 = (pnVar8->zo_data).objdata_u.li_data.li_name;
        local_90 = local_90 + 1;
        local_8c = 1;
        sVar5 = strlen(pcVar9);
        iVar6 = -(sVar5 + 8 & 0xfffffff8);
        puVar10 = (undefined4 *)((int)puVar12 + iVar6 + 8);
        local_70 = memcpy((void *)((int)puVar12 + iVar6 + 0x10),pcVar9,sVar5 + 1);
        xdr_free(local_84,(char *)__objp);
        uVar1 = *(uint32_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        __objp->dticks = 0;
        __objp->aticks = uVar1;
        __objp->status = NIS_SUCCESS;
        (__objp->objects).objects_len = uVar1;
        (__objp->objects).objects_val =
             *(nis_object **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        (__objp->cookie).n_len = *(u_int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        (__objp->cookie).n_bytes = (char *)0x0;
        __objp->zticks = uVar1;
        __objp->aticks = 0;
        __objp->cticks = uVar1;
        puVar12 = (uint *)((int)puVar12 + iVar6);
      }
      if (nVar3 != NIS_NOSUCHNAME && (nVar3 & ~NIS_CACHEEXPIRED) != NIS_SYSTEMERROR) break;
      if (local_8c == 0) {
        iVar6 = __nisbind_next();
        if (iVar6 == 0) goto LAB_000167c8;
        pcVar9 = (char *)FUN_00018b90(local_70);
        sVar5 = strlen(pcVar9);
        iVar6 = -(sVar5 + 8 & 0xfffffff8);
        local_70 = memcpy((void *)((int)puVar12 + iVar6 + 0x10),pcVar9,sVar5 + 1);
        if ((*local_70 == '.') && (local_70[1] == '\0')) {
          __objp->status = NIS_NAMEUNREACHABLE;
          goto LAB_000167e6;
        }
        __nisbind_destroy(local_64);
        nis_free_directory(local_7c);
        local_7c = (directory_obj *)0x0;
        nVar3 = __prepare_niscall(local_70,local_94,local_64,flags);
        if (nVar3 != NIS_SUCCESS) goto LAB_00016824;
        puVar10 = (undefined4 *)((int)puVar12 + iVar6 + 8);
        puVar12 = (uint *)((int)puVar12 + iVar6);
      }
      else {
        __nisbind_destroy(local_64);
        nis_free_directory(local_7c);
        pcVar9 = local_70;
        *puVar12 = flags & 0xffffffdf;
        local_7c = pdVar4;
        iVar6 = FUN_00016070(pcVar9,1,local_94,local_64);
        if (iVar6 != 0) goto LAB_000167e6;
LAB_000167c8:
        while (iVar6 = __nisbind_connect(local_64), iVar6 != 0) {
          iVar6 = __nisbind_next(local_64);
          if (iVar6 != 0) {
            nis_free_directory(local_7c);
            goto LAB_000167e6;
          }
        }
      }
    }
LAB_00016828:
    __nisbind_destroy(local_64);
    nis_free_directory(local_7c);
    nVar3 = __objp->status;
    if (nVar3 < NIS_TOOMANYATTRS) {
      if (0x16 < nVar3 - NIS_NOTFOUND) goto LAB_000167e6;
    }
    else if (nVar3 == NIS_UNAVAIL) goto LAB_000167e6;
    if (local_90 != 0) {
LAB_0001687c:
      free(local_70);
      __objp->status = NIS_LINKNAMEERROR;
      goto LAB_000167e6;
    }
    local_a0 = local_a0 + 1;
    if (*local_a0 == (char *)0x0) goto LAB_000167e6;
    local_70 = *local_a0;
  } while( true );
}



/* FUNCTION __create_ib_request @ 000168b4 */

ib_request * __create_ib_request(char *param_1,uint32_t param_2)

{
  ib_request *__req;
  size_t sVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  nis_attr *pnVar6;
  uint uVar7;
  nis_attr *__ptr;
  uint uVar8;
  nis_attr *pnVar9;
  char *local_30;
  u_int local_2c;
  
  __req = calloc(1,0x2c);
  if (__req != (ib_request *)0x0) {
    __req->ibr_flags = param_2;
    sVar1 = strlen(param_1);
    pcVar2 = memcpy((void *)((int)&local_30 - (sVar1 + 8 & 0xfffffff8)),param_1,sVar1 + 1);
    if (*pcVar2 == '[') {
      pcVar3 = strchr(pcVar2,0x5d);
      __req->ibr_name = pcVar3;
      if ((pcVar3 == (char *)0x0) || (pcVar3[1] != ',')) goto LAB_000169ec;
      if (pcVar3[-1] == ',') {
        pcVar3[-1] = '\0';
      }
      else {
        *pcVar3 = '\0';
      }
      pcVar3 = strdup(pcVar3 + 2);
      __req->ibr_name = pcVar3;
      __ptr = (nis_attr *)0x0;
      if (pcVar3 == (char *)0x0) {
LAB_00016a3c:
        free(__ptr);
        nis_free_request(__req);
        __req = (ib_request *)0x0;
      }
      else {
        uVar8 = 0;
        local_2c = 0;
        __ptr = (nis_attr *)0x0;
        pcVar2 = pcVar2 + 1;
        while (*pcVar2 != '\0') {
          pcVar4 = strchr(pcVar2,0x3d);
          pcVar5 = strchr(pcVar2,0x2c);
          pcVar3 = pcVar5;
          if (pcVar5 != (char *)0x0) {
            pcVar3 = pcVar5 + 1;
            *pcVar5 = '\0';
          }
          if (pcVar4 == (char *)0x0) {
            nis_free_request(__req);
            return (ib_request *)0x0;
          }
          uVar7 = local_2c + 1;
          *pcVar4 = '\0';
          pnVar6 = __ptr;
          if (uVar8 <= uVar7) {
            uVar8 = uVar8 + 1;
            pnVar6 = realloc(__ptr,uVar8 * 0xc);
            if (pnVar6 != (nis_attr *)0x0) goto LAB_00016990;
LAB_00016a18:
            if (local_2c != 0) {
              pnVar6 = __ptr + local_2c;
              do {
                free(pnVar6[-1].zattr_ndx);
                pnVar9 = pnVar6 + -1;
                free(pnVar6[-1].zattr_val.zattr_val_val);
                pnVar6 = pnVar9;
              } while (__ptr != pnVar9);
            }
            goto LAB_00016a3c;
          }
LAB_00016990:
          local_30 = (char *)(uVar7 * 0xc + -0xc);
          pcVar5 = strdup(pcVar2);
          pcVar2 = local_30;
          *(char **)((int)&pnVar6->zattr_ndx + (int)local_30) = pcVar5;
          __ptr = pnVar6;
          local_30 = pcVar5;
          if (pcVar5 == (char *)0x0) goto LAB_00016a18;
          sVar1 = strlen(pcVar4 + 1);
          *(size_t *)(pcVar2 + (int)&(pnVar6->zattr_val).zattr_val_len) = sVar1 + 1;
          pcVar4 = strdup(pcVar4 + 1);
          *(char **)(pcVar2 + 4 + (int)&(pnVar6->zattr_val).zattr_val_len) = pcVar4;
          if (pcVar4 == (char *)0x0) {
            free(local_30);
            goto LAB_00016a18;
          }
          local_2c = uVar7;
          if (pcVar3 == (char *)0x0) break;
          pcVar2 = pcVar3;
        }
        (__req->ibr_srch).ibr_srch_len = local_2c;
        (__req->ibr_srch).ibr_srch_val = __ptr;
      }
    }
    else {
      pcVar2 = strdup(pcVar2);
      __req->ibr_name = pcVar2;
      if (pcVar2 == (char *)0x0) {
LAB_000169ec:
        free(__req);
        return (ib_request *)0x0;
      }
    }
  }
  return __req;
}



/* FUNCTION __follow_path @ 00016a50 */

undefined4 __follow_path(int *param_1,char **param_2,undefined4 *param_3,int *param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 uStack_40;
  int local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar2 = *param_1;
  if (iVar2 == 0) {
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_2c = 0;
    local_44 = 0;
    local_50 = *param_3;
    uStack_28 = 0;
    local_34 = 0;
    local_4c = iVar2;
    local_48 = iVar2;
    uStack_30 = uStack_40;
    uStack_24 = uStack_40;
    iVar2 = (*(code *)**(undefined4 **)(*param_4 + 4))
                      (*param_4,1,&LAB_00017810_1,&local_50,0x1779d,&local_44,10,0);
    if (iVar2 == 0) {
      if (local_44 == 0) {
        if (*(int *)(local_3c + 0x20) == 4) {
          pcVar1 = *(char **)(local_3c + 0x38);
        }
        else {
          pcVar1 = "";
        }
      }
      else {
        pcVar1 = "";
      }
      pcVar1 = strdup(pcVar1);
      xdr_free(_xdr_nis_result + 1,(char *)&local_44);
    }
    else {
      pcVar1 = strdup("");
    }
    *param_1 = (int)pcVar1;
    if (pcVar1 == (char *)0x0) {
      return 0xd;
    }
    *param_2 = pcVar1;
  }
  else if (*param_2 == (char *)0x0) {
    return 2;
  }
  pcVar1 = strsep(param_2,":");
  if (*pcVar1 == '\0') {
    return 2;
  }
  pcVar1 = strdup(pcVar1);
  if (pcVar1 == (char *)0x0) {
    return 0xd;
  }
  free((void *)*param_3);
  *param_3 = pcVar1;
  return 0;
}



/* FUNCTION nis_list @ 00016b4c */

/* WARNING: Enum "zotypes": Some values do not have unique names */

nis_result * nis_list(const_nis_name __name,uint __flags,__callback *__callback,void *__userdata)

{
  uint32_t uVar1;
  nis_result *__result;
  ib_request *__req;
  nis_error nVar2;
  int iVar3;
  size_t sVar4;
  nis_name *ppcVar5;
  nis_object *pnVar6;
  nis_result *pnVar7;
  undefined4 uVar8;
  nis_attr *pnVar9;
  u_int uVar10;
  nis_server *pnVar11;
  nstype nVar12;
  char *pcVar13;
  undefined4 *puVar14;
  bool bVar15;
  undefined4 *puVar16;
  undefined4 local_b8 [2];
  nis_name *local_b0;
  uint local_ac;
  undefined4 *local_a8;
  undefined4 local_a4;
  nis_result *local_a0;
  __callback *local_9c;
  undefined4 *local_98;
  nis_name *local_94;
  uint local_90;
  int local_8c;
  void *local_88;
  undefined4 *local_84;
  int local_80;
  int local_7c;
  undefined1 auStack_78 [4];
  void *local_74;
  directory_obj *local_70;
  nis_name local_6c;
  undefined4 uStack_68;
  int local_64 [16];
  
  local_9c = __callback;
  local_88 = __userdata;
  __result = malloc(0x24);
  local_6c = (char *)0x0;
  uStack_68 = 0;
  local_74 = (void *)0x0;
  if (__result != (nis_result *)0x0) {
    if ((__name == (const_nis_name)0x0) ||
       (__req = (ib_request *)__create_ib_request(__name,__flags), __req == (ib_request *)0x0)) {
      nVar2 = NIS_BADNAME;
      goto LAB_00016e36;
    }
    pcVar13 = __req->ibr_name;
    if (((int)(__flags << 0x19) < 0) && (sVar4 = strlen(pcVar13), pcVar13[sVar4 - 1] != '.')) {
      ppcVar5 = nis_getnames(pcVar13);
      local_b0 = ppcVar5;
      free(__req->ibr_name);
      __req->ibr_name = (nis_name)0x0;
      if (ppcVar5 == (nis_name *)0x0) {
        nVar2 = NIS_BADNAME;
        nis_free_request(__req);
LAB_00016e36:
        nis_freeresult((nis_result *)0x0);
        pnVar6 = *(nis_object **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        (__result->objects).objects_len = 0;
        (__result->objects).objects_val = pnVar6;
        (__result->cookie).n_len = *(u_int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        (__result->cookie).n_bytes = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        __result->status = nVar2;
        __result->zticks = 0;
        __result->dticks = (uint32_t)pnVar6;
        __result->aticks = 0;
        __result->cticks = (uint32_t)pnVar6;
        return __result;
      }
      pcVar13 = strdup(*local_b0);
      __req->ibr_name = pcVar13;
      if (pcVar13 == (char *)0x0) {
        nVar2 = NIS_NOMEMORY;
        nis_freenames(local_b0);
        nis_free_request(__req);
        goto LAB_00016e36;
      }
    }
    else {
      local_b0 = &local_6c;
      local_6c = pcVar13;
    }
    local_94 = &local_6c;
    local_a8 = &DAT_0001b01c;
    local_ac = __flags & 0xffffffdf;
    local_80 = 0;
    local_7c = 0;
    local_a0 = (nis_result *)0x0;
    local_a4 = 0x1779d;
    local_90 = __flags;
    do {
      uVar1 = *(uint32_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_70 = (directory_obj *)0x0;
      __result->dticks = 0;
      __result->aticks = uVar1;
      __result->status = NIS_SUCCESS;
      (__result->objects).objects_len = uVar1;
      (__result->objects).objects_val =
           *(nis_object **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      (__result->cookie).n_len = *(u_int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      (__result->cookie).n_bytes = (char *)0x0;
      __result->zticks = uVar1;
      __result->aticks = 0;
      __result->cticks = uVar1;
      nVar2 = FUN_00016070(__req->ibr_name,(__req->ibr_srch).ibr_srch_val != (nis_attr *)0x0,
                           &local_70,local_64,local_ac);
      pnVar7 = local_a0;
      if (nVar2 != NIS_SUCCESS) {
        __result->status = nVar2;
        free(local_74);
LAB_00016c2a:
        if (local_b0 != local_94) {
          nis_freenames(local_b0);
        }
        nis_free_request(__req);
        nis_freeresult(pnVar7);
        return __result;
      }
      while (iVar3 = __nisbind_connect(local_64), iVar3 != 0) {
        iVar3 = __nisbind_next(local_64);
        pnVar7 = local_a0;
        if (iVar3 != 0) {
          __result->status = NIS_NAMEUNREACHABLE;
          __nisbind_destroy(local_64);
          nis_free_directory(local_70);
          free(local_74);
          goto LAB_00016c2a;
        }
      }
      if (local_9c == (__callback *)0x0) {
        local_84 = (undefined4 *)0x0;
      }
      else {
        local_84 = (undefined4 *)FUN_00019c58(local_9c,local_88,local_90);
        pnVar11 = (nis_server *)*local_84;
        (__req->ibr_cbhost).ibr_cbhost_len = 1;
        (__req->ibr_cbhost).ibr_cbhost_val = pnVar11;
      }
      local_98 = local_b8;
      bVar15 = false;
      local_8c = 0;
LAB_00016cb2:
      iVar3 = local_64[0];
      puVar14 = local_98;
      uVar8 = local_a8[1];
      puVar16 = *(undefined4 **)(local_64[0] + 4);
      *local_98 = *local_a8;
      puVar14[1] = uVar8;
      iVar3 = (*(code *)*puVar16)(iVar3,5,0x17845,__req,local_a4,__result);
      puVar14 = local_84;
      if (iVar3 == 0) {
        puVar16 = (undefined4 *)__result->status;
        switch(puVar16) {
        case (undefined4 *)0x0:
        case (undefined4 *)0x1:
        case (undefined4 *)0x1a:
          if (((((__result->objects).objects_val)->zo_data).zo_type != LINK_OBJ) ||
             (-1 < (int)(local_90 << 0x1f))) {
            if (((uint)(puVar16 == (undefined4 *)0x1a) & local_90 >> 1) == 0) {
              if ((local_90 & 10) == 10) {
                if (local_a0 == (nis_result *)0x0) {
                  local_98 = puVar16;
                  pnVar7 = malloc(0x24);
                  if (pnVar7 != (nis_result *)0x0) {
                    pnVar7->status = (nis_error)local_98;
                    local_a0 = __result;
                    goto LAB_00016f8a;
                  }
                  __result->status = NIS_NOMEMORY;
                  local_a0 = pnVar7;
                }
                else {
                  pnVar6 = realloc((local_a0->objects).objects_val,
                                   ((local_a0->objects).objects_len +
                                   (__result->objects).objects_len) * 0x40);
                  if (pnVar6 != (nis_object *)0x0) {
                    uVar10 = (__result->objects).objects_len;
                    (local_a0->objects).objects_val = pnVar6;
                    memcpy(pnVar6 + (local_a0->objects).objects_len,(__result->objects).objects_val,
                           uVar10 << 6);
                    pnVar6 = (__result->objects).objects_val;
                    (local_a0->objects).objects_len =
                         (local_a0->objects).objects_len + (__result->objects).objects_len;
                    (__result->objects).objects_len = 0;
                    free(pnVar6);
                    nVar2 = __result->status;
                    (__result->objects).objects_val = (nis_object *)0x0;
                    local_a0->status = nVar2;
                    xdr_free(_xdr_nis_result + 1,(char *)__result);
                    pnVar7 = __result;
LAB_00016f8a:
                    iVar3 = __follow_path(&local_74,auStack_78,__req,local_64);
                    __result = pnVar7;
                    if (iVar3 != 0) {
                      uVar1 = *(uint32_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                      pnVar7->dticks = 0;
                      pnVar7->aticks = uVar1;
                      pnVar7->status = NIS_SUCCESS;
                      (pnVar7->objects).objects_len = uVar1;
                      (pnVar7->objects).objects_val =
                           *(nis_object **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                      (pnVar7->cookie).n_len =
                           *(u_int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                      (pnVar7->cookie).n_bytes = (char *)0x0;
                      pnVar7->zticks = uVar1;
                      pnVar7->aticks = 0;
                      pnVar7->cticks = uVar1;
                      if (iVar3 == 0xd) {
                        local_a0->status = NIS_NOMEMORY;
                      }
                      goto LAB_00016eca;
                    }
                    goto joined_r0x00016f20;
                  }
                  __result->status = NIS_NOMEMORY;
                }
LAB_00016fda:
                pnVar7 = local_a0;
                __nisbind_destroy(local_64);
                nis_free_directory(local_70);
                free(local_74);
                if (puVar14 != (undefined4 *)0x0) {
                  FUN_00019e78(puVar14);
                  (__req->ibr_cbhost).ibr_cbhost_len = 0;
                  (__req->ibr_cbhost).ibr_cbhost_val = (nis_server *)0x0;
                }
                goto LAB_00016c2a;
              }
            }
            else {
              iVar3 = __follow_path(&local_74,auStack_78,__req,local_64);
              if (iVar3 == 0) goto LAB_00016da8;
              puVar14 = local_84;
              if (iVar3 == 0xd) {
                __result->status = NIS_NOMEMORY;
              }
            }
LAB_00016eca:
            local_8c = local_8c + 1;
            goto joined_r0x00016f20;
          }
          free(__req->ibr_name);
          __req->ibr_name = (nis_name)0x0;
          if (local_7c < 0x11) {
            pnVar6 = (__result->objects).objects_val;
            local_7c = local_7c + 1;
            pcVar13 = strdup((pnVar6->zo_data).objdata_u.li_data.li_name);
            __req->ibr_name = pcVar13;
            if (pcVar13 == (char *)0x0) goto LAB_0001701c;
            nVar12 = (pnVar6->zo_data).objdata_u.di_data.do_type;
            if ((nVar12 != UNKNOWN) && ((__req->ibr_srch).ibr_srch_len == 0)) {
              pnVar9 = (nis_attr *)(pnVar6->zo_data).objdata_u.di_data.do_servers.do_servers_len;
              (__req->ibr_srch).ibr_srch_len = nVar12;
              (__req->ibr_srch).ibr_srch_val = pnVar9;
            }
LAB_00016da8:
            xdr_free(_xdr_nis_result + 1,(char *)__result);
            uVar1 = *(uint32_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            bVar15 = true;
            __result->dticks = 0;
            __result->aticks = uVar1;
            __result->status = NIS_SUCCESS;
            (__result->objects).objects_len = uVar1;
            (__result->objects).objects_val =
                 *(nis_object **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            (__result->cookie).n_len = *(u_int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            (__result->cookie).n_bytes = (char *)0x0;
            __result->zticks = uVar1;
            __result->aticks = 0;
            __result->cticks = uVar1;
            goto LAB_00016cb2;
          }
          break;
        default:
          if (bVar15) goto joined_r0x00016f20;
          free(__req->ibr_name);
          __req->ibr_name = (nis_name)0x0;
          if (local_7c == 0) {
            local_80 = local_80 + 1;
            if (local_b0[local_80] == (char *)0x0) {
              puVar14 = local_84;
              goto LAB_00016eca;
            }
            pcVar13 = strdup(local_b0[local_80]);
            __req->ibr_name = pcVar13;
            if (pcVar13 == (char *)0x0) {
LAB_0001701c:
              __result->status = NIS_NOMEMORY;
              puVar14 = local_84;
              goto LAB_00016fda;
            }
            bVar15 = true;
            goto LAB_00016cb2;
          }
          break;
        case (undefined4 *)0x8:
        case (undefined4 *)0xc:
        case (undefined4 *)0x14:
          if (bVar15) goto joined_r0x00016f20;
          iVar3 = __nisbind_next(local_64);
          puVar14 = local_84;
          if (iVar3 != 0) goto LAB_00016eca;
          do {
            iVar3 = __nisbind_connect(local_64);
            if (iVar3 == 0) {
              local_84 = puVar14;
              goto LAB_00016cb2;
            }
            iVar3 = __nisbind_next(local_64);
          } while (iVar3 == 0);
          local_8c = local_8c + 1;
          local_84 = puVar14;
          goto LAB_00016cb2;
        case (undefined4 *)0x13:
          if (local_84 == (undefined4 *)0x0) goto LAB_00016df2;
          FUN_00019ae8(local_64,&__result->cookie,local_84);
          __result->status = puVar14[4];
          if ((int)(local_90 << 0x1c) < 0) {
            iVar3 = __follow_path(&local_74,auStack_78,__req,local_64);
            if (iVar3 == 0) goto LAB_00016de6;
            if (iVar3 == 0xd) {
              __result->status = NIS_NOMEMORY;
            }
          }
          local_8c = local_8c + 1;
          goto LAB_00016de6;
        }
        local_8c = local_8c + 1;
        __result->status = NIS_LINKNAMEERROR;
        puVar14 = local_84;
        goto joined_r0x00016f20;
      }
      __result->status = NIS_RPCERROR;
joined_r0x00016f20:
      if (puVar14 != (undefined4 *)0x0) {
LAB_00016de6:
        FUN_00019e78(puVar14);
        (__req->ibr_cbhost).ibr_cbhost_len = 0;
        (__req->ibr_cbhost).ibr_cbhost_val = (nis_server *)0x0;
      }
LAB_00016df2:
      __nisbind_destroy(local_64);
      nis_free_directory(local_70);
      pnVar7 = local_a0;
    } while (local_8c == 0);
    free(local_74);
    if (local_b0 != local_94) {
      nis_freenames(local_b0);
    }
    nis_free_request(__req);
    if (pnVar7 != (nis_result *)0x0) {
      nis_freeresult(__result);
      __result = pnVar7;
    }
  }
  return __result;
}



/* FUNCTION nis_add_entry @ 00017044 */

nis_result * nis_add_entry(const_nis_name __table_name,nis_object *__obj,uint __flags)

{
  int iVar1;
  nis_result *pnVar2;
  ib_request *__req;
  size_t sVar3;
  nis_object *pnVar4;
  nis_error nVar5;
  uint32_t uVar6;
  nis_name pcVar7;
  nis_name pcVar8;
  uint uVar9;
  nis_name *ppcVar10;
  nis_object *pnVar11;
  undefined4 auStack_70 [4];
  nis_object local_60;
  
  pnVar2 = calloc(1,0x24);
  if (pnVar2 != (nis_result *)0x0) {
    if (__table_name != (const_nis_name)0x0) {
      __req = (ib_request *)__create_ib_request(__table_name,__flags);
      pnVar4 = __obj;
      pnVar11 = &local_60;
      if (__req != (ib_request *)0x0) {
        do {
          ppcVar10 = &pnVar4->zo_group;
          uVar6 = (pnVar4->zo_oid).mtime;
          pcVar7 = pnVar4->zo_name;
          pcVar8 = pnVar4->zo_owner;
          (pnVar11->zo_oid).ctime = (pnVar4->zo_oid).ctime;
          (pnVar11->zo_oid).mtime = uVar6;
          pnVar11->zo_name = pcVar7;
          pnVar11->zo_owner = pcVar8;
          pnVar4 = (nis_object *)ppcVar10;
          pnVar11 = (nis_object *)&pnVar11->zo_group;
        } while ((nis_object *)ppcVar10 != __obj + 1);
        sVar3 = strlen(__table_name);
        uVar9 = sVar3 + 0x1b & 0xfffffff8;
        iVar1 = uVar9 * -2;
        if ((local_60.zo_name == (char *)0x0) || (*local_60.zo_name == '\0')) {
          local_60.zo_name =
               nis_leaf_of_r(__table_name,(char *)((int)auStack_70 + (0x10 - uVar9)),sVar3 + 0x14);
        }
        if ((local_60.zo_owner == (char *)0x0) || (*local_60.zo_owner == '\0')) {
          local_60.zo_owner = nis_local_principal();
        }
        if ((local_60.zo_group == (char *)0x0) || (*local_60.zo_group == '\0')) {
          local_60.zo_group = nis_local_group();
        }
        local_60.zo_domain =
             nis_domain_of_r(__table_name,(char *)((int)auStack_70 + iVar1 + 0x10),sVar3 + 0x14);
        pnVar4 = nis_clone_object(&local_60,(nis_object *)0x0);
        (__req->ibr_obj).ibr_obj_val = pnVar4;
        if (pnVar4 == (nis_object *)0x0) {
          nis_free_request(__req);
          pnVar2->status = NIS_NOMEMORY;
          return pnVar2;
        }
        pcVar7 = __req->ibr_name;
        (__req->ibr_obj).ibr_obj_len = 1;
        *(undefined4 *)((int)auStack_70 + iVar1) = 0x1779d;
        *(nis_result **)((int)auStack_70 + iVar1 + 4) = pnVar2;
        *(undefined4 *)((int)auStack_70 + iVar1 + 8) = 0;
        *(undefined4 *)((int)auStack_70 + iVar1 + 0xc) = 0;
        nVar5 = FUN_0001659c(pcVar7,6,0x17845,__req);
        if (nVar5 != NIS_SUCCESS) {
          pnVar2->status = nVar5;
        }
        nis_free_request(__req);
        return pnVar2;
      }
    }
    pnVar2->status = NIS_BADNAME;
  }
  return pnVar2;
}



/* FUNCTION nis_modify_entry @ 00017168 */

nis_result * nis_modify_entry(const_nis_name __name,nis_object *__obj,uint __flags)

{
  int iVar1;
  size_t sVar2;
  nis_result *pnVar3;
  ib_request *__req;
  nis_object *pnVar4;
  nis_error nVar5;
  uint32_t uVar6;
  nis_name pcVar7;
  uint uVar8;
  nis_name pcVar9;
  nis_name *ppcVar10;
  undefined4 auStack_80 [4];
  char *local_70;
  nis_object *local_6c;
  nis_object local_68;
  
  sVar2 = strlen(__name);
  uVar8 = sVar2 + 0x1b & 0xfffffff8;
  iVar1 = uVar8 * -2;
  local_70 = (char *)((int)auStack_80 + (0x10 - uVar8));
  pnVar3 = calloc(1,0x24);
  if (pnVar3 != (nis_result *)0x0) {
    __req = (ib_request *)__create_ib_request(__name,__flags);
    if (__req == (ib_request *)0x0) {
      pnVar3->status = NIS_BADNAME;
      return pnVar3;
    }
    local_6c = __obj + 1;
    pnVar4 = &local_68;
    do {
      pcVar9 = __obj->zo_owner;
      ppcVar10 = &__obj->zo_group;
      uVar6 = (__obj->zo_oid).mtime;
      pcVar7 = __obj->zo_name;
      (pnVar4->zo_oid).ctime = (__obj->zo_oid).ctime;
      (pnVar4->zo_oid).mtime = uVar6;
      pnVar4->zo_name = pcVar7;
      pnVar4->zo_owner = pcVar9;
      __obj = (nis_object *)ppcVar10;
      pnVar4 = (nis_object *)&pnVar4->zo_group;
    } while ((nis_object *)ppcVar10 != local_6c);
    if ((local_68.zo_name == (char *)0x0) || (*local_68.zo_name == '\0')) {
      local_68.zo_name = nis_leaf_of_r(__name,local_70,sVar2 + 0x14);
    }
    if ((local_68.zo_owner == (char *)0x0) || (*local_68.zo_owner == '\0')) {
      local_68.zo_owner = nis_local_principal();
    }
    if ((local_68.zo_group == (char *)0x0) || (*local_68.zo_group == '\0')) {
      local_68.zo_group = nis_local_group();
    }
    local_68.zo_domain =
         nis_domain_of_r(__name,(char *)((int)auStack_80 + iVar1 + 0x10),sVar2 + 0x14);
    pnVar4 = nis_clone_object(&local_68,(nis_object *)0x0);
    (__req->ibr_obj).ibr_obj_val = pnVar4;
    if (pnVar4 == (nis_object *)0x0) {
      nis_free_request(__req);
      pnVar3->status = NIS_NOMEMORY;
      return pnVar3;
    }
    pcVar7 = __req->ibr_name;
    (__req->ibr_obj).ibr_obj_len = 1;
    *(undefined4 *)((int)auStack_80 + iVar1) = 0x1779d;
    *(nis_result **)((int)auStack_80 + iVar1 + 4) = pnVar3;
    *(undefined4 *)((int)auStack_80 + iVar1 + 8) = 0;
    *(undefined4 *)((int)auStack_80 + iVar1 + 0xc) = 0;
    nVar5 = FUN_0001659c(pcVar7,7,0x17845,__req);
    if (nVar5 != NIS_SUCCESS) {
      pnVar3->status = nVar5;
    }
    nis_free_request(__req);
  }
  return pnVar3;
}



/* FUNCTION nis_remove_entry @ 00017298 */

nis_result * nis_remove_entry(const_nis_name __table_name,nis_object *__obj,uint __flags)

{
  nis_result *pnVar1;
  ib_request *__req;
  nis_object *pnVar2;
  nis_error nVar3;
  
  pnVar1 = calloc(1,0x24);
  if (pnVar1 != (nis_result *)0x0) {
    if ((__table_name == (const_nis_name)0x0) ||
       (__req = (ib_request *)__create_ib_request(__table_name,__flags), __req == (ib_request *)0x0)
       ) {
      pnVar1->status = NIS_BADNAME;
      return pnVar1;
    }
    if (__obj != (nis_object *)0x0) {
      pnVar2 = nis_clone_object(__obj,(nis_object *)0x0);
      (__req->ibr_obj).ibr_obj_val = pnVar2;
      if (pnVar2 == (nis_object *)0x0) {
        nis_free_request(__req);
        pnVar1->status = NIS_NOMEMORY;
        return pnVar1;
      }
      (__req->ibr_obj).ibr_obj_len = 1;
    }
    nVar3 = FUN_0001659c(__req->ibr_name,8,0x17845,__req,0x1779d,pnVar1,0,0);
    if (nVar3 != NIS_SUCCESS) {
      pnVar1->status = nVar3;
    }
    nis_free_request(__req);
  }
  return pnVar1;
}



/* FUNCTION nis_first_entry @ 0001731c */

nis_result * nis_first_entry(const_nis_name __table_name)

{
  nis_result *pnVar1;
  ib_request *__req;
  nis_error nVar2;
  
  pnVar1 = calloc(1,0x24);
  if (pnVar1 != (nis_result *)0x0) {
    if ((__table_name != (const_nis_name)0x0) &&
       (__req = (ib_request *)__create_ib_request(__table_name,0), __req != (ib_request *)0x0)) {
      nVar2 = FUN_0001659c(__req->ibr_name,9,0x17845,__req,0x1779d,pnVar1,0,0);
      if (nVar2 != NIS_SUCCESS) {
        pnVar1->status = nVar2;
      }
      nis_free_request(__req);
      return pnVar1;
    }
    pnVar1->status = NIS_BADNAME;
  }
  return pnVar1;
}



/* FUNCTION nis_next_entry @ 0001737c */

nis_result * nis_next_entry(const_nis_name __table_name,netobj *__cookie)

{
  nis_result *pnVar1;
  ib_request *__req;
  nis_name pcVar2;
  nis_error nVar3;
  char *pcVar4;
  
  pnVar1 = calloc(1,0x24);
  if (pnVar1 != (nis_result *)0x0) {
    if ((__table_name == (const_nis_name)0x0) ||
       (__req = (ib_request *)__create_ib_request(__table_name,0), __req == (ib_request *)0x0)) {
      pnVar1->status = NIS_BADNAME;
      return pnVar1;
    }
    if (__cookie == (netobj *)0x0) {
      nVar3 = FUN_0001659c(__req->ibr_name,10,0x17845,__req,0x1779d,pnVar1,0,0);
      if (nVar3 != NIS_SUCCESS) {
        pnVar1->status = nVar3;
      }
    }
    else {
      pcVar4 = __cookie->n_bytes;
      pcVar2 = __req->ibr_name;
      (__req->ibr_cookie).n_len = __cookie->n_len;
      (__req->ibr_cookie).n_bytes = pcVar4;
      nVar3 = FUN_0001659c(pcVar2,10,0x17845,__req,0x1779d,pnVar1,0,0);
      if (nVar3 != NIS_SUCCESS) {
        pnVar1->status = nVar3;
      }
      (__req->ibr_cookie).n_len = 0;
      (__req->ibr_cookie).n_bytes = (char *)0x0;
    }
    nis_free_request(__req);
  }
  return pnVar1;
}



/* FUNCTION FUN_00017484 @ 00017484 */

void FUN_00017484(XDR *param_1,u_int *param_2)

{
  bool_t bVar1;
  
  bVar1 = xdr_u_int(param_1,param_2);
  if (bVar1 == 0) {
    return;
  }
  xdr_string(param_1,(char **)(param_2 + 1),0xffffffff);
  return;
}



/* FUNCTION FUN_000174f8 @ 000174f8 */

void FUN_000174f8(XDR *param_1,u_int *param_2)

{
  bool_t bVar1;
  
  bVar1 = xdr_u_int(param_1,param_2);
  if (bVar1 == 0) {
    return;
  }
  xdr_enum(param_1,(enum_t *)(param_2 + 1));
  return;
}



/* FUNCTION FUN_00017514 @ 00017514 */

void FUN_00017514(XDR *param_1,u_int *param_2)

{
  bool_t bVar1;
  
  bVar1 = xdr_u_int(param_1,param_2);
  if (bVar1 == 0) {
    return;
  }
  xdr_bytes(param_1,(char **)(param_2 + 2),param_2 + 1,0xffffffff);
  return;
}



/* FUNCTION xdr_obj_p @ 00017560 */

bool_t xdr_obj_p(XDR *param_1,obj_p *param_2)

{
  bool_t bVar1;
  
  bVar1 = (*(code *)&LAB_00012b2c)(param_1,param_2,0x40,0x175e5);
  return bVar1;
}



/* FUNCTION FUN_00017570 @ 00017570 */

bool_t FUN_00017570(XDR *param_1,char **param_2)

{
  bool_t bVar1;
  
  bVar1 = xdr_string(param_1,param_2,0xffffffff);
  if ((bVar1 != 0) && (bVar1 = xdr_enum(param_1,(enum_t *)(param_2 + 1)), bVar1 != 0)) {
    bVar1 = xdr_array(param_1,param_2 + 3,(u_int *)(param_2 + 2),0xffffffff,0x18,
                      (xdrproc_t)&DAT_000174a5);
    if ((bVar1 != 0) && (bVar1 = xdr_uint32_t(param_1,(uint32_t *)(param_2 + 4)), bVar1 != 0)) {
      bVar1 = xdr_array(param_1,param_2 + 6,(u_int *)(param_2 + 5),0xffffffff,8,FUN_000174f8 + 1);
      return bVar1;
    }
  }
  return 0;
}



/* FUNCTION FUN_000175e4 @ 000175e4 */

bool_t FUN_000175e4(XDR *param_1,uint32_t *param_2)

{
  bool_t bVar1;
  xdrproc_t __elproc;
  char **__cpp;
  u_int __elsize;
  
  bVar1 = xdr_uint32_t(param_1,param_2);
  if (((((bVar1 != 0) && (bVar1 = xdr_uint32_t(param_1,param_2 + 1), bVar1 != 0)) &&
       (bVar1 = xdr_string(param_1,(char **)(param_2 + 2),0xffffffff), bVar1 != 0)) &&
      (((bVar1 = xdr_string(param_1,(char **)(param_2 + 3),0xffffffff), bVar1 != 0 &&
        (bVar1 = xdr_string(param_1,(char **)(param_2 + 4),0xffffffff), bVar1 != 0)) &&
       ((bVar1 = xdr_string(param_1,(char **)(param_2 + 5),0xffffffff), bVar1 != 0 &&
        ((bVar1 = xdr_u_int(param_1,param_2 + 6), bVar1 != 0 &&
         (bVar1 = xdr_uint32_t(param_1,param_2 + 7), bVar1 != 0)))))))) &&
     (bVar1 = xdr_enum(param_1,(enum_t *)(param_2 + 8)), bVar1 != 0)) {
    switch(param_2[8]) {
    case 2:
      bVar1 = FUN_00017570(param_1,param_2 + 9);
      return bVar1;
    case 3:
      bVar1 = xdr_u_int(param_1,param_2 + 9);
      if (bVar1 != 0) {
        __elsize = 4;
        __elproc = (xdrproc_t)&DAT_0001741d;
LAB_00017704:
        bVar1 = xdr_array(param_1,(caddr_t *)(param_2 + 0xb),param_2 + 10,0xffffffff,__elsize,
                          __elproc);
        return bVar1;
      }
      break;
    case 4:
      bVar1 = xdr_string(param_1,(char **)(param_2 + 9),0x40);
      if ((((bVar1 != 0) && (bVar1 = xdr_int(param_1,(int *)(param_2 + 10)), bVar1 != 0)) &&
          (bVar1 = xdr_u_char(param_1,(u_char *)(param_2 + 0xb)), bVar1 != 0)) &&
         (bVar1 = xdr_array(param_1,(caddr_t *)(param_2 + 0xd),param_2 + 0xc,0xffffffff,0xc,
                            (xdrproc_t)&DAT_00017459), bVar1 != 0)) {
        __cpp = (char **)(param_2 + 0xe);
LAB_00017774:
        bVar1 = xdr_string(param_1,__cpp,0xffffffff);
        return bVar1;
      }
      break;
    case 5:
      bVar1 = xdr_string(param_1,(char **)(param_2 + 9),0xffffffff);
      if (bVar1 != 0) {
        __elsize = 0xc;
        __elproc = FUN_00017514 + 1;
        goto LAB_00017704;
      }
      break;
    case 6:
      bVar1 = xdr_enum(param_1,(enum_t *)(param_2 + 9));
      if ((bVar1 != 0) &&
         (bVar1 = xdr_array(param_1,(caddr_t *)(param_2 + 0xb),param_2 + 10,0xffffffff,0xc,
                            (xdrproc_t)&DAT_00017539), bVar1 != 0)) {
        __cpp = (char **)(param_2 + 0xc);
        goto LAB_00017774;
      }
      break;
    case 7:
      bVar1 = xdr_bytes(param_1,(char **)(param_2 + 10),param_2 + 9,0xffffffff);
      return bVar1;
    default:
      return 1;
    }
  }
  return 0;
}



/* FUNCTION _xdr_nis_result @ 0001779c */

bool_t _xdr_nis_result(XDR *param_1,enum_t *param_2)

{
  bool_t bVar1;
  
  bVar1 = xdr_enum(param_1,param_2);
  if ((((bVar1 == 0) ||
       (bVar1 = xdr_array(param_1,(caddr_t *)(param_2 + 2),(u_int *)(param_2 + 1),0xffffffff,0x40,
                          FUN_000175e4 + 1), bVar1 == 0)) ||
      (bVar1 = xdr_netobj(param_1,(netobj *)(param_2 + 3)), bVar1 == 0)) ||
     (((bVar1 = xdr_uint32_t(param_1,(uint32_t *)(param_2 + 5)), bVar1 == 0 ||
       (bVar1 = xdr_uint32_t(param_1,(uint32_t *)(param_2 + 6)), bVar1 == 0)) ||
      (bVar1 = xdr_uint32_t(param_1,(uint32_t *)(param_2 + 7)), bVar1 == 0)))) {
    return 0;
  }
  bVar1 = xdr_uint32_t(param_1,(uint32_t *)(param_2 + 8));
  return bVar1;
}



/* FUNCTION _xdr_ib_request @ 00017844 */

bool_t _xdr_ib_request(XDR *param_1,char **param_2)

{
  bool_t bVar1;
  
  bVar1 = xdr_string(param_1,param_2,0xffffffff);
  if ((((bVar1 == 0) ||
       (bVar1 = xdr_array(param_1,param_2 + 2,(u_int *)(param_2 + 1),0xffffffff,0xc,
                          (xdrproc_t)&DAT_00017539), bVar1 == 0)) ||
      (bVar1 = xdr_u_int(param_1,(u_int *)(param_2 + 3)), bVar1 == 0)) ||
     (((bVar1 = xdr_array(param_1,param_2 + 5,(u_int *)(param_2 + 4),1,0x40,FUN_000175e4 + 1),
       bVar1 == 0 ||
       (bVar1 = xdr_array(param_1,param_2 + 7,(u_int *)(param_2 + 6),1,0x18,(xdrproc_t)&DAT_000174a5
                         ), bVar1 == 0)) ||
      (bVar1 = xdr_u_int(param_1,(u_int *)(param_2 + 8)), bVar1 == 0)))) {
    return 0;
  }
  bVar1 = xdr_netobj(param_1,(netobj *)(param_2 + 9));
  return bVar1;
}



/* FUNCTION FUN_00017904 @ 00017904 */

bool_t FUN_00017904(XDR *param_1,enum_t *param_2)

{
  bool_t bVar1;
  
  bVar1 = xdr_enum(param_1,param_2);
  if ((bVar1 == 0) || (bVar1 = xdr_uint32_t(param_1,(uint32_t *)(param_2 + 1)), bVar1 == 0)) {
    return 0;
  }
  bVar1 = xdr_uint32_t(param_1,(uint32_t *)(param_2 + 2));
  return bVar1;
}



/* FUNCTION FUN_0001792c @ 0001792c */

void FUN_0001792c(XDR *param_1,u_int *param_2)

{
  xdr_array(param_1,(caddr_t *)(param_2 + 1),param_2,0xffffffff,8,FUN_00017484 + 1);
  return;
}



/* FUNCTION FUN_00017974 @ 00017974 */

bool_t FUN_00017974(XDR *param_1,enum_t *param_2)

{
  bool_t bVar1;
  
  bVar1 = xdr_enum(param_1,param_2);
  if (((bVar1 == 0) || (bVar1 = xdr_string(param_1,(char **)(param_2 + 1),0xffffffff), bVar1 == 0))
     || (bVar1 = xdr_bytes(param_1,(char **)(param_2 + 3),(u_int *)(param_2 + 2),0xffffffff),
        bVar1 == 0)) {
    return 0;
  }
  bVar1 = xdr_bytes(param_1,(char **)(param_2 + 5),(u_int *)(param_2 + 4),0xffffffff);
  return bVar1;
}



/* FUNCTION xdr_cback_data @ 000179bc */

bool_t xdr_cback_data(XDR *param_1,cback_data *param_2)

{
  bool_t bVar1;
  
  bVar1 = xdr_array(param_1,(caddr_t *)&(param_2->entries).entries_val,(u_int *)param_2,0xffffffff,4
                    ,xdr_obj_p + 1);
  return bVar1;
}



/* FUNCTION nis_servstate @ 000179e0 */

nis_error nis_servstate(nis_server *__machine,nis_tag *__tags,int __numtags,nis_tag **__result)

{
  int iVar1;
  int local_20;
  nis_tag *pnStack_1c;
  undefined4 local_18;
  nis_tag *local_14;
  
  *__result = (nis_tag *)0x0;
  local_18 = 0;
  local_14 = (nis_tag *)0x0;
  if (__machine == (nis_server *)0x0) {
    return NIS_BADOBJECT;
  }
  local_20 = __numtags;
  pnStack_1c = __tags;
  iVar1 = FUN_00015ff4(__machine,1,0x15,0x1792d,&local_20,0x1792d,&local_18,0,0);
  if (iVar1 == 0) {
    *__result = local_14;
    return NIS_SUCCESS;
  }
  return NIS_RPCERROR;
}



/* FUNCTION nis_stats @ 00017a28 */

nis_error nis_stats(nis_server *__machine,nis_tag *__tags,int __numtags,nis_tag **__result)

{
  int iVar1;
  int local_20;
  nis_tag *pnStack_1c;
  undefined4 local_18;
  nis_tag *local_14;
  
  *__result = (nis_tag *)0x0;
  local_18 = 0;
  local_14 = (nis_tag *)0x0;
  if (__machine == (nis_server *)0x0) {
    return NIS_BADOBJECT;
  }
  local_20 = __numtags;
  pnStack_1c = __tags;
  iVar1 = FUN_00015ff4(__machine,1,0xe,0x1792d,&local_20,0x1792d,&local_18,0,0);
  if (iVar1 == 0) {
    *__result = local_14;
    return NIS_SUCCESS;
  }
  return NIS_RPCERROR;
}



/* FUNCTION nis_freetags @ 00017a70 */

void nis_freetags(nis_tag *__tags,int __numtags)

{
  char **ppcVar1;
  nis_tag *pnVar2;
  
  if (0 < __numtags) {
    pnVar2 = __tags;
    do {
      ppcVar1 = &pnVar2->tag_val;
      pnVar2 = pnVar2 + 1;
      free(*ppcVar1);
    } while (pnVar2 != __tags + __numtags);
  }
  free(__tags);
  return;
}



/* FUNCTION nis_ping @ 00017a94 */

/* WARNING: Enum "zotypes": Some values do not have unique names */

void nis_ping(const_nis_name __dirname,uint32_t __utime,nis_object *__dirobj)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  nis_result *__result;
  const_nis_name local_30;
  uint32_t uStack_2c;
  
  if (__dirname == (const_nis_name)0x0 && __dirobj == (nis_object *)0x0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (__dirobj == (nis_object *)0x0) {
    __result = nis_lookup(__dirname,0x20);
    if (((__result == (nis_result *)0x0) || (__result->status != NIS_SUCCESS)) ||
       (__dirobj = (__result->objects).objects_val, (__dirobj->zo_data).zo_type != DIRECTORY_OBJ))
    goto LAB_00017b06;
  }
  else {
    if ((__dirobj->zo_data).zo_type != DIRECTORY_OBJ) {
      __result = (nis_result *)0x0;
      goto LAB_00017b06;
    }
    __result = (nis_result *)0x0;
    if (__dirname == (const_nis_name)0x0) {
      __dirname = (__dirobj->zo_data).objdata_u.di_data.do_name;
      __result = (nis_result *)0x0;
    }
  }
  local_30 = __dirname;
  uStack_2c = __utime;
  if (1 < (__dirobj->zo_data).objdata_u.di_data.do_servers.do_servers_len) {
    iVar3 = 0x18;
    uVar2 = 1;
    do {
      iVar1 = (int)&((__dirobj->zo_data).objdata_u.di_data.do_servers.do_servers_val)->name + iVar3;
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x18;
      FUN_00015ff4(iVar1,1,0x14,&DAT_000178e5,&local_30,xdr_void,0,0,0);
    } while (uVar2 < (__dirobj->zo_data).objdata_u.di_data.do_servers.do_servers_len);
  }
LAB_00017b06:
  nis_freeresult(__result);
  return;
}



/* FUNCTION nis_checkpoint @ 00017b44 */

/* WARNING: Enum "zotypes": Some values do not have unique names */

nis_result * nis_checkpoint(const_nis_name __dirname)

{
  nis_result *__ptr;
  nis_result *__result;
  int iVar1;
  nis_object *pnVar2;
  uint uVar3;
  int iVar4;
  const_nis_name local_44 [2];
  nis_error local_3c;
  int iStack_38;
  int local_34;
  
  local_44[0] = __dirname;
  __ptr = calloc(1,0x24);
  if (__ptr != (nis_result *)0x0) {
    if (local_44[0] != (const_nis_name)0x0) {
      __result = nis_lookup(local_44[0],0x40);
      if (__result->status != NIS_SUCCESS) {
        free(__ptr);
        return __result;
      }
      pnVar2 = (__result->objects).objects_val;
      if ((pnVar2->zo_data).zo_type != DIRECTORY_OBJ) {
        nis_freeresult(__result);
        __ptr->status = NIS_INVALIDOBJ;
        return __ptr;
      }
      if ((pnVar2->zo_data).objdata_u.di_data.do_servers.do_servers_len != 0) {
        uVar3 = 0;
        iVar4 = 0;
        do {
          local_3c = NIS_SUCCESS;
          iStack_38 = 0;
          local_34 = 0;
          iVar1 = FUN_00015ff4((int)&((((__result->objects).objects_val)->zo_data).objdata_u.di_data
                                      .do_servers.do_servers_val)->name + iVar4,1,0x13,&DAT_0001741d
                               ,local_44,0x17905,&local_3c,0,0);
          if (iVar1 == 0) {
            __ptr->status = local_3c;
            __ptr->zticks = __ptr->zticks + iStack_38;
            __ptr->dticks = __ptr->dticks + local_34;
          }
          else {
            __ptr->status = NIS_RPCERROR;
          }
          uVar3 = uVar3 + 1;
          iVar4 = iVar4 + 0x18;
        } while (uVar3 < (((__result->objects).objects_val)->zo_data).objdata_u.di_data.do_servers.
                         do_servers_len);
      }
      nis_freeresult(__result);
      return __ptr;
    }
    __ptr->status = NIS_NOSUCHNAME;
  }
  return __ptr;
}



/* FUNCTION nis_mkdir @ 00017c40 */

nis_error nis_mkdir(const_nis_name __dirname,nis_server *__machine)

{
  nis_error nVar1;
  const_nis_name local_14 [2];
  nis_error local_c [2];
  
  local_14[0] = __dirname;
  if (__machine == (nis_server *)0x0) {
    nVar1 = FUN_0001659c(__dirname,0x16,&DAT_0001741d,local_14,&DAT_00017799,local_c,0,0);
  }
  else {
    nVar1 = FUN_00015ff4(__machine,1,0x16,&DAT_0001741d,local_14,&DAT_00017799,local_c,0,0);
  }
  if (nVar1 == NIS_SUCCESS) {
    nVar1 = local_c[0];
  }
  return nVar1;
}



/* FUNCTION nis_rmdir @ 00017ca0 */

nis_error nis_rmdir(const_nis_name __dirname,nis_server *__machine)

{
  nis_error nVar1;
  const_nis_name local_14 [2];
  nis_error local_c [2];
  
  nVar1 = NIS_SYSTEMERROR;
  if (__machine != (nis_server *)0x0) {
    local_14[0] = __dirname;
    nVar1 = FUN_00015ff4(__machine,1,0x17,&DAT_0001741d,local_14,&DAT_00017799,local_c,0,0);
    if (nVar1 == NIS_SUCCESS) {
      nVar1 = local_c[0];
    }
  }
  return nVar1;
}



/* FUNCTION nis_getservlist @ 00017ce0 */

nis_server ** nis_getservlist(const_nis_name __dirname)

{
  nis_result *__result;
  nis_server **__ptr;
  nis_server *pnVar1;
  char *pcVar2;
  char *__dest;
  endpoint *peVar3;
  uint32_t uVar4;
  nis_object *pnVar5;
  u_int uVar6;
  size_t __size;
  uint uVar7;
  endpoint *peVar8;
  uint uVar9;
  nis_server **ppnVar10;
  nis_server *pnVar11;
  endpoint *peVar12;
  nis_server **local_2c;
  
  __result = nis_lookup(__dirname,1);
  if ((__result == (nis_result *)0x0) || (__result->status != NIS_SUCCESS)) {
    __ptr = malloc(4);
    if (__ptr != (nis_server **)0x0) {
      *__ptr = (nis_server *)0x0;
    }
  }
  else {
    pnVar5 = (__result->objects).objects_val;
    uVar6 = (pnVar5->zo_data).objdata_u.di_data.do_servers.do_servers_len;
    __ptr = malloc((uVar6 + 1) * 4);
    if (__ptr != (nis_server **)0x0) {
      if (uVar6 == 0) {
        ppnVar10 = __ptr;
      }
      else {
        local_2c = __ptr + -1;
        uVar9 = 0;
        do {
          pnVar11 = (pnVar5->zo_data).objdata_u.di_data.do_servers.do_servers_val;
          pnVar1 = calloc(1,0x18);
          local_2c = local_2c + 1;
          *local_2c = pnVar1;
          if (pnVar1 == (nis_server *)0x0) {
            uVar7 = uVar9 - 1;
            if (uVar9 != 0) {
              pcVar2 = (__ptr[uVar7]->pkey).n_bytes;
LAB_00017db4:
              ppnVar10 = __ptr + uVar7;
              while( true ) {
                free(pcVar2);
                pnVar1 = *ppnVar10;
                peVar3 = (pnVar1->ep).ep_val;
                if (peVar3 != (endpoint *)0x0) {
                  if ((pnVar1->ep).ep_len != 0) {
                    uVar9 = 0;
                    do {
                      uVar7 = uVar9 + 1;
                      free(peVar3[uVar9].proto);
                      free(((*ppnVar10)->ep).ep_val[uVar9].family);
                      free(((*ppnVar10)->ep).ep_val[uVar9].uaddr);
                      peVar3 = ((*ppnVar10)->ep).ep_val;
                      uVar9 = uVar7;
                    } while (uVar7 < ((*ppnVar10)->ep).ep_len);
                  }
                  free(peVar3);
                  pnVar1 = *ppnVar10;
                }
                free(pnVar1->name);
                free(*ppnVar10);
                if (__ptr == ppnVar10) break;
                pcVar2 = (ppnVar10[-1]->pkey).n_bytes;
                ppnVar10 = ppnVar10 + -1;
              }
            }
            free(__ptr);
            nis_freeresult(__result);
            return (nis_server **)0x0;
          }
          uVar7 = uVar9;
          if (pnVar11[uVar9].name != (char *)0x0) {
            pcVar2 = strdup(pnVar11[uVar9].name);
            pnVar1->name = pcVar2;
            if (pcVar2 != (char *)0x0) goto LAB_00017d60;
LAB_00017eb8:
            pcVar2 = (pnVar1->pkey).n_bytes;
            goto LAB_00017db4;
          }
LAB_00017d60:
          uVar6 = pnVar11[uVar9].ep.ep_len;
          (pnVar1->ep).ep_len = uVar6;
          if (uVar6 != 0) {
            peVar3 = malloc(pnVar11[uVar9].ep.ep_len * 0xc);
            (pnVar1->ep).ep_val = peVar3;
            if (peVar3 == (endpoint *)0x0) goto LAB_00017eb8;
            peVar12 = pnVar11[uVar9].ep.ep_val;
            peVar8 = peVar12 + uVar6;
            do {
              if (peVar12->uaddr == (char *)0x0) {
                peVar3->uaddr = (char *)0x0;
                pcVar2 = peVar12->family;
                if (pcVar2 == (char *)0x0) goto LAB_00017ea0;
LAB_00017e68:
                pcVar2 = strdup(pcVar2);
                peVar3->family = pcVar2;
                pcVar2 = peVar12->proto;
                if (pcVar2 != (char *)0x0) goto LAB_00017e76;
LAB_00017eac:
                peVar3->proto = (char *)0x0;
              }
              else {
                pcVar2 = strdup(peVar12->uaddr);
                peVar3->uaddr = pcVar2;
                pcVar2 = peVar12->family;
                if (pcVar2 != (char *)0x0) goto LAB_00017e68;
LAB_00017ea0:
                peVar3->family = (char *)0x0;
                pcVar2 = peVar12->proto;
                if (pcVar2 == (char *)0x0) goto LAB_00017eac;
LAB_00017e76:
                pcVar2 = strdup(pcVar2);
                peVar3->proto = pcVar2;
              }
              peVar12 = peVar12 + 1;
              peVar3 = peVar3 + 1;
            } while (peVar8 != peVar12);
          }
          uVar4 = pnVar11[uVar9].key_type;
          (pnVar1->pkey).n_len = pnVar11[uVar9].pkey.n_len;
          __size = pnVar11[uVar9].pkey.n_len;
          pnVar1->key_type = uVar4;
          if (__size != 0) {
            __dest = malloc(__size);
            (pnVar1->pkey).n_bytes = __dest;
            pcVar2 = (char *)0x0;
            if (__dest == (char *)0x0) goto LAB_00017db4;
            memcpy(__dest,pnVar11[uVar9].pkey.n_bytes,__size);
          }
          pnVar5 = (__result->objects).objects_val;
          uVar9 = uVar9 + 1;
        } while (uVar9 < (pnVar5->zo_data).objdata_u.di_data.do_servers.do_servers_len);
        ppnVar10 = __ptr + uVar9;
      }
      *ppnVar10 = (nis_server *)0x0;
    }
  }
  nis_freeresult(__result);
  return __ptr;
}



/* FUNCTION nis_freeservlist @ 00017ec0 */

void nis_freeservlist(nis_server **__machines)

{
  nis_server *__objp;
  nis_server **ppnVar1;
  
  if (__machines == (nis_server **)0x0) {
    return;
  }
  __objp = *__machines;
  if (__objp != (nis_server *)0x0) {
    ppnVar1 = __machines;
    do {
      xdr_free((xdrproc_t)&DAT_000174a5,(char *)__objp);
      free(*ppnVar1);
      ppnVar1 = ppnVar1 + 1;
      __objp = *ppnVar1;
    } while (__objp != (nis_server *)0x0);
  }
  free(__machines);
  return;
}



/* FUNCTION nis_verifygroup @ 00017ef4 */

nis_error nis_verifygroup(const_nis_name __group)

{
  int iVar1;
  size_t sVar2;
  nis_name pcVar3;
  char *pcVar4;
  nis_result *__result;
  uint uVar5;
  nis_error nVar6;
  char acStack_20 [4];
  
  if ((__group == (const_nis_name)0x0) || (*__group == '\0')) {
    return NIS_FAIL;
  }
  sVar2 = strlen(__group);
  uVar5 = sVar2 + 9 & 0xfffffff8;
  iVar1 = -(sVar2 + 0x39 & 0xfffffff8);
  pcVar3 = nis_leaf_of_r(__group,acStack_20 + (iVar1 - uVar5),sVar2 + 1);
  pcVar4 = __stpcpy(acStack_20 + iVar1,pcVar3);
  builtin_strncpy(pcVar4,".groups_dir",0xc);
  pcVar3 = nis_domain_of_r(__group,acStack_20 + uVar5 * -2 + iVar1,sVar2 + 1);
  if ((pcVar3 != (nis_name)0x0) && (*pcVar3 != '\0')) {
    pcVar4[0xb] = '.';
    strcpy(pcVar4 + 0xc,pcVar3);
  }
  __result = nis_lookup(acStack_20 + iVar1,0);
  nVar6 = __result->status;
  nis_freeresult(__result);
  return nVar6;
}



/* FUNCTION FUN_00017f90 @ 00017f90 */

/* WARNING: Enum "zotypes": Some values do not have unique names */

int FUN_00017f90(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  nis_name pcVar4;
  char *pcVar5;
  nis_result *__result;
  int iVar6;
  size_t sVar7;
  nis_name pcVar8;
  uint uVar9;
  nstype nVar10;
  nstype nVar11;
  nis_object *pnVar12;
  undefined4 uStack_28;
  
  uStack_28 = param_4;
  sVar3 = strlen(param_2);
  uVar9 = sVar3 + 9 & 0xfffffff8;
  iVar2 = -(sVar3 + 0x39 & 0xfffffff8);
  pcVar4 = nis_leaf_of_r(param_2,(char *)((int)&uStack_28 + (iVar2 - uVar9)),sVar3 + 1);
  pcVar5 = __stpcpy((char *)((int)&uStack_28 + iVar2),pcVar4);
  builtin_strncpy(pcVar5,".groups_dir",0xc);
  pcVar4 = nis_domain_of_r(param_2,(char *)((int)&uStack_28 + uVar9 * -2 + iVar2),sVar3 + 1);
  if ((pcVar4 != (nis_name)0x0) && (*pcVar4 != '\0')) {
    pcVar5[0xb] = '.';
    strcpy(pcVar5 + 0xc,pcVar4);
  }
  __result = nis_lookup((const_nis_name)((int)&uStack_28 + iVar2),0x41);
  if ((((__result != (nis_result *)0x0) && (__result->status == NIS_SUCCESS)) &&
      ((__result->objects).objects_len == 1)) &&
     ((pnVar12 = (__result->objects).objects_val, (pnVar12->zo_data).zo_type == GROUP_OBJ &&
      (nVar11 = UNKNOWN, (pnVar12->zo_data).objdata_u.di_data.do_type != UNKNOWN)))) {
    do {
      pcVar5 = (pnVar12->zo_data).objdata_u.gr_data.gr_members.gr_members_val[nVar11];
      if (*pcVar5 == '-') {
        iVar6 = strcmp(pcVar5 + 1,param_1);
        if (iVar6 == 0) {
          nis_freeresult(__result);
          return -1;
        }
        if (pcVar5[1] == '@') {
          iVar6 = FUN_00017f90(param_1,pcVar5 + 2);
          if ((iVar6 == -1) || (iVar6 == 1)) goto LAB_00018144;
          pnVar12 = (__result->objects).objects_val;
        }
        else if (pcVar5[1] == '*') {
          sVar3 = strlen(param_1);
          iVar6 = -(sVar3 + 9 & 0xfffffff8);
          sVar7 = strlen(pcVar5);
          pcVar4 = nis_domain_of_r(param_1,(char *)((int)&uStack_28 + iVar6 + uVar9 * -2 + iVar2),
                                   sVar3 + 2);
          pcVar8 = nis_domain_of_r(pcVar5,(char *)((int)&uStack_28 +
                                                  ((iVar6 + uVar9 * -2 + iVar2) -
                                                  (sVar7 + 9 & 0xfffffff8))),sVar7 + 2);
          iVar6 = strcmp(pcVar4,pcVar8);
          if (iVar6 == 0) {
            nis_freeresult(__result);
            return -1;
          }
          pnVar12 = (__result->objects).objects_val;
        }
      }
      nVar10 = (pnVar12->zo_data).objdata_u.di_data.do_type;
      nVar11 = nVar11 + NIS;
    } while (nVar11 < nVar10);
    nVar11 = UNKNOWN;
    if (nVar10 != UNKNOWN) {
      do {
        pcVar5 = (pnVar12->zo_data).objdata_u.gr_data.gr_members.gr_members_val[nVar11];
        cVar1 = *pcVar5;
        if (cVar1 != '-') {
          iVar6 = strcmp(pcVar5,param_1);
          if (iVar6 == 0) {
            nis_freeresult(__result);
            return 1;
          }
          if (cVar1 == '@') {
            iVar6 = FUN_00017f90(param_1,pcVar5 + 1);
            if ((iVar6 == -1) || (iVar6 == 1)) {
LAB_00018144:
              nis_freeresult(__result);
              return iVar6;
            }
            pnVar12 = (__result->objects).objects_val;
          }
          else if (cVar1 == '*') {
            sVar3 = strlen(param_1);
            iVar6 = -(sVar3 + 9 & 0xfffffff8);
            sVar7 = strlen(pcVar5);
            pcVar4 = nis_domain_of_r(param_1,(char *)((int)&uStack_28 + iVar6 + uVar9 * -2 + iVar2),
                                     sVar3 + 2);
            pcVar8 = nis_domain_of_r(pcVar5,(char *)((int)&uStack_28 +
                                                    ((iVar6 + uVar9 * -2 + iVar2) -
                                                    (sVar7 + 9 & 0xfffffff8))),sVar7 + 2);
            iVar6 = strcmp(pcVar4,pcVar8);
            if (iVar6 == 0) {
              nis_freeresult(__result);
              return 1;
            }
            pnVar12 = (__result->objects).objects_val;
          }
        }
        nVar11 = nVar11 + NIS;
      } while (nVar11 < (pnVar12->zo_data).objdata_u.di_data.do_type);
    }
  }
  nis_freeresult(__result);
  return 0;
}



/* FUNCTION nis_ismember @ 000181e8 */

bool_t nis_ismember(const_nis_name __principal,const_nis_name __group)

{
  int iVar1;
  
  if ((__group == (const_nis_name)0x0) || (*__group == '\0' || __principal == (const_nis_name)0x0))
  {
    return 0;
  }
  iVar1 = FUN_00017f90();
  return (uint)(iVar1 == 1);
}



/* FUNCTION nis_addmember @ 00018214 */

/* WARNING: Enum "zotypes": Some values do not have unique names */

nis_error nis_addmember(const_nis_name __member,const_nis_name __group)

{
  int iVar1;
  size_t sVar2;
  nis_name pcVar3;
  char *pcVar4;
  nis_result *__result;
  nis_name *ppcVar5;
  size_t sVar6;
  nis_result *__result_00;
  nis_object *pnVar7;
  nis_error nVar8;
  nstype nVar9;
  char acStack_30 [4];
  nis_object *local_2c;
  
  if ((__group == (const_nis_name)0x0) || (*__group == '\0')) {
    return NIS_FAIL;
  }
  sVar2 = strlen(__group);
  iVar1 = -(sVar2 + 0x415 & 0xfffffff8);
  pcVar3 = nis_leaf_of_r(__group,acStack_30 + iVar1,sVar2 + 0x40d);
  pcVar4 = rawmemchr(pcVar3,0);
  builtin_strncpy(pcVar4,".groups_dir",0xc);
  pcVar3 = nis_domain_of_r(__group,acStack_30 + (iVar1 - (sVar2 + 9 & 0xfffffff8)),sVar2 + 1);
  if ((pcVar3 != (nis_name)0x0) && (*pcVar3 != '\0')) {
    pcVar4[0xb] = '.';
    strcpy(pcVar4 + 0xc,pcVar3);
  }
  __result = nis_lookup(acStack_30 + iVar1,0x41);
  nVar8 = __result->status;
  __result_00 = __result;
  if (nVar8 == NIS_SUCCESS) {
    if (((__result->objects).objects_len != 1) ||
       (pnVar7 = (__result->objects).objects_val, (pnVar7->zo_data).zo_type != GROUP_OBJ)) {
      nis_freeresult(__result);
      return NIS_INVALIDOBJ;
    }
    nVar9 = (pnVar7->zo_data).objdata_u.di_data.do_type;
    ppcVar5 = realloc((pnVar7->zo_data).objdata_u.gr_data.gr_members.gr_members_val,
                      (nVar9 + NIS) * 4);
    if (ppcVar5 != (nis_name *)0x0) {
      local_2c = (__result->objects).objects_val;
      (local_2c->zo_data).objdata_u.gr_data.gr_members.gr_members_val = ppcVar5;
      pcVar4 = strdup(__member);
      ppcVar5[nVar9] = pcVar4;
      if (pcVar4 != (char *)0x0) {
        pcVar4 = local_2c->zo_name;
        (local_2c->zo_data).objdata_u.po_data.po_data_val =
             (local_2c->zo_data).objdata_u.po_data.po_data_val + 1;
        sVar6 = strlen(pcVar4);
        if (sVar2 + 0xe <= sVar6 + 1) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("strlen (NIS_RES_OBJECT(res)->zo_name) + 1 < grouplen + 14",
                        "nis_addmember.c",0x50,"nis_addmember");
        }
        pcVar4 = __stpcpy(acStack_30 + iVar1,pcVar4);
        *pcVar4 = '.';
        strncpy(pcVar4 + 1,((__result->objects).objects_val)->zo_domain,0x400);
        __result_00 = nis_modify(acStack_30 + iVar1,(__result->objects).objects_val);
        nVar8 = __result_00->status;
        nis_freeresult(__result);
        goto LAB_00018324;
      }
    }
    nVar8 = NIS_NOMEMORY;
    nis_freeresult(__result);
  }
  else {
LAB_00018324:
    nis_freeresult(__result_00);
  }
  return nVar8;
}



/* FUNCTION __nis_finddirectory @ 00018374 */

fd_result * __nis_finddirectory(directory_obj *param_1,const_nis_name param_2)

{
  fd_result *pfVar1;
  nis_error nVar2;
  const_nis_name local_18;
  nis_name local_14;
  
  local_18 = param_2;
  local_14 = nis_local_host();
  pfVar1 = calloc(1,0x18);
  if (pfVar1 != (fd_result *)0x0) {
    nVar2 = FUN_00015ff4((param_1->do_servers).do_servers_val,(param_1->do_servers).do_servers_len,
                         0xc,&DAT_00017951,&local_18,0x17975,pfVar1,0x30000,0);
    if (nVar2 != NIS_SUCCESS) {
      pfVar1->status = nVar2;
    }
  }
  return pfVar1;
}



/* FUNCTION __nis_hash @ 000183c8 */

void __nis_hash(void)

{
  __nss_hash();
  return;
}



/* FUNCTION nis_removemember @ 000183cc */

/* WARNING: Enum "zotypes": Some values do not have unique names */

nis_error nis_removemember(const_nis_name __member,const_nis_name __group)

{
  int iVar1;
  size_t sVar2;
  nis_name pcVar3;
  char *pcVar4;
  nis_result *__result;
  int iVar5;
  nis_result *__result_00;
  nstype nVar6;
  nis_object *pnVar7;
  nis_error nVar8;
  nstype nVar9;
  nis_name *ppcVar11;
  nis_name *ppcVar10;
  nis_name *local_30;
  nis_name *local_2c;
  
  if ((__group == (const_nis_name)0x0) || (*__group == '\0')) {
    return NIS_FAIL;
  }
  sVar2 = strlen(__group);
  iVar1 = -(sVar2 + 0x415 & 0xfffffff8);
  pcVar3 = nis_leaf_of_r(__group,(char *)((int)&local_30 + iVar1),sVar2 + 0x40d);
  pcVar4 = rawmemchr(pcVar3,0);
  builtin_strncpy(pcVar4,".groups_dir",0xc);
  pcVar3 = nis_domain_of_r(__group,(char *)((int)&local_30 + (iVar1 - (sVar2 + 9 & 0xfffffff8))),
                           sVar2 + 1);
  if ((pcVar3 != (nis_name)0x0) && (*pcVar3 != '\0')) {
    pcVar4[0xb] = '.';
    pcVar4[0xc] = '\0';
    strcpy(pcVar4 + 0xc,pcVar3);
  }
  __result = nis_lookup((const_nis_name)((int)&local_30 + iVar1),0x41);
  nVar8 = NIS_NOMEMORY;
  if (__result != (nis_result *)0x0) {
    nVar8 = __result->status;
    if (nVar8 == NIS_SUCCESS) {
      if (((__result->objects).objects_len == 1) &&
         (pnVar7 = (__result->objects).objects_val, (pnVar7->zo_data).zo_type == GROUP_OBJ)) {
        nVar6 = (pnVar7->zo_data).objdata_u.di_data.do_type;
        local_30 = (pnVar7->zo_data).objdata_u.gr_data.gr_members.gr_members_val;
        nVar9 = UNKNOWN;
        if (nVar6 != UNKNOWN) {
          local_2c = local_30 + nVar6;
          ppcVar10 = local_30;
          do {
            ppcVar11 = ppcVar10 + 1;
            pcVar4 = *ppcVar10;
            iVar5 = strcmp(pcVar4,__member);
            if (iVar5 == 0) {
              free(pcVar4);
            }
            else {
              local_30[nVar9] = pcVar4;
              nVar9 = nVar9 + NIS;
            }
            ppcVar10 = ppcVar11;
          } while (ppcVar11 != local_2c);
          pnVar7 = (__result->objects).objects_val;
        }
        pcVar4 = pnVar7->zo_name;
        (pnVar7->zo_data).objdata_u.di_data.do_type = nVar9;
        pcVar4 = __stpcpy((char *)((int)&local_30 + iVar1),pcVar4);
        *pcVar4 = '.';
        strncpy(pcVar4 + 1,((__result->objects).objects_val)->zo_domain,0x400);
        __result_00 = nis_modify((const_nis_name)((int)&local_30 + iVar1),
                                 (__result->objects).objects_val);
        nVar8 = __result_00->status;
        nis_freeresult(__result);
        nis_freeresult(__result_00);
        return nVar8;
      }
      nVar8 = NIS_INVALIDOBJ;
    }
    nis_freeresult(__result);
  }
  return nVar8;
}



/* FUNCTION nis_creategroup @ 0001850c */

/* WARNING: Enum "zotypes": Some values do not have unique names */

nis_error nis_creategroup(const_nis_name __group,uint __flags)

{
  int iVar1;
  size_t sVar2;
  nis_name pcVar3;
  char *pcVar4;
  nis_object *obj;
  uint32_t uVar5;
  nis_result *__result;
  uint uVar6;
  nis_error nVar7;
  char acStack_28 [4];
  
  if ((__group == (const_nis_name)0x0) || (*__group == '\0')) {
    return NIS_FAIL;
  }
  sVar2 = strlen(__group);
  uVar6 = sVar2 + 9 & 0xfffffff8;
  iVar1 = -(sVar2 + 0x39 & 0xfffffff8);
  pcVar3 = nis_leaf_of_r(__group,acStack_28 + -uVar6 + iVar1,sVar2 + 1);
  pcVar4 = __stpcpy(acStack_28 + iVar1,pcVar3);
  builtin_strncpy(pcVar4,".groups_dir",0xc);
  pcVar3 = nis_domain_of_r(__group,acStack_28 + uVar6 * -2 + iVar1,sVar2 + 1);
  if ((pcVar3 == (nis_name)0x0) || (*pcVar3 == '\0')) {
    return NIS_BADNAME;
  }
  pcVar4[0xb] = '.';
  strcpy(pcVar4 + 0xc,pcVar3);
  obj = calloc(1,0x40);
  if (obj != (nis_object *)0x0) {
    uVar5 = time((time_t *)0x0);
    (obj->zo_oid).ctime = uVar5;
    (obj->zo_oid).mtime = uVar5;
    pcVar4 = strdup(acStack_28 + -uVar6 + iVar1);
    obj->zo_name = pcVar4;
    pcVar3 = __nis_default_owner((char *)0x0);
    obj->zo_owner = pcVar3;
    pcVar3 = __nis_default_group((char *)0x0);
    obj->zo_group = pcVar3;
    pcVar4 = strdup(acStack_28 + uVar6 * -2 + iVar1);
    obj->zo_domain = pcVar4;
    if ((obj->zo_name == (nis_name)0x0) ||
       (obj->zo_owner == (nis_name)0x0 || (pcVar3 == (nis_name)0x0 || pcVar4 == (char *)0x0))) {
      free(pcVar3);
      free(obj->zo_owner);
      free(obj->zo_name);
      free(obj);
      return NIS_NOMEMORY;
    }
    uVar6 = __nis_default_access((char *)0x0,0);
    (obj->zo_data).objdata_u.di_data.do_type = UNKNOWN;
    (obj->zo_data).objdata_u.di_data.do_servers.do_servers_len = 0;
    (obj->zo_data).objdata_u.gr_data.gr_flags = __flags;
    obj->zo_access = uVar6;
    obj->zo_ttl = 0xe10;
    (obj->zo_data).zo_type = GROUP_OBJ;
    __result = nis_add(acStack_28 + iVar1,obj);
    nis_free_object(obj);
    if (__result != (nis_result *)0x0) {
      nVar7 = __result->status;
      nis_freeresult(__result);
      return nVar7;
    }
  }
  return NIS_NOMEMORY;
}



/* FUNCTION nis_destroygroup @ 00018664 */

nis_error nis_destroygroup(const_nis_name __group)

{
  int iVar1;
  size_t sVar2;
  nis_name pcVar3;
  char *pcVar4;
  nis_result *__result;
  uint uVar5;
  nis_error nVar6;
  char acStack_20 [4];
  
  if ((__group == (const_nis_name)0x0) || (*__group == '\0')) {
    return NIS_FAIL;
  }
  sVar2 = strlen(__group);
  uVar5 = sVar2 + 10 & 0xfffffff8;
  iVar1 = -(sVar2 + 0x39 & 0xfffffff8);
  pcVar3 = nis_leaf_of_r(__group,acStack_20 + (iVar1 - uVar5),sVar2 + 2);
  pcVar4 = __stpcpy(acStack_20 + iVar1,pcVar3);
  builtin_strncpy(pcVar4,".groups_dir",0xc);
  pcVar3 = nis_domain_of_r(__group,acStack_20 + uVar5 * -2 + iVar1,sVar2 + 2);
  if ((pcVar3 != (nis_name)0x0) && (*pcVar3 != '\0')) {
    pcVar4[0xb] = '.';
    strcpy(pcVar4 + 0xc,pcVar3);
  }
  __result = nis_remove(acStack_20 + iVar1,(nis_object *)0x0);
  nVar6 = __result->status;
  nis_freeresult(__result);
  return nVar6;
}



/* FUNCTION nis_print_group_entry @ 00018700 */

/* WARNING: Enum "zotypes": Some values do not have unique names */

void nis_print_group_entry(const_nis_name __group)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  nis_name pcVar5;
  char *pcVar6;
  nis_object *__result;
  size_t sVar7;
  nis_name *ppcVar8;
  nis_name *ppcVar9;
  uint uVar10;
  nis_object *pnVar11;
  nis_object *pnVar12;
  int iVar13;
  nis_name pcVar14;
  nis_name *ppcVar15;
  nis_object *pnVar16;
  nis_object *local_60;
  nis_object *local_5c;
  nis_object *local_58;
  nis_object *local_54;
  int local_50;
  nis_object *local_4c;
  nis_object *local_48;
  nis_object *local_44;
  nis_object *local_40;
  nis_object *local_3c;
  nis_object *local_38;
  nis_object *local_34;
  const_nis_name local_30;
  nis_object *local_2c;
  
  if (__group == (const_nis_name)0x0) {
    return;
  }
  if (*__group == '\0') {
    return;
  }
  sVar4 = strlen(__group);
  uVar10 = sVar4 + 10 & 0xfffffff8;
  iVar3 = -(sVar4 + 0x39 & 0xfffffff8);
  pcVar5 = nis_leaf_of_r(__group,(char *)((int)&local_60 + (iVar3 - uVar10)),sVar4 + 2);
  pcVar6 = __stpcpy((char *)((int)&local_60 + iVar3),pcVar5);
  builtin_strncpy(pcVar6,".groups_dir",0xc);
  pcVar5 = nis_domain_of_r(__group,(char *)((int)&local_60 + uVar10 * -2 + iVar3),sVar4 + 2);
  if ((pcVar5 != (nis_name)0x0) && (*pcVar5 != '\0')) {
    pcVar6[0xb] = '.';
    strcpy(pcVar6 + 0xc,pcVar5);
  }
  __result = (nis_object *)nis_lookup((const_nis_name)((int)&local_60 + iVar3),0x41);
  if (__result == (nis_object *)0x0) {
    return;
  }
  if ((((__result->zo_oid).ctime != NIS_SUCCESS) ||
      (((_struct_2142 *)&(__result->zo_oid).mtime)->objects_len != 1)) ||
     (pnVar16 = (nis_object *)__result->zo_name, (pnVar16->zo_data).zo_type != GROUP_OBJ)) {
    nis_freeresult((nis_result *)__result);
    return;
  }
  local_2c = (nis_object *)(pnVar16->zo_data).objdata_u.di_data.do_type;
  if (local_2c == (nis_object *)0x0) {
    local_4c = (nis_object *)((int)&local_60 + uVar10 * -2 + iVar3);
    sVar4 = strlen(pnVar16->zo_domain);
    local_38 = local_2c;
    local_40 = local_2c;
    pcVar6 = (char *)__dcgettext(&_libc_intl_domainname,"Group entry for \"%s.%s\" group:\n",5);
    local_30 = ((nis_object *)__result->zo_name)->zo_domain;
    pcVar14 = ((nis_object *)__result->zo_name)->zo_name;
    sVar7 = strlen(local_30);
    pcVar5 = nis_domain_of_r(local_30,(char *)((int)&local_60 +
                                              ((uVar10 * -2 + iVar3) - (sVar4 + 0x11 & 0xfffffff8)))
                             ,sVar7 + 10);
    local_3c = local_2c;
    printf(pcVar6,pcVar14,pcVar5);
    local_34 = local_2c;
  }
  else {
    ppcVar8 = (pnVar16->zo_data).objdata_u.gr_data.gr_members.gr_members_val;
    ppcVar15 = ppcVar8 + (int)local_2c;
    local_3c = (nis_object *)0x0;
    local_50 = 0;
    local_40 = (nis_object *)0x0;
    local_38 = (nis_object *)0x0;
    local_34 = (nis_object *)0x0;
    local_2c = (nis_object *)0x0;
    do {
      ppcVar9 = ppcVar8 + 1;
      pnVar11 = (nis_object *)*ppcVar8;
      uVar1 = (undefined1)(pnVar11->zo_oid).ctime;
      cVar2 = *(char *)((int)&(pnVar11->zo_oid).ctime + (uint)(uVar1 == NIS_NOFILESPACE));
      if (cVar2 == '*') {
        if (uVar1 == NIS_NOFILESPACE) {
          local_34 = (nis_object *)((int)&(local_34->zo_oid).ctime + 1);
          local_5c = pnVar11;
        }
        else {
          local_3c = (nis_object *)((int)&(local_3c->zo_oid).ctime + 1);
          local_48 = pnVar11;
        }
      }
      else if (cVar2 == '@') {
        if (uVar1 == NIS_NOFILESPACE) {
          local_2c = (nis_object *)((int)&(local_2c->zo_oid).ctime + 1);
          local_58 = pnVar11;
        }
        else {
          local_40 = (nis_object *)((int)&(local_40->zo_oid).ctime + 1);
          local_44 = pnVar11;
        }
      }
      else if (uVar1 == NIS_NOFILESPACE) {
        local_38 = (nis_object *)((int)&(local_38->zo_oid).ctime + 1);
        local_60 = pnVar11;
      }
      else {
        local_50 = local_50 + 1;
        local_4c = pnVar11;
      }
      ppcVar8 = ppcVar9;
    } while (ppcVar9 != ppcVar15);
    sVar4 = strlen(pnVar16->zo_domain);
    pcVar6 = (char *)__dcgettext(&_libc_intl_domainname,"Group entry for \"%s.%s\" group:\n",5);
    local_30 = ((nis_object *)__result->zo_name)->zo_domain;
    local_54 = (nis_object *)((nis_object *)__result->zo_name)->zo_name;
    sVar7 = strlen(local_30);
    pcVar5 = nis_domain_of_r(local_30,(char *)((int)&local_60 +
                                              ((uVar10 * -2 + iVar3) - (sVar4 + 0x11 & 0xfffffff8)))
                             ,sVar7 + 10);
    printf(pcVar6,local_54,pcVar5);
    if (local_50 != 0) {
      pcVar6 = (char *)__dcgettext(&_libc_intl_domainname,"    Explicit members:\n",5);
      local_30 = (const_nis_name)&stdout;
      fputs(pcVar6,stdout);
      pnVar16 = local_4c;
      iVar3 = local_50;
      iVar13 = 0;
      local_54 = __result;
      do {
        iVar13 = iVar13 + 1;
        printf("\t%s\n",pnVar16);
      } while (iVar13 != iVar3);
      __result = local_54;
      goto LAB_000188ee;
    }
  }
  pcVar6 = (char *)__dcgettext(&_libc_intl_domainname,"    No explicit members\n",5);
  local_30 = (const_nis_name)&stdout;
  fputs(pcVar6,stdout);
LAB_000188ee:
  pnVar16 = local_48;
  if (local_3c == (nis_object *)0x0) {
    pcVar6 = (char *)__dcgettext(&_libc_intl_domainname,"    No implicit members\n",5);
    fputs(pcVar6,*(FILE **)local_30);
  }
  else {
    pcVar6 = (char *)__dcgettext(&_libc_intl_domainname,"    Implicit members:\n",5);
    pnVar12 = (nis_object *)0x0;
    fputs(pcVar6,*(FILE **)local_30);
    pnVar11 = local_3c;
    local_48 = __result;
    do {
      pnVar12 = (nis_object *)((int)&(pnVar12->zo_oid).ctime + 1);
      printf("\t%s\n",(byte *)((int)&(pnVar16->zo_oid).ctime + 2));
    } while (pnVar12 != pnVar11);
    __result = local_48;
  }
  pnVar16 = local_44;
  if (local_40 == (nis_object *)0x0) {
    pcVar6 = (char *)__dcgettext(&_libc_intl_domainname,"    No recursive members\n",5);
    fputs(pcVar6,*(FILE **)local_30);
  }
  else {
    pcVar6 = (char *)__dcgettext(&_libc_intl_domainname,"    Recursive members:\n",5);
    pnVar12 = (nis_object *)0x0;
    fputs(pcVar6,*(FILE **)local_30);
    pnVar11 = local_40;
    local_3c = __result;
    do {
      pnVar12 = (nis_object *)((int)&(pnVar12->zo_oid).ctime + 1);
      printf("\t%s\n",(byte *)((int)&(pnVar16->zo_oid).ctime + 1));
    } while (pnVar12 != pnVar11);
    __result = local_3c;
  }
  pnVar16 = local_60;
  if (local_38 == (nis_object *)0x0) {
    pcVar6 = (char *)__dcgettext(&_libc_intl_domainname,"    No explicit nonmembers\n",5);
    fputs(pcVar6,*(FILE **)local_30);
  }
  else {
    pcVar6 = (char *)__dcgettext(&_libc_intl_domainname,"    Explicit nonmembers:\n",5);
    pnVar12 = (nis_object *)0x0;
    fputs(pcVar6,*(FILE **)local_30);
    pnVar11 = local_38;
    local_3c = __result;
    do {
      pnVar12 = (nis_object *)((int)&(pnVar12->zo_oid).ctime + 1);
      printf("\t%s\n",(byte *)((int)&(pnVar16->zo_oid).ctime + 1));
    } while (pnVar12 != pnVar11);
    __result = local_3c;
  }
  pnVar16 = local_5c;
  if (local_34 == (nis_object *)0x0) {
    pcVar6 = (char *)__dcgettext(&_libc_intl_domainname,"    No implicit nonmembers\n",5);
    fputs(pcVar6,*(FILE **)local_30);
  }
  else {
    pcVar6 = (char *)__dcgettext(&_libc_intl_domainname,"    Implicit nonmembers:\n",5);
    pnVar12 = (nis_object *)0x0;
    fputs(pcVar6,*(FILE **)local_30);
    pnVar11 = local_34;
    local_38 = __result;
    do {
      pnVar12 = (nis_object *)((int)&(pnVar12->zo_oid).ctime + 1);
      printf("\t%s\n",(byte *)((int)&(pnVar16->zo_oid).ctime + 3));
    } while (pnVar12 != pnVar11);
    __result = local_38;
  }
  pnVar16 = local_58;
  if (local_2c == (nis_object *)0x0) {
    pcVar6 = (char *)__dcgettext(&_libc_intl_domainname,"    No recursive nonmembers\n",5);
    fputs(pcVar6,*(FILE **)local_30);
  }
  else {
    pcVar6 = (char *)__dcgettext(&_libc_intl_domainname,"    Recursive nonmembers:\n",5);
    fputs(pcVar6,*(FILE **)local_30);
    pnVar12 = local_2c;
    pnVar11 = (nis_object *)0x0;
    do {
      pnVar11 = (nis_object *)((int)&(pnVar11->zo_oid).ctime + 1);
      printf("\t%s=n",(char *)((int)&(pnVar16->zo_oid).ctime + 2));
    } while (pnVar11 != pnVar12);
  }
  nis_freeresult((nis_result *)__result);
  return;
}



/* FUNCTION nis_domain_of @ 00018b80 */

nis_name nis_domain_of(const_nis_name __name)

{
  nis_name pcVar1;
  
  pcVar1 = nis_domain_of_r(__name,&DAT_0002e2c8,0x400);
  return pcVar1;
}



/* FUNCTION FUN_00018b90 @ 00018b90 */

char * FUN_00018b90(char *param_1)

{
  char *pcVar1;
  
  pcVar1 = strchr(param_1,0x2e);
  if (pcVar1 == (char *)0x0) {
    return "";
  }
  if (pcVar1[1] == '\0') {
    return ".";
  }
  return pcVar1 + 1;
}



/* FUNCTION nis_domain_of_r @ 00018bb8 */

nis_name nis_domain_of_r(const_nis_name __name,char *__buffer,size_t __buflen)

{
  nis_name pcVar1;
  char *pcVar2;
  size_t sVar3;
  undefined4 *puVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (__buffer != (char *)0x0) {
    *__buffer = '\0';
    pcVar2 = strchr(__name,0x2e);
    if (pcVar2 == (char *)0x0) {
      return __buffer;
    }
    sVar3 = strlen(pcVar2 + 1);
    if (sVar3 != 0) {
      if (sVar3 < __buflen) {
        pcVar1 = memcpy(__buffer,pcVar2 + 1,sVar3 + 1);
        return pcVar1;
      }
      puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar4 = 0x22;
      return (nis_name)0x0;
    }
    if (1 < __buflen) {
      __buffer[0] = '.';
      __buffer[1] = '\0';
      return __buffer;
    }
  }
  puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar4 = 0x22;
  return (nis_name)0x0;
}



/* FUNCTION nis_modify @ 00018c2c */

nis_result * nis_modify(const_nis_name name,nis_object *obj)

{
  int iVar1;
  size_t sVar2;
  nis_result *pnVar3;
  nis_error nVar4;
  uint32_t uVar5;
  nis_name pcVar6;
  uint uVar7;
  nis_name pcVar8;
  nis_object *pnVar9;
  nis_name *ppcVar10;
  nis_object *pnVar11;
  undefined4 auStack_90 [4];
  char acStack_80 [4];
  char *local_7c;
  const_nis_name local_74;
  undefined4 local_70;
  nis_object *local_6c;
  nis_object local_68;
  
  sVar2 = strlen(name);
  uVar7 = sVar2 + 0x1b & 0xfffffff8;
  iVar1 = uVar7 * -2;
  local_7c = acStack_80 + -uVar7;
  pnVar3 = calloc(1,0x24);
  if (pnVar3 == (nis_result *)0x0) {
    return (nis_result *)0x0;
  }
  pnVar9 = obj;
  pnVar11 = &local_68;
  do {
    ppcVar10 = &pnVar9->zo_group;
    uVar5 = (pnVar9->zo_oid).mtime;
    pcVar6 = pnVar9->zo_name;
    pcVar8 = pnVar9->zo_owner;
    (pnVar11->zo_oid).ctime = (pnVar9->zo_oid).ctime;
    (pnVar11->zo_oid).mtime = uVar5;
    pnVar11->zo_name = pcVar6;
    pnVar11->zo_owner = pcVar8;
    pnVar9 = (nis_object *)ppcVar10;
    pnVar11 = (nis_object *)&pnVar11->zo_group;
  } while ((nis_object *)ppcVar10 != obj + 1);
  local_74 = name;
  if ((local_68.zo_name == (char *)0x0) || (*local_68.zo_name == '\0')) {
    local_68.zo_name = nis_leaf_of_r(name,local_7c,sVar2 + 0x14);
  }
  if ((local_68.zo_owner == (char *)0x0) || (*local_68.zo_owner == '\0')) {
    local_68.zo_owner = nis_local_principal();
  }
  if ((local_68.zo_group == (char *)0x0) || (*local_68.zo_group == '\0')) {
    local_68.zo_group = nis_local_group();
  }
  local_68.zo_domain = nis_domain_of_r(name,acStack_80 + iVar1,sVar2 + 0x14);
  local_6c = nis_clone_object(&local_68,(nis_object *)0x0);
  if (local_6c == (nis_object *)0x0) {
    pnVar3->status = NIS_NOMEMORY;
    return pnVar3;
  }
  *(undefined4 *)((int)auStack_90 + iVar1 + 8) = 0x20;
  *(undefined4 *)((int)auStack_90 + iVar1 + 0xc) = 0;
  *(undefined4 *)((int)auStack_90 + iVar1) = 0x1779d;
  *(nis_result **)((int)auStack_90 + iVar1 + 4) = pnVar3;
  local_70 = 1;
  nVar4 = FUN_0001659c(name,3,&LAB_00017810_1,&local_74);
  if (nVar4 != NIS_SUCCESS) {
    pnVar3->status = nVar4;
  }
  nis_destroy_object(local_6c);
  return pnVar3;
}



/* FUNCTION nis_remove @ 00018d44 */

nis_result * nis_remove(const_nis_name name,nis_object *obj)

{
  nis_result *pnVar1;
  nis_error nVar2;
  const_nis_name local_1c;
  undefined4 local_18;
  nis_object *local_14;
  
  pnVar1 = calloc(1,0x24);
  if (pnVar1 != (nis_result *)0x0) {
    local_1c = name;
    if (obj == (nis_object *)0x0) {
      local_18 = 0;
      local_14 = (nis_object *)0x0;
    }
    else {
      local_18 = 1;
      local_14 = nis_clone_object(obj,(nis_object *)0x0);
    }
    nVar2 = FUN_0001659c(name,4,&LAB_00017810_1,&local_1c,0x1779d,pnVar1,0x20,0);
    if (nVar2 != NIS_SUCCESS) {
      pnVar1->status = nVar2;
    }
    nis_destroy_object(local_14);
  }
  return pnVar1;
}



/* FUNCTION nis_add @ 00018da8 */

nis_result * nis_add(const_nis_name name,nis_object *obj)

{
  int iVar1;
  size_t sVar2;
  nis_result *pnVar3;
  nis_error nVar4;
  uint32_t uVar5;
  nis_name pcVar6;
  uint uVar7;
  nis_name pcVar8;
  nis_object *pnVar9;
  nis_name *ppcVar10;
  nis_object *pnVar11;
  undefined4 auStack_90 [4];
  char acStack_80 [4];
  char *local_7c;
  const_nis_name local_74;
  undefined4 local_70;
  nis_object *local_6c;
  nis_object local_68;
  
  sVar2 = strlen(name);
  uVar7 = sVar2 + 0x1b & 0xfffffff8;
  iVar1 = uVar7 * -2;
  local_7c = acStack_80 + -uVar7;
  pnVar3 = calloc(1,0x24);
  if (pnVar3 == (nis_result *)0x0) {
    return (nis_result *)0x0;
  }
  pnVar9 = obj;
  pnVar11 = &local_68;
  do {
    ppcVar10 = &pnVar9->zo_group;
    uVar5 = (pnVar9->zo_oid).mtime;
    pcVar6 = pnVar9->zo_name;
    pcVar8 = pnVar9->zo_owner;
    (pnVar11->zo_oid).ctime = (pnVar9->zo_oid).ctime;
    (pnVar11->zo_oid).mtime = uVar5;
    pnVar11->zo_name = pcVar6;
    pnVar11->zo_owner = pcVar8;
    pnVar9 = (nis_object *)ppcVar10;
    pnVar11 = (nis_object *)&pnVar11->zo_group;
  } while ((nis_object *)ppcVar10 != obj + 1);
  local_74 = name;
  if ((local_68.zo_name == (char *)0x0) || (*local_68.zo_name == '\0')) {
    local_68.zo_name = nis_leaf_of_r(name,local_7c,sVar2 + 0x14);
  }
  if ((local_68.zo_owner == (char *)0x0) || (*local_68.zo_owner == '\0')) {
    local_68.zo_owner = nis_local_principal();
  }
  if ((local_68.zo_group == (char *)0x0) || (*local_68.zo_group == '\0')) {
    local_68.zo_group = nis_local_group();
  }
  local_68.zo_domain = nis_domain_of_r(name,acStack_80 + iVar1,sVar2 + 0x14);
  local_6c = nis_clone_object(&local_68,(nis_object *)0x0);
  if (local_6c == (nis_object *)0x0) {
    pnVar3->status = NIS_NOMEMORY;
    return pnVar3;
  }
  pcVar6 = local_6c->zo_domain;
  *(undefined4 *)((int)auStack_90 + iVar1) = 0x1779d;
  *(undefined4 *)((int)auStack_90 + iVar1 + 0xc) = 0;
  *(undefined4 *)((int)auStack_90 + iVar1 + 8) = 0x20;
  *(nis_result **)((int)auStack_90 + iVar1 + 4) = pnVar3;
  local_70 = 1;
  nVar4 = FUN_0001659c(pcVar6,2,&LAB_00017810_1,&local_74);
  if (nVar4 != NIS_SUCCESS) {
    pnVar3->status = nVar4;
  }
  nis_destroy_object(local_6c);
  return pnVar3;
}



/* FUNCTION FUN_00018ec0 @ 00018ec0 */

void FUN_00018ec0(char *param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  char *__n;
  char *pcVar3;
  
  sVar1 = strlen(param_2);
  if (sVar1 != 6) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("strlen (what) == 6","nis_defaults.c",0x25,"searchXYX");
  }
  iVar2 = strncmp(param_1,param_2,6);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("strncmp (str, what, 6) == 0","nis_defaults.c",0x26,"searchXYX");
  }
  if (param_1[6] == '\0' || param_1[6] == ':') {
    strdup("");
    return;
  }
  pcVar3 = param_1 + 6;
  do {
    __n = pcVar3 + (-5 - (int)param_1);
    pcVar3 = pcVar3 + 1;
  } while (*pcVar3 != '\0' && *pcVar3 != ':');
  strndup(param_1 + 6,(size_t)__n);
  return;
}



/* FUNCTION __nis_default_owner @ 00019484 */

nis_name __nis_default_owner(char *param_1)

{
  char *pcVar1;
  char *__s;
  size_t sVar2;
  undefined1 auStack_90 [128];
  
  if (((param_1 == (char *)0x0) && (param_1 = getenv("NIS_DEFAULTS"), param_1 == (char *)0x0)) ||
     (pcVar1 = strstr(param_1,"owner="), pcVar1 == (char *)0x0)) {
    pcVar1 = nis_local_principal();
  }
  else {
    __s = (char *)FUN_00018ec0(pcVar1,"owner=");
    if (__s == (char *)0x0) {
      return (nis_name)0x0;
    }
    sVar2 = strlen(__s);
    pcVar1 = memcpy(auStack_90 + (0x80 - (sVar2 + 8 & 0xfffffff8)),__s,sVar2 + 1);
    free(__s);
  }
  pcVar1 = strdup(pcVar1);
  return pcVar1;
}



/* FUNCTION __nis_default_group @ 000194f0 */

nis_name __nis_default_group(char *param_1)

{
  char *pcVar1;
  char *__s;
  size_t sVar2;
  undefined1 auStack_90 [128];
  
  if (((param_1 == (char *)0x0) && (param_1 = getenv("NIS_DEFAULTS"), param_1 == (char *)0x0)) ||
     (pcVar1 = strstr(param_1,"group="), pcVar1 == (char *)0x0)) {
    pcVar1 = nis_local_group();
  }
  else {
    __s = (char *)FUN_00018ec0(pcVar1,"group=");
    if (__s == (char *)0x0) {
      return (nis_name)0x0;
    }
    sVar2 = strlen(__s);
    pcVar1 = memcpy(auStack_90 + (0x80 - (sVar2 + 8 & 0xfffffff8)),__s,sVar2 + 1);
    free(__s);
  }
  pcVar1 = strdup(pcVar1);
  return pcVar1;
}



/* FUNCTION __nis_default_ttl @ 0001955c */

uint32_t __nis_default_ttl(char *param_1)

{
  size_t sVar1;
  long lVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  char acStack_18 [8];
  
  if (((param_1 == (char *)0x0) || (pcVar4 = strstr(param_1,"ttl="), pcVar4 == (char *)0x0)) &&
     ((param_1 = getenv("NIS_DEFAULTS"), param_1 == (char *)0x0 ||
      (pcVar4 = strstr(param_1,"ttl="), pcVar4 == (char *)0x0)))) {
    return 0xa8c0;
  }
  sVar1 = strlen(param_1);
  iVar6 = -(sVar1 + 8 & 0xfffffff8);
  pcVar5 = acStack_18 + iVar6;
  pcVar4 = strstr(param_1,"ttl=");
  if ((pcVar4 == (char *)0x0) || (pcVar4[4] == ':' || pcVar4[4] == '\0')) {
    return 0xa8c0;
  }
  sVar1 = 0;
  pcVar3 = pcVar4 + 4;
  do {
    pcVar3 = pcVar3 + 1;
    sVar1 = sVar1 + 1;
  } while (*pcVar3 != '\0' && *pcVar3 != ':');
  strncpy(acStack_18 + iVar6,pcVar4 + 4,sVar1);
  acStack_18[sVar1 + iVar6] = '\0';
  pcVar4 = strchr(acStack_18 + iVar6,100);
  if (pcVar4 == (char *)0x0) {
    iVar6 = 0;
  }
  else {
    pcVar5 = pcVar4 + 1;
    *pcVar4 = '\0';
    lVar2 = strtol(acStack_18 + iVar6,(char **)0x0,10);
    iVar6 = lVar2 * 0x15180;
  }
  pcVar3 = strchr(pcVar5,0x68);
  pcVar4 = pcVar5;
  if (pcVar3 != (char *)0x0) {
    pcVar4 = pcVar3 + 1;
    *pcVar3 = '\0';
    lVar2 = strtol(pcVar5,(char **)0x0,10);
    iVar6 = lVar2 * 0xe10 + iVar6;
  }
  pcVar3 = strchr(pcVar4,0x6d);
  pcVar5 = pcVar4;
  if (pcVar3 != (char *)0x0) {
    pcVar5 = pcVar3 + 1;
    *pcVar3 = '\0';
    lVar2 = strtol(pcVar4,(char **)0x0,10);
    iVar6 = lVar2 * 0x3c + iVar6;
  }
  pcVar4 = strchr(pcVar5,0x73);
  if (pcVar4 != (char *)0x0) {
    *pcVar4 = '\0';
  }
  lVar2 = strtol(pcVar5,(char **)0x0,10);
  return lVar2 + iVar6;
}



/* FUNCTION __nis_default_access @ 0001959c */

uint __nis_default_access(char *param_1,uint param_2)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  size_t sVar7;
  char *pcVar8;
  char *pcVar9;
  byte bVar10;
  uint uVar11;
  byte *pbVar12;
  byte abStack_18 [8];
  
  uVar11 = 0xf0101;
  if (param_2 != 0) {
    uVar11 = param_2;
  }
  if (((param_1 == (char *)0x0) || (pcVar8 = strstr(param_1,"access="), pcVar8 == (char *)0x0)) &&
     ((param_1 = getenv("NIS_DEFAULTS"), param_1 == (char *)0x0 ||
      (pcVar8 = strstr(param_1,"access="), pcVar8 == (char *)0x0)))) {
    return uVar11;
  }
  pbVar12 = abStack_18;
  sVar7 = strlen(param_1);
  iVar1 = -(sVar7 + 8 & 0xfffffff8);
  pcVar8 = strstr(param_1,"access=");
  if ((pcVar8 == (char *)0x0) || (pcVar8[7] == '\0' || pcVar8[7] == ':')) {
    return 0;
  }
  sVar7 = 0;
  pcVar9 = pcVar8 + 7;
  do {
    pcVar9 = pcVar9 + 1;
    sVar7 = sVar7 + 1;
  } while (*pcVar9 != '\0' && *pcVar9 != ':');
  strncpy((char *)(abStack_18 + iVar1),pcVar8 + 7,sVar7);
  abStack_18[sVar7 + iVar1] = 0;
  bVar10 = abStack_18[iVar1];
  if (bVar10 == 0x2c) {
    bVar10 = abStack_18[iVar1 + 1];
    pbVar12 = abStack_18 + 1;
  }
  pbVar12 = pbVar12 + iVar1;
  if (bVar10 != 0) {
    bVar4 = false;
    bVar5 = false;
    bVar6 = false;
    bVar3 = false;
    do {
      if (0x77 < bVar10) {
LAB_0001900e:
        return 0xffffffff;
      }
      if (bVar10 < 0x61) {
        if (bVar10 == 0x2d) {
          bVar10 = pbVar12[1];
          pbVar12 = pbVar12 + 1;
          if (bVar10 != 0x2c && bVar10 != 0) {
            do {
              switch(bVar10) {
              case 99:
                if (bVar3) {
                  uVar11 = uVar11 & 0xfbffffff;
                }
                if (bVar6) {
                  uVar11 = uVar11 & 0xfffbffff;
                }
                if (bVar5) {
                  uVar11 = uVar11 & 0xfffffbff;
                }
                if (bVar4) {
                  uVar11 = uVar11 & 0xfffffffb;
                }
                break;
              case 100:
                if (bVar3) {
                  uVar11 = uVar11 & 0xf7ffffff;
                }
                if (bVar6) {
                  uVar11 = uVar11 & 0xfff7ffff;
                }
                if (bVar5) {
                  uVar11 = uVar11 & 0xfffff7ff;
                }
                if (bVar4) {
                  uVar11 = uVar11 & 0xfffffff7;
                }
                break;
              default:
                goto LAB_0001900e;
              case 0x6d:
                if (bVar3) {
                  uVar11 = uVar11 & 0xfdffffff;
                }
                if (bVar6) {
                  uVar11 = uVar11 & 0xfffdffff;
                }
                if (bVar5) {
                  uVar11 = uVar11 & 0xfffffdff;
                }
                if (bVar4) {
                  uVar11 = uVar11 & 0xfffffffd;
                }
                break;
              case 0x72:
                if (bVar3) {
                  uVar11 = uVar11 & 0xfeffffff;
                }
                if (bVar6) {
                  uVar11 = uVar11 & 0xfffeffff;
                }
                if (bVar5) {
                  uVar11 = uVar11 & 0xfffffeff;
                }
                if (bVar4) {
                  uVar11 = uVar11 & 0xfffffffe;
                }
              }
              pbVar12 = pbVar12 + 1;
              bVar10 = *pbVar12;
            } while (bVar10 != 0 && bVar10 != 0x2c);
          }
        }
        else if (bVar10 == 0x3d) {
          if (bVar3) {
            uVar11 = uVar11 & 0xf0ffffff;
          }
          if (bVar6) {
            uVar11 = uVar11 & 0xfff0ffff;
          }
          if (bVar5) {
            uVar11 = uVar11 & 0xfffff0ff;
          }
          if (bVar4) {
            uVar11 = uVar11 & 0xfffffff0;
          }
          bVar10 = pbVar12[1];
          bVar2 = bVar10 != 0 && bVar10 != 0x2c;
          pbVar12 = pbVar12 + 1;
          while (bVar2) {
            switch(bVar10) {
            case 99:
              if (bVar3) {
                uVar11 = uVar11 | 0x4000000;
              }
              if (bVar6) {
                uVar11 = uVar11 | 0x40000;
              }
              if (bVar5) {
                uVar11 = uVar11 | 0x400;
              }
              if (bVar4) {
                uVar11 = uVar11 | 4;
              }
              break;
            case 100:
              if (bVar3) {
                uVar11 = uVar11 | 0x8000000;
              }
              if (bVar6) {
                uVar11 = uVar11 | 0x80000;
              }
              if (bVar5) {
                uVar11 = uVar11 | 0x800;
              }
              if (bVar4) {
                uVar11 = uVar11 | 8;
              }
              break;
            default:
              goto LAB_0001900e;
            case 0x6d:
              if (bVar3) {
                uVar11 = uVar11 | 0x2000000;
              }
              if (bVar6) {
                uVar11 = uVar11 | 0x20000;
              }
              if (bVar5) {
                uVar11 = uVar11 | 0x200;
              }
              if (bVar4) {
                uVar11 = uVar11 | 2;
              }
              break;
            case 0x72:
              if (bVar3) {
                uVar11 = uVar11 | 0x1000000;
              }
              if (bVar6) {
                uVar11 = uVar11 | 0x10000;
              }
              if (bVar5) {
                uVar11 = uVar11 | 0x100;
              }
              if (bVar4) {
                uVar11 = uVar11 | 1;
              }
            }
            pbVar12 = pbVar12 + 1;
            bVar10 = *pbVar12;
            bVar2 = bVar10 != 0 && bVar10 != 0x2c;
          }
        }
        else {
          if (bVar10 != 0x2b) {
            return 0xffffffff;
          }
          bVar10 = pbVar12[1];
          pbVar12 = pbVar12 + 1;
          if (bVar10 != 0x2c && bVar10 != 0) {
            do {
              switch(bVar10) {
              case 99:
                if (bVar3) {
                  uVar11 = uVar11 | 0x4000000;
                }
                if (bVar6) {
                  uVar11 = uVar11 | 0x40000;
                }
                if (bVar5) {
                  uVar11 = uVar11 | 0x400;
                }
                if (bVar4) {
                  uVar11 = uVar11 | 4;
                }
                break;
              case 100:
                if (bVar3) {
                  uVar11 = uVar11 | 0x8000000;
                }
                if (bVar6) {
                  uVar11 = uVar11 | 0x80000;
                }
                if (bVar5) {
                  uVar11 = uVar11 | 0x800;
                }
                if (bVar4) {
                  uVar11 = uVar11 | 8;
                }
                break;
              default:
                goto LAB_0001900e;
              case 0x6d:
                if (bVar3) {
                  uVar11 = uVar11 | 0x2000000;
                }
                if (bVar6) {
                  uVar11 = uVar11 | 0x20000;
                }
                if (bVar5) {
                  uVar11 = uVar11 | 0x200;
                }
                if (bVar4) {
                  uVar11 = uVar11 | 2;
                }
                break;
              case 0x72:
                if (bVar3) {
                  uVar11 = uVar11 | 0x1000000;
                }
                if (bVar6) {
                  uVar11 = uVar11 | 0x10000;
                }
                if (bVar5) {
                  uVar11 = uVar11 | 0x100;
                }
                if (bVar4) {
                  uVar11 = uVar11 | 1;
                }
              }
              pbVar12 = pbVar12 + 1;
              bVar10 = *pbVar12;
            } while (bVar10 != 0 && bVar10 != 0x2c);
          }
        }
        bVar3 = false;
        bVar4 = bVar3;
        bVar5 = bVar3;
        bVar6 = bVar3;
      }
      else {
        switch(bVar10) {
        case 0x61:
          bVar10 = *pbVar12;
          bVar4 = true;
          bVar5 = true;
          bVar6 = true;
          break;
        default:
          goto LAB_0001900e;
        case 0x67:
          bVar10 = *pbVar12;
          bVar5 = true;
          break;
        case 0x6e:
          bVar10 = *pbVar12;
          bVar3 = true;
          break;
        case 0x6f:
          bVar10 = *pbVar12;
          bVar6 = true;
          break;
        case 0x77:
          bVar10 = *pbVar12;
          bVar4 = true;
        }
      }
      if (bVar10 == 0) {
        return uVar11;
      }
      bVar10 = pbVar12[1];
      pbVar12 = pbVar12 + 1;
    } while (bVar10 != 0);
  }
  return uVar11;
}



/* FUNCTION FUN_000195ec @ 000195ec */

void FUN_000195ec(void)

{
  __libc_rpc_getport();
  return;
}



/* FUNCTION FUN_00019600 @ 00019600 */

undefined4 FUN_00019600(int param_1)

{
  char cVar1;
  ushort uVar2;
  timeval __wait_resend;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  CLIENT *pCVar7;
  AUTH *pAVar8;
  clnt_stat cVar9;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  _func_6295 *p_Var13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  int iVar20;
  caddr_t pcVar21;
  uint uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  timeval in_stack_ffffff78;
  undefined4 *local_80;
  int local_78;
  int local_58 [3];
  __suseconds_t local_4c;
  sockaddr_in local_48;
  sockaddr_in sStack_38;
  
  local_78 = 3;
  local_4c = 0;
  do {
    local_58[1] = 1;
    uVar17 = *(int *)(param_1 + 8) << 1;
    local_80 = malloc(*(int *)(param_1 + 8) * 0x38);
    uVar3 = time((time_t *)0x0);
    uVar4 = getpid();
    if (local_80 != (undefined4 *)0x0) {
      local_48.sin_addr.s_addr = *(in_addr_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_48.sin_zero._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_48.sin_zero._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uVar10 = *(uint *)(param_1 + 8);
      local_48.sin_family = 2;
      local_48.sin_port = 0;
      if (uVar10 != 0) {
        iVar20 = *(int *)(param_1 + 4);
        uVar22 = 0;
        uVar18 = 0;
        do {
          iVar14 = iVar20 + uVar18 * 0x18;
          if (*(int *)(iVar14 + 4) != 0) {
            uVar10 = 0;
            do {
              iVar15 = *(int *)(iVar14 + 8);
              iVar11 = iVar15 + uVar10 * 0xc;
              iVar14 = strcmp(*(char **)(iVar11 + 4),"inet");
              if ((iVar14 == 0) &&
                 ((pcVar12 = *(char **)(iVar11 + 8), pcVar12 == (char *)0x0 ||
                  (cVar1 = *pcVar12, cVar1 == '-' || cVar1 == '\0')))) {
                local_48.sin_addr.s_addr = FUN_00015a44(*(undefined4 *)(iVar15 + uVar10 * 0xc));
                if (local_48.sin_addr.s_addr != 0) {
                  uVar5 = FUN_000195ec(&local_48,0x187cc,3,0x11);
                  uVar2 = (ushort)((uVar5 & 0xff) << 8) | (ushort)(uVar5 >> 8) & 0xff;
                  local_48.sin_port = uVar2;
                  if (uVar2 != 0) {
                    if (uVar17 <= uVar22) {
                      uVar17 = uVar17 + 10;
                      puVar6 = realloc(local_80,uVar17 * 0x1c);
                      if (puVar6 == (undefined4 *)0x0) goto LAB_00019888;
                      local_80 = puVar6;
                    }
                    iVar20 = *(int *)(param_1 + 4);
                    puVar6 = local_80 + uVar22 * 7;
                    iVar14 = (uVar3 ^ uVar4) + uVar22;
                    uVar22 = uVar22 + 1;
                    puVar6[6] = uVar10;
                    puVar6[5] = uVar18;
                    *puVar6 = local_48._0_4_;
                    puVar6[1] = local_48.sin_addr.s_addr;
                    puVar6[2] = local_48.sin_zero._0_4_;
                    puVar6[3] = local_48.sin_zero._4_4_;
                    puVar6[4] = iVar14;
                    sStack_38.sin_zero[4] = local_48.sin_zero[4];
                    sStack_38.sin_zero[5] = local_48.sin_zero[5];
                    sStack_38.sin_zero[6] = local_48.sin_zero[6];
                    sStack_38.sin_zero[7] = local_48.sin_zero[7];
                    sStack_38.sin_zero[0] = local_48.sin_zero[0];
                    sStack_38.sin_zero[1] = local_48.sin_zero[1];
                    sStack_38.sin_zero[2] = local_48.sin_zero[2];
                    sStack_38.sin_zero[3] = local_48.sin_zero[3];
                    sStack_38.sin_addr.s_addr = local_48.sin_addr.s_addr;
                    sStack_38.sin_family = local_48.sin_family;
                    sStack_38.sin_port = local_48.sin_port;
                    goto LAB_00019702;
                  }
                }
                iVar20 = *(int *)(param_1 + 4);
              }
LAB_00019702:
              uVar10 = uVar10 + 1;
              iVar14 = iVar20 + uVar18 * 0x18;
            } while (uVar10 < *(uint *)(iVar14 + 4));
            uVar10 = *(uint *)(param_1 + 8);
          }
          uVar18 = uVar18 + 1;
        } while (uVar18 < uVar10);
        if (uVar22 != 0) {
          local_58[0] = socket(2,0x80002,0x11);
          local_58[2] = local_78;
          __wait_resend.tv_usec = local_4c;
          __wait_resend.tv_sec = local_78;
          pCVar7 = clntudp_create(&sStack_38,0x187cc,3,__wait_resend,local_58);
          if (pCVar7 != (CLIENT *)0x0) {
            (*pCVar7->cl_auth->ah_ops->ah_destroy)(pCVar7->cl_auth);
            pAVar8 = authunix_create_default();
            pcVar21 = pCVar7->cl_private;
            pCVar7->cl_auth = pAVar8;
            ioctl(local_58[0],0x5421,local_58 + 1);
            puVar6 = local_80;
            do {
              uVar19 = *puVar6;
              puVar16 = puVar6 + 7;
              uVar24 = puVar6[3];
              uVar23 = puVar6[1];
              **(int **)(pcVar21 + 0x58) = puVar6[4] + -1;
              uVar25 = puVar6[2];
              *(undefined4 *)(pcVar21 + 8) = uVar19;
              *(undefined4 *)(pcVar21 + 0xc) = uVar23;
              *(undefined4 *)(pcVar21 + 0x10) = uVar25;
              *(undefined4 *)(pcVar21 + 0x14) = uVar24;
              in_stack_ffffff78 = (timeval)((ulonglong)in_stack_ffffff78 & 0xffffffff00000000);
              (*pCVar7->cl_ops->cl_call)
                        (pCVar7,0,xdr_void,(caddr_t)0x0,xdr_void,(caddr_t)0x0,in_stack_ffffff78);
              puVar6 = puVar16;
            } while (local_80 + uVar22 * 7 != puVar16);
            while( true ) {
              local_58[2] = local_78;
              in_stack_ffffff78.tv_sec = local_78;
              cVar9 = (*pCVar7->cl_ops->cl_call)
                                (pCVar7,0,(xdrproc_t)0x0,(caddr_t)0x0,xdr_void,(caddr_t)0x0,
                                 in_stack_ffffff78);
              if (cVar9 != RPC_SUCCESS) break;
              uVar17 = *(int *)(pcVar21 + 0x60) - (uVar3 ^ uVar4);
              if (uVar17 < uVar22) {
                pAVar8 = pCVar7->cl_auth;
                p_Var13 = pAVar8->ah_ops->ah_destroy;
                uVar19 = local_80[uVar17 * 7 + 6];
                *(undefined4 *)(param_1 + 0xc) = local_80[uVar17 * 7 + 5];
                *(undefined4 *)(param_1 + 0x10) = uVar19;
                (*p_Var13)(pAVar8);
                (*pCVar7->cl_ops->cl_destroy)(pCVar7);
                close(local_58[0]);
                free(local_80);
                return 1;
              }
            }
            (*pCVar7->cl_auth->ah_ops->ah_destroy)(pCVar7->cl_auth);
            (*pCVar7->cl_ops->cl_destroy)(pCVar7);
          }
          close(local_58[0]);
        }
      }
LAB_00019888:
      free(local_80);
    }
    local_78 = local_78 + 3;
    if (local_78 == 0xc) {
      return 0xffffffff;
    }
  } while( true );
}



/* FUNCTION FUN_00019ae8 @ 00019ae8 */

undefined4 FUN_00019ae8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  pollfd *ppVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int *piVar4;
  pollfd **pppVar5;
  int iVar6;
  pollfd *ppVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  pollfd apStack_58 [2];
  int *local_44;
  int *local_40;
  int *local_3c;
  int local_34;
  int local_30;
  undefined4 local_2c;
  
  local_40 = param_1;
  __pthread_mutex_lock(&DAT_0002e6d0);
  local_30 = 0x19;
  local_3c = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  local_44 = &DAT_0002e6cc;
  local_2c = 0;
  DAT_0002e6cc = param_3;
  piVar4 = __rpc_thread_svc_max_pollfd();
LAB_00019b2a:
  do {
    iVar8 = *piVar4;
    ppVar1 = apStack_58 + (2 - iVar8);
    if (iVar8 == 0) {
      pppVar5 = __rpc_thread_svc_pollfd();
      if (*pppVar5 == (pollfd *)0x0) {
LAB_00019bc4:
        uVar9 = 0x1f;
        goto LAB_00019bc6;
      }
    }
    else if (0 < iVar8) {
      pppVar5 = __rpc_thread_svc_pollfd();
      iVar6 = 0;
      ppVar7 = *pppVar5;
      do {
        ppVar1[iVar6].fd = ppVar7[iVar6].fd;
        apStack_58[iVar6 + (2 - iVar8)].events = ppVar7[iVar6].events;
        apStack_58[(iVar6 + 2) - iVar8].revents = 0;
        iVar6 = iVar6 + 1;
      } while (iVar8 != iVar6);
    }
    iVar6 = iVar8;
    while (iVar6 = __poll(ppVar1,iVar6,25000), uVar9 = local_2c, iVar6 == -1) {
      if (*local_3c != 4) goto LAB_00019bc4;
      iVar6 = *piVar4;
    }
    if (iVar6 == 0) {
      iVar11 = *local_40;
      puVar10 = *(undefined4 **)(iVar11 + 4);
      local_34 = iVar6;
      apStack_58[1 - iVar8].fd = local_30;
      uVar3 = local_2c;
      local_2c._0_2_ = (undefined2)uVar9;
      local_2c._2_2_ = SUB42(uVar9,2);
      uVar2 = local_2c._2_2_;
      apStack_58[1 - iVar8].events = (undefined2)local_2c;
      local_2c = uVar3;
      apStack_58[1 - iVar8].revents = uVar2;
      *(int **)&apStack_58[-iVar8].events = &local_34;
      apStack_58[-iVar8].fd = (int)xdr_bool;
      iVar8 = (*(code *)*puVar10)(iVar11,0x11,xdr_netobj,param_2);
      if (iVar8 == 0) {
        if (local_34 != 0) goto LAB_00019b2a;
      }
      else {
        local_34 = iVar6;
      }
      uVar9 = 0x1f;
      syslog(3,"NIS+: callback timed out");
      goto LAB_00019bc6;
    }
    svc_getreq_poll(ppVar1,iVar6);
    if (*(int *)(*local_44 + 0xc) != 0) {
      uVar9 = *(undefined4 *)(*local_44 + 0x10);
LAB_00019bc6:
      __pthread_mutex_unlock(&DAT_0002e6d0);
      return uVar9;
    }
  } while( true );
}



/* FUNCTION FUN_00019c58 @ 00019c58 */

int * FUN_00019c58(int param_1,int param_2,uint param_3)

{
  int *__ptr;
  nis_name __s;
  char *pcVar1;
  void *pvVar2;
  SVCXPRT *__xprt;
  bool_t bVar3;
  int iVar4;
  undefined4 *puVar5;
  char **param0;
  socklen_t local_34;
  sockaddr_in sStack_30;
  
  local_34 = 0x10;
  __ptr = calloc(1,0x34);
  if (__ptr == (int *)0x0) goto LAB_00019db8;
  *__ptr = (int)(__ptr + 7);
  __s = nis_local_principal();
  puVar5 = (undefined4 *)*__ptr;
  pcVar1 = strdup(__s);
  *puVar5 = pcVar1;
  if (pcVar1 != (char *)0x0) {
    pvVar2 = calloc(2,0xc);
    puVar5[2] = pvVar2;
    if (pvVar2 != (void *)0x0) {
      puVar5[1] = 1;
      pcVar1 = strdup("inet");
      *(char **)((int)pvVar2 + 4) = pcVar1;
      if (pcVar1 != (char *)0x0) {
        __ptr[5] = param_1;
        __ptr[6] = param_2;
        if ((param_3 & 0x20000) == 0) {
          iVar4 = key_secretkey_is_set();
          if (iVar4 == 0) {
            puVar5 = (undefined4 *)*__ptr;
            pvVar2 = (void *)puVar5[2];
            goto LAB_00019cbc;
          }
          iVar4 = *__ptr;
          pvVar2 = *(void **)(iVar4 + 8);
          *(undefined4 *)(iVar4 + 0x10) = 0;
          *(undefined4 *)(iVar4 + 0x14) = 0;
          *(undefined4 *)(iVar4 + 0xc) = 0;
        }
        else {
LAB_00019cbc:
          puVar5[3] = 0;
          puVar5[4] = 0;
          puVar5[5] = 0;
        }
        if ((int)(param_3 << 0xf) < 0) {
          pcVar1 = strdup("udp");
          *(char **)((int)pvVar2 + 8) = pcVar1;
          if (pcVar1 != (char *)0x0) {
            __xprt = svcudp_bufcreate(-1,100,0x2000);
            __ptr[1] = (int)__xprt;
            goto joined_r0x00019d74;
          }
        }
        else {
          pcVar1 = strdup("tcp");
          *(char **)((int)pvVar2 + 8) = pcVar1;
          if (pcVar1 != (char *)0x0) {
            __xprt = svctcp_create(-1,100,0x2000);
            __ptr[1] = (int)__xprt;
joined_r0x00019d74:
            if (__xprt == (SVCXPRT *)0x0) {
              xdr_free((xdrproc_t)&DAT_000174a5,(char *)*__ptr);
              free(__ptr);
              return (int *)0x0;
            }
            __ptr[2] = __xprt->xp_sock;
            bVar3 = svc_register(__xprt,0x187ce,1,(__dispatch_fn_t)&LAB_000198ec_1,0);
            if (bVar3 == 0) {
              xprt_unregister((SVCXPRT *)__ptr[1]);
              (**(code **)(*(int *)(__ptr[1] + 8) + 0x14))();
              xdr_free((xdrproc_t)&DAT_000174a5,(char *)*__ptr);
              free(__ptr);
              syslog(3,"NIS+: failed to register callback dispatcher");
              return (int *)0x0;
            }
            iVar4 = getsockname(__ptr[2],(sockaddr *)&sStack_30,&local_34);
            if (iVar4 == -1) {
              xprt_unregister((SVCXPRT *)__ptr[1]);
              (**(code **)(*(int *)(__ptr[1] + 8) + 0x14))();
              xdr_free((xdrproc_t)&DAT_000174a5,(char *)*__ptr);
              free(__ptr);
              syslog(3,"NIS+: failed to read local socket info");
              return (int *)0x0;
            }
            get_myaddress(&sStack_30);
            param0 = *(char ***)(*__ptr + 8);
            pcVar1 = inet_ntoa(sStack_30.sin_addr);
            iVar4 = asprintf(param0,"%s.%d.%d",pcVar1,sStack_30.sin_port & 0xff,
                             (uint)(byte)(sStack_30.sin_port >> 8));
            if (-1 < iVar4) {
              return __ptr;
            }
          }
        }
      }
    }
  }
  if (__ptr[1] == 0) {
    xdr_free((xdrproc_t)&DAT_000174a5,(char *)*__ptr);
    free(__ptr);
  }
  else {
    (**(code **)(*(int *)(__ptr[1] + 8) + 0x14))();
    xdr_free((xdrproc_t)&DAT_000174a5,(char *)*__ptr);
    free(__ptr);
  }
LAB_00019db8:
  syslog(3,"NIS+: out of memory allocating callback");
  return (int *)0x0;
}



/* FUNCTION FUN_00019e78 @ 00019e78 */

undefined4 FUN_00019e78(undefined4 *param_1)

{
  xprt_unregister((SVCXPRT *)param_1[1]);
  (**(code **)(*(int *)(param_1[1] + 8) + 0x14))();
  close(param_1[2]);
  xdr_free((xdrproc_t)&DAT_000174a5,(char *)*param_1);
  free(param_1);
  return 0;
}



/* FUNCTION nis_clone_directory @ 00019ea8 */

directory_obj * nis_clone_directory(directory_obj *__src,directory_obj *__dest)

{
  u_long __size;
  caddr_t __addr;
  int iVar1;
  directory_obj *__ptr;
  _func_6239 *p_Var2;
  XDR XStack_30;
  
  if (__src != (directory_obj *)0x0) {
    __size = xdr_sizeof(FUN_00017570 + 1,__src);
    __addr = calloc(1,__size);
    if (__addr != (caddr_t)0x0) {
      xdrmem_create(&XStack_30,__addr,__size,XDR_ENCODE);
      iVar1 = FUN_00017570(&XStack_30,__src);
      p_Var2 = (XStack_30.x_ops)->x_destroy;
      if (iVar1 == 0) {
        if (p_Var2 != (_func_6239 *)0x0) {
          (*p_Var2)(&XStack_30);
        }
LAB_00019f46:
        free(__addr);
        return (directory_obj *)0x0;
      }
      if (p_Var2 != (_func_6239 *)0x0) {
        (*p_Var2)(&XStack_30);
      }
      __ptr = __dest;
      if ((__dest != (directory_obj *)0x0) ||
         (__ptr = calloc(1,0x1c), __ptr != (directory_obj *)0x0)) {
        xdrmem_create(&XStack_30,__addr,__size,XDR_DECODE);
        iVar1 = FUN_00017570(&XStack_30,__ptr);
        p_Var2 = (XStack_30.x_ops)->x_destroy;
        if (iVar1 == 0) {
          if (p_Var2 != (_func_6239 *)0x0) {
            (*p_Var2)(&XStack_30);
          }
          if (__ptr != __dest) {
            free(__ptr);
          }
          goto LAB_00019f46;
        }
        if (p_Var2 != (_func_6239 *)0x0) {
          (*p_Var2)(&XStack_30);
        }
      }
      free(__addr);
      return __ptr;
    }
  }
  return (directory_obj *)0x0;
}



/* FUNCTION nis_clone_object @ 00019f6c */

nis_object * nis_clone_object(nis_object *__src,nis_object *__dest)

{
  u_long __size;
  caddr_t __addr;
  int iVar1;
  nis_object *pnVar2;
  nis_object *__ptr;
  XDR XStack_38;
  
  if (__src == (nis_object *)0x0) {
    return (nis_object *)0x0;
  }
  __size = xdr_sizeof(FUN_000175e4 + 1,__src);
  __addr = calloc(1,__size);
  if (__addr == (caddr_t)0x0) {
    return (nis_object *)0x0;
  }
  if (__dest == (nis_object *)0x0) {
    pnVar2 = calloc(1,0x40);
    if (pnVar2 == (nis_object *)0x0) goto LAB_00019fda;
    xdrmem_create(&XStack_38,__addr,__size,XDR_ENCODE);
    iVar1 = FUN_000175e4(&XStack_38,__src);
    __ptr = pnVar2;
    if (iVar1 != 0) goto LAB_00019fb0;
LAB_0001a018:
    pnVar2 = (nis_object *)0x0;
    free(__ptr);
  }
  else {
    xdrmem_create(&XStack_38,__addr,__size,XDR_ENCODE);
    iVar1 = FUN_000175e4(&XStack_38,__src);
    pnVar2 = __dest;
    if (iVar1 != 0) {
LAB_00019fb0:
      if ((XStack_38.x_ops)->x_destroy != (_func_6239 *)0x0) {
        (*(XStack_38.x_ops)->x_destroy)(&XStack_38);
      }
      xdrmem_create(&XStack_38,__addr,__size,XDR_DECODE);
      iVar1 = FUN_000175e4(&XStack_38,pnVar2);
      if (iVar1 != 0) goto LAB_00019fd0;
      __ptr = pnVar2;
      if (__dest == (nis_object *)0x0) goto LAB_0001a018;
    }
    pnVar2 = (nis_object *)0x0;
  }
LAB_00019fd0:
  if ((XStack_38.x_ops)->x_destroy != (_func_6239 *)0x0) {
    (*(XStack_38.x_ops)->x_destroy)(&XStack_38);
  }
LAB_00019fda:
  free(__addr);
  return pnVar2;
}



/* FUNCTION nis_clone_result @ 0001a034 */

nis_result * nis_clone_result(nis_result *__src,nis_result *__dest)

{
  u_long __size;
  caddr_t __addr;
  int iVar1;
  nis_result *__ptr;
  _func_6239 *p_Var2;
  XDR XStack_30;
  
  if (__src != (nis_result *)0x0) {
    __size = xdr_sizeof(_xdr_nis_result + 1,__src);
    __addr = calloc(1,__size);
    if (__addr != (caddr_t)0x0) {
      xdrmem_create(&XStack_30,__addr,__size,XDR_ENCODE);
      iVar1 = _xdr_nis_result(&XStack_30,__src);
      p_Var2 = (XStack_30.x_ops)->x_destroy;
      if (iVar1 == 0) {
        if (p_Var2 != (_func_6239 *)0x0) {
          (*p_Var2)(&XStack_30);
        }
LAB_0001a0d2:
        free(__addr);
        return (nis_result *)0x0;
      }
      if (p_Var2 != (_func_6239 *)0x0) {
        (*p_Var2)(&XStack_30);
      }
      __ptr = __dest;
      if ((__dest != (nis_result *)0x0) || (__ptr = calloc(1,0x24), __ptr != (nis_result *)0x0)) {
        xdrmem_create(&XStack_30,__addr,__size,XDR_DECODE);
        iVar1 = _xdr_nis_result(&XStack_30,__ptr);
        p_Var2 = (XStack_30.x_ops)->x_destroy;
        if (iVar1 == 0) {
          if (p_Var2 != (_func_6239 *)0x0) {
            (*p_Var2)(&XStack_30);
          }
          if (__ptr != __dest) {
            free(__ptr);
          }
          goto LAB_0001a0d2;
        }
        if (p_Var2 != (_func_6239 *)0x0) {
          (*p_Var2)(&XStack_30);
        }
      }
      free(__addr);
      return __ptr;
    }
  }
  return (nis_result *)0x0;
}



/* FUNCTION _DT_FINI @ 0001a0f8 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION svc_getreq_poll @ 0002f000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void svc_getreq_poll(pollfd *param_1,int param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION calloc @ 0002f004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strstr @ 0002f008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION xdr_string @ 0002f00c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_string(XDR *__xdrs,char **__cpp,u_int __maxsize)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION xdrstdio_create @ 0002f010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void xdrstdio_create(XDR *__xdrs,FILE *__file,xdr_op __xop)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION clnt_pcreateerror @ 0002f014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void clnt_pcreateerror(char *__msg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION xdr_uint32_t @ 0002f018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_uint32_t(XDR *__xdrs,uint32_t *__up)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 0002f01c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 0002f020 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtol @ 0002f024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 0002f028 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION authdes_pk_create @ 0002f02c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AUTH * authdes_pk_create(char *param_1,netobj *param_2,u_int param_3,sockaddr *param_4,
                        des_block *param_5)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 0002f030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fopen @ 0002f034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION authdes_create @ 0002f038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AUTH * authdes_create(char *__servername,u_int __window,sockaddr *__syncaddr,des_block *__ckey)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION svcudp_bufcreate @ 0002f03c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SVCXPRT * svcudp_bufcreate(int __sock,u_int __sendsz,u_int __recvsz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memmove @ 0002f040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __dcgettext @ 0002f044 */

/* WARNING: Control flow encountered bad instruction data */

void __dcgettext(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 0002f048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __rpc_thread_svc_pollfd @ 0002f04c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pollfd ** __rpc_thread_svc_pollfd(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __pthread_mutex_unlock @ 0002f050 */

/* WARNING: Control flow encountered bad instruction data */

void __pthread_mutex_unlock(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __poll @ 0002f054 */

/* WARNING: Control flow encountered bad instruction data */

void __poll(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strndup @ 0002f058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strndup(char *__string,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 0002f05c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __mempcpy @ 0002f060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * __mempcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION time @ 0002f064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION key_secretkey_is_set @ 0002f068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int key_secretkey_is_set(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __strtok_r @ 0002f06c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * __strtok_r(char *__s,char *__delim,char **__save_ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pread @ 0002f070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t pread(int __fd,void *__buf,size_t __nbytes,__off_t __offset)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION inet_ntoa @ 0002f074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntoa(in_addr __in)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getdomainname @ 0002f078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getdomainname(char *__name,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ctime @ 0002f07c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * ctime(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dcgettext @ 0002f080 */

/* WARNING: Control flow encountered bad instruction data */

void dcgettext(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strdup @ 0002f084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION xdr_u_int @ 0002f088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_u_int(XDR *__xdrs,u_int *__up)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION host2netname @ 0002f08c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int host2netname(char *param_1,char *param_2,char *param_3)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION realloc @ 0002f090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION xdr_pointer @ 0002f094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_pointer(XDR *__xdrs,char **__objpp,u_int __obj_size,xdrproc_t __xdr_obj)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rawmemchr @ 0002f098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * rawmemchr(void *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION geteuid @ 0002f09c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__uid_t geteuid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION perror @ 0002f0a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION xprt_unregister @ 0002f0a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void xprt_unregister(SVCXPRT *__xprt)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fwrite @ 0002f0ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ioctl @ 0002f0b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION xdrmem_create @ 0002f0b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void xdrmem_create(XDR *__xdrs,caddr_t __addr,u_int __size,xdr_op __xop)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcpy @ 0002f0b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION svctcp_create @ 0002f0bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SVCXPRT * svctcp_create(int __sock,u_int __sendsize,u_int __recvsize)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gettimeofday @ 0002f0c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION xdr_array @ 0002f0c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_array(XDR *_xdrs,caddr_t *__addrp,u_int *__sizep,u_int __maxsize,u_int __elsize,
                xdrproc_t __elproc)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gethostname @ 0002f0c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gethostname(char *__name,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION xdr_enum @ 0002f0cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_enum(XDR *__xdrs,enum_t *__ep)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __pthread_mutex_lock @ 0002f0d0 */

/* WARNING: Control flow encountered bad instruction data */

void __pthread_mutex_lock(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getenv @ 0002f0d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 0002f0d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 0002f0dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strsep @ 0002f0e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strsep(char **__stringp,char *__delim)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 0002f0e4 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open @ 0002f0e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_clntudp_bufcreate @ 0002f0ec */

/* WARNING: Control flow encountered bad instruction data */

void __libc_clntudp_bufcreate(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getpid @ 0002f0f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 0002f0f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 0002f0f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strchr @ 0002f0fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 0002f100 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION xdr_free @ 0002f104 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void xdr_free(xdrproc_t __proc,char *__objp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION xdr_void @ 0002f108 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_void(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION xdr_bool @ 0002f10c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_bool(XDR *__xdrs,bool_t *__bp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION snprintf @ 0002f110 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_rpc_getport @ 0002f114 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_rpc_getport(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fcntl @ 0002f118 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fcntl(int __fd,int __cmd,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION xdr_u_char @ 0002f11c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_u_char(XDR *__xdrs,u_char *__cp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncpy @ 0002f120 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION svc_sendreply @ 0002f124 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t svc_sendreply(SVCXPRT *__xprt,xdrproc_t __xdr_results,caddr_t __xdr_location)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION asprintf @ 0002f128 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int asprintf(char **__ptr,char *__fmt,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __asprintf @ 0002f12c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __asprintf(char **__ptr,char *__fmt,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION clntudp_create @ 0002f130 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CLIENT * clntudp_create(sockaddr_in *__raddr,u_long __program,u_long __version,timeval __wait_resend
                       ,int *__sockp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fclose @ 0002f138 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __nss_hash @ 0002f13c */

/* WARNING: Control flow encountered bad instruction data */

void __nss_hash(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION clnt_create @ 0002f140 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CLIENT * clnt_create(char *__host,u_long __prog,u_long __vers,char *__prot)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION clnt_perror @ 0002f144 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void clnt_perror(CLIENT *__clnt,char *__msg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION authunix_create_default @ 0002f148 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AUTH * authunix_create_default(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION xdr_opaque @ 0002f14c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_opaque(XDR *__xdrs,caddr_t __cp,u_int __cnt)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputc @ 0002f150 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION syslog @ 0002f154 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void syslog(int __pri,char *__fmt,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getsockname @ 0002f15c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getsockname(int __fd,sockaddr *__addr,socklen_t *__len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION key_gendes @ 0002f160 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int key_gendes(des_block *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION xdr_int @ 0002f164 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_int(XDR *__xdrs,int *__ip)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION svcerr_noproc @ 0002f168 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void svcerr_noproc(SVCXPRT *__xprt)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION svcerr_decode @ 0002f16c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void svcerr_decode(SVCXPRT *__xprt)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION svc_register @ 0002f170 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t svc_register(SVCXPRT *__xprt,rpcprog_t __prog,rpcvers_t __vers,__dispatch_fn_t __dispatch,
                   rpcprot_t __protocol)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __rpc_thread_svc_max_pollfd @ 0002f174 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __rpc_thread_svc_max_pollfd(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION socket @ 0002f178 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION xdr_netobj @ 0002f17c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_netobj(XDR *__xdrs,netobj *__np)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 0002f180 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION inet_addr @ 0002f184 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

in_addr_t inet_addr(char *__cp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __stpcpy @ 0002f188 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * __stpcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION get_myaddress @ 0002f18c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void get_myaddress(sockaddr_in *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __xstat64 @ 0002f190 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat64(int __ver,char *__filename,stat64 *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION xdr_bytes @ 0002f194 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_bytes(XDR *__xdrs,char **__cpp,u_int *__sizep,u_int __maxsize)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputs @ 0002f198 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncmp @ 0002f19c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 0002f1a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 0002f1a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION clnttcp_create @ 0002f1a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CLIENT * clnttcp_create(sockaddr_in *__raddr,u_long __prog,u_long __version,int *__sockp,
                       u_int __sendsz,u_int __recvsz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION svcerr_systemerr @ 0002f1ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void svcerr_systemerr(SVCXPRT *__xprt)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __assert_fail @ 0002f1b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION xdr_sizeof @ 0002f1b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

u_long xdr_sizeof(xdrproc_t param_1,void *param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


