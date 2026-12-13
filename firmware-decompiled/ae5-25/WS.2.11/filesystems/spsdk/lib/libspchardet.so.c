/* Ghidra decompilation; not original vendor source. */
/* Program: libspchardet.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00011290 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION filter_without_english_letters @ 000112b0 */

void filter_without_english_letters(void)

{
  filter_without_english_letters();
  return;
}



/* FUNCTION strcasecmp @ 000112c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcasecmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION diag_printf @ 000112d4 */

void diag_printf(void)

{
  diag_printf();
  return;
}



/* FUNCTION free @ 000112e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION free @ 000112e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION cs_free @ 000112f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void cs_free(void *__ptr)

{
  cs_free(__ptr);
  return;
}



/* FUNCTION strlen @ 000112fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION memcpy @ 00011308 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION printf @ 00011314 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION malloc @ 00011320 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION malloc @ 00011324 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION filter_with_english_letters @ 00011330 */

void filter_with_english_letters(void)

{
  filter_with_english_letters();
  return;
}



/* FUNCTION CS_GuessCodePage @ 0001133c */

void CS_GuessCodePage(void)

{
  CS_GuessCodePage();
  return;
}



/* FUNCTION findPossibleEncodings @ 00011348 */

void findPossibleEncodings(void)

{
  findPossibleEncodings();
  return;
}



/* FUNCTION puts @ 00011354 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION cs_malloc @ 00011360 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * cs_malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = cs_malloc(__size);
  return pvVar1;
}



/* FUNCTION strcmp @ 0001136c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION __cxa_finalize @ 00011378 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION entry @ 00011388 */

/* WARNING: Removing unreachable block (ram,0x0001139c) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000113ac @ 000113ac */

/* WARNING: Removing unreachable block (ram,0x000113bc) */
/* WARNING: Removing unreachable block (ram,0x000113c2) */

void FUN_000113ac(void)

{
  return;
}



/* FUNCTION FUN_000113d8 @ 000113d8 */

/* WARNING: Removing unreachable block (ram,0x000113f0) */
/* WARNING: Removing unreachable block (ram,0x000113f6) */

void FUN_000113d8(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 0001140c */

void _FINI_0(void)

{
  if (DAT_000391d0 == '\0') {
    __cxa_finalize(DAT_000390b8);
    FUN_000113ac();
    DAT_000391d0 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 0001144c */

/* WARNING: Removing unreachable block (ram,0x000113f0) */
/* WARNING: Removing unreachable block (ram,0x000113f6) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00011450 @ 00011450 */

undefined4 FUN_00011450(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = 0;
LAB_00011454:
  do {
    if (param_3 <= iVar2) {
      return 0;
    }
    iVar1 = param_3 + iVar2 >> 1;
    uVar3 = (uint)*(ushort *)(param_2 + iVar1 * 4 + 2);
    if (param_1 < (int)(uint)*(ushort *)(param_2 + iVar1 * 4)) {
      if (param_1 <= (int)uVar3) {
        param_3 = iVar1;
        goto LAB_00011454;
      }
    }
    else if (param_1 <= (int)uVar3) {
      return 1;
    }
    iVar2 = iVar1 + 1;
  } while( true );
}



/* FUNCTION findPossibleEncodings @ 00011484 */

byte findPossibleEncodings(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  
  if (param_1 < 0x80) {
    bVar2 = 0xf;
  }
  else {
    iVar1 = FUN_00011450(param_1,&DAT_000157a8,0x66,param_4,param_4);
    bVar2 = iVar1 != 0;
    iVar1 = FUN_00011450(param_1,&DAT_00015394,0x105);
    if (iVar1 != 0) {
      bVar2 = bVar2 | 2;
    }
    iVar1 = FUN_00011450(param_1,&DAT_00014ca4,0xae);
    if (iVar1 != 0) {
      bVar2 = bVar2 | 4;
    }
    iVar1 = FUN_00011450(param_1,&DAT_00014f5c,0x10e);
    if (iVar1 != 0) {
      bVar2 = bVar2 | 8;
    }
  }
  return bVar2;
}



/* FUNCTION CS_GuessCodePage @ 000114f0 */

undefined4 CS_GuessCodePage(undefined4 param_1,undefined4 param_2,char *param_3)

{
  float fVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  int *piVar8;
  char *__s1;
  undefined4 *puVar9;
  float fVar10;
  
  piVar8 = &DAT_000391d4;
  iVar5 = 0;
  puVar4 = &DAT_000391d4;
  do {
    iVar5 = iVar5 + 1;
    *puVar4 = 1;
    puVar4 = puVar4 + 1;
  } while (iVar5 != 0xc);
  iVar5 = -1;
  fVar1 = 0.0;
  iVar7 = 0;
  puVar4 = &DAT_00038ec8;
  do {
    puVar9 = (undefined4 *)*puVar4;
    if (puVar9 != (undefined4 *)0x0) {
      if (((code *)*puVar9 != (code *)0x0) &&
         (iVar2 = (*(code *)*puVar9)(param_1,param_2), iVar2 == 2)) {
        *piVar8 = 0;
      }
      if (((code *)puVar9[1] != (code *)0x0) && (*piVar8 != 2)) {
        fVar10 = (float)(*(code *)puVar9[1])();
        pcVar3 = (char *)(*(code *)puVar9[2])();
        iVar2 = strcmp(pcVar3,param_3);
        if (iVar2 == 0) {
          fVar10 = fVar10 + 0.2;
        }
        if ((0.01 < fVar10) && (fVar1 < fVar10)) {
          iVar5 = iVar7;
          fVar1 = fVar10;
        }
      }
    }
    iVar7 = iVar7 + 1;
    piVar8 = piVar8 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar7 != 0xc);
  if (iVar5 != -1) {
    iVar7 = (&DAT_00038ec8)[iVar5];
    pcVar6 = *(code **)(iVar7 + 8);
    if ((pcVar6 != (code *)0x0) && ((&DAT_000391d4)[iVar5] != 2)) {
      (*pcVar6)();
      iVar5 = 0;
      do {
        __s1 = (char *)(&DAT_00038c30)[iVar5 * 2];
        pcVar3 = (char *)(**(code **)(iVar7 + 8))();
        iVar2 = strcmp(__s1,pcVar3);
        if (iVar2 == 0) {
          return (&DAT_00038c2c)[iVar5 * 2];
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != 8);
      return 0;
    }
  }
  puts("We can\'t match any character set");
  return 0;
}



/* FUNCTION cs_malloc @ 00011618 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * cs_malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION cs_free @ 0001161c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void cs_free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION filter_with_english_letters @ 00011620 */

/* WARNING: Type propagation algorithm not settling */

undefined4 filter_with_english_letters(byte *param_1,size_t param_2,int *param_3,int *param_4)

{
  bool bVar1;
  void *pvVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar10;
  byte *pbVar9;
  undefined1 *puVar11;
  
  pvVar2 = cs_malloc(param_2);
  *param_3 = (int)pvVar2;
  uVar3 = 0;
  if (pvVar2 != (void *)0x0) {
    bVar1 = true;
    pbVar7 = param_1;
    pbVar4 = param_1;
    while (pbVar4 < param_1 + param_2) {
      uVar8 = (uint)*pbVar4;
      if (uVar8 == 0x3e) {
        bVar1 = true;
      }
      else if (uVar8 == 0x3c) {
        bVar1 = false;
      }
      if (((*pbVar4 & 0x80) == 0) && ((0x39 < uVar8 - 0x41 || (uVar8 - 0x5b < 6)))) {
        if ((pbVar4 <= pbVar7) || (bVar1)) {
          pbVar7 = pbVar4 + 1;
        }
        else {
          pbVar6 = (byte *)((int)pvVar2 + -1);
          pbVar10 = pbVar7;
          do {
            pbVar9 = pbVar10 + 1;
            pbVar6 = pbVar6 + 1;
            *pbVar6 = *pbVar10;
            pbVar10 = pbVar9;
          } while (pbVar9 != pbVar4);
          puVar11 = (undefined1 *)((int)pvVar2 + ((int)pbVar9 - (int)pbVar7));
          pvVar2 = (void *)((int)pvVar2 + (int)(pbVar9 + (1 - (int)pbVar7)));
          *puVar11 = 0x20;
          pbVar7 = pbVar7 + (int)(pbVar9 + (1 - (int)pbVar7));
        }
      }
      pbVar4 = pbVar4 + 1;
    }
    if (-1 < (int)param_2) {
      param_1 = param_1 + param_2;
    }
    if (!bVar1) {
      pbVar4 = (byte *)((int)pvVar2 + -1);
      for (pbVar6 = pbVar7; pbVar6 < param_1; pbVar6 = pbVar6 + 1) {
        pbVar4 = pbVar4 + 1;
        *pbVar4 = *pbVar6;
      }
      iVar5 = (int)param_1 - (int)pbVar7;
      if (param_1 < pbVar7) {
        iVar5 = 0;
      }
      pvVar2 = (void *)((int)pvVar2 + iVar5);
    }
    *param_4 = (int)pvVar2 - *param_3;
    uVar3 = 1;
  }
  return uVar3;
}



/* FUNCTION filter_without_english_letters @ 000116d8 */

/* WARNING: Type propagation algorithm not settling */

undefined4 filter_without_english_letters(byte *param_1,size_t param_2,int *param_3,int *param_4)

{
  byte bVar1;
  bool bVar2;
  void *pvVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  
  pvVar3 = cs_malloc(param_2);
  *param_3 = (int)pvVar3;
  uVar4 = 0;
  if (pvVar3 != (void *)0x0) {
    bVar2 = false;
    pbVar7 = param_1;
    pbVar9 = param_1;
    while (pbVar7 < param_1 + param_2) {
      bVar1 = *pbVar7;
      if ((bVar1 & 0x80) == 0) {
        if ((0x39 < bVar1 - 0x41) || (bVar1 - 0x5b < 6)) {
          if ((bVar2) && (pbVar9 < pbVar7)) {
            pbVar6 = (byte *)((int)pvVar3 + -1);
            pbVar5 = pbVar9;
            do {
              pbVar10 = pbVar5 + 1;
              pbVar6 = pbVar6 + 1;
              *pbVar6 = *pbVar5;
              pbVar5 = pbVar10;
            } while (pbVar10 != pbVar7);
            puVar8 = (undefined1 *)((int)pvVar3 + ((int)pbVar10 - (int)pbVar9));
            pvVar3 = (void *)((int)pvVar3 + (int)(pbVar10 + (1 - (int)pbVar9)));
            bVar2 = false;
            *puVar8 = 0x20;
            pbVar9 = pbVar9 + (int)(pbVar10 + (1 - (int)pbVar9));
          }
          else {
            pbVar9 = pbVar7 + 1;
          }
        }
      }
      else {
        bVar2 = true;
      }
      pbVar7 = pbVar7 + 1;
    }
    if (-1 < (int)param_2) {
      param_1 = param_1 + param_2;
    }
    if ((bVar2) && (pbVar9 < param_1)) {
      pbVar7 = (byte *)((int)pvVar3 + -1);
      pbVar6 = pbVar9;
      do {
        pbVar5 = pbVar6 + 1;
        pbVar7 = pbVar7 + 1;
        *pbVar7 = *pbVar6;
        pbVar6 = pbVar5;
      } while (pbVar5 != param_1);
      pvVar3 = (void *)((int)pvVar3 + ((int)pbVar5 - (int)pbVar9));
    }
    *param_4 = (int)pvVar3 - *param_3;
    uVar4 = 1;
  }
  return uVar4;
}



/* FUNCTION FUN_00011780 @ 00011780 */

undefined4 FUN_00011780(void)

{
  undefined4 uVar1;
  
  uVar1 = 0x3f7d70a4;
  if (DAT_00039208 != 0) {
    uVar1 = 0x3c23d70a;
  }
  return uVar1;
}



/* FUNCTION FUN_0001183c @ 0001183c */

float FUN_0001183c(void)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  
  if ((DAT_00039224 < 1) || (DAT_0003921c < 5)) {
    return 0.01;
  }
  if (DAT_00039224 == DAT_0003921c) {
    return 0.99;
  }
  fVar1 = (float)VectorSignedToFloat(DAT_0003921c,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorSignedToFloat(DAT_00039224 - DAT_0003921c,(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = fVar1 / (fVar2 * 0.75);
  if (0.99 <= fVar1) {
    fVar1 = 0.99;
  }
  return fVar1;
}



/* FUNCTION FUN_000118a4 @ 000118a4 */

int FUN_000118a4(byte *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  undefined4 *extraout_r1;
  bool bVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  float fVar14;
  
  bVar3 = false;
  iVar10 = 0;
  DAT_00039224 = 0;
  bVar1 = false;
  iVar13 = 0;
  bVar2 = false;
  uVar4 = 0;
  DAT_0003921c = 0;
  DAT_00039218 = 0;
  DAT_00039220 = 0;
  bVar5 = false;
  iVar9 = DAT_00039210;
  iVar11 = DAT_00039214;
  for (pbVar8 = param_1; pbVar8 != param_1 + param_2; pbVar8 = pbVar8 + 1) {
    uVar12 = (uint)*pbVar8;
    uVar6 = *(uint *)(((int)uVar12 >> 3) * 4 + 0x1b618) >> ((uVar12 & 7) << 2) & 0xf;
    if (uVar4 == 0) {
      bVar2 = true;
      iVar11 = *(int *)(uVar6 * 4 + 0x1b6a4);
      iVar9 = 0;
    }
    iVar9 = iVar9 + 1;
    uVar6 = uVar4 * 5 + uVar6;
    uVar4 = *(uint *)((uVar6 >> 3) * 4 + 0x1b698) >> ((uVar6 & 7) << 2) & 0xf;
    if (uVar4 == 2) {
      if (bVar2) {
        DAT_00039214 = iVar11;
      }
      if (bVar1) {
        DAT_00039224 = iVar13;
      }
      if (bVar3) {
        DAT_0003921c = iVar10;
      }
      DAT_00039220 = 1;
      DAT_00039210 = iVar9;
      DAT_00039218 = uVar4;
      goto LAB_000119ec;
    }
    if ((((uVar4 == 0) && (pbVar8 != param_1)) && (iVar11 == 2)) && (0xa3 < pbVar8[-1])) {
      iVar7 = (pbVar8[-1] - 0xa4) * 0x9d + uVar12;
      if (uVar12 < 0xa1) {
        iVar7 = iVar7 + -0x40;
        if (iVar7 < 0) goto LAB_00011a82;
      }
      else {
        iVar7 = iVar7 + -0x62;
      }
      iVar13 = iVar13 + 1;
      if ((iVar7 < 0x1500) && (*(short *)(&DAT_0001bb36 + iVar7 * 2) < 0x200)) {
        iVar10 = iVar10 + 1;
        bVar3 = true;
      }
      bVar1 = true;
    }
LAB_00011a82:
    bVar5 = true;
  }
  if (bVar5) {
    DAT_00039210 = iVar9;
    DAT_00039218 = uVar4;
  }
  if (bVar2) {
    DAT_00039214 = iVar11;
  }
  if (bVar1) {
    DAT_00039224 = iVar13;
    if (bVar3) {
LAB_00011956:
      DAT_0003921c = iVar10;
    }
LAB_000119ec:
    if (0x40 < DAT_00039224) goto LAB_00011a04;
  }
  else if (bVar3) goto LAB_00011956;
  DAT_00039224 = 0;
  DAT_0003921c = 0;
LAB_00011a04:
  if (((DAT_00039220 == 0) && (0x40 < DAT_00039224)) &&
     (fVar14 = (float)FUN_0001183c(), 0.95 < fVar14)) {
    *extraout_r1 = 1;
  }
  return DAT_00039220;
}



/* FUNCTION FUN_00011afc @ 00011afc */

undefined * FUN_00011afc(void)

{
  return &DAT_00015961;
}



/* FUNCTION FUN_00011b08 @ 00011b08 */

float FUN_00011b08(void)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  
  if ((DAT_0003923c < 1) || (DAT_00039234 < 5)) {
    return 0.01;
  }
  if (DAT_0003923c == DAT_00039234) {
    return 0.99;
  }
  fVar1 = (float)VectorSignedToFloat(DAT_00039234,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorSignedToFloat(DAT_0003923c - DAT_00039234,(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = fVar1 / (fVar2 * 3.0);
  if (0.99 <= fVar1) {
    fVar1 = 0.99;
  }
  return fVar1;
}



/* FUNCTION FUN_00011b70 @ 00011b70 */

int FUN_00011b70(byte *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  undefined4 *extraout_r1;
  bool bVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  float fVar14;
  
  bVar3 = false;
  iVar10 = 0;
  DAT_0003923c = 0;
  bVar1 = false;
  iVar13 = 0;
  bVar2 = false;
  uVar4 = 0;
  DAT_00039234 = 0;
  DAT_00039230 = 0;
  DAT_00039238 = 0;
  bVar5 = false;
  iVar9 = DAT_00039228;
  iVar11 = DAT_0003922c;
  for (pbVar8 = param_1; pbVar8 != param_1 + param_2; pbVar8 = pbVar8 + 1) {
    uVar12 = (uint)*pbVar8;
    uVar6 = *(uint *)(((int)uVar12 >> 3) * 4 + 0x1b6d0) >> ((uVar12 & 7) << 2) & 0xf;
    if (uVar4 == 0) {
      bVar2 = true;
      iVar11 = *(int *)(uVar6 * 4 + 0x1b6b8);
      iVar9 = 0;
    }
    iVar9 = iVar9 + 1;
    uVar6 = uVar4 * 6 + uVar6;
    uVar4 = *(uint *)((uVar6 >> 3) * 4 + 0x1b750) >> ((uVar6 & 7) << 2) & 0xf;
    if (uVar4 == 2) {
      if (bVar2) {
        DAT_0003922c = iVar11;
      }
      if (bVar1) {
        DAT_0003923c = iVar13;
      }
      if (bVar3) {
        DAT_00039234 = iVar10;
      }
      DAT_00039238 = 1;
      DAT_00039228 = iVar9;
      DAT_00039230 = uVar4;
      goto LAB_00011cb8;
    }
    if ((((uVar4 == 0) && (pbVar8 != param_1)) && (iVar11 == 2)) &&
       ((0x9f < pbVar8[-1] && (iVar7 = (pbVar8[-1] - 0xa1) * 0x5e + uVar12 + -0xa1, -1 < iVar7)))) {
      iVar13 = iVar13 + 1;
      if ((iVar7 < 0x1110) && (*(short *)(&DAT_0001e536 + iVar7 * 2) < 0x200)) {
        iVar10 = iVar10 + 1;
        bVar3 = true;
      }
      bVar1 = true;
    }
    bVar5 = true;
  }
  if (bVar5) {
    DAT_00039228 = iVar9;
    DAT_00039230 = uVar4;
  }
  if (bVar2) {
    DAT_0003922c = iVar11;
  }
  if (bVar1) {
    DAT_0003923c = iVar13;
    if (bVar3) {
LAB_00011c22:
      DAT_00039234 = iVar10;
    }
LAB_00011cb8:
    if (0x40 < DAT_0003923c) goto LAB_00011cd0;
  }
  else if (bVar3) goto LAB_00011c22;
  DAT_0003923c = 0;
  DAT_00039234 = 0;
LAB_00011cd0:
  if (((DAT_00039238 == 0) && (0x40 < DAT_0003923c)) &&
     (fVar14 = (float)FUN_00011b08(), 0.95 < fVar14)) {
    *extraout_r1 = 1;
  }
  return DAT_00039238;
}



/* FUNCTION FUN_00011dc8 @ 00011dc8 */

float FUN_00011dc8(void)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  
  if ((DAT_00039254 < 1) || (DAT_0003924c < 5)) {
    return 0.01;
  }
  if (DAT_00039254 == DAT_0003924c) {
    return 0.99;
  }
  fVar1 = (float)VectorSignedToFloat(DAT_0003924c,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorSignedToFloat(DAT_00039254 - DAT_0003924c,(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = fVar1 / (fVar2 * 6.0);
  if (0.99 <= fVar1) {
    fVar1 = 0.99;
  }
  return fVar1;
}



/* FUNCTION FUN_00011e30 @ 00011e30 */

int FUN_00011e30(byte *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  undefined4 *extraout_r1;
  bool bVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  float fVar14;
  
  bVar3 = false;
  iVar10 = 0;
  DAT_00039254 = 0;
  bVar1 = false;
  iVar13 = 0;
  bVar2 = false;
  uVar4 = 0;
  DAT_0003924c = 0;
  DAT_00039248 = 0;
  DAT_00039250 = 0;
  bVar5 = false;
  iVar9 = DAT_00039240;
  iVar11 = DAT_00039244;
  for (pbVar8 = param_1; pbVar8 != param_1 + param_2; pbVar8 = pbVar8 + 1) {
    uVar12 = (uint)*pbVar8;
    uVar6 = *(uint *)(((int)uVar12 >> 3) * 4 + 0x1b774) >> ((uVar12 & 7) << 2) & 0xf;
    if (uVar4 == 0) {
      bVar2 = true;
      iVar11 = *(int *)(uVar6 * 4 + 0x1b764);
      iVar9 = 0;
    }
    iVar9 = iVar9 + 1;
    uVar6 = uVar4 * 4 + uVar6;
    uVar4 = *(uint *)((uVar6 >> 3) * 4 + 0x1b7f4) >> ((uVar6 & 7) << 2) & 0xf;
    if (uVar4 == 2) {
      if (bVar2) {
        DAT_00039244 = iVar11;
      }
      if (bVar1) {
        DAT_00039254 = iVar13;
      }
      if (bVar3) {
        DAT_0003924c = iVar10;
      }
      DAT_00039250 = 1;
      DAT_00039240 = iVar9;
      DAT_00039248 = uVar4;
      goto LAB_00011f78;
    }
    if ((((uVar4 == 0) && (pbVar8 != param_1)) && (iVar11 == 2)) &&
       ((0xaf < pbVar8[-1] && (iVar7 = (pbVar8[-1] - 0xb0) * 0x5e + uVar12 + -0xa1, -1 < iVar7)))) {
      iVar13 = iVar13 + 1;
      if ((iVar7 < 0x930) && (*(short *)(&DAT_00020756 + iVar7 * 2) < 0x200)) {
        iVar10 = iVar10 + 1;
        bVar3 = true;
      }
      bVar1 = true;
    }
    bVar5 = true;
  }
  if (bVar5) {
    DAT_00039240 = iVar9;
    DAT_00039248 = uVar4;
  }
  if (bVar2) {
    DAT_00039244 = iVar11;
  }
  if (bVar1) {
    DAT_00039254 = iVar13;
    if (bVar3) {
LAB_00011ee2:
      DAT_0003924c = iVar10;
    }
LAB_00011f78:
    if (0x40 < DAT_00039254) goto LAB_00011f90;
  }
  else if (bVar3) goto LAB_00011ee2;
  DAT_00039254 = 0;
  DAT_0003924c = 0;
LAB_00011f90:
  if (((DAT_00039250 == 0) && (0x40 < DAT_00039254)) &&
     (fVar14 = (float)FUN_00011dc8(), 0.95 < fVar14)) {
    *extraout_r1 = 1;
  }
  return DAT_00039250;
}



/* FUNCTION FUN_00012088 @ 00012088 */

float FUN_00012088(void)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  
  if ((DAT_0003926c < 1) || (DAT_00039264 < 5)) {
    return 0.01;
  }
  if (DAT_0003926c == DAT_00039264) {
    return 0.99;
  }
  fVar1 = (float)VectorSignedToFloat(DAT_00039264,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorSignedToFloat(DAT_0003926c - DAT_00039264,(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = fVar1 / (fVar2 * 0.75);
  if (0.99 <= fVar1) {
    fVar1 = 0.99;
  }
  return fVar1;
}



/* FUNCTION FUN_000120f0 @ 000120f0 */

int FUN_000120f0(byte *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  undefined4 *extraout_r1;
  bool bVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  float fVar14;
  
  bVar3 = false;
  iVar10 = 0;
  DAT_0003926c = 0;
  bVar2 = false;
  iVar11 = 0;
  bVar1 = false;
  uVar4 = 0;
  DAT_00039264 = 0;
  DAT_00039260 = 0;
  DAT_00039268 = 0;
  bVar5 = false;
  iVar9 = DAT_00039258;
  iVar12 = DAT_0003925c;
  for (pbVar8 = param_1; pbVar8 != param_1 + param_2; pbVar8 = pbVar8 + 1) {
    uVar13 = (uint)*pbVar8;
    uVar6 = *(uint *)(((int)uVar13 >> 3) * 4 + 0x1b818) >> ((uVar13 & 7) << 2) & 0xf;
    if (uVar4 == 0) {
      bVar1 = true;
      iVar12 = *(int *)(uVar6 * 4 + 0x1b7fc);
      iVar9 = 0;
    }
    iVar9 = iVar9 + 1;
    uVar6 = uVar4 * 7 + uVar6;
    uVar4 = *(uint *)((uVar6 >> 3) * 4 + 0x1b898) >> ((uVar6 & 7) << 2) & 0xf;
    if (uVar4 == 2) {
      if (bVar1) {
        DAT_0003925c = iVar12;
      }
      if (bVar2) {
        DAT_0003926c = iVar11;
      }
      if (bVar3) {
        DAT_00039264 = iVar10;
      }
      DAT_00039268 = 1;
      DAT_00039258 = iVar9;
      DAT_00039260 = uVar4;
      goto LAB_0001223a;
    }
    if ((((uVar4 == 0) && (pbVar8 != param_1)) && (iVar12 == 2)) &&
       ((0xc3 < pbVar8[-1] && (iVar7 = (pbVar8[-1] - 0xc4) * 0x5e + uVar13 + -0xa1, -1 < iVar7)))) {
      iVar11 = iVar11 + 1;
      bVar2 = true;
      if (*(short *)(&DAT_000219b6 + iVar7 * 2) < 0x200) {
        iVar10 = iVar10 + 1;
        bVar3 = true;
      }
    }
    bVar5 = true;
  }
  if (bVar5) {
    DAT_00039258 = iVar9;
    DAT_00039260 = uVar4;
  }
  if (bVar1) {
    DAT_0003925c = iVar12;
  }
  if (bVar2) {
    DAT_0003926c = iVar11;
    if (bVar3) {
LAB_000121a2:
      DAT_00039264 = iVar10;
    }
LAB_0001223a:
    if (0x40 < DAT_0003926c) goto LAB_00012252;
  }
  else if (bVar3) goto LAB_000121a2;
  DAT_0003926c = 0;
  DAT_00039264 = 0;
LAB_00012252:
  if (((DAT_00039268 == 0) && (0x40 < DAT_0003926c)) &&
     (fVar14 = (float)FUN_00012088(), 0.95 < fVar14)) {
    *extraout_r1 = 1;
  }
  return DAT_00039268;
}



/* FUNCTION FUN_00012344 @ 00012344 */

float FUN_00012344(void)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  
  if ((DAT_00039284 < 1) || (DAT_0003927c < 5)) {
    return 0.01;
  }
  if (DAT_00039284 == DAT_0003927c) {
    return 0.99;
  }
  fVar1 = (float)VectorSignedToFloat(DAT_0003927c,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorSignedToFloat(DAT_00039284 - DAT_0003927c,(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = fVar1 / (fVar2 * 0.9);
  if (0.99 <= fVar1) {
    fVar1 = 0.99;
  }
  return fVar1;
}



/* FUNCTION FUN_000123b0 @ 000123b0 */

int FUN_000123b0(byte *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  undefined4 *extraout_r1;
  bool bVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  float fVar14;
  
  bVar3 = false;
  iVar10 = 0;
  DAT_00039284 = 0;
  bVar1 = false;
  iVar13 = 0;
  bVar2 = false;
  uVar4 = 0;
  DAT_0003927c = 0;
  DAT_00039278 = 0;
  DAT_00039280 = 0;
  bVar5 = false;
  iVar9 = DAT_00039270;
  iVar11 = DAT_00039274;
  for (pbVar8 = param_1; pbVar8 != param_1 + param_2; pbVar8 = pbVar8 + 1) {
    uVar12 = (uint)*pbVar8;
    uVar6 = *(uint *)(((int)uVar12 >> 3) * 4 + 0x1b8cc) >> ((uVar12 & 7) << 2) & 0xf;
    if (uVar4 == 0) {
      bVar2 = true;
      iVar11 = *(int *)(uVar6 * 4 + 0x1b8b0);
      iVar9 = 0;
    }
    iVar9 = iVar9 + 1;
    uVar6 = uVar4 * 7 + uVar6;
    uVar4 = *(uint *)((uVar6 >> 3) * 4 + 0x1b94c) >> ((uVar6 & 7) << 2) & 0xf;
    if (uVar4 == 2) {
      if (bVar2) {
        DAT_00039274 = iVar11;
      }
      if (bVar1) {
        DAT_00039284 = iVar13;
      }
      if (bVar3) {
        DAT_0003927c = iVar10;
      }
      DAT_00039280 = 1;
      DAT_00039270 = iVar9;
      DAT_00039278 = uVar4;
      goto LAB_000124f8;
    }
    if ((((uVar4 == 0) && (pbVar8 != param_1)) && (iVar11 == 2)) &&
       ((0xaf < pbVar8[-1] && (0xa0 < uVar12)))) {
      iVar13 = iVar13 + 1;
      iVar7 = (pbVar8[-1] - 0xb0) * 0x5e + uVar12 + -0xa1;
      if ((iVar7 < 0xeb0) && (*(short *)(&DAT_000243b6 + iVar7 * 2) < 0x200)) {
        iVar10 = iVar10 + 1;
        bVar3 = true;
      }
      bVar1 = true;
    }
    bVar5 = true;
  }
  if (bVar5) {
    DAT_00039270 = iVar9;
    DAT_00039278 = uVar4;
  }
  if (bVar2) {
    DAT_00039274 = iVar11;
  }
  if (bVar1) {
    DAT_00039284 = iVar13;
    if (bVar3) {
LAB_00012462:
      DAT_0003927c = iVar10;
    }
LAB_000124f8:
    if (0x40 < DAT_00039284) goto LAB_00012510;
  }
  else if (bVar3) goto LAB_00012462;
  DAT_00039284 = 0;
  DAT_0003927c = 0;
LAB_00012510:
  if (((DAT_00039280 == 0) && (0x40 < DAT_00039284)) &&
     (fVar14 = (float)FUN_00012344(), 0.95 < fVar14)) {
    *extraout_r1 = 1;
  }
  return DAT_00039280;
}



/* FUNCTION FUN_000126bc @ 000126bc */

uint FUN_000126bc(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 + 0x16U & 0xff;
  if (uVar1 < 0xc) {
    uVar1 = 0xa29U >> uVar1 & 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION FUN_00012798 @ 00012798 */

float FUN_00012798(void)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (DAT_000392b8 == 0) {
    return 0.01;
  }
  fVar3 = (float)VectorUnsignedToFloat(DAT_000392b8,(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = (float)VectorUnsignedToFloat(DAT_000392ac,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorUnsignedToFloat(DAT_00039298,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)VectorUnsignedToFloat(DAT_000392b4,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (((fVar1 / fVar3) / 0.976601) * fVar2) / fVar4;
  if (1.0 <= fVar4) {
    fVar4 = 0.99;
  }
  return fVar4;
}



/* FUNCTION FUN_000129ac @ 000129ac */

float FUN_000129ac(void)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (DAT_000392dc == 0) {
    return 0.01;
  }
  fVar3 = (float)VectorUnsignedToFloat(DAT_000392dc,(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = (float)VectorUnsignedToFloat(DAT_000392d0,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorUnsignedToFloat(DAT_000392bc,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)VectorUnsignedToFloat(DAT_000392d8,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (((fVar1 / fVar3) / 0.976601) * fVar2) / fVar4;
  if (1.0 <= fVar4) {
    fVar4 = 0.99;
  }
  return fVar4;
}



/* FUNCTION FUN_00012bc0 @ 00012bc0 */

float FUN_00012bc0(void)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (DAT_00039300 == 0) {
    return 0.01;
  }
  fVar3 = (float)VectorUnsignedToFloat(DAT_00039300,(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = (float)VectorUnsignedToFloat(DAT_000392f4,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorUnsignedToFloat(DAT_000392e0,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)VectorUnsignedToFloat(DAT_000392fc,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (((fVar1 / fVar3) / 0.976601) * fVar2) / fVar4;
  if (1.0 <= fVar4) {
    fVar4 = 0.99;
  }
  return fVar4;
}



/* FUNCTION FUN_00012de4 @ 00012de4 */

float FUN_00012de4(void)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (DAT_00039324 == 0) {
    return 0.01;
  }
  fVar3 = (float)VectorUnsignedToFloat(DAT_00039324,(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = (float)VectorUnsignedToFloat(DAT_00039318,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorUnsignedToFloat(DAT_00039304,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)VectorUnsignedToFloat(DAT_00039320,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (((fVar1 / fVar3) / 0.976601) * fVar2) / fVar4;
  if (1.0 <= fVar4) {
    fVar4 = 0.99;
  }
  return fVar4;
}



/* FUNCTION FUN_00012ff8 @ 00012ff8 */

float FUN_00012ff8(void)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (DAT_00039348 == 0) {
    return 0.01;
  }
  fVar3 = (float)VectorUnsignedToFloat(DAT_00039348,(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = (float)VectorUnsignedToFloat(DAT_0003933c,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorUnsignedToFloat(DAT_00039328,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)VectorUnsignedToFloat(DAT_00039344,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (((fVar1 / fVar3) / 0.969392) * fVar2) / fVar4;
  if (1.0 <= fVar4) {
    fVar4 = 0.99;
  }
  return fVar4;
}



/* FUNCTION FUN_0001320c @ 0001320c */

float FUN_0001320c(void)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (DAT_0003936c == 0) {
    return 0.01;
  }
  fVar3 = (float)VectorUnsignedToFloat(DAT_0003936c,(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = (float)VectorUnsignedToFloat(DAT_00039360,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorUnsignedToFloat(DAT_0003934c,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)VectorUnsignedToFloat(DAT_00039368,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (((fVar1 / fVar3) / 0.982851) * fVar2) / fVar4;
  if (1.0 <= fVar4) {
    fVar4 = 0.99;
  }
  return fVar4;
}



/* FUNCTION FUN_00013420 @ 00013420 */

float FUN_00013420(void)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (DAT_00039390 == 0) {
    return 0.01;
  }
  fVar3 = (float)VectorUnsignedToFloat(DAT_00039390,(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = (float)VectorUnsignedToFloat(DAT_00039384,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorUnsignedToFloat(DAT_00039370,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)VectorUnsignedToFloat(DAT_0003938c,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (((fVar1 / fVar3) / 0.976601) * fVar2) / fVar4;
  if (1.0 <= fVar4) {
    fVar4 = 0.99;
  }
  return fVar4;
}



/* FUNCTION FUN_00013644 @ 00013644 */

float FUN_00013644(void)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  
  if ((DAT_000393a8 < 1) || (DAT_000393a0 < 5)) {
    return 0.01;
  }
  if (DAT_000393a8 == DAT_000393a0) {
    return 0.99;
  }
  fVar1 = (float)VectorSignedToFloat(DAT_000393a0,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorSignedToFloat(DAT_000393a8 - DAT_000393a0,(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = fVar1 / (fVar2 * 3.0);
  if (0.99 <= fVar1) {
    fVar1 = 0.99;
  }
  return fVar1;
}



/* FUNCTION FUN_000136ac @ 000136ac */

int FUN_000136ac(int param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  undefined4 *extraout_r1;
  bool bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  float fVar15;
  byte *local_64;
  
  bVar4 = false;
  iVar11 = 0;
  bVar2 = false;
  iVar10 = 0;
  bVar3 = false;
  DAT_000393a8 = 0;
  DAT_000393a0 = 0;
  DAT_0003939c = 0;
  DAT_000393a4 = 0;
  uVar5 = 0;
  bVar6 = false;
  iVar9 = DAT_00039394;
  iVar14 = DAT_00039398;
  local_64 = (byte *)(param_1 + -1);
  for (iVar12 = 0; iVar12 != param_2; iVar12 = iVar12 + 1) {
    bVar1 = local_64[1];
    uVar13 = (uint)bVar1;
    uVar7 = *(uint *)(((int)uVar13 >> 3) * 4 + 0x1b97c) >> ((uVar13 & 7) << 2) & 0xf;
    if (uVar5 == 0) {
      bVar3 = true;
      iVar14 = *(int *)(uVar7 * 4 + 0x1b964);
      iVar9 = 0;
    }
    iVar9 = iVar9 + 1;
    uVar7 = uVar5 * 6 + uVar7;
    uVar5 = *(uint *)((uVar7 >> 3) * 4 + 0x1b9fc) >> ((uVar7 & 7) << 2) & 0xf;
    if (uVar5 == 2) {
      if (bVar3) {
        DAT_00039398 = iVar14;
      }
      if (bVar2) {
        DAT_000393a8 = iVar10;
      }
      if (bVar4) {
        DAT_000393a0 = iVar11;
      }
      DAT_000393a4 = 1;
      DAT_00039394 = iVar9;
      DAT_0003939c = uVar5;
      goto LAB_000137fa;
    }
    if (((uVar5 == 0) && (iVar12 != 0)) && (iVar14 == 2)) {
      uVar7 = (uint)*local_64;
      if ((uVar7 + 0x7f & 0xff) < 0x1f) {
        iVar8 = uVar7 - 0x81;
      }
      else {
        if (0xf < (uVar7 + 0x20 & 0xff)) goto LAB_000138a0;
        iVar8 = uVar7 - 0xc1;
      }
      iVar8 = iVar8 * 0xbc + (uVar13 - 0x40);
      if ((bVar1 & 0x80) != 0) {
        iVar8 = iVar8 + -1;
      }
      if (-1 < iVar8) {
        iVar10 = iVar10 + 1;
        if ((iVar8 < 0x1110) && (*(short *)(&DAT_00026160 + iVar8 * 2) < 0x200)) {
          iVar11 = iVar11 + 1;
          bVar4 = true;
        }
        bVar2 = true;
      }
    }
LAB_000138a0:
    bVar6 = true;
    local_64 = local_64 + 1;
  }
  if (bVar6) {
    DAT_00039394 = iVar9;
    DAT_0003939c = uVar5;
  }
  if (bVar3) {
    DAT_00039398 = iVar14;
  }
  if (bVar2) {
    DAT_000393a8 = iVar10;
    if (bVar4) {
LAB_00013762:
      DAT_000393a0 = iVar11;
    }
LAB_000137fa:
    if (0x40 < DAT_000393a8) goto LAB_00013812;
  }
  else if (bVar4) goto LAB_00013762;
  DAT_000393a8 = 0;
  DAT_000393a0 = 0;
LAB_00013812:
  if (((DAT_000393a4 == 0) && (0x40 < DAT_000393a8)) &&
     (fVar15 = (float)FUN_00013644(), 0.95 < fVar15)) {
    *extraout_r1 = 1;
  }
  return DAT_000393a4;
}



/* FUNCTION FUN_00013938 @ 00013938 */

float FUN_00013938(void)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (DAT_000393cc == 0) {
    return 0.01;
  }
  fVar3 = (float)VectorUnsignedToFloat(DAT_000393cc,(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = (float)VectorUnsignedToFloat(DAT_000393c0,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorUnsignedToFloat(DAT_000393ac,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)VectorUnsignedToFloat(DAT_000393c8,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (((fVar1 / fVar3) / 0.926386) * fVar2) / fVar4;
  if (1.0 <= fVar4) {
    fVar4 = 0.99;
  }
  return fVar4;
}



/* FUNCTION FUN_00013b4c @ 00013b4c */

float FUN_00013b4c(void)

{
  uint uVar1;
  float fVar2;
  
  if (5 < DAT_000393dc) {
    return 0.99;
  }
  fVar2 = 0.99;
  for (uVar1 = 0; uVar1 != DAT_000393dc; uVar1 = uVar1 + 1) {
    fVar2 = fVar2 * 0.5;
  }
  return 1.0 - fVar2;
}



/* FUNCTION FUN_00013b84 @ 00013b84 */

undefined4 FUN_00013b84(byte *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  float fVar10;
  
  bVar3 = false;
  DAT_000393dc = 0;
  iVar7 = 0;
  bVar1 = false;
  DAT_000393d8 = 0;
  DAT_000393e0 = 0;
  uVar6 = 0;
  bVar4 = false;
  iVar2 = DAT_000393d0;
  uVar8 = DAT_000393d4;
  pbVar9 = param_1;
  do {
    if (pbVar9 == param_1 + param_2) {
      if (bVar4) {
        DAT_000393d0 = iVar2;
        DAT_000393d8 = uVar6;
      }
      if (bVar1) {
        DAT_000393d4 = uVar8;
      }
      if (bVar3) {
        DAT_000393dc = iVar7;
      }
      fVar10 = (float)FUN_00013b4c();
      if (0.95 < fVar10) {
LAB_00013c9a:
        DAT_000393e0 = 1;
      }
      return DAT_000393e0;
    }
    uVar5 = *(uint *)(((int)(uint)*pbVar9 >> 3) * 4 + 0x1ba48) >> (((uint)*pbVar9 & 7) << 2) & 0xf;
    if (uVar6 == 0) {
      bVar1 = true;
      uVar8 = *(uint *)(uVar5 * 4 + 0x1ba08);
      iVar2 = 0;
    }
    iVar2 = iVar2 + 1;
    uVar5 = uVar6 * 0x10 + uVar5;
    uVar6 = *(uint *)((uVar5 >> 3) * 4 + 0x1bac8) >> ((uVar5 & 7) << 2) & 0xf;
    if (uVar6 == 2) {
      if (bVar1) {
        DAT_000393d4 = uVar8;
      }
      DAT_000393d0 = iVar2;
      DAT_000393d8 = uVar6;
      if (bVar3) {
        DAT_000393dc = iVar7;
      }
      goto LAB_00013c9a;
    }
    if ((uVar6 == 0) && (1 < uVar8)) {
      iVar7 = iVar7 + 1;
      bVar3 = true;
    }
    bVar4 = true;
    pbVar9 = pbVar9 + 1;
  } while( true );
}



/* FUNCTION FUN_00013d10 @ 00013d10 */

float FUN_00013d10(void)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (DAT_00039404 == 0) {
    return 0.01;
  }
  fVar3 = (float)VectorUnsignedToFloat(DAT_00039404,(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = (float)VectorUnsignedToFloat(DAT_000393f8,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorUnsignedToFloat(DAT_000393e4,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)VectorUnsignedToFloat(DAT_00039400,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (((fVar1 / fVar3) / 0.976601) * fVar2) / fVar4;
  if (1.0 <= fVar4) {
    fVar4 = 0.99;
  }
  return fVar4;
}



/* FUNCTION FUN_00013f24 @ 00013f24 */

float FUN_00013f24(void)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (DAT_00039428 == 0) {
    return 0.01;
  }
  fVar3 = (float)VectorUnsignedToFloat(DAT_00039428,(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = (float)VectorUnsignedToFloat(DAT_0003941c,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorUnsignedToFloat(DAT_00039408,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)VectorUnsignedToFloat(DAT_00039424,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (((fVar1 / fVar3) / 0.969392) * fVar2) / fVar4;
  if (1.0 <= fVar4) {
    fVar4 = 0.99;
  }
  return fVar4;
}



/* FUNCTION FUN_00014294 @ 00014294 */

float FUN_00014294(void)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (DAT_00039464 == 0) {
    return 0.01;
  }
  fVar3 = (float)VectorUnsignedToFloat(DAT_00039464,(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = (float)VectorUnsignedToFloat(DAT_00039458,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorUnsignedToFloat(DAT_00039444,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)VectorUnsignedToFloat(DAT_00039460,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (((fVar1 / fVar3) / 0.982851) * fVar2) / fVar4;
  if (1.0 <= fVar4) {
    fVar4 = 0.99;
  }
  return fVar4;
}



/* FUNCTION FUN_000144a8 @ 000144a8 */

float FUN_000144a8(void)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (DAT_00039488 == 0) {
    return 0.01;
  }
  fVar3 = (float)VectorUnsignedToFloat(DAT_00039488,(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = (float)VectorUnsignedToFloat(DAT_0003947c,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorUnsignedToFloat(DAT_00039468,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)VectorUnsignedToFloat(DAT_00039484,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (((fVar1 / fVar3) / 0.984004) * fVar2) / fVar4;
  if (1.0 <= fVar4) {
    fVar4 = 0.99;
  }
  return fVar4;
}



/* FUNCTION FUN_000146d0 @ 000146d0 */

float FUN_000146d0(void)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (DAT_000394ac == 0) {
    return 0.01;
  }
  fVar3 = (float)VectorUnsignedToFloat(DAT_000394ac,(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = (float)VectorUnsignedToFloat(DAT_000394a0,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorUnsignedToFloat(DAT_0003948c,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)VectorUnsignedToFloat(DAT_000394a8,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (((fVar1 / fVar3) / 0.984004) * fVar2) / fVar4;
  if (1.0 <= fVar4) {
    fVar4 = 0.99;
  }
  return fVar4;
}



/* FUNCTION SpGuessCodePage @ 000148f8 */

char * SpGuessCodePage(byte *param_1,char *param_2)

{
  byte bVar1;
  size_t __size;
  byte *pbVar2;
  int iVar3;
  size_t __n;
  void *__ptr;
  void *pvVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  size_t sVar9;
  
  if ((param_1 == (byte *)0x0) || (param_2 == (char *)0x0)) {
    param_2 = (char *)0x0;
    printf("[E][CODECGUSS]%s %d input param is NULL\n","SpGuessCodePage",0xcf);
  }
  else {
    uVar7 = 0xf;
    pbVar2 = param_1;
    while( true ) {
      pbVar5 = pbVar2;
      bVar1 = *pbVar5;
      if (bVar1 == 0) break;
      pbVar2 = pbVar5 + 1;
      if ((int)((uint)bVar1 << 0x18) < 0) {
        uVar6 = findPossibleEncodings(CONCAT11(bVar1,pbVar5[1]));
        uVar7 = uVar7 & uVar6;
        pbVar2 = pbVar5 + 2;
      }
    }
    printf("[D][CODECGUSS]%s %d syscodec:%s autodetect:%d\n","SpGuessCodePage",0xd6,param_2,uVar7);
    iVar3 = strcasecmp(param_2,"big5");
    if (iVar3 == 0) {
      uVar6 = 4;
    }
    else {
      iVar3 = strcasecmp(param_2,"GBK");
      if (iVar3 == 0) {
        uVar6 = 2;
      }
      else {
        iVar3 = strcasecmp(param_2,"Shift-JIS");
        if (iVar3 == 0) {
          uVar6 = 1;
        }
        else {
          iVar3 = strcasecmp(param_2,"EUC-KR");
          if (iVar3 == 0) {
            uVar6 = 8;
          }
          else {
            uVar6 = 0;
          }
        }
      }
    }
    printf("[D][CODECGUSS]%s %d curencoding:0x%x syscode:%s sysencode:0x%x sysencode&curencodeing:0x%x\n"
           ,"matchSystemEncodings",0x68,uVar7,param_2,uVar6,uVar6 & uVar7);
    if ((uVar6 & uVar7) == 0) {
      printf("[D][CODECGUSS]%s %d matchSystemEncodings is null\n","matchSystemEncodings",0x6e);
      __n = strlen((char *)param_1);
      __size = __n * 0x41;
      __ptr = malloc(__size);
      if (__ptr == (void *)0x0) {
        param_2 = "unknown";
      }
      else {
        pvVar4 = __ptr;
        for (sVar9 = __size; (int)__n <= (int)sVar9; sVar9 = sVar9 - __n) {
          pvVar4 = memcpy(pvVar4,param_1,__n);
          pvVar4 = (void *)((int)pvVar4 + __n);
        }
        pcVar8 = "big5";
        iVar3 = strcasecmp(param_2,"big5");
        if (iVar3 != 0) {
          iVar3 = strcasecmp(param_2,"GBK");
          if (iVar3 == 0) {
            pcVar8 = "gb2312";
          }
          else {
            pcVar8 = "gb2312";
            iVar3 = strcasecmp(param_2,"gb2312");
            if (iVar3 != 0) {
              iVar3 = strcasecmp(param_2,"Shift-JIS");
              if (iVar3 == 0) {
                pcVar8 = "EUC-JP";
              }
              else {
                pcVar8 = "EUC-JP";
                iVar3 = strcasecmp(param_2,"EUC-JP");
                if (iVar3 != 0) {
                  pcVar8 = "EUC-KR";
                  iVar3 = strcasecmp(param_2,"EUC-KR");
                  if (iVar3 != 0) {
                    pcVar8 = "TIS-620";
                    iVar3 = strcasecmp(param_2,"TIS-620");
                    if (iVar3 != 0) {
                      iVar3 = strcasecmp(param_2,"KOIR-R");
                      if (iVar3 == 0) {
                        pcVar8 = "windows-1251";
                      }
                      else {
                        iVar3 = strcasecmp(param_2,"cp1252");
                        if (iVar3 == 0) {
                          pcVar8 = "windows-1252";
                        }
                        else {
                          iVar3 = strcasecmp(param_2,"cp273");
                          if (iVar3 == 0) {
                            pcVar8 = "windows-1252";
                          }
                          else {
                            iVar3 = strcasecmp(param_2,"ISO-8859-1");
                            if (iVar3 == 0) {
                              pcVar8 = "windows-1252";
                            }
                            else {
                              pcVar8 = "unknown";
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
        printf("[D][CODECGUSS]%s %d cursys:%s guessby:%s totallength:%d\n","charsetdetGuess",0xac,
               param_2,pcVar8,__size);
        uVar7 = CS_GuessCodePage(__ptr,__size,pcVar8);
        free(__ptr);
        if (uVar7 < 0x22) {
          if (uVar7 < 0x15) {
            if (uVar7 == 5) {
              iVar3 = 0xb3;
              param_2 = "windows-1251";
              pcVar8 = "windows-1251";
            }
            else {
              if (uVar7 != 0xb) {
                return param_2;
              }
              iVar3 = 0xb6;
              param_2 = "TIS-620";
              pcVar8 = "TIS-620";
            }
          }
          else {
            switch(uVar7) {
            case 0x15:
              iVar3 = 0xc5;
              param_2 = "windows-1252";
              pcVar8 = "windows-1252";
              break;
            default:
              goto switchD_00014b24_caseD_16;
            case 0x1e:
              iVar3 = 0xb9;
              param_2 = "GBK";
              pcVar8 = "GBK";
              break;
            case 0x1f:
              iVar3 = 0xbc;
              param_2 = "big5";
              pcVar8 = "big5";
              break;
            case 0x20:
              iVar3 = 0xbf;
              param_2 = "EUC-KR";
              pcVar8 = "EUC-KR";
              break;
            case 0x21:
              iVar3 = 0xc2;
              param_2 = "Shift-JIS";
              pcVar8 = "Shift-JIS";
            }
          }
          printf("[D][CODECGUSS]%s %d result:%s\n","charsetdetGuess",iVar3,pcVar8);
        }
      }
    }
  }
switchD_00014b24_caseD_16:
  return param_2;
}



/* FUNCTION _DT_FINI @ 00014c9c */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 0003a000 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcasecmp @ 0003a004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION diag_printf @ 0003a008 */

/* WARNING: Control flow encountered bad instruction data */

void diag_printf(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 0003a00c */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 0003a010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 0003a014 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 0003a018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 0003a01c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 0003a020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 0003a024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 0003a028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 0003a02c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 0003a030 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


