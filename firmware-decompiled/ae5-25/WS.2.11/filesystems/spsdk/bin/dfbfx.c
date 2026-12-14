/* Ghidra decompilation; not original vendor source. */
/* Program: dfbfx | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010794 */

void _DT_INIT(void)

{
  FUN_00011198();
  return;
}



/* FUNCTION raise @ 000107b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = raise(__sig);
  return iVar1;
}



/* FUNCTION strcasestr @ 000107c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcasestr(char *__haystack,char *__needle)

{
  char *pcVar1;
  
  pcVar1 = strcasestr(__haystack,__needle);
  return pcVar1;
}



/* FUNCTION strcmp @ 000107cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION printf @ 000107d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION __monstartup @ 000107e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __monstartup(u_long __lowpc,u_long __highpc)

{
  __monstartup(__lowpc,__highpc);
  return;
}



/* FUNCTION strcasecmp @ 000107f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcasecmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION direct_messages_bug @ 000107fc */

void direct_messages_bug(void)

{
  direct_messages_bug();
  return;
}



/* FUNCTION puts @ 00010808 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION __libc_start_main @ 00010814 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION strtoul @ 00010820 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;
  
  uVar1 = strtoul(__nptr,__endptr,__base);
  return uVar1;
}



/* FUNCTION fprintf @ 0001082c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION memset @ 00010848 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION putchar @ 00010854 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
  int iVar1;
  
  iVar1 = putchar(__c);
  return iVar1;
}



/* FUNCTION fputc @ 00010864 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputc(__c,__stream);
  return iVar1;
}



/* FUNCTION __gnu_mcount_nc @ 00010870 */

void __gnu_mcount_nc(void)

{
  __gnu_mcount_nc();
  return;
}



/* FUNCTION fputs @ 0001087c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputs(__s,__stream);
  return iVar1;
}



/* FUNCTION abort @ 00010888 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00010898 @ 00010898 */

undefined4 FUN_00010898(void)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint param1;
  uint uVar19;
  undefined8 uVar20;
  uint local_388;
  uint local_384;
  uint local_380;
  uint local_37c;
  uint local_378;
  uint local_374;
  uint local_370;
  uint local_36c;
  uint local_368;
  undefined1 auStack_364 [56];
  uint local_32c;
  uint local_318 [2];
  int local_310;
  int local_30c;
  uint local_308;
  uint local_304;
  
  uVar20 = __gnu_mcount_nc();
  puVar6 = (undefined4 *)((ulonglong)uVar20 >> 0x20);
  iVar13 = (int)uVar20;
  memset(auStack_364,0,0x338);
  local_36c = 0xe0e0e0f0;
  local_368 = 0x93939393;
  local_32c = 5;
  local_310 = 2;
  local_30c = 6;
  local_318[0] = 0x2380ff81;
  puts("\ndfbfx v1.6.3\n");
  iVar10 = 1;
  while (iVar10 < iVar13) {
    pcVar7 = (char *)puVar6[iVar10];
    iVar3 = strcmp(pcVar7,"-h");
    if ((iVar3 == 0) || (iVar3 = strcmp(pcVar7,"--help"), iVar3 == 0)) goto LAB_00010b22;
    iVar3 = strcmp(pcVar7,"-v");
    if ((iVar3 == 0) || (iVar3 = strcmp(pcVar7,"--version"), iVar3 == 0)) {
      fprintf(stderr,"dfbfx version %s\n","1.6.3");
      return 0xffffffff;
    }
    iVar3 = strcmp(pcVar7,"-b");
    if ((iVar3 == 0) || (iVar3 = strcmp(pcVar7,"--blittingflags"), iVar3 == 0)) {
      iVar3 = iVar10 + 1;
      if (iVar13 == iVar3) goto LAB_00010b22;
      iVar15 = 0;
      local_32c = 0;
      pcVar7 = (char *)puVar6[iVar10 + 1];
      puVar11 = &DAT_00011ca4;
      do {
        pcVar4 = strcasestr(pcVar7,(char *)puVar11[1]);
        if (pcVar4 != (char *)0x0) {
          local_32c = local_32c | *puVar11;
        }
        iVar15 = iVar15 + 1;
        puVar11 = puVar11 + 2;
      } while (iVar15 != 0x1b);
    }
    else {
      iVar3 = strcmp(pcVar7,"-D");
      if ((iVar3 == 0) || (iVar15 = strcmp(pcVar7,"--destination"), iVar3 = iVar10, iVar15 == 0)) {
        iVar3 = iVar10 + 1;
        if (iVar13 == iVar3) goto LAB_00010b22;
        iVar10 = FUN_00011228(puVar6[iVar10 + 1],&local_36c);
        if (iVar10 != 0) goto LAB_00010ba4;
      }
      iVar10 = strcmp(pcVar7,"-S");
      if ((iVar10 == 0) || (iVar10 = strcmp(pcVar7,"--source"), iVar10 == 0)) {
        iVar3 = iVar3 + 1;
        if (iVar13 == iVar3) goto LAB_00010b22;
        iVar10 = FUN_00011228(puVar6[iVar3],&local_368);
        if (iVar10 != 0) goto LAB_00010ba4;
      }
      iVar10 = strcmp(pcVar7,"-c");
      if ((iVar10 == 0) || (iVar10 = strcmp(pcVar7,"--color"), iVar10 == 0)) {
        iVar3 = iVar3 + 1;
        if (iVar13 == iVar3) goto LAB_00010b22;
        iVar10 = FUN_00011228(puVar6[iVar3],local_318);
        if (iVar10 != 0) goto LAB_00010ba4;
      }
      iVar10 = strcmp(pcVar7,"-s");
      if ((iVar10 == 0) || (iVar10 = strcmp(pcVar7,"--srcblend"), iVar10 == 0)) {
        iVar3 = iVar3 + 1;
        if (iVar13 == iVar3) goto LAB_00010b22;
        iVar10 = FUN_00011310(puVar6[iVar3],&local_310);
        if (iVar10 != 0) goto LAB_00010ba4;
      }
      iVar10 = strcmp(pcVar7,"-d");
      if ((((iVar10 != 0) && (iVar10 = strcmp(pcVar7,"--dstblend"), iVar10 != 0)) ||
          (iVar3 = iVar3 + 1, iVar13 == iVar3)) ||
         (iVar10 = FUN_00011310(puVar6[iVar3],&local_30c), iVar10 == 0)) {
LAB_00010b22:
        FUN_00011278(*puVar6);
        return 0xffffffff;
      }
    }
LAB_00010ba4:
    iVar10 = iVar3 + 1;
  }
  iVar13 = 0;
  printf("  blit_flags: ");
  puVar11 = &DAT_00011ca4;
  do {
    if ((local_32c & *puVar11) != 0) {
      printf("%s ",puVar11[1]);
    }
    iVar13 = iVar13 + 1;
    puVar11 = puVar11 + 2;
  } while (iVar13 != 0x1b);
  putchar(10);
  if ((local_32c & 3) != 0) {
    iVar13 = 0;
    do {
      if (local_310 == (&DAT_00011d7c)[iVar13 * 2]) {
        pcVar7 = (char *)(&DAT_00011d80)[iVar13 * 2];
        goto LAB_0001093a;
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 != 0xc);
    pcVar7 = "<unknown>";
LAB_0001093a:
    printf("  src_blend:  %s\n",pcVar7);
    iVar13 = 0;
    do {
      if (local_30c == (&DAT_00011d7c)[iVar13 * 2]) {
        pcVar7 = (char *)(&DAT_00011d80)[iVar13 * 2];
        goto LAB_00010956;
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 != 0xc);
    pcVar7 = "<unknown>";
LAB_00010956:
    printf("  dst_blend:  %s\n",pcVar7);
  }
  if ((local_32c & 0x206) != 0) {
    printf("  color:      %02x %02x %02x %02x\n",local_318[0] & 0xff,local_318[0] >> 8 & 0xff,
           local_318[0] >> 0x10 & 0xff,local_318[0] >> 0x18);
  }
  printf("  src:        %02x %02x %02x %02x\n",local_368 & 0xff,local_368 >> 8 & 0xff,
         local_368 >> 0x10 & 0xff,local_368 >> 0x18);
  if ((int)(local_32c << 0x1c) < 0) {
    printf("  src_key:       %02x %02x %02x\n",local_308 >> 0x10,(local_308 & 0xffff) >> 8,
           local_308 & 0xff);
  }
  printf("  dst:        %02x %02x %02x %02x\n",local_36c & 0xff,local_36c >> 8 & 0xff,
         local_36c >> 0x10 & 0xff,local_36c >> 0x18);
  if ((int)(local_32c << 0x1b) < 0) {
    printf("  dst_key:       %02x %02x %02x\n",local_304 >> 0x10,(local_304 & 0xffff) >> 8,
           local_304 & 0xff);
  }
  uVar12 = local_368 & 0xff;
  uVar14 = local_368 >> 8 & 0xff;
  uVar16 = local_368 >> 0x10 & 0xff;
  uVar17 = local_368 >> 0x18;
  if (local_32c == 0) goto LAB_00010f78;
  local_374 = local_36c >> 8 & 0xff;
  param1 = local_36c & 0xff;
  local_378 = local_36c >> 0x10 & 0xff;
  local_370 = local_36c >> 0x18;
  if ((((int)(local_32c << 0x1c) < 0) &&
      ((uVar16 << 8 | uVar14 << 0x10 | uVar17 | 0xff000000) == local_308)) ||
     (((int)(local_32c << 0x1b) < 0 &&
      ((local_378 << 8 | local_374 << 0x10 | local_370 | 0xff000000) != local_304))))
  goto LAB_00010f80;
  uVar8 = uVar12;
  if (((int)(local_32c << 0x1e) < 0) && (uVar8 = local_318[0] & 0xff, (int)(local_32c << 0x1f) < 0))
  {
    uVar8 = ((local_318[0] & 0xff) * uVar12 + uVar12 & 0xffff) >> 8;
  }
  uVar12 = uVar8;
  if ((int)(local_32c << 0x1d) < 0) {
    uVar14 = ((local_318[0] >> 8 & 0xff) * uVar14 + uVar14 & 0xffff) >> 8;
    uVar16 = ((local_318[0] >> 0x10 & 0xff) * uVar16 + uVar16 & 0xffff) >> 8;
    uVar17 = ((local_318[0] >> 0x18) * uVar17 + uVar17 & 0xffff) >> 8;
  }
  if ((int)(local_32c << 0x1a) < 0) {
    uVar14 = (uVar12 * uVar14 + uVar14 & 0xffff) >> 8;
    uVar16 = (uVar12 * uVar16 + uVar16 & 0xffff) >> 8;
    uVar17 = (uVar12 * uVar17 + uVar17 & 0xffff) >> 8;
  }
  if ((int)(local_32c << 0x16) < 0) {
    uVar8 = local_318[0] & 0xff;
    uVar14 = (uVar8 * uVar14 + uVar14 & 0xffff) >> 8;
    uVar16 = (uVar8 * uVar16 + uVar16 & 0xffff) >> 8;
    uVar17 = (uVar8 * uVar17 + uVar17 & 0xffff) >> 8;
  }
  if ((int)(local_32c << 0x19) < 0) {
    uVar8 = (param1 * local_378 + local_378 & 0xffff) >> 8;
    uVar18 = (param1 * local_374 + local_374 & 0xffff) >> 8;
    uVar19 = (param1 * local_370 + local_370 & 0xffff) >> 8;
  }
  else {
    uVar8 = local_378;
    uVar18 = local_374;
    uVar19 = local_370;
  }
  if ((local_32c & 3) == 0) goto LAB_00010f2e;
  switch(local_310) {
  case 1:
    local_388 = 0;
    local_380 = 0;
    local_37c = 0;
    local_384 = 0;
    goto LAB_00010d0c;
  case 3:
    local_384 = (uVar12 * uVar12 + uVar12 & 0xffff) >> 8;
    local_380 = (uVar14 * uVar14 + uVar14 & 0xffff) >> 8;
    local_37c = (uVar16 * uVar16 + uVar16 & 0xffff) >> 8;
    uVar5 = uVar17 * uVar17 + uVar17;
    break;
  case 4:
    bVar2 = (byte)uVar17;
    uVar5 = uVar12;
    uVar9 = uVar14;
    uVar1 = uVar16;
    goto LAB_00010d84;
  case 5:
    local_384 = (uVar12 * uVar12 + uVar12 & 0xffff) >> 8;
    local_380 = (uVar12 * uVar14 + uVar14 & 0xffff) >> 8;
    local_37c = (uVar12 * uVar16 + uVar16 & 0xffff) >> 8;
    uVar5 = uVar12 * uVar17 + uVar17;
    break;
  case 6:
    bVar2 = (byte)uVar12;
    goto LAB_00010db2;
  case 7:
    local_384 = (param1 * uVar12 + uVar12 & 0xffff) >> 8;
    local_380 = (param1 * uVar14 + uVar14 & 0xffff) >> 8;
    local_37c = (param1 * uVar16 + uVar16 & 0xffff) >> 8;
    uVar5 = param1 * uVar17 + uVar17;
    break;
  case 8:
    bVar2 = (byte)local_36c;
LAB_00010db2:
    uVar9 = (uint)(byte)~bVar2;
    local_384 = (uVar9 * uVar12 + uVar12 & 0xffff) >> 8;
    local_380 = (uVar9 * uVar14 + uVar14 & 0xffff) >> 8;
    uVar5 = uVar9 * uVar17 + uVar17;
    local_37c = (uVar9 * uVar16 + uVar16 & 0xffff) >> 8;
    break;
  case 9:
    local_384 = (param1 * uVar12 + uVar12 & 0xffff) >> 8;
    local_380 = (uVar18 * uVar14 + uVar14 & 0xffff) >> 8;
    local_37c = (uVar8 * uVar16 + uVar16 & 0xffff) >> 8;
    uVar5 = uVar19 * uVar17 + uVar17;
    break;
  case 10:
    bVar2 = (byte)uVar19;
    uVar5 = param1;
    uVar9 = uVar18;
    uVar1 = uVar8;
LAB_00010d84:
    local_37c = ((~uVar1 & 0xff) * uVar16 + uVar16 & 0xffff) >> 8;
    local_380 = ((~uVar9 & 0xff) * uVar14 + uVar14 & 0xffff) >> 8;
    local_384 = ((~uVar5 & 0xff) * uVar12 + uVar12 & 0xffff) >> 8;
    uVar5 = (byte)~bVar2 * uVar17 + uVar17;
    break;
  case 0xb:
    uVar5 = ~param1 & 0xff;
    if (uVar12 <= (~param1 & 0xff)) {
      uVar5 = uVar12;
    }
    local_380 = (uVar5 * uVar14 + uVar14 & 0xffff) >> 8;
    local_37c = (uVar5 * uVar16 + uVar16 & 0xffff) >> 8;
    local_388 = (uVar5 * uVar17 + uVar17 & 0xffff) >> 8;
LAB_00010e8c:
    local_384 = uVar12;
    goto LAB_00010d0c;
  default:
    if (-1 < *direct_config << 0x1c) {
      direct_messages_bug("blit_pixel","dfbfx.c",0xde,"unknown blend function %d",local_310);
    }
  case 2:
    local_388 = uVar17;
    local_380 = uVar14;
    local_37c = uVar16;
    goto LAB_00010e8c;
  }
  local_388 = (uVar5 & 0xffff) >> 8;
LAB_00010d0c:
  uVar5 = param1;
  switch(local_30c) {
  case 1:
    uVar19 = 0;
    uVar8 = 0;
    uVar18 = 0;
    uVar12 = 0;
    goto LAB_00010ef6;
  case 2:
    goto switchD_00010d16_caseD_2;
  case 3:
    break;
  case 4:
    uVar17 = ~uVar17 & 0xff;
    uVar12 = ~uVar12 & 0xff;
    uVar16 = ~uVar16 & 0xff;
    uVar14 = ~uVar14 & 0xff;
    break;
  case 5:
    uVar17 = uVar12;
    uVar16 = uVar12;
    uVar14 = uVar12;
    break;
  case 6:
    uVar17 = ~uVar12 & 0xff;
    uVar12 = uVar17;
    uVar16 = uVar17;
    uVar14 = uVar17;
    break;
  case 7:
    uVar17 = param1;
    uVar12 = param1;
    uVar16 = param1;
    goto LAB_00011034;
  case 8:
    uVar5 = ~param1 & 0xff;
    uVar17 = uVar5;
    uVar12 = uVar5;
    uVar16 = uVar5;
    goto LAB_00011034;
  case 9:
    uVar17 = uVar8;
    uVar12 = uVar18;
    uVar16 = uVar19;
    goto LAB_00011034;
  case 10:
    uVar5 = ~param1 & 0xff;
    uVar17 = ~uVar8 & 0xff;
    uVar12 = ~uVar18 & 0xff;
    uVar16 = ~uVar19 & 0xff;
LAB_00011034:
    uVar19 = (uVar16 * uVar19 + uVar19 & 0xffff) >> 8;
    uVar18 = (uVar12 * uVar18 + uVar18 & 0xffff) >> 8;
    uVar8 = (uVar17 * uVar8 + uVar8 & 0xffff) >> 8;
    uVar12 = (uVar5 * param1 + param1 & 0xffff) >> 8;
    goto LAB_00010ef6;
  case 0xb:
    if ((~param1 & 0xff) <= uVar12) {
      uVar12 = ~param1 & 0xff;
    }
    uVar18 = (uVar12 * uVar18 + uVar18 & 0xffff) >> 8;
    uVar8 = (uVar12 * uVar8 + uVar8 & 0xffff) >> 8;
    uVar19 = (uVar12 * uVar19 + uVar19 & 0xffff) >> 8;
    goto switchD_00010d16_caseD_2;
  default:
    if (-1 < *direct_config << 0x1c) {
      direct_messages_bug("blit_pixel","dfbfx.c",0x135,"unknown blend function %d",local_30c);
    }
switchD_00010d16_caseD_2:
    uVar12 = param1;
    goto LAB_00010ef6;
  }
  uVar18 = (uVar14 * uVar18 + uVar18 & 0xffff) >> 8;
  uVar8 = (uVar16 * uVar8 + uVar8 & 0xffff) >> 8;
  uVar12 = (uVar12 * param1 + param1 & 0xffff) >> 8;
  uVar19 = (uVar17 * uVar19 + uVar19 & 0xffff) >> 8;
LAB_00010ef6:
  local_384 = local_384 + uVar12;
  local_380 = local_380 + uVar18;
  if (0xfe < local_384) {
    local_384 = 0xff;
  }
  if (0xfe < local_380) {
    local_380 = 0xff;
  }
  uVar12 = local_384 & 0xff;
  local_37c = local_37c + uVar8;
  uVar14 = local_380 & 0xff;
  if (0xfe < local_37c) {
    local_37c = 0xff;
  }
  local_388 = local_388 + uVar19;
  uVar16 = local_37c & 0xff;
  if (0xfe < local_388) {
    local_388 = 0xff;
  }
  uVar17 = local_388 & 0xff;
LAB_00010f2e:
  uVar8 = local_32c;
  if ((local_32c & 0x80) != 0) {
    iVar13 = uVar12 + 1;
    bVar2 = FUN_00011368(uVar14 << 8,iVar13);
    uVar14 = (uint)bVar2;
    bVar2 = FUN_00011368(uVar16 << 8,iVar13);
    uVar16 = (uint)bVar2;
    bVar2 = FUN_00011368(uVar17 << 8,iVar13);
    uVar17 = (uint)bVar2;
  }
  if ((uVar8 & 0x400) != 0) {
    uVar12 = uVar12 ^ param1;
    uVar14 = local_374 ^ uVar14;
    uVar16 = local_378 ^ uVar16;
    uVar17 = uVar17 ^ local_370;
  }
LAB_00010f78:
  param1 = uVar12;
  local_378 = uVar16;
  local_374 = uVar14;
  local_370 = uVar17;
LAB_00010f80:
  printf("  result:     %02x %02x %02x %02x\n",param1,local_374,local_378,local_370);
  return 0;
}



/* FUNCTION _INIT_1 @ 00011100 */

void _INIT_1(void)

{
  return;
}



/* FUNCTION entry @ 00011110 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(FUN_00010898 + 1,in_stack_00000000,&uStack00000004,FUN_00011624 + 1,
                    &DAT_00011665,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __gmon_start__ @ 00011158 */

void __gmon_start__(void)

{
  if (DAT_00022084 == 0) {
    DAT_00022084 = 1;
    __monstartup((u_long)(entry + 1),(u_long)"Invalid characters in color string: \'%s\'\n");
    __cxa_atexit(_mcleanup,0,DAT_00022070);
    return;
  }
  return;
}



/* FUNCTION FUN_00011198 @ 00011198 */

/* WARNING: Removing unreachable block (ram,0x000111ac) */

void FUN_00011198(void)

{
  if (DAT_00022084 == 0) {
    DAT_00022084 = 1;
    __monstartup((u_long)(entry + 1),(u_long)"Invalid characters in color string: \'%s\'\n");
    __cxa_atexit(_mcleanup,0,DAT_00022070);
    return;
  }
  return;
}



/* FUNCTION FUN_000111bc @ 000111bc */

/* WARNING: Removing unreachable block (ram,0x000111d0) */
/* WARNING: Removing unreachable block (ram,0x000111da) */

void FUN_000111bc(void)

{
  return;
}



/* FUNCTION FUN_000111e0 @ 000111e0 */

/* WARNING: Removing unreachable block (ram,0x000111fc) */
/* WARNING: Removing unreachable block (ram,0x00011206) */

void FUN_000111e0(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 0001120c */

void _FINI_0(void)

{
  if (DAT_00022088 == '\0') {
    FUN_000111bc();
    DAT_00022088 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00011224 */

/* WARNING: Removing unreachable block (ram,0x000111fc) */
/* WARNING: Removing unreachable block (ram,0x00011206) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00011228 @ 00011228 */

bool FUN_00011228(char *param_1,undefined4 param_2)

{
  char cVar1;
  char *__nptr;
  ulong uVar2;
  undefined8 uVar3;
  char *local_10;
  undefined4 uStack_c;
  
  local_10 = param_1;
  uStack_c = param_2;
  uVar3 = __gnu_mcount_nc();
  __nptr = (char *)uVar3;
  if (*__nptr == '#') {
    __nptr = __nptr + 1;
  }
  if ((*__nptr == '0') && (__nptr[1] == 'x')) {
    __nptr = __nptr + 2;
  }
  uVar2 = strtoul(__nptr,&local_10,0x10);
  cVar1 = *local_10;
  if (cVar1 == '\0') {
    *(uint *)((ulonglong)uVar3 >> 0x20) =
         uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  }
  else {
    fprintf(stderr,"Invalid characters in color string: \'%s\'\n",local_10);
  }
  return cVar1 == '\0';
}



/* FUNCTION FUN_00011278 @ 00011278 */

void FUN_00011278(void)

{
  char *param3;
  uint uVar1;
  uint uVar2;
  
  param3 = (char *)__gnu_mcount_nc();
  uVar1 = 0;
  fprintf(stderr,
          "\nDirectFB Blitting FX Demonstrator (version %s)\n\nUsage: %s [options]\n\nOptions:\n   -b, --blittingflags   <flag>[,<flag>]     Set blitting flags\n   -D, --destination     <0xAARRGGBB>        Set destination value (ARGB32 in hex)\n   -S, --source          <0xAARRGGBB>        Set source value (ARGB32 in hex)\n   -c, --color           <0xAARRGGBB>        Set color (ARGB32 in hex)\n   -s, --srcblend        <func>              Set source blend function\n   -d, --dstblend        <func>              Set destination blend function\n\nBlitting flags:\n"
          ,"1.6.3",param3);
  do {
    fprintf(stderr,"  %-20s",(char *)(&DAT_00011ca8)[uVar1 * 2]);
    if ((uVar1 & 3) == 3) {
      fputc(10,stderr);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 != 0x1a);
  fputs("(any other value means NOFX)\n\nBlend functions:",stderr);
  uVar1 = 0;
  do {
    if ((uVar1 & 3) == 0) {
      fputc(10,stderr);
    }
    uVar2 = uVar1 + 1;
    fprintf(stderr,"  %-20s",(char *)(&DAT_00011d80)[uVar1 * 2]);
    uVar1 = uVar2;
  } while (uVar2 != 0xb);
  fputc(10,stderr);
  return;
}



/* FUNCTION FUN_00011310 @ 00011310 */

undefined4 FUN_00011310(void)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = __gnu_mcount_nc();
  iVar2 = 0;
  do {
    iVar1 = strcasecmp((char *)uVar3,(char *)(&DAT_00011d80)[iVar2 * 2]);
    if (iVar1 == 0) {
      *(undefined4 *)((ulonglong)uVar3 >> 0x20) = (&DAT_00011d7c)[iVar2 * 2];
      return 1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0xc);
  fprintf(stderr,"Unknown blend function: \'%s\'\n",(char *)uVar3);
  return 0;
}



/* FUNCTION FUN_00011368 @ 00011368 */

ulonglong FUN_00011368(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x000113a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*(code *)(&UNK_000113b0 + (0x1f - (LZCOUNT(uVar2) - LZCOUNT(uVar1))) * 0x10))(0);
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



/* FUNCTION FUN_00011624 @ 00011624 */

void FUN_00011624(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x21ec8;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 2);
  return;
}



/* FUNCTION _DT_FINI @ 00011680 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION _mcleanup @ 00023004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _mcleanup(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 0002300c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_messages_bug @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */

void direct_messages_bug(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_atexit @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_atexit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcasestr @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcasestr(char *__haystack,char *__needle)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __monstartup @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __monstartup(u_long __lowpc,u_long __highpc)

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



/* FUNCTION __libc_start_main @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtoul @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION putchar @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcasecmp @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputs @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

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



/* FUNCTION fputc @ 00023048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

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



/* FUNCTION __gnu_mcount_nc @ 00023050 */

/* WARNING: Control flow encountered bad instruction data */

void __gnu_mcount_nc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


