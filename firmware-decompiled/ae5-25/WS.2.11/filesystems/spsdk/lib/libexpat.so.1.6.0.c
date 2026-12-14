/* Ghidra decompilation; not original vendor source. */
/* Program: libexpat.so.1.6.0 | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 0001225c */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION XmlInitUnknownEncoding @ 0001227c */

void XmlInitUnknownEncoding(void)

{
  XmlInitUnknownEncoding();
  return;
}



/* FUNCTION XML_GetBuffer @ 00012288 */

void XML_GetBuffer(void)

{
  XML_GetBuffer();
  return;
}



/* FUNCTION __cxa_finalize @ 00012294 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION XmlInitEncoding @ 000122a0 */

void XmlInitEncoding(void)

{
  XmlInitEncoding();
  return;
}



/* FUNCTION memmove @ 000122ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memmove(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION memcpy @ 000122b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION time @ 000122c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
  time_t tVar1;
  
  tVar1 = time(__timer);
  return tVar1;
}



/* FUNCTION memcmp @ 000122d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION XML_ParserFree @ 000122dc */

void XML_ParserFree(void)

{
  XML_ParserFree();
  return;
}



/* FUNCTION XmlPrologStateInit @ 000122e8 */

void XmlPrologStateInit(void)

{
  XmlPrologStateInit();
  return;
}



/* FUNCTION XmlGetUtf8InternalEncoding @ 000122f4 */

void XmlGetUtf8InternalEncoding(void)

{
  XmlGetUtf8InternalEncoding();
  return;
}



/* FUNCTION malloc @ 00012300 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION XML_ParserCreate_MM @ 0001232c */

void XML_ParserCreate_MM(void)

{
  XML_ParserCreate_MM();
  return;
}



/* FUNCTION XmlSizeOfUnknownEncoding @ 00012338 */

void XmlSizeOfUnknownEncoding(void)

{
  XmlSizeOfUnknownEncoding();
  return;
}



/* FUNCTION srand @ 00012344 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srand(uint __seed)

{
  srand(__seed);
  return;
}



/* FUNCTION XmlGetUtf8InternalEncodingNS @ 00012350 */

void XmlGetUtf8InternalEncodingNS(void)

{
  XmlGetUtf8InternalEncodingNS();
  return;
}



/* FUNCTION memset @ 0001235c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION XmlPrologStateInitExternalEntity @ 00012368 */

void XmlPrologStateInitExternalEntity(void)

{
  XmlPrologStateInitExternalEntity();
  return;
}



/* FUNCTION rand @ 00012374 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rand(void)

{
  int iVar1;
  
  iVar1 = rand();
  return iVar1;
}



/* FUNCTION XmlUtf8Encode @ 00012380 */

void XmlUtf8Encode(void)

{
  XmlUtf8Encode();
  return;
}



/* FUNCTION __assert_fail @ 0001238c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,__file,__line,__function);
}



/* FUNCTION entry @ 00012398 */

/* WARNING: Removing unreachable block (ram,0x000123ac) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000123bc @ 000123bc */

/* WARNING: Removing unreachable block (ram,0x000123cc) */
/* WARNING: Removing unreachable block (ram,0x000123d2) */

void FUN_000123bc(void)

{
  return;
}



/* FUNCTION FUN_000123e8 @ 000123e8 */

/* WARNING: Removing unreachable block (ram,0x00012400) */
/* WARNING: Removing unreachable block (ram,0x00012406) */

void FUN_000123e8(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 0001241c */

void _FINI_0(void)

{
  if (DAT_000370a0 == '\0') {
    __cxa_finalize(DAT_0003709c);
    FUN_000123bc();
    DAT_000370a0 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 0001245c */

/* WARNING: Removing unreachable block (ram,0x00012400) */
/* WARNING: Removing unreachable block (ram,0x00012406) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00012468 @ 00012468 */

void FUN_00012468(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = *param_1;
  if (cVar2 == '\0') {
    return;
  }
  while (cVar2 != '\r') {
    param_1 = param_1 + 1;
    cVar2 = *param_1;
    if (cVar2 == '\0') {
      return;
    }
  }
  cVar2 = *param_1;
  pcVar1 = param_1 + 1;
  do {
    while (pcVar3 = pcVar1, cVar2 != '\r') {
      pcVar3[-1] = cVar2;
      cVar2 = param_1[1];
LAB_00012484:
      param_1 = param_1 + 1;
      pcVar1 = pcVar3 + 1;
      if (cVar2 == '\0') goto LAB_000124ac;
    }
    pcVar3[-1] = '\n';
    cVar2 = param_1[1];
    if (cVar2 != '\n') goto LAB_00012484;
    cVar2 = param_1[2];
    param_1 = param_1 + 2;
    pcVar1 = pcVar3 + 1;
  } while (cVar2 != '\0');
LAB_000124ac:
  *pcVar3 = '\0';
  return;
}



/* FUNCTION FUN_000124b8 @ 000124b8 */

void FUN_000124b8(int param_1,int param_2,int param_3,int param_4)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int local_34 [2];
  int local_2c [2];
  
  local_34[0] = param_3;
  if (*(char *)(param_2 + 0x48) != '\0') {
    (**(code **)(param_1 + 0x50))(*(undefined4 *)(param_1 + 4),param_3,param_4 - param_3);
    return;
  }
  if (*(int *)(param_1 + 0x90) == param_2) {
    piVar3 = (int *)(param_1 + 0x120);
    piVar2 = (int *)(param_1 + 0x124);
  }
  else {
    piVar3 = *(int **)(param_1 + 300);
    piVar2 = piVar3 + 1;
  }
  do {
    local_2c[0] = *(int *)(param_1 + 0x2c);
    (**(code **)(param_2 + 0x3c))(param_2,local_34,param_4,local_2c,*(undefined4 *)(param_1 + 0x30))
    ;
    pcVar1 = *(code **)(param_1 + 0x50);
    *piVar2 = local_34[0];
    (*pcVar1)(*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 0x2c),
              local_2c[0] - *(int *)(param_1 + 0x2c));
    *piVar3 = local_34[0];
  } while (local_34[0] != param_4);
  return;
}



/* FUNCTION FUN_00012534 @ 00012534 */

undefined4
FUN_00012534(int param_1,int param_2,int *param_3,undefined4 param_4,int *param_5,char param_6)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int local_34;
  int local_30;
  int local_2c [2];
  
  local_34 = *param_3;
  if (*(int *)(param_1 + 0x90) == param_2) {
    piVar5 = (int *)(param_1 + 0x120);
    piVar4 = (int *)(param_1 + 0x124);
    *(int *)(param_1 + 0x120) = local_34;
  }
  else {
    piVar5 = *(int **)(param_1 + 300);
    piVar4 = piVar5 + 1;
  }
  *piVar5 = local_34;
  *param_3 = 0;
  do {
    uVar1 = (**(code **)(param_2 + 8))(param_2,local_34,param_4,&local_30);
    *piVar4 = local_30;
    switch(uVar1) {
    case 0:
      *piVar5 = local_30;
      return 4;
    case 6:
      pcVar2 = *(code **)(param_1 + 0x3c);
      if (pcVar2 == (code *)0x0) {
LAB_0001268c:
        if (*(int *)(param_1 + 0x50) != 0) {
          FUN_000124b8(param_1,param_2,local_34);
        }
      }
      else if (*(char *)(param_2 + 0x48) == '\0') {
        while( true ) {
          local_2c[0] = *(int *)(param_1 + 0x2c);
          (**(code **)(param_2 + 0x3c))
                    (param_2,&local_34,local_30,local_2c,*(undefined4 *)(param_1 + 0x30));
          *piVar4 = local_30;
          (*pcVar2)(*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 0x2c),
                    local_2c[0] - *(int *)(param_1 + 0x2c));
          if (local_34 == local_30) break;
          *piVar5 = local_34;
        }
      }
      else {
        (*pcVar2)(*(undefined4 *)(param_1 + 4),local_34,local_30 - local_34);
      }
      iVar3 = *(int *)(param_1 + 0x1e0);
      *piVar5 = local_30;
      local_34 = local_30;
      break;
    case 7:
      if (*(code **)(param_1 + 0x3c) == (code *)0x0) goto LAB_0001268c;
      local_2c[0] = CONCAT31(local_2c[0]._1_3_,10);
      (**(code **)(param_1 + 0x3c))(*(undefined4 *)(param_1 + 4),local_2c,1);
      iVar3 = *(int *)(param_1 + 0x1e0);
      *piVar5 = local_30;
      local_34 = local_30;
      break;
    case 0x28:
      if (*(code **)(param_1 + 0x4c) == (code *)0x0) {
        if (*(int *)(param_1 + 0x50) != 0) {
          FUN_000124b8(param_1,param_2,local_34);
        }
      }
      else {
        (**(code **)(param_1 + 0x4c))(*(undefined4 *)(param_1 + 4));
      }
      if (*(int *)(param_1 + 0x1e0) == 2) {
        uVar1 = 0x23;
      }
      else {
        uVar1 = 0;
      }
      *param_3 = local_30;
      *param_5 = local_30;
      return uVar1;
    case 0xfffffffc:
    case 0xffffffff:
      uVar1 = 0x14;
      goto joined_r0x000125f2;
    default:
      *piVar5 = local_30;
      return 0x17;
    case 0xfffffffe:
      uVar1 = 6;
joined_r0x000125f2:
      if (param_6 == '\0') {
        return uVar1;
      }
      *param_5 = local_34;
      return 0;
    }
    if (iVar3 == 2) {
      return 0x23;
    }
    local_30 = local_34;
    if (iVar3 == 3) {
      *param_5 = local_34;
      return 0;
    }
  } while( true );
}



/* FUNCTION FUN_000126fc @ 000126fc */

undefined4
FUN_000126fc(int param_1,int param_2,undefined4 *param_3,undefined4 param_4,undefined4 *param_5,
            char param_6)

{
  int iVar1;
  undefined4 *unaff_r4;
  undefined4 *unaff_r8;
  undefined4 uVar2;
  code *pcVar3;
  bool bVar4;
  undefined4 local_2c [2];
  
  uVar2 = *param_3;
  bVar4 = *(int *)(param_1 + 0x90) == param_2;
  if (bVar4) {
    unaff_r8 = (undefined4 *)(param_1 + 0x120);
  }
  pcVar3 = *(code **)(param_2 + 0xc);
  if (bVar4) {
    *(undefined4 *)(param_1 + 0x120) = uVar2;
  }
  else {
    unaff_r8 = *(undefined4 **)(param_1 + 300);
  }
  *unaff_r8 = uVar2;
  if (bVar4) {
    unaff_r4 = (undefined4 *)(param_1 + 0x124);
  }
  *param_3 = 0;
  if (!bVar4) {
    unaff_r4 = unaff_r8 + 1;
  }
  iVar1 = (*pcVar3)(param_2,uVar2,param_4,local_2c);
  *unaff_r4 = local_2c[0];
  if (iVar1 < 1) {
    switch(iVar1) {
    case 0:
      *unaff_r8 = local_2c[0];
      return 4;
    case -4:
    case -1:
      if (param_6 == '\0') {
        return 2;
      }
      break;
    default:
      goto switchD_0001275e_caseD_fffffffd;
    case -2:
      if (param_6 == '\0') {
        return 6;
      }
    }
    *param_5 = uVar2;
    return 0;
  }
  if (iVar1 == 0x2a) {
    if (*(int *)(param_1 + 0x50) != 0) {
      FUN_000124b8(param_1,param_2,uVar2);
    }
    if (*(int *)(param_1 + 0x1e0) == 2) {
      uVar2 = 0x23;
    }
    else {
      uVar2 = 0;
    }
    *param_3 = local_2c[0];
    *param_5 = local_2c[0];
    return uVar2;
  }
switchD_0001275e_caseD_fffffffd:
  *unaff_r8 = local_2c[0];
  return 0x17;
}



/* FUNCTION FUN_000127d0 @ 000127d0 */

void FUN_000127d0(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  
  cVar2 = *param_1;
  if (cVar2 == '\0') {
    *param_1 = '\0';
    return;
  }
  pcVar1 = param_1;
  pcVar4 = param_1;
  do {
    if (((byte)(cVar2 - 10) < 0x17) && ((1 << (uint)(byte)(cVar2 - 10) & 0x400009U) != 0)) {
      pcVar3 = pcVar1;
      if ((param_1 == pcVar1) || (pcVar1[-1] == ' ')) goto LAB_000127f0;
      *pcVar1 = ' ';
      cVar2 = pcVar4[1];
      pcVar1 = pcVar1 + 1;
    }
    else {
      pcVar3 = pcVar1 + 1;
      *pcVar1 = cVar2;
LAB_000127f0:
      cVar2 = pcVar4[1];
      pcVar1 = pcVar3;
    }
    pcVar4 = pcVar4 + 1;
    if (cVar2 == '\0') {
      if ((pcVar1 != param_1) && (param_1 = pcVar1, pcVar1[-1] == ' ')) {
        param_1 = pcVar1 + -1;
      }
      *param_1 = '\0';
      return;
    }
  } while( true );
}



/* FUNCTION FUN_00012848 @ 00012848 */

void FUN_00012848(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  if (param_1[2] != 0) {
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 4;
      uVar2 = uVar2 + 1;
      (**(code **)(param_1[4] + 8))(*(undefined4 *)(*param_1 + iVar1));
    } while (uVar2 < (uint)param_1[2]);
  }
                    /* WARNING: Could not recover jumptable at 0x00012870. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1[4] + 8))(*param_1);
  return;
}



/* FUNCTION FUN_00012874 @ 00012874 */

void FUN_00012874(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    (**(code **)(param_1[5] + 8))(piVar1);
    piVar1 = (int *)iVar2;
  }
  piVar1 = (int *)param_1[1];
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    (**(code **)(param_1[5] + 8))(piVar1);
    piVar1 = (int *)iVar2;
  }
  return;
}



/* FUNCTION FUN_000128a0 @ 000128a0 */

uint FUN_000128a0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x164);
  if (*(int *)(iVar5 + 0xb8) == 0) {
    puVar1 = (undefined4 *)(**(code **)(param_1 + 0xc))(*(int *)(param_1 + 0x1d4) << 2);
    *(undefined4 **)(iVar5 + 0xb8) = puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    *puVar1 = 0;
  }
  uVar4 = *(uint *)(iVar5 + 0xb0);
  if (uVar4 < *(uint *)(iVar5 + 0xac)) {
    iVar2 = *(int *)(iVar5 + 0xa4);
  }
  else {
    if (*(int *)(iVar5 + 0xa4) == 0) {
      iVar2 = (**(code **)(param_1 + 0xc))(0x380);
      if (iVar2 == 0) {
        return 0xffffffff;
      }
      *(undefined4 *)(iVar5 + 0xac) = 0x20;
    }
    else {
      iVar2 = (**(code **)(param_1 + 0x10))(*(int *)(iVar5 + 0xa4),*(uint *)(iVar5 + 0xac) * 0x38);
      if (iVar2 == 0) {
        return 0xffffffff;
      }
      *(int *)(iVar5 + 0xac) = *(int *)(iVar5 + 0xac) << 1;
    }
    uVar4 = *(uint *)(iVar5 + 0xb0);
    *(int *)(iVar5 + 0xa4) = iVar2;
  }
  *(uint *)(iVar5 + 0xb0) = uVar4 + 1;
  iVar3 = uVar4 * 0x1c + iVar2;
  if (*(int *)(iVar5 + 0xb4) != 0) {
    iVar5 = *(int *)(*(int *)(iVar5 + 0xb8) + (*(int *)(iVar5 + 0xb4) + 0x3fffffff) * 4) * 0x1c +
            iVar2;
    if (*(int *)(iVar5 + 0x10) != 0) {
      *(uint *)(*(int *)(iVar5 + 0x10) * 0x1c + iVar2 + 0x18) = uVar4;
    }
    if (*(int *)(iVar5 + 0x14) == 0) {
      *(uint *)(iVar5 + 0xc) = uVar4;
    }
    *(uint *)(iVar5 + 0x10) = uVar4;
    *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + 1;
  }
  *(undefined4 *)(iVar3 + 0x14) = 0;
  *(undefined4 *)(iVar3 + 0x18) = 0;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  *(undefined4 *)(iVar3 + 0x10) = 0;
  return uVar4;
}



/* FUNCTION FUN_00012960 @ 00012960 */

void FUN_00012960(int param_1,int param_2,int *param_3,int *param_4,int *param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  
  iVar8 = *(int *)(param_1 + 0x164);
  iVar2 = *(int *)(iVar8 + 0xa4);
  iVar5 = iVar2 + param_2 * 0x1c;
  iVar2 = *(int *)(iVar2 + param_2 * 0x1c);
  iVar3 = *(int *)(iVar5 + 4);
  *param_3 = iVar2;
  param_3[1] = iVar3;
  if (iVar2 == 4) {
    pcVar6 = *(char **)(iVar5 + 8);
    param_3[2] = *param_5;
    pcVar4 = (char *)*param_5;
    *param_5 = (int)(pcVar4 + 1);
    *pcVar4 = *pcVar6;
    cVar1 = *pcVar6;
    while (cVar1 != '\0') {
      pcVar4 = (char *)*param_5;
      *param_5 = (int)(pcVar4 + 1);
      pcVar6 = pcVar6 + 1;
      *pcVar4 = *pcVar6;
      cVar1 = *pcVar6;
    }
    param_3[3] = 0;
    param_3[4] = 0;
    return;
  }
  iVar2 = *(int *)(iVar5 + 0x14);
  param_3[4] = *param_4;
  iVar3 = *param_4;
  param_3[3] = iVar2;
  *param_4 = iVar2 * 0x14 + iVar3;
  if (iVar2 != 0) {
    iVar2 = *(int *)(iVar5 + 0xc);
    uVar7 = 0;
    while( true ) {
      FUN_00012960(param_1,iVar2,uVar7 * 0x14 + param_3[4],param_4,param_5);
      uVar7 = uVar7 + 1;
      if ((uint)param_3[3] <= uVar7) break;
      iVar2 = *(int *)(iVar2 * 0x1c + *(int *)(iVar8 + 0xa4) + 0x18);
    }
  }
  param_3[2] = 0;
  return;
}



/* FUNCTION FUN_00012a10 @ 00012a10 */

undefined4 * FUN_00012a10(int param_1,int *param_2,byte *param_3,size_t param_4)

{
  byte bVar1;
  void *pvVar2;
  undefined4 uVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 *local_38;
  
  iVar16 = param_2[2];
  if (iVar16 == 0) {
    if (param_4 == 0) {
      return (undefined4 *)0x0;
    }
    *(undefined1 *)(param_2 + 1) = 6;
    param_2[2] = 0x40;
    pvVar2 = (void *)(**(code **)param_2[4])(0x100);
    *param_2 = (int)pvVar2;
    if (pvVar2 == (void *)0x0) {
      param_2[2] = 0;
      return (undefined4 *)0x0;
    }
    memset(pvVar2,0,0x100);
    uVar5 = (uint)*param_3;
    uVar8 = *(uint *)(param_1 + 0x1f0);
    if (uVar5 != 0) {
      pbVar6 = param_3;
      do {
        uVar8 = uVar8 * 0xf4243 ^ uVar5;
        pbVar6 = pbVar6 + 1;
        uVar5 = (uint)*pbVar6;
      } while (uVar5 != 0);
    }
    iVar16 = (param_2[2] - 1U & uVar8) * 4;
    puVar13 = (undefined4 *)(*param_2 + iVar16);
  }
  else {
    uVar5 = (uint)*param_3;
    uVar8 = *(uint *)(param_1 + 0x1f0);
    if (uVar5 != 0) {
      pbVar6 = param_3;
      uVar10 = uVar5;
      do {
        uVar8 = uVar10 ^ uVar8 * 0xf4243;
        pbVar6 = pbVar6 + 1;
        uVar10 = (uint)*pbVar6;
      } while (uVar10 != 0);
    }
    iVar9 = *param_2;
    uVar10 = iVar16 - 1U & uVar8;
    puVar13 = *(undefined4 **)(iVar9 + uVar10 * 4);
    if (puVar13 != (undefined4 *)0x0) {
      uVar14 = 0;
      do {
        pbVar6 = (byte *)*puVar13;
        if (*pbVar6 == uVar5) {
          uVar11 = uVar5;
          pbVar12 = param_3;
          do {
            if (uVar11 == 0) {
              return puVar13;
            }
            pbVar12 = pbVar12 + 1;
            uVar11 = (uint)*pbVar12;
            pbVar6 = pbVar6 + 1;
          } while (*pbVar6 == uVar11);
        }
        if (uVar14 == 0) {
          uVar14 = (iVar16 - 1U & 0x3ff) >> 2 &
                   (-iVar16 & uVar8) >> (*(byte *)(param_2 + 1) - 1 & 0xff) | 1;
        }
        if (uVar10 < uVar14) {
          uVar10 = uVar10 + iVar16;
        }
        uVar10 = uVar10 - uVar14;
        puVar13 = *(undefined4 **)(iVar9 + uVar10 * 4);
      } while (puVar13 != (undefined4 *)0x0);
    }
    if (param_4 == 0) {
      return (undefined4 *)0x0;
    }
    if ((uint)param_2[3] >> (uint)(byte)((char)param_2[1] - 1) == 0) {
      iVar16 = uVar10 * 4;
      puVar13 = (undefined4 *)(iVar9 + iVar16);
    }
    else {
      bVar4 = (char)param_2[1] + 1;
      uVar5 = (uint)bVar4;
      iVar9 = 1 << uVar5;
      uVar10 = iVar9 - 1;
      pvVar2 = (void *)(**(code **)param_2[4])(4 << uVar5);
      if (pvVar2 == (void *)0x0) {
        return (undefined4 *)0x0;
      }
      memset(pvVar2,0,4 << uVar5);
      iVar16 = param_2[2];
      if (iVar16 == 0) {
        local_38 = (undefined4 *)*param_2;
      }
      else {
        local_38 = (undefined4 *)*param_2;
        puVar13 = local_38;
        do {
          puVar15 = puVar13 + 1;
          puVar13 = (undefined4 *)*puVar13;
          if (puVar13 != (undefined4 *)0x0) {
            pbVar6 = (byte *)*puVar13;
            uVar14 = *(uint *)(param_1 + 0x1f0);
            bVar1 = *pbVar6;
            while (bVar1 != 0) {
              uVar14 = (uint)bVar1 ^ uVar14 * 0xf4243;
              pbVar6 = pbVar6 + 1;
              bVar1 = *pbVar6;
            }
            uVar11 = uVar10 & uVar14;
            if (*(int *)((int)pvVar2 + uVar11 * 4) != 0) {
              uVar14 = (uVar10 & 0x3ff) >> 2 & (-iVar9 & uVar14) >> (uVar5 - 1 & 0xff) | 1;
              do {
                if (uVar11 < uVar14) {
                  uVar11 = (iVar9 + uVar11) - uVar14;
                }
                else {
                  uVar11 = uVar11 - uVar14;
                }
              } while (*(int *)((int)pvVar2 + uVar11 * 4) != 0);
            }
            *(undefined4 **)((int)pvVar2 + uVar11 * 4) = puVar13;
          }
          puVar13 = puVar15;
        } while (puVar15 != local_38 + iVar16);
      }
      (**(code **)(param_2[4] + 8))(local_38);
      uVar14 = uVar10 & uVar8;
      *(byte *)(param_2 + 1) = bVar4;
      iVar16 = uVar14 * 4;
      iVar7 = *(int *)((int)pvVar2 + uVar14 * 4);
      puVar13 = (undefined4 *)((int)pvVar2 + iVar16);
      *param_2 = (int)pvVar2;
      param_2[2] = iVar9;
      if (iVar7 != 0) {
        uVar5 = (-iVar9 & uVar8) >> (uVar5 - 1 & 0xff) & uVar10 >> 2 & 0xff | 1;
        do {
          if (uVar14 < uVar5) {
            uVar14 = (iVar9 + uVar14) - uVar5;
          }
          else {
            uVar14 = uVar14 - uVar5;
          }
          iVar16 = uVar14 * 4;
          puVar13 = (undefined4 *)((int)pvVar2 + iVar16);
        } while (*(int *)((int)pvVar2 + uVar14 * 4) != 0);
      }
    }
  }
  uVar3 = (**(code **)param_2[4])(param_4);
  iVar9 = *param_2;
  *puVar13 = uVar3;
  if (*(void **)(iVar9 + iVar16) == (void *)0x0) {
    return (undefined4 *)0x0;
  }
  memset(*(void **)(iVar9 + iVar16),0,param_4);
  iVar9 = param_2[3];
  puVar13 = *(undefined4 **)(*param_2 + iVar16);
  *puVar13 = param_3;
  param_2[3] = iVar9 + 1;
  return puVar13;
}



/* FUNCTION FUN_00012cb8 @ 00012cb8 */

undefined4 FUN_00012cb8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 uStack_428;
  undefined4 local_424 [256];
  undefined4 local_24;
  undefined4 local_20;
  code *local_1c;
  
  puVar2 = &uStack_428;
  pcVar3 = *(code **)(param_1 + 0x7c);
  if (pcVar3 != (code *)0x0) {
    do {
      puVar2 = puVar2 + 1;
      *puVar2 = 0xffffffff;
    } while (puVar2 != local_424 + 0xff);
    local_20 = 0;
    local_24 = 0;
    local_1c = (code *)0x0;
    iVar1 = (*pcVar3)(*(undefined4 *)(param_1 + 0xf8),param_2,local_424);
    if (iVar1 != 0) {
      pcVar3 = *(code **)(param_1 + 0xc);
      XmlSizeOfUnknownEncoding();
      iVar1 = (*pcVar3)();
      *(int *)(param_1 + 0xf0) = iVar1;
      if (iVar1 == 0) {
        if (local_1c == (code *)0x0) {
          return 1;
        }
        (*local_1c)(local_24);
        return 1;
      }
      if (*(char *)(param_1 + 0xec) == '\0') {
        pcVar3 = XmlInitUnknownEncoding;
      }
      else {
        pcVar3 = XmlInitUnknownEncodingNS;
      }
      iVar1 = (*pcVar3)(iVar1,local_424,local_20,local_24);
      if (iVar1 != 0) {
        *(int *)(param_1 + 0x90) = iVar1;
        *(undefined4 *)(param_1 + 0xf4) = local_24;
        *(code **)(param_1 + 0xfc) = local_1c;
        return 0;
      }
    }
    if (local_1c != (code *)0x0) {
      (*local_1c)(local_24);
    }
  }
  return 0x12;
}



/* FUNCTION FUN_00012d74 @ 00012d74 */

undefined4 FUN_00012d74(int param_1,size_t *param_2,uint param_3,char *param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  char *pcVar2;
  uint uVar3;
  void *__dest;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  size_t sVar7;
  uint uVar8;
  char cVar9;
  uint uVar10;
  size_t sVar11;
  
  cVar9 = *param_4;
  if (cVar9 == '\0') {
    sVar7 = *param_2;
    uVar1 = 0x1c;
    uVar3 = param_3;
    sVar11 = sVar7;
  }
  else {
    pcVar2 = (char *)*param_2;
    uVar3 = 0;
    if (pcVar2 != (char *)0x0) {
      if (((*pcVar2 == 'x') && (pcVar2[1] == 'm')) && (pcVar2[2] == 'l')) {
        if (pcVar2[3] != 'n') {
          uVar3 = (uint)(pcVar2[3] == '\0');
          goto LAB_00012d9e;
        }
        if ((pcVar2[4] == 's') && (pcVar2[5] == '\0')) {
          return 0x27;
        }
      }
      uVar3 = 0;
    }
LAB_00012d9e:
    uVar5 = 1;
    sVar7 = 0;
    pcVar2 = param_4;
    uVar8 = 1;
    do {
      uVar5 = uVar5 ^ 1;
      if (0x24 < (int)sVar7) {
        uVar5 = 1;
      }
      if (uVar5 == 0) {
        uVar5 = (uint)("http://www.w3.org/XML/1998/namespace"[sVar7] == cVar9);
      }
      else {
        uVar5 = 0;
      }
      uVar10 = uVar8 & (uVar3 ^ 1);
      if (uVar10 == 0) {
        uVar10 = uVar8;
        sVar11 = uVar8;
      }
      else if (((int)sVar7 < 0x1e) && ("http://www.w3.org/2000/xmlns/"[sVar7] == cVar9)) {
        sVar11 = 1;
      }
      else {
        uVar10 = 0;
        sVar11 = 0;
      }
      pcVar2 = pcVar2 + 1;
      cVar9 = *pcVar2;
      sVar7 = sVar7 + 1;
      uVar8 = uVar10;
    } while (cVar9 != '\0');
    if (sVar7 != 0x24) {
      uVar5 = 0;
    }
    if (uVar3 != uVar5) {
      if (uVar3 == 0) {
        uVar1 = 0x28;
      }
      else {
        uVar1 = 0x26;
      }
      return uVar1;
    }
    if (sVar7 != 0x1d) {
      sVar11 = 0;
    }
    uVar1 = 0x28;
    uVar3 = uVar3 ^ 1;
  }
  if (sVar11 != 0) {
    return uVar1;
  }
  if (*(char *)(param_1 + 0x1d8) != '\0') {
    sVar7 = sVar7 + 1;
  }
  puVar6 = *(undefined4 **)(param_1 + 0x178);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)(**(code **)(param_1 + 0xc))(0x1c);
    if (puVar6 != (undefined4 *)0x0) {
      __dest = (void *)(**(code **)(param_1 + 0xc))(sVar7 + 0x18);
      puVar6[4] = __dest;
      if (__dest != (void *)0x0) {
        puVar6[6] = sVar7 + 0x18;
        goto LAB_00012e38;
      }
      (**(code **)(param_1 + 0x14))(puVar6);
    }
    return 1;
  }
  if ((int)puVar6[6] < (int)sVar7) {
    __dest = (void *)(**(code **)(param_1 + 0x10))
                               (puVar6[4],sVar7 + 0x18,uVar3,*(code **)(param_1 + 0x10),param_4);
    if (__dest == (void *)0x0) {
      return 1;
    }
    puVar6[4] = __dest;
    puVar6[6] = sVar7 + 0x18;
  }
  else {
    __dest = (void *)puVar6[4];
  }
  *(undefined4 *)(param_1 + 0x178) = puVar6[1];
LAB_00012e38:
  puVar6[5] = sVar7;
  memcpy(__dest,param_4,sVar7);
  if (*(char *)(param_1 + 0x1d8) != '\0') {
    *(char *)(puVar6[4] + sVar7 + -1) = *(char *)(param_1 + 0x1d8);
  }
  sVar7 = param_2[1];
  *puVar6 = param_2;
  puVar6[2] = sVar7;
  puVar6[3] = param_3;
  puVar4 = puVar6;
  if ((*param_4 == '\0') && (param_2 == (size_t *)(*(int *)(param_1 + 0x164) + 0x98))) {
    puVar4 = (undefined4 *)0x0;
  }
  param_2[1] = (size_t)puVar4;
  puVar6[1] = *param_5;
  *param_5 = puVar6;
  if (param_3 != 0) {
    if (*(code **)(param_1 + 100) == (code *)0x0) {
      return 0;
    }
    if (param_2[1] == 0) {
      param_4 = (char *)0x0;
    }
    (**(code **)(param_1 + 100))(*(undefined4 *)(param_1 + 4),*param_2,param_4);
  }
  return 0;
}



/* FUNCTION FUN_00012f48 @ 00012f48 */

undefined4 FUN_00012f48(int *param_1)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  size_t __n;
  void *pvVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int unaff_r5;
  int iVar9;
  int unaff_r6;
  
  piVar7 = (int *)param_1[1];
  pvVar3 = (void *)param_1[4];
  if (piVar7 == (int *)0x0) {
    __n = param_1[2] - (int)pvVar3;
  }
  else {
    if (pvVar3 == (void *)0x0) {
      iVar9 = *piVar7;
      iVar1 = piVar7[1];
      *param_1 = (int)piVar7;
      param_1[1] = iVar9;
      piVar2 = piVar7 + 2;
      *piVar7 = 0;
      param_1[4] = (int)piVar2;
      param_1[2] = iVar1 + (int)piVar2;
      param_1[3] = (int)piVar2;
      return 1;
    }
    __n = param_1[2] - (int)pvVar3;
    if ((int)__n < piVar7[1]) {
      iVar1 = *piVar7;
      *piVar7 = *param_1;
      *param_1 = (int)piVar7;
      param_1[1] = iVar1;
      memcpy(piVar7 + 2,pvVar3,__n);
      iVar4 = param_1[4];
      iVar9 = *param_1 + 8;
      iVar1 = *(int *)(*param_1 + 4);
      param_1[4] = iVar9;
      param_1[2] = iVar1 + iVar9;
      param_1[3] = iVar9 + (param_1[3] - iVar4);
      return 1;
    }
  }
  iVar1 = *param_1;
  if ((iVar1 == 0) || (pvVar3 != (void *)(iVar1 + 8))) {
    if ((int)__n < 0x400) {
      unaff_r6 = 0x400;
      iVar1 = 0x408;
    }
    else {
      unaff_r5 = __n * 2;
      iVar1 = unaff_r5 + 8;
    }
    if (0x3ff < (int)__n) {
      unaff_r6 = unaff_r5;
    }
    piVar7 = (int *)(**(code **)param_1[5])(iVar1);
    if (piVar7 != (int *)0x0) {
      pvVar5 = (void *)param_1[3];
      pvVar3 = (void *)param_1[4];
      iVar1 = *param_1;
      piVar7[1] = unaff_r6;
      *piVar7 = iVar1;
      piVar2 = piVar7 + 2;
      *param_1 = (int)piVar7;
      if (pvVar5 != pvVar3) {
        piVar2 = memcpy(piVar2,pvVar3,(int)pvVar5 - (int)pvVar3);
        pvVar5 = (void *)param_1[3];
        pvVar3 = (void *)param_1[4];
      }
      param_1[2] = unaff_r6 + (int)piVar2;
      param_1[3] = ((int)pvVar5 - (int)pvVar3) + (int)piVar2;
      param_1[4] = (int)piVar2;
      return 1;
    }
  }
  else {
    iVar9 = __n * 2;
    iVar1 = (**(code **)(param_1[5] + 4))(iVar1,iVar9 + 8);
    if (iVar1 != 0) {
      iVar8 = param_1[3];
      iVar4 = iVar1 + 8;
      iVar6 = param_1[4];
      *param_1 = iVar1;
      *(int *)(iVar1 + 4) = iVar9;
      param_1[2] = iVar9 + iVar4;
      param_1[3] = (iVar8 - iVar6) + iVar4;
      param_1[4] = iVar4;
      return 1;
    }
  }
  return 0;
}



/* FUNCTION FUN_00013040 @ 00013040 */

undefined4 FUN_00013040(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int local_24 [2];
  
  local_24[0] = param_3;
  if ((*(int *)(param_1 + 0xc) != 0) || (iVar1 = FUN_00012f48(), iVar1 != 0)) {
    do {
      (**(code **)(param_2 + 0x3c))
                (param_2,local_24,param_4,param_1 + 0xc,*(undefined4 *)(param_1 + 8));
      if (local_24[0] == param_4) {
        return *(undefined4 *)(param_1 + 0x10);
      }
      iVar1 = FUN_00012f48(param_1);
    } while (iVar1 != 0);
  }
  return 0;
}



/* FUNCTION FUN_00013094 @ 00013094 */

undefined4 FUN_00013094(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = FUN_00013040();
  if (iVar1 == 0) {
    return 0;
  }
  puVar2 = *(undefined1 **)(param_1 + 0xc);
  if (puVar2 == *(undefined1 **)(param_1 + 8)) {
    iVar1 = FUN_00012f48(param_1);
    if (iVar1 == 0) {
      return 0;
    }
    puVar2 = *(undefined1 **)(param_1 + 0xc);
  }
  *(undefined1 **)(param_1 + 0xc) = puVar2 + 1;
  *puVar2 = 0;
  return *(undefined4 *)(param_1 + 0x10);
}



/* FUNCTION FUN_000130c4 @ 000130c4 */

int FUN_000130c4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  code *pcVar9;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_1c = -1;
  if (*(char *)(param_1 + 0xec) == '\0') {
    pcVar9 = XmlParseXmlDecl;
  }
  else {
    pcVar9 = XmlParseXmlDeclNS;
  }
  iVar1 = (*pcVar9)(param_2,*(undefined4 *)(param_1 + 0x90),param_3,param_4,param_1 + 0x120,
                    &local_24,&local_20,&local_2c,&local_28,&local_1c);
  iVar4 = local_2c;
  if (iVar1 == 0) {
    return param_2 + 0x1e;
  }
  if (((param_2 == 0) && (local_1c == 1)) &&
     (*(undefined1 *)(*(int *)(param_1 + 0x164) + 0x82) = 1, *(int *)(param_1 + 0x1ec) == 1)) {
    *(undefined4 *)(param_1 + 0x1ec) = 0;
  }
  if (*(int *)(param_1 + 0x8c) == 0) {
    if (*(int *)(param_1 + 0x50) != 0) {
      FUN_000124b8(param_1,*(undefined4 *)(param_1 + 0x90),param_3,param_4);
    }
    if (*(int *)(param_1 + 0xe8) != 0) {
      return 0;
    }
    uVar2 = 0;
    uVar3 = 0;
    if (local_28 == 0) {
      if (local_2c == 0) {
        return 0;
      }
LAB_00013250:
      iVar4 = local_2c;
      iVar8 = *(int *)(param_1 + 0x90);
      iVar1 = (**(code **)(iVar8 + 0x20))(iVar8,local_2c);
      uVar2 = FUN_00013094(param_1 + 0x1b8,iVar8,iVar4,iVar4 + iVar1);
      if (uVar2 == 0) {
        return 1;
      }
LAB_00013270:
      iVar4 = FUN_00012cb8(param_1,uVar2);
      piVar7 = *(int **)(param_1 + 0x1b8);
      if (*(int **)(param_1 + 0x1bc) != (int *)0x0) {
        piVar5 = *(int **)(param_1 + 0x1bc);
        if (piVar7 == (int *)0x0) goto LAB_00013292;
        while( true ) {
          piVar6 = (int *)*piVar7;
          *piVar7 = (int)piVar5;
          if (piVar6 == (int *)0x0) break;
          piVar5 = piVar7;
          piVar7 = piVar6;
        }
      }
      *(int **)(param_1 + 0x1bc) = piVar7;
LAB_00013292:
      *(undefined4 *)(param_1 + 0x1b8) = 0;
      *(undefined4 *)(param_1 + 0x1c4) = 0;
      *(undefined4 *)(param_1 + 0x1c8) = 0;
      *(undefined4 *)(param_1 + 0x1c0) = 0;
      if (iVar4 == 0x12) {
        *(int *)(param_1 + 0x120) = local_2c;
      }
      return iVar4;
    }
LAB_00013220:
    if (*(int *)(local_28 + 0x44) != *(int *)(*(int *)(param_1 + 0x90) + 0x44)) {
      *(int *)(param_1 + 0x120) = local_2c;
      return 0x13;
    }
    *(int *)(param_1 + 0x90) = local_28;
    uVar2 = uVar2 | uVar3;
LAB_000131fe:
    if (uVar2 == 0) {
      return 0;
    }
  }
  else {
    uVar2 = 0;
    if (local_2c != 0) {
      iVar8 = *(int *)(param_1 + 0x90);
      iVar1 = (**(code **)(iVar8 + 0x20))(iVar8,local_2c);
      uVar2 = FUN_00013094(param_1 + 0x1b8,iVar8,iVar4,iVar4 + iVar1);
      if (uVar2 == 0) {
        return 1;
      }
      *(undefined4 *)(param_1 + 0x1c8) = *(undefined4 *)(param_1 + 0x1c4);
    }
    if (local_24 == 0) {
      (**(code **)(param_1 + 0x8c))(*(undefined4 *)(param_1 + 4),0,uVar2,local_1c);
      uVar3 = 0;
      if (*(int *)(param_1 + 0xe8) == 0) goto LAB_0001321a;
      goto LAB_000131fe;
    }
    uVar3 = FUN_00013094(param_1 + 0x1b8,*(int *)(param_1 + 0x90),local_24,
                         local_20 - *(int *)(*(int *)(param_1 + 0x90) + 0x44));
    if (uVar3 == 0) {
      return 1;
    }
    (**(code **)(param_1 + 0x8c))(*(undefined4 *)(param_1 + 4),uVar3,uVar2,local_1c);
    if (*(int *)(param_1 + 0xe8) == 0) {
LAB_0001321a:
      if (local_28 != 0) goto LAB_00013220;
      if (local_2c != 0) {
        if (uVar2 == 0) goto LAB_00013250;
        goto LAB_00013270;
      }
      if (uVar2 == 0 && uVar3 == 0) {
        return 0;
      }
    }
  }
  piVar7 = *(int **)(param_1 + 0x1b8);
  if (*(int **)(param_1 + 0x1bc) != (int *)0x0) {
    piVar5 = *(int **)(param_1 + 0x1bc);
    if (piVar7 == (int *)0x0) goto LAB_000131b4;
    while( true ) {
      piVar6 = (int *)*piVar7;
      *piVar7 = (int)piVar5;
      if (piVar6 == (int *)0x0) break;
      piVar5 = piVar7;
      piVar7 = piVar6;
    }
  }
  *(int **)(param_1 + 0x1bc) = piVar7;
LAB_000131b4:
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  return 0;
}



/* FUNCTION FUN_000132d0 @ 000132d0 */

undefined4 FUN_000132d0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  code *pcVar5;
  int *piVar6;
  int *piVar7;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    if (*(int *)(param_1 + 0x50) == 0) {
      return 1;
    }
    FUN_000124b8();
    return 1;
  }
  param_3 = param_3 + *(int *)(param_2 + 0x44) * 2;
  iVar1 = (**(code **)(param_2 + 0x20))
                    (param_2,param_3,*(int *)(param_2 + 0x44),*(code **)(param_2 + 0x20),param_4);
  iVar2 = FUN_00013094(param_1 + 0x1a0,param_2,param_3,param_3 + iVar1);
  if (iVar2 == 0) {
    return 0;
  }
  pcVar5 = *(code **)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1ac);
  uVar3 = (*pcVar5)(param_2,param_3 + iVar1);
  iVar1 = FUN_00013094(param_1 + 0x1a0,param_2,uVar3,param_4 + *(int *)(param_2 + 0x44) * -2);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_00012468();
  (**(code **)(param_1 + 0x40))(*(undefined4 *)(param_1 + 4),iVar2,iVar1);
  piVar7 = *(int **)(param_1 + 0x1a0);
  if (*(int **)(param_1 + 0x1a4) != (int *)0x0) {
    piVar4 = *(int **)(param_1 + 0x1a4);
    if (piVar7 == (int *)0x0) goto LAB_00013352;
    while( true ) {
      piVar6 = (int *)*piVar7;
      *piVar7 = (int)piVar4;
      if (piVar6 == (int *)0x0) break;
      piVar4 = piVar7;
      piVar7 = piVar6;
    }
  }
  *(int **)(param_1 + 0x1a4) = piVar7;
LAB_00013352:
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  return 1;
}



/* FUNCTION FUN_0001337c @ 0001337c */

undefined4 * FUN_0001337c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  char cVar7;
  int iVar8;
  undefined1 *puVar9;
  char *pcVar10;
  int iVar11;
  
  iVar8 = *(int *)(param_1 + 0x164);
  iVar11 = iVar8 + 0x50;
  puVar1 = *(undefined1 **)(iVar8 + 0x5c);
  uVar5 = param_4;
  if (puVar1 == *(undefined1 **)(iVar8 + 0x58)) {
    iVar3 = FUN_00012f48(iVar11);
    if (iVar3 == 0) {
      return (undefined4 *)0x0;
    }
    puVar1 = *(undefined1 **)(iVar8 + 0x5c);
  }
  *(undefined1 **)(iVar8 + 0x5c) = puVar1 + 1;
  *puVar1 = 0;
  puVar1 = (undefined1 *)FUN_00013094(iVar11,param_2,param_3,param_4,uVar5);
  if (puVar1 == (undefined1 *)0x0) {
    return (undefined4 *)0x0;
  }
  pcVar10 = puVar1 + 1;
  puVar2 = (undefined4 *)FUN_00012a10(param_1,iVar8 + 0x28,pcVar10,0xc);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  if ((char *)*puVar2 != pcVar10) {
    *(undefined4 *)(iVar8 + 0x5c) = *(undefined4 *)(iVar8 + 0x60);
    return puVar2;
  }
  puVar6 = *(undefined1 **)(iVar8 + 0x5c);
  *(undefined1 **)(iVar8 + 0x60) = puVar6;
  if (*(char *)(param_1 + 0xec) == '\0') {
    return puVar2;
  }
  cVar7 = puVar1[1];
  if (cVar7 == 'x') {
    if ((((puVar1[2] == 'm') && (puVar1[3] == 'l')) && (puVar1[4] == 'n')) && (puVar1[5] == 's')) {
      if (puVar1[6] == '\0') {
        puVar2[1] = iVar8 + 0x98;
      }
      else {
        if (puVar1[6] != ':') goto LAB_000133fe;
        uVar5 = FUN_00012a10(param_1,iVar8 + 0x3c,puVar1 + 7,8);
        puVar2[1] = uVar5;
      }
      *(undefined1 *)((int)puVar2 + 9) = 1;
      return puVar2;
    }
  }
  else if (cVar7 == '\0') {
    return puVar2;
  }
LAB_000133fe:
  while (cVar7 != ':') {
    pcVar10 = pcVar10 + 1;
    cVar7 = *pcVar10;
    if (cVar7 == '\0') {
      return puVar2;
    }
  }
  if (0 < (int)(pcVar10 + ~(uint)puVar1)) {
    puVar9 = puVar1 + (int)(pcVar10 + ~(uint)puVar1);
    do {
      if (puVar6 == *(undefined1 **)(iVar8 + 0x58)) {
        iVar3 = FUN_00012f48(iVar11);
        if (iVar3 == 0) {
          return (undefined4 *)0x0;
        }
        puVar6 = *(undefined1 **)(iVar8 + 0x5c);
      }
      *(undefined1 **)(iVar8 + 0x5c) = puVar6 + 1;
      puVar1 = puVar1 + 1;
      *puVar6 = *puVar1;
      puVar6 = *(undefined1 **)(iVar8 + 0x5c);
    } while (puVar9 != puVar1);
  }
  if (*(undefined1 **)(iVar8 + 0x58) == puVar6) {
    iVar11 = FUN_00012f48(iVar11);
    if (iVar11 == 0) {
      return (undefined4 *)0x0;
    }
    puVar6 = *(undefined1 **)(iVar8 + 0x5c);
  }
  *(undefined1 **)(iVar8 + 0x5c) = puVar6 + 1;
  *puVar6 = 0;
  piVar4 = (int *)FUN_00012a10(param_1,iVar8 + 0x3c,*(undefined4 *)(iVar8 + 0x60),8);
  iVar3 = *(int *)(iVar8 + 0x60);
  iVar11 = *piVar4;
  puVar2[1] = piVar4;
  if (iVar11 == iVar3) {
    *(undefined4 *)(iVar8 + 0x60) = *(undefined4 *)(iVar8 + 0x5c);
    return puVar2;
  }
  *(int *)(iVar8 + 0x5c) = iVar3;
  return puVar2;
}



/* FUNCTION FUN_000134c0 @ 000134c0 */

int FUN_000134c0(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  char *pcVar8;
  undefined1 *puVar9;
  int iVar10;
  int local_30;
  undefined1 auStack_2c [8];
  
  iVar10 = *(int *)(param_1 + 0x164);
  do {
    uVar3 = (**(code **)(param_2 + 0x10))(param_2,param_4,param_5,&local_30);
    switch(uVar3) {
    case 0:
      if (*(int *)(param_1 + 0x90) == param_2) {
        *(int *)(param_1 + 0x120) = local_30;
        return 4;
      }
      return 4;
    case 6:
      iVar5 = FUN_00013040(param_6,param_2,param_4,local_30);
      if (iVar5 == 0) {
        return 1;
      }
      break;
    case 9:
      cVar2 = (**(code **)(param_2 + 0x30))
                        (param_2,param_4 + *(int *)(param_2 + 0x44),
                         local_30 - *(int *)(param_2 + 0x44));
      if (cVar2 == '\0') {
        iVar5 = FUN_00013094(param_1 + 0x1b8,param_2,param_4 + *(int *)(param_2 + 0x44),
                             local_30 - *(int *)(param_2 + 0x44));
        if (iVar5 == 0) {
          return 1;
        }
        iVar5 = FUN_00012a10(param_1,iVar10,iVar5,0);
        *(undefined4 *)(param_1 + 0x1c4) = *(undefined4 *)(param_1 + 0x1c8);
        if (param_6 == iVar10 + 0x50) {
          if (*(int *)(param_1 + 0x110) == 0) goto joined_r0x00013732;
          if (*(char *)(iVar10 + 0x82) != '\0') {
            if (*(int *)(param_1 + 300) == 0) goto LAB_00013674;
            goto joined_r0x00013732;
          }
          if (*(char *)(iVar10 + 0x81) != '\0') goto joined_r0x00013732;
LAB_00013674:
          if (iVar5 == 0) {
            return 0xb;
          }
          if (*(char *)(iVar5 + 0x22) == '\0') {
            return 0x18;
          }
        }
        else {
          if ((*(char *)(iVar10 + 0x81) == '\0') || (*(char *)(iVar10 + 0x82) != '\0'))
          goto LAB_00013674;
joined_r0x00013732:
          if (iVar5 == 0) break;
        }
        if (*(char *)(iVar5 + 0x20) != '\0') {
          if (*(int *)(param_1 + 0x90) == param_2) {
            *(int *)(param_1 + 0x120) = param_4;
            return 0xc;
          }
          return 0xc;
        }
        if (*(int *)(iVar5 + 0x1c) != 0) {
          if (*(int *)(param_1 + 0x90) == param_2) {
            *(int *)(param_1 + 0x120) = param_4;
            return 0xf;
          }
          return 0xf;
        }
        iVar4 = *(int *)(iVar5 + 4);
        if (iVar4 == 0) {
          if (*(int *)(param_1 + 0x90) == param_2) {
            *(int *)(param_1 + 0x120) = param_4;
            return 0x10;
          }
          return 0x10;
        }
        *(undefined1 *)(iVar5 + 0x20) = 1;
        iVar4 = FUN_000134c0(param_1,*(undefined4 *)(param_1 + 0xe4),param_3,iVar4,
                             *(int *)(iVar5 + 8) + iVar4,param_6);
        *(undefined1 *)(iVar5 + 0x20) = 0;
        if (iVar4 != 0) {
          return iVar4;
        }
      }
      else {
        pcVar8 = *(char **)(param_6 + 0xc);
        if (pcVar8 == *(char **)(param_6 + 8)) {
          iVar5 = FUN_00012f48(param_6);
          if (iVar5 == 0) {
            return 1;
          }
          pcVar8 = *(char **)(param_6 + 0xc);
        }
        *(char **)(param_6 + 0xc) = pcVar8 + 1;
        *pcVar8 = cVar2;
      }
      break;
    case 10:
      iVar5 = (**(code **)(param_2 + 0x2c))(param_2,param_4);
      if (iVar5 < 0) {
LAB_00013712:
        if (*(int *)(param_1 + 0x90) == param_2) {
          *(int *)(param_1 + 0x120) = param_4;
          return 0xe;
        }
        return 0xe;
      }
      if ((param_3 != 0 || iVar5 != 0x20) ||
         ((*(int *)(param_6 + 0xc) != *(int *)(param_6 + 0x10) &&
          (*(char *)(*(int *)(param_6 + 0xc) + -1) != ' ')))) {
        iVar5 = XmlUtf8Encode(iVar5,auStack_2c);
        if (iVar5 == 0) goto LAB_00013712;
        if (0 < iVar5) {
          puVar6 = auStack_2c;
          do {
            puVar7 = *(undefined1 **)(param_6 + 0xc);
            if (puVar7 == *(undefined1 **)(param_6 + 8)) {
              iVar4 = FUN_00012f48(param_6);
              if (iVar4 == 0) {
                return 1;
              }
              puVar7 = *(undefined1 **)(param_6 + 0xc);
            }
            puVar9 = puVar6 + 1;
            uVar1 = *puVar6;
            *(undefined1 **)(param_6 + 0xc) = puVar7 + 1;
            *puVar7 = uVar1;
            puVar6 = puVar9;
          } while (puVar9 != auStack_2c + iVar5);
        }
      }
      break;
    case 0xfffffffc:
      return 0;
    case 0xfffffffd:
      local_30 = param_4 + *(int *)(param_2 + 0x44);
    case 7:
    case 0x27:
      if (param_3 == 0) {
        puVar6 = *(undefined1 **)(param_6 + 0xc);
        if ((puVar6 == *(undefined1 **)(param_6 + 0x10)) || (puVar6[-1] == ' ')) break;
      }
      else {
        puVar6 = *(undefined1 **)(param_6 + 0xc);
      }
      if (*(undefined1 **)(param_6 + 8) == puVar6) {
        iVar5 = FUN_00012f48(param_6);
        if (iVar5 == 0) {
          return 1;
        }
        puVar6 = *(undefined1 **)(param_6 + 0xc);
      }
      *(undefined1 **)(param_6 + 0xc) = puVar6 + 1;
      *puVar6 = 0x20;
      break;
    default:
      if (*(int *)(param_1 + 0x90) == param_2) {
        *(int *)(param_1 + 0x120) = param_4;
        return 0x17;
      }
      return 0x17;
    case 0xffffffff:
      if (*(int *)(param_1 + 0x90) == param_2) {
        *(int *)(param_1 + 0x120) = param_4;
        return 4;
      }
      return 4;
    }
    param_4 = local_30;
  } while( true );
}



/* FUNCTION FUN_00013780 @ 00013780 */

int FUN_00013780(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  code *pcVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  int local_30;
  undefined1 auStack_2c [8];
  
  iVar8 = *(int *)(param_1 + 0x164);
  uVar3 = *(undefined4 *)(param_1 + 0x114);
  iVar10 = iVar8 + 0x68;
  iVar4 = *(int *)(iVar8 + 0x68);
  *(undefined4 *)(param_1 + 0x114) = 1;
  if ((iVar4 == 0) && (iVar4 = FUN_00012f48(iVar10), iVar4 == 0)) {
    return 1;
  }
  do {
    uVar1 = (**(code **)(param_2 + 0x14))(param_2,param_3,param_4,&local_30);
    switch(uVar1) {
    case 0:
      if (*(int *)(param_1 + 0x90) == param_2) {
        iVar4 = 4;
        *(int *)(param_1 + 0x120) = local_30;
      }
      else {
LAB_00013932:
        iVar4 = 4;
      }
      goto LAB_00013934;
    case 6:
    case 9:
      iVar4 = FUN_00013040(iVar10,param_2,param_3,local_30);
      if (iVar4 != 0) break;
      goto LAB_000139ac;
    case 10:
      iVar4 = (**(code **)(param_2 + 0x2c))(param_2,param_3);
      if ((iVar4 < 0) || (iVar4 = XmlUtf8Encode(iVar4,auStack_2c), iVar4 == 0)) {
        if (*(int *)(param_1 + 0x90) == param_2) {
          *(int *)(param_1 + 0x120) = param_3;
          iVar4 = 0xe;
        }
        else {
          iVar4 = 0xe;
        }
        goto LAB_00013934;
      }
      if (0 < iVar4) {
        puVar7 = *(undefined1 **)(iVar8 + 0x74);
        puVar5 = auStack_2c;
        if (*(undefined1 **)(iVar8 + 0x70) == puVar7) goto LAB_0001391c;
        while( true ) {
          *(undefined1 **)(iVar8 + 0x74) = puVar7 + 1;
          puVar9 = puVar5 + 1;
          *puVar7 = *puVar5;
          if (auStack_2c + iVar4 == puVar9) break;
          puVar7 = *(undefined1 **)(iVar8 + 0x74);
          puVar5 = puVar9;
          if (*(undefined1 **)(iVar8 + 0x70) == puVar7) {
LAB_0001391c:
            iVar2 = FUN_00012f48(iVar10);
            if (iVar2 == 0) goto LAB_000139ac;
            puVar7 = *(undefined1 **)(iVar8 + 0x74);
          }
        }
      }
      break;
    case 0x1c:
      if ((*(char *)(param_1 + 0x1e8) == '\0') && (*(int *)(param_1 + 0x90) == param_2)) {
        iVar4 = 10;
        *(int *)(param_1 + 0x120) = param_3;
        goto LAB_00013934;
      }
      iVar4 = FUN_00013094(param_1 + 0x1a0,param_2,param_3 + *(int *)(param_2 + 0x44),
                           local_30 - *(int *)(param_2 + 0x44));
      if (iVar4 == 0) goto LAB_000139ac;
      iVar2 = FUN_00012a10(param_1,iVar8 + 0x84,iVar4,0);
      *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(param_1 + 0x1b0);
      if (iVar2 == 0) {
        *(undefined1 *)(iVar8 + 0x80) = *(undefined1 *)(iVar8 + 0x82);
        iVar4 = 0;
        goto LAB_00013934;
      }
      if (*(char *)(iVar2 + 0x20) != '\0') {
        if (*(int *)(param_1 + 0x90) == param_2) {
          *(int *)(param_1 + 0x120) = param_3;
          iVar4 = 0xc;
        }
        else {
          iVar4 = 0xc;
        }
        goto LAB_00013934;
      }
      iVar4 = *(int *)(iVar2 + 0x10);
      if (iVar4 == 0) {
        *(undefined1 *)(iVar2 + 0x20) = 1;
        iVar4 = FUN_00013780(param_1,*(undefined4 *)(param_1 + 0xe4),*(int *)(iVar2 + 4),
                             *(int *)(iVar2 + 8) + *(int *)(iVar2 + 4));
        *(undefined1 *)(iVar2 + 0x20) = 0;
        if (iVar4 != 0) goto LAB_00013934;
      }
      else {
        pcVar6 = *(code **)(param_1 + 0x70);
        if (pcVar6 != (code *)0x0) {
          *(undefined1 *)(iVar8 + 0x83) = 0;
          *(undefined1 *)(iVar2 + 0x20) = 1;
          iVar4 = (*pcVar6)(*(undefined4 *)(param_1 + 0x74),0,*(undefined4 *)(iVar2 + 0x14),iVar4,
                            *(undefined4 *)(iVar2 + 0x18));
          if (iVar4 == 0) {
            *(undefined1 *)(iVar2 + 0x20) = 0;
            iVar4 = 0x15;
            goto LAB_00013934;
          }
          *(undefined1 *)(iVar2 + 0x20) = 0;
          if (*(char *)(iVar8 + 0x83) != '\0') break;
        }
        *(undefined1 *)(iVar8 + 0x80) = *(undefined1 *)(iVar8 + 0x82);
      }
      break;
    case 0xfffffffc:
      iVar4 = 0;
LAB_00013934:
      *(undefined4 *)(param_1 + 0x114) = uVar3;
      return iVar4;
    case 0xfffffffd:
      local_30 = *(int *)(param_2 + 0x44) + param_3;
    case 7:
      puVar5 = *(undefined1 **)(iVar8 + 0x74);
      if (*(undefined1 **)(iVar8 + 0x70) == puVar5) {
        iVar4 = FUN_00012f48(iVar10);
        if (iVar4 == 0) {
LAB_000139ac:
          iVar4 = 1;
          goto LAB_00013934;
        }
        puVar5 = *(undefined1 **)(iVar8 + 0x74);
      }
      *(undefined1 **)(iVar8 + 0x74) = puVar5 + 1;
      *puVar5 = 10;
      break;
    default:
      if (*(int *)(param_1 + 0x90) == param_2) {
        *(int *)(param_1 + 0x120) = param_3;
        iVar4 = 0x17;
      }
      else {
        iVar4 = 0x17;
      }
      goto LAB_00013934;
    case 0xffffffff:
      if (*(int *)(param_1 + 0x90) != param_2) goto LAB_00013932;
      *(int *)(param_1 + 0x120) = param_3;
      iVar4 = 4;
      goto LAB_00013934;
    }
    param_3 = local_30;
  } while( true );
}



/* FUNCTION FUN_000139ec @ 000139ec */

int FUN_000139ec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_24;
  
  puVar2 = *(undefined4 **)(param_1 + 0x90);
  local_24 = param_2;
  do {
    iVar1 = (*(code *)*puVar2)(puVar2,local_24,param_3,&local_24);
  } while (0 < iVar1);
  if (*(char *)(param_1 + 0x1e4) == '\0' && iVar1 != 0) {
    *param_4 = param_2;
    return 0;
  }
  if (iVar1 + 2U < 3) {
    return 4 - iVar1;
  }
  iVar1 = FUN_00013780(param_1,puVar2,param_2,param_3);
  return iVar1;
}



/* FUNCTION FUN_00013a58 @ 00013a58 */

int FUN_00013a58(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int local_24;
  
  *(int *)(param_1 + 0x120) = param_2;
  local_24 = param_2;
  while( true ) {
    iVar2 = local_24;
    iVar1 = (*(code *)**(undefined4 **)(param_1 + 0x90))
                      (*(undefined4 **)(param_1 + 0x90),local_24,param_3,&local_24);
    *(int *)(param_1 + 0x124) = local_24;
    if (iVar1 < 1) {
      if (*(char *)(param_1 + 0x1e4) == '\0' && iVar1 != 0) {
        iVar1 = 0;
        *param_4 = param_2;
      }
      else if (iVar1 + 2U < 3) {
        iVar1 = 4 - iVar1;
      }
      else {
        iVar1 = FUN_00013780(param_1,*(undefined4 *)(param_1 + 0x90),param_2,param_3);
      }
      return iVar1;
    }
    if (iVar1 == 0xc) break;
    if ((local_24 == param_3 && iVar1 == 0xe) && (*(char *)(param_1 + 0x1e4) == '\0')) {
      *param_4 = local_24;
      return 0;
    }
    *(int *)(param_1 + 0x120) = local_24;
  }
  iVar2 = FUN_000130c4(param_1,0,iVar2);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (*(int *)(param_1 + 0x1e0) == 2) {
    return 0x23;
  }
  if (*(int *)(param_1 + 0x1e0) == 3) {
    *param_4 = local_24;
    return 0;
  }
  *param_4 = local_24;
  *(undefined4 *)(param_1 + 0x118) = 0x139ed;
  iVar2 = FUN_000139ec(param_1,local_24,param_3,param_4);
  return iVar2;
}



/* FUNCTION FUN_00013b30 @ 00013b30 */

undefined4 FUN_00013b30(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  do {
    pcVar4 = *(char **)(param_1 + 0xc);
    if (pcVar4 == *(char **)(param_1 + 8)) {
      iVar2 = FUN_00012f48(param_1);
      if (iVar2 == 0) {
        return 0;
      }
      pcVar4 = *(char **)(param_1 + 0xc);
    }
    *(char **)(param_1 + 0xc) = pcVar4 + 1;
    *pcVar4 = *param_2;
    cVar1 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
  return uVar3;
}



/* FUNCTION FUN_00013b64 @ 00013b64 */

void FUN_00013b64(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  param_1[0x46] = 0x16e0d;
  XmlPrologStateInit(param_1 + 0x40);
  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = FUN_00013b30(param_1 + 0x68,param_2);
  }
  param_1[0x3a] = uVar1;
  param_1[0x5a] = 0;
  XmlInitEncoding(param_1 + 0x25,param_1 + 0x24,0);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1e] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0x1d] = param_1;
  param_1[6] = param_1[2];
  param_1[7] = param_1[2];
  *(undefined8 *)(param_1 + 0x66) = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  *(undefined2 *)(param_1 + 0x58) = 0;
  param_1[0x5b] = 0;
  param_1[0x5d] = 0;
  param_1[0x60] = 0;
  param_1[0x3c] = 0;
  param_1[0x3f] = 0;
  param_1[0x3d] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  *(undefined2 *)(param_1 + 0x7a) = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  *(undefined1 *)(param_1 + 0x4d) = 1;
  return;
}



/* FUNCTION FUN_00013c3c @ 00013c3c */

undefined4 FUN_00013c3c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int local_30;
  int local_2c;
  
  iVar8 = param_4[2];
  param_4 = (undefined4 *)*param_4;
  local_2c = 0;
  local_30 = 0;
  puVar6 = param_4;
  do {
    do {
      if (puVar6 == param_4 + iVar8) {
        return 1;
      }
      puVar5 = puVar6 + 1;
      puVar7 = (undefined4 *)*puVar6;
      puVar6 = puVar5;
    } while (puVar7 == (undefined4 *)0x0);
    iVar1 = FUN_00013b30(param_3,*puVar7);
    if ((iVar1 == 0) || (iVar1 = FUN_00012a10(param_1,param_2,iVar1,0x24), iVar1 == 0)) {
      return 0;
    }
    if (puVar7[4] == 0) {
      puVar4 = *(undefined1 **)(param_3 + 0xc);
      puVar10 = (undefined1 *)puVar7[1];
      iVar2 = puVar7[2];
      if (puVar4 == (undefined1 *)0x0) {
        iVar9 = FUN_00012f48(param_3);
        if (iVar9 == 0) {
          return 0;
        }
        puVar4 = *(undefined1 **)(param_3 + 0xc);
      }
      if (0 < iVar2) {
        puVar12 = puVar10;
        do {
          if (*(undefined1 **)(param_3 + 8) == puVar4) {
            iVar9 = FUN_00012f48(param_3);
            if (iVar9 == 0) {
              return 0;
            }
            puVar4 = *(undefined1 **)(param_3 + 0xc);
          }
          *(undefined1 **)(param_3 + 0xc) = puVar4 + 1;
          puVar11 = puVar12 + 1;
          *puVar4 = *puVar12;
          puVar4 = *(undefined1 **)(param_3 + 0xc);
          puVar12 = puVar11;
        } while (puVar11 != puVar10 + iVar2);
      }
      iVar2 = *(int *)(param_3 + 0x10);
      *(undefined1 **)(param_3 + 0x10) = puVar4;
      if (iVar2 == 0) {
        return 0;
      }
      uVar3 = puVar7[2];
      *(int *)(iVar1 + 4) = iVar2;
      *(undefined4 *)(iVar1 + 8) = uVar3;
    }
    else {
      iVar2 = FUN_00013b30(param_3);
      if (iVar2 == 0) {
        return 0;
      }
      iVar9 = puVar7[5];
      *(int *)(iVar1 + 0x10) = iVar2;
      if (iVar9 != 0) {
        if (iVar9 == local_30) {
          *(int *)(iVar1 + 0x14) = local_2c;
        }
        else {
          local_2c = FUN_00013b30(param_3,iVar9);
          if (local_2c == 0) {
            return 0;
          }
          *(int *)(iVar1 + 0x14) = local_2c;
          local_30 = iVar9;
        }
      }
      if (puVar7[6] != 0) {
        iVar2 = FUN_00013b30(param_3);
        if (iVar2 == 0) {
          return 0;
        }
        *(int *)(iVar1 + 0x18) = iVar2;
      }
    }
    if (puVar7[7] != 0) {
      iVar2 = FUN_00013b30(param_3);
      if (iVar2 == 0) {
        return 0;
      }
      *(int *)(iVar1 + 0x1c) = iVar2;
    }
    *(undefined1 *)(iVar1 + 0x21) = *(undefined1 *)((int)puVar7 + 0x21);
    *(undefined1 *)(iVar1 + 0x22) = *(undefined1 *)((int)puVar7 + 0x22);
  } while( true );
}



/* FUNCTION FUN_00013d5c @ 00013d5c */

undefined4 FUN_00013d5c(int param_1,char *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  cVar3 = *param_2;
  iVar8 = *(int *)(param_1 + 0x164);
  if (cVar3 == '\0') {
    return 1;
  }
  iVar7 = param_1 + 0x1a0;
  pcVar5 = param_2;
  do {
    if (cVar3 == '\0' || cVar3 == '\f') {
      puVar2 = *(undefined1 **)(param_1 + 0x1ac);
      if (puVar2 == *(undefined1 **)(param_1 + 0x1a8)) {
        iVar1 = FUN_00012f48(iVar7);
        if (iVar1 == 0) {
          return 0;
        }
        puVar2 = *(undefined1 **)(param_1 + 0x1ac);
      }
      *(undefined1 **)(param_1 + 0x1ac) = puVar2 + 1;
      *puVar2 = 0;
      iVar1 = FUN_00012a10(param_1,iVar8,*(undefined4 *)(param_1 + 0x1b0),0);
      if (iVar1 != 0) {
        *(undefined1 *)(iVar1 + 0x20) = 1;
      }
      param_2 = pcVar5;
      if (*pcVar5 != '\0') {
        param_2 = pcVar5 + 1;
      }
      *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(param_1 + 0x1b0);
      pcVar5 = param_2;
    }
    else if (cVar3 == '=') {
      pcVar4 = *(char **)(param_1 + 0x1ac);
      if (pcVar4 == *(char **)(param_1 + 0x1b0)) {
        piVar6 = (int *)(iVar8 + 0x98);
      }
      else {
        if (pcVar4 == *(char **)(param_1 + 0x1a8)) {
          iVar1 = FUN_00012f48(iVar7);
          if (iVar1 == 0) {
            return 0;
          }
          pcVar4 = *(char **)(param_1 + 0x1ac);
        }
        *(char **)(param_1 + 0x1ac) = pcVar4 + 1;
        *pcVar4 = '\0';
        piVar6 = (int *)FUN_00012a10(param_1,iVar8 + 0x3c,*(undefined4 *)(param_1 + 0x1b0),8);
        if (piVar6 == (int *)0x0) {
          return 0;
        }
        pcVar4 = *(char **)(param_1 + 0x1b0);
        if ((char *)*piVar6 == pcVar4) {
          iVar1 = FUN_00013b30(iVar8 + 0x50,pcVar4);
          *piVar6 = iVar1;
          if (iVar1 == 0) {
            return 0;
          }
          pcVar4 = *(char **)(param_1 + 0x1b0);
        }
        *(char **)(param_1 + 0x1ac) = pcVar4;
      }
      param_2 = pcVar5 + 1;
      if (pcVar5[1] != '\f' && pcVar5[1] != '\0') {
        do {
          if (*(char **)(param_1 + 0x1a8) == pcVar4) {
            iVar1 = FUN_00012f48(iVar7);
            if (iVar1 == 0) {
              return 0;
            }
            pcVar4 = *(char **)(param_1 + 0x1ac);
          }
          *(char **)(param_1 + 0x1ac) = pcVar4 + 1;
          *pcVar4 = *param_2;
          param_2 = param_2 + 1;
          pcVar4 = *(char **)(param_1 + 0x1ac);
        } while (*param_2 != '\f' && *param_2 != '\0');
      }
      if (*(char **)(param_1 + 0x1a8) == pcVar4) {
        iVar1 = FUN_00012f48(iVar7);
        if (iVar1 == 0) {
          return 0;
        }
        pcVar4 = *(char **)(param_1 + 0x1ac);
      }
      *(char **)(param_1 + 0x1ac) = pcVar4 + 1;
      *pcVar4 = '\0';
      iVar1 = FUN_00012d74(param_1,piVar6,0,*(undefined4 *)(param_1 + 0x1b0),param_1 + 0x174);
      if (iVar1 != 0) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(param_1 + 0x1b0);
      if (*param_2 == '\0') {
        return 1;
      }
      param_2 = param_2 + 1;
      pcVar5 = param_2;
    }
    else {
      pcVar4 = *(char **)(param_1 + 0x1ac);
      if (pcVar4 == *(char **)(param_1 + 0x1a8)) {
        iVar1 = FUN_00012f48(iVar7);
        if (iVar1 == 0) {
          return 0;
        }
        pcVar4 = *(char **)(param_1 + 0x1ac);
      }
      *(char **)(param_1 + 0x1ac) = pcVar4 + 1;
      *pcVar4 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    }
    if (*param_2 == '\0') {
      return 1;
    }
    cVar3 = *pcVar5;
  } while( true );
}



/* FUNCTION FUN_00013f00 @ 00013f00 */

undefined4
FUN_00013f00(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 *param_6,
            undefined4 *param_7)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_1 + 0xc);
  if (param_4 != 0 || param_5 != 0) {
    if (0 < iVar4) {
      piVar2 = *(int **)(param_1 + 0x14);
      iVar3 = 0;
      do {
        iVar5 = *piVar2;
        iVar3 = iVar3 + 1;
        piVar2 = piVar2 + 3;
        if (iVar5 == param_2) {
          return 1;
        }
      } while (iVar3 != iVar4);
    }
    if (((param_4 != 0) && (*(int *)(param_1 + 8) == 0)) && (*(char *)(param_2 + 9) == '\0')) {
      *(int *)(param_1 + 8) = param_2;
    }
  }
  if (*(int *)(param_1 + 0x10) == iVar4) {
    if (iVar4 == 0) {
      pcVar1 = (code *)*param_6;
      *(undefined4 *)(param_1 + 0x10) = 8;
      iVar3 = (*pcVar1)(0x60);
      *(int *)(param_1 + 0x14) = iVar3;
      if (iVar3 == 0) {
        return 0;
      }
      iVar4 = *(int *)(param_1 + 0xc);
    }
    else {
      iVar5 = iVar4 * 2;
      iVar3 = (*(code *)*param_7)(*(undefined4 *)(param_1 + 0x14),iVar4 * 0x18,param_3,
                                  (code *)*param_7,param_4);
      if (iVar3 == 0) {
        return 0;
      }
      iVar4 = *(int *)(param_1 + 0xc);
      *(int *)(param_1 + 0x10) = iVar5;
      *(int *)(param_1 + 0x14) = iVar3;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x14);
  }
  iVar5 = iVar3 + iVar4 * 0xc;
  *(int *)(iVar3 + iVar4 * 0xc) = param_2;
  *(int *)(iVar5 + 8) = param_5;
  *(char *)(iVar5 + 4) = (char)param_3;
  if (param_3 == 0) {
    *(undefined1 *)(param_2 + 8) = 1;
  }
  *(int *)(param_1 + 0xc) = iVar4 + 1;
  return 1;
}



/* FUNCTION FUN_00013fc0 @ 00013fc0 */

undefined4 FUN_00013fc0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0xec) == '\0') {
    iVar1 = XmlInitEncoding(param_1 + 0x94,param_1 + 0x90);
  }
  else {
    iVar1 = XmlInitEncodingNS(param_1 + 0x94,param_1 + 0x90,*(undefined4 *)(param_1 + 0xe8));
  }
  if (iVar1 == 0) {
    uVar2 = FUN_00012cb8(param_1,*(undefined4 *)(param_1 + 0xe8));
    return uVar2;
  }
  return 0;
}



/* FUNCTION FUN_00014014 @ 00014014 */

undefined4 FUN_00014014(undefined4 *param_1,int *param_2)

{
  int iVar1;
  size_t __n;
  void *pvVar2;
  int iVar3;
  int iVar4;
  void *__src;
  
  if (param_2 == (int *)0x0) {
    return 1;
  }
  do {
    iVar1 = param_2[9];
    __src = (void *)param_2[1];
    iVar3 = param_2[6] + 1;
    pvVar2 = (void *)(iVar1 + iVar3);
    if (pvVar2 == __src) {
      return 1;
    }
    __n = param_2[2];
    iVar4 = iVar3 + __n;
    if (param_2[10] - iVar1 < iVar4) {
      iVar1 = (*(code *)*param_1)(iVar1,iVar4);
      pvVar2 = (void *)(iVar1 + iVar3);
      if (iVar1 == 0) {
        return 0;
      }
      if (param_2[3] == param_2[9]) {
        param_2[3] = iVar1;
      }
      if (param_2[4] != 0) {
        param_2[4] = (param_2[4] - param_2[9]) + iVar1;
      }
      __src = (void *)param_2[1];
      __n = param_2[2];
      param_2[9] = iVar1;
      param_2[10] = iVar4 + iVar1;
    }
    pvVar2 = memcpy(pvVar2,__src,__n);
    param_2[1] = (int)pvVar2;
    param_2 = (int *)*param_2;
  } while (param_2 != (int *)0x0);
  return 1;
}



/* FUNCTION FUN_00014080 @ 00014080 */

undefined4 FUN_00014080(int param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  
  pcVar7 = (char *)*param_2;
  iVar6 = *(int *)(param_1 + 0x164);
  cVar4 = *pcVar7;
  if (cVar4 != '\0') {
    do {
      while (cVar4 != ':') {
        pcVar7 = pcVar7 + 1;
        cVar4 = *pcVar7;
        if (cVar4 == '\0') {
          return 1;
        }
      }
      for (pcVar8 = (char *)*param_2; pcVar8 != pcVar7; pcVar8 = pcVar8 + 1) {
        pcVar5 = *(char **)(iVar6 + 0x5c);
        if (pcVar5 == *(char **)(iVar6 + 0x58)) {
          iVar2 = FUN_00012f48(iVar6 + 0x50);
          if (iVar2 == 0) {
            return 0;
          }
          pcVar5 = *(char **)(iVar6 + 0x5c);
        }
        *(char **)(iVar6 + 0x5c) = pcVar5 + 1;
        *pcVar5 = *pcVar8;
      }
      puVar3 = *(undefined1 **)(iVar6 + 0x5c);
      if (puVar3 == *(undefined1 **)(iVar6 + 0x58)) {
        iVar2 = FUN_00012f48(iVar6 + 0x50);
        if (iVar2 == 0) {
          return 0;
        }
        puVar3 = *(undefined1 **)(iVar6 + 0x5c);
      }
      *(undefined1 **)(iVar6 + 0x5c) = puVar3 + 1;
      *puVar3 = 0;
      piVar1 = (int *)FUN_00012a10(param_1,iVar6 + 0x3c,*(undefined4 *)(iVar6 + 0x60),8,param_4);
      if (piVar1 == (int *)0x0) {
        return 0;
      }
      if (*piVar1 == *(int *)(iVar6 + 0x60)) {
        *(undefined4 *)(iVar6 + 0x60) = *(undefined4 *)(iVar6 + 0x5c);
      }
      else {
        *(int *)(iVar6 + 0x5c) = *(int *)(iVar6 + 0x60);
      }
      *param_3 = (int)piVar1;
      pcVar7 = pcVar7 + 1;
      cVar4 = *pcVar7;
    } while (cVar4 != '\0');
  }
  return 1;
}



/* FUNCTION FUN_0001412c @ 0001412c */

int * FUN_0001412c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x164);
  iVar1 = FUN_00013094(iVar3 + 0x50);
  if ((iVar1 == 0) ||
     (piVar2 = (int *)FUN_00012a10(param_1,iVar3 + 0x14,iVar1,0x18,param_4), piVar2 == (int *)0x0))
  {
    return (int *)0x0;
  }
  if (*piVar2 == iVar1) {
    *(undefined4 *)(iVar3 + 0x60) = *(undefined4 *)(iVar3 + 0x5c);
    iVar1 = FUN_00014080(param_1,piVar2,piVar2 + 1);
    if (iVar1 == 0) {
      return (int *)0x0;
    }
  }
  else {
    *(undefined4 *)(iVar3 + 0x5c) = *(undefined4 *)(iVar3 + 0x60);
  }
  return piVar2;
}



/* FUNCTION FUN_00014178 @ 00014178 */

undefined4 FUN_00014178(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  if (*(int *)(param_1 + 0x44) == 0) {
    if (*(int *)(param_1 + 0x50) == 0) {
      return 1;
    }
    FUN_000124b8();
    return 1;
  }
  iVar1 = FUN_00013094(param_1 + 0x1a0,param_2,param_3 + *(int *)(param_2 + 0x44) * 4,
                       param_4 + *(int *)(param_2 + 0x44) * -3,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_00012468();
  (**(code **)(param_1 + 0x44))(*(undefined4 *)(param_1 + 4),iVar1);
  piVar4 = *(int **)(param_1 + 0x1a0);
  if (*(int **)(param_1 + 0x1a4) != (int *)0x0) {
    piVar2 = *(int **)(param_1 + 0x1a4);
    if (piVar4 == (int *)0x0) goto LAB_000141be;
    while( true ) {
      piVar3 = (int *)*piVar4;
      *piVar4 = (int)piVar2;
      if (piVar3 == (int *)0x0) break;
      piVar2 = piVar4;
      piVar4 = piVar3;
    }
  }
  *(int **)(param_1 + 0x1a4) = piVar4;
LAB_000141be:
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  return 1;
}



/* FUNCTION FUN_000141e0 @ 000141e0 */

undefined1 FUN_000141e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_24;
  
  *(undefined4 *)(param_1 + 0x120) = param_2;
  *(undefined4 *)(param_1 + 0x118) = 0x141e1;
LAB_00014204:
  local_24 = 0;
  uVar2 = (*(code *)**(undefined4 **)(param_1 + 0x90))
                    (*(undefined4 **)(param_1 + 0x90),param_2,param_3,&local_24);
  *(undefined4 *)(param_1 + 0x124) = local_24;
  switch(uVar2) {
  case 0:
    *(undefined4 *)(param_1 + 0x120) = local_24;
    return 4;
  case 0xb:
    iVar3 = FUN_000132d0(param_1,*(undefined4 *)(param_1 + 0x90),param_2);
    goto joined_r0x000142ce;
  case 0xd:
    iVar3 = FUN_00014178(param_1,*(undefined4 *)(param_1 + 0x90),param_2);
joined_r0x000142ce:
    if (iVar3 == 0) {
      return 1;
    }
LAB_00014262:
    *(undefined4 *)(param_1 + 0x120) = local_24;
    if (*(int *)(param_1 + 0x1e0) == 2) {
      return 0x23;
    }
    param_2 = local_24;
    if (*(int *)(param_1 + 0x1e0) == 3) {
switchD_00014224_caseD_fffffffc:
      *param_4 = param_2;
      return 0;
    }
    goto LAB_00014204;
  case 0xf:
    if (*(int *)(param_1 + 0x50) != 0) {
      FUN_000124b8(param_1,*(undefined4 *)(param_1 + 0x90),param_2);
    }
    goto LAB_00014262;
  case 0xfffffff1:
    if ((*(int *)(param_1 + 0x50) == 0) ||
       (FUN_000124b8(param_1,*(undefined4 *)(param_1 + 0x90),param_2),
       *(int *)(param_1 + 0x1e0) != 2)) {
      *param_4 = local_24;
      return 0;
    }
    return 0x23;
  default:
    uVar1 = 9;
    break;
  case 0xfffffffc:
    goto switchD_00014224_caseD_fffffffc;
  case 0xfffffffe:
    if (*(char *)(param_1 + 0x1e4) == '\0') {
LAB_000142f4:
      *param_4 = param_2;
      return 0;
    }
    uVar1 = 6;
    break;
  case 0xffffffff:
    if (*(char *)(param_1 + 0x1e4) == '\0') goto LAB_000142f4;
    uVar1 = 5;
  }
  return uVar1;
}



/* FUNCTION FUN_00014300 @ 00014300 */

int FUN_00014300(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5,int param_6)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = FUN_000134c0();
  if (iVar1 != 0) {
    return iVar1;
  }
  puVar2 = *(undefined1 **)(param_6 + 0xc);
  if ((param_3 == 0) && (puVar2 != *(undefined1 **)(param_6 + 0x10))) {
    if (puVar2[-1] == ' ') {
      puVar2 = puVar2 + -1;
      *(undefined1 **)(param_6 + 0xc) = puVar2;
    }
    if (*(undefined1 **)(param_6 + 8) != puVar2) goto LAB_00014320;
  }
  else if (*(undefined1 **)(param_6 + 8) != puVar2) goto LAB_00014320;
  iVar1 = FUN_00012f48(param_6);
  if (iVar1 == 0) {
    return 1;
  }
  puVar2 = *(undefined1 **)(param_6 + 0xc);
LAB_00014320:
  *(undefined1 **)(param_6 + 0xc) = puVar2 + 1;
  *puVar2 = 0;
  return 0;
}



/* FUNCTION FUN_00014358 @ 00014358 */

int FUN_00014358(int param_1,int param_2,undefined4 param_3,undefined4 *param_4,int *param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  char cVar6;
  undefined1 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  char *pcVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  size_t sVar20;
  size_t __n;
  byte *pbVar21;
  char *pcVar22;
  int iVar23;
  undefined4 *puVar24;
  void *pvVar25;
  int iVar26;
  int iVar27;
  int local_58;
  int local_50;
  int local_4c;
  int local_40;
  
  iVar16 = *(int *)(param_1 + 0x164);
  local_50 = FUN_00012a10(param_1,iVar16 + 0x14,*param_4,0);
  if (local_50 == 0) {
    iVar2 = FUN_00013b30(iVar16 + 0x50,*param_4);
    if (iVar2 == 0) {
      return 1;
    }
    local_50 = FUN_00012a10(param_1,iVar16 + 0x14,iVar2,0x18);
    if (local_50 == 0) {
      return 1;
    }
    if ((*(char *)(param_1 + 0xec) != '\0') &&
       (iVar2 = FUN_00014080(param_1,local_50,local_50 + 4), iVar2 == 0)) {
      return 1;
    }
  }
  iVar11 = *(int *)(local_50 + 0xc);
  iVar2 = (**(code **)(param_2 + 0x28))
                    (param_2,param_3,*(undefined4 *)(param_1 + 0x17c),
                     *(undefined4 *)(param_1 + 0x188));
  iVar17 = *(int *)(param_1 + 0x17c);
  if (iVar17 < iVar11 + iVar2) {
    iVar26 = iVar11 + iVar2 + 0x10;
    *(int *)(param_1 + 0x17c) = iVar26;
    iVar26 = (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x188),iVar26 * 0x10);
    if (iVar26 == 0) {
      return 1;
    }
    *(int *)(param_1 + 0x188) = iVar26;
    if (iVar17 < iVar2) {
      (**(code **)(param_2 + 0x28))(param_2,param_3,iVar2,iVar26);
      goto LAB_000143a8;
    }
  }
  else {
LAB_000143a8:
    iVar26 = *(int *)(param_1 + 0x188);
  }
  local_58 = 0;
  if (0 < iVar2) {
    iVar23 = 0;
    iVar17 = 0;
    iVar3 = iVar26;
    do {
      iVar19 = iVar23 * 0x10;
      iVar18 = *(int *)(iVar3 + iVar19);
      iVar3 = (**(code **)(param_2 + 0x20))(param_2,iVar18);
      piVar4 = (int *)FUN_0001337c(param_1,param_2,iVar18,iVar18 + iVar3);
      if (piVar4 == (int *)0x0) {
        return 1;
      }
      if (*(char *)(*piVar4 + -1) != '\0') {
        if (*(int *)(param_1 + 0x90) == param_2) {
          *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(*(int *)(param_1 + 0x188) + iVar19);
          return 8;
        }
        return 8;
      }
      *(undefined1 *)(*piVar4 + -1) = 1;
      iVar3 = iVar17 * 4;
      iVar19 = iVar19 + *(int *)(param_1 + 0x188);
      *(int *)(iVar26 + iVar17 * 4) = *piVar4;
      if (*(char *)(iVar19 + 0xc) == '\0') {
        if (((char)piVar4[2] != '\0') && (0 < iVar11)) {
          piVar8 = *(int **)(local_50 + 0x14);
          iVar18 = 0;
          do {
            iVar18 = iVar18 + 1;
            if ((int *)*piVar8 == piVar4) {
              uVar7 = (undefined1)piVar8[1];
              goto LAB_000143d2;
            }
            piVar8 = piVar8 + 3;
          } while (iVar11 != iVar18);
        }
        uVar7 = 1;
LAB_000143d2:
        iVar18 = FUN_00014300(param_1,param_2,uVar7,*(undefined4 *)(iVar19 + 4),
                              *(undefined4 *)(iVar19 + 8),param_1 + 0x1a0);
        if (iVar18 != 0) {
          return iVar18;
        }
        iVar18 = piVar4[1];
        *(undefined4 *)(iVar26 + iVar3 + 4) = *(undefined4 *)(param_1 + 0x1b0);
        *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1ac);
        if (iVar18 == 0) goto LAB_0001449c;
LAB_00014402:
        if (*(char *)((int)piVar4 + 9) == '\0') {
          iVar17 = iVar17 + 2;
          local_58 = local_58 + 1;
          *(undefined1 *)(*piVar4 + -1) = 2;
        }
        else {
          iVar3 = FUN_00012d74(param_1,iVar18,piVar4,*(undefined4 *)(iVar3 + iVar26 + 4),param_5);
          if (iVar3 != 0) {
            return iVar3;
          }
        }
      }
      else {
        iVar18 = FUN_00013094(param_1 + 0x1a0,param_2,*(undefined4 *)(iVar19 + 4),
                              *(undefined4 *)(iVar19 + 8));
        *(int *)(iVar26 + iVar3 + 4) = iVar18;
        if (iVar18 == 0) {
          return 1;
        }
        iVar18 = piVar4[1];
        *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1ac);
        if (iVar18 != 0) goto LAB_00014402;
LAB_0001449c:
        iVar17 = iVar17 + 2;
      }
      if (iVar2 == iVar23 + 1) goto LAB_000144aa;
      iVar23 = iVar23 + 1;
      iVar3 = *(int *)(param_1 + 0x188);
    } while( true );
  }
  iVar17 = 0;
LAB_000144aa:
  piVar4 = *(int **)(local_50 + 8);
  *(int *)(param_1 + 0x180) = iVar17;
  if ((piVar4 == (int *)0x0) || (iVar2 = *piVar4, *(char *)(iVar2 + -1) == '\0')) {
    *(undefined4 *)(param_1 + 0x184) = 0xffffffff;
  }
  else if (iVar17 != 0) {
    iVar3 = 0;
    do {
      if (iVar2 == *(int *)(iVar26 + iVar3 * 4)) {
        *(int *)(param_1 + 0x184) = iVar3;
        break;
      }
      iVar3 = iVar3 + 2;
    } while (iVar3 < iVar17);
  }
  if (0 < iVar11) {
    iVar2 = 0;
    do {
      iVar3 = iVar2 * 0xc;
      iVar23 = *(int *)(local_50 + 0x14);
      iVar19 = iVar23 + iVar3;
      piVar4 = *(int **)(iVar23 + iVar3);
      iVar18 = *piVar4;
      if ((*(char *)(iVar18 + -1) == '\0') && (*(int *)(iVar19 + 8) != 0)) {
        iVar27 = iVar17 * 4;
        if (piVar4[1] == 0) {
          *(undefined1 *)(iVar18 + -1) = 1;
          iVar18 = iVar17 * 4;
          *(undefined4 *)(iVar26 + iVar17 * 4) = **(undefined4 **)(iVar23 + iVar3);
          iVar17 = iVar17 + 2;
          *(undefined4 *)(iVar18 + iVar26 + 4) = *(undefined4 *)(iVar19 + 8);
        }
        else if (*(char *)((int)piVar4 + 9) == '\0') {
          *(undefined1 *)(iVar18 + -1) = 2;
          local_58 = local_58 + 1;
          *(undefined4 *)(iVar26 + iVar17 * 4) = **(undefined4 **)(iVar23 + iVar3);
          iVar17 = iVar17 + 2;
          *(undefined4 *)(iVar27 + iVar26 + 4) = *(undefined4 *)(iVar19 + 8);
        }
        else {
          iVar3 = FUN_00012d74(param_1,piVar4[1],piVar4,*(int *)(iVar19 + 8),param_5);
          if (iVar3 != 0) {
            return iVar3;
          }
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar11 != iVar2);
  }
  *(undefined4 *)(iVar26 + iVar17 * 4) = 0;
  iVar2 = 0;
  if (local_58 == 0) {
joined_r0x0001487e:
    for (; iVar2 < iVar17; iVar2 = iVar2 + 2) {
      *(undefined1 *)(*(int *)(iVar26 + iVar2 * 4) + -1) = 0;
    }
    goto LAB_00014890;
  }
  uVar12 = (uint)*(byte *)(param_1 + 0x194);
  if ((local_58 << 1) >> uVar12 == 0) {
    local_40 = 1 << uVar12;
    if (*(int *)(param_1 + 400) == 0) goto LAB_000146b0;
    local_4c = *(int *)(param_1 + 400) + -1;
  }
  else {
    do {
      uVar10 = uVar12 + 1;
      iVar2 = local_58 >> uVar12;
      uVar12 = uVar10 & 0xff;
    } while (iVar2 != 0);
    if (uVar12 < 3) {
      iVar2 = 0x60;
      local_40 = 8;
      *(undefined1 *)(param_1 + 0x194) = 3;
    }
    else {
      iVar2 = 0xc << uVar12;
      *(char *)(param_1 + 0x194) = (char)uVar10;
      local_40 = 1 << uVar12;
    }
    iVar2 = (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x18c),iVar2);
    if (iVar2 == 0) {
      return 1;
    }
    *(int *)(param_1 + 0x18c) = iVar2;
LAB_000146b0:
    if (local_40 != 0) {
      puVar9 = *(undefined4 **)(param_1 + 0x18c);
      puVar24 = puVar9 + local_40 * 3;
      do {
        puVar24 = puVar24 + -3;
        *puVar24 = 0xffffffff;
      } while (puVar9 != puVar24);
    }
    local_4c = -2;
  }
  *(int *)(param_1 + 400) = local_4c;
  if (iVar17 != 0) {
    iVar2 = 0;
    do {
      pbVar21 = *(byte **)(iVar26 + iVar2 * 4);
      if (pbVar21[-1] == 2) {
        uVar12 = *(uint *)(param_1 + 0x1f0);
        pbVar21[-1] = 0;
        iVar11 = FUN_00012a10(param_1,iVar16 + 0x28,pbVar21,0);
        puVar24 = *(undefined4 **)(*(int *)(iVar11 + 4) + 4);
        if (puVar24 == (undefined4 *)0x0) {
          return 0x1b;
        }
        if (0 < (int)puVar24[5]) {
          iVar11 = 0;
          do {
            pbVar13 = *(byte **)(param_1 + 0x1ac);
            bVar1 = *(byte *)(puVar24[4] + iVar11);
            iVar11 = iVar11 + 1;
            if (pbVar13 == *(byte **)(param_1 + 0x1a8)) {
              iVar3 = FUN_00012f48(param_1 + 0x1a0);
              if (iVar3 == 0) {
                return 1;
              }
              pbVar13 = *(byte **)(param_1 + 0x1ac);
            }
            *(byte **)(param_1 + 0x1ac) = pbVar13 + 1;
            *pbVar13 = bVar1;
            uVar12 = uVar12 * 0xf4243 ^ (uint)bVar1;
          } while (iVar11 < (int)puVar24[5]);
        }
        do {
          pbVar13 = pbVar21;
          pbVar21 = pbVar13 + 1;
        } while (*pbVar13 != 0x3a);
        do {
          pbVar21 = *(byte **)(param_1 + 0x1ac);
          pbVar13 = pbVar13 + 1;
          bVar1 = *pbVar13;
          if (pbVar21 == *(byte **)(param_1 + 0x1a8)) {
            iVar11 = FUN_00012f48(param_1 + 0x1a0);
            if (iVar11 == 0) {
              return 1;
            }
            pbVar21 = *(byte **)(param_1 + 0x1ac);
          }
          *(byte **)(param_1 + 0x1ac) = pbVar21 + 1;
          *pbVar21 = *pbVar13;
          uVar12 = (uint)bVar1 ^ uVar12 * 0xf4243;
        } while (*pbVar13 != 0);
        iVar3 = *(int *)(param_1 + 0x18c);
        uVar10 = local_40 - 1U & uVar12;
        iVar11 = uVar10 * 0xc;
        piVar4 = (int *)(iVar3 + iVar11);
        if (*(int *)(iVar3 + iVar11) == local_4c) {
          uVar14 = 0;
          do {
            if (piVar4[1] == uVar12) {
              pcVar5 = (char *)piVar4[2];
              pcVar22 = *(char **)(param_1 + 0x1b0);
              cVar6 = *pcVar22;
              if (*pcVar5 == cVar6) {
                do {
                  if (cVar6 == '\0') {
                    return 8;
                  }
                  pcVar22 = pcVar22 + 1;
                  cVar6 = *pcVar22;
                  pcVar5 = pcVar5 + 1;
                } while (*pcVar5 == cVar6);
              }
              if (cVar6 == '\0') {
                return 8;
              }
            }
            if (uVar14 == 0) {
              uVar14 = (local_40 - 1U & 0x3ff) >> 2 &
                       (-local_40 & uVar12) >> (*(byte *)(param_1 + 0x194) - 1 & 0xff) | 1;
            }
            if ((int)uVar10 < (int)uVar14) {
              iVar11 = local_40 - uVar14;
            }
            else {
              iVar11 = -uVar14;
            }
            uVar10 = uVar10 + iVar11;
            iVar11 = uVar10 * 0xc;
            piVar4 = (int *)(iVar3 + iVar11);
          } while (*(int *)(iVar3 + iVar11) == local_4c);
        }
        if (*(char *)(param_1 + 0xed) != '\0') {
          *(undefined1 *)(*(int *)(param_1 + 0x1ac) + -1) = *(undefined1 *)(param_1 + 0x1d8);
          pcVar22 = *(char **)*puVar24;
          do {
            pcVar5 = *(char **)(param_1 + 0x1ac);
            if (pcVar5 == *(char **)(param_1 + 0x1a8)) {
              iVar3 = FUN_00012f48(param_1 + 0x1a0);
              if (iVar3 == 0) {
                return 1;
              }
              pcVar5 = *(char **)(param_1 + 0x1ac);
            }
            *(char **)(param_1 + 0x1ac) = pcVar5 + 1;
            *pcVar5 = *pcVar22;
            cVar6 = *pcVar22;
            pcVar22 = pcVar22 + 1;
          } while (cVar6 != '\0');
          piVar4 = (int *)(*(int *)(param_1 + 0x18c) + iVar11);
        }
        iVar11 = *(int *)(param_1 + 0x1b0);
        *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1ac);
        *(int *)(iVar26 + iVar2 * 4) = iVar11;
        piVar4[2] = iVar11;
        *piVar4 = local_4c;
        piVar4[1] = uVar12;
        local_58 = local_58 + -1;
        if (local_58 == 0) {
          iVar2 = iVar2 + 2;
          goto joined_r0x0001487e;
        }
      }
      else {
        pbVar21[-1] = 0;
      }
      iVar2 = iVar2 + 2;
    } while (iVar2 < iVar17);
  }
LAB_00014890:
  for (iVar2 = *param_5; iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
    *(undefined1 *)(**(int **)(iVar2 + 0xc) + -1) = 0;
  }
  if (*(char *)(param_1 + 0xec) != '\0') {
    if (*(int *)(local_50 + 4) == 0) {
      puVar24 = *(undefined4 **)(iVar16 + 0x9c);
      if (puVar24 == (undefined4 *)0x0) {
        return 0;
      }
      pcVar22 = (char *)*param_4;
    }
    else {
      puVar24 = *(undefined4 **)(*(int *)(local_50 + 4) + 4);
      if (puVar24 == (undefined4 *)0x0) {
        return 0x1b;
      }
      pcVar5 = (char *)*param_4;
      do {
        pcVar22 = pcVar5 + 1;
        cVar6 = *pcVar5;
        pcVar5 = pcVar22;
      } while (cVar6 != ':');
    }
    if (*(char *)(param_1 + 0xed) == '\0') {
      iVar16 = *(int *)*puVar24;
      pcVar5 = (char *)0x0;
    }
    else {
      iVar16 = *(int *)*puVar24;
      pcVar5 = (char *)0x0;
      if (iVar16 != 0) {
        pcVar15 = (char *)(iVar16 + -1);
        do {
          pcVar5 = pcVar15 + (2 - iVar16);
          pcVar15 = pcVar15 + 1;
        } while (*pcVar15 != '\0');
      }
    }
    iVar2 = puVar24[5];
    pcVar15 = pcVar22 + -1;
    param_4[1] = pcVar22;
    param_4[2] = iVar16;
    param_4[4] = iVar2;
    param_4[5] = pcVar5;
    __n = 0;
    do {
      sVar20 = __n;
      pcVar15 = pcVar15 + 1;
      __n = sVar20 + 1;
    } while (*pcVar15 != '\0');
    pcVar15 = pcVar5 + iVar2 + __n;
    if ((int)puVar24[6] < (int)pcVar15) {
      pvVar25 = (void *)(**(code **)(param_1 + 0xc))(pcVar15 + 0x18);
      if (pvVar25 == (void *)0x0) {
        return 1;
      }
      puVar24[6] = pcVar15 + 0x18;
      memcpy(pvVar25,(void *)puVar24[4],puVar24[5]);
      iVar16 = puVar24[4];
      for (piVar4 = *(int **)(param_1 + 0x16c); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        if (piVar4[3] == iVar16) {
          piVar4[3] = (int)pvVar25;
        }
      }
      (**(code **)(param_1 + 0x14))();
      iVar2 = puVar24[5];
      puVar24[4] = pvVar25;
    }
    else {
      pvVar25 = (void *)puVar24[4];
    }
    pvVar25 = (void *)((int)pvVar25 + iVar2);
    memcpy(pvVar25,pcVar22,__n);
    if (pcVar5 != (char *)0x0) {
      *(undefined1 *)((int)pvVar25 + sVar20) = *(undefined1 *)(param_1 + 0x1d8);
      memcpy((void *)((int)pvVar25 + sVar20 + 1),*(void **)*puVar24,(size_t)pcVar5);
    }
    *param_4 = puVar24[4];
  }
  return 0;
}



/* FUNCTION FUN_00014a78 @ 00014a78 */

/* WARNING: Type propagation algorithm not settling */

int FUN_00014a78(int param_1,undefined4 *param_2,int param_3,int param_4,int param_5,int param_6,
                int *param_7,byte param_8)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  byte bVar13;
  char *pcVar14;
  char *pcVar15;
  int iVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  int *unaff_r8;
  int iVar19;
  undefined4 uVar20;
  code *pcVar21;
  int *piVar22;
  bool bVar23;
  undefined4 *local_50;
  int iStack_30;
  int local_2c [2];
  
  bVar2 = param_8;
  bVar23 = *(undefined4 **)(param_1 + 0x90) == param_2;
  if (!bVar23) {
    unaff_r8 = *(int **)(param_1 + 300);
  }
  iVar19 = *(int *)(param_1 + 0x164);
  if (bVar23) {
    unaff_r8 = (int *)(param_1 + 0x120);
    piVar22 = (int *)(param_1 + 0x124);
  }
  else {
    piVar22 = unaff_r8 + 1;
  }
  local_50 = param_2;
  do {
    *unaff_r8 = param_3;
    *piVar22 = param_6;
    if (param_5 < 1) {
      bVar13 = bVar2 & 1;
      if (param_5 == 0) {
        bVar13 = 0;
      }
      if (bVar13 != 0) {
LAB_00014ca4:
        *param_7 = param_3;
        return 0;
      }
      switch(param_5) {
      case 0:
        *unaff_r8 = param_6;
        return 4;
      case -0xf:
        param_5 = 0xf;
        break;
      default:
        param_5 = -param_5;
        param_6 = param_4;
        break;
      case -4:
        if (*(undefined4 **)(param_1 + 0x90) == local_50) {
          if (*(char *)(param_1 + 0x1e8) == '\0') {
            return 3;
          }
        }
        else if (*(char *)(*(int *)(param_1 + 300) + 0x14) == '\0') {
          *param_7 = param_3;
          return 0;
        }
        iVar19 = (**(code **)(param_1 + 0x100))(param_1 + 0x100,0xfffffffc,param_4,param_4,local_50)
        ;
        if (iVar19 == -1) {
          return 0x1d;
        }
        goto LAB_00014ca4;
      case -2:
        return 6;
      case -1:
        return 5;
      }
    }
    puVar9 = local_50;
    iVar3 = (**(code **)(param_1 + 0x100))(param_1 + 0x100,param_5,param_3);
    switch(iVar3) {
    case 0:
      if (param_5 != 0xe) break;
      goto LAB_00014c20;
    case 1:
      iVar3 = FUN_000130c4(param_1,0,param_3,param_6);
      goto joined_r0x0001525a;
    case 2:
      if (*(char *)(param_1 + 0x1e9) != '\0') {
        uVar1 = *(undefined1 *)(iVar19 + 0x81);
        *(undefined1 *)(iVar19 + 0x81) = 1;
        if ((*(int *)(param_1 + 0x1ec) != 0) && (*(int *)(param_1 + 0x70) != 0)) {
          iVar3 = FUN_00012a10(param_1,iVar19 + 0x84,&DAT_000243a4,0x24);
          if (iVar3 == 0) {
            return 1;
          }
          uVar20 = *(undefined4 *)(param_1 + 0x168);
          *(undefined4 *)(iVar3 + 0x14) = uVar20;
          *(undefined1 *)(iVar19 + 0x83) = 0;
          iVar3 = (**(code **)(param_1 + 0x70))
                            (*(undefined4 *)(param_1 + 0x74),0,uVar20,*(undefined4 *)(iVar3 + 0x10),
                             *(undefined4 *)(iVar3 + 0x18));
          if (iVar3 == 0) {
            return 0x15;
          }
          if (*(char *)(iVar19 + 0x83) == '\0') {
            *(undefined1 *)(iVar19 + 0x81) = uVar1;
          }
          else if (((*(char *)(iVar19 + 0x82) == '\0') &&
                   (*(code **)(param_1 + 0x6c) != (code *)0x0)) &&
                  (iVar19 = (**(code **)(param_1 + 0x6c))(*(undefined4 *)(param_1 + 4)), iVar19 == 0
                  )) {
            return 0x16;
          }
        }
      }
      *(undefined4 *)(param_1 + 0x118) = 0x16951;
      iVar19 = FUN_00016950(param_1,param_3,param_4,param_7);
      return iVar19;
    case 3:
      iVar3 = *(int *)(param_1 + 0x54);
      goto joined_r0x00015c5c;
    case 4:
      if (*(int *)(param_1 + 0x54) == 0) {
        *(undefined4 *)(param_1 + 0x144) = 0;
        break;
      }
      iVar3 = FUN_00013094(param_1 + 0x1a0,local_50,param_3,param_6,puVar9);
      *(int *)(param_1 + 0x140) = iVar3;
      if (iVar3 == 0) {
        return 1;
      }
      *(undefined4 *)(param_1 + 0x144) = 0;
      *(undefined4 *)(param_1 + 0x148) = 0;
      *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1ac);
      goto LAB_00014c20;
    case 5:
      bVar23 = false;
      *(undefined1 *)(param_1 + 0x1e9) = 0;
      *(undefined1 *)(iVar19 + 0x81) = 1;
      if (*(int *)(param_1 + 0x54) == 0) {
        bVar23 = true;
        *(undefined **)(param_1 + 0x144) = &DAT_000243a4;
      }
      else {
        iVar3 = FUN_00013094(param_1 + 0x1a0,local_50,param_3 + local_50[0x11],
                             param_6 - local_50[0x11],puVar9);
        *(int *)(param_1 + 0x144) = iVar3;
        if (iVar3 == 0) {
          return 1;
        }
        *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1ac);
      }
      if ((((*(char *)(iVar19 + 0x82) == '\0') && (*(int *)(param_1 + 0x1ec) == 0)) &&
          (*(code **)(param_1 + 0x6c) != (code *)0x0)) &&
         (iVar3 = (**(code **)(param_1 + 0x6c))(*(undefined4 *)(param_1 + 4)), iVar3 == 0)) {
        return 0x16;
      }
      if (*(int *)(param_1 + 0x13c) == 0) {
        iVar3 = FUN_00012a10(param_1,iVar19 + 0x84,&DAT_000243a4,0x24);
        *(int *)(param_1 + 0x13c) = iVar3;
        if (iVar3 == 0) {
          return 1;
        }
        *(undefined4 *)(iVar3 + 0x18) = 0;
      }
      if (*(char *)(iVar19 + 0x80) == '\0') {
LAB_00014fb8:
        if (bVar23) break;
      }
      else {
        iVar3 = *(int *)(param_1 + 0x13c);
LAB_00015542:
        uVar20 = FUN_00013094(iVar19 + 0x50,local_50,param_3 + local_50[0x11],
                              param_6 - local_50[0x11],puVar9);
        iVar5 = *(int *)(param_1 + 0x13c);
        *(undefined4 *)(iVar3 + 0x10) = uVar20;
        if (*(int *)(iVar5 + 0x10) == 0) {
          return 1;
        }
        uVar20 = *(undefined4 *)(iVar19 + 0x5c);
        iVar3 = *(int *)(param_1 + 0x88);
        *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(param_1 + 0x168);
        *(undefined4 *)(iVar19 + 0x60) = uVar20;
        if ((iVar3 == 0) && (bVar23)) break;
      }
      goto LAB_00014c20;
    case 6:
      bVar23 = false;
      *(undefined1 *)(param_1 + 0x1e9) = 0;
      iVar3 = FUN_00012a10(param_1,iVar19 + 0x84,&DAT_000243a4,0x24);
      *(int *)(param_1 + 0x13c) = iVar3;
      if (iVar3 == 0) {
        return 1;
      }
      *(undefined1 *)(iVar19 + 0x81) = 1;
      if (*(int *)(param_1 + 0x54) == 0) goto switchD_00014b06_caseD_e;
      iVar3 = (*(code *)local_50[0xe])(local_50,param_3,param_6,unaff_r8);
      if (iVar3 == 0) {
        return 0x20;
      }
      iVar3 = FUN_00013094(param_1 + 0x1a0,local_50,param_3 + local_50[0x11],
                           param_6 - local_50[0x11],puVar9);
      if (iVar3 == 0) {
        return 1;
      }
      uVar20 = FUN_000127d0();
      *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1ac);
      *(undefined4 *)(param_1 + 0x148) = uVar20;
      if ((*(char *)(iVar19 + 0x80) == '\0') || (*(int *)(param_1 + 0x13c) == 0)) goto LAB_00014c20;
LAB_00014f84:
      iVar3 = FUN_00013094(iVar19 + 0x50,local_50,param_3 + local_50[0x11],param_6 - local_50[0x11],
                           puVar9);
      if (iVar3 == 0) {
        return 1;
      }
      uVar20 = FUN_000127d0();
      uVar18 = *(undefined4 *)(iVar19 + 0x5c);
      iVar3 = *(int *)(param_1 + 0x88);
      *(undefined4 *)(*(int *)(param_1 + 0x13c) + 0x18) = uVar20;
      *(undefined4 *)(iVar19 + 0x60) = uVar18;
      if (iVar3 == 0) goto LAB_00014fb8;
      goto LAB_00014c20;
    case 7:
      if (*(code **)(param_1 + 0x54) == (code *)0x0) break;
      (**(code **)(param_1 + 0x54))
                (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x140),
                 *(undefined4 *)(param_1 + 0x144),*(undefined4 *)(param_1 + 0x148),1);
      *(undefined4 *)(param_1 + 0x140) = 0;
      piVar4 = *(int **)(param_1 + 0x1a0);
      if (*(int **)(param_1 + 0x1a4) == (int *)0x0) {
LAB_00014df6:
        *(int **)(param_1 + 0x1a4) = piVar4;
      }
      else {
        piVar8 = *(int **)(param_1 + 0x1a4);
        if (piVar4 != (int *)0x0) {
          while( true ) {
            piVar11 = (int *)*piVar4;
            *piVar4 = (int)piVar8;
            if (piVar11 == (int *)0x0) break;
            piVar8 = piVar4;
            piVar4 = piVar11;
          }
          goto LAB_00014df6;
        }
      }
LAB_00014dfa:
      *(undefined4 *)(param_1 + 0x1a0) = 0;
      *(undefined4 *)(param_1 + 0x1ac) = 0;
      *(undefined4 *)(param_1 + 0x1b0) = 0;
      *(undefined4 *)(param_1 + 0x1a8) = 0;
      goto LAB_00014c20;
    case 8:
      bVar23 = true;
      if (*(int *)(param_1 + 0x140) != 0) {
        (**(code **)(param_1 + 0x54))
                  (*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 0x140),
                   *(undefined4 *)(param_1 + 0x144),*(undefined4 *)(param_1 + 0x148),0);
        piVar4 = *(int **)(param_1 + 0x1a0);
        if (*(int **)(param_1 + 0x1a4) == (int *)0x0) {
LAB_00014ff4:
          *(int **)(param_1 + 0x1a4) = piVar4;
        }
        else {
          piVar8 = *(int **)(param_1 + 0x1a4);
          if (piVar4 != (int *)0x0) {
            while( true ) {
              piVar11 = (int *)*piVar4;
              *piVar4 = (int)piVar8;
              if (piVar11 == (int *)0x0) break;
              piVar8 = piVar4;
              piVar4 = piVar11;
            }
            goto LAB_00014ff4;
          }
        }
        *(undefined4 *)(param_1 + 0x1a0) = 0;
        bVar23 = false;
        *(undefined4 *)(param_1 + 0x1b0) = 0;
        *(undefined4 *)(param_1 + 0x1a8) = 0;
        *(undefined4 *)(param_1 + 0x1ac) = 0;
      }
      if ((*(int *)(param_1 + 0x144) != 0) || (*(char *)(param_1 + 0x1e9) != '\0')) {
        uVar1 = *(undefined1 *)(iVar19 + 0x81);
        *(undefined1 *)(iVar19 + 0x81) = 1;
        if ((*(int *)(param_1 + 0x1ec) != 0) && (*(int *)(param_1 + 0x70) != 0)) {
          iVar3 = FUN_00012a10(param_1,iVar19 + 0x84,&DAT_000243a4,0x24);
          if (iVar3 == 0) {
            return 1;
          }
          if (*(char *)(param_1 + 0x1e9) == '\0') {
            uVar20 = *(undefined4 *)(iVar3 + 0x14);
          }
          else {
            uVar20 = *(undefined4 *)(param_1 + 0x168);
            *(undefined4 *)(iVar3 + 0x14) = uVar20;
          }
          *(undefined1 *)(iVar19 + 0x83) = 0;
          iVar3 = (**(code **)(param_1 + 0x70))
                            (*(undefined4 *)(param_1 + 0x74),0,uVar20,*(undefined4 *)(iVar3 + 0x10),
                             *(undefined4 *)(iVar3 + 0x18));
          if (iVar3 == 0) {
            return 0x15;
          }
          if (*(char *)(iVar19 + 0x83) == '\0') {
            if (*(int *)(param_1 + 0x144) == 0) {
              *(undefined1 *)(iVar19 + 0x81) = uVar1;
            }
          }
          else if (((*(char *)(iVar19 + 0x82) == '\0') &&
                   (*(code **)(param_1 + 0x6c) != (code *)0x0)) &&
                  (iVar3 = (**(code **)(param_1 + 0x6c))(*(undefined4 *)(param_1 + 4)), iVar3 == 0))
          {
            return 0x16;
          }
        }
        *(undefined1 *)(param_1 + 0x1e9) = 0;
      }
      if (*(code **)(param_1 + 0x58) == (code *)0x0) goto LAB_00014fb8;
      (**(code **)(param_1 + 0x58))(*(undefined4 *)(param_1 + 4));
      goto LAB_00014c20;
    case 9:
      iVar3 = (*(code *)local_50[0xc])(local_50,param_3,param_6);
      if (iVar3 == 0) {
        if (*(char *)(iVar19 + 0x80) == '\0') goto LAB_0001596c;
        iVar3 = FUN_00013094(iVar19 + 0x50,local_50,param_3,param_6,puVar9);
        if (iVar3 == 0) {
          return 1;
        }
        piVar4 = (int *)FUN_00012a10(param_1,iVar19,iVar3,0x24);
        *(int **)(param_1 + 0x13c) = piVar4;
        if (piVar4 == (int *)0x0) {
          return 1;
        }
        if (*piVar4 == iVar3) {
          *(undefined4 *)(iVar19 + 0x60) = *(undefined4 *)(iVar19 + 0x5c);
          *(undefined1 *)((int)piVar4 + 0x21) = 0;
          iVar3 = *(int *)(param_1 + 0x1dc);
          piVar4[6] = 0;
          bVar23 = false;
          if (iVar3 == 0) {
            bVar23 = *(int *)(param_1 + 300) == 0;
          }
          *(bool *)((int)piVar4 + 0x22) = bVar23;
          iVar3 = *(int *)(param_1 + 0x88);
          goto joined_r0x00015c5c;
        }
        *(undefined4 *)(iVar19 + 0x5c) = *(undefined4 *)(iVar19 + 0x60);
        *(undefined4 *)(param_1 + 0x13c) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x13c) = 0;
      }
      break;
    case 10:
      if (*(char *)(iVar19 + 0x80) == '\0') {
LAB_0001596c:
        *(undefined4 *)(iVar19 + 0x5c) = *(undefined4 *)(iVar19 + 0x60);
        *(undefined4 *)(param_1 + 0x13c) = 0;
      }
      else {
        iVar3 = FUN_00013094(iVar19 + 0x50,local_50,param_3,param_6,puVar9);
        if (iVar3 == 0) {
          return 1;
        }
        piVar4 = (int *)FUN_00012a10(param_1,iVar19 + 0x84,iVar3,0x24);
        *(int **)(param_1 + 0x13c) = piVar4;
        if (piVar4 == (int *)0x0) {
          return 1;
        }
        if (*piVar4 == iVar3) {
          bVar23 = false;
          *(undefined4 *)(iVar19 + 0x60) = *(undefined4 *)(iVar19 + 0x5c);
          *(undefined1 *)((int)piVar4 + 0x21) = 1;
          iVar3 = *(int *)(param_1 + 0x1dc);
          piVar4[6] = 0;
          if (iVar3 == 0) {
            bVar23 = *(int *)(param_1 + 300) == 0;
          }
          *(bool *)((int)piVar4 + 0x22) = bVar23;
          iVar3 = *(int *)(param_1 + 0x88);
          goto joined_r0x00015c5c;
        }
        *(undefined4 *)(iVar19 + 0x5c) = *(undefined4 *)(iVar19 + 0x60);
        *(undefined4 *)(param_1 + 0x13c) = 0;
      }
      break;
    case 0xb:
      if (*(char *)(iVar19 + 0x80) != '\0') {
        iVar5 = *(int *)(param_1 + 0x88);
        goto joined_r0x00015302;
      }
      break;
    case 0xc:
      if (*(char *)(iVar19 + 0x80) != '\0') {
        iVar3 = FUN_00013780(param_1,local_50,param_3 + local_50[0x11],param_6 - local_50[0x11]);
        puVar9 = *(undefined4 **)(param_1 + 0x13c);
        if (puVar9 == (undefined4 *)0x0) {
          *(undefined4 *)(iVar19 + 0x74) = *(undefined4 *)(iVar19 + 0x78);
        }
        else {
          iVar6 = *(int *)(iVar19 + 0x74);
          iVar5 = *(int *)(iVar19 + 0x78);
          pcVar21 = *(code **)(param_1 + 0x88);
          puVar9[1] = iVar5;
          iVar5 = iVar6 - iVar5;
          puVar9[2] = iVar5;
          *(int *)(iVar19 + 0x78) = iVar6;
          if (pcVar21 != (code *)0x0) {
            *piVar22 = param_3;
            (*pcVar21)(*(undefined4 *)(param_1 + 4),*puVar9,*(undefined1 *)((int)puVar9 + 0x21),
                       puVar9[1],iVar5,*(undefined4 *)(param_1 + 0x168),0,0,0);
            goto joined_r0x00015aae;
          }
        }
        if (iVar3 != 0) {
          return iVar3;
        }
      }
      break;
    case 0xd:
      if ((*(char *)(iVar19 + 0x80) != '\0') && (iVar3 = *(int *)(param_1 + 0x13c), iVar3 != 0)) {
        bVar23 = true;
        goto LAB_00015542;
      }
      break;
    case 0xe:
switchD_00014b06_caseD_e:
      iVar3 = (*(code *)local_50[0xe])(local_50,param_3,param_6,unaff_r8);
      if (iVar3 == 0) {
        return 0x20;
      }
      if ((*(char *)(iVar19 + 0x80) != '\0') && (bVar23 = true, *(int *)(param_1 + 0x13c) != 0))
      goto LAB_00014f84;
      break;
    case 0xf:
      if (((*(char *)(iVar19 + 0x80) == '\0') ||
          (puVar9 = *(undefined4 **)(param_1 + 0x13c), puVar9 == (undefined4 *)0x0)) ||
         (pcVar21 = *(code **)(param_1 + 0x88), pcVar21 == (code *)0x0)) break;
      *piVar22 = param_3;
      (*pcVar21)(*(undefined4 *)(param_1 + 4),*puVar9,*(undefined1 *)((int)puVar9 + 0x21),0,0,
                 puVar9[5],puVar9[4],puVar9[6],0);
      goto LAB_00014c20;
    case 0x10:
      if ((*(char *)(iVar19 + 0x80) == '\0') || (iVar3 = *(int *)(param_1 + 0x13c), iVar3 == 0))
      break;
      uVar20 = FUN_00013094(iVar19 + 0x50,local_50,param_3,param_6,puVar9);
      puVar9 = *(undefined4 **)(param_1 + 0x13c);
      *(undefined4 *)(iVar3 + 0x1c) = uVar20;
      if (puVar9[7] == 0) {
        return 1;
      }
      pcVar21 = *(code **)(param_1 + 0x5c);
      *(undefined4 *)(iVar19 + 0x60) = *(undefined4 *)(iVar19 + 0x5c);
      if (pcVar21 == (code *)0x0) {
        pcVar21 = *(code **)(param_1 + 0x88);
        if (pcVar21 == (code *)0x0) break;
        *piVar22 = param_3;
        (*pcVar21)(*(undefined4 *)(param_1 + 4),*puVar9,0,0,0,puVar9[5],puVar9[4],puVar9[6],
                   puVar9[7]);
      }
      else {
        *piVar22 = param_3;
        (*pcVar21)(*(undefined4 *)(param_1 + 4),*puVar9,puVar9[5],puVar9[4],puVar9[6],puVar9[7]);
      }
      goto LAB_00014c20;
    case 0x11:
      iVar3 = *(int *)(param_1 + 0x60);
      goto joined_r0x00015c5c;
    case 0x12:
      *(undefined4 *)(param_1 + 0x150) = 0;
      *(undefined4 *)(param_1 + 0x154) = 0;
      if (*(int *)(param_1 + 0x60) == 0) break;
      iVar3 = FUN_00013094(param_1 + 0x1a0,local_50,param_3,param_6,puVar9);
      *(int *)(param_1 + 0x150) = iVar3;
      if (iVar3 == 0) {
        return 1;
      }
      *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1ac);
      goto LAB_00014c20;
    case 0x13:
      if ((*(int *)(param_1 + 0x150) == 0) || (*(int *)(param_1 + 0x60) == 0)) {
        bVar23 = true;
      }
      else {
        iVar3 = FUN_00013094(param_1 + 0x1a0,local_50,param_3 + local_50[0x11],
                             param_6 - local_50[0x11],puVar9);
        if (iVar3 == 0) {
          return 1;
        }
        *piVar22 = param_3;
        bVar23 = false;
        (**(code **)(param_1 + 0x60))
                  (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x150),
                   *(undefined4 *)(param_1 + 0x168),iVar3,*(undefined4 *)(param_1 + 0x154));
      }
      piVar4 = *(int **)(param_1 + 0x1a0);
      if (*(int **)(param_1 + 0x1a4) == (int *)0x0) goto LAB_000153f6;
      piVar8 = *(int **)(param_1 + 0x1a4);
      if (piVar4 != (int *)0x0) {
        while( true ) {
          piVar11 = (int *)*piVar4;
          *piVar4 = (int)piVar8;
          if (piVar11 == (int *)0x0) break;
          piVar8 = piVar4;
          piVar4 = piVar11;
        }
        goto LAB_000153f6;
      }
      goto LAB_000153fa;
    case 0x14:
      if ((*(int *)(param_1 + 0x154) == 0) ||
         (pcVar21 = *(code **)(param_1 + 0x60), pcVar21 == (code *)0x0)) {
        bVar23 = true;
      }
      else {
        *piVar22 = param_3;
        bVar23 = false;
        (*pcVar21)(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x150),
                   *(undefined4 *)(param_1 + 0x168),0,*(undefined4 *)(param_1 + 0x154));
      }
      piVar4 = *(int **)(param_1 + 0x1a0);
      if (*(int **)(param_1 + 0x1a4) != (int *)0x0) {
        piVar8 = *(int **)(param_1 + 0x1a4);
        if (piVar4 == (int *)0x0) goto LAB_000153fa;
        while( true ) {
          piVar11 = (int *)*piVar4;
          *piVar4 = (int)piVar8;
          if (piVar11 == (int *)0x0) break;
          piVar8 = piVar4;
          piVar4 = piVar11;
        }
      }
LAB_000153f6:
      *(int **)(param_1 + 0x1a4) = piVar4;
LAB_000153fa:
      *(undefined4 *)(param_1 + 0x1a0) = 0;
      *(undefined4 *)(param_1 + 0x1ac) = 0;
      *(undefined4 *)(param_1 + 0x1b0) = 0;
      *(undefined4 *)(param_1 + 0x1a8) = 0;
      if (bVar23) break;
      goto LAB_00014c20;
    case 0x15:
      iVar3 = (*(code *)local_50[0xe])(local_50,param_3,param_6,unaff_r8);
      if (iVar3 == 0) {
        return 0x20;
      }
      if (*(int *)(param_1 + 0x150) == 0) break;
      iVar3 = FUN_00013094(param_1 + 0x1a0,local_50,param_3 + local_50[0x11],
                           param_6 - local_50[0x11],puVar9);
      if (iVar3 == 0) {
        return 1;
      }
      uVar20 = FUN_000127d0();
      *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1ac);
      *(undefined4 *)(param_1 + 0x154) = uVar20;
      goto LAB_00014c20;
    case 0x16:
      iVar3 = FUN_0001337c(param_1,local_50,param_3,param_6);
      *(int *)(param_1 + 0x15c) = iVar3;
      if (iVar3 == 0) {
        return 1;
      }
      *(undefined4 *)(param_1 + 0x14c) = 0;
      *(undefined2 *)(param_1 + 0x160) = 0;
      goto switchD_00014b06_caseD_21;
    case 0x17:
      *(undefined1 *)(param_1 + 0x160) = 1;
      *(char **)(param_1 + 0x14c) = "CDATA";
      goto switchD_00014b06_caseD_21;
    case 0x18:
      *(undefined1 *)(param_1 + 0x161) = 1;
      *(undefined **)(param_1 + 0x14c) = &DAT_000243b0;
      goto switchD_00014b06_caseD_21;
    case 0x19:
      *(char **)(param_1 + 0x14c) = "IDREF";
      goto switchD_00014b06_caseD_21;
    case 0x1a:
      *(char **)(param_1 + 0x14c) = "IDREFS";
      goto switchD_00014b06_caseD_21;
    case 0x1b:
      *(char **)(param_1 + 0x14c) = "ENTITY";
      goto switchD_00014b06_caseD_21;
    case 0x1c:
      *(char **)(param_1 + 0x14c) = "ENTITIES";
      goto switchD_00014b06_caseD_21;
    case 0x1d:
      *(char **)(param_1 + 0x14c) = "NMTOKEN";
      goto switchD_00014b06_caseD_21;
    case 0x1e:
      *(char **)(param_1 + 0x14c) = "NMTOKENS";
      goto switchD_00014b06_caseD_21;
    case 0x1f:
    case 0x20:
      if ((*(char *)(iVar19 + 0x80) == '\0') || (*(int *)(param_1 + 0x84) == 0)) break;
      if (*(int *)(param_1 + 0x14c) == 0) {
        if (iVar3 == 0x20) {
          pcVar15 = "NOTATION(";
        }
        else {
          pcVar15 = "(";
        }
      }
      else {
        pcVar15 = "|";
      }
      do {
        pcVar14 = *(char **)(param_1 + 0x1ac);
        if (pcVar14 == *(char **)(param_1 + 0x1a8)) {
          iVar3 = FUN_00012f48(param_1 + 0x1a0);
          if (iVar3 == 0) {
            return 1;
          }
          pcVar14 = *(char **)(param_1 + 0x1ac);
        }
        *(char **)(param_1 + 0x1ac) = pcVar14 + 1;
        *pcVar14 = *pcVar15;
        pcVar15 = pcVar15 + 1;
      } while (*pcVar15 != '\0');
      if (*(int *)(param_1 + 0x1b0) == 0) {
        return 1;
      }
      iVar3 = FUN_00013040(param_1 + 0x1a0,local_50,param_3,param_6);
      if (iVar3 == 0) {
        return 1;
      }
      *(undefined4 *)(param_1 + 0x14c) = *(undefined4 *)(param_1 + 0x1b0);
      goto LAB_00014c20;
    case 0x21:
      goto switchD_00014b06_caseD_21;
    case 0x22:
      iVar3 = FUN_0001412c(param_1,local_50,param_3,param_6);
      *(int *)(param_1 + 0x158) = iVar3;
      if (iVar3 == 0) {
        return 1;
      }
switchD_00014b06_caseD_21:
      if (*(char *)(iVar19 + 0x80) != '\0') {
        iVar3 = *(int *)(param_1 + 0x84);
joined_r0x00015c5c:
        if (iVar3 != 0) goto LAB_00014c20;
      }
      break;
    case 0x23:
    case 0x24:
      if (*(char *)(iVar19 + 0x80) != '\0') {
        iVar5 = FUN_00013f00(*(undefined4 *)(param_1 + 0x158),*(undefined4 *)(param_1 + 0x15c),
                             *(undefined1 *)(param_1 + 0x160),*(undefined1 *)(param_1 + 0x161),0,
                             param_1 + 0xc,param_1 + 0x10);
        if (iVar5 == 0) {
          return 1;
        }
        pcVar21 = *(code **)(param_1 + 0x84);
        if ((pcVar21 != (code *)0x0) &&
           (pcVar15 = *(char **)(param_1 + 0x14c), pcVar15 != (char *)0x0)) {
          if ((*pcVar15 == '(') || ((*pcVar15 == 'N' && (pcVar15[1] == 'O')))) {
            puVar17 = *(undefined1 **)(param_1 + 0x1ac);
            if (puVar17 == *(undefined1 **)(param_1 + 0x1a8)) {
              iVar5 = FUN_00012f48(param_1 + 0x1a0);
              if (iVar5 == 0) {
                return 1;
              }
              puVar17 = *(undefined1 **)(param_1 + 0x1ac);
            }
            *(undefined1 **)(param_1 + 0x1ac) = puVar17 + 1;
            *puVar17 = 0x29;
            puVar17 = *(undefined1 **)(param_1 + 0x1ac);
            if (puVar17 == *(undefined1 **)(param_1 + 0x1a8)) {
              iVar5 = FUN_00012f48(param_1 + 0x1a0);
              if (iVar5 == 0) {
                return 1;
              }
              puVar17 = *(undefined1 **)(param_1 + 0x1ac);
            }
            *(undefined1 **)(param_1 + 0x1ac) = puVar17 + 1;
            *puVar17 = 0;
            uVar20 = *(undefined4 *)(param_1 + 0x1b0);
            pcVar21 = *(code **)(param_1 + 0x84);
            *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1ac);
            *(undefined4 *)(param_1 + 0x14c) = uVar20;
          }
          puVar7 = *(undefined4 **)(param_1 + 0x158);
          puVar9 = *(undefined4 **)(param_1 + 0x15c);
          *piVar22 = param_3;
          (*pcVar21)(*(undefined4 *)(param_1 + 4),*puVar7,*puVar9,*(undefined4 *)(param_1 + 0x14c),0
                     ,iVar3 == 0x24);
          piVar4 = *(int **)(param_1 + 0x1a0);
          if (*(int **)(param_1 + 0x1a4) != (int *)0x0) {
            piVar8 = *(int **)(param_1 + 0x1a4);
            if (piVar4 == (int *)0x0) goto LAB_00014dfa;
            while( true ) {
              piVar11 = (int *)*piVar4;
              *piVar4 = (int)piVar8;
              if (piVar11 == (int *)0x0) break;
              piVar8 = piVar4;
              piVar4 = piVar11;
            }
          }
          goto LAB_00014df6;
        }
      }
      break;
    case 0x25:
    case 0x26:
      if (*(char *)(iVar19 + 0x80) != '\0') {
        iVar5 = FUN_00014300(param_1,local_50,*(undefined1 *)(param_1 + 0x160),
                             param_3 + local_50[0x11],param_6 - local_50[0x11],iVar19 + 0x50);
        if (iVar5 != 0) {
          return iVar5;
        }
        uVar18 = *(undefined4 *)(iVar19 + 0x60);
        uVar20 = *(undefined4 *)(param_1 + 0x15c);
        *(undefined4 *)(iVar19 + 0x60) = *(undefined4 *)(iVar19 + 0x5c);
        iVar5 = FUN_00013f00(*(undefined4 *)(param_1 + 0x158),uVar20,
                             *(undefined1 *)(param_1 + 0x160),0,uVar18,param_1 + 0xc,param_1 + 0x10)
        ;
        if (iVar5 == 0) {
          return 1;
        }
        pcVar21 = *(code **)(param_1 + 0x84);
        if ((pcVar21 != (code *)0x0) &&
           (pcVar15 = *(char **)(param_1 + 0x14c), pcVar15 != (char *)0x0)) {
          if ((*pcVar15 == '(') || ((*pcVar15 == 'N' && (pcVar15[1] == 'O')))) {
            puVar17 = *(undefined1 **)(param_1 + 0x1ac);
            if (puVar17 == *(undefined1 **)(param_1 + 0x1a8)) {
              iVar5 = FUN_00012f48(param_1 + 0x1a0);
              if (iVar5 == 0) {
                return 1;
              }
              puVar17 = *(undefined1 **)(param_1 + 0x1ac);
            }
            *(undefined1 **)(param_1 + 0x1ac) = puVar17 + 1;
            *puVar17 = 0x29;
            puVar17 = *(undefined1 **)(param_1 + 0x1ac);
            if (puVar17 == *(undefined1 **)(param_1 + 0x1a8)) {
              iVar5 = FUN_00012f48(param_1 + 0x1a0);
              if (iVar5 == 0) {
                return 1;
              }
              puVar17 = *(undefined1 **)(param_1 + 0x1ac);
            }
            *(undefined1 **)(param_1 + 0x1ac) = puVar17 + 1;
            *puVar17 = 0;
            uVar20 = *(undefined4 *)(param_1 + 0x1b0);
            pcVar21 = *(code **)(param_1 + 0x84);
            *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1ac);
            *(undefined4 *)(param_1 + 0x14c) = uVar20;
          }
          puVar7 = *(undefined4 **)(param_1 + 0x15c);
          puVar9 = *(undefined4 **)(param_1 + 0x158);
          *piVar22 = param_3;
          (*pcVar21)(*(undefined4 *)(param_1 + 4),*puVar9,*puVar7,*(undefined4 *)(param_1 + 0x14c),
                     uVar18,iVar3 == 0x26);
          piVar4 = *(int **)(param_1 + 0x1a0);
          if (*(int **)(param_1 + 0x1a4) != (int *)0x0) {
            piVar8 = *(int **)(param_1 + 0x1a4);
            if (piVar4 == (int *)0x0) goto LAB_00014dfa;
            while( true ) {
              piVar11 = (int *)*piVar4;
              *piVar4 = (int)piVar8;
              if (piVar11 == (int *)0x0) break;
              piVar8 = piVar4;
              piVar4 = piVar11;
            }
          }
          goto LAB_00014df6;
        }
      }
      break;
    case 0x27:
switchD_00014b06_caseD_27:
      iVar5 = *(int *)(param_1 + 0x80);
joined_r0x00015302:
      if (iVar5 == 0) break;
      goto LAB_00014c20;
    case 0x28:
      if (*(int *)(param_1 + 0x80) == 0) break;
      iVar3 = FUN_0001412c(param_1,local_50,param_3,param_6);
      *(int *)(param_1 + 0x158) = iVar3;
      if (iVar3 == 0) {
        return 1;
      }
      *(undefined4 *)(iVar19 + 0xb0) = 0;
      *(undefined4 *)(iVar19 + 0xb4) = 0;
      *(undefined1 *)(iVar19 + 0xa0) = 1;
      goto LAB_00014c20;
    case 0x29:
    case 0x2a:
      if (*(char *)(iVar19 + 0xa0) != '\0') {
        if (*(int *)(param_1 + 0x80) != 0) {
          puVar9 = (undefined4 *)(**(code **)(param_1 + 0xc))(0x14);
          if (puVar9 == (undefined4 *)0x0) {
            return 1;
          }
          puVar7 = *(undefined4 **)(param_1 + 0x158);
          puVar9[2] = 0;
          puVar9[3] = 0;
          if (iVar3 == 0x29) {
            uVar20 = 2;
          }
          else {
            uVar20 = 1;
          }
          puVar9[4] = 0;
          *puVar9 = uVar20;
          puVar9[1] = 0;
          pcVar21 = *(code **)(param_1 + 0x80);
          *piVar22 = param_3;
          (*pcVar21)(*(undefined4 *)(param_1 + 4),*puVar7,puVar9);
          *(undefined1 *)(iVar19 + 0xa0) = 0;
          goto LAB_00014c20;
        }
        *(undefined1 *)(iVar19 + 0xa0) = 0;
      }
      break;
    case 0x2b:
      if (*(char *)(iVar19 + 0xa0) != '\0') {
        iVar5 = *(int *)(param_1 + 0x80);
        *(undefined4 *)
         (*(int *)(iVar19 + 0xa4) +
         *(int *)(*(int *)(iVar19 + 0xb8) + (*(int *)(iVar19 + 0xb4) + 0x3fffffff) * 4) * 0x1c) = 3;
        goto joined_r0x00015302;
      }
      break;
    case 0x2c:
      uVar12 = *(uint *)(param_1 + 0x104);
      uVar10 = *(uint *)(param_1 + 0x1d4);
      if (uVar12 < uVar10) {
        iVar3 = *(int *)(param_1 + 0x1d0);
      }
      else {
        if (uVar10 == 0) {
          *(undefined4 *)(param_1 + 0x1d4) = 0x20;
          iVar3 = (**(code **)(param_1 + 0xc))();
          *(int *)(param_1 + 0x1d0) = iVar3;
          if (iVar3 == 0) {
            return 1;
          }
        }
        else {
          *(uint *)(param_1 + 0x1d4) = uVar10 << 1;
          iVar3 = (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x1d0));
          if (iVar3 == 0) {
            return 1;
          }
          iVar5 = *(int *)(iVar19 + 0xb8);
          *(int *)(param_1 + 0x1d0) = iVar3;
          if (iVar5 != 0) {
            iVar5 = (**(code **)(param_1 + 0x10))(iVar5,*(int *)(param_1 + 0x1d4) << 2);
            if (iVar5 == 0) {
              return 1;
            }
            iVar3 = *(int *)(param_1 + 0x1d0);
            uVar12 = *(uint *)(param_1 + 0x104);
            *(int *)(iVar19 + 0xb8) = iVar5;
            goto LAB_0001571c;
          }
        }
        uVar12 = *(uint *)(param_1 + 0x104);
      }
LAB_0001571c:
      *(undefined1 *)(iVar3 + uVar12) = 0;
      if (*(char *)(iVar19 + 0xa0) != '\0') {
        iVar3 = FUN_000128a0(param_1);
        if (iVar3 < 0) {
          return 1;
        }
        iVar6 = *(int *)(iVar19 + 0xa4);
        *(int *)(*(int *)(iVar19 + 0xb8) + *(int *)(iVar19 + 0xb4) * 4) = iVar3;
        iVar5 = *(int *)(param_1 + 0x80);
        *(int *)(iVar19 + 0xb4) = *(int *)(iVar19 + 0xb4) + 1;
        *(undefined4 *)(iVar6 + iVar3 * 0x1c) = 6;
        goto joined_r0x00015302;
      }
      break;
    case 0x2d:
      uVar20 = 0;
      goto LAB_0001560e;
    case 0x2e:
      uVar20 = 2;
      goto LAB_0001560e;
    case 0x2f:
      uVar20 = 1;
      goto LAB_0001560e;
    case 0x30:
      uVar20 = 3;
LAB_0001560e:
      if (*(char *)(iVar19 + 0xa0) != '\0') {
        if (*(int *)(param_1 + 0x80) != 0) {
          iVar3 = *(int *)(iVar19 + 0xb4) + -1;
          *(int *)(iVar19 + 0xb4) = iVar3;
          *(undefined4 *)
           (*(int *)(*(int *)(iVar19 + 0xb8) + iVar3 * 4) * 0x1c + *(int *)(iVar19 + 0xa4) + 4) =
               uVar20;
          if (iVar3 == 0) {
            iVar5 = *(int *)(param_1 + 0x164);
            iVar3 = (**(code **)(param_1 + 0xc))
                              (*(int *)(iVar5 + 0xb0) * 0x14 + *(int *)(iVar5 + 0xa8));
            if (iVar3 == 0) {
              return 1;
            }
            iStack_30 = iVar3 + 0x14;
            local_2c[0] = *(int *)(iVar5 + 0xb0) * 0x14 + iVar3;
            FUN_00012960(param_1,0,iVar3,&iStack_30,local_2c);
            puVar9 = *(undefined4 **)(param_1 + 0x158);
            *piVar22 = param_3;
            (**(code **)(param_1 + 0x80))(*(undefined4 *)(param_1 + 4),*puVar9,iVar3);
            *(undefined1 *)(iVar19 + 0xa0) = 0;
            *(undefined4 *)(iVar19 + 0xa8) = 0;
          }
          goto LAB_00014c20;
        }
        iVar3 = *(int *)(iVar19 + 0xb4) + -1;
        *(int *)(iVar19 + 0xb4) = iVar3;
        *(undefined4 *)
         (*(int *)(*(int *)(iVar19 + 0xb8) + iVar3 * 4) * 0x1c + *(int *)(iVar19 + 0xa4) + 4) =
             uVar20;
        if (iVar3 == 0) {
          *(undefined1 *)(iVar19 + 0xa0) = 0;
          *(undefined4 *)(iVar19 + 0xa8) = 0;
        }
      }
      break;
    case 0x31:
      iVar3 = *(int *)(param_1 + 0x1d0);
      iVar6 = *(int *)(param_1 + 0x104);
      if (*(char *)(iVar3 + iVar6) == ',') {
        return 2;
      }
      if (*(char *)(iVar19 + 0xa0) != '\0' && *(char *)(iVar3 + iVar6) == '\0') {
        iVar16 = *(int *)(*(int *)(iVar19 + 0xb8) + (*(int *)(iVar19 + 0xb4) + 0x3fffffff) * 4) *
                 0x1c;
        if (*(int *)(*(int *)(iVar19 + 0xa4) + iVar16) != 3) {
          iVar5 = *(int *)(param_1 + 0x80);
          *(undefined4 *)(*(int *)(iVar19 + 0xa4) + iVar16) = 5;
          *(undefined1 *)(iVar3 + iVar6) = 0x7c;
          goto joined_r0x00015302;
        }
      }
      *(undefined1 *)(iVar3 + iVar6) = 0x7c;
      break;
    case 0x32:
      if (*(char *)(*(int *)(param_1 + 0x1d0) + *(int *)(param_1 + 0x104)) == '|') {
        return 2;
      }
      *(undefined1 *)(*(int *)(param_1 + 0x1d0) + *(int *)(param_1 + 0x104)) = 0x2c;
      if (*(char *)(iVar19 + 0xa0) != '\0') goto switchD_00014b06_caseD_27;
      break;
    case 0x33:
      if (*(char *)(iVar19 + 0xa0) != '\0') {
        uVar20 = 0;
        iVar3 = param_6;
LAB_0001529e:
        iVar5 = FUN_000128a0(param_1);
        if (iVar5 < 0) {
          return 1;
        }
        iVar6 = *(int *)(iVar19 + 0xa4);
        iVar5 = iVar5 * 0x1c;
        *(undefined4 *)(iVar6 + iVar5) = 4;
        *(undefined4 *)(iVar6 + iVar5 + 4) = uVar20;
        piVar4 = (int *)FUN_0001412c(param_1,local_50,param_3,iVar3);
        if (piVar4 == (int *)0x0) {
          return 1;
        }
        iVar3 = *piVar4;
        *(int *)(*(int *)(iVar19 + 0xa4) + iVar5 + 8) = iVar3;
        pcVar15 = (char *)(iVar3 + -1);
        do {
          pcVar14 = pcVar15;
          pcVar15 = pcVar14 + 1;
        } while (*pcVar15 != '\0');
        iVar5 = *(int *)(param_1 + 0x80);
        *(char **)(iVar19 + 0xa8) = pcVar14 + *(int *)(iVar19 + 0xa8) + (2 - iVar3);
        goto joined_r0x00015302;
      }
      break;
    case 0x34:
      if (*(char *)(iVar19 + 0xa0) != '\0') {
        uVar20 = 2;
LAB_00015296:
        iVar3 = param_6 - local_50[0x11];
        goto LAB_0001529e;
      }
      break;
    case 0x35:
      uVar20 = 1;
      if (*(char *)(iVar19 + 0xa0) != '\0') goto LAB_00015296;
      break;
    case 0x36:
      if (*(char *)(iVar19 + 0xa0) != '\0') {
        uVar20 = 3;
        goto LAB_00015296;
      }
      break;
    case 0x37:
      iVar3 = FUN_000132d0(param_1,local_50,param_3,param_6);
      goto joined_r0x0001526c;
    case 0x38:
      iVar3 = FUN_00014178(param_1,local_50,param_3,param_6);
joined_r0x0001526c:
      if (iVar3 == 0) {
        return 1;
      }
      goto LAB_00014c20;
    case 0x39:
      iVar3 = FUN_000130c4(param_1,1,param_3,param_6);
joined_r0x0001525a:
      if (iVar3 != 0) {
        return iVar3;
      }
      local_50 = *(undefined4 **)(param_1 + 0x90);
      goto LAB_00014c20;
    case 0x3a:
      if (*(int *)(param_1 + 0x50) != 0) {
        FUN_000124b8(param_1,local_50,param_3,param_6);
      }
      iVar3 = FUN_000126fc(param_1,local_50,&param_6,param_4,param_7,bVar2);
      if (iVar3 != 0) {
        return iVar3;
      }
      if (param_6 == 0) {
        *(undefined4 *)(param_1 + 0x118) = 0x16ba5;
        return 0;
      }
      goto LAB_00014c20;
    case 0x3b:
    case 0x3c:
      *(undefined1 *)(iVar19 + 0x81) = 1;
      if (*(int *)(param_1 + 0x1ec) == 0) {
        *(char *)(iVar19 + 0x80) = *(char *)(iVar19 + 0x82);
        if (((*(char *)(iVar19 + 0x82) == '\0') && (*(code **)(param_1 + 0x6c) != (code *)0x0)) &&
           (iVar3 = (**(code **)(param_1 + 0x6c))(*(undefined4 *)(param_1 + 4)), iVar3 == 0)) {
          return 0x16;
        }
        break;
      }
      iVar5 = FUN_00013094(iVar19 + 0x50,local_50,param_3 + local_50[0x11],param_6 - local_50[0x11],
                           puVar9);
      if (iVar5 == 0) {
        return 1;
      }
      iVar6 = FUN_00012a10(param_1,iVar19 + 0x84,iVar5,0);
      iVar16 = *(int *)(param_1 + 0x110);
      *(undefined4 *)(iVar19 + 0x5c) = *(undefined4 *)(iVar19 + 0x60);
      if (iVar16 == 0) {
LAB_00015a80:
        if (iVar6 == 0) {
          *(undefined1 *)(iVar19 + 0x80) = *(undefined1 *)(iVar19 + 0x82);
          if ((iVar3 == 0x3c) && (*(code **)(param_1 + 0x78) != (code *)0x0)) {
            (**(code **)(param_1 + 0x78))(*(undefined4 *)(param_1 + 4),iVar5,1);
            goto LAB_00014c20;
          }
          break;
        }
      }
      else {
        if (*(char *)(iVar19 + 0x82) == '\0') {
          if (*(char *)(iVar19 + 0x81) != '\0') goto LAB_00015a80;
        }
        else if (*(int *)(param_1 + 300) != 0) goto LAB_00015a80;
        if (iVar6 == 0) {
          return 0xb;
        }
        if (*(char *)(iVar6 + 0x22) == '\0') {
          return 0x18;
        }
      }
      if (*(char *)(iVar6 + 0x20) != '\0') {
        return 0xc;
      }
      if (*(int *)(iVar6 + 4) == 0) {
        pcVar21 = *(code **)(param_1 + 0x70);
        if (pcVar21 == (code *)0x0) {
          *(undefined1 *)(iVar19 + 0x80) = *(undefined1 *)(iVar19 + 0x82);
          break;
        }
        *(undefined1 *)(iVar19 + 0x83) = 0;
        *(undefined1 *)(iVar6 + 0x20) = 1;
        iVar3 = (*pcVar21)(*(undefined4 *)(param_1 + 0x74),0,*(undefined4 *)(iVar6 + 0x14),
                           *(undefined4 *)(iVar6 + 0x10),*(undefined4 *)(iVar6 + 0x18));
        if (iVar3 == 0) {
          *(undefined1 *)(iVar6 + 0x20) = 0;
          return 0x15;
        }
        *(undefined1 *)(iVar6 + 0x20) = 0;
        if (*(char *)(iVar19 + 0x83) == '\0') {
          *(undefined1 *)(iVar19 + 0x80) = *(undefined1 *)(iVar19 + 0x82);
        }
        else if (((*(char *)(iVar19 + 0x82) == '\0') && (*(code **)(param_1 + 0x6c) != (code *)0x0))
                && (iVar3 = (**(code **)(param_1 + 0x6c))(*(undefined4 *)(param_1 + 4)), iVar3 == 0)
                ) {
          return 0x16;
        }
      }
      else {
        iVar3 = FUN_00015e58(param_1,iVar6,iVar3 == 0x3c);
joined_r0x00015aae:
        if (iVar3 != 0) {
          return iVar3;
        }
      }
      goto LAB_00014c20;
    case -1:
      if (param_5 == 0xc) {
        return 0x11;
      }
      if (param_5 == 0x1c) {
        return 10;
      }
      return 2;
    }
    if (*(int *)(param_1 + 0x50) != 0) {
      FUN_000124b8(param_1,local_50,param_3,param_6);
    }
LAB_00014c20:
    param_3 = param_6;
    if (*(int *)(param_1 + 0x1e0) == 2) {
      return 0x23;
    }
    if (*(int *)(param_1 + 0x1e0) == 3) {
      *param_7 = param_6;
      return 0;
    }
    param_5 = (*(code *)*local_50)(local_50,param_6,param_4,&param_6);
  } while( true );
}



/* FUNCTION FUN_00015e58 @ 00015e58 */

int FUN_00015e58(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int local_2c [2];
  
  puVar4 = *(undefined4 **)(param_1 + 0x130);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(**(code **)(param_1 + 0xc))(0x18);
    if (puVar4 == (undefined4 *)0x0) {
      return 1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x130) = puVar4[2];
  }
  *(undefined1 *)(param_2 + 0x20) = 1;
  uVar3 = *(undefined4 *)(param_1 + 300);
  uVar2 = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)(param_2 + 0xc) = 0;
  puVar4[2] = uVar3;
  *(undefined4 **)(param_1 + 300) = puVar4;
  *(undefined1 *)(puVar4 + 5) = param_3;
  puVar4[3] = param_2;
  puVar4[4] = uVar2;
  *puVar4 = 0;
  puVar4[1] = 0;
  iVar6 = *(int *)(param_2 + 4);
  iVar5 = *(int *)(param_2 + 8) + iVar6;
  if (*(char *)(param_2 + 0x21) == '\0') {
    iVar1 = FUN_00015f44(param_1,uVar2,*(undefined4 *)(param_1 + 0xe4),iVar6,iVar5,local_2c,0);
  }
  else {
    uVar2 = (*(code *)**(undefined4 **)(param_1 + 0xe4))
                      (*(undefined4 **)(param_1 + 0xe4),iVar6,iVar5,local_2c);
    iVar1 = FUN_00014a78(param_1,*(undefined4 *)(param_1 + 0xe4),iVar6,iVar5,uVar2,local_2c[0],
                         local_2c,0);
  }
  if (iVar1 == 0) {
    if ((local_2c[0] != iVar5) && (*(int *)(param_1 + 0x1e0) == 3)) {
      *(int *)(param_2 + 0xc) = local_2c[0] - iVar6;
      *(undefined4 *)(param_1 + 0x118) = 0x16c99;
      return 0;
    }
    *(undefined1 *)(param_2 + 0x20) = 0;
    *(undefined4 *)(param_1 + 300) = puVar4[2];
    puVar4[2] = *(undefined4 *)(param_1 + 0x130);
    *(undefined4 **)(param_1 + 0x130) = puVar4;
  }
  return iVar1;
}



/* FUNCTION FUN_00015f44 @ 00015f44 */

int FUN_00015f44(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,
                char param_7)

{
  undefined1 *puVar1;
  bool bVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  size_t sVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined1 *puVar16;
  undefined4 *puVar17;
  char *pcVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  int *piVar21;
  code *pcVar22;
  int iVar23;
  char *pcVar24;
  undefined4 uVar25;
  undefined4 *puVar26;
  void *__s2;
  int *piVar27;
  int local_4c;
  int local_48;
  int *local_44;
  int local_40 [7];
  
  iVar12 = *(int *)(param_1 + 0x164);
  if (*(int *)(param_1 + 0x90) == param_3) {
    piVar21 = (int *)(param_1 + 0x120);
    piVar27 = (int *)(param_1 + 0x124);
  }
  else {
    piVar21 = *(int **)(param_1 + 300);
    piVar27 = piVar21 + 1;
  }
  iVar3 = param_1 + 0x1a0;
  *piVar21 = param_4;
  local_4c = param_4;
  do {
    local_48 = local_4c;
    uVar5 = (**(code **)(param_3 + 4))(param_3,local_4c,param_5,&local_48);
    *piVar27 = local_48;
    switch(uVar5) {
    case 0:
      *piVar21 = local_48;
      return 4;
    case 1:
    case 2:
      puVar7 = *(undefined4 **)(param_1 + 0x170);
      if (puVar7 == (undefined4 *)0x0) {
        puVar7 = (undefined4 *)(**(code **)(param_1 + 0xc))(0x30);
        if (puVar7 == (undefined4 *)0x0) {
          return 1;
        }
        iVar11 = (**(code **)(param_1 + 0xc))(0x20);
        puVar7[9] = iVar11;
        if (iVar11 == 0) {
          (**(code **)(param_1 + 0x14))(puVar7);
          return 1;
        }
        puVar7[10] = iVar11 + 0x20;
      }
      else {
        *(undefined4 *)(param_1 + 0x170) = *puVar7;
      }
      uVar5 = *(undefined4 *)(param_1 + 0x16c);
      iVar11 = *(int *)(param_3 + 0x44);
      puVar7[0xb] = 0;
      pcVar22 = *(code **)(param_3 + 0x20);
      *puVar7 = uVar5;
      *(undefined4 **)(param_1 + 0x16c) = puVar7;
      puVar7[4] = 0;
      puVar7[5] = 0;
      puVar7[1] = local_4c + iVar11;
      iVar11 = (*pcVar22)(param_3);
      local_40[0] = puVar7[1];
      iVar23 = *(int *)(param_1 + 0x138);
      puVar7[2] = iVar11;
      iVar11 = local_40[0] + iVar11;
      local_44 = (int *)puVar7[9];
      *(int *)(param_1 + 0x138) = iVar23 + 1;
      iVar23 = puVar7[10];
      while( true ) {
        (**(code **)(param_3 + 0x3c))(param_3,local_40,iVar11,&local_44,iVar23 + -1);
        iVar8 = puVar7[9];
        iVar9 = (int)local_44 - iVar8;
        if (local_40[0] == iVar11) break;
        iVar23 = (puVar7[10] - iVar8) * 2;
        iVar8 = (**(code **)(param_1 + 0x10))(iVar8,iVar23);
        if (iVar8 == 0) {
          return 1;
        }
        iVar23 = iVar8 + iVar23;
        puVar7[9] = iVar8;
        puVar7[10] = iVar23;
        local_44 = (int *)(iVar8 + iVar9);
      }
      puVar7[6] = iVar9;
      puVar7[3] = iVar8;
      *(undefined1 *)local_44 = 0;
      iVar11 = FUN_00014358(param_1,param_3,local_4c,puVar7 + 3,puVar7 + 0xb);
      if (iVar11 != 0) {
        return iVar11;
      }
      if (*(code **)(param_1 + 0x34) == (code *)0x0) {
        if (*(int *)(param_1 + 0x50) != 0) {
          FUN_000124b8(param_1,param_3,local_4c,local_48);
        }
      }
      else {
        (**(code **)(param_1 + 0x34))
                  (*(undefined4 *)(param_1 + 4),puVar7[3],*(undefined4 *)(param_1 + 0x188));
      }
      piVar13 = *(int **)(param_1 + 0x1a0);
      if (*(int **)(param_1 + 0x1a4) == (int *)0x0) {
LAB_000161ae:
        *(int **)(param_1 + 0x1a4) = piVar13;
      }
      else {
        piVar14 = *(int **)(param_1 + 0x1a4);
        if (piVar13 != (int *)0x0) {
          while( true ) {
            piVar10 = (int *)*piVar13;
            *piVar13 = (int)piVar14;
            if (piVar10 == (int *)0x0) break;
            piVar14 = piVar13;
            piVar13 = piVar10;
          }
          goto LAB_000161ae;
        }
      }
      *(undefined4 *)(param_1 + 0x1a0) = 0;
      *(undefined4 *)(param_1 + 0x1ac) = 0;
      *(undefined4 *)(param_1 + 0x1b0) = 0;
      *(undefined4 *)(param_1 + 0x1a8) = 0;
      break;
    case 3:
    case 4:
      local_44 = (int *)0x0;
      iVar23 = local_4c + *(int *)(param_3 + 0x44);
      iVar11 = (**(code **)(param_3 + 0x20))(param_3,iVar23);
      local_40[0] = FUN_00013094(iVar3,param_3,iVar23,iVar23 + iVar11);
      if (local_40[0] == 0) {
        return 1;
      }
      *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1ac);
      iVar11 = FUN_00014358(param_1,param_3,local_4c,local_40,&local_44);
      if (iVar11 != 0) {
        return iVar11;
      }
      *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1ac);
      if (*(code **)(param_1 + 0x34) == (code *)0x0) {
        pcVar22 = *(code **)(param_1 + 0x38);
        if (pcVar22 != (code *)0x0) goto LAB_00016040;
        if (*(int *)(param_1 + 0x50) != 0) {
          FUN_000124b8(param_1,param_3,local_4c,local_48);
        }
      }
      else {
        (**(code **)(param_1 + 0x34))
                  (*(undefined4 *)(param_1 + 4),local_40[0],*(undefined4 *)(param_1 + 0x188));
        pcVar22 = *(code **)(param_1 + 0x38);
        if (pcVar22 != (code *)0x0) {
          if (*(int *)(param_1 + 0x34) != 0) {
            *piVar21 = *piVar27;
          }
LAB_00016040:
          (*pcVar22)(*(undefined4 *)(param_1 + 4),local_40[0]);
        }
      }
      piVar13 = *(int **)(param_1 + 0x1a0);
      if (*(int **)(param_1 + 0x1a4) == (int *)0x0) {
LAB_0001605c:
        *(int **)(param_1 + 0x1a4) = piVar13;
      }
      else {
        piVar14 = *(int **)(param_1 + 0x1a4);
        if (piVar13 != (int *)0x0) {
          while( true ) {
            piVar10 = (int *)*piVar13;
            *piVar13 = (int)piVar14;
            if (piVar10 == (int *)0x0) break;
            piVar14 = piVar13;
            piVar13 = piVar10;
          }
          goto LAB_0001605c;
        }
      }
      *(undefined4 *)(param_1 + 0x1a0) = 0;
      *(undefined4 *)(param_1 + 0x1ac) = 0;
      *(undefined4 *)(param_1 + 0x1b0) = 0;
      *(undefined4 *)(param_1 + 0x1a8) = 0;
      piVar13 = local_44;
      while (local_44 = piVar13, piVar13 != (int *)0x0) {
        if (*(code **)(param_1 + 0x68) != (code *)0x0) {
          (**(code **)(param_1 + 0x68))(*(undefined4 *)(param_1 + 4),*(undefined4 *)*piVar13);
        }
        iVar23 = *piVar13;
        piVar14 = (int *)local_44[1];
        iVar11 = piVar13[2];
        piVar13[1] = *(int *)(param_1 + 0x178);
        *(int **)(param_1 + 0x178) = piVar13;
        *(int *)(iVar23 + 4) = iVar11;
        piVar13 = piVar14;
      }
      goto LAB_0001609a;
    case 5:
      if (*(int *)(param_1 + 0x138) == param_2) {
        return 0xd;
      }
      puVar7 = *(undefined4 **)(param_1 + 0x16c);
      __s2 = (void *)(local_4c + *(int *)(param_3 + 0x44) * 2);
      pcVar22 = *(code **)(param_3 + 0x20);
      *(undefined4 *)(param_1 + 0x16c) = *puVar7;
      *puVar7 = *(undefined4 *)(param_1 + 0x170);
      *(undefined4 **)(param_1 + 0x170) = puVar7;
      sVar6 = (*pcVar22)(param_3,__s2);
      if ((puVar7[2] != sVar6) || (iVar11 = memcmp((void *)puVar7[1],__s2,puVar7[2]), iVar11 != 0))
      {
        *piVar21 = (int)__s2;
        return 7;
      }
      pcVar22 = *(code **)(param_1 + 0x38);
      *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + -1;
      if (pcVar22 == (code *)0x0) {
        if (*(int *)(param_1 + 0x50) != 0) {
          FUN_000124b8(param_1,param_3,local_4c,local_48);
        }
      }
      else {
        pcVar24 = (char *)puVar7[4];
        if (*(char *)(param_1 + 0xec) != '\0' && pcVar24 != (char *)0x0) {
          cVar4 = *pcVar24;
          pcVar18 = (char *)(puVar7[7] + puVar7[3]);
          while (cVar4 != '\0') {
            *pcVar18 = cVar4;
            pcVar24 = pcVar24 + 1;
            pcVar18 = pcVar18 + 1;
            cVar4 = *pcVar24;
          }
          pcVar24 = (char *)puVar7[5];
          if (*(char *)(param_1 + 0xed) != '\0' && pcVar24 != (char *)0x0) {
            *pcVar18 = *(char *)(param_1 + 0x1d8);
            cVar4 = *pcVar24;
            while (pcVar18 = pcVar18 + 1, cVar4 != '\0') {
              *pcVar18 = cVar4;
              pcVar24 = pcVar24 + 1;
              cVar4 = *pcVar24;
            }
          }
          *pcVar18 = '\0';
          pcVar22 = *(code **)(param_1 + 0x38);
        }
        (*pcVar22)(*(undefined4 *)(param_1 + 4),puVar7[3]);
      }
      piVar13 = (int *)puVar7[0xb];
      while (piVar13 != (int *)0x0) {
        piVar14 = piVar13;
        if (*(code **)(param_1 + 0x68) != (code *)0x0) {
          (**(code **)(param_1 + 0x68))(*(undefined4 *)(param_1 + 4),*(undefined4 *)*piVar13);
          piVar14 = (int *)puVar7[0xb];
        }
        piVar14 = (int *)piVar14[1];
        iVar11 = *(int *)(param_1 + 0x178);
        iVar8 = *piVar13;
        iVar23 = piVar13[2];
        puVar7[0xb] = piVar14;
        piVar13[1] = iVar11;
        *(int **)(param_1 + 0x178) = piVar13;
        *(int *)(iVar8 + 4) = iVar23;
        piVar13 = piVar14;
      }
LAB_0001609a:
      if (*(int *)(param_1 + 0x138) == 0) {
        iVar12 = FUN_000141e0(param_1,local_48,param_5,param_6);
        return iVar12;
      }
      break;
    case 6:
      pcVar22 = *(code **)(param_1 + 0x3c);
      if (pcVar22 == (code *)0x0) goto switchD_00015fa6_default;
      if (*(char *)(param_3 + 0x48) == '\0') {
        while( true ) {
          local_40[0] = *(int *)(param_1 + 0x2c);
          (**(code **)(param_3 + 0x3c))
                    (param_3,&local_4c,local_48,local_40,*(undefined4 *)(param_1 + 0x30));
          *piVar27 = local_4c;
          (*pcVar22)(*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 0x2c),
                     local_40[0] - *(int *)(param_1 + 0x2c));
          if (local_4c == local_48) break;
          *piVar21 = local_4c;
        }
      }
      else {
        (*pcVar22)(*(undefined4 *)(param_1 + 4),local_4c,local_48 - local_4c);
      }
      break;
    case 7:
      if (*(code **)(param_1 + 0x3c) == (code *)0x0) goto switchD_00015fa6_default;
      local_40[0] = CONCAT31(local_40[0]._1_3_,10);
      (**(code **)(param_1 + 0x3c))(*(undefined4 *)(param_1 + 4),local_40,1);
      break;
    case 8:
      if (*(code **)(param_1 + 0x48) == (code *)0x0) {
        if (*(int *)(param_1 + 0x50) != 0) {
          FUN_000124b8(param_1,param_3,local_4c);
        }
      }
      else {
        (**(code **)(param_1 + 0x48))(*(undefined4 *)(param_1 + 4));
      }
      iVar11 = FUN_00012534(param_1,param_3,&local_48,param_5,param_6,param_7);
      if (iVar11 != 0) {
        return iVar11;
      }
      if (local_48 == 0) {
        *(undefined4 *)(param_1 + 0x118) = 0x169d1;
        return 0;
      }
      break;
    case 9:
      cVar4 = (**(code **)(param_3 + 0x30))
                        (param_3,local_4c + *(int *)(param_3 + 0x44),
                         local_48 - *(int *)(param_3 + 0x44));
      local_40[0] = CONCAT31(local_40[0]._1_3_,cVar4);
      if (cVar4 == '\0') {
        iVar11 = FUN_00013094(iVar12 + 0x50,param_3,local_4c + *(int *)(param_3 + 0x44),
                              local_48 - *(int *)(param_3 + 0x44));
        if (iVar11 == 0) {
          return 1;
        }
        puVar7 = (undefined4 *)FUN_00012a10(param_1,iVar12,iVar11,0);
        *(undefined4 *)(iVar12 + 0x5c) = *(undefined4 *)(iVar12 + 0x60);
        if ((*(char *)(iVar12 + 0x81) == '\0') || (*(char *)(iVar12 + 0x82) != '\0')) {
          if (puVar7 == (undefined4 *)0x0) {
            return 0xb;
          }
          if (*(char *)((int)puVar7 + 0x22) == '\0') {
            return 0x18;
          }
        }
        else if (puVar7 == (undefined4 *)0x0) {
          if (*(code **)(param_1 + 0x78) == (code *)0x0) goto LAB_0001656e;
          (**(code **)(param_1 + 0x78))(*(undefined4 *)(param_1 + 4),iVar11,0);
          break;
        }
        if (*(char *)(puVar7 + 8) != '\0') {
          return 0xc;
        }
        if (puVar7[7] != 0) {
          return 0xf;
        }
        if (puVar7[1] == 0) {
          if (*(int *)(param_1 + 0x70) == 0) goto LAB_0001656e;
          *(undefined1 *)(puVar7 + 8) = 1;
          puVar15 = *(undefined4 **)(param_1 + 0x164);
          bVar2 = false;
          if (puVar15[0x27] != 0) {
            puVar16 = *(undefined1 **)(param_1 + 0x1ac);
            if (puVar16 == *(undefined1 **)(param_1 + 0x1a8)) {
              iVar11 = FUN_00012f48(iVar3);
              if (iVar11 == 0) goto LAB_0001691c;
              puVar16 = *(undefined1 **)(param_1 + 0x1ac);
            }
            *(undefined1 **)(param_1 + 0x1ac) = puVar16 + 1;
            *puVar16 = 0x3d;
            iVar11 = *(int *)(puVar15[0x27] + 0x14);
            if (*(char *)(param_1 + 0x1d8) != '\0') {
              iVar11 = iVar11 + -1;
            }
            if (0 < iVar11) {
              iVar23 = 0;
              do {
                puVar16 = *(undefined1 **)(param_1 + 0x1ac);
                if (puVar16 == *(undefined1 **)(param_1 + 0x1a8)) {
                  iVar8 = FUN_00012f48(iVar3);
                  if (iVar8 == 0) goto LAB_0001683a;
                  puVar16 = *(undefined1 **)(param_1 + 0x1ac);
                }
                iVar8 = *(int *)(puVar15[0x27] + 0x10);
                *(undefined1 **)(param_1 + 0x1ac) = puVar16 + 1;
                puVar1 = (undefined1 *)(iVar8 + iVar23);
                iVar23 = iVar23 + 1;
                *puVar16 = *puVar1;
              } while (iVar23 != iVar11);
            }
            bVar2 = true;
          }
          iVar11 = puVar15[0x11];
          puVar17 = (undefined4 *)puVar15[0xf];
          puVar20 = puVar17;
          while (puVar17 + iVar11 != puVar20) {
            puVar19 = puVar20 + 1;
            puVar26 = (undefined4 *)*puVar20;
            puVar20 = puVar19;
            if ((puVar26 != (undefined4 *)0x0) && (puVar26[1] != 0)) {
              if (bVar2) {
                puVar16 = *(undefined1 **)(param_1 + 0x1ac);
                if (puVar16 == *(undefined1 **)(param_1 + 0x1a8)) {
                  iVar23 = FUN_00012f48(iVar3);
                  if (iVar23 == 0) goto LAB_0001683a;
                  puVar16 = *(undefined1 **)(param_1 + 0x1ac);
                }
                *(undefined1 **)(param_1 + 0x1ac) = puVar16 + 1;
                *puVar16 = 0xc;
              }
              pcVar24 = (char *)*puVar26;
              if (*pcVar24 != '\0') {
                do {
                  pcVar18 = *(char **)(param_1 + 0x1ac);
                  if (pcVar18 == *(char **)(param_1 + 0x1a8)) {
                    iVar23 = FUN_00012f48(iVar3);
                    if (iVar23 == 0) goto LAB_0001683a;
                    pcVar18 = *(char **)(param_1 + 0x1ac);
                  }
                  *(char **)(param_1 + 0x1ac) = pcVar18 + 1;
                  *pcVar18 = *pcVar24;
                  pcVar24 = pcVar24 + 1;
                } while (*pcVar24 != '\0');
              }
              puVar16 = *(undefined1 **)(param_1 + 0x1ac);
              if (puVar16 == *(undefined1 **)(param_1 + 0x1a8)) {
                iVar23 = FUN_00012f48(iVar3);
                if (iVar23 == 0) goto LAB_0001683a;
                puVar16 = *(undefined1 **)(param_1 + 0x1ac);
              }
              *(undefined1 **)(param_1 + 0x1ac) = puVar16 + 1;
              *puVar16 = 0x3d;
              iVar23 = *(int *)(puVar26[1] + 0x14);
              if (*(char *)(param_1 + 0x1d8) != '\0') {
                iVar23 = iVar23 + -1;
              }
              if (0 < iVar23) {
                iVar8 = 0;
                do {
                  puVar16 = *(undefined1 **)(param_1 + 0x1ac);
                  if (puVar16 == *(undefined1 **)(param_1 + 0x1a8)) {
                    iVar9 = FUN_00012f48(iVar3);
                    if (iVar9 == 0) goto LAB_0001683a;
                    puVar16 = *(undefined1 **)(param_1 + 0x1ac);
                  }
                  iVar9 = *(int *)(puVar26[1] + 0x10);
                  *(undefined1 **)(param_1 + 0x1ac) = puVar16 + 1;
                  puVar1 = (undefined1 *)(iVar9 + iVar8);
                  iVar8 = iVar8 + 1;
                  *puVar16 = *puVar1;
                } while (iVar8 != iVar23);
              }
              bVar2 = true;
            }
          }
          iVar11 = puVar15[2];
          puVar15 = (undefined4 *)*puVar15;
          puVar20 = puVar15;
          while (puVar15 + iVar11 != puVar20) {
            puVar19 = puVar20 + 1;
            puVar17 = (undefined4 *)*puVar20;
            puVar20 = puVar19;
            if ((puVar17 != (undefined4 *)0x0) && (*(char *)(puVar17 + 8) != '\0')) {
              if (bVar2) {
                puVar16 = *(undefined1 **)(param_1 + 0x1ac);
                if (puVar16 == *(undefined1 **)(param_1 + 0x1a8)) {
                  iVar23 = FUN_00012f48(iVar3);
                  if (iVar23 == 0) {
LAB_0001683a:
                    *(undefined1 *)(puVar7 + 8) = 0;
                    return 1;
                  }
                  puVar16 = *(undefined1 **)(param_1 + 0x1ac);
                }
                *(undefined1 **)(param_1 + 0x1ac) = puVar16 + 1;
                *puVar16 = 0xc;
              }
              pcVar24 = (char *)*puVar17;
              if (*pcVar24 != '\0') {
                do {
                  pcVar18 = *(char **)(param_1 + 0x1ac);
                  if (pcVar18 == *(char **)(param_1 + 0x1a8)) {
                    iVar23 = FUN_00012f48(iVar3);
                    if (iVar23 == 0) goto LAB_0001683a;
                    pcVar18 = *(char **)(param_1 + 0x1ac);
                  }
                  *(char **)(param_1 + 0x1ac) = pcVar18 + 1;
                  *pcVar18 = *pcVar24;
                  pcVar24 = pcVar24 + 1;
                } while (*pcVar24 != '\0');
              }
              bVar2 = true;
            }
          }
          puVar16 = *(undefined1 **)(param_1 + 0x1ac);
          if (puVar16 == *(undefined1 **)(param_1 + 0x1a8)) {
            iVar11 = FUN_00012f48(iVar3);
            if (iVar11 == 0) {
LAB_0001691c:
              *(undefined1 *)(puVar7 + 8) = 0;
              return 1;
            }
            puVar16 = *(undefined1 **)(param_1 + 0x1ac);
          }
          *(undefined1 **)(param_1 + 0x1ac) = puVar16 + 1;
          *puVar16 = 0;
          iVar11 = *(int *)(param_1 + 0x1b0);
          *(undefined1 *)(puVar7 + 8) = 0;
          if (iVar11 == 0) {
            return 1;
          }
          iVar11 = (**(code **)(param_1 + 0x70))
                             (*(undefined4 *)(param_1 + 0x74),iVar11,puVar7[5],puVar7[4],puVar7[6]);
          if (iVar11 == 0) {
            return 0x15;
          }
          *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(param_1 + 0x1b0);
        }
        else if (*(char *)(param_1 + 0x134) == '\0') {
          if (*(code **)(param_1 + 0x78) == (code *)0x0) goto LAB_0001656e;
          (**(code **)(param_1 + 0x78))(*(undefined4 *)(param_1 + 4),*puVar7);
        }
        else {
          iVar11 = FUN_00015e58(param_1,puVar7,0);
          if (iVar11 != 0) {
            return iVar11;
          }
        }
      }
      else if (*(code **)(param_1 + 0x3c) == (code *)0x0) {
LAB_0001656e:
        if (*(int *)(param_1 + 0x50) != 0) {
          FUN_000124b8(param_1,param_3,local_4c,local_48);
        }
      }
      else {
        (**(code **)(param_1 + 0x3c))(*(undefined4 *)(param_1 + 4),local_40,1);
      }
      break;
    case 10:
      iVar11 = (**(code **)(param_3 + 0x2c))(param_3,local_4c);
      if (iVar11 < 0) {
        return 0xe;
      }
      pcVar22 = *(code **)(param_1 + 0x3c);
      if (pcVar22 == (code *)0x0) {
        if (*(int *)(param_1 + 0x50) != 0) {
          FUN_000124b8(param_1,param_3,local_4c,local_48);
        }
      }
      else {
        uVar25 = *(undefined4 *)(param_1 + 4);
        uVar5 = XmlUtf8Encode(iVar11,local_40);
        (*pcVar22)(uVar25,local_40,uVar5);
      }
      break;
    case 0xb:
      iVar11 = FUN_000132d0(param_1,param_3,local_4c);
      goto joined_r0x0001636a;
    case 0xc:
      return 0x11;
    case 0xd:
      iVar11 = FUN_00014178(param_1,param_3,local_4c);
joined_r0x0001636a:
      if (iVar11 == 0) {
        return 1;
      }
      break;
    case 0xfffffffb:
      if (param_7 == '\0') {
        if (*(code **)(param_1 + 0x3c) == (code *)0x0) {
          if (*(int *)(param_1 + 0x50) != 0) {
            FUN_000124b8(param_1,param_3,local_4c,param_5);
          }
        }
        else if (*(char *)(param_3 + 0x48) == '\0') {
          local_40[0] = *(int *)(param_1 + 0x2c);
          (**(code **)(param_3 + 0x3c))
                    (param_3,&local_4c,param_5,local_40,*(undefined4 *)(param_1 + 0x30));
          (**(code **)(param_1 + 0x3c))
                    (*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 0x2c),
                     local_40[0] - *(int *)(param_1 + 0x2c));
        }
        else {
          (**(code **)(param_1 + 0x3c))(*(undefined4 *)(param_1 + 4),local_4c,param_5 - local_4c);
        }
        if (param_2 == 0) {
          *piVar21 = param_5;
          return 3;
        }
        if (*(int *)(param_1 + 0x138) != param_2) {
          *piVar21 = param_5;
          return 0xd;
        }
LAB_00016436:
        *param_6 = param_5;
        return 0;
      }
      goto LAB_000163e2;
    case 0xfffffffc:
      if (param_7 == '\0') {
        if (param_2 < 1) {
          return 3;
        }
        if (*(int *)(param_1 + 0x138) != param_2) {
          return 0xd;
        }
      }
      goto LAB_000163e2;
    case 0xfffffffd:
      if (param_7 == '\0') {
        pcVar22 = *(code **)(param_1 + 0x3c);
        *piVar27 = param_5;
        if (pcVar22 == (code *)0x0) {
          if (*(int *)(param_1 + 0x50) != 0) {
            FUN_000124b8(param_1,param_3,local_4c,param_5);
          }
        }
        else {
          local_40[0] = CONCAT31(local_40[0]._1_3_,10);
          (*pcVar22)(*(undefined4 *)(param_1 + 4),local_40,1);
        }
        if (param_2 == 0) {
          return 3;
        }
        if (*(int *)(param_1 + 0x138) != param_2) {
          return 0xd;
        }
        goto LAB_00016436;
      }
      goto LAB_000163e2;
    case 0xfffffffe:
      iVar12 = 6;
      goto joined_r0x000163fe;
    case 0xffffffff:
      iVar12 = 5;
joined_r0x000163fe:
      if (param_7 == '\0') {
        return iVar12;
      }
LAB_000163e2:
      *param_6 = local_4c;
      return 0;
    default:
switchD_00015fa6_default:
      if (*(int *)(param_1 + 0x50) != 0) {
        FUN_000124b8(param_1,param_3,local_4c);
      }
    }
    iVar11 = *(int *)(param_1 + 0x1e0);
    *piVar21 = local_48;
    if (iVar11 == 2) {
      return 0x23;
    }
    local_4c = local_48;
    if (iVar11 == 3) {
      *param_6 = local_48;
      return 0;
    }
  } while( true );
}



/* FUNCTION FUN_00016950 @ 00016950 */

uint FUN_00016950(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00015f44(param_1,0,*(undefined4 *)(param_1 + 0x90),param_2,param_3,param_4,
                       *(char *)(param_1 + 0x1e4) == '\0');
  if (uVar1 == 0) {
    iVar2 = FUN_00014014(param_1 + 0x10,*(undefined4 *)(param_1 + 0x16c));
    return (uint)(iVar2 == 0);
  }
  return uVar1;
}



/* FUNCTION FUN_00016990 @ 00016990 */

uint FUN_00016990(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00015f44(param_1,1,*(undefined4 *)(param_1 + 0x90),param_2,param_3,param_4,
                       *(char *)(param_1 + 0x1e4) == '\0');
  if (uVar1 == 0) {
    iVar2 = FUN_00014014(param_1 + 0x10,*(undefined4 *)(param_1 + 0x16c));
    return (uint)(iVar2 == 0);
  }
  return uVar1;
}



/* FUNCTION FUN_000169d0 @ 000169d0 */

void FUN_000169d0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_1c [2];
  
  local_1c[0] = param_2;
  iVar1 = FUN_00012534(param_1,*(undefined4 *)(param_1 + 0x90),local_1c,param_3,param_4,
                       *(char *)(param_1 + 0x1e4) == '\0');
  if ((iVar1 == 0) && (local_1c[0] != 0)) {
    if (*(int *)(param_1 + 0x1dc) == 0) {
      *(undefined4 *)(param_1 + 0x118) = 0x16951;
      FUN_00016950(param_1,local_1c[0],param_3,param_4);
      return;
    }
    *(undefined4 *)(param_1 + 0x118) = 0x16991;
    FUN_00016990(param_1,local_1c[0],param_3,param_4);
  }
  return;
}



/* FUNCTION FUN_00016a38 @ 00016a38 */

int FUN_00016a38(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x120) = param_2;
  iVar1 = (**(code **)(*(int *)(param_1 + 0x90) + 4))();
  *(undefined4 *)(param_1 + 0x124) = param_2;
  if (iVar1 == -1) {
    if (*(char *)(param_1 + 0x1e4) != '\0') {
      return 5;
    }
LAB_00016a96:
    *param_4 = param_2;
    return 0;
  }
  if (iVar1 == 0xc) {
    iVar1 = FUN_000130c4(param_1,1,param_2);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (*(int *)(param_1 + 0x1e0) == 2) {
      return 0x23;
    }
    if (*(int *)(param_1 + 0x1e0) == 3) {
      *param_4 = param_2;
      return 0;
    }
  }
  else if (iVar1 == -2) {
    if (*(char *)(param_1 + 0x1e4) != '\0') {
      return 6;
    }
    goto LAB_00016a96;
  }
  *(undefined4 *)(param_1 + 0x118) = 0x16991;
  *(undefined4 *)(param_1 + 0x138) = 1;
  iVar1 = FUN_00016990(param_1,param_2,param_3,param_4);
  return iVar1;
}



/* FUNCTION FUN_00016adc @ 00016adc */

undefined4 FUN_00016adc(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 0x90) + 4))();
  if (iVar1 == -1) {
    if (*(char *)(param_1 + 0x1e4) != '\0') {
      *(int *)(param_1 + 0x120) = param_2;
      return 5;
    }
LAB_00016b34:
    *param_4 = param_2;
    return 0;
  }
  if (iVar1 == 0xe) {
    if ((param_2 == param_3) && (*(char *)(param_1 + 0x1e4) == '\0')) {
      *param_4 = param_2;
      return 0;
    }
  }
  else if (iVar1 == -2) {
    if (*(char *)(param_1 + 0x1e4) != '\0') {
      *(int *)(param_1 + 0x120) = param_2;
      return 6;
    }
    goto LAB_00016b34;
  }
  *(undefined4 *)(param_1 + 0x118) = 0x16a39;
  uVar2 = FUN_00016a38(param_1,param_2,param_3,param_4);
  return uVar2;
}



/* FUNCTION FUN_00016b60 @ 00016b60 */

void FUN_00016b60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 0x90))();
  FUN_00014a78(param_1,*(undefined4 *)(param_1 + 0x90),param_2,param_3,uVar1,param_2,param_4,
               *(char *)(param_1 + 0x1e4) == '\0');
  return;
}



/* FUNCTION FUN_00016ba4 @ 00016ba4 */

void FUN_00016ba4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_1c [2];
  
  local_1c[0] = param_2;
  iVar1 = FUN_000126fc(param_1,*(undefined4 *)(param_1 + 0x90),local_1c,param_3,param_4,
                       *(char *)(param_1 + 0x1e4) == '\0');
  if ((iVar1 == 0) && (local_1c[0] != 0)) {
    *(undefined4 *)(param_1 + 0x118) = 0x16b61;
    FUN_00016b60(param_1,local_1c[0],param_3,param_4);
    return;
  }
  return;
}



/* FUNCTION FUN_00016bf0 @ 00016bf0 */

int FUN_00016bf0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  undefined4 local_24 [2];
  
  local_24[0] = param_2;
  iVar3 = (*(code *)**(undefined4 **)(param_1 + 0x90))();
  uVar1 = local_24[0];
  if (iVar3 < 1) {
    bVar2 = *(char *)(param_1 + 0x1e4) == '\0';
    if (iVar3 != 0 && bVar2) {
      *param_4 = param_2;
      return 0;
    }
    if (iVar3 + 2U < 3) {
      return 4 - iVar3;
    }
  }
  else if (iVar3 == 0xe) {
    iVar3 = (*(code *)**(undefined4 **)(param_1 + 0x90))
                      (*(undefined4 **)(param_1 + 0x90),local_24[0],param_3,local_24);
    bVar2 = *(char *)(param_1 + 0x1e4) == '\0';
    param_2 = uVar1;
  }
  else {
    bVar2 = *(char *)(param_1 + 0x1e4) == '\0';
  }
  *(undefined4 *)(param_1 + 0x118) = 0x16b61;
  iVar3 = FUN_00014a78(param_1,*(undefined4 *)(param_1 + 0x90),param_2,param_3,iVar3,local_24[0],
                       param_4,bVar2);
  return iVar3;
}



/* FUNCTION FUN_00016c98 @ 00016c98 */

int FUN_00016c98(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_2c [2];
  
  iVar5 = *(int *)(param_1 + 300);
  if (iVar5 == 0) {
    return 0x17;
  }
  iVar4 = *(int *)(iVar5 + 0xc);
  iVar3 = *(int *)(iVar4 + 4) + *(int *)(iVar4 + 8);
  iVar2 = *(int *)(iVar4 + 0xc) + *(int *)(iVar4 + 4);
  if (*(char *)(iVar4 + 0x21) == '\0') {
    iVar2 = FUN_00015f44(param_1,*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(param_1 + 0xe4),iVar2
                         ,iVar3,local_2c,0);
  }
  else {
    uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xe4))
                      (*(undefined4 **)(param_1 + 0xe4),iVar2,iVar3,local_2c);
    iVar2 = FUN_00014a78(param_1,*(undefined4 *)(param_1 + 0xe4),iVar2,iVar3,uVar1,local_2c[0],
                         local_2c,0);
  }
  if (iVar2 == 0) {
    if ((local_2c[0] == iVar3) || (*(int *)(param_1 + 0x1e0) != 3)) {
      *(undefined1 *)(iVar4 + 0x20) = 0;
      *(undefined4 *)(param_1 + 300) = *(undefined4 *)(iVar5 + 8);
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(param_1 + 0x130);
      *(int *)(param_1 + 0x130) = iVar5;
      if (*(char *)(iVar4 + 0x21) == '\0') {
        *(undefined4 *)(param_1 + 0x118) = 0x16951;
        iVar5 = FUN_00015f44(param_1,*(int *)(param_1 + 0x1dc) != 0,*(undefined4 *)(param_1 + 0x90),
                             param_2,param_3,param_4,*(char *)(param_1 + 0x1e4) == '\0');
        return iVar5;
      }
      *(undefined4 *)(param_1 + 0x118) = 0x16b61;
      uVar1 = (*(code *)**(undefined4 **)(param_1 + 0x90))
                        (*(undefined4 **)(param_1 + 0x90),param_2,param_3,local_2c);
      iVar2 = FUN_00014a78(param_1,*(undefined4 *)(param_1 + 0x90),param_2,param_3,uVar1,local_2c[0]
                           ,param_4,*(char *)(param_1 + 0x1e4) == '\0');
    }
    else {
      *(int *)(iVar4 + 0xc) = local_2c[0] - *(int *)(iVar4 + 4);
    }
  }
  return iVar2;
}



/* FUNCTION FUN_00016dd8 @ 00016dd8 */

void FUN_00016dd8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_00013fc0();
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x118) = 0x16add;
    FUN_00016adc(param_1,param_2,param_3,param_4);
    return;
  }
  return;
}



/* FUNCTION FUN_00016e0c @ 00016e0c */

void FUN_00016e0c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_00013fc0();
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x118) = 0x16b61;
    FUN_00016b60(param_1,param_2,param_3,param_4);
    return;
  }
  return;
}



/* FUNCTION FUN_00016e40 @ 00016e40 */

void FUN_00016e40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_00013fc0();
  if (iVar1 != 0) {
    return;
  }
  *(undefined1 *)(*(int *)(param_1 + 0x164) + 0x83) = 1;
  if (*(int *)(param_1 + 0x114) == 0) {
    *(undefined4 *)(param_1 + 0x118) = 0x16bf1;
    FUN_00016bf0(param_1,param_2,param_3,param_4);
    return;
  }
  *(undefined4 *)(param_1 + 0x118) = 0x13a59;
  FUN_00013a58(param_1,param_2,param_3,param_4);
  return;
}



/* FUNCTION FUN_00016ea0 @ 00016ea0 */

undefined4 FUN_00016ea0(int param_1)

{
  char cVar1;
  uint __seed;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x1f0) == 0) {
    __seed = time((time_t *)0x0);
    if (__seed == 0xffffffff) {
      __seed = 0;
    }
    srand(__seed);
    iVar2 = rand();
    cVar1 = *(char *)(param_1 + 0xec);
    *(int *)(param_1 + 0x1f0) = iVar2;
  }
  else {
    cVar1 = *(char *)(param_1 + 0xec);
  }
  if (cVar1 == '\0') {
    return 1;
  }
  uVar3 = FUN_00013d5c(param_1,"xml=http://www.w3.org/XML/1998/namespace");
  return uVar3;
}



/* FUNCTION XML_ParserReset @ 00016ee8 */

undefined4 XML_ParserReset(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  
  if (*(int *)(param_1 + 0x1dc) != 0) {
    return 0;
  }
  if (*(int **)(param_1 + 0x16c) != (int *)0x0) {
    piVar1 = *(int **)(param_1 + 0x16c);
    piVar8 = (int *)*(int *)(param_1 + 0x170);
    while( true ) {
      piVar10 = piVar1;
      piVar1 = (int *)*piVar10;
      *piVar10 = (int)piVar8;
      if (piVar10[0xb] != 0) {
        iVar2 = piVar10[0xb];
        iVar6 = *(int *)(param_1 + 0x178);
        do {
          iVar3 = iVar2;
          iVar2 = *(int *)(iVar3 + 4);
          *(int *)(iVar3 + 4) = iVar6;
          *(int *)(param_1 + 0x178) = iVar3;
          iVar6 = iVar3;
        } while (iVar2 != 0);
      }
      piVar10[0xb] = 0;
      *(int **)(param_1 + 0x170) = piVar10;
      if (piVar1 == (int *)0x0) break;
      piVar8 = piVar10;
    }
  }
  if (*(int *)(param_1 + 300) != 0) {
    iVar2 = *(int *)(param_1 + 0x130);
    iVar6 = *(int *)(param_1 + 300);
    while( true ) {
      iVar3 = *(int *)(iVar6 + 8);
      *(int *)(iVar6 + 8) = iVar2;
      if (iVar3 == 0) break;
      iVar2 = iVar6;
      iVar6 = iVar3;
    }
    *(int *)(param_1 + 0x130) = iVar6;
  }
  if (*(int *)(param_1 + 0x174) != 0) {
    iVar2 = *(int *)(param_1 + 0x178);
    iVar6 = *(int *)(param_1 + 0x174);
    do {
      iVar3 = *(int *)(iVar6 + 4);
      *(int *)(iVar6 + 4) = iVar2;
      *(int *)(param_1 + 0x178) = iVar6;
      iVar2 = iVar6;
      iVar6 = iVar3;
    } while (iVar3 != 0);
  }
  (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0xf0));
  if (*(code **)(param_1 + 0xfc) != (code *)0x0) {
    (**(code **)(param_1 + 0xfc))(*(undefined4 *)(param_1 + 0xf4));
  }
  piVar1 = *(int **)(param_1 + 0x1a0);
  if (*(int **)(param_1 + 0x1a4) == (int *)0x0) {
LAB_00016f8c:
    *(int **)(param_1 + 0x1a4) = piVar1;
  }
  else {
    piVar8 = *(int **)(param_1 + 0x1a4);
    if (piVar1 != (int *)0x0) {
      while( true ) {
        piVar10 = (int *)*piVar1;
        *piVar1 = (int)piVar8;
        if (piVar10 == (int *)0x0) break;
        piVar8 = piVar1;
        piVar1 = piVar10;
      }
      goto LAB_00016f8c;
    }
  }
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  piVar1 = *(int **)(param_1 + 0x1b8);
  if (*(int **)(param_1 + 0x1bc) == (int *)0x0) {
LAB_00016fb8:
    *(int **)(param_1 + 0x1bc) = piVar1;
  }
  else {
    piVar8 = *(int **)(param_1 + 0x1bc);
    if (piVar1 != (int *)0x0) {
      while( true ) {
        piVar10 = (int *)*piVar1;
        *piVar1 = (int)piVar8;
        if (piVar10 == (int *)0x0) break;
        piVar8 = piVar1;
        piVar1 = piVar10;
      }
      goto LAB_00016fb8;
    }
  }
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  FUN_00013b64(param_1,param_2);
  piVar10 = *(int **)(param_1 + 0x164);
  iVar2 = piVar10[7];
  piVar8 = (int *)piVar10[5];
  piVar1 = piVar8;
  while (piVar8 + iVar2 != piVar1) {
    piVar5 = piVar1 + 1;
    iVar6 = *piVar1;
    piVar1 = piVar5;
    if ((iVar6 != 0) && (*(int *)(iVar6 + 0x10) != 0)) {
      (**(code **)(param_1 + 0x14))(*(undefined4 *)(iVar6 + 0x14));
    }
  }
  if (piVar10[2] != 0) {
    iVar2 = *piVar10;
    uVar9 = 0;
    do {
      (**(code **)(piVar10[4] + 8))(*(undefined4 *)(iVar2 + uVar9 * 4));
      iVar2 = *piVar10;
      uVar4 = piVar10[2];
      *(undefined4 *)(iVar2 + uVar9 * 4) = 0;
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar4);
  }
  uVar9 = 0;
  piVar10[3] = 0;
  *(undefined1 *)((int)piVar10 + 0x83) = 0;
  if (piVar10[0x23] != 0) {
    iVar2 = piVar10[0x21];
    do {
      (**(code **)(piVar10[0x25] + 8))(*(undefined4 *)(iVar2 + uVar9 * 4));
      iVar2 = piVar10[0x21];
      uVar4 = piVar10[0x23];
      *(undefined4 *)(iVar2 + uVar9 * 4) = 0;
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar4);
  }
  uVar9 = 0;
  piVar10[0x24] = 0;
  if (piVar10[7] != 0) {
    iVar2 = piVar10[5];
    do {
      (**(code **)(piVar10[9] + 8))(*(undefined4 *)(iVar2 + uVar9 * 4));
      iVar2 = piVar10[5];
      uVar4 = piVar10[7];
      *(undefined4 *)(iVar2 + uVar9 * 4) = 0;
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar4);
  }
  uVar9 = 0;
  piVar10[8] = 0;
  if (piVar10[0xc] != 0) {
    iVar2 = piVar10[10];
    do {
      (**(code **)(piVar10[0xe] + 8))(*(undefined4 *)(iVar2 + uVar9 * 4));
      iVar2 = piVar10[10];
      uVar4 = piVar10[0xc];
      *(undefined4 *)(iVar2 + uVar9 * 4) = 0;
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar4);
  }
  uVar9 = 0;
  piVar10[0xd] = 0;
  if (piVar10[0x11] != 0) {
    iVar2 = piVar10[0xf];
    do {
      (**(code **)(piVar10[0x13] + 8))(*(undefined4 *)(iVar2 + uVar9 * 4));
      iVar2 = piVar10[0xf];
      uVar4 = piVar10[0x11];
      *(undefined4 *)(iVar2 + uVar9 * 4) = 0;
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar4);
  }
  piVar10[0x12] = 0;
  if ((int *)piVar10[0x15] == (int *)0x0) {
    piVar10[0x15] = piVar10[0x14];
  }
  else {
    piVar1 = (int *)piVar10[0x15];
    piVar8 = (int *)piVar10[0x14];
    if ((int *)piVar10[0x14] != (int *)0x0) {
      while( true ) {
        piVar5 = (int *)*piVar8;
        *piVar8 = (int)piVar1;
        if (piVar5 == (int *)0x0) break;
        piVar1 = piVar8;
        piVar8 = piVar5;
      }
      piVar10[0x15] = (int)piVar8;
    }
  }
  piVar10[0x14] = 0;
  piVar10[0x17] = 0;
  piVar10[0x18] = 0;
  piVar10[0x16] = 0;
  piVar1 = (int *)piVar10[0x1a];
  if ((int *)piVar10[0x1b] != (int *)0x0) {
    piVar8 = (int *)piVar10[0x1b];
    if (piVar1 == (int *)0x0) goto LAB_000170f0;
    while( true ) {
      piVar5 = (int *)*piVar1;
      *piVar1 = (int)piVar8;
      if (piVar5 == (int *)0x0) break;
      piVar8 = piVar1;
      piVar1 = piVar5;
    }
  }
  piVar10[0x1b] = (int)piVar1;
LAB_000170f0:
  *(undefined1 *)(piVar10 + 0x28) = 0;
  piVar10[0x1a] = 0;
  pcVar7 = *(code **)(param_1 + 0x14);
  piVar10[0x1d] = 0;
  piVar10[0x1e] = 0;
  piVar10[0x1c] = 0;
  piVar10[0x26] = 0;
  piVar10[0x27] = 0;
  (*pcVar7)(piVar10[0x2e]);
  pcVar7 = *(code **)(param_1 + 0x14);
  piVar10[0x2e] = 0;
  (*pcVar7)(piVar10[0x29]);
  piVar10[0x29] = 0;
  piVar10[0x2d] = 0;
  piVar10[0x2b] = 0;
  piVar10[0x2c] = 0;
  piVar10[0x2a] = 0;
  *(undefined1 *)((int)piVar10 + 0x82) = 0;
  *(undefined2 *)(piVar10 + 0x20) = 1;
  return 1;
}



/* FUNCTION XML_SetEncoding @ 0001714c */

bool XML_SetEncoding(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(uint *)(param_1 + 0x1e0) & 0xfffffffd) == 1) {
    return false;
  }
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0xe8) = 0;
    return true;
  }
  iVar1 = FUN_00013b30(param_1 + 0x1a0);
  *(int *)(param_1 + 0xe8) = iVar1;
  return iVar1 != 0;
}



/* FUNCTION XML_ParserFree @ 00017180 */

void XML_ParserFree(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  
  if (param_1 == 0) {
    return;
  }
  piVar5 = *(int **)(param_1 + 0x16c);
  if (*(int **)(param_1 + 0x16c) == (int *)0x0) goto LAB_000171c4;
  while( true ) {
    do {
      piVar6 = (int *)*piVar5;
      (**(code **)(param_1 + 0x14))(piVar5[9]);
      iVar1 = piVar5[0xb];
      while (iVar1 != 0) {
        iVar3 = *(int *)(iVar1 + 4);
        (**(code **)(param_1 + 0x14))(*(undefined4 *)(iVar1 + 0x10));
        (**(code **)(param_1 + 0x14))(iVar1);
        iVar1 = iVar3;
      }
      (**(code **)(param_1 + 0x14))(piVar5);
      piVar5 = piVar6;
    } while (piVar6 != (int *)0x0);
LAB_000171c4:
    piVar5 = *(int **)(param_1 + 0x170);
    if (piVar5 == (int *)0x0) break;
    *(undefined4 *)(param_1 + 0x170) = 0;
  }
  iVar1 = *(int *)(param_1 + 300);
  if (iVar1 == 0) goto LAB_000171e2;
  while( true ) {
    do {
      iVar1 = *(int *)(iVar1 + 8);
      (**(code **)(param_1 + 0x14))();
    } while (iVar1 != 0);
LAB_000171e2:
    iVar1 = *(int *)(param_1 + 0x130);
    if (iVar1 == 0) break;
    *(undefined4 *)(param_1 + 0x130) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x178);
  while (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 4);
    (**(code **)(param_1 + 0x14))(*(undefined4 *)(iVar1 + 0x10));
    (**(code **)(param_1 + 0x14))(iVar1);
    iVar1 = iVar3;
  }
  iVar1 = *(int *)(param_1 + 0x174);
  while (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 4);
    (**(code **)(param_1 + 0x14))(*(undefined4 *)(iVar1 + 0x10));
    (**(code **)(param_1 + 0x14))(iVar1);
    iVar1 = iVar3;
  }
  FUN_00012874(param_1 + 0x1a0);
  FUN_00012874(param_1 + 0x1b8);
  if ((*(char *)(param_1 + 0x1e8) == '\0') && (iVar1 = *(int *)(param_1 + 0x164), iVar1 != 0)) {
    iVar3 = *(int *)(iVar1 + 0x1c);
    piVar6 = *(int **)(iVar1 + 0x14);
    iVar7 = *(int *)(param_1 + 0x1dc);
    piVar5 = piVar6;
    while (piVar6 + iVar3 != piVar5) {
      piVar4 = piVar5 + 1;
      iVar2 = *piVar5;
      piVar5 = piVar4;
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10) != 0)) {
        (**(code **)(param_1 + 0x14))(*(undefined4 *)(iVar2 + 0x14));
      }
    }
    FUN_00012848(iVar1);
    FUN_00012848(iVar1 + 0x84);
    FUN_00012848(iVar1 + 0x14);
    FUN_00012848(iVar1 + 0x28);
    FUN_00012848(iVar1 + 0x3c);
    FUN_00012874(iVar1 + 0x50);
    FUN_00012874(iVar1 + 0x68);
    if (iVar7 == 0) {
      (**(code **)(param_1 + 0x14))(*(undefined4 *)(iVar1 + 0xb8));
      (**(code **)(param_1 + 0x14))(*(undefined4 *)(iVar1 + 0xa4));
    }
    (**(code **)(param_1 + 0x14))(iVar1);
  }
  (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0x188));
  (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0x1d0));
  (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 8));
  (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0x2c));
  (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0x18c));
  (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0xf0));
  if (*(code **)(param_1 + 0xfc) != (code *)0x0) {
    (**(code **)(param_1 + 0xfc))(*(undefined4 *)(param_1 + 0xf4));
  }
                    /* WARNING: Could not recover jumptable at 0x000172ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x14))(param_1);
  return;
}



/* FUNCTION FUN_00017300 @ 00017300 */

void * FUN_00017300(int param_1,undefined4 *param_2,undefined1 *param_3,int param_4)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  
  if (param_2 == (undefined4 *)0x0) {
    pvVar1 = malloc(500);
    if (pvVar1 == (void *)0x0) {
      return (void *)0x0;
    }
    pcVar6 = malloc;
    *(code **)((int)pvVar1 + 0xc) = malloc;
    *(code **)((int)pvVar1 + 0x10) = realloc;
    *(code **)((int)pvVar1 + 0x14) = free;
  }
  else {
    pvVar1 = (void *)(*(code *)*param_2)(500);
    if (pvVar1 == (void *)0x0) {
      return (void *)0x0;
    }
    pcVar6 = (code *)*param_2;
    uVar4 = param_2[1];
    uVar5 = param_2[2];
    *(code **)((int)pvVar1 + 0xc) = pcVar6;
    *(undefined4 *)((int)pvVar1 + 0x10) = uVar4;
    *(undefined4 *)((int)pvVar1 + 0x14) = uVar5;
  }
  *(undefined4 *)((int)pvVar1 + 8) = 0;
  *(undefined4 *)((int)pvVar1 + 0x20) = 0;
  *(undefined4 *)((int)pvVar1 + 0x17c) = 0x10;
  iVar2 = (*pcVar6)(0x100);
  *(int *)((int)pvVar1 + 0x188) = iVar2;
  if (iVar2 == 0) {
    (**(code **)((int)pvVar1 + 0x14))(pvVar1);
    pvVar1 = (void *)0x0;
  }
  else {
    iVar2 = (**(code **)((int)pvVar1 + 0xc))(0x400);
    *(int *)((int)pvVar1 + 0x2c) = iVar2;
    if (iVar2 == 0) {
      (**(code **)((int)pvVar1 + 0x14))(*(undefined4 *)((int)pvVar1 + 0x188));
      (**(code **)((int)pvVar1 + 0x14))(pvVar1);
      pvVar1 = (void *)0x0;
    }
    else {
      *(int *)((int)pvVar1 + 0x30) = iVar2 + 0x400;
      if (param_4 == 0) {
        puVar3 = (undefined4 *)(**(code **)((int)pvVar1 + 0xc))(0xbc);
        iVar2 = (int)pvVar1 + 0xc;
        if (puVar3 == (undefined4 *)0x0) {
          *(undefined4 *)((int)pvVar1 + 0x164) = 0;
          (**(code **)((int)pvVar1 + 0x14))(*(undefined4 *)((int)pvVar1 + 0x2c));
          (**(code **)((int)pvVar1 + 0x14))(*(undefined4 *)((int)pvVar1 + 0x188));
          (**(code **)((int)pvVar1 + 0x14))(pvVar1);
          return (void *)0x0;
        }
        puVar3[0x14] = 0;
        puVar3[0x15] = 0;
        puVar3[0x17] = 0;
        puVar3[0x18] = 0;
        puVar3[0x16] = 0;
        puVar3[0x19] = iVar2;
        puVar3[0x1a] = 0;
        puVar3[0x1b] = 0;
        puVar3[0x1d] = 0;
        puVar3[0x1e] = 0;
        puVar3[0x1c] = 0;
        puVar3[0x1f] = iVar2;
        *(undefined1 *)(puVar3 + 1) = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
        *puVar3 = 0;
        puVar3[4] = iVar2;
        *(undefined1 *)(puVar3 + 6) = 0;
        puVar3[7] = 0;
        puVar3[8] = 0;
        puVar3[5] = 0;
        puVar3[9] = iVar2;
        *(undefined1 *)(puVar3 + 0xb) = 0;
        puVar3[0xc] = 0;
        puVar3[0xd] = 0;
        puVar3[10] = 0;
        puVar3[0xe] = iVar2;
        *(undefined1 *)(puVar3 + 0x10) = 0;
        puVar3[0x11] = 0;
        puVar3[0x12] = 0;
        puVar3[0xf] = 0;
        puVar3[0x13] = iVar2;
        puVar3[0x23] = 0;
        puVar3[0x24] = 0;
        puVar3[0x25] = iVar2;
        puVar3[0x26] = 0;
        puVar3[0x27] = 0;
        *(undefined1 *)(puVar3 + 0x28) = 0;
        puVar3[0x2e] = 0;
        puVar3[0x29] = 0;
        puVar3[0x2d] = 0;
        puVar3[0x2b] = 0;
        puVar3[0x2c] = 0;
        puVar3[0x2a] = 0;
        puVar3[0x21] = 0;
        *(undefined1 *)(puVar3 + 0x22) = 0;
        puVar3[0x20] = 1;
        *(undefined4 **)((int)pvVar1 + 0x164) = puVar3;
      }
      else {
        *(int *)((int)pvVar1 + 0x164) = param_4;
      }
      *(int *)((int)pvVar1 + 0x1b4) = (int)pvVar1 + 0xc;
      *(int *)((int)pvVar1 + 0x1cc) = (int)pvVar1 + 0xc;
      *(undefined4 *)((int)pvVar1 + 0x178) = 0;
      *(undefined4 *)((int)pvVar1 + 0x170) = 0;
      *(undefined4 *)((int)pvVar1 + 0x130) = 0;
      *(undefined4 *)((int)pvVar1 + 0x1d0) = 0;
      *(undefined4 *)((int)pvVar1 + 0x1d4) = 0;
      *(undefined4 *)((int)pvVar1 + 0x7c) = 0;
      *(undefined4 *)((int)pvVar1 + 0xf8) = 0;
      *(undefined2 *)((int)pvVar1 + 0xec) = 0;
      *(undefined4 *)((int)pvVar1 + 0x18c) = 0;
      *(undefined4 *)((int)pvVar1 + 400) = 0;
      *(undefined1 *)((int)pvVar1 + 0x194) = 0;
      *(undefined4 *)((int)pvVar1 + 0x1a0) = 0;
      *(undefined4 *)((int)pvVar1 + 0x1a4) = 0;
      *(undefined4 *)((int)pvVar1 + 0x1ac) = 0;
      *(undefined4 *)((int)pvVar1 + 0x1b0) = 0;
      *(undefined4 *)((int)pvVar1 + 0x1a8) = 0;
      *(undefined4 *)((int)pvVar1 + 0x1b8) = 0;
      *(undefined4 *)((int)pvVar1 + 0x1bc) = 0;
      *(undefined4 *)((int)pvVar1 + 0x1c4) = 0;
      *(undefined4 *)((int)pvVar1 + 0x1c8) = 0;
      *(undefined4 *)((int)pvVar1 + 0x1c0) = 0;
      *(undefined1 *)((int)pvVar1 + 0x1d8) = 0x21;
      FUN_00013b64(pvVar1,param_1);
      if ((param_1 == 0) || (*(int *)((int)pvVar1 + 0xe8) != 0)) {
        if (param_3 == (undefined1 *)0x0) {
          uVar4 = XmlGetUtf8InternalEncoding();
          *(undefined4 *)((int)pvVar1 + 0xe4) = uVar4;
          return pvVar1;
        }
        *(undefined1 *)((int)pvVar1 + 0xec) = 1;
        uVar4 = XmlGetUtf8InternalEncodingNS();
        *(undefined4 *)((int)pvVar1 + 0xe4) = uVar4;
        *(undefined1 *)((int)pvVar1 + 0x1d8) = *param_3;
      }
      else {
        XML_ParserFree(pvVar1);
        pvVar1 = (void *)0x0;
      }
    }
  }
  return pvVar1;
}



/* FUNCTION XML_ParserCreate_MM @ 0001750c */

void XML_ParserCreate_MM(void)

{
  FUN_00017300();
  return;
}



/* FUNCTION XML_ParserCreate @ 00017510 */

void XML_ParserCreate(undefined4 param_1)

{
  XML_ParserCreate_MM(param_1,0);
  return;
}



/* FUNCTION XML_ParserCreateNS @ 00017518 */

void XML_ParserCreateNS(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_c [8];
  
  local_c[0] = param_2;
  XML_ParserCreate_MM(param_1,0,local_c);
  return;
}



/* FUNCTION XML_ExternalEntityParserCreate @ 00017530 */

int * XML_ExternalEntityParserCreate(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  undefined4 *puVar27;
  int iVar28;
  undefined1 *puVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  int *piVar33;
  undefined4 *puVar34;
  undefined4 *puVar35;
  int *piVar36;
  int iVar37;
  undefined4 *puVar38;
  int iVar39;
  bool bVar40;
  undefined4 *local_94;
  undefined1 local_2c [8];
  
  iVar39 = param_1[0x59];
  iVar4 = param_1[0xe];
  iVar5 = param_1[0xf];
  iVar28 = param_1[0xd];
  iVar6 = param_1[0x10];
  iVar37 = iVar39;
  if (param_2 != 0) {
    iVar37 = 0;
  }
  iVar7 = param_1[0x11];
  iVar8 = param_1[0x12];
  iVar9 = param_1[0x13];
  iVar10 = param_1[0x14];
  iVar11 = param_1[0x17];
  iVar12 = param_1[0x18];
  iVar13 = param_1[0x19];
  iVar14 = param_1[0x1a];
  iVar15 = param_1[0x1b];
  iVar16 = param_1[0x1c];
  iVar17 = param_1[0x1e];
  piVar36 = (int *)*param_1;
  piVar33 = (int *)param_1[1];
  uVar1 = *(undefined1 *)(param_1 + 0x4d);
  iVar18 = param_1[0x1f];
  puVar38 = (undefined4 *)param_1[0x1d];
  uVar2 = *(undefined1 *)((int)param_1 + 0xed);
  iVar19 = param_1[0x20];
  iVar20 = param_1[0x21];
  iVar21 = param_1[0x22];
  iVar22 = param_1[0x23];
  iVar23 = param_1[0x56];
  iVar24 = param_1[0x7b];
  iVar25 = param_1[0x45];
  iVar26 = param_1[0x7c];
  if (*(char *)(param_1 + 0x3b) == '\0') {
    piVar3 = (int *)FUN_00017300(param_3,param_1 + 3,0,iVar37);
  }
  else {
    local_2c[0] = *(undefined1 *)(param_1 + 0x76);
    piVar3 = (int *)FUN_00017300(param_3,param_1 + 3,local_2c,iVar37);
  }
  if (piVar3 == (int *)0x0) {
    return (int *)0x0;
  }
  if (piVar36 != piVar33) {
    piVar33 = piVar3;
  }
  piVar3[1] = (int)piVar33;
  piVar3[0xd] = iVar28;
  piVar3[0xe] = iVar4;
  piVar3[0xf] = iVar5;
  piVar3[0x10] = iVar6;
  piVar3[0x11] = iVar7;
  piVar3[0x12] = iVar8;
  piVar3[0x13] = iVar9;
  piVar3[0x14] = iVar10;
  piVar3[0x17] = iVar11;
  piVar3[0x18] = iVar12;
  piVar3[0x19] = iVar13;
  piVar3[0x1a] = iVar14;
  piVar3[0x1b] = iVar15;
  piVar3[0x1c] = iVar16;
  piVar3[0x1e] = iVar17;
  piVar3[0x1f] = iVar18;
  *piVar3 = (int)piVar36;
  if (param_1 != puVar38) {
    piVar3[0x1d] = (int)puVar38;
  }
  piVar3[0x20] = iVar19;
  *(undefined1 *)(piVar3 + 0x4d) = uVar1;
  *(undefined1 *)((int)piVar3 + 0xed) = uVar2;
  piVar3[0x21] = iVar20;
  piVar3[0x77] = (int)param_1;
  piVar3[0x22] = iVar21;
  piVar3[0x23] = iVar22;
  piVar3[0x56] = iVar23;
  piVar3[0x7c] = iVar26;
  piVar3[0x7b] = iVar24;
  piVar3[0x45] = iVar25;
  if (param_2 == 0) {
    *(undefined1 *)(piVar3 + 0x7a) = 1;
    XmlPrologStateInitExternalEntity(piVar3 + 0x40);
    piVar3[0x46] = 0x16e41;
    return piVar3;
  }
  iVar37 = *(int *)(iVar39 + 0x44);
  iVar4 = piVar3[0x59];
  puVar34 = *(undefined4 **)(iVar39 + 0x3c);
  iVar5 = iVar4 + 0x50;
  puVar38 = puVar34;
  while (puVar34 + iVar37 != puVar38) {
    puVar27 = puVar38 + 1;
    puVar35 = (undefined4 *)*puVar38;
    puVar38 = puVar27;
    if (puVar35 != (undefined4 *)0x0) {
      iVar6 = FUN_00013b30(iVar5,*puVar35);
      if (iVar6 == 0) goto LAB_0001771c;
      iVar6 = FUN_00012a10(param_1,iVar4 + 0x3c,iVar6,8);
      if (iVar6 == 0) {
        XML_ParserFree(piVar3);
        return (int *)0x0;
      }
    }
  }
  iVar37 = *(int *)(iVar39 + 0x30);
  puVar34 = *(undefined4 **)(iVar39 + 0x28);
  puVar38 = puVar34;
  while (puVar34 + iVar37 != puVar38) {
    puVar27 = puVar38 + 1;
    puVar35 = (undefined4 *)*puVar38;
    puVar38 = puVar27;
    if (puVar35 != (undefined4 *)0x0) {
      puVar29 = *(undefined1 **)(iVar4 + 0x5c);
      if (puVar29 == *(undefined1 **)(iVar4 + 0x58)) {
        iVar6 = FUN_00012f48(iVar5);
        if (iVar6 == 0) goto LAB_0001771c;
        puVar29 = *(undefined1 **)(iVar4 + 0x5c);
      }
      *(undefined1 **)(iVar4 + 0x5c) = puVar29 + 1;
      *puVar29 = 0;
      iVar6 = FUN_00013b30(iVar5,*puVar35);
      if ((iVar6 == 0) || (iVar6 = FUN_00012a10(param_1,iVar4 + 0x28,iVar6 + 1,0xc), iVar6 == 0))
      goto LAB_0001771c;
      *(undefined1 *)(iVar6 + 8) = *(undefined1 *)(puVar35 + 2);
      puVar27 = (undefined4 *)puVar35[1];
      if (puVar27 != (undefined4 *)0x0) {
        uVar1 = *(undefined1 *)((int)puVar35 + 9);
        bVar40 = puVar27 == (undefined4 *)(iVar39 + 0x98);
        if (bVar40) {
          *(int *)(iVar6 + 4) = iVar4 + 0x98;
        }
        *(undefined1 *)(iVar6 + 9) = uVar1;
        if (!bVar40) {
          uVar30 = FUN_00012a10(param_1,iVar4 + 0x3c,*puVar27,0);
          *(undefined4 *)(iVar6 + 4) = uVar30;
        }
      }
    }
  }
  iVar37 = *(int *)(iVar39 + 0x1c);
  puVar38 = *(undefined4 **)(iVar39 + 0x14);
  local_94 = puVar38;
  do {
    do {
      if (puVar38 + iVar37 == local_94) {
        iVar37 = FUN_00013c3c(param_1,iVar4,iVar5,iVar39);
        if ((iVar37 != 0) &&
           (iVar37 = FUN_00013c3c(param_1,iVar4 + 0x84,iVar5,iVar39 + 0x84), iVar37 != 0)) {
          *(undefined1 *)(iVar4 + 0x83) = *(undefined1 *)(iVar39 + 0x83);
          *(undefined1 *)(iVar4 + 0x80) = *(undefined1 *)(iVar39 + 0x80);
          *(undefined1 *)(iVar4 + 0x81) = *(undefined1 *)(iVar39 + 0x81);
          *(undefined1 *)(iVar4 + 0x82) = *(undefined1 *)(iVar39 + 0x82);
          *(undefined1 *)(iVar4 + 0xa0) = *(undefined1 *)(iVar39 + 0xa0);
          uVar30 = *(undefined4 *)(iVar39 + 0xa8);
          uVar32 = *(undefined4 *)(iVar39 + 0xac);
          *(undefined4 *)(iVar4 + 0xa4) = *(undefined4 *)(iVar39 + 0xa4);
          *(undefined4 *)(iVar4 + 0xa8) = uVar30;
          uVar30 = *(undefined4 *)(iVar39 + 0xb4);
          uVar31 = *(undefined4 *)(iVar39 + 0xb8);
          *(undefined4 *)(iVar4 + 0xac) = uVar32;
          *(undefined4 *)(iVar4 + 0xb4) = uVar30;
          *(undefined4 *)(iVar4 + 0xb8) = uVar31;
          iVar37 = FUN_00013d5c(piVar3,param_2);
          if (iVar37 != 0) {
            piVar3[0x46] = 0x16dd9;
            return piVar3;
          }
        }
LAB_0001771c:
        XML_ParserFree(piVar3);
        return (int *)0x0;
      }
      puVar34 = local_94 + 1;
      puVar35 = (undefined4 *)*local_94;
      local_94 = puVar34;
    } while (puVar35 == (undefined4 *)0x0);
    iVar6 = FUN_00013b30(iVar5,*puVar35);
    if ((iVar6 == 0) || (iVar6 = FUN_00012a10(param_1,iVar4 + 0x14,iVar6,0x18), iVar6 == 0))
    goto LAB_0001771c;
    if (puVar35[3] != 0) {
      iVar28 = (*(code *)piVar3[3])(puVar35[3] * 0xc);
      *(int *)(iVar6 + 0x14) = iVar28;
      if (iVar28 == 0) {
        (*(code *)piVar3[5])(iVar6);
        goto LAB_0001771c;
      }
    }
    if ((undefined4 *)puVar35[2] != (undefined4 *)0x0) {
      uVar30 = FUN_00012a10(param_1,iVar4 + 0x28,*(undefined4 *)puVar35[2],0);
      *(undefined4 *)(iVar6 + 8) = uVar30;
    }
    iVar28 = puVar35[3];
    puVar34 = (undefined4 *)puVar35[1];
    *(int *)(iVar6 + 0xc) = iVar28;
    *(int *)(iVar6 + 0x10) = iVar28;
    if (puVar34 != (undefined4 *)0x0) {
      uVar30 = FUN_00012a10(param_1,iVar4 + 0x3c,*puVar34,0);
      iVar28 = *(int *)(iVar6 + 0xc);
      *(undefined4 *)(iVar6 + 4) = uVar30;
    }
    if (0 < iVar28) {
      iVar28 = 0;
      do {
        iVar9 = iVar28 * 0xc;
        iVar10 = *(int *)(iVar6 + 0x14);
        iVar28 = iVar28 + 1;
        uVar30 = FUN_00012a10(param_1,iVar4 + 0x28,**(undefined4 **)(puVar35[5] + iVar9),0);
        iVar8 = puVar35[5];
        iVar7 = *(int *)(iVar6 + 0x14);
        *(undefined4 *)(iVar10 + iVar9) = uVar30;
        iVar7 = iVar7 + iVar9;
        *(undefined1 *)(iVar7 + 4) = *(undefined1 *)(iVar8 + iVar9 + 4);
        if (*(int *)(iVar8 + iVar9 + 8) == 0) {
          *(undefined4 *)(iVar7 + 8) = 0;
        }
        else {
          uVar30 = FUN_00013b30(iVar5);
          iVar8 = *(int *)(iVar6 + 0x14);
          *(undefined4 *)(iVar7 + 8) = uVar30;
          if (*(int *)(iVar9 + iVar8 + 8) == 0) goto LAB_0001771c;
        }
      } while (iVar28 < *(int *)(iVar6 + 0xc));
    }
  } while( true );
}



/* FUNCTION XML_UseParserAsHandlerArg @ 00017958 */

void XML_UseParserAsHandlerArg(int param_1)

{
  *(int *)(param_1 + 4) = param_1;
  return;
}



/* FUNCTION XML_UseForeignDTD @ 0001795c */

undefined4 XML_UseForeignDTD(int param_1,undefined1 param_2)

{
  undefined4 uVar1;
  
  if ((*(uint *)(param_1 + 0x1e0) & 0xfffffffd) == 1) {
    uVar1 = 0x1a;
  }
  else {
    *(undefined1 *)(param_1 + 0x1e9) = param_2;
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION XML_SetReturnNSTriplet @ 00017974 */

void XML_SetReturnNSTriplet(int param_1,int param_2)

{
  if ((*(uint *)(param_1 + 0x1e0) & 0xfffffffd) != 1) {
    *(bool *)(param_1 + 0xed) = param_2 != 0;
  }
  return;
}



/* FUNCTION XML_SetUserData @ 0001798c */

void XML_SetUserData(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  *param_1 = param_2;
  if (param_1[1] == iVar1) {
    param_1[1] = param_2;
  }
  return;
}



/* FUNCTION XML_SetBase @ 0001799c */

bool XML_SetBase(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x168) = 0;
    return true;
  }
  iVar1 = FUN_00013b30(*(int *)(param_1 + 0x164) + 0x50);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x168) = iVar1;
  }
  return iVar1 != 0;
}



/* FUNCTION XML_GetBase @ 000179c0 */

undefined4 XML_GetBase(int param_1)

{
  return *(undefined4 *)(param_1 + 0x168);
}



/* FUNCTION XML_GetSpecifiedAttributeCount @ 000179c8 */

undefined4 XML_GetSpecifiedAttributeCount(int param_1)

{
  return *(undefined4 *)(param_1 + 0x180);
}



/* FUNCTION XML_GetIdAttributeIndex @ 000179d0 */

undefined4 XML_GetIdAttributeIndex(int param_1)

{
  return *(undefined4 *)(param_1 + 0x184);
}



/* FUNCTION XML_SetElementHandler @ 000179d8 */

void XML_SetElementHandler(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x34) = param_2;
  *(undefined4 *)(param_1 + 0x38) = param_3;
  return;
}



/* FUNCTION XML_SetStartElementHandler @ 000179e0 */

void XML_SetStartElementHandler(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x34) = param_2;
  return;
}



/* FUNCTION XML_SetEndElementHandler @ 000179e4 */

void XML_SetEndElementHandler(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x38) = param_2;
  return;
}



/* FUNCTION XML_SetCharacterDataHandler @ 000179e8 */

void XML_SetCharacterDataHandler(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  return;
}



/* FUNCTION XML_SetProcessingInstructionHandler @ 000179ec */

void XML_SetProcessingInstructionHandler(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x40) = param_2;
  return;
}



/* FUNCTION XML_SetCommentHandler @ 000179f0 */

void XML_SetCommentHandler(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x44) = param_2;
  return;
}



/* FUNCTION XML_SetCdataSectionHandler @ 000179f4 */

void XML_SetCdataSectionHandler(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x48) = param_2;
  *(undefined4 *)(param_1 + 0x4c) = param_3;
  return;
}



/* FUNCTION XML_SetStartCdataSectionHandler @ 000179fc */

void XML_SetStartCdataSectionHandler(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x48) = param_2;
  return;
}



/* FUNCTION XML_SetEndCdataSectionHandler @ 00017a00 */

void XML_SetEndCdataSectionHandler(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x4c) = param_2;
  return;
}



/* FUNCTION XML_SetDefaultHandler @ 00017a04 */

void XML_SetDefaultHandler(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x50) = param_2;
  *(undefined1 *)(param_1 + 0x134) = 0;
  return;
}



/* FUNCTION XML_SetDefaultHandlerExpand @ 00017a10 */

void XML_SetDefaultHandlerExpand(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x50) = param_2;
  *(undefined1 *)(param_1 + 0x134) = 1;
  return;
}



/* FUNCTION XML_SetDoctypeDeclHandler @ 00017a1c */

void XML_SetDoctypeDeclHandler(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x54) = param_2;
  *(undefined4 *)(param_1 + 0x58) = param_3;
  return;
}



/* FUNCTION XML_SetStartDoctypeDeclHandler @ 00017a24 */

void XML_SetStartDoctypeDeclHandler(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x54) = param_2;
  return;
}



/* FUNCTION XML_SetEndDoctypeDeclHandler @ 00017a28 */

void XML_SetEndDoctypeDeclHandler(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x58) = param_2;
  return;
}



/* FUNCTION XML_SetUnparsedEntityDeclHandler @ 00017a2c */

void XML_SetUnparsedEntityDeclHandler(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}



/* FUNCTION XML_SetNotationDeclHandler @ 00017a30 */

void XML_SetNotationDeclHandler(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x60) = param_2;
  return;
}



/* FUNCTION XML_SetNamespaceDeclHandler @ 00017a34 */

void XML_SetNamespaceDeclHandler(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 100) = param_2;
  *(undefined4 *)(param_1 + 0x68) = param_3;
  return;
}



/* FUNCTION XML_SetStartNamespaceDeclHandler @ 00017a3c */

void XML_SetStartNamespaceDeclHandler(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 100) = param_2;
  return;
}



/* FUNCTION XML_SetEndNamespaceDeclHandler @ 00017a40 */

void XML_SetEndNamespaceDeclHandler(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x68) = param_2;
  return;
}



/* FUNCTION XML_SetNotStandaloneHandler @ 00017a44 */

void XML_SetNotStandaloneHandler(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x6c) = param_2;
  return;
}



/* FUNCTION XML_SetExternalEntityRefHandler @ 00017a48 */

void XML_SetExternalEntityRefHandler(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x70) = param_2;
  return;
}



/* FUNCTION XML_SetExternalEntityRefHandlerArg @ 00017a4c */

void XML_SetExternalEntityRefHandlerArg(int param_1,int param_2)

{
  if (param_2 == 0) {
    param_2 = param_1;
  }
  *(int *)(param_1 + 0x74) = param_2;
  return;
}



/* FUNCTION XML_SetSkippedEntityHandler @ 00017a58 */

void XML_SetSkippedEntityHandler(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x78) = param_2;
  return;
}



/* FUNCTION XML_SetUnknownEncodingHandler @ 00017a5c */

void XML_SetUnknownEncodingHandler(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x7c) = param_2;
  *(undefined4 *)(param_1 + 0xf8) = param_3;
  return;
}



/* FUNCTION XML_SetElementDeclHandler @ 00017a64 */

void XML_SetElementDeclHandler(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x80) = param_2;
  return;
}



/* FUNCTION XML_SetAttlistDeclHandler @ 00017a6c */

void XML_SetAttlistDeclHandler(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x84) = param_2;
  return;
}



/* FUNCTION XML_SetEntityDeclHandler @ 00017a74 */

void XML_SetEntityDeclHandler(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x88) = param_2;
  return;
}



/* FUNCTION XML_SetXmlDeclHandler @ 00017a7c */

void XML_SetXmlDeclHandler(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x8c) = param_2;
  return;
}



/* FUNCTION XML_SetParamEntityParsing @ 00017a84 */

bool XML_SetParamEntityParsing(int param_1,undefined4 param_2)

{
  bool bVar1;
  
  bVar1 = (*(uint *)(param_1 + 0x1e0) & 0xfffffffd) != 1;
  if (bVar1) {
    *(undefined4 *)(param_1 + 0x1ec) = param_2;
  }
  return bVar1;
}



/* FUNCTION XML_SetHashSalt @ 00017a9c */

bool XML_SetHashSalt(int param_1,undefined4 param_2)

{
  bool bVar1;
  
  bVar1 = (*(uint *)(param_1 + 0x1e0) & 0xfffffffd) != 1;
  if (bVar1) {
    *(undefined4 *)(param_1 + 0x1f0) = param_2;
  }
  return bVar1;
}



/* FUNCTION XML_ParseBuffer @ 00017ab4 */

undefined4 XML_ParseBuffer(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x1e0);
  if (iVar1 == 2) {
    *(undefined4 *)(param_1 + 0x11c) = 0x24;
    return 0;
  }
  if (iVar1 == 3) {
    *(undefined4 *)(param_1 + 0x11c) = 0x21;
    return 0;
  }
  if (((iVar1 == 0) && (*(int *)(param_1 + 0x1dc) == 0)) && (iVar1 = FUN_00016ea0(), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0x11c) = 1;
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
    iVar1 = *(int *)(param_1 + 0x1c) + param_2;
    *(char *)(param_1 + 0x1e4) = (char)param_3;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + param_2;
    *(int *)(param_1 + 0x28) = iVar1;
    *(int *)(param_1 + 0x1c) = iVar1;
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x1e0) = 1;
    iVar1 = (**(code **)(param_1 + 0x118))
                      (param_1,*(undefined4 *)(param_1 + 0x18),iVar1,param_1 + 0x18);
    *(int *)(param_1 + 0x11c) = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x120);
      *(undefined1 **)(param_1 + 0x118) = &LAB_00012460_1;
      return 0;
    }
    if (*(uint *)(param_1 + 0x1e0) < 2) {
      if (param_3 != 0) {
        *(undefined4 *)(param_1 + 0x1e0) = 2;
        return 1;
      }
    }
    else if (*(uint *)(param_1 + 0x1e0) == 3) {
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
    (**(code **)(*(int *)(param_1 + 0x90) + 0x34))
              (*(int *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x128),
               *(undefined4 *)(param_1 + 0x18),param_1 + 0x198);
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x18);
  }
  return uVar2;
}



/* FUNCTION XML_GetBuffer @ 00017b90 */

int XML_GetBuffer(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  
  if (*(int *)(param_1 + 0x1e0) == 2) {
    *(undefined4 *)(param_1 + 0x11c) = 0x24;
    return 0;
  }
  if (*(int *)(param_1 + 0x1e0) == 3) {
    iVar1 = 0;
    *(undefined4 *)(param_1 + 0x11c) = 0x21;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x1c);
    iVar5 = *(int *)(param_1 + 0x20);
    if (iVar5 - iVar1 < param_2) {
      iVar4 = *(int *)(param_1 + 0x18);
      pvVar6 = *(void **)(param_1 + 8);
      iVar7 = iVar4 - (int)pvVar6;
      iVar3 = iVar7;
      if (0x3ff < iVar7) {
        iVar3 = 0x400;
      }
      iVar2 = param_2 + (iVar1 - iVar4) + iVar3;
      if (iVar5 - (int)pvVar6 < iVar2) {
        iVar5 = iVar5 - iVar4;
        if (iVar5 == 0) {
          iVar5 = 0x400;
        }
        do {
          iVar5 = iVar5 * 2;
        } while (iVar5 < iVar2);
        pvVar6 = (void *)(**(code **)(param_1 + 0xc))(iVar5);
        if (pvVar6 == (void *)0x0) {
          *(undefined4 *)(param_1 + 0x11c) = 1;
          return 0;
        }
        iVar1 = *(int *)(param_1 + 0x18);
        *(void **)(param_1 + 0x20) = (void *)(iVar5 + (int)pvVar6);
        if (iVar1 == 0) {
          *(void **)(param_1 + 8) = pvVar6;
          iVar1 = *(int *)(param_1 + 0x1c) + (int)pvVar6;
          *(void **)(param_1 + 0x18) = pvVar6;
          *(int *)(param_1 + 0x1c) = iVar1;
        }
        else {
          iVar5 = iVar1 - *(int *)(param_1 + 8);
          if (0x3ff < iVar5) {
            iVar5 = 0x400;
          }
          memcpy(pvVar6,(void *)(iVar1 - iVar5),(*(int *)(param_1 + 0x1c) - iVar1) + iVar5);
          (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 8));
          iVar1 = *(int *)(param_1 + 0x18);
          *(void **)(param_1 + 8) = pvVar6;
          *(int *)(param_1 + 0x18) = (int)pvVar6 + iVar5;
          iVar1 = (*(int *)(param_1 + 0x1c) - iVar1) + iVar5 + (int)pvVar6;
          *(int *)(param_1 + 0x1c) = iVar1;
        }
      }
      else if (iVar3 < iVar7) {
        iVar7 = iVar7 - iVar3;
        memmove(pvVar6,(void *)((int)pvVar6 + iVar7),iVar3 + (iVar1 - iVar4));
        iVar1 = *(int *)(param_1 + 0x1c) - iVar7;
        *(int *)(param_1 + 0x1c) = iVar1;
        *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - iVar7;
      }
      *(undefined4 *)(param_1 + 0x120) = 0;
      *(undefined4 *)(param_1 + 0x124) = 0;
      *(undefined4 *)(param_1 + 0x128) = 0;
      return iVar1;
    }
  }
  return iVar1;
}



/* FUNCTION XML_Parse @ 00017c78 */

undefined4 XML_Parse(int param_1,void *param_2,size_t param_3,int param_4)

{
  void *__dest;
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x1e0);
  if (iVar1 == 2) {
    *(undefined4 *)(param_1 + 0x11c) = 0x24;
    return 0;
  }
  if (iVar1 == 3) {
    *(undefined4 *)(param_1 + 0x11c) = 0x21;
    return 0;
  }
  if (((iVar1 == 0) && (*(int *)(param_1 + 0x1dc) == 0)) && (iVar1 = FUN_00016ea0(), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0x11c) = 1;
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
    *(undefined4 *)(param_1 + 0x1e0) = 1;
    if (param_3 == 0) {
      *(char *)(param_1 + 0x1e4) = (char)param_4;
      if (param_4 != 0) {
        *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x18);
        *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x1c);
        iVar1 = (**(code **)(param_1 + 0x118))
                          (param_1,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                           param_1 + 0x18);
        *(int *)(param_1 + 0x11c) = iVar1;
        if (iVar1 == 0) {
          if (*(uint *)(param_1 + 0x1e0) < 2) {
            *(undefined4 *)(param_1 + 0x1e0) = 2;
          }
          else if (*(uint *)(param_1 + 0x1e0) == 3) {
            uVar2 = 2;
            (**(code **)(*(int *)(param_1 + 0x90) + 0x34))
                      (*(int *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x128),
                       *(undefined4 *)(param_1 + 0x18),param_1 + 0x198);
            *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x18);
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x120);
          *(undefined1 **)(param_1 + 0x118) = &LAB_00012460_1;
          uVar2 = 0;
        }
      }
    }
    else {
      __dest = (void *)XML_GetBuffer(param_1,param_3);
      uVar2 = 0;
      if (__dest != (void *)0x0) {
        memcpy(__dest,param_2,param_3);
        iVar1 = *(int *)(param_1 + 0x1e0);
        if (iVar1 == 2) {
          *(undefined4 *)(param_1 + 0x11c) = 0x24;
          return 0;
        }
        if (iVar1 == 3) {
          *(undefined4 *)(param_1 + 0x11c) = 0x21;
          return 0;
        }
        if (((iVar1 == 0) && (*(int *)(param_1 + 0x1dc) == 0)) &&
           (iVar1 = FUN_00016ea0(), iVar1 == 0)) {
          *(undefined4 *)(param_1 + 0x11c) = 1;
          uVar2 = 0;
        }
        else {
          uVar2 = 1;
          iVar1 = *(int *)(param_1 + 0x1c) + param_3;
          *(char *)(param_1 + 0x1e4) = (char)param_4;
          *(size_t *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + param_3;
          *(int *)(param_1 + 0x28) = iVar1;
          *(int *)(param_1 + 0x1c) = iVar1;
          *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x18);
          *(undefined4 *)(param_1 + 0x1e0) = 1;
          iVar1 = (**(code **)(param_1 + 0x118))
                            (param_1,*(undefined4 *)(param_1 + 0x18),iVar1,param_1 + 0x18);
          *(int *)(param_1 + 0x11c) = iVar1;
          if (iVar1 != 0) {
            *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x120);
            *(undefined1 **)(param_1 + 0x118) = &LAB_00012460_1;
            return 0;
          }
          if (*(uint *)(param_1 + 0x1e0) < 2) {
            if (param_4 != 0) {
              *(undefined4 *)(param_1 + 0x1e0) = 2;
              return 1;
            }
          }
          else if (*(uint *)(param_1 + 0x1e0) == 3) {
            uVar2 = 2;
          }
          else {
            uVar2 = 1;
          }
          (**(code **)(*(int *)(param_1 + 0x90) + 0x34))
                    (*(int *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x128),
                     *(undefined4 *)(param_1 + 0x18),param_1 + 0x198);
          *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x18);
        }
        return uVar2;
      }
    }
  }
  return uVar2;
}



/* FUNCTION XML_StopParser @ 00017d68 */

undefined4 XML_StopParser(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x1e0) == 2) {
    *(undefined4 *)(param_1 + 0x11c) = 0x24;
    return 0;
  }
  if (*(int *)(param_1 + 0x1e0) == 3) {
    if (param_2 != 0) {
      *(undefined4 *)(param_1 + 0x11c) = 0x21;
      return 0;
    }
  }
  else if (param_2 != 0) {
    if (*(char *)(param_1 + 0x1e8) == '\0') {
      *(undefined4 *)(param_1 + 0x1e0) = 3;
      return 1;
    }
    *(undefined4 *)(param_1 + 0x11c) = 0x25;
    return 0;
  }
  *(undefined4 *)(param_1 + 0x1e0) = 2;
  return 1;
}



/* FUNCTION XML_ResumeParser @ 00017db4 */

undefined4 XML_ResumeParser(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x1e0) != 3) {
    *(undefined4 *)(param_1 + 0x11c) = 0x22;
    return 0;
  }
  uVar2 = 1;
  *(undefined4 *)(param_1 + 0x1e0) = 1;
  iVar1 = (**(code **)(param_1 + 0x118))
                    (param_1,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x28),
                     param_1 + 0x18);
  *(int *)(param_1 + 0x11c) = iVar1;
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x120);
    *(undefined1 **)(param_1 + 0x118) = &LAB_00012460_1;
    return 0;
  }
  if (*(uint *)(param_1 + 0x1e0) < 2) {
    if (*(char *)(param_1 + 0x1e4) != '\0') {
      *(undefined4 *)(param_1 + 0x1e0) = 2;
      return 1;
    }
  }
  else if (*(uint *)(param_1 + 0x1e0) == 3) {
    uVar2 = 2;
  }
  else {
    uVar2 = 1;
  }
  (**(code **)(*(int *)(param_1 + 0x90) + 0x34))
            (*(int *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x128),
             *(undefined4 *)(param_1 + 0x18),param_1 + 0x198);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x18);
  return uVar2;
}



/* FUNCTION XML_GetParsingStatus @ 00017e3c */

void XML_GetParsingStatus(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("status != NULL","lib/xmlparse.c",0x726,"XML_GetParsingStatus");
  }
  uVar1 = *(undefined4 *)(param_1 + 0x1e4);
  *param_2 = *(undefined4 *)(param_1 + 0x1e0);
  param_2[1] = uVar1;
  return;
}



/* FUNCTION XML_GetErrorCode @ 00017e70 */

int XML_GetErrorCode(int param_1)

{
  char in_NG;
  
  if (in_NG != '\0') {
    param_1 = *(int *)(param_1 + 0x11c);
  }
  return param_1;
}



/* FUNCTION XML_GetCurrentByteIndex @ 00017e78 */

int XML_GetCurrentByteIndex(int param_1)

{
  if (*(int *)(param_1 + 0x120) == 0) {
    return -1;
  }
  return *(int *)(param_1 + 0x24) - (*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x120));
}



/* FUNCTION XML_GetCurrentByteCount @ 00017e90 */

int XML_GetCurrentByteCount(int param_1)

{
  if ((*(int *)(param_1 + 0x124) == 0) || (*(int *)(param_1 + 0x120) == 0)) {
    return 0;
  }
  return *(int *)(param_1 + 0x124) - *(int *)(param_1 + 0x120);
}



/* FUNCTION XML_GetInputContext @ 00017ea4 */

int XML_GetInputContext(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x120) == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_1 + 0x1c);
    *param_2 = *(int *)(param_1 + 0x120) - iVar1;
    *param_3 = iVar2 - iVar1;
  }
  return iVar1;
}



/* FUNCTION XML_GetCurrentLineNumber @ 00017ecc */

int XML_GetCurrentLineNumber(int param_1)

{
  if ((*(uint *)(param_1 + 0x120) != 0) &&
     (*(uint *)(param_1 + 0x128) <= *(uint *)(param_1 + 0x120))) {
    (**(code **)(*(int *)(param_1 + 0x90) + 0x34))();
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x120);
  }
  return *(int *)(param_1 + 0x198) + 1;
}



/* FUNCTION XML_GetCurrentColumnNumber @ 00017efc */

undefined4 XML_GetCurrentColumnNumber(int param_1)

{
  if ((*(uint *)(param_1 + 0x120) != 0) &&
     (*(uint *)(param_1 + 0x128) <= *(uint *)(param_1 + 0x120))) {
    (**(code **)(*(int *)(param_1 + 0x90) + 0x34))();
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x120);
  }
  return *(undefined4 *)(param_1 + 0x19c);
}



/* FUNCTION XML_FreeContentModel @ 00017f28 */

void XML_FreeContentModel(int param_1,undefined4 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00017f2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x14))(param_2);
  return;
}



/* FUNCTION XML_MemMalloc @ 00017f30 */

void XML_MemMalloc(int param_1,undefined4 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00017f34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0xc))(param_2);
  return;
}



/* FUNCTION XML_MemRealloc @ 00017f38 */

void XML_MemRealloc(int param_1,undefined4 param_2,undefined4 param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00017f3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x10))(param_2,param_3);
  return;
}



/* FUNCTION XML_MemFree @ 00017f40 */

void XML_MemFree(int param_1,undefined4 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00017f44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x14))(param_2);
  return;
}



/* FUNCTION XML_DefaultCurrent @ 00017f48 */

void XML_DefaultCurrent(int param_1)

{
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 0x50) == 0) {
    return;
  }
  puVar1 = *(undefined4 **)(param_1 + 300);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_000124b8(param_1,*(undefined4 *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x120),
                 *(undefined4 *)(param_1 + 0x124));
    return;
  }
  FUN_000124b8(param_1,*(undefined4 *)(param_1 + 0xe4),*puVar1,puVar1[1]);
  return;
}



/* FUNCTION XML_ErrorString @ 00017f6c */

undefined4 XML_ErrorString(int param_1)

{
  if (param_1 - 1U < 0x28) {
    return *(undefined4 *)(&DAT_0003598c + param_1 * 4);
  }
  return 0;
}



/* FUNCTION XML_ExpatVersion @ 00017f84 */

char * XML_ExpatVersion(void)

{
  return "expat_2.1.0";
}



/* FUNCTION XML_ExpatVersionInfo @ 00017f90 */

void XML_ExpatVersionInfo(undefined4 *param_1)

{
  *param_1 = 2;
  param_1[1] = 1;
  param_1[2] = 0;
  return;
}



/* FUNCTION XML_GetFeatureList @ 00017fa0 */

undefined * XML_GetFeatureList(void)

{
  return &DAT_00035a30;
}



/* FUNCTION FUN_00018278 @ 00018278 */

undefined4 FUN_00018278(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  
  if (param_2 == param_3) {
    return 0xffffffff;
  }
  puVar8 = param_4;
  switch(*(undefined1 *)((uint)*param_2 + param_1 + 0x4c)) {
  case 5:
    if ((int)param_3 - (int)param_2 < 2) {
      return 0xfffffffe;
    }
    iVar4 = (**(code **)(param_1 + 0x158))();
    if (iVar4 != 0) {
LAB_00018376:
      param_2 = param_2 + 2;
      do {
        if (param_3 == param_2) {
          return 0xffffffff;
        }
        bVar1 = *(byte *)((uint)*param_2 + param_1 + 0x4c);
        uVar6 = bVar1 - 5;
        if (0x16 < uVar6) break;
        switch(bVar1) {
        case 5:
          goto switchD_000182d2_caseD_5;
        case 6:
          if ((int)param_3 - (int)param_2 < 3) {
            return 0xfffffffe;
          }
          iVar4 = (**(code **)(param_1 + 0x150))(param_1,param_2);
          if (iVar4 == 0) {
            uVar5 = 0;
            goto LAB_000183a6;
          }
LAB_0001838a:
          param_2 = param_2 + 3;
          break;
        case 7:
          if ((int)param_3 - (int)param_2 < 4) {
            return 0xfffffffe;
          }
          iVar4 = (**(code **)(param_1 + 0x154))
                            (param_1,param_2,(&switchD_000182d2::switchdataD_000182d4)[uVar6],
                             *(code **)(param_1 + 0x154),puVar8);
          if (iVar4 == 0) {
            uVar5 = 0;
            goto LAB_000183a6;
          }
LAB_0001839e:
          param_2 = param_2 + 4;
          break;
        default:
          goto switchD_00018296_caseD_8;
        case 0x12:
          param_2 = param_2 + 1;
          uVar5 = 9;
          goto LAB_000183a6;
        case 0x16:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
switchD_00018296_caseD_16:
          param_2 = param_2 + 1;
        }
      } while( true );
    }
    break;
  case 6:
    if ((int)param_3 - (int)param_2 < 3) {
      return 0xfffffffe;
    }
    iVar4 = (**(code **)(param_1 + 0x15c))();
    if (iVar4 != 0) goto LAB_0001838a;
    break;
  case 7:
    if ((int)param_3 - (int)param_2 < 4) {
      return 0xfffffffe;
    }
    iVar4 = (**(code **)(param_1 + 0x160))();
    if (iVar4 != 0) goto LAB_0001839e;
    break;
  case 0x13:
    pbVar7 = param_2 + 1;
    if (pbVar7 == param_3) {
      return 0xffffffff;
    }
    if (param_2[1] == 0x78) {
      pbVar7 = param_2 + 2;
      if (param_3 == pbVar7) {
        return 0xffffffff;
      }
      if (*(byte *)((uint)param_2[2] + param_1 + 0x4c) - 0x18 < 2) {
        pbVar3 = param_2 + 3;
        do {
          pbVar7 = pbVar3;
          if (param_3 == pbVar7) {
            return 0xffffffff;
          }
          uVar6 = (uint)*(byte *)((uint)*pbVar7 + param_1 + 0x4c);
          if (uVar6 == 0x12) goto LAB_000183ec;
          pbVar3 = pbVar7 + 1;
        } while (uVar6 - 0x18 < 2);
      }
    }
    else if (*(char *)((uint)param_2[1] + param_1 + 0x4c) == '\x19') {
      pbVar3 = param_2 + 2;
      do {
        pbVar7 = pbVar3;
        if (param_3 == pbVar7) {
          return 0xffffffff;
        }
        cVar2 = *(char *)((uint)*pbVar7 + param_1 + 0x4c);
        if (cVar2 == '\x12') {
LAB_000183ec:
          *param_4 = pbVar7 + 1;
          return 10;
        }
        pbVar3 = pbVar7 + 1;
      } while (cVar2 == '\x19');
    }
    *param_4 = pbVar7;
    return 0;
  case 0x16:
  case 0x18:
    goto switchD_00018296_caseD_16;
  }
switchD_00018296_caseD_8:
  *param_4 = param_2;
  return 0;
switchD_000182d2_caseD_5:
  if ((int)param_3 - (int)param_2 < 2) {
    return 0xfffffffe;
  }
  iVar4 = (**(code **)(param_1 + 0x14c))(param_1,param_2);
  if (iVar4 == 0) {
    uVar5 = 0;
LAB_000183a6:
    *param_4 = param_2;
    return uVar5;
  }
  goto LAB_00018376;
}



/* FUNCTION FUN_0001843c @ 0001843c */

undefined4 FUN_0001843c(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (param_2 == param_3) {
    return 0xffffffff;
  }
  puVar5 = param_4;
  switch(*(undefined1 *)((uint)*param_2 + param_1 + 0x4c)) {
  case 5:
    if ((int)param_3 - (int)param_2 < 2) {
      return 0xfffffffe;
    }
    iVar2 = (**(code **)(param_1 + 0x158))();
    if (iVar2 != 0) {
LAB_0001850e:
      param_2 = param_2 + 2;
      do {
        if (param_3 == param_2) {
          return 0xffffffff;
        }
        bVar1 = *(byte *)((uint)*param_2 + param_1 + 0x4c);
        uVar4 = bVar1 - 5;
        if (0x16 < uVar4) break;
        switch(bVar1) {
        case 5:
          goto switchD_0001849a_caseD_5;
        case 6:
          if ((int)param_3 - (int)param_2 < 3) {
            return 0xfffffffe;
          }
          iVar2 = (**(code **)(param_1 + 0x150))(param_1,param_2);
          if (iVar2 == 0) {
            uVar3 = 0;
            goto LAB_0001853e;
          }
LAB_00018522:
          param_2 = param_2 + 3;
          break;
        case 7:
          if ((int)param_3 - (int)param_2 < 4) {
            return 0xfffffffe;
          }
          iVar2 = (**(code **)(param_1 + 0x154))
                            (param_1,param_2,(&switchD_0001849a::switchdataD_0001849c)[uVar4],
                             *(code **)(param_1 + 0x154),puVar5);
          if (iVar2 == 0) {
            uVar3 = 0;
            goto LAB_0001853e;
          }
LAB_00018536:
          param_2 = param_2 + 4;
          break;
        default:
          goto switchD_0001845a_caseD_8;
        case 0x12:
          param_2 = param_2 + 1;
          uVar3 = 0x1c;
          goto LAB_0001853e;
        case 0x16:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
switchD_0001845a_caseD_16:
          param_2 = param_2 + 1;
        }
      } while( true );
    }
    break;
  case 6:
    if ((int)param_3 - (int)param_2 < 3) {
      return 0xfffffffe;
    }
    iVar2 = (**(code **)(param_1 + 0x15c))();
    if (iVar2 != 0) goto LAB_00018522;
    break;
  case 7:
    if ((int)param_3 - (int)param_2 < 4) {
      return 0xfffffffe;
    }
    iVar2 = (**(code **)(param_1 + 0x160))();
    if (iVar2 != 0) goto LAB_00018536;
    break;
  case 9:
  case 10:
  case 0x15:
  case 0x1e:
    *param_4 = param_2;
    return 0x16;
  case 0x16:
  case 0x18:
    goto switchD_0001845a_caseD_16;
  }
switchD_0001845a_caseD_8:
  *param_4 = param_2;
  return 0;
switchD_0001849a_caseD_5:
  if ((int)param_3 - (int)param_2 < 2) {
    return 0xfffffffe;
  }
  iVar2 = (**(code **)(param_1 + 0x14c))(param_1,param_2);
  if (iVar2 == 0) {
    uVar3 = 0;
LAB_0001853e:
    *param_4 = param_2;
    return uVar3;
  }
  goto LAB_0001850e;
}



/* FUNCTION FUN_00018598 @ 00018598 */

undefined4 FUN_00018598(uint param_1,int param_2,byte *param_3,byte *param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  if (param_3 == param_4) {
    return 0xffffffff;
  }
  pbVar5 = param_4;
  do {
    uVar3 = (uint)*(byte *)((uint)*param_3 + param_2 + 0x4c);
    switch(uVar3) {
    case 0:
    case 1:
    case 8:
switchD_000185b2_caseD_0:
      *param_5 = param_3;
      return 0;
    default:
      pbVar4 = param_3 + 1;
      break;
    case 5:
      if ((int)param_4 - (int)param_3 < 2) {
        return 0xfffffffe;
      }
      iVar1 = (**(code **)(param_2 + 0x164))(param_2,param_3);
      if (iVar1 != 0) goto switchD_000185b2_caseD_0;
      pbVar4 = param_3 + 2;
      break;
    case 6:
      if ((int)param_4 - (int)param_3 < 3) {
        return 0xfffffffe;
      }
      iVar1 = (**(code **)(param_2 + 0x168))(param_2,param_3);
      if (iVar1 != 0) goto switchD_000185b2_caseD_0;
      pbVar4 = param_3 + 3;
      break;
    case 7:
      if ((int)param_4 - (int)param_3 < 4) {
        return 0xfffffffe;
      }
      iVar1 = (**(code **)(param_2 + 0x16c))
                        (param_2,param_3,uVar3,*(code **)(param_2 + 0x16c),pbVar5);
      if (iVar1 != 0) goto switchD_000185b2_caseD_0;
      pbVar4 = param_3 + 4;
      break;
    case 0xc:
    case 0xd:
      pbVar4 = param_3 + 1;
      if (uVar3 == param_1) {
        if (param_4 == pbVar4) {
          return 0xffffffe5;
        }
        *param_5 = pbVar4;
        uVar3 = (uint)*(byte *)((uint)param_3[1] + param_2 + 0x4c);
        if (0x1e < uVar3) {
          return 0;
        }
        if ((1 << uVar3 & 0x40300e00U) == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = 0x1b;
        }
        return uVar2;
      }
    }
    param_3 = pbVar4;
    if (param_4 == pbVar4) {
      return 0xffffffff;
    }
  } while( true );
}



/* FUNCTION FUN_000187c0 @ 000187c0 */

void FUN_000187c0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  uVar5 = (uint)*(byte *)(param_2 + 1);
  uVar7 = 0;
  iVar6 = 1;
  uVar2 = (uint)*(byte *)(param_1 + uVar5 + 0x4c);
  iVar1 = 0;
  pbVar4 = (byte *)(param_2 + 1);
LAB_000187dc:
  iVar3 = uVar2 - 3;
  switch(uVar2) {
  case 3:
    if (iVar1 < param_3) {
LAB_00018822:
      *(undefined1 *)(param_4 + iVar1 * 0x10 + 0xc) = 0;
    }
    break;
  case 5:
    if (iVar6 == 0) {
      if (iVar1 < param_3) {
        iVar3 = iVar1 * 0x10;
        uVar5 = param_4 + iVar3;
      }
      iVar6 = 1;
      if (iVar1 < param_3) {
        *(byte **)(param_4 + iVar3) = pbVar4;
        *(undefined1 *)(uVar5 + 0xc) = 1;
      }
    }
    uVar5 = (uint)pbVar4[2];
    pbVar4 = pbVar4 + 2;
    uVar2 = (uint)*(byte *)(param_1 + uVar5 + 0x4c);
    goto LAB_000187dc;
  case 6:
    if (iVar6 == 0) {
      if (iVar1 < param_3) {
        iVar3 = iVar1 * 0x10;
        uVar5 = param_4 + iVar3;
      }
      iVar6 = 1;
      if (iVar1 < param_3) {
        *(byte **)(param_4 + iVar3) = pbVar4;
        *(undefined1 *)(uVar5 + 0xc) = 1;
      }
    }
    uVar5 = (uint)pbVar4[3];
    pbVar4 = pbVar4 + 3;
    uVar2 = (uint)*(byte *)(param_1 + uVar5 + 0x4c);
    goto LAB_000187dc;
  case 7:
    if (iVar6 == 0) {
      if (iVar1 < param_3) {
        iVar3 = iVar1 * 0x10;
        uVar5 = param_4 + iVar3;
      }
      iVar6 = 1;
      if (iVar1 < param_3) {
        *(byte **)(param_4 + iVar3) = pbVar4;
        *(undefined1 *)(uVar5 + 0xc) = 1;
      }
    }
    uVar5 = (uint)pbVar4[4];
    pbVar4 = pbVar4 + 4;
    uVar2 = (uint)*(byte *)(param_1 + uVar5 + 0x4c);
    goto LAB_000187dc;
  case 9:
  case 10:
    if (iVar6 == 1) {
LAB_0001893a:
      uVar5 = (uint)pbVar4[1];
      iVar6 = 0;
      uVar2 = (uint)*(byte *)(param_1 + uVar5 + 0x4c);
      pbVar4 = pbVar4 + 1;
      goto LAB_000187dc;
    }
    if (iVar1 < param_3 && iVar6 == 2) {
      iVar6 = 2;
      goto LAB_00018822;
    }
    break;
  case 0xb:
  case 0x11:
    if (iVar6 != 2) {
      return;
    }
    break;
  case 0xc:
    if (iVar6 == 2) {
      if (uVar7 == 0xc) {
LAB_00018950:
        iVar6 = 0;
        if (iVar1 < param_3) {
          iVar3 = param_4 + iVar1 * 0x10;
        }
        if (iVar1 < param_3) {
          *(byte **)(iVar3 + 8) = pbVar4;
        }
        pbVar4 = pbVar4 + 1;
        uVar5 = (uint)*pbVar4;
        uVar2 = (uint)*(byte *)(param_1 + uVar5 + 0x4c);
        iVar1 = iVar1 + 1;
      }
      else {
        uVar5 = (uint)pbVar4[1];
        pbVar4 = pbVar4 + 1;
        uVar2 = (uint)*(byte *)(param_1 + uVar5 + 0x4c);
      }
    }
    else if (iVar1 < param_3) {
      uVar7 = 0xc;
LAB_0001898e:
      *(byte **)(param_4 + iVar1 * 0x10 + 4) = pbVar4 + 1;
      iVar6 = 2;
      uVar5 = (uint)pbVar4[1];
      uVar2 = (uint)*(byte *)(param_1 + uVar5 + 0x4c);
      pbVar4 = pbVar4 + 1;
    }
    else {
      uVar5 = (uint)pbVar4[1];
      uVar7 = 0xc;
      pbVar4 = pbVar4 + 1;
      iVar6 = 2;
      uVar2 = (uint)*(byte *)(param_1 + uVar5 + 0x4c);
    }
    goto LAB_000187dc;
  case 0xd:
    if (iVar6 != 2) {
      if (iVar1 < param_3) {
        uVar7 = 0xd;
        goto LAB_0001898e;
      }
      uVar5 = (uint)pbVar4[1];
      uVar7 = 0xd;
      iVar6 = 2;
      uVar2 = (uint)*(byte *)(param_1 + uVar5 + 0x4c);
      pbVar4 = pbVar4 + 1;
      goto LAB_000187dc;
    }
    if (uVar7 == 0xd) goto LAB_00018950;
    break;
  case 0x15:
    if (iVar6 == 1) goto LAB_0001893a;
    if (iVar1 < param_3 && iVar6 == 2) {
      iVar6 = param_4 + iVar1 * 0x10;
      if (*(char *)(iVar6 + 0xc) == '\0') {
        uVar5 = (uint)pbVar4[1];
        iVar6 = 2;
        uVar2 = (uint)*(byte *)(param_1 + uVar5 + 0x4c);
        pbVar4 = pbVar4 + 1;
      }
      else if (((*(byte **)(iVar6 + 4) == pbVar4 || uVar5 != 0x20) ||
               (uVar5 = (uint)pbVar4[1], uVar5 == 0x20)) ||
              (uVar2 = (uint)*(byte *)(param_1 + uVar5 + 0x4c), uVar2 == uVar7)) {
        *(undefined1 *)(iVar6 + 0xc) = 0;
        uVar5 = (uint)pbVar4[1];
        iVar6 = 2;
        uVar2 = (uint)*(byte *)(param_1 + uVar5 + 0x4c);
        pbVar4 = pbVar4 + 1;
      }
      else {
        iVar6 = 2;
        pbVar4 = pbVar4 + 1;
      }
      goto LAB_000187dc;
    }
    break;
  case 0x16:
  case 0x18:
  case 0x1d:
    if (iVar6 != 0) break;
    if (iVar1 < param_3) {
      iVar3 = iVar1 * 0x10;
      uVar5 = param_4 + iVar3;
    }
    else {
      uVar5 = (uint)pbVar4[1];
    }
    if (iVar1 < param_3) {
      *(byte **)(param_4 + iVar3) = pbVar4;
      *(undefined1 *)(uVar5 + 0xc) = 1;
      uVar5 = (uint)pbVar4[1];
    }
    iVar6 = 1;
    uVar2 = (uint)*(byte *)(param_1 + uVar5 + 0x4c);
    pbVar4 = pbVar4 + 1;
    goto LAB_000187dc;
  }
  uVar5 = (uint)pbVar4[1];
  uVar2 = (uint)*(byte *)(param_1 + uVar5 + 0x4c);
  pbVar4 = pbVar4 + 1;
  goto LAB_000187dc;
}



/* FUNCTION FUN_00018cb4 @ 00018cb4 */

void FUN_00018cb4(int param_1,undefined4 *param_2,byte *param_3,undefined4 *param_4,ushort *param_5)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  ushort *puVar4;
  ushort *puVar5;
  byte *pbVar6;
  uint uVar7;
  
  puVar4 = (ushort *)*param_4;
  pbVar6 = (byte *)*param_2;
LAB_00018cbe:
  do {
    puVar5 = puVar4;
    if (puVar4 == param_5 || pbVar6 == param_3) {
LAB_00018d0e:
      *param_2 = pbVar6;
      *param_4 = puVar5;
      return;
    }
    while( true ) {
      bVar2 = *pbVar6;
      uVar7 = (uint)bVar2;
      cVar3 = *(char *)(param_1 + uVar7 + 0x4c);
      if (cVar3 == '\x06') break;
      if (cVar3 == '\a') {
        if (param_5 == puVar5 + 1) goto LAB_00018d0e;
        puVar4 = puVar5 + 2;
        uVar7 = (pbVar6[1] & 0x3f) << 0xc | (uVar7 & 7) << 0x12 | pbVar6[3] & 0x3f |
                (pbVar6[2] & 0x3f) << 6;
        puVar5[1] = (ushort)uVar7 & 0x3ff | 0xdc00;
        *puVar5 = (ushort)(uVar7 - 0x10000 >> 10) | 0xd800;
        pbVar6 = pbVar6 + 4;
        goto LAB_00018cbe;
      }
      if (cVar3 != '\x05') {
        puVar4 = puVar5 + 1;
        *puVar5 = (ushort)bVar2;
        pbVar6 = pbVar6 + 1;
        goto LAB_00018cbe;
      }
      pbVar1 = pbVar6 + 1;
      pbVar6 = pbVar6 + 2;
      puVar4 = puVar5 + 1;
      *puVar5 = *pbVar1 & 0x3f | (ushort)((uVar7 & 0x1f) << 6);
      puVar5 = puVar4;
      if (puVar4 == param_5 || pbVar6 == param_3) goto LAB_00018d0e;
    }
    puVar4 = puVar5 + 1;
    *puVar5 = pbVar6[2] & 0x3f | (ushort)bVar2 << 0xc | (pbVar6[1] & 0x3f) << 6;
    pbVar6 = pbVar6 + 3;
  } while( true );
}



/* FUNCTION FUN_00018e50 @ 00018e50 */

void FUN_00018e50(undefined4 param_1,undefined4 *param_2,byte *param_3,undefined4 *param_4,
                 byte *param_5)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  
  pbVar5 = (byte *)*param_2;
joined_r0x00018e5a:
  if (pbVar5 != param_3) {
    do {
      bVar1 = pbVar5[1];
      uVar3 = (uint)bVar1;
      bVar2 = *pbVar5;
      uVar6 = (uint)bVar2;
      if (uVar3 < 8) {
        if ((uVar3 == 0) && (-1 < (int)(uVar6 << 0x18))) {
          pbVar7 = (byte *)*param_4;
          if (pbVar7 == param_5) break;
          *param_4 = pbVar7 + 1;
          *pbVar7 = bVar2;
        }
        else {
          pbVar7 = (byte *)*param_4;
          if ((int)param_5 - (int)pbVar7 < 2) break;
          *param_4 = pbVar7 + 1;
          *pbVar7 = bVar1 << 2 | bVar2 >> 6 | 0xc0;
          pbVar7 = (byte *)*param_4;
          *param_4 = pbVar7 + 1;
          *pbVar7 = bVar2 & 0x3f | 0x80;
        }
      }
      else {
        if ((uVar3 + 0x28 & 0xff) < 4) goto code_r0x00018e8a;
        pbVar7 = (byte *)*param_4;
        if ((int)param_5 - (int)pbVar7 < 3) break;
        *param_4 = pbVar7 + 1;
        *pbVar7 = bVar1 >> 4 | 0xe0;
        pbVar7 = (byte *)*param_4;
        *param_4 = pbVar7 + 1;
        *pbVar7 = (byte)((uVar3 & 0xf) << 2) | bVar2 >> 6 | 0x80;
        pbVar7 = (byte *)*param_4;
        *param_4 = pbVar7 + 1;
        *pbVar7 = bVar2 & 0x3f | 0x80;
      }
      pbVar5 = pbVar5 + 2;
      if (param_3 == pbVar5) break;
    } while( true );
  }
LAB_00018f16:
  *param_2 = pbVar5;
  return;
code_r0x00018e8a:
  pbVar7 = (byte *)*param_4;
  if ((int)param_5 - (int)pbVar7 < 4) goto LAB_00018f16;
  *param_4 = pbVar7 + 1;
  iVar4 = ((uVar3 & 3) << 2 | (uint)(bVar2 >> 6)) + 1;
  *pbVar7 = (byte)(iVar4 >> 2) | 0xf0;
  pbVar7 = (byte *)*param_4;
  *param_4 = pbVar7 + 1;
  *pbVar7 = (byte)((uVar6 & 0x3f) >> 2) | (char)iVar4 * '\x10' & 0x30U | 0x80;
  bVar1 = pbVar5[3];
  bVar2 = pbVar5[2];
  pbVar5 = pbVar5 + 4;
  pbVar7 = (byte *)*param_4;
  *param_4 = pbVar7 + 1;
  *pbVar7 = (bVar1 & 3) << 2 | (byte)((uVar6 & 3) << 4) | bVar2 >> 6 | 0x80;
  pbVar7 = (byte *)*param_4;
  *param_4 = pbVar7 + 1;
  *pbVar7 = bVar2 & 0x3f | 0x80;
  goto joined_r0x00018e5a;
}



/* FUNCTION FUN_00018ff4 @ 00018ff4 */

void FUN_00018ff4(undefined4 param_1,undefined4 *param_2,byte *param_3,undefined4 *param_4,
                 byte *param_5)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  
  pbVar5 = (byte *)*param_2;
joined_r0x00018ffe:
  if (pbVar5 != param_3) {
    do {
      bVar1 = *pbVar5;
      uVar3 = (uint)bVar1;
      bVar2 = pbVar5[1];
      uVar6 = (uint)bVar2;
      if (uVar3 < 8) {
        if ((uVar3 == 0) && (-1 < (int)(uVar6 << 0x18))) {
          pbVar7 = (byte *)*param_4;
          if (pbVar7 == param_5) break;
          *param_4 = pbVar7 + 1;
          *pbVar7 = bVar2;
        }
        else {
          pbVar7 = (byte *)*param_4;
          if ((int)param_5 - (int)pbVar7 < 2) break;
          *param_4 = pbVar7 + 1;
          *pbVar7 = bVar1 << 2 | bVar2 >> 6 | 0xc0;
          pbVar7 = (byte *)*param_4;
          *param_4 = pbVar7 + 1;
          *pbVar7 = bVar2 & 0x3f | 0x80;
        }
      }
      else {
        if ((uVar3 + 0x28 & 0xff) < 4) goto code_r0x0001902e;
        pbVar7 = (byte *)*param_4;
        if ((int)param_5 - (int)pbVar7 < 3) break;
        *param_4 = pbVar7 + 1;
        *pbVar7 = bVar1 >> 4 | 0xe0;
        pbVar7 = (byte *)*param_4;
        *param_4 = pbVar7 + 1;
        *pbVar7 = (byte)((uVar3 & 0xf) << 2) | bVar2 >> 6 | 0x80;
        pbVar7 = (byte *)*param_4;
        *param_4 = pbVar7 + 1;
        *pbVar7 = bVar2 & 0x3f | 0x80;
      }
      pbVar5 = pbVar5 + 2;
      if (param_3 == pbVar5) break;
    } while( true );
  }
LAB_000190ba:
  *param_2 = pbVar5;
  return;
code_r0x0001902e:
  pbVar7 = (byte *)*param_4;
  if ((int)param_5 - (int)pbVar7 < 4) goto LAB_000190ba;
  *param_4 = pbVar7 + 1;
  iVar4 = ((uVar3 & 3) << 2 | (uint)(bVar2 >> 6)) + 1;
  *pbVar7 = (byte)(iVar4 >> 2) | 0xf0;
  pbVar7 = (byte *)*param_4;
  *param_4 = pbVar7 + 1;
  *pbVar7 = (byte)((uVar6 & 0x3f) >> 2) | (char)iVar4 * '\x10' & 0x30U | 0x80;
  bVar1 = pbVar5[2];
  bVar2 = pbVar5[3];
  pbVar5 = pbVar5 + 4;
  pbVar7 = (byte *)*param_4;
  *param_4 = pbVar7 + 1;
  *pbVar7 = (bVar1 & 3) << 2 | (byte)((uVar6 & 3) << 4) | bVar2 >> 6 | 0x80;
  pbVar7 = (byte *)*param_4;
  *param_4 = pbVar7 + 1;
  *pbVar7 = bVar2 & 0x3f | 0x80;
  goto joined_r0x00018ffe;
}



/* FUNCTION FUN_00019304 @ 00019304 */

int FUN_00019304(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_2 == param_3) {
    return -1;
  }
  uVar3 = (uint)param_2[1];
  uVar4 = (uint)*param_2;
  if (uVar3 == 0) {
    switch(*(undefined1 *)(param_1 + uVar4 + 0x4c)) {
    case 5:
      if ((int)param_3 - (int)param_2 < 2) {
        return -2;
      }
      break;
    case 6:
      if ((int)param_3 - (int)param_2 < 3) {
        return -2;
      }
      break;
    case 7:
switchD_00019346_caseD_7:
      if ((int)param_3 - (int)param_2 < 4) {
        return -2;
      }
      break;
    case 0x13:
      if (param_2 + 2 == param_3) {
        return -1;
      }
      if (param_2[3] != 0) {
LAB_0001951c:
        *param_4 = param_2 + 2;
        return 0;
      }
      if (param_2[2] == 0x78) {
        if (param_3 == param_2 + 4) {
          return -1;
        }
        if ((param_2[5] != 0) || (1 < *(byte *)((uint)param_2[4] + param_1 + 0x4c) - 0x18)) {
          *param_4 = param_2 + 4;
          return 0;
        }
        param_2 = param_2 + 6;
        while( true ) {
          if (param_3 == param_2) {
            return -1;
          }
          if (param_2[1] != 0) break;
          uVar3 = (uint)*(byte *)((uint)*param_2 + param_1 + 0x4c);
          if (uVar3 == 0x12) goto LAB_00019566;
          if (1 < uVar3 - 0x18) break;
          param_2 = param_2 + 2;
        }
      }
      else {
        if (*(char *)((uint)param_2[2] + param_1 + 0x4c) != '\x19') goto LAB_0001951c;
        param_2 = param_2 + 4;
        while( true ) {
          if (param_3 == param_2) {
            return -1;
          }
          if (param_2[1] != 0) break;
          cVar2 = *(char *)((uint)*param_2 + param_1 + 0x4c);
          if (cVar2 == '\x12') {
LAB_00019566:
            *param_4 = param_2 + 2;
            return 10;
          }
          if (cVar2 != '\x19') break;
          param_2 = param_2 + 2;
        }
      }
      break;
    case 0x16:
    case 0x18:
      goto switchD_00019346_caseD_16;
    case 0x1d:
      goto switchD_00019346_caseD_1d;
    }
  }
  else {
    if (uVar3 < 0xe0) {
      if (0xdb < uVar3) goto switchD_00019346_caseD_8;
      if ((uVar3 + 0x28 & 0xff) < 4) goto switchD_00019346_caseD_7;
    }
    else if ((uVar3 == 0xff) && (uVar4 - 0xfe < 2)) goto switchD_00019346_caseD_8;
switchD_00019346_caseD_1d:
    if ((1 << (uVar4 & 0x1f) &
        *(uint *)(&DAT_00024430 +
                 ((uint)(*param_2 >> 5) + (uint)(byte)(&DAT_00024a30)[uVar3] * 8) * 4)) == 0)
    goto switchD_00019346_caseD_8;
switchD_00019346_caseD_16:
    while( true ) {
      param_2 = param_2 + 2;
      if (param_3 == param_2) {
        return -1;
      }
      uVar3 = (uint)param_2[1];
      if (uVar3 == 0) break;
      bVar1 = *param_2;
      if (uVar3 < 0xe0) {
        if (0xdb < uVar3) goto switchD_00019346_caseD_8;
        if ((uVar3 + 0x28 & 0xff) < 4) goto switchD_00019346_caseD_7;
      }
      else if ((uVar3 == 0xff) && (bVar1 - 0xfe < 2)) goto switchD_00019346_caseD_8;
      if ((1 << (bVar1 & 0x1f) &
          *(uint *)(&DAT_00024430 +
                   ((uint)(bVar1 >> 5) + (uint)(byte)(&DAT_00024930)[uVar3] * 8) * 4)) == 0) {
        *param_4 = param_2;
        return 0;
      }
    }
    if (*(byte *)(param_1 + (uint)*param_2 + 0x4c) - 5 < 0x19) {
      return param_1;
    }
  }
switchD_00019346_caseD_8:
  *param_4 = param_2;
  return 0;
}



/* FUNCTION FUN_00019598 @ 00019598 */

int FUN_00019598(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 == param_3) {
    return -1;
  }
  uVar2 = (uint)param_2[1];
  uVar3 = (uint)*param_2;
  if (uVar2 == 0) {
    switch(*(undefined1 *)(param_1 + uVar3 + 0x4c)) {
    case 5:
      if ((int)param_3 - (int)param_2 < 2) {
        return -2;
      }
      break;
    case 6:
      if ((int)param_3 - (int)param_2 < 3) {
        return -2;
      }
      break;
    case 7:
switchD_000195da_caseD_7:
      if ((int)param_3 - (int)param_2 < 4) {
        return -2;
      }
      break;
    case 9:
    case 10:
    case 0x15:
    case 0x1e:
      *param_4 = param_2;
      return 0x16;
    case 0x16:
    case 0x18:
      goto switchD_000195da_caseD_16;
    case 0x1d:
      goto switchD_000195da_caseD_1d;
    }
  }
  else {
    if (uVar2 < 0xe0) {
      if (0xdb < uVar2) goto switchD_000195da_caseD_8;
      if ((uVar2 + 0x28 & 0xff) < 4) goto switchD_000195da_caseD_7;
    }
    else if ((uVar2 == 0xff) && (uVar3 - 0xfe < 2)) goto switchD_000195da_caseD_8;
switchD_000195da_caseD_1d:
    if ((1 << (uVar3 & 0x1f) &
        *(uint *)(&DAT_00024430 +
                 ((uint)(*param_2 >> 5) + (uint)(byte)(&DAT_00024a30)[uVar2] * 8) * 4)) == 0)
    goto switchD_000195da_caseD_8;
switchD_000195da_caseD_16:
    do {
      param_2 = param_2 + 2;
      if (param_3 == param_2) {
        return -1;
      }
      uVar2 = (uint)param_2[1];
      if (uVar2 == 0) {
        if (*(byte *)(param_1 + (uint)*param_2 + 0x4c) - 5 < 0x19) {
          return param_1;
        }
        break;
      }
      bVar1 = *param_2;
      if (uVar2 < 0xe0) {
        if (0xdb < uVar2) break;
        if ((uVar2 + 0x28 & 0xff) < 4) goto switchD_000195da_caseD_7;
      }
      else if ((uVar2 == 0xff) && (bVar1 - 0xfe < 2)) break;
    } while ((1 << (bVar1 & 0x1f) &
             *(uint *)(&DAT_00024430 +
                      ((uint)(bVar1 >> 5) + (uint)(byte)(&DAT_00024930)[uVar2] * 8) * 4)) != 0);
  }
switchD_000195da_caseD_8:
  *param_4 = param_2;
  return 0;
}



/* FUNCTION FUN_00019788 @ 00019788 */

undefined4 FUN_00019788(uint param_1,int param_2,byte *param_3,byte *param_4,undefined4 *param_5)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  
  if (param_3 == param_4) {
    return 0xffffffff;
  }
  do {
    bVar1 = param_3[1];
    if (bVar1 != 0) {
      if (bVar1 < 0xe0) {
        if (0xdb < bVar1) goto switchD_0001979e_caseD_0;
        if ((byte)(bVar1 + 0x28) < 4) goto switchD_0001979e_caseD_7;
      }
      else if ((bVar1 == 0xff) && (*param_3 - 0xfe < 2)) {
switchD_0001979e_caseD_0:
        *param_5 = param_3;
        return 0;
      }
      goto switchD_0001979e_caseD_2;
    }
    uVar4 = (uint)*(byte *)((uint)*param_3 + param_2 + 0x4c);
    switch(uVar4) {
    case 0:
    case 1:
    case 8:
      goto switchD_0001979e_caseD_0;
    case 5:
      if ((int)param_4 - (int)param_3 < 2) {
        return 0xfffffffe;
      }
    default:
switchD_0001979e_caseD_2:
      pbVar3 = param_3 + 2;
      break;
    case 6:
      if ((int)param_4 - (int)param_3 < 3) {
        return 0xfffffffe;
      }
      pbVar3 = param_3 + 3;
      break;
    case 7:
switchD_0001979e_caseD_7:
      if ((int)param_4 - (int)param_3 < 4) {
        return 0xfffffffe;
      }
      pbVar3 = param_3 + 4;
      break;
    case 0xc:
    case 0xd:
      pbVar3 = param_3 + 2;
      if (uVar4 == param_1) {
        if (param_4 == pbVar3) {
          return 0xffffffe5;
        }
        *param_5 = pbVar3;
        if (param_3[3] != 0) {
          return 0;
        }
        uVar4 = (uint)*(byte *)((uint)param_3[2] + param_2 + 0x4c);
        if (0x1e < uVar4) {
          return 0;
        }
        if ((1 << uVar4 & 0x40300e00U) == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = 0x1b;
        }
        return uVar2;
      }
    }
    param_3 = pbVar3;
    if (param_4 == pbVar3) {
      return 0xffffffff;
    }
  } while( true );
}



/* FUNCTION FUN_000199a8 @ 000199a8 */

void FUN_000199a8(int param_1,uint param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  uVar9 = 0;
  uVar4 = (uint)*(byte *)(param_2 + 3);
  iVar7 = 1;
  uVar8 = (uint)*(byte *)(param_2 + 2);
  pbVar5 = (byte *)(param_2 + 2);
  iVar3 = 0;
LAB_000199c4:
  pbVar6 = pbVar5;
  if (uVar4 != 0) goto LAB_00019a08;
  do {
    uVar4 = 0;
    bVar1 = *(byte *)(param_1 + uVar8 + 0x4c);
    param_2 = bVar1 - 3;
    switch(bVar1) {
    case 3:
      if (iVar3 < param_3) {
        param_2 = param_4 + iVar3 * 0x10;
        pbVar5 = pbVar6 + 2;
        *(undefined1 *)(param_2 + 0xc) = 0;
        uVar4 = (uint)pbVar6[3];
        uVar8 = (uint)*pbVar5;
        goto LAB_000199c4;
      }
      break;
    case 5:
    case 0x16:
    case 0x18:
    case 0x1d:
      goto switchD_000199d4_caseD_5;
    case 6:
      goto switchD_000199d4_caseD_6;
    case 7:
switchD_000199d4_caseD_7:
      if (iVar7 == 0) {
        if (iVar3 < param_3) {
          param_2 = iVar3 * 0x10;
          uVar4 = param_4 + param_2;
        }
        iVar7 = 1;
        if (iVar3 < param_3) {
          *(byte **)(param_4 + param_2) = pbVar6;
          *(undefined1 *)(uVar4 + 0xc) = 1;
        }
      }
      uVar4 = (uint)pbVar6[5];
      pbVar5 = pbVar6 + 4;
      uVar8 = (uint)*pbVar5;
      goto LAB_000199c4;
    case 9:
    case 10:
      if (iVar7 == 1) {
LAB_00019b5c:
        uVar4 = (uint)pbVar6[3];
        iVar7 = 0;
        uVar8 = (uint)pbVar6[2];
        pbVar5 = pbVar6 + 2;
        goto LAB_000199c4;
      }
      param_2 = 0;
      if (iVar3 < param_3 && iVar7 == 2) {
        param_2 = param_4 + iVar3 * 0x10;
        iVar7 = 2;
        *(undefined1 *)(param_2 + 0xc) = 0;
        uVar4 = (uint)pbVar6[3];
        uVar8 = (uint)pbVar6[2];
        pbVar5 = pbVar6 + 2;
        goto LAB_000199c4;
      }
      break;
    case 0xb:
    case 0x11:
      if (iVar7 != 2) {
        return;
      }
      break;
    case 0xc:
      if (iVar7 == 2) {
        if (uVar9 != 0xc) {
          bVar1 = pbVar6[3];
          pbVar6 = pbVar6 + 2;
          bVar2 = *pbVar6;
          goto LAB_00019a04;
        }
LAB_00019b72:
        iVar7 = 0;
        if (iVar3 < param_3) {
          param_2 = param_4 + iVar3 * 0x10;
        }
        if (iVar3 < param_3) {
          *(byte **)(param_2 + 8) = pbVar6;
        }
        pbVar5 = pbVar6 + 2;
        uVar4 = (uint)pbVar6[3];
        uVar8 = (uint)*pbVar5;
        iVar3 = iVar3 + 1;
      }
      else if (iVar3 < param_3) {
        uVar9 = 0xc;
LAB_00019bac:
        pbVar5 = pbVar6 + 2;
        param_2 = param_4 + iVar3 * 0x10;
        *(byte **)(param_2 + 4) = pbVar5;
        iVar7 = 2;
        uVar4 = (uint)pbVar6[3];
        uVar8 = (uint)pbVar6[2];
      }
      else {
        uVar4 = (uint)pbVar6[3];
        iVar7 = 2;
        uVar8 = (uint)pbVar6[2];
        uVar9 = 0xc;
        pbVar5 = pbVar6 + 2;
      }
      goto LAB_000199c4;
    case 0xd:
      if (iVar7 != 2) {
        if (iVar3 < param_3) {
          uVar9 = 0xd;
          goto LAB_00019bac;
        }
        uVar4 = (uint)pbVar6[3];
        iVar7 = 2;
        uVar8 = (uint)pbVar6[2];
        uVar9 = 0xd;
        pbVar5 = pbVar6 + 2;
        goto LAB_000199c4;
      }
      if (uVar9 == 0xd) goto LAB_00019b72;
      break;
    case 0x15:
      if (iVar7 == 1) goto LAB_00019b5c;
      param_2 = 0;
      if (iVar3 < param_3 && iVar7 == 2) {
        iVar7 = param_4 + iVar3 * 0x10;
        if (*(char *)(iVar7 + 0xc) == '\0') {
          uVar4 = (uint)pbVar6[3];
          iVar7 = 2;
          uVar8 = (uint)pbVar6[2];
          pbVar5 = pbVar6 + 2;
          param_2 = 0;
          goto LAB_000199c4;
        }
        param_2 = (uint)(uVar8 != 0x20);
        if (*(byte **)(iVar7 + 4) == pbVar6) {
          param_2 = 1;
        }
        if (param_2 == 0) {
          uVar4 = (uint)pbVar6[3];
          if (uVar4 != 0) {
            uVar8 = (uint)pbVar6[2];
            if (uVar4 < 0xe0) {
              if (uVar4 < 0xdc) {
                param_2 = uVar4 + 0x28 & 0xff;
                if (3 < param_2) goto LAB_00019c14;
              }
              else {
                param_2 = 8;
LAB_00019c0e:
                if (uVar9 == param_2) goto LAB_00019be6;
              }
            }
            else if (uVar4 == 0xff) {
              if (1 < uVar8 - 0xfe) {
                pbVar6 = pbVar6 + 2;
                iVar7 = 2;
                goto LAB_00019a42;
              }
              goto LAB_00019c0e;
            }
LAB_00019c14:
            pbVar5 = pbVar6 + 2;
            iVar7 = 2;
            goto LAB_000199c4;
          }
          uVar8 = (uint)pbVar6[2];
          if (uVar8 != 0x20) {
            param_2 = (uint)*(byte *)(param_1 + uVar8 + 0x4c);
            goto LAB_00019c0e;
          }
        }
LAB_00019be6:
        *(undefined1 *)(iVar7 + 0xc) = 0;
        iVar7 = 2;
        uVar4 = (uint)pbVar6[3];
        uVar8 = (uint)pbVar6[2];
        pbVar5 = pbVar6 + 2;
        goto LAB_000199c4;
      }
    }
    while( true ) {
      bVar1 = pbVar6[3];
      pbVar6 = pbVar6 + 2;
      bVar2 = *pbVar6;
LAB_00019a04:
      uVar8 = (uint)bVar2;
      uVar4 = (uint)bVar1;
      if (uVar4 == 0) break;
LAB_00019a08:
      if (uVar4 < 0xe0) {
        if (uVar4 < 0xdc) {
          uVar4 = uVar4 + 0x28 & 0xff;
          if (3 < uVar4) goto switchD_000199d4_caseD_5;
          goto switchD_000199d4_caseD_7;
        }
      }
      else {
        if (uVar4 != 0xff) goto switchD_000199d4_caseD_5;
LAB_00019a42:
        if (1 < uVar8 - 0xfe) {
switchD_000199d4_caseD_5:
          if (iVar7 == 0) {
            if (iVar3 < param_3) {
              param_2 = iVar3 * 0x10;
              uVar4 = param_4 + param_2;
            }
            else {
              uVar4 = (uint)pbVar6[3];
            }
            if (iVar3 < param_3) {
              *(byte **)(param_4 + param_2) = pbVar6;
              *(undefined1 *)(uVar4 + 0xc) = 1;
              uVar4 = (uint)pbVar6[3];
            }
            pbVar5 = pbVar6 + 2;
            iVar7 = 1;
            uVar8 = (uint)*pbVar5;
            goto LAB_000199c4;
          }
        }
      }
    }
  } while( true );
switchD_000199d4_caseD_6:
  if (iVar7 == 0) {
    if (iVar3 < param_3) {
      param_2 = iVar3 * 0x10;
      uVar4 = param_4 + param_2;
    }
    iVar7 = 1;
    if (iVar3 < param_3) {
      *(byte **)(param_4 + param_2) = pbVar6;
      *(undefined1 *)(uVar4 + 0xc) = 1;
    }
  }
  uVar4 = (uint)pbVar6[4];
  pbVar5 = pbVar6 + 3;
  uVar8 = (uint)*pbVar5;
  goto LAB_000199c4;
}



/* FUNCTION FUN_0001a188 @ 0001a188 */

int FUN_0001a188(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_2 == param_3) {
    return -1;
  }
  uVar3 = (uint)*param_2;
  uVar4 = (uint)param_2[1];
  if (uVar3 == 0) {
    switch(*(undefined1 *)(param_1 + uVar4 + 0x4c)) {
    case 5:
      if ((int)param_3 - (int)param_2 < 2) {
        return -2;
      }
      break;
    case 6:
      if ((int)param_3 - (int)param_2 < 3) {
        return -2;
      }
      break;
    case 7:
switchD_0001a1ca_caseD_7:
      if ((int)param_3 - (int)param_2 < 4) {
        return -2;
      }
      break;
    case 0x13:
      if (param_2 + 2 == param_3) {
        return -1;
      }
      if (param_2[2] != 0) {
LAB_0001a3a0:
        *param_4 = param_2 + 2;
        return 0;
      }
      if (param_2[3] == 0x78) {
        if (param_3 == param_2 + 4) {
          return -1;
        }
        if ((param_2[4] != 0) || (1 < *(byte *)((uint)param_2[5] + param_1 + 0x4c) - 0x18)) {
          *param_4 = param_2 + 4;
          return 0;
        }
        param_2 = param_2 + 6;
        while( true ) {
          if (param_3 == param_2) {
            return -1;
          }
          if (*param_2 != 0) break;
          uVar3 = (uint)*(byte *)((uint)param_2[1] + param_1 + 0x4c);
          if (uVar3 == 0x12) goto LAB_0001a3ea;
          if (1 < uVar3 - 0x18) break;
          param_2 = param_2 + 2;
        }
      }
      else {
        if (*(char *)((uint)param_2[3] + param_1 + 0x4c) != '\x19') goto LAB_0001a3a0;
        param_2 = param_2 + 4;
        while( true ) {
          if (param_3 == param_2) {
            return -1;
          }
          if (*param_2 != 0) break;
          cVar2 = *(char *)((uint)param_2[1] + param_1 + 0x4c);
          if (cVar2 == '\x12') {
LAB_0001a3ea:
            *param_4 = param_2 + 2;
            return 10;
          }
          if (cVar2 != '\x19') break;
          param_2 = param_2 + 2;
        }
      }
      break;
    case 0x16:
    case 0x18:
      goto switchD_0001a1ca_caseD_16;
    case 0x1d:
      goto switchD_0001a1ca_caseD_1d;
    }
  }
  else {
    if (uVar3 < 0xe0) {
      if (0xdb < uVar3) goto switchD_0001a1ca_caseD_8;
      if ((uVar3 + 0x28 & 0xff) < 4) goto switchD_0001a1ca_caseD_7;
    }
    else if ((uVar3 == 0xff) && (uVar4 - 0xfe < 2)) goto switchD_0001a1ca_caseD_8;
switchD_0001a1ca_caseD_1d:
    if ((1 << (uVar4 & 0x1f) &
        *(uint *)(&DAT_00024430 +
                 ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_00024a30)[uVar3] * 8) * 4)) == 0)
    goto switchD_0001a1ca_caseD_8;
switchD_0001a1ca_caseD_16:
    while( true ) {
      param_2 = param_2 + 2;
      if (param_3 == param_2) {
        return -1;
      }
      uVar3 = (uint)*param_2;
      if (uVar3 == 0) break;
      bVar1 = param_2[1];
      if (uVar3 < 0xe0) {
        if (0xdb < uVar3) goto switchD_0001a1ca_caseD_8;
        if ((uVar3 + 0x28 & 0xff) < 4) goto switchD_0001a1ca_caseD_7;
      }
      else if ((uVar3 == 0xff) && (bVar1 - 0xfe < 2)) goto switchD_0001a1ca_caseD_8;
      if ((1 << (bVar1 & 0x1f) &
          *(uint *)(&DAT_00024430 +
                   ((uint)(bVar1 >> 5) + (uint)(byte)(&DAT_00024930)[uVar3] * 8) * 4)) == 0) {
        *param_4 = param_2;
        return 0;
      }
    }
    if (*(byte *)(param_1 + (uint)param_2[1] + 0x4c) - 5 < 0x19) {
      return param_1;
    }
  }
switchD_0001a1ca_caseD_8:
  *param_4 = param_2;
  return 0;
}



/* FUNCTION FUN_0001a41c @ 0001a41c */

int FUN_0001a41c(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 == param_3) {
    return -1;
  }
  uVar2 = (uint)*param_2;
  uVar3 = (uint)param_2[1];
  if (uVar2 == 0) {
    switch(*(undefined1 *)(param_1 + uVar3 + 0x4c)) {
    case 5:
      if ((int)param_3 - (int)param_2 < 2) {
        return -2;
      }
      break;
    case 6:
      if ((int)param_3 - (int)param_2 < 3) {
        return -2;
      }
      break;
    case 7:
switchD_0001a45e_caseD_7:
      if ((int)param_3 - (int)param_2 < 4) {
        return -2;
      }
      break;
    case 9:
    case 10:
    case 0x15:
    case 0x1e:
      *param_4 = param_2;
      return 0x16;
    case 0x16:
    case 0x18:
      goto switchD_0001a45e_caseD_16;
    case 0x1d:
      goto switchD_0001a45e_caseD_1d;
    }
  }
  else {
    if (uVar2 < 0xe0) {
      if (0xdb < uVar2) goto switchD_0001a45e_caseD_8;
      if ((uVar2 + 0x28 & 0xff) < 4) goto switchD_0001a45e_caseD_7;
    }
    else if ((uVar2 == 0xff) && (uVar3 - 0xfe < 2)) goto switchD_0001a45e_caseD_8;
switchD_0001a45e_caseD_1d:
    if ((1 << (uVar3 & 0x1f) &
        *(uint *)(&DAT_00024430 +
                 ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_00024a30)[uVar2] * 8) * 4)) == 0)
    goto switchD_0001a45e_caseD_8;
switchD_0001a45e_caseD_16:
    do {
      param_2 = param_2 + 2;
      if (param_3 == param_2) {
        return -1;
      }
      uVar2 = (uint)*param_2;
      if (uVar2 == 0) {
        if (*(byte *)(param_1 + (uint)param_2[1] + 0x4c) - 5 < 0x19) {
          return param_1;
        }
        break;
      }
      bVar1 = param_2[1];
      if (uVar2 < 0xe0) {
        if (0xdb < uVar2) break;
        if ((uVar2 + 0x28 & 0xff) < 4) goto switchD_0001a45e_caseD_7;
      }
      else if ((uVar2 == 0xff) && (bVar1 - 0xfe < 2)) break;
    } while ((1 << (bVar1 & 0x1f) &
             *(uint *)(&DAT_00024430 +
                      ((uint)(bVar1 >> 5) + (uint)(byte)(&DAT_00024930)[uVar2] * 8) * 4)) != 0);
  }
switchD_0001a45e_caseD_8:
  *param_4 = param_2;
  return 0;
}



/* FUNCTION FUN_0001a60c @ 0001a60c */

undefined4 FUN_0001a60c(uint param_1,int param_2,byte *param_3,byte *param_4,undefined4 *param_5)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  
  if (param_3 == param_4) {
    return 0xffffffff;
  }
  do {
    bVar1 = *param_3;
    if (bVar1 != 0) {
      if (bVar1 < 0xe0) {
        if (0xdb < bVar1) goto switchD_0001a622_caseD_0;
        if ((byte)(bVar1 + 0x28) < 4) goto switchD_0001a622_caseD_7;
      }
      else if ((bVar1 == 0xff) && (param_3[1] - 0xfe < 2)) {
switchD_0001a622_caseD_0:
        *param_5 = param_3;
        return 0;
      }
      goto switchD_0001a622_caseD_2;
    }
    uVar4 = (uint)*(byte *)((uint)param_3[1] + param_2 + 0x4c);
    switch(uVar4) {
    case 0:
    case 1:
    case 8:
      goto switchD_0001a622_caseD_0;
    case 5:
      if ((int)param_4 - (int)param_3 < 2) {
        return 0xfffffffe;
      }
    default:
switchD_0001a622_caseD_2:
      pbVar3 = param_3 + 2;
      break;
    case 6:
      if ((int)param_4 - (int)param_3 < 3) {
        return 0xfffffffe;
      }
      pbVar3 = param_3 + 3;
      break;
    case 7:
switchD_0001a622_caseD_7:
      if ((int)param_4 - (int)param_3 < 4) {
        return 0xfffffffe;
      }
      pbVar3 = param_3 + 4;
      break;
    case 0xc:
    case 0xd:
      pbVar3 = param_3 + 2;
      if (uVar4 == param_1) {
        if (param_4 == pbVar3) {
          return 0xffffffe5;
        }
        *param_5 = pbVar3;
        if (param_3[2] != 0) {
          return 0;
        }
        uVar4 = (uint)*(byte *)((uint)param_3[3] + param_2 + 0x4c);
        if (0x1e < uVar4) {
          return 0;
        }
        if ((1 << uVar4 & 0x40300e00U) == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = 0x1b;
        }
        return uVar2;
      }
    }
    param_3 = pbVar3;
    if (param_4 == pbVar3) {
      return 0xffffffff;
    }
  } while( true );
}



/* FUNCTION FUN_0001a82c @ 0001a82c */

void FUN_0001a82c(int param_1,uint param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  uVar9 = 0;
  uVar4 = (uint)*(byte *)(param_2 + 2);
  iVar7 = 1;
  uVar8 = (uint)*(byte *)(param_2 + 3);
  pbVar5 = (byte *)(param_2 + 2);
  iVar3 = 0;
LAB_0001a848:
  pbVar6 = pbVar5;
  if (uVar4 != 0) goto LAB_0001a88c;
  do {
    uVar4 = 0;
    bVar1 = *(byte *)(param_1 + uVar8 + 0x4c);
    param_2 = bVar1 - 3;
    switch(bVar1) {
    case 3:
      if (iVar3 < param_3) {
        param_2 = param_4 + iVar3 * 0x10;
        pbVar5 = pbVar6 + 2;
        *(undefined1 *)(param_2 + 0xc) = 0;
        uVar4 = (uint)*pbVar5;
        uVar8 = (uint)pbVar6[3];
        goto LAB_0001a848;
      }
      break;
    case 5:
    case 0x16:
    case 0x18:
    case 0x1d:
      goto switchD_0001a858_caseD_5;
    case 6:
      goto switchD_0001a858_caseD_6;
    case 7:
switchD_0001a858_caseD_7:
      if (iVar7 == 0) {
        if (iVar3 < param_3) {
          param_2 = iVar3 * 0x10;
          uVar4 = param_4 + param_2;
        }
        iVar7 = 1;
        if (iVar3 < param_3) {
          *(byte **)(param_4 + param_2) = pbVar6;
          *(undefined1 *)(uVar4 + 0xc) = 1;
        }
      }
      uVar4 = (uint)pbVar6[4];
      pbVar5 = pbVar6 + 4;
      uVar8 = (uint)pbVar6[5];
      goto LAB_0001a848;
    case 9:
    case 10:
      if (iVar7 == 1) {
LAB_0001a9e0:
        uVar4 = (uint)pbVar6[2];
        iVar7 = 0;
        uVar8 = (uint)pbVar6[3];
        pbVar5 = pbVar6 + 2;
        goto LAB_0001a848;
      }
      param_2 = 0;
      if (iVar3 < param_3 && iVar7 == 2) {
        param_2 = param_4 + iVar3 * 0x10;
        iVar7 = 2;
        *(undefined1 *)(param_2 + 0xc) = 0;
        uVar4 = (uint)pbVar6[2];
        uVar8 = (uint)pbVar6[3];
        pbVar5 = pbVar6 + 2;
        goto LAB_0001a848;
      }
      break;
    case 0xb:
    case 0x11:
      if (iVar7 != 2) {
        return;
      }
      break;
    case 0xc:
      if (iVar7 == 2) {
        if (uVar9 != 0xc) {
          bVar1 = pbVar6[2];
          bVar2 = pbVar6[3];
          goto LAB_0001a888;
        }
LAB_0001a9f6:
        iVar7 = 0;
        if (iVar3 < param_3) {
          param_2 = param_4 + iVar3 * 0x10;
        }
        if (iVar3 < param_3) {
          *(byte **)(param_2 + 8) = pbVar6;
        }
        pbVar5 = pbVar6 + 2;
        uVar4 = (uint)*pbVar5;
        uVar8 = (uint)pbVar6[3];
        iVar3 = iVar3 + 1;
      }
      else if (iVar3 < param_3) {
        uVar9 = 0xc;
LAB_0001aa30:
        pbVar5 = pbVar6 + 2;
        param_2 = param_4 + iVar3 * 0x10;
        *(byte **)(param_2 + 4) = pbVar5;
        iVar7 = 2;
        uVar4 = (uint)pbVar6[2];
        uVar8 = (uint)pbVar6[3];
      }
      else {
        uVar4 = (uint)pbVar6[2];
        iVar7 = 2;
        uVar8 = (uint)pbVar6[3];
        uVar9 = 0xc;
        pbVar5 = pbVar6 + 2;
      }
      goto LAB_0001a848;
    case 0xd:
      if (iVar7 != 2) {
        if (iVar3 < param_3) {
          uVar9 = 0xd;
          goto LAB_0001aa30;
        }
        uVar4 = (uint)pbVar6[2];
        iVar7 = 2;
        uVar8 = (uint)pbVar6[3];
        uVar9 = 0xd;
        pbVar5 = pbVar6 + 2;
        goto LAB_0001a848;
      }
      if (uVar9 == 0xd) goto LAB_0001a9f6;
      break;
    case 0x15:
      if (iVar7 == 1) goto LAB_0001a9e0;
      param_2 = 0;
      if (iVar3 < param_3 && iVar7 == 2) {
        iVar7 = param_4 + iVar3 * 0x10;
        if (*(char *)(iVar7 + 0xc) == '\0') {
          uVar4 = (uint)pbVar6[2];
          iVar7 = 2;
          uVar8 = (uint)pbVar6[3];
          pbVar5 = pbVar6 + 2;
          param_2 = 0;
          goto LAB_0001a848;
        }
        param_2 = (uint)(uVar8 != 0x20);
        if (*(byte **)(iVar7 + 4) == pbVar6) {
          param_2 = 1;
        }
        if (param_2 == 0) {
          uVar4 = (uint)pbVar6[2];
          if (uVar4 != 0) {
            uVar8 = (uint)pbVar6[3];
            if (uVar4 < 0xe0) {
              if (uVar4 < 0xdc) {
                param_2 = uVar4 + 0x28 & 0xff;
                if (3 < param_2) goto LAB_0001aa98;
              }
              else {
                param_2 = 8;
LAB_0001aa92:
                if (uVar9 == param_2) goto LAB_0001aa6a;
              }
            }
            else if (uVar4 == 0xff) {
              if (1 < uVar8 - 0xfe) {
                pbVar6 = pbVar6 + 2;
                iVar7 = 2;
                goto LAB_0001a8c6;
              }
              goto LAB_0001aa92;
            }
LAB_0001aa98:
            pbVar5 = pbVar6 + 2;
            iVar7 = 2;
            goto LAB_0001a848;
          }
          uVar8 = (uint)pbVar6[3];
          if (uVar8 != 0x20) {
            param_2 = (uint)*(byte *)(param_1 + uVar8 + 0x4c);
            goto LAB_0001aa92;
          }
        }
LAB_0001aa6a:
        *(undefined1 *)(iVar7 + 0xc) = 0;
        iVar7 = 2;
        uVar4 = (uint)pbVar6[2];
        uVar8 = (uint)pbVar6[3];
        pbVar5 = pbVar6 + 2;
        goto LAB_0001a848;
      }
    }
    while( true ) {
      bVar1 = pbVar6[2];
      bVar2 = pbVar6[3];
LAB_0001a888:
      pbVar6 = pbVar6 + 2;
      uVar8 = (uint)bVar2;
      uVar4 = (uint)bVar1;
      if (uVar4 == 0) break;
LAB_0001a88c:
      if (uVar4 < 0xe0) {
        if (uVar4 < 0xdc) {
          uVar4 = uVar4 + 0x28 & 0xff;
          if (3 < uVar4) goto switchD_0001a858_caseD_5;
          goto switchD_0001a858_caseD_7;
        }
      }
      else {
        if (uVar4 != 0xff) goto switchD_0001a858_caseD_5;
LAB_0001a8c6:
        if (1 < uVar8 - 0xfe) {
switchD_0001a858_caseD_5:
          if (iVar7 == 0) {
            if (iVar3 < param_3) {
              param_2 = iVar3 * 0x10;
              uVar4 = param_4 + param_2;
            }
            else {
              uVar4 = (uint)pbVar6[2];
            }
            if (iVar3 < param_3) {
              *(byte **)(param_4 + param_2) = pbVar6;
              *(undefined1 *)(uVar4 + 0xc) = 1;
              uVar4 = (uint)pbVar6[2];
            }
            pbVar5 = pbVar6 + 2;
            iVar7 = 1;
            uVar8 = (uint)pbVar6[3];
            goto LAB_0001a848;
          }
        }
      }
    }
  } while( true );
switchD_0001a858_caseD_6:
  if (iVar7 == 0) {
    if (iVar3 < param_3) {
      param_2 = iVar3 * 0x10;
      uVar4 = param_4 + param_2;
    }
    iVar7 = 1;
    if (iVar3 < param_3) {
      *(byte **)(param_4 + param_2) = pbVar6;
      *(undefined1 *)(uVar4 + 0xc) = 1;
    }
  }
  uVar4 = (uint)pbVar6[3];
  pbVar5 = pbVar6 + 3;
  uVar8 = (uint)pbVar6[4];
  goto LAB_0001a848;
}



/* FUNCTION FUN_0001b068 @ 0001b068 */

undefined4 FUN_0001b068(int param_1,int param_2,byte *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  byte *pbVar4;
  
  if ((byte *)(param_2 + 1) == param_3) {
    return 0xffffffff;
  }
  uVar3 = (uint)*(byte *)(param_2 + 1);
  pbVar4 = (byte *)(param_2 + 1);
LAB_0001b078:
  do {
    switch(*(undefined1 *)(uVar3 + param_1 + 0x4c)) {
    case 0:
    case 1:
    case 8:
switchD_0001b082_caseD_0:
      *param_4 = pbVar4;
      return 0;
    default:
      pbVar4 = pbVar4 + 1;
      break;
    case 5:
      if ((int)param_3 - (int)pbVar4 < 2) {
        return 0xfffffffe;
      }
      iVar1 = (**(code **)(param_1 + 0x164))(param_1,pbVar4);
      if (iVar1 != 0) goto switchD_0001b082_caseD_0;
      pbVar4 = pbVar4 + 2;
      break;
    case 6:
      if ((int)param_3 - (int)pbVar4 < 3) {
        return 0xfffffffe;
      }
      iVar1 = (**(code **)(param_1 + 0x168))(param_1,pbVar4);
      if (iVar1 != 0) goto switchD_0001b082_caseD_0;
      pbVar4 = pbVar4 + 3;
      break;
    case 7:
      if ((int)param_3 - (int)pbVar4 < 4) {
        return 0xfffffffe;
      }
      iVar1 = (**(code **)(param_1 + 0x16c))(param_1,pbVar4);
      if (iVar1 != 0) goto switchD_0001b082_caseD_0;
      pbVar4 = pbVar4 + 4;
      break;
    case 0x1b:
      goto switchD_0001b082_caseD_1b;
    }
    if (param_3 == pbVar4) {
      return 0xffffffff;
    }
    uVar3 = (uint)*pbVar4;
  } while( true );
switchD_0001b082_caseD_1b:
  if (param_3 == pbVar4 + 1) {
    return 0xffffffff;
  }
  uVar3 = (uint)pbVar4[1];
  if (uVar3 == 0x2d) {
    if (param_3 == pbVar4 + 2) {
      return 0xffffffff;
    }
    if (pbVar4[2] == 0x3e) {
      *param_4 = pbVar4 + 3;
      uVar2 = 0xd;
    }
    else {
      *param_4 = pbVar4 + 2;
      uVar2 = 0;
    }
    return uVar2;
  }
  pbVar4 = pbVar4 + 1;
  goto LAB_0001b078;
}



/* FUNCTION FUN_0001b130 @ 0001b130 */

bool FUN_0001b130(char *param_1,undefined4 *param_2)

{
  bool bVar1;
  
  if (*param_1 == 'X') {
    bVar1 = true;
  }
  else {
    if (*param_1 != 'x') {
      return true;
    }
    bVar1 = false;
  }
  if (param_1[1] == 'M') {
    return (param_1[2] & 0xdfU) != 0x4c;
  }
  if (param_1[1] != 'm') {
    return true;
  }
  if (param_1[2] != 'L') {
    if (param_1[2] != 'l') {
      return true;
    }
    if (!bVar1) {
      *param_2 = 0xc;
      return true;
    }
  }
  return false;
}



/* FUNCTION FUN_0001b178 @ 0001b178 */

undefined4 FUN_0001b178(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 local_1c;
  
  if (param_2 == param_3) {
    return 0xffffffff;
  }
  switch(*(undefined1 *)((uint)*param_2 + param_1 + 0x4c)) {
  case 5:
    if ((int)param_3 - (int)param_2 < 2) goto LAB_0001b3a2;
    pbVar5 = param_2 + 2;
    iVar2 = (**(code **)(param_1 + 0x158))();
joined_r0x0001b2dc:
    if (iVar2 != 0) {
LAB_0001b1d2:
      if (param_3 == pbVar5) {
        return 0xffffffff;
      }
      pbVar3 = pbVar5;
      switch(*(undefined1 *)((uint)*pbVar5 + param_1 + 0x4c)) {
      case 5:
        if ((int)param_3 - (int)pbVar5 < 2) goto LAB_0001b3a2;
        iVar2 = (**(code **)(param_1 + 0x14c))(param_1,pbVar5);
        uVar1 = 0;
        if (iVar2 != 0) {
          pbVar5 = pbVar5 + 2;
          goto LAB_0001b1d2;
        }
        break;
      case 6:
        if ((int)param_3 - (int)pbVar5 < 3) goto LAB_0001b3a2;
        iVar2 = (**(code **)(param_1 + 0x150))(param_1,pbVar5);
        uVar1 = 0;
        if (iVar2 != 0) {
          pbVar5 = pbVar5 + 3;
          goto LAB_0001b1d2;
        }
        break;
      case 7:
        if ((int)param_3 - (int)pbVar5 < 4) goto LAB_0001b3a2;
        iVar2 = (**(code **)(param_1 + 0x154))(param_1,pbVar5);
        uVar1 = 0;
        if (iVar2 != 0) {
          pbVar5 = pbVar5 + 4;
          goto LAB_0001b1d2;
        }
        break;
      default:
switchD_0001b1e6_caseD_8:
        *param_4 = pbVar3;
        return 0;
      case 9:
      case 10:
      case 0x15:
        local_1c = 0xb;
        if ((int)pbVar5 - (int)param_2 == 3) {
          iVar2 = FUN_0001b130(param_2,&local_1c);
          uVar1 = 0;
          if (iVar2 == 0) break;
        }
        if (param_3 == pbVar5 + 1) {
          return 0xffffffff;
        }
        uVar4 = (uint)pbVar5[1];
        param_2 = pbVar5 + 1;
        goto LAB_0001b262;
      case 0xf:
        local_1c = 0xb;
        if ((int)pbVar5 - (int)param_2 == 3) {
          iVar2 = FUN_0001b130(param_2,&local_1c);
          uVar1 = 0;
          if (iVar2 == 0) break;
        }
        pbVar3 = pbVar5 + 1;
        if (param_3 == pbVar3) {
          return 0xffffffff;
        }
        if (pbVar5[1] != 0x3e) goto switchD_0001b1e6_caseD_8;
        pbVar5 = pbVar5 + 2;
        uVar1 = local_1c;
        break;
      case 0x16:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
        goto switchD_0001b1e6_caseD_16;
      }
      *param_4 = pbVar5;
      return uVar1;
    }
  default:
switchD_0001b19a_caseD_8:
    uVar1 = 0;
    *param_4 = param_2;
    break;
  case 6:
    if (2 < (int)param_3 - (int)param_2) {
      pbVar5 = param_2 + 3;
      iVar2 = (**(code **)(param_1 + 0x15c))();
      goto joined_r0x0001b2dc;
    }
    goto LAB_0001b3a2;
  case 7:
    if (3 < (int)param_3 - (int)param_2) {
      pbVar5 = param_2 + 4;
      iVar2 = (**(code **)(param_1 + 0x160))();
      goto joined_r0x0001b2dc;
    }
LAB_0001b3a2:
    uVar1 = 0xfffffffe;
    break;
  case 0x16:
  case 0x18:
    pbVar5 = param_2 + 1;
    goto LAB_0001b1d2;
  }
  return uVar1;
switchD_0001b1e6_caseD_16:
  pbVar5 = pbVar5 + 1;
  goto LAB_0001b1d2;
LAB_0001b262:
  switch(*(undefined1 *)(uVar4 + param_1 + 0x4c)) {
  case 0:
  case 1:
  case 8:
    goto switchD_0001b19a_caseD_8;
  default:
    param_2 = param_2 + 1;
    break;
  case 5:
    if ((int)param_3 - (int)param_2 < 2) goto LAB_0001b3a2;
    iVar2 = (**(code **)(param_1 + 0x164))(param_1,param_2);
    if (iVar2 != 0) goto switchD_0001b19a_caseD_8;
    param_2 = param_2 + 2;
    break;
  case 6:
    if ((int)param_3 - (int)param_2 < 3) goto LAB_0001b3a2;
    iVar2 = (**(code **)(param_1 + 0x168))(param_1,param_2);
    if (iVar2 != 0) goto switchD_0001b19a_caseD_8;
    param_2 = param_2 + 3;
    break;
  case 7:
    if ((int)param_3 - (int)param_2 < 4) goto LAB_0001b3a2;
    iVar2 = (**(code **)(param_1 + 0x16c))(param_1,param_2);
    if (iVar2 != 0) goto switchD_0001b19a_caseD_8;
    param_2 = param_2 + 4;
    break;
  case 0xf:
    goto switchD_0001b274_caseD_f;
  }
  if (param_2 == param_3) {
    return 0xffffffff;
  }
  uVar4 = (uint)*param_2;
  goto LAB_0001b262;
switchD_0001b274_caseD_f:
  if (param_3 == param_2 + 1) {
    return 0xffffffff;
  }
  uVar4 = (uint)param_2[1];
  if (uVar4 == 0x3e) {
    *param_4 = param_2 + 2;
    return local_1c;
  }
  param_2 = param_2 + 1;
  goto LAB_0001b262;
}



/* FUNCTION FUN_0001b3b8 @ 0001b3b8 */

/* WARNING: Type propagation algorithm not settling */

int FUN_0001b3b8(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  bool bVar7;
  int iVar8;
  byte *pbVar9;
  byte *local_24 [2];
  
  if (param_2 == param_3) {
    return -4;
  }
  switch(*(undefined1 *)((uint)*param_2 + param_1 + 0x4c)) {
  case 0:
  case 1:
  case 8:
    goto switchD_0001b3da_caseD_0;
  case 2:
    pbVar9 = param_2 + 1;
    if (pbVar9 == param_3) {
      return -1;
    }
    switch(*(undefined1 *)((uint)param_2[1] + param_1 + 0x4c)) {
    case 5:
      if ((int)param_3 - (int)pbVar9 < 2) {
        return -2;
      }
      iVar8 = (**(code **)(param_1 + 0x158))(param_1,pbVar9);
      param_2 = param_2 + 3;
      break;
    case 6:
      if ((int)param_3 - (int)pbVar9 < 3) {
        return -2;
      }
      iVar8 = (**(code **)(param_1 + 0x15c))(param_1,pbVar9);
      param_2 = param_2 + 4;
      break;
    case 7:
      if ((int)param_3 - (int)pbVar9 < 4) {
        return -2;
      }
      iVar8 = (**(code **)(param_1 + 0x160))(param_1,pbVar9);
      param_2 = param_2 + 5;
      break;
    default:
switchD_0001b436_caseD_8:
      *param_4 = pbVar9;
      return 0;
    case 0xf:
      iVar8 = FUN_0001b178(param_1,param_2 + 2,param_3,param_4);
      return iVar8;
    case 0x10:
      pbVar9 = param_2 + 2;
      if (param_3 == pbVar9) {
        return -1;
      }
      cVar1 = *(char *)((uint)param_2[2] + param_1 + 0x4c);
      if (cVar1 == '\x14') {
        local_24[0] = param_2 + 3;
        if ((int)param_3 - (int)local_24[0] < 6) {
          return -1;
        }
        pbVar9 = &DAT_00024b31;
        pbVar5 = param_2 + 4;
        if (*local_24[0] == 0x43) {
          do {
            local_24[0] = pbVar5;
            if (param_2 + 9 == local_24[0]) {
              *param_4 = param_2 + 9;
              return 8;
            }
            bVar2 = *pbVar9;
            pbVar9 = pbVar9 + 1;
            pbVar5 = local_24[0] + 1;
          } while (*local_24[0] == bVar2);
        }
      }
      else {
        if (cVar1 != '\x1b') {
switchD_0001be36_caseD_c:
          *param_4 = pbVar9;
          return 0;
        }
        local_24[0] = param_2 + 3;
        if (param_3 == local_24[0]) {
          return -1;
        }
        if (param_2[3] == 0x2d) {
          iVar8 = FUN_0001b068(param_1,local_24[0],param_3,param_4);
          return iVar8;
        }
      }
switchD_0001bd72_caseD_0:
      *param_4 = local_24[0];
      return 0;
    case 0x11:
      pbVar9 = param_2 + 2;
      if (param_3 == pbVar9) {
        return -1;
      }
      switch(*(undefined1 *)((uint)param_2[2] + param_1 + 0x4c)) {
      case 5:
        if ((int)param_3 - (int)pbVar9 < 2) {
          return -2;
        }
        iVar8 = (**(code **)(param_1 + 0x158))(param_1,pbVar9);
        if (iVar8 != 0) {
LAB_0001ba5e:
          param_2 = param_2 + 4;
LAB_0001b8c4:
          do {
            if (param_3 == param_2) {
              return -1;
            }
            switch(*(undefined1 *)((uint)*param_2 + param_1 + 0x4c)) {
            case 5:
              if ((int)param_3 - (int)param_2 < 2) {
                return -2;
              }
              iVar3 = (**(code **)(param_1 + 0x14c))(param_1,param_2);
              iVar8 = 0;
              if (iVar3 == 0) goto LAB_0001b410;
              param_2 = param_2 + 2;
              break;
            case 6:
              if ((int)param_3 - (int)param_2 < 3) {
                return -2;
              }
              iVar3 = (**(code **)(param_1 + 0x150))(param_1,param_2);
              iVar8 = 0;
              if (iVar3 == 0) goto LAB_0001b410;
switchD_0001b704_caseD_16:
              param_2 = param_2 + 3;
              break;
            case 7:
              goto switchD_0001b8e2_caseD_7;
            default:
              goto switchD_0001b3da_caseD_0;
            case 9:
            case 10:
            case 0x15:
              if (param_3 == param_2 + 1) {
                return -1;
              }
              pbVar9 = param_2 + 1;
              goto LAB_0001b94e;
            case 0xb:
              *param_4 = param_2 + 1;
              return 5;
            case 0x16:
            case 0x17:
            case 0x18:
            case 0x19:
            case 0x1a:
            case 0x1b:
              param_2 = param_2 + 1;
            }
          } while( true );
        }
        goto switchD_0001b842_caseD_8;
      case 6:
        if ((int)param_3 - (int)pbVar9 < 3) {
          return -2;
        }
        iVar8 = (**(code **)(param_1 + 0x15c))(param_1,pbVar9);
        param_2 = param_2 + 5;
        break;
      case 7:
        if ((int)param_3 - (int)pbVar9 < 4) {
          return -2;
        }
        iVar8 = (**(code **)(param_1 + 0x160))(param_1,pbVar9);
        param_2 = param_2 + 6;
        break;
      default:
        goto switchD_0001b436_caseD_8;
      case 0x16:
      case 0x18:
        goto switchD_0001b704_caseD_16;
      }
      if (iVar8 != 0) goto LAB_0001b8c4;
      goto switchD_0001b842_caseD_8;
    case 0x16:
    case 0x18:
      param_2 = param_2 + 2;
      goto LAB_0001b57a;
    }
    if (iVar8 != 0) {
LAB_0001b57a:
      if (param_3 == param_2) {
        return -1;
      }
      bVar7 = false;
      do {
        switch(*(undefined1 *)((uint)*param_2 + param_1 + 0x4c)) {
        case 5:
          if ((int)param_3 - (int)param_2 < 2) {
            return -2;
          }
          iVar8 = (**(code **)(param_1 + 0x14c))(param_1,param_2);
          if (iVar8 == 0) {
LAB_0001bd44:
            *param_4 = param_2;
            return 0;
          }
          param_2 = param_2 + 2;
          break;
        case 6:
          if ((int)param_3 - (int)param_2 < 3) {
            return -2;
          }
          iVar8 = (**(code **)(param_1 + 0x150))(param_1,param_2);
          if (iVar8 == 0) goto LAB_0001bd44;
          param_2 = param_2 + 3;
          break;
        case 7:
          if ((int)param_3 - (int)param_2 < 4) {
            return -2;
          }
          iVar8 = (**(code **)(param_1 + 0x154))(param_1,param_2);
          if (iVar8 == 0) goto LAB_0001bd44;
          param_2 = param_2 + 4;
          break;
        default:
          goto switchD_0001b3da_caseD_0;
        case 9:
        case 10:
        case 0x15:
          goto switchD_0001b626_caseD_9;
        case 0xb:
          goto switchD_0001b59a_caseD_b;
        case 0x11:
          goto switchD_0001b59a_caseD_11;
        case 0x16:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
          param_2 = param_2 + 1;
          break;
        case 0x17:
          if (bVar7) goto switchD_0001b3da_caseD_0;
          pbVar9 = param_2 + 1;
          if (param_3 == pbVar9) {
            return -1;
          }
          switch(*(undefined1 *)((uint)param_2[1] + param_1 + 0x4c)) {
          case 5:
            if ((int)param_3 - (int)pbVar9 < 2) {
              return -2;
            }
            iVar8 = (**(code **)(param_1 + 0x158))(param_1,pbVar9);
            if (iVar8 == 0) goto switchD_0001b842_caseD_8;
            param_2 = param_2 + 3;
            bVar7 = true;
            break;
          case 6:
            if ((int)param_3 - (int)pbVar9 < 3) {
              return -2;
            }
            iVar8 = (**(code **)(param_1 + 0x15c))(param_1,pbVar9);
            if (iVar8 == 0) goto switchD_0001b842_caseD_8;
            param_2 = param_2 + 4;
            bVar7 = true;
            break;
          case 7:
            if ((int)param_3 - (int)pbVar9 < 4) {
              return -2;
            }
            iVar8 = (**(code **)(param_1 + 0x160))(param_1,pbVar9);
            if (iVar8 == 0) goto switchD_0001b842_caseD_8;
            param_2 = param_2 + 5;
            bVar7 = true;
            break;
          default:
            goto switchD_0001b842_caseD_8;
          case 0x16:
          case 0x18:
            param_2 = param_2 + 2;
            bVar7 = true;
          }
        }
        if (param_3 == param_2) {
          return -1;
        }
      } while( true );
    }
switchD_0001b842_caseD_8:
    *param_4 = pbVar9;
    return 0;
  case 3:
    iVar8 = FUN_00018278(param_1,param_2 + 1,param_3,param_4);
    return iVar8;
  case 4:
    pbVar9 = param_2 + 1;
    if (param_3 == pbVar9) {
      return -5;
    }
    uVar4 = (uint)param_2[1];
    if (uVar4 == 0x5d) {
      pbVar5 = param_2 + 2;
      if (param_3 == pbVar5) {
        return -5;
      }
      if (param_2[2] == 0x3e) goto LAB_0001b7b4;
    }
LAB_0001b48a:
    do {
      switch(*(undefined1 *)(uVar4 + param_1 + 0x4c)) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 8:
      case 9:
      case 10:
switchD_0001b496_caseD_0:
        *param_4 = pbVar9;
        return 6;
      case 4:
        if (pbVar9 + 1 == param_3) goto switchD_0001b496_caseD_0;
        uVar4 = (uint)pbVar9[1];
        if (uVar4 == 0x5d) {
          local_24[0] = pbVar9 + 2;
          if (local_24[0] == param_3) goto switchD_0001b496_caseD_0;
          if (pbVar9[2] == 0x3e) goto switchD_0001bd72_caseD_0;
        }
        pbVar9 = pbVar9 + 1;
        goto LAB_0001b48a;
      case 5:
        if (((int)param_3 - (int)pbVar9 < 2) ||
           (iVar8 = (**(code **)(param_1 + 0x164))(param_1,pbVar9), iVar8 != 0))
        goto switchD_0001b496_caseD_0;
        pbVar9 = pbVar9 + 2;
        break;
      case 6:
        if (((int)param_3 - (int)pbVar9 < 3) ||
           (iVar8 = (**(code **)(param_1 + 0x168))(param_1,pbVar9), iVar8 != 0))
        goto switchD_0001b496_caseD_0;
        pbVar9 = pbVar9 + 3;
        break;
      case 7:
        if (((int)param_3 - (int)pbVar9 < 4) ||
           (iVar8 = (**(code **)(param_1 + 0x16c))(param_1,pbVar9), iVar8 != 0))
        goto switchD_0001b496_caseD_0;
        pbVar9 = pbVar9 + 4;
        break;
      default:
        pbVar9 = pbVar9 + 1;
      }
LAB_0001b4ca:
      if (param_3 == pbVar9) goto switchD_0001b496_caseD_0;
      uVar4 = (uint)*pbVar9;
    } while( true );
  case 5:
    if ((int)param_3 - (int)param_2 < 2) {
      return -2;
    }
    pbVar9 = param_2 + 2;
    iVar8 = (**(code **)(param_1 + 0x164))();
    break;
  case 6:
    if ((int)param_3 - (int)param_2 < 3) {
      return -2;
    }
    pbVar9 = param_2 + 3;
    iVar8 = (**(code **)(param_1 + 0x168))();
    break;
  case 7:
    if ((int)param_3 - (int)param_2 < 4) {
      return -2;
    }
    pbVar9 = param_2 + 4;
    iVar8 = (**(code **)(param_1 + 0x16c))();
    break;
  case 9:
    pbVar9 = param_2 + 1;
    if (param_3 == pbVar9) {
      return -3;
    }
    if (*(char *)(param_1 + (uint)param_2[1] + 0x4c) == '\n') {
      pbVar9 = param_2 + 2;
    }
    *param_4 = pbVar9;
    return 7;
  case 10:
    param_2 = param_2 + 1;
    iVar8 = 7;
    goto LAB_0001b410;
  default:
    pbVar9 = param_2 + 1;
    goto LAB_0001b4ca;
  }
  if (iVar8 == 0) goto LAB_0001b4ca;
switchD_0001b3da_caseD_0:
  *param_4 = param_2;
  return 0;
LAB_0001b94e:
  pbVar5 = pbVar9 + 1;
  uVar4 = (uint)*(byte *)((uint)*pbVar9 + param_1 + 0x4c);
  if (uVar4 == 0xb) {
    *param_4 = pbVar9 + 1;
    return 5;
  }
  if (uVar4 < 0xc) {
    if (1 < uVar4 - 9) goto switchD_0001be36_caseD_c;
  }
  else if (uVar4 != 0x15) goto switchD_0001be36_caseD_c;
  pbVar9 = pbVar5;
  if (param_3 == pbVar5) {
    return -1;
  }
  goto LAB_0001b94e;
switchD_0001b8e2_caseD_7:
  if ((int)param_3 - (int)param_2 < 4) {
    return -2;
  }
  iVar8 = (**(code **)(param_1 + 0x154))(param_1,param_2);
  if (iVar8 == 0) goto code_r0x0001bad6;
  goto LAB_0001ba5e;
  do {
    switch(*(undefined1 *)((uint)*param_2 + param_1 + 0x4c)) {
    case 5:
      goto switchD_0001b626_caseD_5;
    case 6:
      if ((int)param_3 - (int)param_2 < 3) {
        return -2;
      }
      iVar3 = (**(code **)(param_1 + 0x15c))(param_1,param_2);
      iVar8 = 0;
      if (iVar3 == 0) goto LAB_0001b410;
      local_24[0] = pbVar9 + 4;
      goto LAB_0001b976;
    case 7:
      if ((int)param_3 - (int)param_2 < 4) {
        return -2;
      }
      iVar3 = (**(code **)(param_1 + 0x160))(param_1,param_2);
      iVar8 = 0;
      if (iVar3 == 0) goto LAB_0001b410;
      local_24[0] = pbVar9 + 5;
      goto LAB_0001b976;
    default:
      goto switchD_0001b3da_caseD_0;
    case 9:
    case 10:
    case 0x15:
switchD_0001b626_caseD_9:
      pbVar9 = param_2;
      param_2 = pbVar9 + 1;
      if (param_3 == param_2) {
        return -1;
      }
      break;
    case 0xb:
      goto switchD_0001b59a_caseD_b;
    case 0x11:
      goto switchD_0001b59a_caseD_11;
    case 0x16:
    case 0x18:
      local_24[0] = pbVar9 + 2;
      goto LAB_0001b976;
    }
  } while( true );
switchD_0001b626_caseD_5:
  if ((int)param_3 - (int)param_2 < 2) {
    return -2;
  }
  iVar3 = (**(code **)(param_1 + 0x158))(param_1,param_2);
  iVar8 = 0;
  if (iVar3 == 0) goto LAB_0001b410;
  local_24[0] = pbVar9 + 3;
LAB_0001b976:
  if (param_3 == local_24[0]) {
    return -1;
  }
  bVar7 = false;
LAB_0001b986:
  param_2 = local_24[0];
  switch(*(undefined1 *)((uint)*local_24[0] + param_1 + 0x4c)) {
  case 5:
    if ((int)param_3 - (int)local_24[0] < 2) {
      return -2;
    }
    iVar8 = (**(code **)(param_1 + 0x14c))(param_1,local_24[0]);
    if (iVar8 == 0) {
LAB_0001be6c:
      *param_4 = local_24[0];
      return 0;
    }
    local_24[0] = local_24[0] + 2;
    break;
  case 6:
    if ((int)param_3 - (int)local_24[0] < 3) {
      return -2;
    }
    iVar8 = (**(code **)(param_1 + 0x150))(param_1,local_24[0]);
    if (iVar8 == 0) goto LAB_0001be6c;
    local_24[0] = local_24[0] + 3;
    break;
  case 7:
    if ((int)param_3 - (int)local_24[0] < 4) {
      return -2;
    }
    iVar8 = (**(code **)(param_1 + 0x154))(param_1,local_24[0]);
    if (iVar8 == 0) goto LAB_0001be6c;
    local_24[0] = local_24[0] + 4;
    break;
  default:
    goto switchD_0001b3da_caseD_0;
  case 9:
  case 10:
  case 0x15:
    pbVar9 = local_24[0] + 1;
    while( true ) {
      local_24[0] = pbVar9;
      if (param_3 == local_24[0]) {
        return -1;
      }
      bVar2 = *(byte *)((uint)*local_24[0] + param_1 + 0x4c);
      if (bVar2 == 0xe) break;
      pbVar9 = local_24[0] + 1;
      if (bVar2 < 0xb) {
        if (bVar2 < 9) goto switchD_0001bd72_caseD_0;
      }
      else if (bVar2 != 0x15) goto switchD_0001bd72_caseD_0;
    }
  case 0xe:
    while( true ) {
      pbVar5 = local_24[0] + 1;
      if (param_3 == pbVar5) {
        return -1;
      }
      uVar4 = (uint)*(byte *)((uint)local_24[0][1] + param_1 + 0x4c);
      if (uVar4 - 0xc < 2) break;
      local_24[0] = pbVar5;
      if (uVar4 < 0xb) {
        if (uVar4 < 9) goto LAB_0001b7b4;
      }
      else if (uVar4 != 0x15) goto LAB_0001b7b4;
    }
    local_24[0] = local_24[0] + 2;
LAB_0001bd54:
    if (param_3 == local_24[0]) {
      return -1;
    }
    uVar6 = (uint)*(byte *)((uint)*local_24[0] + param_1 + 0x4c);
    if (uVar4 == uVar6) goto LAB_0001be14;
    switch(uVar6) {
    case 0:
    case 1:
    case 2:
    case 8:
      goto switchD_0001bd72_caseD_0;
    case 3:
      iVar8 = FUN_00018278(param_1,local_24[0] + 1,param_3,local_24);
      if (iVar8 < 1) {
        if (iVar8 != 0) {
          return iVar8;
        }
        goto LAB_0001be0a;
      }
      goto LAB_0001bd54;
    default:
      local_24[0] = local_24[0] + 1;
      goto LAB_0001bd54;
    case 5:
      if ((int)param_3 - (int)local_24[0] < 2) {
        return -2;
      }
      iVar8 = (**(code **)(param_1 + 0x164))(param_1);
      if (iVar8 == 0) {
        local_24[0] = local_24[0] + 2;
        goto LAB_0001bd54;
      }
      break;
    case 6:
      if ((int)param_3 - (int)local_24[0] < 3) {
        return -2;
      }
      iVar8 = (**(code **)(param_1 + 0x168))(param_1);
      if (iVar8 == 0) {
        local_24[0] = local_24[0] + 3;
        goto LAB_0001bd54;
      }
      break;
    case 7:
      if ((int)param_3 - (int)local_24[0] < 4) {
        return -2;
      }
      iVar8 = (**(code **)(param_1 + 0x16c))(param_1);
      if (iVar8 != 0) break;
      local_24[0] = local_24[0] + 4;
      goto LAB_0001bd54;
    }
    *param_4 = local_24[0];
    return 0;
  case 0x16:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
    local_24[0] = local_24[0] + 1;
    break;
  case 0x17:
    if (bVar7) goto switchD_0001b3da_caseD_0;
    pbVar9 = local_24[0] + 1;
    if (param_3 == pbVar9) {
      return -1;
    }
    iVar8 = 0;
    switch(*(undefined1 *)((uint)local_24[0][1] + param_1 + 0x4c)) {
    case 5:
      if ((int)param_3 - (int)pbVar9 < 2) {
        return -2;
      }
      local_24[0] = pbVar9;
      iVar8 = (**(code **)(param_1 + 0x158))(param_1);
      if (iVar8 == 0) goto LAB_0001be0a;
      bVar7 = true;
      local_24[0] = local_24[0] + 2;
      break;
    case 6:
      if ((int)param_3 - (int)pbVar9 < 3) {
        return -2;
      }
      local_24[0] = pbVar9;
      iVar8 = (**(code **)(param_1 + 0x15c))(param_1);
      if (iVar8 == 0) goto LAB_0001be0a;
      bVar7 = true;
      local_24[0] = local_24[0] + 3;
      break;
    case 7:
      if ((int)param_3 - (int)pbVar9 < 4) {
        return -2;
      }
      local_24[0] = pbVar9;
      iVar8 = (**(code **)(param_1 + 0x160))(param_1);
      if (iVar8 == 0) goto LAB_0001be0a;
      bVar7 = true;
      local_24[0] = local_24[0] + 4;
      break;
    default:
      goto switchD_0001bbe2_caseD_8;
    case 0x16:
    case 0x18:
      local_24[0] = local_24[0] + 2;
      bVar7 = true;
    }
  }
  goto LAB_0001ba00;
LAB_0001be14:
  pbVar9 = local_24[0] + 1;
  if (param_3 == pbVar9) {
    return -1;
  }
  switch(*(undefined1 *)((uint)local_24[0][1] + param_1 + 0x4c)) {
  case 9:
  case 10:
  case 0x15:
switchD_0001beac_caseD_9:
    pbVar5 = pbVar9;
    local_24[0] = pbVar5 + 1;
    if (param_3 == local_24[0]) {
      return -1;
    }
    pbVar9 = local_24[0];
    switch(*(undefined1 *)((uint)pbVar5[1] + param_1 + 0x4c)) {
    case 5:
      goto switchD_0001beac_caseD_5;
    case 6:
      if ((int)param_3 - (int)local_24[0] < 3) {
        return -2;
      }
      iVar8 = (**(code **)(param_1 + 0x15c))(param_1);
      if (iVar8 == 0) goto LAB_0001be0a;
      bVar7 = false;
      local_24[0] = local_24[0] + 3;
      goto LAB_0001ba00;
    case 7:
      if ((int)param_3 - (int)local_24[0] < 4) {
        return -2;
      }
      iVar8 = (**(code **)(param_1 + 0x160))(param_1);
      if (iVar8 == 0) goto LAB_0001be0a;
      bVar7 = false;
      local_24[0] = local_24[0] + 4;
      goto LAB_0001ba00;
    default:
      goto switchD_0001bd72_caseD_0;
    case 9:
    case 10:
    case 0x15:
      goto switchD_0001beac_caseD_9;
    case 0xb:
      goto switchD_0001beac_caseD_b;
    case 0x11:
      goto switchD_0001beac_caseD_11;
    case 0x16:
    case 0x18:
      local_24[0] = pbVar5 + 2;
      bVar7 = false;
      goto LAB_0001ba00;
    }
  case 0xb:
switchD_0001beac_caseD_b:
    *param_4 = pbVar9 + 1;
    return 1;
  default:
    goto switchD_0001be36_caseD_c;
  case 0x11:
switchD_0001beac_caseD_11:
    pbVar5 = pbVar9 + 1;
    if (param_3 == pbVar5) {
      return -1;
    }
    if (pbVar9[1] == 0x3e) {
      pbVar9 = pbVar9 + 2;
      iVar8 = 3;
switchD_0001bbe2_caseD_8:
      *param_4 = pbVar9;
      return iVar8;
    }
  }
  goto LAB_0001b7b4;
switchD_0001beac_caseD_5:
  if ((int)param_3 - (int)local_24[0] < 2) {
    return -2;
  }
  iVar8 = (**(code **)(param_1 + 0x158))(param_1);
  if (iVar8 == 0) {
LAB_0001be0a:
    *param_4 = local_24[0];
    return 0;
  }
  bVar7 = false;
  local_24[0] = local_24[0] + 2;
LAB_0001ba00:
  if (param_3 == local_24[0]) {
    return -1;
  }
  goto LAB_0001b986;
switchD_0001b59a_caseD_b:
  *param_4 = param_2 + 1;
  return 2;
switchD_0001b59a_caseD_11:
  pbVar5 = param_2 + 1;
  if (param_3 == pbVar5) {
    return -1;
  }
  if (param_2[1] == 0x3e) {
    *param_4 = param_2 + 2;
    return 4;
  }
LAB_0001b7b4:
  *param_4 = pbVar5;
  return 0;
code_r0x0001bad6:
  iVar8 = 0;
LAB_0001b410:
  *param_4 = param_2;
  return iVar8;
}



/* FUNCTION FUN_0001c004 @ 0001c004 */

/* WARNING: Type propagation algorithm not settling */

int FUN_0001c004(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  if (param_2 == param_3) {
    return -4;
  }
  pbVar4 = param_2;
  switch(*(undefined1 *)((uint)*param_2 + param_1 + 0x4c)) {
  case 2:
    pbVar4 = param_2 + 1;
    if (param_3 == pbVar4) {
      return -1;
    }
    switch(*(undefined1 *)((uint)param_2[1] + param_1 + 0x4c)) {
    case 5:
    case 6:
    case 7:
    case 0x16:
    case 0x18:
    case 0x1d:
      *param_4 = param_2;
      return 0x1d;
    case 0xf:
      iVar2 = FUN_0001b178(param_1,param_2 + 2,param_3,param_4);
      return iVar2;
    case 0x10:
      pbVar4 = param_2 + 2;
      if (pbVar4 == param_3) {
        return -1;
      }
      switch(*(undefined1 *)((uint)param_2[2] + param_1 + 0x4c)) {
      case 0x14:
        *param_4 = param_2 + 3;
        return 0x21;
      case 0x16:
      case 0x18:
        pbVar4 = param_2 + 3;
        if (param_3 == param_2 + 3) {
          return -1;
        }
        do {
          pbVar6 = pbVar4 + 1;
          switch(*(undefined1 *)((uint)*pbVar4 + param_1 + 0x4c)) {
          default:
switchD_0001c668_caseD_b:
            *param_4 = pbVar4;
            return 0;
          case 0x16:
          case 0x18:
            pbVar4 = pbVar6;
            if (param_3 == pbVar6) {
              return -1;
            }
            break;
          case 0x1e:
            if (param_3 == pbVar4 + 1) {
              return -1;
            }
            uVar5 = (uint)*(byte *)(param_1 + (uint)pbVar4[1] + 0x4c);
            if ((uVar5 < 0x1f) && ((1 << uVar5 & 0x40200600U) != 0)) goto switchD_0001c668_caseD_b;
          case 9:
          case 10:
          case 0x15:
            *param_4 = pbVar4;
            return 0x10;
          }
        } while( true );
      case 0x1b:
        pbVar4 = param_2 + 3;
        if (param_3 == pbVar4) {
          return -1;
        }
        if (param_2[3] == 0x2d) {
          iVar2 = FUN_0001b068(param_1,pbVar4,param_3,param_4);
          return iVar2;
        }
        *param_4 = pbVar4;
        return 0;
      }
    }
    goto switchD_0001c314_caseD_c;
  default:
switchD_0001c026_caseD_3:
    *param_4 = param_2;
    return 0;
  case 4:
    if (param_3 == param_2 + 1) {
      return -0x1a;
    }
    if (param_2[1] == 0x5d) {
      if (param_3 == param_2 + 2) {
        return -1;
      }
      if (param_2[2] == 0x3e) {
        *param_4 = param_2 + 3;
        return 0x22;
      }
    }
    *param_4 = param_2 + 1;
    return 0x1a;
  case 5:
    if ((int)param_3 - (int)param_2 < 2) {
      return -2;
    }
    iVar2 = (**(code **)(param_1 + 0x158))();
    if (iVar2 == 0) {
      iVar2 = (**(code **)(param_1 + 0x14c))(param_1,param_2);
      if (iVar2 == 0) goto switchD_0001c026_caseD_3;
      iVar2 = 0x13;
      pbVar4 = param_2 + 2;
    }
    else {
      iVar2 = 0x12;
      pbVar4 = param_2 + 2;
    }
    break;
  case 6:
    if ((int)param_3 - (int)param_2 < 3) {
      return -2;
    }
    iVar2 = (**(code **)(param_1 + 0x15c))();
    if (iVar2 == 0) {
      iVar2 = (**(code **)(param_1 + 0x150))(param_1,param_2);
      if (iVar2 != 0) goto switchD_0001cc12_caseD_17;
      goto switchD_0001c026_caseD_3;
    }
    iVar2 = 0x12;
    pbVar4 = param_2 + 3;
    break;
  case 7:
    if ((int)param_3 - (int)param_2 < 4) {
      return -2;
    }
    iVar2 = (**(code **)(param_1 + 0x160))();
    if (iVar2 == 0) {
      iVar2 = (**(code **)(param_1 + 0x154))(param_1,param_2);
      if (iVar2 != 0) goto switchD_0001ce50_caseD_17;
      goto switchD_0001c026_caseD_3;
    }
    iVar2 = 0x12;
    pbVar4 = param_2 + 4;
    break;
  case 9:
    pbVar4 = param_2 + 1;
    if (param_2 + 1 == param_3) {
      *param_4 = param_3;
      return -0xf;
    }
    goto LAB_0001c11a;
  case 10:
  case 0x15:
    pbVar4 = param_2 + 1;
    if (param_3 == param_2 + 1) {
      pbVar4 = param_3;
      goto LAB_0001ca86;
    }
LAB_0001c11a:
    do {
      pbVar6 = pbVar4;
      pbVar4 = pbVar6 + 1;
      cVar1 = *(char *)((uint)param_2[1] + param_1 + 0x4c);
      if (((cVar1 != '\n') && (cVar1 != '\x15')) && ((cVar1 != '\t' || (param_3 == param_2 + 2)))) {
        *param_4 = pbVar6;
        return 0xf;
      }
      param_2 = pbVar6;
    } while (param_3 != pbVar4);
LAB_0001ca86:
    *param_4 = pbVar4;
    return 0xf;
  case 0xb:
    *param_4 = param_2 + 1;
    return 0x11;
  case 0xc:
    iVar2 = FUN_00018598(0xc,param_1,param_2 + 1,param_3,param_4);
    return iVar2;
  case 0xd:
    iVar2 = FUN_00018598(0xd,param_1,param_2 + 1,param_3,param_4);
    return iVar2;
  case 0x13:
    pbVar6 = param_2 + 1;
    if (pbVar6 == param_3) {
      return -1;
    }
    switch(*(undefined1 *)((uint)param_2[1] + param_1 + 0x4c)) {
    case 5:
      if ((int)param_3 - (int)pbVar6 < 2) {
        return -2;
      }
      iVar3 = (**(code **)(param_1 + 0x158))(param_1,pbVar6);
      iVar2 = 0;
      if (iVar3 != 0) {
LAB_0001c604:
        param_2 = param_2 + 3;
LAB_0001c504:
        do {
          if (param_3 == param_2) {
            return -0x14;
          }
          switch(*(undefined1 *)((uint)*param_2 + param_1 + 0x4c)) {
          case 5:
            if ((int)param_3 - (int)param_2 < 2) {
              return -2;
            }
            iVar3 = (**(code **)(param_1 + 0x14c))(param_1,param_2);
            iVar2 = 0;
            if (iVar3 == 0) goto LAB_0001c412;
switchD_0001c268_caseD_16:
            param_2 = param_2 + 2;
            break;
          case 6:
            goto switchD_0001c522_caseD_6;
          case 7:
            if ((int)param_3 - (int)param_2 < 4) {
              return -2;
            }
            iVar2 = (**(code **)(param_1 + 0x154))(param_1,param_2);
            if (iVar2 == 0) {
              iVar2 = 0;
              goto LAB_0001c412;
            }
LAB_0001c5e6:
            param_2 = param_2 + 4;
            break;
          default:
            goto switchD_0001c026_caseD_3;
          case 9:
          case 10:
          case 0xb:
          case 0x15:
          case 0x1e:
          case 0x20:
          case 0x24:
            *param_4 = param_2;
            return 0x14;
          case 0x16:
          case 0x18:
          case 0x19:
          case 0x1a:
          case 0x1b:
            param_2 = param_2 + 1;
          }
        } while( true );
      }
      break;
    case 6:
      if ((int)param_3 - (int)pbVar6 < 3) {
        return -2;
      }
      iVar3 = (**(code **)(param_1 + 0x15c))(param_1,pbVar6);
      iVar2 = 0;
      if (iVar3 != 0) goto LAB_0001c5e6;
      break;
    case 7:
      if ((int)param_3 - (int)pbVar6 < 4) {
        return -2;
      }
      iVar2 = (**(code **)(param_1 + 0x160))(param_1,pbVar6);
      param_2 = param_2 + 5;
      if (iVar2 != 0) goto LAB_0001c504;
      iVar2 = 0;
      break;
    default:
switchD_0001c268_caseD_8:
      *param_4 = pbVar6;
      return 0;
    case 0x16:
    case 0x18:
      goto switchD_0001c268_caseD_16;
    }
LAB_0001c0fa:
    *param_4 = pbVar6;
    return iVar2;
  case 0x14:
    *param_4 = param_2 + 1;
    return 0x19;
  case 0x16:
  case 0x18:
    iVar2 = 0x12;
    pbVar4 = param_2 + 1;
    break;
  case 0x17:
  case 0x19:
  case 0x1a:
  case 0x1b:
    iVar2 = 0x13;
    pbVar4 = param_2 + 1;
    break;
  case 0x1e:
    iVar2 = FUN_0001843c(param_1,param_2 + 1,param_3,param_4);
    return iVar2;
  case 0x1f:
    *param_4 = param_2 + 1;
    return 0x17;
  case 0x20:
    pbVar4 = param_2 + 1;
    if (param_3 == pbVar4) {
      return -0x18;
    }
    switch(*(undefined1 *)(param_1 + (uint)param_2[1] + 0x4c)) {
    case 9:
    case 10:
    case 0xb:
    case 0x15:
    case 0x20:
    case 0x23:
    case 0x24:
      *param_4 = pbVar4;
      return 0x18;
    case 0xf:
      *param_4 = param_2 + 2;
      return 0x23;
    case 0x21:
      *param_4 = param_2 + 2;
      return 0x24;
    case 0x22:
      *param_4 = param_2 + 2;
      return 0x25;
    }
switchD_0001c314_caseD_c:
    *param_4 = pbVar4;
    return 0;
  case 0x23:
    *param_4 = param_2 + 1;
    return 0x26;
  case 0x24:
    *param_4 = param_2 + 1;
    return 0x15;
  }
LAB_0001c0a0:
  if (param_3 == pbVar4) {
LAB_0001d7b0:
    return -iVar2;
  }
  param_2 = pbVar4;
  switch(*(undefined1 *)((uint)*pbVar4 + param_1 + 0x4c)) {
  case 5:
    goto switchD_0001c0b4_caseD_5;
  case 6:
    goto switchD_0001c0b4_caseD_6;
  case 7:
    goto switchD_0001c0b4_caseD_7;
  default:
    break;
  case 9:
  case 10:
  case 0xb:
  case 0x14:
  case 0x15:
  case 0x1e:
  case 0x20:
  case 0x23:
  case 0x24:
    pbVar6 = pbVar4;
    goto LAB_0001c0fa;
  case 0xf:
    if (iVar2 != 0x13) {
LAB_0001c40c:
      param_2 = pbVar4 + 1;
      iVar2 = 0x1e;
      goto LAB_0001c412;
    }
    break;
  case 0x16:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
    goto switchD_0001c0b4_caseD_16;
  case 0x17:
    pbVar6 = pbVar4 + 1;
    if (iVar2 != 0x12) goto code_r0x0001c434;
    if (param_3 == pbVar6) {
      return -1;
    }
    iVar2 = *(byte *)((uint)pbVar4[1] + param_1 + 0x4c) - 5;
    switch(iVar2) {
    case 0:
      if ((int)param_3 - (int)pbVar6 < 2) {
        return -2;
      }
      iVar3 = (**(code **)(param_1 + 0x14c))(param_1,pbVar6);
      iVar2 = 0;
      if (iVar3 != 0) {
        param_2 = pbVar4 + 3;
        if (param_3 == param_2) break;
        pbVar6 = param_2;
        switch(*(undefined1 *)((uint)pbVar4[3] + param_1 + 0x4c)) {
        case 5:
          if ((int)param_3 - (int)param_2 < 2) {
            return -2;
          }
          iVar2 = (**(code **)(param_1 + 0x14c))(param_1,param_2);
          if (iVar2 != 0) {
switchD_0001d07e_caseD_16:
            pbVar6 = pbVar4 + 5;
            if (param_3 == pbVar6) goto LAB_0001d7de;
            param_2 = pbVar6;
            switch(*(undefined1 *)((uint)pbVar4[5] + param_1 + 0x4c)) {
            case 5:
switchD_0001d422_caseD_5:
              iVar2 = 0x29;
              goto switchD_0001c0b4_caseD_5;
            case 6:
switchD_0001d422_caseD_6:
              iVar2 = 0x29;
              goto switchD_0001c0b4_caseD_6;
            case 7:
switchD_0001d422_caseD_7:
              iVar2 = 0x29;
              goto switchD_0001c0b4_caseD_7;
            default:
              goto switchD_0001c268_caseD_8;
            case 9:
            case 10:
            case 0xb:
            case 0x14:
            case 0x15:
            case 0x1e:
            case 0x20:
            case 0x23:
            case 0x24:
              goto switchD_0001cef6_caseD_9;
            case 0xf:
              goto switchD_0001cef6_caseD_f;
            case 0x16:
            case 0x18:
            case 0x19:
            case 0x1a:
            case 0x1b:
switchD_0001d422_caseD_16:
              pbVar4 = pbVar6;
              iVar2 = 0x29;
              goto switchD_0001c0b4_caseD_16;
            case 0x17:
              goto switchD_0001cfbe_caseD_17;
            case 0x21:
              goto switchD_0001cef6_caseD_21;
            case 0x22:
              goto switchD_0001cef6_caseD_22;
            }
          }
          goto switchD_0001c026_caseD_3;
        case 6:
          if ((int)param_3 - (int)param_2 < 3) {
            return -2;
          }
          iVar2 = (**(code **)(param_1 + 0x150))(param_1,param_2);
          if (iVar2 != 0) {
switchD_0001cfbe_caseD_16:
            pbVar6 = pbVar4 + 6;
            if (param_3 == pbVar6) goto LAB_0001d7de;
            param_2 = pbVar6;
            switch(*(undefined1 *)((uint)pbVar4[6] + param_1 + 0x4c)) {
            case 5:
              goto switchD_0001d422_caseD_5;
            case 6:
              goto switchD_0001d422_caseD_6;
            case 7:
              goto switchD_0001d422_caseD_7;
            default:
              goto switchD_0001c268_caseD_8;
            case 9:
            case 10:
            case 0xb:
            case 0x14:
            case 0x15:
            case 0x1e:
            case 0x20:
            case 0x23:
            case 0x24:
              goto switchD_0001cef6_caseD_9;
            case 0xf:
              goto switchD_0001cef6_caseD_f;
            case 0x16:
            case 0x18:
            case 0x19:
            case 0x1a:
            case 0x1b:
              goto switchD_0001d422_caseD_16;
            case 0x17:
              pbVar6 = pbVar4 + 7;
              goto LAB_0001c440;
            case 0x21:
              goto switchD_0001cef6_caseD_21;
            case 0x22:
              goto switchD_0001cef6_caseD_22;
            }
          }
          goto switchD_0001c026_caseD_3;
        case 7:
          if ((int)param_3 - (int)param_2 < 4) {
            return -2;
          }
          iVar2 = (**(code **)(param_1 + 0x154))(param_1,param_2);
joined_r0x0001d4cc:
          if (iVar2 != 0) {
LAB_0001d4d0:
            pbVar6 = pbVar4 + 7;
            if (param_3 == pbVar6) goto LAB_0001d7de;
            param_2 = pbVar6;
            switch(*(undefined1 *)((uint)pbVar4[7] + param_1 + 0x4c)) {
            case 5:
              goto switchD_0001d422_caseD_5;
            case 6:
              goto switchD_0001d422_caseD_6;
            case 7:
              goto switchD_0001d422_caseD_7;
            default:
              goto switchD_0001c268_caseD_8;
            case 9:
            case 10:
            case 0xb:
            case 0x14:
            case 0x15:
            case 0x1e:
            case 0x20:
            case 0x23:
            case 0x24:
              goto switchD_0001cef6_caseD_9;
            case 0xf:
              goto switchD_0001cef6_caseD_f;
            case 0x16:
            case 0x18:
            case 0x19:
            case 0x1a:
            case 0x1b:
              goto switchD_0001d422_caseD_16;
            case 0x17:
              pbVar6 = pbVar4 + 8;
              goto LAB_0001c440;
            case 0x21:
              goto switchD_0001cef6_caseD_21;
            case 0x22:
              goto switchD_0001cef6_caseD_22;
            }
          }
          goto switchD_0001c026_caseD_3;
        default:
          goto switchD_0001c268_caseD_8;
        case 9:
        case 10:
        case 0xb:
        case 0x14:
        case 0x15:
        case 0x1e:
        case 0x20:
        case 0x23:
        case 0x24:
switchD_0001cef6_caseD_9:
          iVar2 = 0x29;
          break;
        case 0xf:
switchD_0001cef6_caseD_f:
          pbVar4 = param_2;
          goto LAB_0001c40c;
        case 0x16:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
switchD_0001d13e_caseD_16:
          pbVar6 = pbVar4 + 4;
          if (param_3 == pbVar6) goto LAB_0001d7de;
          param_2 = pbVar6;
          switch(*(undefined1 *)((uint)pbVar4[4] + param_1 + 0x4c)) {
          case 5:
            goto switchD_0001d422_caseD_5;
          case 6:
            goto switchD_0001d422_caseD_6;
          case 7:
            goto switchD_0001d422_caseD_7;
          default:
            goto switchD_0001c268_caseD_8;
          case 9:
          case 10:
          case 0xb:
          case 0x14:
          case 0x15:
          case 0x1e:
          case 0x20:
          case 0x23:
          case 0x24:
            goto switchD_0001cef6_caseD_9;
          case 0xf:
            goto switchD_0001cef6_caseD_f;
          case 0x16:
          case 0x18:
          case 0x19:
          case 0x1a:
          case 0x1b:
            goto switchD_0001d422_caseD_16;
          case 0x17:
            goto switchD_0001d07e_caseD_17;
          case 0x21:
            goto switchD_0001cef6_caseD_21;
          case 0x22:
            goto switchD_0001cef6_caseD_22;
          }
        case 0x17:
switchD_0001d13e_caseD_17:
          pbVar6 = pbVar4 + 4;
          goto LAB_0001c440;
        case 0x21:
switchD_0001cef6_caseD_21:
          pbVar4 = param_2;
LAB_0001c3fa:
          *param_4 = pbVar4 + 1;
          return 0x1f;
        case 0x22:
switchD_0001cef6_caseD_22:
          pbVar4 = param_2;
LAB_0001c41e:
          *param_4 = pbVar4 + 1;
          return 0x20;
        }
      }
      goto LAB_0001c0fa;
    case 1:
      if ((int)param_3 - (int)pbVar6 < 3) {
        return -2;
      }
      iVar3 = (**(code **)(param_1 + 0x150))(param_1,pbVar6);
      iVar2 = 0;
      if (iVar3 == 0) goto LAB_0001c0fa;
      param_2 = pbVar4 + 4;
      if (param_3 != param_2) {
        pbVar6 = param_2;
        switch(*(undefined1 *)((uint)pbVar4[4] + param_1 + 0x4c)) {
        case 5:
          if ((int)param_3 - (int)param_2 < 2) {
            return -2;
          }
          iVar2 = (**(code **)(param_1 + 0x14c))(param_1,param_2);
          if (iVar2 != 0) goto switchD_0001cfbe_caseD_16;
          goto switchD_0001c026_caseD_3;
        case 6:
          if ((int)param_3 - (int)param_2 < 3) {
            return -2;
          }
          iVar2 = (**(code **)(param_1 + 0x150))(param_1,param_2);
          goto joined_r0x0001d4cc;
        case 7:
          if ((int)param_3 - (int)param_2 < 4) {
            return -2;
          }
          iVar2 = (**(code **)(param_1 + 0x154))(param_1,param_2);
          if (iVar2 != 0) {
LAB_0001d5ae:
            pbVar6 = pbVar4 + 8;
            if (param_3 == pbVar6) break;
            param_2 = pbVar6;
            switch(*(undefined1 *)((uint)pbVar4[8] + param_1 + 0x4c)) {
            case 5:
              goto switchD_0001d422_caseD_5;
            case 6:
              goto switchD_0001d422_caseD_6;
            case 7:
              goto switchD_0001d422_caseD_7;
            case 9:
            case 10:
            case 0xb:
            case 0x14:
            case 0x15:
            case 0x1e:
            case 0x20:
            case 0x23:
            case 0x24:
              goto switchD_0001cef6_caseD_9;
            case 0xf:
              goto switchD_0001cef6_caseD_f;
            case 0x16:
            case 0x18:
            case 0x19:
            case 0x1a:
            case 0x1b:
              goto switchD_0001d422_caseD_16;
            case 0x17:
              pbVar6 = pbVar4 + 9;
              goto LAB_0001c440;
            case 0x21:
              goto switchD_0001cef6_caseD_21;
            case 0x22:
              goto switchD_0001cef6_caseD_22;
            }
            goto switchD_0001c268_caseD_8;
          }
          goto switchD_0001c026_caseD_3;
        default:
          goto switchD_0001c268_caseD_8;
        case 9:
        case 10:
        case 0xb:
        case 0x14:
        case 0x15:
        case 0x1e:
        case 0x20:
        case 0x23:
        case 0x24:
          goto switchD_0001cef6_caseD_9;
        case 0xf:
          goto switchD_0001cef6_caseD_f;
        case 0x16:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
          goto switchD_0001d07e_caseD_16;
        case 0x17:
switchD_0001d07e_caseD_17:
          pbVar6 = pbVar4 + 5;
          goto LAB_0001c440;
        case 0x21:
          goto switchD_0001cef6_caseD_21;
        case 0x22:
          goto switchD_0001cef6_caseD_22;
        }
      }
      break;
    case 2:
      if ((int)param_3 - (int)pbVar6 < 4) {
        return -2;
      }
      iVar3 = (**(code **)(param_1 + 0x154))(param_1,pbVar6);
      iVar2 = 0;
      if (iVar3 == 0) goto LAB_0001c0fa;
      param_2 = pbVar4 + 5;
      if (param_3 != param_2) {
        pbVar6 = param_2;
        switch(*(undefined1 *)((uint)pbVar4[5] + param_1 + 0x4c)) {
        case 5:
          if ((int)param_3 - (int)param_2 < 2) {
            return -2;
          }
          iVar2 = (**(code **)(param_1 + 0x14c))(param_1,param_2);
          if (iVar2 != 0) goto LAB_0001d4d0;
          goto switchD_0001c026_caseD_3;
        case 6:
          if ((int)param_3 - (int)param_2 < 3) {
            return -2;
          }
          iVar2 = (**(code **)(param_1 + 0x150))(param_1,param_2);
          if (iVar2 != 0) goto LAB_0001d5ae;
          goto switchD_0001c026_caseD_3;
        case 7:
          if ((int)param_3 - (int)param_2 < 4) {
            return -2;
          }
          iVar2 = (**(code **)(param_1 + 0x154))(param_1,param_2);
          if (iVar2 != 0) {
            pbVar6 = pbVar4 + 9;
            if (param_3 == pbVar6) break;
            param_2 = pbVar6;
            switch(*(undefined1 *)((uint)pbVar4[9] + param_1 + 0x4c)) {
            case 5:
              goto switchD_0001d422_caseD_5;
            case 6:
              goto switchD_0001d422_caseD_6;
            case 7:
              goto switchD_0001d422_caseD_7;
            case 9:
            case 10:
            case 0xb:
            case 0x14:
            case 0x15:
            case 0x1e:
            case 0x20:
            case 0x23:
            case 0x24:
              goto switchD_0001cef6_caseD_9;
            case 0xf:
              goto switchD_0001cef6_caseD_f;
            case 0x16:
            case 0x18:
            case 0x19:
            case 0x1a:
            case 0x1b:
              goto switchD_0001d422_caseD_16;
            case 0x17:
              pbVar6 = pbVar4 + 10;
              goto LAB_0001c440;
            case 0x21:
              goto switchD_0001cef6_caseD_21;
            case 0x22:
              goto switchD_0001cef6_caseD_22;
            }
            goto switchD_0001c268_caseD_8;
          }
          goto switchD_0001c026_caseD_3;
        default:
          goto switchD_0001c268_caseD_8;
        case 9:
        case 10:
        case 0xb:
        case 0x14:
        case 0x15:
        case 0x1e:
        case 0x20:
        case 0x23:
        case 0x24:
          goto switchD_0001cef6_caseD_9;
        case 0xf:
          goto switchD_0001cef6_caseD_f;
        case 0x16:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
          goto switchD_0001cfbe_caseD_16;
        case 0x17:
switchD_0001cfbe_caseD_17:
          pbVar6 = pbVar4 + 6;
          goto LAB_0001c440;
        case 0x21:
          goto switchD_0001cef6_caseD_21;
        case 0x22:
          goto switchD_0001cef6_caseD_22;
        }
      }
      break;
    default:
      param_2 = pbVar6;
      switch(iVar2) {
      case 0:
        if ((int)param_3 - (int)pbVar6 < 2) {
          return -2;
        }
        iVar2 = (**(code **)(param_1 + 0x14c))(param_1,pbVar6);
        if (iVar2 == 0) goto switchD_0001c026_caseD_3;
        pbVar6 = pbVar4 + 3;
        if (param_3 == pbVar6) goto LAB_0001d7ac;
        switch(*(undefined1 *)((uint)pbVar4[3] + param_1 + 0x4c)) {
        case 5:
switchD_0001cc12_caseD_5:
          pbVar4 = pbVar6;
          goto switchD_0001c6d4_caseD_5;
        case 6:
switchD_0001cc12_caseD_6:
          pbVar4 = pbVar6;
          goto switchD_0001c6d4_caseD_6;
        case 7:
switchD_0001cc12_caseD_7:
          pbVar4 = pbVar6;
          goto switchD_0001c6d4_caseD_7;
        default:
          goto switchD_0001c268_caseD_8;
        case 9:
        case 10:
        case 0xb:
        case 0x14:
        case 0x15:
        case 0x1e:
        case 0x20:
        case 0x23:
        case 0x24:
          goto switchD_0001c460_caseD_9;
        case 0x16:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
switchD_0001cc12_caseD_16:
          pbVar4 = pbVar6;
          goto switchD_0001c6d4_caseD_16;
        case 0x17:
switchD_0001ce50_caseD_17:
          iVar2 = 0x13;
          pbVar4 = pbVar4 + 4;
        }
        goto LAB_0001c0a0;
      case 1:
        if ((int)param_3 - (int)pbVar6 < 3) {
          return -2;
        }
        iVar2 = (**(code **)(param_1 + 0x150))(param_1,pbVar6);
        if (iVar2 == 0) goto switchD_0001c026_caseD_3;
        pbVar6 = pbVar4 + 4;
        if (param_3 == pbVar6) goto LAB_0001d7ac;
        switch(*(undefined1 *)((uint)pbVar4[4] + param_1 + 0x4c)) {
        case 5:
          goto switchD_0001cc12_caseD_5;
        case 6:
          goto switchD_0001cc12_caseD_6;
        case 7:
          goto switchD_0001cc12_caseD_7;
        default:
          goto switchD_0001c268_caseD_8;
        case 9:
        case 10:
        case 0xb:
        case 0x14:
        case 0x15:
        case 0x1e:
        case 0x20:
        case 0x23:
        case 0x24:
          goto switchD_0001c460_caseD_9;
        case 0x16:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
          goto switchD_0001cc12_caseD_16;
        case 0x17:
          iVar2 = 0x13;
          pbVar4 = pbVar4 + 5;
        }
        goto LAB_0001c0a0;
      case 2:
        if ((int)param_3 - (int)pbVar6 < 4) {
          return -2;
        }
        iVar2 = (**(code **)(param_1 + 0x154))(param_1,pbVar6);
        if (iVar2 == 0) goto switchD_0001c026_caseD_3;
        pbVar6 = pbVar4 + 5;
        if (param_3 == pbVar6) goto LAB_0001d7ac;
        switch(*(undefined1 *)((uint)pbVar4[5] + param_1 + 0x4c)) {
        case 5:
          goto switchD_0001cc12_caseD_5;
        case 6:
          goto switchD_0001cc12_caseD_6;
        case 7:
          goto switchD_0001cc12_caseD_7;
        default:
          goto switchD_0001c268_caseD_8;
        case 9:
        case 10:
        case 0xb:
        case 0x14:
        case 0x15:
        case 0x1e:
        case 0x20:
        case 0x23:
        case 0x24:
          goto switchD_0001c460_caseD_9;
        case 0x16:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
          goto switchD_0001cc12_caseD_16;
        case 0x17:
          iVar2 = 0x13;
          pbVar4 = pbVar4 + 6;
          goto LAB_0001c0a0;
        }
      default:
        goto switchD_0001c268_caseD_8;
      case 4:
      case 5:
      case 6:
      case 0xf:
      case 0x10:
      case 0x19:
      case 0x1b:
      case 0x1e:
      case 0x1f:
        goto switchD_0001c460_caseD_9;
      case 0x12:
      case 0x13:
      case 0x14:
      case 0x15:
      case 0x16:
        pbVar6 = pbVar4 + 2;
        if (param_3 == pbVar6) goto LAB_0001d7ac;
        switch(*(undefined1 *)((uint)pbVar4[2] + param_1 + 0x4c)) {
        case 5:
          goto switchD_0001cc12_caseD_5;
        case 6:
          goto switchD_0001cc12_caseD_6;
        case 7:
          goto switchD_0001cc12_caseD_7;
        default:
          goto switchD_0001c268_caseD_8;
        case 9:
        case 10:
        case 0xb:
        case 0x14:
        case 0x15:
        case 0x1e:
        case 0x20:
        case 0x23:
        case 0x24:
          goto switchD_0001c460_caseD_9;
        case 0x16:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
          goto switchD_0001cc12_caseD_16;
        case 0x17:
switchD_0001cc12_caseD_17:
          iVar2 = 0x13;
          pbVar4 = pbVar4 + 3;
          goto LAB_0001c0a0;
        }
      }
    case 0x11:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
      param_2 = pbVar4 + 2;
      if (param_3 != param_2) {
        pbVar6 = param_2;
        switch(*(undefined1 *)((uint)pbVar4[2] + param_1 + 0x4c)) {
        case 5:
          if ((int)param_3 - (int)param_2 < 2) {
            return -2;
          }
          iVar2 = (**(code **)(param_1 + 0x14c))(param_1,param_2);
          if (iVar2 != 0) goto switchD_0001d13e_caseD_16;
          break;
        case 6:
          if ((int)param_3 - (int)param_2 < 3) {
            return -2;
          }
          iVar2 = (**(code **)(param_1 + 0x150))(param_1,param_2);
          if (iVar2 != 0) goto switchD_0001d07e_caseD_16;
          break;
        case 7:
          if ((int)param_3 - (int)param_2 < 4) {
            return -2;
          }
          iVar2 = (**(code **)(param_1 + 0x154))(param_1,param_2);
          if (iVar2 != 0) goto switchD_0001cfbe_caseD_16;
          break;
        default:
          goto switchD_0001c268_caseD_8;
        case 9:
        case 10:
        case 0xb:
        case 0x14:
        case 0x15:
        case 0x1e:
        case 0x20:
        case 0x23:
        case 0x24:
          goto switchD_0001cef6_caseD_9;
        case 0xf:
          goto switchD_0001cef6_caseD_f;
        case 0x16:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
          pbVar6 = pbVar4 + 3;
          if (param_3 == pbVar6) goto LAB_0001d7de;
          param_2 = pbVar6;
          switch(*(undefined1 *)((uint)pbVar4[3] + param_1 + 0x4c)) {
          case 5:
            goto switchD_0001d422_caseD_5;
          case 6:
            goto switchD_0001d422_caseD_6;
          case 7:
            goto switchD_0001d422_caseD_7;
          default:
            goto switchD_0001c268_caseD_8;
          case 9:
          case 10:
          case 0xb:
          case 0x14:
          case 0x15:
          case 0x1e:
          case 0x20:
          case 0x23:
          case 0x24:
            goto switchD_0001cef6_caseD_9;
          case 0xf:
            goto switchD_0001cef6_caseD_f;
          case 0x16:
          case 0x18:
          case 0x19:
          case 0x1a:
          case 0x1b:
            goto switchD_0001d422_caseD_16;
          case 0x17:
            goto switchD_0001d13e_caseD_17;
          case 0x21:
            goto switchD_0001cef6_caseD_21;
          case 0x22:
            goto switchD_0001cef6_caseD_22;
          }
        case 0x17:
          pbVar6 = pbVar4 + 3;
          goto LAB_0001c440;
        case 0x21:
          goto switchD_0001cef6_caseD_21;
        case 0x22:
          goto switchD_0001cef6_caseD_22;
        }
        goto switchD_0001c026_caseD_3;
      }
      break;
    case 0x18:
      goto switchD_0001c268_caseD_8;
    }
LAB_0001d7de:
    iVar2 = 0x29;
    goto LAB_0001d7b0;
  case 0x21:
    if (iVar2 != 0x13) goto LAB_0001c3fa;
    break;
  case 0x22:
    if (iVar2 != 0x13) goto LAB_0001c41e;
  }
switchD_0001c0b4_caseD_8:
  pbVar6 = pbVar4;
  goto switchD_0001c268_caseD_8;
switchD_0001c522_caseD_6:
  if ((int)param_3 - (int)param_2 < 3) {
    return -2;
  }
  iVar2 = (**(code **)(param_1 + 0x150))(param_1,param_2);
  if (iVar2 == 0) goto code_r0x0001c79e;
  goto LAB_0001c604;
code_r0x0001c434:
  pbVar4 = pbVar6;
  if (iVar2 != 0x29) goto LAB_0001c0a0;
LAB_0001c440:
  if (param_3 == pbVar6) {
LAB_0001d7ac:
    iVar2 = 0x13;
    goto LAB_0001d7b0;
  }
  param_2 = pbVar6;
  switch(*(undefined1 *)((uint)*pbVar6 + param_1 + 0x4c)) {
  case 5:
    if ((int)param_3 - (int)pbVar6 < 2) {
      return -2;
    }
    iVar2 = (**(code **)(param_1 + 0x14c))(param_1,pbVar6);
    if (iVar2 == 0) goto switchD_0001c026_caseD_3;
    pbVar4 = pbVar6 + 2;
    if (param_3 == pbVar4) goto LAB_0001d7ac;
    switch(*(undefined1 *)((uint)pbVar6[2] + param_1 + 0x4c)) {
    case 5:
switchD_0001c6d4_caseD_5:
      iVar2 = 0x13;
      param_2 = pbVar4;
switchD_0001c0b4_caseD_5:
      if ((int)param_3 - (int)param_2 < 2) {
        return -2;
      }
      iVar3 = (**(code **)(param_1 + 0x14c))(param_1,param_2);
      if (iVar3 == 0) goto switchD_0001c026_caseD_3;
      pbVar4 = param_2 + 2;
      goto LAB_0001c0a0;
    case 6:
switchD_0001c6d4_caseD_6:
      iVar2 = 0x13;
      param_2 = pbVar4;
switchD_0001c0b4_caseD_6:
      if ((int)param_3 - (int)param_2 < 3) {
        return -2;
      }
      iVar3 = (**(code **)(param_1 + 0x150))(param_1,param_2);
      if (iVar3 == 0) goto switchD_0001c026_caseD_3;
      pbVar4 = param_2 + 3;
      goto LAB_0001c0a0;
    case 7:
switchD_0001c6d4_caseD_7:
      iVar2 = 0x13;
      param_2 = pbVar4;
switchD_0001c0b4_caseD_7:
      if ((int)param_3 - (int)param_2 < 4) {
        return -2;
      }
      iVar3 = (**(code **)(param_1 + 0x154))(param_1,param_2);
      if (iVar3 == 0) goto switchD_0001c026_caseD_3;
      pbVar4 = param_2 + 4;
      goto LAB_0001c0a0;
    case 9:
    case 10:
    case 0xb:
    case 0x14:
    case 0x15:
    case 0x1e:
    case 0x20:
    case 0x23:
    case 0x24:
switchD_0001c6d4_caseD_9:
      iVar2 = 0x13;
      pbVar6 = pbVar4;
      goto LAB_0001c0fa;
    case 0x16:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
switchD_0001c6d4_caseD_16:
      iVar2 = 0x13;
switchD_0001c0b4_caseD_16:
      pbVar4 = pbVar4 + 1;
      goto LAB_0001c0a0;
    case 0x17:
      iVar2 = 0x13;
      pbVar4 = pbVar6 + 3;
      goto LAB_0001c0a0;
    }
    break;
  case 6:
    if ((int)param_3 - (int)pbVar6 < 3) {
      return -2;
    }
    iVar2 = (**(code **)(param_1 + 0x150))(param_1,pbVar6);
    if (iVar2 == 0) goto switchD_0001c026_caseD_3;
    pbVar4 = pbVar6 + 3;
    if (param_3 == pbVar4) goto LAB_0001d7ac;
    switch(*(undefined1 *)((uint)pbVar6[3] + param_1 + 0x4c)) {
    case 5:
      goto switchD_0001c6d4_caseD_5;
    case 6:
      goto switchD_0001c6d4_caseD_6;
    case 7:
      goto switchD_0001c6d4_caseD_7;
    case 9:
    case 10:
    case 0xb:
    case 0x14:
    case 0x15:
    case 0x1e:
    case 0x20:
    case 0x23:
    case 0x24:
      goto switchD_0001c6d4_caseD_9;
    case 0x16:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
      goto switchD_0001c6d4_caseD_16;
    case 0x17:
      iVar2 = 0x13;
      pbVar4 = pbVar6 + 4;
      goto LAB_0001c0a0;
    }
    break;
  case 7:
    if ((int)param_3 - (int)pbVar6 < 4) {
      return -2;
    }
    iVar2 = (**(code **)(param_1 + 0x154))(param_1,pbVar6);
    if (iVar2 == 0) goto switchD_0001c026_caseD_3;
    pbVar4 = pbVar6 + 4;
    if (param_3 == pbVar4) goto LAB_0001d7ac;
    switch(*(undefined1 *)((uint)pbVar6[4] + param_1 + 0x4c)) {
    case 5:
      goto switchD_0001c6d4_caseD_5;
    case 6:
      goto switchD_0001c6d4_caseD_6;
    case 7:
      goto switchD_0001c6d4_caseD_7;
    case 9:
    case 10:
    case 0xb:
    case 0x14:
    case 0x15:
    case 0x1e:
    case 0x20:
    case 0x23:
    case 0x24:
      goto switchD_0001c6d4_caseD_9;
    case 0x16:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
      goto switchD_0001c6d4_caseD_16;
    case 0x17:
      iVar2 = 0x13;
      pbVar4 = pbVar6 + 5;
      goto LAB_0001c0a0;
    }
    break;
  default:
    goto switchD_0001c268_caseD_8;
  case 9:
  case 10:
  case 0xb:
  case 0x14:
  case 0x15:
  case 0x1e:
  case 0x20:
  case 0x23:
  case 0x24:
switchD_0001c460_caseD_9:
    iVar2 = 0x13;
    goto LAB_0001c0fa;
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
    pbVar4 = pbVar6 + 1;
    if (param_3 == pbVar4) goto LAB_0001d7ac;
    switch(*(undefined1 *)((uint)pbVar6[1] + param_1 + 0x4c)) {
    case 5:
      goto switchD_0001c6d4_caseD_5;
    case 6:
      goto switchD_0001c6d4_caseD_6;
    case 7:
      goto switchD_0001c6d4_caseD_7;
    case 9:
    case 10:
    case 0xb:
    case 0x14:
    case 0x15:
    case 0x1e:
    case 0x20:
    case 0x23:
    case 0x24:
      goto switchD_0001c6d4_caseD_9;
    case 0x16:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
      goto switchD_0001c6d4_caseD_16;
    case 0x17:
      iVar2 = 0x13;
      pbVar4 = pbVar6 + 2;
      goto LAB_0001c0a0;
    }
  }
  goto switchD_0001c0b4_caseD_8;
code_r0x0001c79e:
  iVar2 = 0;
LAB_0001c412:
  *param_4 = param_2;
  return iVar2;
}



/* FUNCTION FUN_0001da1c @ 0001da1c */

undefined4 FUN_0001da1c(int param_1,int param_2,byte *param_3,undefined4 *param_4)

{
  uint uVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar3 = (byte *)(param_2 + 2);
  if (pbVar3 == param_3) {
    return 0xffffffff;
  }
  bVar2 = *(byte *)(param_2 + 3);
  uVar1 = (uint)*(byte *)(param_2 + 2);
LAB_0001da28:
  pbVar4 = pbVar3;
  if (bVar2 != 0) goto LAB_0001da68;
LAB_0001da2a:
  pbVar3 = pbVar4;
  switch(*(undefined1 *)(uVar1 + param_1 + 0x4c)) {
  case 0:
  case 1:
  case 8:
switchD_0001da34_caseD_0:
    *param_4 = pbVar3;
    return 0;
  case 5:
    if ((int)param_3 - (int)pbVar4 < 2) {
      return 0xfffffffe;
    }
  default:
switchD_0001da34_caseD_2:
    do {
      pbVar3 = pbVar4 + 2;
LAB_0001da5c:
      while( true ) {
        if (param_3 == pbVar3) {
          return 0xffffffff;
        }
        bVar2 = pbVar3[1];
        uVar1 = (uint)*pbVar3;
        pbVar4 = pbVar3;
        if (bVar2 == 0) goto LAB_0001da2a;
LAB_0001da68:
        pbVar4 = pbVar3;
        if (0xdf < bVar2) break;
        if (0xdb < bVar2) goto switchD_0001da34_caseD_0;
        if (3 < (byte)(bVar2 + 0x28)) goto switchD_0001da34_caseD_2;
switchD_0001da34_caseD_7:
        if ((int)param_3 - (int)pbVar3 < 4) {
          return 0xfffffffe;
        }
        pbVar3 = pbVar3 + 4;
      }
      if ((bVar2 == 0xff) && (uVar1 - 0xfe < 2)) goto switchD_0001da34_caseD_0;
    } while( true );
  case 6:
    if ((int)param_3 - (int)pbVar4 < 3) {
      return 0xfffffffe;
    }
    pbVar3 = pbVar4 + 3;
    goto LAB_0001da5c;
  case 7:
    goto switchD_0001da34_caseD_7;
  case 0x1b:
    break;
  }
  pbVar3 = pbVar4 + 2;
  if (param_3 == pbVar3) {
    return 0xffffffff;
  }
  bVar2 = pbVar4[3];
  uVar1 = (uint)pbVar4[2];
  if (bVar2 != 0) goto LAB_0001da28;
  if (uVar1 == 0x2d) {
    if (param_3 == pbVar4 + 4) {
      return 0xffffffff;
    }
    if ((pbVar4[5] == 0) && (pbVar4[4] == 0x3e)) {
      *param_4 = pbVar4 + 6;
      return 0xd;
    }
    *param_4 = pbVar4 + 4;
    return 0;
  }
  pbVar4 = pbVar3;
  goto LAB_0001da2a;
}



/* FUNCTION FUN_0001dae0 @ 0001dae0 */

undefined4 FUN_0001dae0(char *param_1,undefined4 *param_2)

{
  bool bVar1;
  
  if (*param_1 == 'X') {
    bVar1 = true;
  }
  else {
    if (*param_1 != 'x') {
      return 1;
    }
    bVar1 = false;
  }
  if (param_1[3] == '\0') {
    if (param_1[2] == 'M') {
      bVar1 = true;
    }
    else if (param_1[2] != 'm') {
      return 1;
    }
    if (param_1[5] == '\0') {
      if (param_1[4] != 'L') {
        if (param_1[4] != 'l') {
          return 1;
        }
        if (!bVar1) {
          *param_2 = 0xc;
          return 1;
        }
      }
      return 0;
    }
  }
  return 1;
}



/* FUNCTION FUN_0001db24 @ 0001db24 */

undefined4 FUN_0001db24(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  undefined4 local_24 [2];
  
  if (param_2 == param_3) {
    return 0xffffffff;
  }
  uVar7 = (uint)param_2[1];
  uVar1 = (uint)*param_2;
  if (uVar7 == 0) {
    switch(*(undefined1 *)(param_1 + uVar1 + 0x4c)) {
    case 5:
      if ((int)param_3 - (int)param_2 < 2) {
        return 0xfffffffe;
      }
      break;
    case 6:
      if ((int)param_3 - (int)param_2 < 3) {
        return 0xfffffffe;
      }
      break;
    case 7:
switchD_0001db70_caseD_7:
      if ((int)param_3 - (int)param_2 < 4) {
        return 0xfffffffe;
      }
      break;
    case 0x16:
    case 0x18:
      goto switchD_0001db70_caseD_16;
    case 0x1d:
      goto switchD_0001db70_caseD_1d;
    }
  }
  else {
    if (uVar7 < 0xe0) {
      if (0xdb < uVar7) goto switchD_0001db70_caseD_8;
      if ((uVar7 + 0x28 & 0xff) < 4) goto switchD_0001db70_caseD_7;
    }
    else if ((uVar7 == 0xff) && (uVar1 - 0xfe < 2)) goto switchD_0001db70_caseD_8;
switchD_0001db70_caseD_1d:
    if ((1 << (uVar1 & 0x1f) &
        *(uint *)(&DAT_00024430 +
                 ((uint)(*param_2 >> 5) + (uint)(byte)(&DAT_00024a30)[uVar7] * 8) * 4)) != 0) {
switchD_0001db70_caseD_16:
      pbVar4 = param_2;
      while( true ) {
        pbVar4 = pbVar4 + 2;
        if (param_3 == pbVar4) {
          return 0xffffffff;
        }
        uVar1 = (uint)pbVar4[1];
        pbVar3 = pbVar4;
        if (uVar1 == 0) break;
        uVar2 = (uint)*pbVar4;
        if (uVar1 < 0xe0) {
          if (0xdb < uVar1) goto switchD_0001dc68_caseD_8;
          if ((uVar1 + 0x28 & 0xff) < 4) goto switchD_0001dc68_caseD_7;
        }
        else if ((uVar1 == 0xff) && (uVar2 - 0xfe < 2)) goto switchD_0001dc68_caseD_8;
switchD_0001dc68_caseD_1d:
        if ((1 << (uVar2 & 0x1f) &
            *(uint *)(&DAT_00024430 + ((uVar2 >> 5) + (uint)(byte)(&DAT_00024930)[uVar1] * 8) * 4))
            == 0) goto LAB_0001dcf4;
switchD_0001dc68_caseD_16:
      }
      uVar2 = (uint)*pbVar4;
      switch(*(undefined1 *)(param_1 + uVar2 + 0x4c)) {
      case 5:
        if ((int)param_3 - (int)pbVar4 < 2) {
          return 0xfffffffe;
        }
        break;
      case 6:
        if ((int)param_3 - (int)pbVar4 < 3) {
          return 0xfffffffe;
        }
        break;
      case 7:
switchD_0001dc68_caseD_7:
        if ((int)param_3 - (int)pbVar4 < 4) {
          return 0xfffffffe;
        }
        break;
      case 9:
      case 10:
      case 0x15:
        local_24[0] = 0xb;
        if (((int)pbVar4 - (int)param_2 == 6 && uVar7 == 0) &&
           (iVar5 = FUN_0001dae0(param_2,local_24), iVar5 == 0)) goto LAB_0001dcf4;
        pbVar3 = pbVar4 + 2;
        if (param_3 == pbVar3) {
          return 0xffffffff;
        }
        bVar6 = pbVar4[3];
        uVar1 = (uint)pbVar4[2];
LAB_0001dd62:
        do {
          pbVar4 = pbVar3;
          if (bVar6 == 0) {
            do {
              pbVar3 = pbVar4;
              switch(*(undefined1 *)(uVar1 + param_1 + 0x4c)) {
              case 0:
              case 1:
              case 8:
                goto switchD_0001dd6e_caseD_0;
              default:
                goto switchD_0001dd6e_caseD_2;
              case 5:
                if ((int)param_3 - (int)pbVar4 < 2) {
                  return 0xfffffffe;
                }
                goto switchD_0001dd6e_caseD_2;
              case 6:
                if ((int)param_3 - (int)pbVar4 < 3) {
                  return 0xfffffffe;
                }
                pbVar3 = pbVar4 + 3;
                goto LAB_0001dd8a;
              case 7:
                goto switchD_0001dd6e_caseD_7;
              case 0xf:
                pbVar3 = pbVar4 + 2;
                if (param_3 == pbVar3) {
                  return 0xffffffff;
                }
                bVar6 = pbVar4[3];
                uVar1 = (uint)pbVar4[2];
                if (bVar6 != 0) goto LAB_0001dd62;
                if (uVar1 == 0x3e) {
                  *param_4 = pbVar4 + 4;
                  return local_24[0];
                }
                pbVar4 = pbVar3;
              }
            } while( true );
          }
          if (bVar6 < 0xe0) {
            if (0xdb < bVar6) goto switchD_0001dd6e_caseD_0;
            if (3 < (byte)(bVar6 + 0x28)) goto switchD_0001dd6e_caseD_2;
switchD_0001dd6e_caseD_7:
            if ((int)param_3 - (int)pbVar3 < 4) {
              return 0xfffffffe;
            }
            pbVar3 = pbVar3 + 4;
          }
          else {
            if ((bVar6 == 0xff) && (uVar1 - 0xfe < 2)) {
switchD_0001dd6e_caseD_0:
              *param_4 = pbVar3;
              return 0;
            }
switchD_0001dd6e_caseD_2:
            pbVar3 = pbVar4 + 2;
          }
LAB_0001dd8a:
          if (param_3 == pbVar3) {
            return 0xffffffff;
          }
          bVar6 = pbVar3[1];
          uVar1 = (uint)*pbVar3;
        } while( true );
      case 0xf:
        local_24[0] = 0xb;
        if (((int)pbVar4 - (int)param_2 == 6 && uVar7 == 0) &&
           (iVar5 = FUN_0001dae0(param_2,local_24), iVar5 == 0)) goto LAB_0001dcf4;
        pbVar3 = pbVar4 + 2;
        if (param_3 == pbVar3) {
          return 0xffffffff;
        }
        if ((pbVar4[3] == 0) && (pbVar4[2] == 0x3e)) {
          *param_4 = pbVar4 + 4;
          return local_24[0];
        }
      default:
switchD_0001dc68_caseD_8:
        pbVar4 = pbVar3;
LAB_0001dcf4:
        *param_4 = pbVar4;
        return 0;
      case 0x16:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
        goto switchD_0001dc68_caseD_16;
      case 0x1d:
        goto switchD_0001dc68_caseD_1d;
      }
      *param_4 = pbVar4;
      return 0;
    }
  }
switchD_0001db70_caseD_8:
  *param_4 = param_2;
  return 0;
}



/* FUNCTION FUN_0001edec @ 0001edec */

undefined4 FUN_0001edec(int param_1,int param_2,byte *param_3,undefined4 *param_4)

{
  uint uVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar3 = (byte *)(param_2 + 2);
  if (pbVar3 == param_3) {
    return 0xffffffff;
  }
  bVar2 = *(byte *)(param_2 + 2);
  uVar1 = (uint)*(byte *)(param_2 + 3);
LAB_0001edf8:
  pbVar4 = pbVar3;
  if (bVar2 != 0) goto LAB_0001ee38;
LAB_0001edfa:
  pbVar3 = pbVar4;
  switch(*(undefined1 *)(uVar1 + param_1 + 0x4c)) {
  case 0:
  case 1:
  case 8:
switchD_0001ee04_caseD_0:
    *param_4 = pbVar3;
    return 0;
  case 5:
    if ((int)param_3 - (int)pbVar4 < 2) {
      return 0xfffffffe;
    }
  default:
switchD_0001ee04_caseD_2:
    do {
      pbVar3 = pbVar4 + 2;
LAB_0001ee2c:
      while( true ) {
        if (param_3 == pbVar3) {
          return 0xffffffff;
        }
        bVar2 = *pbVar3;
        uVar1 = (uint)pbVar3[1];
        pbVar4 = pbVar3;
        if (bVar2 == 0) goto LAB_0001edfa;
LAB_0001ee38:
        pbVar4 = pbVar3;
        if (0xdf < bVar2) break;
        if (0xdb < bVar2) goto switchD_0001ee04_caseD_0;
        if (3 < (byte)(bVar2 + 0x28)) goto switchD_0001ee04_caseD_2;
switchD_0001ee04_caseD_7:
        if ((int)param_3 - (int)pbVar3 < 4) {
          return 0xfffffffe;
        }
        pbVar3 = pbVar3 + 4;
      }
      if ((bVar2 == 0xff) && (uVar1 - 0xfe < 2)) goto switchD_0001ee04_caseD_0;
    } while( true );
  case 6:
    if ((int)param_3 - (int)pbVar4 < 3) {
      return 0xfffffffe;
    }
    pbVar3 = pbVar4 + 3;
    goto LAB_0001ee2c;
  case 7:
    goto switchD_0001ee04_caseD_7;
  case 0x1b:
    break;
  }
  pbVar3 = pbVar4 + 2;
  if (param_3 == pbVar3) {
    return 0xffffffff;
  }
  bVar2 = pbVar4[2];
  uVar1 = (uint)pbVar4[3];
  if (bVar2 != 0) goto LAB_0001edf8;
  if (uVar1 == 0x2d) {
    if (param_3 == pbVar4 + 4) {
      return 0xffffffff;
    }
    if ((pbVar4[4] == 0) && (pbVar4[5] == 0x3e)) {
      *param_4 = pbVar4 + 6;
      return 0xd;
    }
    *param_4 = pbVar4 + 4;
    return 0;
  }
  pbVar4 = pbVar3;
  goto LAB_0001edfa;
}



/* FUNCTION FUN_0001eeb0 @ 0001eeb0 */

undefined4 FUN_0001eeb0(int param_1,undefined4 *param_2)

{
  bool bVar1;
  
  if (*(char *)(param_1 + 1) == 'X') {
    bVar1 = true;
  }
  else {
    if (*(char *)(param_1 + 1) != 'x') {
      return 1;
    }
    bVar1 = false;
  }
  if (*(char *)(param_1 + 2) == '\0') {
    if (*(char *)(param_1 + 3) == 'M') {
      bVar1 = true;
    }
    else if (*(char *)(param_1 + 3) != 'm') {
      return 1;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      if (*(char *)(param_1 + 5) != 'L') {
        if (*(char *)(param_1 + 5) != 'l') {
          return 1;
        }
        if (!bVar1) {
          *param_2 = 0xc;
          return 1;
        }
      }
      return 0;
    }
  }
  return 1;
}



/* FUNCTION FUN_0001eef4 @ 0001eef4 */

undefined4 FUN_0001eef4(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  undefined4 local_24 [2];
  
  if (param_2 == param_3) {
    return 0xffffffff;
  }
  uVar7 = (uint)*param_2;
  uVar1 = (uint)param_2[1];
  if (uVar7 == 0) {
    switch(*(undefined1 *)(param_1 + uVar1 + 0x4c)) {
    case 5:
      if ((int)param_3 - (int)param_2 < 2) {
        return 0xfffffffe;
      }
      break;
    case 6:
      if ((int)param_3 - (int)param_2 < 3) {
        return 0xfffffffe;
      }
      break;
    case 7:
switchD_0001ef40_caseD_7:
      if ((int)param_3 - (int)param_2 < 4) {
        return 0xfffffffe;
      }
      break;
    case 0x16:
    case 0x18:
      goto switchD_0001ef40_caseD_16;
    case 0x1d:
      goto switchD_0001ef40_caseD_1d;
    }
  }
  else {
    if (uVar7 < 0xe0) {
      if (0xdb < uVar7) goto switchD_0001ef40_caseD_8;
      if ((uVar7 + 0x28 & 0xff) < 4) goto switchD_0001ef40_caseD_7;
    }
    else if ((uVar7 == 0xff) && (uVar1 - 0xfe < 2)) goto switchD_0001ef40_caseD_8;
switchD_0001ef40_caseD_1d:
    if ((1 << (uVar1 & 0x1f) &
        *(uint *)(&DAT_00024430 +
                 ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_00024a30)[uVar7] * 8) * 4)) != 0) {
switchD_0001ef40_caseD_16:
      pbVar4 = param_2;
      while( true ) {
        pbVar4 = pbVar4 + 2;
        if (param_3 == pbVar4) {
          return 0xffffffff;
        }
        uVar1 = (uint)*pbVar4;
        pbVar3 = pbVar4;
        if (uVar1 == 0) break;
        uVar2 = (uint)pbVar4[1];
        if (uVar1 < 0xe0) {
          if (0xdb < uVar1) goto switchD_0001f038_caseD_8;
          if ((uVar1 + 0x28 & 0xff) < 4) goto switchD_0001f038_caseD_7;
        }
        else if ((uVar1 == 0xff) && (uVar2 - 0xfe < 2)) goto switchD_0001f038_caseD_8;
switchD_0001f038_caseD_1d:
        if ((1 << (uVar2 & 0x1f) &
            *(uint *)(&DAT_00024430 + ((uVar2 >> 5) + (uint)(byte)(&DAT_00024930)[uVar1] * 8) * 4))
            == 0) goto LAB_0001f0c4;
switchD_0001f038_caseD_16:
      }
      uVar2 = (uint)pbVar4[1];
      switch(*(undefined1 *)(param_1 + uVar2 + 0x4c)) {
      case 5:
        if ((int)param_3 - (int)pbVar4 < 2) {
          return 0xfffffffe;
        }
        break;
      case 6:
        if ((int)param_3 - (int)pbVar4 < 3) {
          return 0xfffffffe;
        }
        break;
      case 7:
switchD_0001f038_caseD_7:
        if ((int)param_3 - (int)pbVar4 < 4) {
          return 0xfffffffe;
        }
        break;
      case 9:
      case 10:
      case 0x15:
        local_24[0] = 0xb;
        if (((int)pbVar4 - (int)param_2 == 6 && uVar7 == 0) &&
           (iVar5 = FUN_0001eeb0(param_2,local_24), iVar5 == 0)) goto LAB_0001f0c4;
        pbVar3 = pbVar4 + 2;
        if (param_3 == pbVar3) {
          return 0xffffffff;
        }
        bVar6 = pbVar4[2];
        uVar1 = (uint)pbVar4[3];
LAB_0001f132:
        do {
          pbVar4 = pbVar3;
          if (bVar6 == 0) {
            do {
              pbVar3 = pbVar4;
              switch(*(undefined1 *)(uVar1 + param_1 + 0x4c)) {
              case 0:
              case 1:
              case 8:
                goto switchD_0001f13e_caseD_0;
              default:
                goto switchD_0001f13e_caseD_2;
              case 5:
                if ((int)param_3 - (int)pbVar4 < 2) {
                  return 0xfffffffe;
                }
                goto switchD_0001f13e_caseD_2;
              case 6:
                if ((int)param_3 - (int)pbVar4 < 3) {
                  return 0xfffffffe;
                }
                pbVar3 = pbVar4 + 3;
                goto LAB_0001f15a;
              case 7:
                goto switchD_0001f13e_caseD_7;
              case 0xf:
                pbVar3 = pbVar4 + 2;
                if (param_3 == pbVar3) {
                  return 0xffffffff;
                }
                bVar6 = pbVar4[2];
                uVar1 = (uint)pbVar4[3];
                if (bVar6 != 0) goto LAB_0001f132;
                if (uVar1 == 0x3e) {
                  *param_4 = pbVar4 + 4;
                  return local_24[0];
                }
                pbVar4 = pbVar3;
              }
            } while( true );
          }
          if (bVar6 < 0xe0) {
            if (0xdb < bVar6) goto switchD_0001f13e_caseD_0;
            if (3 < (byte)(bVar6 + 0x28)) goto switchD_0001f13e_caseD_2;
switchD_0001f13e_caseD_7:
            if ((int)param_3 - (int)pbVar3 < 4) {
              return 0xfffffffe;
            }
            pbVar3 = pbVar3 + 4;
          }
          else {
            if ((bVar6 == 0xff) && (uVar1 - 0xfe < 2)) {
switchD_0001f13e_caseD_0:
              *param_4 = pbVar3;
              return 0;
            }
switchD_0001f13e_caseD_2:
            pbVar3 = pbVar4 + 2;
          }
LAB_0001f15a:
          if (param_3 == pbVar3) {
            return 0xffffffff;
          }
          bVar6 = *pbVar3;
          uVar1 = (uint)pbVar3[1];
        } while( true );
      case 0xf:
        local_24[0] = 0xb;
        if (((int)pbVar4 - (int)param_2 == 6 && uVar7 == 0) &&
           (iVar5 = FUN_0001eeb0(param_2,local_24), iVar5 == 0)) goto LAB_0001f0c4;
        pbVar3 = pbVar4 + 2;
        if (param_3 == pbVar3) {
          return 0xffffffff;
        }
        if ((pbVar4[2] == 0) && (pbVar4[3] == 0x3e)) {
          *param_4 = pbVar4 + 4;
          return local_24[0];
        }
      default:
switchD_0001f038_caseD_8:
        pbVar4 = pbVar3;
LAB_0001f0c4:
        *param_4 = pbVar4;
        return 0;
      case 0x16:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
        goto switchD_0001f038_caseD_16;
      case 0x1d:
        goto switchD_0001f038_caseD_1d;
      }
      *param_4 = pbVar4;
      return 0;
    }
  }
switchD_0001ef40_caseD_8:
  *param_4 = param_2;
  return 0;
}



/* FUNCTION FUN_000201bc @ 000201bc */

undefined4
FUN_000201bc(int param_1,int param_2,int param_3,int *param_4,int *param_5,int *param_6,int *param_7
            )

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  byte local_34;
  undefined1 auStack_33 [3];
  int local_30;
  byte *local_2c [2];
  
  if (param_2 == param_3) {
LAB_000202b6:
    *param_4 = 0;
    return 1;
  }
  local_30 = param_2;
  local_2c[0] = &local_34;
  (**(code **)(param_1 + 0x3c))(param_1,&local_30,param_3,local_2c,auStack_33);
  if (((local_2c[0] != &local_34) && ((byte)(local_34 - 9) < 0x18)) &&
     ((1 << (uint)(byte)(local_34 - 9) & 0x800013U) != 0)) {
    do {
      param_2 = param_2 + *(int *)(param_1 + 0x44);
      local_30 = param_2;
      local_2c[0] = &local_34;
      (**(code **)(param_1 + 0x3c))(param_1,&local_30,param_3,local_2c,auStack_33);
      if ((local_2c[0] == &local_34) || (0x17 < (byte)(local_34 - 9))) break;
    } while ((1 << (uint)(byte)(local_34 - 9) & 0x800013U) != 0);
    if (param_3 == param_2) goto LAB_000202b6;
    *param_4 = param_2;
    while( true ) {
      local_30 = param_2;
      local_2c[0] = &local_34;
      (**(code **)(param_1 + 0x3c))(param_1,&local_30,param_3,local_2c,auStack_33);
      if (local_2c[0] == &local_34) break;
      if (local_34 == 0x3d) {
        *param_5 = param_2;
        goto LAB_00020318;
      }
      if (((byte)(local_34 - 9) < 0x18) && ((1 << (uint)(byte)(local_34 - 9) & 0x800013U) != 0)) {
        *param_5 = param_2;
        goto LAB_000202d6;
      }
      param_2 = param_2 + *(int *)(param_1 + 0x44);
    }
  }
  goto LAB_00020214;
  while (((byte)(local_34 - 9) < 0x18 && ((1 << (uint)(byte)(local_34 - 9) & 0x800013U) != 0))) {
LAB_000202d6:
    param_2 = param_2 + *(int *)(param_1 + 0x44);
    local_30 = param_2;
    local_2c[0] = &local_34;
    (**(code **)(param_1 + 0x3c))(param_1,&local_30,param_3,local_2c,auStack_33);
    if (local_2c[0] == &local_34) goto LAB_00020214;
  }
  if (local_34 == 0x3d) {
LAB_00020318:
    if (*param_4 != param_2) {
      param_2 = param_2 + *(int *)(param_1 + 0x44);
      local_30 = param_2;
      local_2c[0] = &local_34;
      (**(code **)(param_1 + 0x3c))(param_1,&local_30,param_3,local_2c,auStack_33);
      if (local_2c[0] == &local_34) {
        uVar1 = 0xffffffff;
      }
      else {
        uVar1 = (uint)local_34;
      }
      while ((uVar1 - 9 < 0x18 && ((1 << (uVar1 - 9 & 0xff) & 0x800013U) != 0))) {
        param_2 = param_2 + *(int *)(param_1 + 0x44);
        local_30 = param_2;
        local_2c[0] = &local_34;
        (**(code **)(param_1 + 0x3c))(param_1,&local_30,param_3,local_2c,auStack_33);
        if (local_2c[0] == &local_34) goto LAB_00020214;
        uVar1 = (uint)local_34;
      }
      if (uVar1 == 0x22 || uVar1 == 0x27) {
        param_2 = param_2 + *(int *)(param_1 + 0x44);
        *param_6 = param_2;
        while( true ) {
          local_30 = param_2;
          local_2c[0] = &local_34;
          (**(code **)(param_1 + 0x3c))(param_1,&local_30,param_3,local_2c,auStack_33);
          if (local_2c[0] == &local_34) break;
          uVar2 = (uint)local_34;
          if (uVar2 == (uVar1 & 0xff)) {
            *param_7 = *(int *)(param_1 + 0x44) + param_2;
            return 1;
          }
          if ((0x19 < (uVar2 & 0xffffffdf) - 0x41) && (9 < uVar2 - 0x30)) {
            bVar3 = 0x5e < uVar2;
            if (uVar2 != 0x5f) {
              bVar3 = uVar2 != 0x2d;
            }
            if (bVar3 && (uVar2 != 0x5f && uVar2 != 0x2e)) break;
          }
          param_2 = param_2 + *(int *)(param_1 + 0x44);
        }
      }
    }
  }
LAB_00020214:
  *param_7 = param_2;
  return 0;
}



/* FUNCTION FUN_00020420 @ 00020420 */

undefined4
FUN_00020420(code *param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,int *param_7
            ,int *param_8,int *param_9,undefined4 *param_10,undefined4 *param_11)

{
  int iVar1;
  undefined4 uVar2;
  int local_44;
  byte local_40;
  undefined1 auStack_3f [3];
  int local_3c;
  int local_38;
  undefined4 local_34;
  int local_30;
  byte *local_2c [2];
  
  param_5 = param_5 + *(int *)(param_3 + 0x44) * -2;
  local_44 = *(int *)(param_3 + 0x44) * 5 + param_4;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  iVar1 = FUN_000201bc(param_3,local_44,param_5,&local_38,&local_34,&local_3c,&local_44);
  if ((iVar1 == 0) || (local_38 == 0)) {
LAB_00020588:
    uVar2 = 0;
    *param_6 = local_44;
  }
  else {
    iVar1 = (**(code **)(param_3 + 0x1c))(param_3,local_38,local_34,"version");
    if (iVar1 == 0) {
      if (param_2 == 0) {
        *param_6 = local_38;
        return 0;
      }
LAB_00020494:
      iVar1 = (**(code **)(param_3 + 0x1c))(param_3,local_38,local_34,"encoding");
      if (iVar1 != 0) {
        local_30 = local_3c;
        local_2c[0] = &local_40;
        (**(code **)(param_3 + 0x3c))(param_3,&local_30,param_5,local_2c,auStack_3f);
        if ((local_2c[0] == &local_40) || (0x19 < (local_40 & 0xffffffdf) - 0x41)) {
          *param_6 = local_3c;
          return 0;
        }
        if (param_9 != (int *)0x0) {
          *param_9 = local_3c;
        }
        if (param_10 != (undefined4 *)0x0) {
          uVar2 = (*param_1)(param_3,local_3c,local_44 - *(int *)(param_3 + 0x44));
          *param_10 = uVar2;
        }
        iVar1 = FUN_000201bc(param_3,local_44,param_5,&local_38,&local_34,&local_3c,&local_44);
        if (iVar1 == 0) {
          *param_6 = local_44;
          return 0;
        }
        if (local_38 == 0) goto LAB_00020630;
      }
      iVar1 = (**(code **)(param_3 + 0x1c))(param_3,local_38,local_34,"standalone");
      if (param_2 != 0 || iVar1 == 0) {
        *param_6 = local_38;
        return 0;
      }
      iVar1 = (**(code **)(param_3 + 0x1c))
                        (param_3,local_3c,local_44 - *(int *)(param_3 + 0x44),&DAT_00024b58);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(param_3 + 0x1c))
                          (param_3,local_3c,local_44 - *(int *)(param_3 + 0x44),&DAT_00024b5c);
        if (iVar1 == 0) {
          *param_6 = local_3c;
          return 0;
        }
        if (param_11 != (undefined4 *)0x0) {
          *param_11 = 0;
        }
      }
      else if (param_11 != (undefined4 *)0x0) {
        *param_11 = 1;
      }
      while (((local_30 = local_44, local_2c[0] = &local_40,
              (**(code **)(param_3 + 0x3c))(param_3,&local_30,param_5,local_2c,auStack_3f),
              local_2c[0] != &local_40 && ((byte)(local_40 - 9) < 0x18)) &&
             ((1 << (uint)(byte)(local_40 - 9) & 0x800013U) != 0))) {
        local_44 = *(int *)(param_3 + 0x44) + local_44;
      }
      if (local_44 != param_5) {
        *param_6 = local_44;
        return 0;
      }
    }
    else {
      if (param_7 != (int *)0x0) {
        *param_7 = local_3c;
      }
      if (param_8 != (int *)0x0) {
        *param_8 = local_44;
      }
      iVar1 = FUN_000201bc(param_3,local_44,param_5,&local_38,&local_34,&local_3c,&local_44);
      if (iVar1 == 0) goto LAB_00020588;
      if (local_38 != 0) goto LAB_00020494;
      if (param_2 != 0) goto LAB_00020588;
    }
LAB_00020630:
    uVar2 = 1;
  }
  return uVar2;
}



/* FUNCTION FUN_00020674 @ 00020674 */

int FUN_00020674(byte *param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  undefined **ppuVar6;
  
  uVar4 = 0x49;
  iVar1 = 0;
  pbVar2 = &DAT_00024b60;
  ppuVar6 = &PTR_s_US_ASCII_00035d5c;
  do {
    pbVar5 = param_1;
    while( true ) {
      uVar3 = (uint)*pbVar5;
      if (uVar3 - 0x61 < 0x1a) {
        uVar3 = uVar3 - 0x20 & 0xff;
      }
      if (uVar4 - 0x61 < 0x1a) {
        uVar4 = uVar4 - 0x20 & 0xff;
      }
      if (uVar3 != uVar4) break;
      if (uVar4 == 0) {
        return iVar1;
      }
      pbVar2 = pbVar2 + 1;
      uVar4 = (uint)*pbVar2;
      pbVar5 = pbVar5 + 1;
    }
    iVar1 = iVar1 + 1;
    if (iVar1 == 6) {
      return -1;
    }
    pbVar2 = *ppuVar6;
    uVar4 = (uint)*pbVar2;
    ppuVar6 = ppuVar6 + 1;
  } while( true );
}



/* FUNCTION FUN_000206e0 @ 000206e0 */

undefined * FUN_000206e0(undefined *param_1,int param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  int local_a4 [2];
  byte *local_9c;
  byte local_98 [127];
  undefined1 auStack_19 [5];
  
  local_a4[0] = param_2;
  local_9c = local_98;
  (**(code **)(param_1 + 0x3c))(param_1,local_a4,param_3,&local_9c,auStack_19);
  if (local_a4[0] != param_3) {
    return (undefined *)0x0;
  }
  uVar4 = 0x55;
  *local_9c = 0;
  pbVar2 = &DAT_00024b6d;
  pbVar5 = local_98;
  while( true ) {
    uVar3 = (uint)*pbVar5;
    if (uVar3 - 0x61 < 0x1a) {
      uVar3 = uVar3 - 0x20 & 0xff;
    }
    if (uVar4 - 0x61 < 0x1a) {
      uVar4 = uVar4 - 0x20 & 0xff;
    }
    if (uVar3 != uVar4) goto LAB_00020744;
    if (uVar4 == 0) break;
    uVar4 = (uint)*pbVar2;
    pbVar2 = pbVar2 + 1;
    pbVar5 = pbVar5 + 1;
  }
  if (*(int *)(param_1 + 0x44) != 2) {
LAB_00020744:
    iVar1 = FUN_00020674(local_98);
    if (iVar1 == -1) {
      return (undefined *)0x0;
    }
    param_1 = (&PTR_DAT_00035d70)[iVar1];
  }
  return param_1;
}



/* FUNCTION FUN_00020778 @ 00020778 */

undefined * FUN_00020778(undefined *param_1,int param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  int local_a4 [2];
  byte *local_9c;
  byte local_98 [127];
  undefined1 auStack_19 [5];
  
  local_a4[0] = param_2;
  local_9c = local_98;
  (**(code **)(param_1 + 0x3c))(param_1,local_a4,param_3,&local_9c,auStack_19);
  if (local_a4[0] != param_3) {
    return (undefined *)0x0;
  }
  uVar4 = 0x55;
  *local_9c = 0;
  pbVar2 = &DAT_00024b6d;
  pbVar5 = local_98;
  while( true ) {
    uVar3 = (uint)*pbVar5;
    if (uVar3 - 0x61 < 0x1a) {
      uVar3 = uVar3 - 0x20 & 0xff;
    }
    if (uVar4 - 0x61 < 0x1a) {
      uVar4 = uVar4 - 0x20 & 0xff;
    }
    if (uVar3 != uVar4) goto LAB_000207dc;
    if (uVar4 == 0) break;
    uVar4 = (uint)*pbVar2;
    pbVar2 = pbVar2 + 1;
    pbVar5 = pbVar5 + 1;
  }
  if (*(int *)(param_1 + 0x44) != 2) {
LAB_000207dc:
    iVar1 = FUN_00020674(local_98);
    if (iVar1 == -1) {
      return (undefined *)0x0;
    }
    param_1 = (&PTR_PTR_00035d8c)[iVar1];
  }
  return param_1;
}



/* FUNCTION FUN_00020810 @ 00020810 */

undefined4
FUN_00020810(int param_1,byte *param_2,undefined4 *param_3,uint param_4,ushort *param_5,
            ushort *param_6,undefined4 *param_7)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  code *UNRECOVERED_JUMPTABLE_00;
  int *piVar8;
  
  if (param_5 == param_6) {
    return 0xfffffffc;
  }
  piVar8 = (int *)*param_3;
  if (param_6 == (ushort *)((int)param_5 + 1)) {
    uVar5 = (uint)*param_2;
    if (uVar5 - 3 < 3) {
      return 0xffffffff;
    }
    bVar1 = (byte)*param_5;
    if (bVar1 != 0xef) {
      if (bVar1 < 0xf0) {
        if (bVar1 == 0) {
          return 0xffffffff;
        }
        if (bVar1 == 0x3c) {
          return 0xffffffff;
        }
      }
      else if ((byte)(bVar1 + 2) < 2) goto LAB_000208c0;
      goto LAB_0002085e;
    }
LAB_000208c0:
    uVar7 = param_4 & 1;
    if (uVar5 != 0) {
      uVar7 = 0;
    }
    if (uVar7 == 0) {
      return 0xffffffff;
    }
LAB_000208d0:
    uVar5 = 0;
  }
  else {
    uVar6 = *param_5 << 8 | *param_5 >> 8;
    if (uVar6 == 0xfeff) {
      uVar5 = param_4 & 1;
      if (*param_2 != 0) {
        uVar5 = 0;
      }
      if (uVar5 == 0) {
        iVar2 = *(int *)(param_1 + 0x10);
        *param_7 = param_5 + 1;
        *piVar8 = iVar2;
        return 0xe;
      }
      goto LAB_000208d0;
    }
    if (uVar6 < 0xff00) {
      if (uVar6 == 0x3c00) {
        uVar5 = (uint)*param_2;
        if (uVar5 - 3 < 2) {
          uVar7 = param_4 & 1;
        }
        else {
          uVar7 = 0;
        }
        if (uVar7 == 0) {
          iVar2 = *(int *)(param_1 + 0x14);
          goto LAB_00020862;
        }
      }
      else {
        if (uVar6 != 0xefbb) goto LAB_000208ea;
        if ((param_4 != 1) || ((uVar5 = (uint)*param_2, uVar5 != 0 && (2 < uVar5 - 3)))) {
          if (param_6 == param_5 + 1) {
            return 0xffffffff;
          }
          if ((byte)param_5[1] == 0xbf) {
            iVar2 = *(int *)(param_1 + 8);
            *param_7 = (byte *)((int)param_5 + 3);
            *piVar8 = iVar2;
            return 0xe;
          }
          goto LAB_0002085c;
        }
      }
    }
    else {
      if (uVar6 == 0xfffe) {
        uVar5 = param_4 & 1;
        if (*param_2 != 0) {
          uVar5 = 0;
        }
        if (uVar5 == 0) {
          iVar2 = *(int *)(param_1 + 0x14);
          *param_7 = param_5 + 1;
          *piVar8 = iVar2;
          return 0xe;
        }
        goto LAB_000208d0;
      }
LAB_000208ea:
      if ((byte)*param_5 == 0) {
        if ((param_4 != 1) || (uVar5 = (uint)*param_2, uVar5 != 5)) {
          iVar2 = *(int *)(param_1 + 0x10);
          goto LAB_00020862;
        }
      }
      else {
        uVar5 = param_4 & 1;
        if (*(byte *)((int)param_5 + 1) != 0) {
          uVar5 = 1;
        }
        if (uVar5 == 0) {
          puVar4 = *(undefined4 **)(param_1 + 0x14);
          UNRECOVERED_JUMPTABLE_00 = (code *)*puVar4;
          *piVar8 = (int)puVar4;
                    /* WARNING: Could not recover jumptable at 0x0002093a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar3 = (*UNRECOVERED_JUMPTABLE_00)(puVar4,param_5,param_6);
          return uVar3;
        }
LAB_0002085c:
        uVar5 = (uint)*param_2;
      }
    }
  }
LAB_0002085e:
  iVar2 = *(int *)(param_1 + uVar5 * 4);
LAB_00020862:
  UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar2 + param_4 * 4);
  *piVar8 = iVar2;
                    /* WARNING: Could not recover jumptable at 0x00020872. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*UNRECOVERED_JUMPTABLE_00)(iVar2,param_5,param_6);
  return uVar3;
}



/* FUNCTION FUN_00020960 @ 00020960 */

void FUN_00020960(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00020810(&PTR_DAT_00035d70,param_1 + 0x49,param_1 + 0x4c,0,param_2,param_3,param_4);
  return;
}



/* FUNCTION FUN_00020988 @ 00020988 */

void FUN_00020988(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00020810(&PTR_DAT_00035d70,param_1 + 0x49,param_1 + 0x4c,1,param_2,param_3,param_4);
  return;
}



/* FUNCTION FUN_000209b0 @ 000209b0 */

void FUN_000209b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00020810(&PTR_PTR_00035d8c,param_1 + 0x49,param_1 + 0x4c,0,param_2,param_3,param_4);
  return;
}



/* FUNCTION FUN_000209d8 @ 000209d8 */

void FUN_000209d8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00020810(&PTR_PTR_00035d8c,param_1 + 0x49,param_1 + 0x4c,1,param_2,param_3,param_4);
  return;
}



/* FUNCTION XmlUtf8Encode @ 00022810 */

undefined4 XmlUtf8Encode(uint param_1,byte *param_2)

{
  byte bVar1;
  
  if (-1 < (int)param_1) {
    bVar1 = (byte)param_1;
    if ((int)param_1 < 0x80) {
      *param_2 = bVar1;
      return 1;
    }
    if ((int)param_1 < 0x800) {
      *param_2 = (byte)((int)param_1 >> 6) | 0xc0;
      param_2[1] = bVar1 & 0x3f | 0x80;
      return 2;
    }
    if ((int)param_1 < 0x10000) {
      *param_2 = (byte)((int)param_1 >> 0xc) | 0xe0;
      param_2[1] = (byte)((param_1 & 0xfff) >> 6) | 0x80;
      param_2[2] = bVar1 & 0x3f | 0x80;
      return 3;
    }
    if ((int)param_1 < 0x110000) {
      *param_2 = (byte)((int)param_1 >> 0x12) | 0xf0;
      param_2[1] = (byte)((param_1 & 0x3ffff) >> 0xc) | 0x80;
      param_2[2] = (byte)((param_1 & 0xfff) >> 6) | 0x80;
      param_2[3] = bVar1 & 0x3f | 0x80;
      return 4;
    }
  }
  return 0;
}



/* FUNCTION FUN_0002289c @ 0002289c */

void FUN_0002289c(int param_1,undefined4 *param_2,byte *param_3,int *param_4,int param_5)

{
  uint uVar1;
  undefined4 uVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 auStack_2c [8];
  
  pbVar3 = (byte *)*param_2;
  if (param_3 != pbVar3) {
    do {
      uVar1 = (uint)*(byte *)(param_1 + (*pbVar3 + 0xde) * 4);
      if (uVar1 == 0) {
        uVar2 = (**(code **)(param_1 + 0x170))(*(undefined4 *)(param_1 + 0x174));
        uVar1 = XmlUtf8Encode(uVar2,auStack_2c);
        if (param_5 - *param_4 < (int)uVar1) {
          return;
        }
        *param_2 = (byte *)*param_2 + (*(byte *)((uint)*(byte *)*param_2 + param_1 + 0x4c) - 3);
        puVar6 = auStack_2c;
      }
      else {
        if (param_5 - *param_4 < (int)uVar1) {
          return;
        }
        puVar6 = (undefined1 *)(param_1 + (*pbVar3 + 0xde) * 4 + 1);
        *param_2 = pbVar3 + 1;
      }
      puVar4 = puVar6;
      do {
        puVar7 = (undefined1 *)*param_4;
        *param_4 = (int)(puVar7 + 1);
        puVar5 = puVar4 + 1;
        *puVar7 = *puVar4;
        puVar4 = puVar5;
      } while (puVar5 != puVar6 + uVar1);
      pbVar3 = (byte *)*param_2;
    } while (pbVar3 != param_3);
  }
  return;
}



/* FUNCTION XmlUtf16Encode @ 00022928 */

undefined4 XmlUtf16Encode(int param_1,ushort *param_2)

{
  if (-1 < param_1) {
    if (param_1 < 0x10000) {
      *param_2 = (ushort)param_1;
      return 1;
    }
    if (param_1 < 0x110000) {
      param_2[1] = ((ushort)param_1 & 0x3ff) + 0xdc00;
      *param_2 = (short)(param_1 + -0x10000 >> 10) + 0xd800;
      return 2;
    }
  }
  return 0;
}



/* FUNCTION XmlSizeOfUnknownEncoding @ 0002295c */

undefined4 XmlSizeOfUnknownEncoding(void)

{
  return 0x778;
}



/* FUNCTION XmlInitUnknownEncoding @ 00022964 */

int XmlInitUnknownEncoding(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;
  undefined *puVar3;
  char *pcVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  undefined1 *puVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined2 *puVar11;
  uint uVar12;
  
  puVar8 = (undefined1 *)(param_1 + -1);
  puVar3 = &UNK_00035a77;
  do {
    puVar3 = puVar3 + 1;
    puVar8 = puVar8 + 1;
    *puVar8 = *puVar3;
  } while (puVar3 != &UNK_00035be7);
  iVar7 = 0;
  pcVar9 = "";
  while (iVar7 = iVar7 + 1, iVar7 != 0x80) {
    pcVar4 = pcVar9 + 1;
    cVar6 = *pcVar9;
    pcVar9 = pcVar4;
    if ((cVar6 != '\x1c' && cVar6 != '\0') && (*(int *)(param_2 + iVar7 * 4) != iVar7)) {
      return 0;
    }
  }
  puVar10 = (undefined4 *)(param_2 + -4);
  pcVar9 = (char *)(param_1 + 0x4c);
  puVar11 = (undefined2 *)(param_1 + 0x178);
  iVar7 = param_1;
  do {
    puVar10 = puVar10 + 1;
    pcVar4 = (char *)*puVar10;
    if (pcVar4 == (char *)0xffffffff) {
      *pcVar9 = '\x01';
      *puVar11 = 0xffff;
      *(undefined1 *)(iVar7 + 0x378) = 1;
      *(undefined1 *)(iVar7 + 0x379) = 0;
    }
    else if ((int)pcVar4 < 0) {
      if ((int)pcVar4 < -4) {
        return 0;
      }
      *pcVar9 = '\x03' - (char)pcVar4;
      *(undefined1 *)(iVar7 + 0x378) = 0;
      *puVar11 = 0;
    }
    else if ((int)pcVar4 < 0x80) {
      cVar6 = (&DAT_00035ac4)[(int)pcVar4];
      if (pcVar9 + (-0x4c - param_1) != pcVar4 && (cVar6 != '\x1c' && cVar6 != '\0')) {
        return 0;
      }
      *pcVar9 = cVar6;
      *(char *)(iVar7 + 0x379) = (char)pcVar4;
      *(undefined1 *)(iVar7 + 0x378) = 1;
      if (pcVar4 == (char *)0x0) {
        pcVar4 = (char *)0xffff;
      }
      *puVar11 = (short)pcVar4;
    }
    else {
      iVar1 = (int)pcVar4 >> 8;
      if ((int)pcVar4 < 0xe000) {
        if ((0xd7 < iVar1) || ((iVar1 == 0 && ((&DAT_00035ac4)[(int)pcVar4] == '\0')))) {
LAB_00022b3a:
          *pcVar9 = '\0';
          *puVar11 = 0xffff;
          *(undefined1 *)(iVar7 + 0x379) = 0;
          *(undefined1 *)(iVar7 + 0x378) = 1;
          goto joined_r0x00022a64;
        }
      }
      else if (iVar1 == 0xff) {
        if (pcVar4 + -0xfffe < (char *)0x2) goto LAB_00022b3a;
      }
      else if (0xffff < (int)pcVar4) {
        return 0;
      }
      uVar12 = ((uint)pcVar4 & 0xff) >> 5;
      uVar5 = 1 << ((uint)pcVar4 & 0x1f);
      if ((uVar5 & *(uint *)(&DAT_00024430 + (uVar12 + (uint)(byte)(&DAT_00024a30)[iVar1] * 8) * 4))
          == 0) {
        if ((uVar5 & *(uint *)(&DAT_00024430 + (uVar12 + (uint)(byte)(&DAT_00024930)[iVar1] * 8) * 4
                              )) == 0) {
          cVar6 = '\x1c';
        }
        else {
          cVar6 = '\x1a';
        }
        *pcVar9 = cVar6;
      }
      else {
        *pcVar9 = '\x16';
      }
      uVar2 = XmlUtf8Encode(pcVar4,iVar7 + 0x379);
      *(undefined1 *)(iVar7 + 0x378) = uVar2;
      *puVar11 = (short)pcVar4;
    }
joined_r0x00022a64:
    iVar7 = iVar7 + 4;
    pcVar9 = pcVar9 + 1;
    puVar11 = puVar11 + 1;
    if ((undefined4 *)(param_2 + 0x3fc) == puVar10) {
      *(undefined4 *)(param_1 + 0x174) = param_4;
      *(int *)(param_1 + 0x170) = param_3;
      if (param_3 != 0) {
        *(undefined1 **)(param_1 + 0x14c) = &LAB_0001aeb4_1;
        *(undefined1 **)(param_1 + 0x150) = &LAB_0001aeb4_1;
        *(undefined1 **)(param_1 + 0x154) = &LAB_0001aeb4_1;
        *(undefined1 **)(param_1 + 0x158) = &LAB_0001aef0_1;
        *(undefined1 **)(param_1 + 0x15c) = &LAB_0001aef0_1;
        *(undefined1 **)(param_1 + 0x160) = &LAB_0001aef0_1;
        *(undefined1 **)(param_1 + 0x164) = &LAB_0001af2c_1;
        *(undefined1 **)(param_1 + 0x168) = &LAB_0001af2c_1;
        *(undefined1 **)(param_1 + 0x16c) = &LAB_0001af2c_1;
      }
      *(undefined4 *)(param_1 + 0x3c) = 0x2289d;
      *(undefined1 **)(param_1 + 0x40) = &LAB_0001af7c_1;
      return param_1;
    }
  } while( true );
}



/* FUNCTION XmlGetUtf8InternalEncoding @ 00022b84 */

undefined ** XmlGetUtf8InternalEncoding(void)

{
  return &PTR_FUN_0001c004_1_00035da8;
}



/* FUNCTION XmlGetUtf16InternalEncoding @ 00022b94 */

undefined ** XmlGetUtf16InternalEncoding(void)

{
  return &PTR_LAB_00020a00_1_00035f18;
}



/* FUNCTION XmlInitEncoding @ 00022ba4 */

undefined4 XmlInitEncoding(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined1 uVar2;
  
  if (param_3 == 0) {
    uVar2 = 6;
  }
  else {
    iVar1 = FUN_00020674(param_3);
    if (iVar1 == -1) {
      return 0;
    }
    uVar2 = (undefined1)iVar1;
  }
  *(undefined1 *)((int)param_1 + 0x49) = uVar2;
  param_1[0x13] = param_2;
  *param_1 = 0x20961;
  param_1[1] = 0x20989;
  param_1[0xd] = &LAB_0001aea4_1;
  *param_2 = param_1;
  return 1;
}



/* FUNCTION XmlParseXmlDecl @ 00022bec */

void XmlParseXmlDecl(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                    undefined4 param_9,undefined4 param_10)

{
  FUN_00020420(0x206e1,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               param_10);
  return;
}



/* FUNCTION XmlGetUtf8InternalEncodingNS @ 00022c28 */

undefined ** XmlGetUtf8InternalEncodingNS(void)

{
  return &PTR_FUN_0001c004_1_00036088;
}



/* FUNCTION XmlGetUtf16InternalEncodingNS @ 00022c38 */

undefined ** XmlGetUtf16InternalEncodingNS(void)

{
  return &PTR_LAB_00020a00_1_000361f8;
}



/* FUNCTION XmlInitEncodingNS @ 00022c48 */

undefined4 XmlInitEncodingNS(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined1 uVar2;
  
  if (param_3 == 0) {
    uVar2 = 6;
  }
  else {
    iVar1 = FUN_00020674(param_3);
    if (iVar1 == -1) {
      return 0;
    }
    uVar2 = (undefined1)iVar1;
  }
  *(undefined1 *)((int)param_1 + 0x49) = uVar2;
  param_1[0x13] = param_2;
  *param_1 = 0x209b1;
  param_1[1] = 0x209d9;
  param_1[0xd] = &LAB_0001aea4_1;
  *param_2 = param_1;
  return 1;
}



/* FUNCTION XmlParseXmlDeclNS @ 00022c90 */

void XmlParseXmlDeclNS(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                      undefined4 param_9,undefined4 param_10)

{
  FUN_00020420(0x20779,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               param_10);
  return;
}



/* FUNCTION XmlInitUnknownEncodingNS @ 00022ccc */

void XmlInitUnknownEncodingNS(void)

{
  int iVar1;
  
  iVar1 = XmlInitUnknownEncoding();
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x86) = 0x17;
  }
  return;
}



/* FUNCTION FUN_00022cdc @ 00022cdc */

undefined4 FUN_00022cdc(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  
  switch(param_2) {
  case 0xb:
    *param_1 = &LAB_0002346c_1;
    return 0x37;
  case 0xc:
    *param_1 = &LAB_0002346c_1;
    return 1;
  case 0xd:
    *param_1 = &LAB_0002346c_1;
    return 0x38;
  case 0xe:
    return 0;
  case 0xf:
    *param_1 = &LAB_0002346c_1;
    return 0;
  case 0x10:
    iVar1 = (**(code **)(param_5 + 0x1c))
                      (param_5,param_3 + *(int *)(param_5 + 0x44) * 2,param_4,"DOCTYPE");
    if (iVar1 != 0) {
      *param_1 = &LAB_0002334c_1;
      return 3;
    }
    break;
  default:
    if (param_1[4] == 0 && param_2 == 0x1c) {
      return 0x3b;
    }
    break;
  case 0x1d:
    *param_1 = &LAB_00023328_1;
    return 2;
  }
  *param_1 = &LAB_00023328_1;
  return 0xffffffff;
}



/* FUNCTION FUN_00023b90 @ 00023b90 */

undefined4
FUN_00023b90(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == 0x12) {
    iVar2 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,"SYSTEM",param_3);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,"PUBLIC");
      if (iVar2 == 0) goto LAB_00023c00;
      uVar1 = 0xb;
      *param_1 = &LAB_00023a10_1;
    }
    else {
      uVar1 = 0xb;
      *param_1 = &LAB_00023a30_1;
    }
  }
  else {
    if (param_2 == 0x1b) {
      param_1[2] = 0xb;
      *param_1 = &LAB_0002359c_1;
      return 0xc;
    }
    if (param_2 == 0xf) {
      return 0xb;
    }
    if (param_1[4] != 0 || param_2 != 0x1c) {
LAB_00023c00:
      *param_1 = &LAB_00023328_1;
      return 0xffffffff;
    }
    uVar1 = 0x3b;
  }
  return uVar1;
}



/* FUNCTION XmlPrologStateInit @ 00023d70 */

void XmlPrologStateInit(undefined4 *param_1)

{
  param_1[3] = 0;
  param_1[4] = 1;
  *param_1 = 0x22cdd;
  param_1[5] = 0;
  return;
}



/* FUNCTION XmlPrologStateInitExternalEntity @ 00023d88 */

void XmlPrologStateInitExternalEntity(undefined4 *param_1)

{
  param_1[4] = 0;
  param_1[3] = 0;
  *param_1 = &LAB_00023d50_1;
  return;
}



/* FUNCTION _DT_FINI @ 00023d9c */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 00038000 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00038004 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00038008 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memmove @ 0003800c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 00038010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 00038014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION time @ 00038018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcmp @ 0003801c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION realloc @ 00038020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 00038024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00038028 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION srand @ 0003802c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srand(uint __seed)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 00038030 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 00038034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rand @ 00038038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rand(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 0003803c */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __assert_fail @ 00038040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


