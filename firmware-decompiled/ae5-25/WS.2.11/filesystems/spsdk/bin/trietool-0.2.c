/* Ghidra decompilation; not original vendor source. */
/* Program: trietool-0.2 | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010a6c */

void _DT_INIT(void)

{
  FUN_00010f30();
  return;
}



/* FUNCTION iconv_close @ 00010a8c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int iconv_close(iconv_t __cd)

{
  int iVar1;
  
  iVar1 = iconv_close(__cd);
  return iVar1;
}



/* FUNCTION iconv @ 00010a98 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t iconv(iconv_t __cd,char **__inbuf,size_t *__inbytesleft,char **__outbuf,
            size_t *__outbytesleft)

{
  size_t sVar1;
  
  sVar1 = iconv(__cd,__inbuf,__inbytesleft,__outbuf,__outbytesleft);
  return sVar1;
}



/* FUNCTION strcmp @ 00010aa4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION strtol @ 00010ab0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;
  
  lVar1 = strtol(__nptr,__endptr,__base);
  return lVar1;
}



/* FUNCTION printf @ 00010abc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION fopen @ 00010ac8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fopen(__filename,__modes);
  return pFVar1;
}



/* FUNCTION trie_retrieve @ 00010ad4 */

void trie_retrieve(void)

{
  trie_retrieve();
  return;
}



/* FUNCTION trie_delete @ 00010ae0 */

void trie_delete(void)

{
  trie_delete();
  return;
}



/* FUNCTION fgets @ 00010aec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
  char *pcVar1;
  
  pcVar1 = fgets(__s,__n,__stream);
  return pcVar1;
}



/* FUNCTION alpha_map_new @ 00010af8 */

void alpha_map_new(void)

{
  alpha_map_new();
  return;
}



/* FUNCTION trie_store @ 00010b04 */

void trie_store(void)

{
  trie_store();
  return;
}



/* FUNCTION fwrite @ 00010b10 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}



/* FUNCTION trie_new @ 00010b1c */

void trie_new(void)

{
  trie_new();
  return;
}



/* FUNCTION puts @ 00010b28 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION iconv_open @ 00010b34 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

iconv_t iconv_open(char *__tocode,char *__fromcode)

{
  iconv_t pvVar1;
  
  pvVar1 = iconv_open(__tocode,__fromcode);
  return pvVar1;
}



/* FUNCTION __libc_start_main @ 00010b40 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION __ctype_b_loc @ 00010b58 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
  ushort **ppuVar1;
  
  ppuVar1 = __ctype_b_loc();
  return ppuVar1;
}



/* FUNCTION exit @ 00010b64 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION trie_is_dirty @ 00010b70 */

void trie_is_dirty(void)

{
  trie_is_dirty();
  return;
}



/* FUNCTION strlen @ 00010b7c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION strchr @ 00010b88 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strchr(__s,__c);
  return pcVar1;
}



/* FUNCTION fprintf @ 00010b94 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION alpha_char_strlen @ 00010ba0 */

void alpha_char_strlen(void)

{
  alpha_char_strlen();
  return;
}



/* FUNCTION snprintf @ 00010bac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}



/* FUNCTION __isoc99_sscanf @ 00010bb8 */

void __isoc99_sscanf(void)

{
  __isoc99_sscanf();
  return;
}



/* FUNCTION trie_enumerate @ 00010bc4 */

void trie_enumerate(void)

{
  trie_enumerate();
  return;
}



/* FUNCTION fclose @ 00010bd0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}



/* FUNCTION trie_free @ 00010bdc */

void trie_free(void)

{
  trie_free();
  return;
}



/* FUNCTION alpha_map_add_range @ 00010be8 */

void alpha_map_add_range(void)

{
  alpha_map_add_range();
  return;
}



/* FUNCTION setlocale @ 00010bf4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * setlocale(int __category,char *__locale)

{
  char *pcVar1;
  
  pcVar1 = setlocale(__category,__locale);
  return pcVar1;
}



/* FUNCTION alpha_map_free @ 00010c00 */

void alpha_map_free(void)

{
  alpha_map_free();
  return;
}



/* FUNCTION nl_langinfo @ 00010c0c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * nl_langinfo(nl_item __item)

{
  char *pcVar1;
  
  pcVar1 = nl_langinfo(__item);
  return pcVar1;
}



/* FUNCTION trie_save @ 00010c18 */

void trie_save(void)

{
  trie_save();
  return;
}



/* FUNCTION trie_new_from_file @ 00010c24 */

void trie_new_from_file(void)

{
  trie_new_from_file();
  return;
}



/* FUNCTION abort @ 00010c30 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00010c3c @ 00010c3c */

undefined4 FUN_00010c3c(int param_1,undefined4 *param_2)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *__fromcode;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_4c;
  undefined *local_3c;
  undefined4 local_38;
  iconv_t local_34;
  iconv_t local_30;
  undefined4 local_2c;
  
  local_3c = &DAT_00011d7c;
  pcVar3 = setlocale(0,"");
  __fromcode = nl_langinfo(0xe);
  setlocale(0,pcVar3);
  local_34 = iconv_open("UCS-4LE",__fromcode);
  local_30 = iconv_open(__fromcode,"UCS-4LE");
  if (param_1 < 2) {
    iVar6 = 1;
  }
  else {
    iVar6 = 1;
    do {
      pcVar3 = (char *)param_2[iVar6];
      if (*pcVar3 != '-') goto LAB_00010d5e;
      cVar2 = pcVar3[1];
      if (((cVar2 == 'h') && (pcVar3[2] == '\0')) || (iVar4 = strcmp(pcVar3,"--help"), iVar4 == 0))
      goto LAB_00010ec2;
      cVar1 = *pcVar3;
      if ((((cVar1 == '-') && (cVar2 == 'V')) && (pcVar3[2] == '\0')) ||
         (iVar4 = strcmp(pcVar3,"--version"), iVar4 == 0)) goto LAB_00010ec8;
      if ((((cVar1 != '-') || (cVar2 != 'p')) || (pcVar3[2] != '\0')) &&
         (iVar4 = strcmp(pcVar3,"--path"), iVar4 != 0)) {
        iVar4 = strcmp(pcVar3,"--");
        if (iVar4 != 0) {
          fprintf(stderr,"Unknown option: %s\n",pcVar3);
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        iVar6 = iVar6 + 1;
        break;
      }
      local_3c = (undefined *)param_2[iVar6 + 1];
      iVar6 = iVar6 + 2;
    } while ((param_1 - 2U & 0xfffffffe) + 3 != iVar6);
  }
  if (param_1 == iVar6) {
LAB_00010ec2:
    FUN_000111c0(*param_2);
LAB_00010ec8:
    puts("0.2.2");
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
LAB_00010d5e:
  local_38 = param_2[iVar6];
  iVar4 = FUN_00010fc0(&local_3c);
  if (iVar4 == 0) {
    param_1 = param_1 - (iVar6 + 1);
    local_4c = 0;
    if (0 < param_1) {
      iVar4 = 0;
      do {
        while( true ) {
          pcVar3 = (char *)param_2[iVar6 + iVar4 + 1];
          iVar5 = strcmp(pcVar3,"add");
          if (iVar5 != 0) break;
          iVar5 = FUN_000116c4(param_1 - (iVar4 + 1),param_2 + iVar6 + iVar4 + 2,&local_3c);
          iVar4 = iVar4 + 1 + iVar5 + 1;
          if (param_1 <= iVar4) goto LAB_00010e2e;
        }
        iVar5 = strcmp(pcVar3,"add-list");
        if (iVar5 == 0) {
          iVar5 = FUN_000114c0(param_1 - (iVar4 + 1),param_2 + iVar6 + iVar4 + 2,&local_3c);
          iVar4 = iVar4 + 1 + iVar5;
        }
        else {
          iVar5 = strcmp(pcVar3,"delete");
          if (iVar5 == 0) {
            iVar5 = FUN_00011454(param_1 - (iVar4 + 1),param_2 + iVar6 + iVar4 + 2,&local_3c);
            iVar4 = iVar4 + 1 + iVar5;
          }
          else {
            iVar5 = strcmp(pcVar3,"delete-list");
            if (iVar5 == 0) {
              iVar5 = FUN_000112c0(param_1 - (iVar4 + 1),param_2 + iVar6 + iVar4 + 2,&local_3c);
              iVar4 = iVar4 + 1 + iVar5;
            }
            else {
              iVar5 = strcmp(pcVar3,"query");
              if (iVar5 == 0) {
                iVar5 = FUN_00011244(param_1 - (iVar4 + 1),param_2 + iVar6 + iVar4 + 2,&local_3c);
                iVar4 = iVar4 + 1 + iVar5;
              }
              else {
                iVar5 = strcmp(pcVar3,"list");
                if (iVar5 != 0) {
                  fprintf(stderr,"Unknown command: %s\n",pcVar3);
                  local_4c = 1;
                  break;
                }
                iVar4 = iVar4 + 1;
                trie_enumerate(local_2c,&LAB_0001115c_1,&local_3c);
              }
            }
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_1);
    }
LAB_00010e2e:
    iVar6 = FUN_00011100(&local_3c);
    if (iVar6 == 0) {
      iconv_close(local_34);
      iconv_close(local_30);
      return local_4c;
    }
  }
                    /* WARNING: Subroutine does not return */
  exit(1);
}



/* FUNCTION entry @ 00010f00 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x10c3d,in_stack_00000000,&uStack00000004,0x1177d,&DAT_000117bd,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00010f30 @ 00010f30 */

/* WARNING: Removing unreachable block (ram,0x00010f44) */

void FUN_00010f30(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010f54 @ 00010f54 */

/* WARNING: Removing unreachable block (ram,0x00010f68) */
/* WARNING: Removing unreachable block (ram,0x00010f72) */

void FUN_00010f54(void)

{
  return;
}



/* FUNCTION FUN_00010f78 @ 00010f78 */

/* WARNING: Removing unreachable block (ram,0x00010f94) */
/* WARNING: Removing unreachable block (ram,0x00010f9e) */

void FUN_00010f78(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010fa4 */

void _FINI_0(void)

{
  if (DAT_000220ac == '\0') {
    FUN_00010f54();
    DAT_000220ac = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010fbc */

/* WARNING: Removing unreachable block (ram,0x00010f94) */
/* WARNING: Removing unreachable block (ram,0x00010f9e) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010fc0 @ 00010fc0 */

undefined4 FUN_00010fc0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  FILE *__stream;
  char *pcVar3;
  undefined4 uVar4;
  uint local_128;
  uint uStack_124;
  char acStack_120 [256];
  
  snprintf(acStack_120,0x100,"%s/%s.tri",(char *)*param_1,(char *)param_1[1]);
  iVar1 = trie_new_from_file(acStack_120);
  param_1[4] = iVar1;
  if (iVar1 == 0) {
    snprintf(acStack_120,0x100,"%s/%s.abm",(char *)*param_1,(char *)param_1[1]);
    __stream = fopen(acStack_120,"r");
    if (__stream == (FILE *)0x0) {
      fprintf(stderr,"Cannot open alphabet map file %s\n",acStack_120);
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = alpha_map_new();
      while( true ) {
        pcVar3 = fgets(acStack_120,0x100,__stream);
        if (pcVar3 == (char *)0x0) break;
        iVar1 = __isoc99_sscanf(acStack_120);
        if (iVar1 == 2) {
          if ((int)uStack_124 < (int)local_128) {
            fprintf(stderr,"Range begin (%x) > range end (%x)\n",local_128,uStack_124);
          }
          else {
            alpha_map_add_range(uVar2);
          }
        }
      }
      uVar4 = trie_new(uVar2," [ %x , %x ] ",&local_128,&uStack_124);
      param_1[4] = uVar4;
      alpha_map_free(uVar2);
      fclose(__stream);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION FUN_000110b4 @ 000110b4 */

byte * FUN_000110b4(byte *param_1)

{
  byte *pbVar1;
  ushort **ppuVar2;
  size_t sVar3;
  byte *pbVar4;
  uint uVar5;
  
  uVar5 = (uint)*param_1;
  if (uVar5 == 0) {
    ppuVar2 = __ctype_b_loc();
  }
  else {
    ppuVar2 = __ctype_b_loc();
    do {
      if (-1 < (int)((uint)(*ppuVar2)[uVar5] << 0x12)) break;
      param_1 = param_1 + 1;
      uVar5 = (uint)*param_1;
    } while (uVar5 != 0);
  }
  sVar3 = strlen((char *)param_1);
  pbVar1 = param_1 + (sVar3 - 1);
  do {
    pbVar4 = pbVar1;
    pbVar1 = pbVar4 + -1;
  } while (((*ppuVar2)[*pbVar4] & 0x2000) != 0);
  pbVar4[1] = 0;
  return param_1;
}



/* FUNCTION FUN_00011100 @ 00011100 */

undefined4 FUN_00011100(undefined4 *param_1)

{
  int iVar1;
  char acStack_108 [256];
  
  iVar1 = trie_is_dirty(param_1[4]);
  if (iVar1 != 0) {
    snprintf(acStack_108,0x100,"%s/%s.tri",(char *)*param_1,(char *)param_1[1]);
    iVar1 = trie_save(param_1[4],acStack_108);
    if (iVar1 != 0) {
      fprintf(stderr,"Cannot save trie to %s\n",acStack_108);
      return 0xffffffff;
    }
  }
  trie_free(param_1[4]);
  return 0;
}



/* FUNCTION FUN_000111c0 @ 000111c0 */

void FUN_000111c0(char *param_1)

{
  printf("%s - double-array trie manipulator\n",param_1);
  printf("Usage: %s [OPTION]... TRIE CMD ARG ...\n",param_1);
  puts(
      "Options:\n  -p, --path DIR           set trie directory to DIR [default=.]\n  -h, --help               display this help and exit\n  -V, --version            output version information and exit\n\nCommands:\n  add  WORD DATA ...\n      Add WORD with DATA to trie\n  add-list [OPTION] LISTFILE\n      Add words and data listed in LISTFILE to trie\n      Options:\n          -e, --encoding ENC    specify character encoding of LISTFILE\n  delete WORD ...\n      Delete WORD from trie\n  delete-list [OPTION] LISTFILE\n      Delete words listed in LISTFILE from trie\n      Options:\n          -e, --encoding ENC    specify character encoding of LISTFILE\n  query WORD\n      Query WORD data from trie\n  list\n      List all words in trie"
      );
                    /* WARNING: Subroutine does not return */
  exit(1);
}



/* FUNCTION FUN_000111f4 @ 000111f4 */

void FUN_000111f4(iconv_t param_1,char *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *local_20;
  char *local_1c;
  size_t local_18 [2];
  
  local_20 = param_2;
  local_1c = param_3;
  local_18[0] = strlen(param_2);
  local_18[1] = 0x400;
  iconv(param_1,&local_20,local_18,&local_1c,local_18 + 1);
  iVar1 = 0;
  pcVar2 = param_3;
  do {
    pcVar3 = pcVar2 + 3;
    pcVar2 = pcVar2 + 4;
    if (local_1c <= pcVar3) {
      param_3 = param_3 + iVar1 * 4;
      param_3[0] = '\0';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      return;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x100);
  return;
}



/* FUNCTION FUN_00011244 @ 00011244 */

undefined4 FUN_00011244(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 local_414;
  undefined1 auStack_410 [1024];
  
  if (param_1 == 0) {
    fwrite("query: No key specified.\n",1,0x19,stderr);
    return 0;
  }
  FUN_000111f4(*(undefined4 *)(param_3 + 8),*param_2,auStack_410);
  iVar1 = trie_retrieve(*(undefined4 *)(param_3 + 0x10),auStack_410,&local_414);
  if (iVar1 == 0) {
    fprintf(stderr,"query: Key \'%s\' not found.\n",(char *)*param_2);
    return 1;
  }
  printf("%d\n",local_414);
  return 1;
}



/* FUNCTION FUN_000112c0 @ 000112c0 */

int FUN_000112c0(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  iconv_t pvVar2;
  FILE *__stream;
  int iVar3;
  char *__fromcode;
  char *pcVar4;
  undefined4 uVar5;
  char acStack_528 [256];
  undefined1 auStack_428 [1028];
  
  pcVar4 = (char *)*param_2;
  uVar5 = *(undefined4 *)(param_3 + 8);
  if ((((*pcVar4 == '-') && (pcVar4[1] == 'e')) && (pcVar4[2] == '\0')) ||
     (iVar1 = strcmp(pcVar4,"--encoding"), iVar1 == 0)) {
    if (param_1 < 2) {
      fprintf(stderr,"delete-list option \"%s\" requires encoding name",pcVar4);
      return 1;
    }
    if (param_1 == 2) goto LAB_000113ec;
    __fromcode = (char *)param_2[1];
    pcVar4 = (char *)param_2[2];
    if (__fromcode == (char *)0x0) {
      iVar1 = 3;
    }
    else {
      pvVar2 = iconv_open("UCS-4LE",__fromcode);
      if (pvVar2 == (iconv_t)0xffffffff) {
        fprintf(stderr,"Conversion from \"%s\" to \"%s\" is not supported.\n",__fromcode,"UCS-4LE");
        return 3;
      }
      *(iconv_t *)(param_3 + 8) = pvVar2;
      iVar1 = 3;
    }
  }
  else {
    if (param_1 < 1) {
      param_1 = 0;
LAB_000113ec:
      fwrite("delete-list requires input word list file name\n",1,0x2f,stderr);
      return param_1;
    }
    iVar1 = 1;
    __fromcode = (char *)0x0;
  }
  __stream = fopen(pcVar4,"r");
  if (__stream == (FILE *)0x0) {
    fprintf(stderr,"delete-list: Cannot open input file \"%s\"\n",pcVar4);
  }
  else {
    while (pcVar4 = fgets(acStack_528,0x100,__stream), pcVar4 != (char *)0x0) {
      pcVar4 = (char *)FUN_000110b4(acStack_528);
      if (*pcVar4 != '\0') {
        FUN_000111f4(*(undefined4 *)(param_3 + 8),pcVar4,auStack_428);
        iVar3 = trie_delete(*(undefined4 *)(param_3 + 0x10),auStack_428);
        if (iVar3 == 0) {
          fprintf(stderr,"No entry \'%s\'. Not deleted.\n",pcVar4);
        }
      }
    }
    fclose(__stream);
  }
  if (__fromcode != (char *)0x0) {
    iconv_close(*(iconv_t *)(param_3 + 8));
    *(undefined4 *)(param_3 + 8) = uVar5;
  }
  return iVar1;
}



/* FUNCTION FUN_00011454 @ 00011454 */

int FUN_00011454(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  undefined1 auStack_420 [1028];
  
  if (param_1 < 1) {
    return 0;
  }
  puVar2 = param_2;
  do {
    while( true ) {
      puVar3 = puVar2 + 1;
      FUN_000111f4(*(undefined4 *)(param_3 + 8),*puVar2,auStack_420);
      iVar1 = trie_delete(*(undefined4 *)(param_3 + 0x10),auStack_420);
      if (iVar1 == 0) break;
      puVar2 = puVar3;
      if (puVar3 == param_2 + param_1) {
        return param_1;
      }
    }
    fprintf(stderr,"No entry \'%s\'. Not deleted.\n",(char *)*puVar2);
    puVar2 = puVar3;
  } while (puVar3 != param_2 + param_1);
  return param_1;
}



/* FUNCTION FUN_000114c0 @ 000114c0 */

int FUN_000114c0(int param_1,undefined4 *param_2,int param_3)

{
  iconv_t pvVar1;
  FILE *__stream;
  byte *param2;
  ushort **ppuVar2;
  long param3;
  int iVar3;
  uint __c;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  byte *__nptr;
  char *__fromcode;
  char acStack_528 [256];
  undefined1 auStack_428 [1028];
  
  uVar4 = *(undefined4 *)(param_3 + 8);
  pcVar5 = (char *)*param_2;
  if ((((*pcVar5 == '-') && (pcVar5[1] == 'e')) && (pcVar5[2] == '\0')) ||
     (iVar6 = strcmp(pcVar5,"--encoding"), iVar6 == 0)) {
    if (param_1 < 2) {
      fprintf(stderr,"add-list option \"%s\" requires encoding name",pcVar5);
      return 1;
    }
    if (param_1 == 2) goto LAB_00011634;
    __fromcode = (char *)param_2[1];
    pcVar5 = (char *)param_2[2];
    if (__fromcode == (char *)0x0) {
      iVar6 = 3;
    }
    else {
      pvVar1 = iconv_open("UCS-4LE",__fromcode);
      if (pvVar1 == (iconv_t)0xffffffff) {
        fprintf(stderr,"Conversion from \"%s\" to \"%s\" is not supported.\n",__fromcode,"UCS-4LE");
        return 3;
      }
      *(iconv_t *)(param_3 + 8) = pvVar1;
      iVar6 = 3;
    }
  }
  else {
    if (param_1 < 1) {
      param_1 = 0;
LAB_00011634:
      fwrite("add-list requires input word list file name\n",1,0x2c,stderr);
      return param_1;
    }
    iVar6 = 1;
    __fromcode = (char *)0x0;
  }
  __stream = fopen(pcVar5,"r");
  if (__stream == (FILE *)0x0) {
    fprintf(stderr,"add-list: Cannot open input file \"%s\"\n",pcVar5);
  }
  else {
LAB_00011554:
    pcVar5 = fgets(acStack_528,0x100,__stream);
    if (pcVar5 != (char *)0x0) {
      while( true ) {
        param2 = (byte *)FUN_000110b4(acStack_528);
        __c = (uint)*param2;
        if (__c == 0) break;
        __nptr = param2;
LAB_0001157e:
        pcVar5 = strchr("\t,",__c);
        if (pcVar5 == (char *)0x0) goto LAB_00011576;
        *__nptr = 0;
        ppuVar2 = __ctype_b_loc();
        do {
          __nptr = __nptr + 1;
        } while (((*ppuVar2)[*__nptr] & 0x2000) != 0);
        if (*__nptr == 0) {
LAB_0001162a:
          param3 = -1;
        }
        else {
          param3 = strtol((char *)__nptr,(char **)((*ppuVar2)[*__nptr] & 0x2000),10);
        }
        FUN_000111f4(*(undefined4 *)(param_3 + 8),param2,auStack_428);
        iVar3 = trie_store(*(undefined4 *)(param_3 + 0x10),auStack_428,param3);
        if (iVar3 != 0) break;
        fprintf(stderr,"Failed to add key \'%s\' with data %d.\n",(char *)param2,param3);
        pcVar5 = fgets(acStack_528,0x100,__stream);
        if (pcVar5 == (char *)0x0) goto LAB_000115e6;
      }
      goto LAB_00011554;
    }
LAB_000115e6:
    fclose(__stream);
  }
  if (__fromcode != (char *)0x0) {
    iconv_close(*(iconv_t *)(param_3 + 8));
    *(undefined4 *)(param_3 + 8) = uVar4;
  }
  return iVar6;
LAB_00011576:
  __nptr = __nptr + 1;
  __c = (uint)*__nptr;
  if (__c == 0) goto LAB_0001162a;
  goto LAB_0001157e;
}



/* FUNCTION FUN_000116c4 @ 000116c4 */

int FUN_000116c4(int param_1,int param_2,int param_3)

{
  int iVar1;
  char *param2;
  long param3;
  int iVar2;
  undefined1 auStack_428 [1028];
  
  if (param_1 < 1) {
    return 0;
  }
  iVar1 = 0;
  do {
    param2 = *(char **)(param_2 + iVar1 * 4);
    iVar2 = iVar1 + 1;
    param3 = -1;
    if (iVar2 < param_1) {
      iVar2 = iVar1 + 2;
      param3 = strtol(*(char **)(iVar1 * 4 + param_2 + 4),(char **)0x0,10);
      FUN_000111f4(*(undefined4 *)(param_3 + 8),param2,auStack_428);
      iVar1 = trie_store(*(undefined4 *)(param_3 + 0x10),auStack_428,param3);
      if (iVar1 == 0) goto LAB_00011704;
    }
    else {
      FUN_000111f4(*(undefined4 *)(param_3 + 8),param2,auStack_428);
      iVar1 = trie_store(*(undefined4 *)(param_3 + 0x10),auStack_428,0xffffffff);
      if (iVar1 != 0) {
        return iVar2;
      }
LAB_00011704:
      fprintf(stderr,"Failed to add entry \'%s\' with data %d\n",param2,param3);
    }
    iVar1 = iVar2;
    if (param_1 <= iVar2) {
      return iVar2;
    }
  } while( true );
}



/* FUNCTION FUN_0001177c @ 0001177c */

void FUN_0001177c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x21ef4;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 000117c0 */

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



/* FUNCTION trie_retrieve @ 0002300c */

/* WARNING: Control flow encountered bad instruction data */

void trie_retrieve(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION trie_store @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */

void trie_store(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strchr @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION alpha_map_free @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */

void alpha_map_free(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fopen @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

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



/* FUNCTION iconv_close @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int iconv_close(iconv_t __cd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION trie_new @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */

void trie_new(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION trie_enumerate @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */

void trie_enumerate(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION alpha_map_add_range @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */

void alpha_map_add_range(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtol @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION trie_delete @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */

void trie_delete(void)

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



/* FUNCTION fprintf @ 00023044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fgets @ 00023048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION trie_new_from_file @ 0002304c */

/* WARNING: Control flow encountered bad instruction data */

void trie_new_from_file(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION trie_free @ 00023050 */

/* WARNING: Control flow encountered bad instruction data */

void trie_free(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION iconv_open @ 00023054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

iconv_t iconv_open(char *__tocode,char *__fromcode)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 00023058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fclose @ 0002305c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __ctype_b_loc @ 00023060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION snprintf @ 00023064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 00023068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION alpha_char_strlen @ 0002306c */

/* WARNING: Control flow encountered bad instruction data */

void alpha_char_strlen(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 00023070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_langinfo @ 00023074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * nl_langinfo(nl_item __item)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION trie_save @ 00023078 */

/* WARNING: Control flow encountered bad instruction data */

void trie_save(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __isoc99_sscanf @ 0002307c */

/* WARNING: Control flow encountered bad instruction data */

void __isoc99_sscanf(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setlocale @ 00023080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * setlocale(int __category,char *__locale)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00023084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION trie_is_dirty @ 00023088 */

/* WARNING: Control flow encountered bad instruction data */

void trie_is_dirty(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION iconv @ 0002308c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t iconv(iconv_t __cd,char **__inbuf,size_t *__inbytesleft,char **__outbuf,
            size_t *__outbytesleft)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION alpha_map_new @ 00023090 */

/* WARNING: Control flow encountered bad instruction data */

void alpha_map_new(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fwrite @ 00023094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


