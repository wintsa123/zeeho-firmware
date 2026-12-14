/* Ghidra decompilation; not original vendor source. */
/* Program: ccv_array_mp_8733b_fw_nic.IMEM.bin | Language: MIPS:LE:32:16e */

/* FUNCTION FUN_80040000 @ 80040000 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_80040000(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION FUN_800400c8 @ 800400c8 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_800400c8(void)

{
  *DAT_8020180c = 0x800400c9;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION FUN_800402f8 @ 800402f8 */

void FUN_800402f8(char param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  
  uVar3 = DAT_802014fc;
  uVar1 = DAT_802014f4;
  puVar2 = DAT_802014e8;
  if (param_1 == '\x01') {
    *DAT_802014e8 = *DAT_802014e8 & DAT_802014ec;
    *DAT_802014f0 = *DAT_802014f0 & uVar1 | DAT_802014f8;
    *puVar2 = *puVar2 | DAT_802014fc;
    *DAT_80201500 = *DAT_80201500 & 0xffff3fff | 0x4000;
    uVar5 = DAT_80201508;
    puVar4 = DAT_80201504;
    *DAT_80201504 = DAT_80201508;
    *puVar4 = uVar5;
    *puVar4 = DAT_8020150c;
    *puVar4 = DAT_80201510;
    *puVar4 = DAT_80201514;
    *puVar4 = DAT_80201518;
    *puVar4 = DAT_8020151c;
    *puVar4 = DAT_80201520;
    *puVar4 = DAT_80201524;
    *puVar4 = DAT_80201528;
    uVar6 = DAT_80201548;
    uVar1 = DAT_802013fc;
    *puVar4 = DAT_8020152c;
    uVar5 = DAT_80201530;
    *puVar4 = DAT_80201530;
    *puVar4 = uVar5;
    *DAT_80201534 = *DAT_80201534 | uVar1;
    uVar3 = DAT_80201540;
    uVar1 = DAT_8020153c;
    puVar2 = DAT_80201538;
    *DAT_80201538 = *DAT_80201538 & DAT_8020153c | DAT_80201540;
    *DAT_80201544 = *DAT_80201544 & uVar6;
    puVar7 = DAT_8020154c;
    *DAT_8020154c = *DAT_8020154c & 0xffffe3ff | 0x1800;
    *puVar7 = *puVar7 & 0xffff1fff | 0xc000;
    *puVar2 = *puVar2 & uVar1 | uVar3;
    *puVar7 = *puVar7 & 0xffffe3ff | 0x1800;
    *puVar7 = *puVar7 & 0xffff1fff | 0xc000;
  }
  else {
    *DAT_802014f0 = *DAT_802014f0 & DAT_802014f4 | DAT_80201550;
    uVar1 = DAT_802014ec;
    puVar2 = DAT_802014e8;
    *DAT_802014e8 = *DAT_802014e8 & DAT_802014ec;
    *puVar2 = *puVar2 | uVar3;
    *puVar2 = *puVar2 & uVar1;
    *DAT_80201500 = *DAT_80201500 & 0xffff3fff;
    uVar5 = DAT_80201554;
    puVar4 = DAT_80201504;
    *DAT_80201504 = DAT_80201554;
    *puVar4 = uVar5;
    *puVar4 = DAT_80201558;
    *puVar4 = DAT_8020155c;
    *puVar4 = DAT_80201560;
    *puVar4 = DAT_80201564;
    *puVar4 = DAT_80201568;
    *puVar4 = DAT_8020156c;
    *puVar4 = DAT_80201570;
    uVar1 = DAT_80201580;
    *puVar4 = DAT_80201574;
    *puVar4 = DAT_80201578;
    uVar5 = DAT_8020157c;
    *puVar4 = DAT_8020157c;
    *puVar4 = uVar5;
    *DAT_80201534 = *DAT_80201534 & uVar1;
    *DAT_80201538 = *DAT_80201538 & DAT_8020153c | DAT_80201584;
    puVar2 = DAT_8020154c;
    *DAT_8020154c = *DAT_8020154c & 0xffffe3ff | 0x1000;
    *puVar2 = *puVar2 & 0xffff1fff | 0x8000;
  }
  return;
}



/* FUNCTION FUN_800405bc @ 800405bc */

/* WARNING: Instruction at (ram,0x80040650) overlaps instruction at (ram,0x8004064e)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800405bc(char param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int extraout_v1;
  int extraout_v1_00;
  uint uVar7;
  
  puVar2 = DAT_80201594;
  puVar1 = DAT_80201590;
  if (param_1 != '\x01') {
    if (DAT_80206e68 != '\x01') {
      return;
    }
    DAT_80206e68 = 0;
    iVar4 = FUN_800402f8(0);
    **(uint **)(iVar4 + 0x14f0) = **(uint **)(iVar4 + 0x14f0) & DAT_802014f4 | DAT_80201550;
    uVar6 = _DAT_80206e50;
    if ((*DAT_80201588 & DAT_8020158c) == 0) {
      if ((DAT_80201418 & _DAT_80206e50) == 0) {
        *DAT_80201500 = *DAT_80201500 & DAT_802015b8;
        *DAT_802014c0 = uVar6;
        puVar3 = DAT_802015c0;
        puVar5 = DAT_802015bc;
        *DAT_802015bc = *DAT_802015bc | 0x10;
        *puVar3 = *puVar3 & 0xfffffffb;
        *puVar5 = *puVar5 & 0xffffffef;
        (*DAT_80200744)(0xfa);
        *DAT_802014c0 = _DAT_80206e50;
        puVar3 = DAT_802015c0;
        *puVar5 = *puVar5 | 0x10;
        *puVar3 = *puVar3 & 0xfffffffb;
        *puVar5 = *puVar5 & 0xffffffef;
        (*DAT_80200744)(0xfa);
        *DAT_802014d0 =
             DAT_8020159c & *(uint *)(extraout_v1_00 + 0x6e50) |
             DAT_802015a0 & *(uint *)(extraout_v1_00 + 0x6e54);
        *DAT_80201594 = 0;
        puVar5 = DAT_802015b0;
        goto LAB_80040ba0;
      }
      *DAT_802014c0 = _DAT_80206e50;
      puVar3 = DAT_802015c0;
      puVar5 = DAT_802015bc;
      *DAT_802015bc = *DAT_802015bc | 0x10;
      *puVar3 = *puVar3 & 0xfffffffb;
      *puVar5 = *puVar5 & 0xffffffef;
      (*DAT_80200744)(0xfa);
      *DAT_802014c0 = _DAT_80206e50;
      puVar3 = DAT_802015c0;
      *puVar5 = *puVar5 | 0x10;
      *puVar3 = *puVar3 & 0xfffffffb;
      *puVar5 = *puVar5 & 0xffffffef;
      (*DAT_80200744)(0xfa);
      iVar4 = 0x21;
      *DAT_802014d0 =
           DAT_8020159c & *(uint *)(extraout_v1 + 0x6e50) |
           DAT_802015a0 & *(uint *)(extraout_v1 + 0x6e54);
      *DAT_80201594 = 0;
      uVar6 = *DAT_802015b0;
      puVar5 = DAT_802015b0;
    }
    else {
      *DAT_80201500 = *DAT_80201500 & DAT_802015b8;
      *DAT_802014c4 = _DAT_80206e58;
      *DAT_802014d4 = _DAT_80206e5c;
      *DAT_80201590 = 0;
      puVar5 = DAT_802015ac;
LAB_80040ba0:
      uVar6 = *puVar5;
      iVar4 = 0x41;
    }
    *puVar5 = uVar6 & -iVar4;
    *DAT_802015a4 = _DAT_80206e60;
    uVar6 = *DAT_802015b4;
    uVar7 = 7;
    goto LAB_80040bce;
  }
  if (DAT_80206e68 == '\x01') {
    if ((*DAT_80201588 & DAT_8020158c) == 0) {
      *DAT_80201594 = 0;
      *puVar2 = DAT_80201424;
    }
    else {
      *DAT_80201590 = 0;
      *puVar1 = DAT_80201424;
    }
  }
  if (DAT_80206e49 != '\x01') {
    return;
  }
  if (DAT_80206e68 != '\0') {
    return;
  }
  DAT_80206e68 = 1;
  (*DAT_80200744)(1);
  iVar4 = FUN_800402f8();
  **(uint **)(iVar4 + 0x14f0) = **(uint **)(iVar4 + 0x14f0) & DAT_802014f4 | DAT_80201598;
  uVar7 = _DAT_80206e58;
  uVar6 = _DAT_80206e50;
  if ((*DAT_80201588 & DAT_8020158c) == 0) {
    if ((DAT_80201418 & _DAT_80206e50) == 0) {
      if ((_DAT_80206e50 & 0x400) == 0) {
        *DAT_802014c0 = _DAT_80206e50 | 0x2000;
        *DAT_802014d0 = DAT_8020159c & uVar6 | DAT_802015a0 & _DAT_80206e54;
        uVar6 = _DAT_80206e60 & 0xfffffff0;
      }
      else {
        *DAT_802014c0 = (_DAT_80206e50 & 0xffffc3ff | 0x2800) + 2;
        *DAT_802014d0 = (DAT_8020159c & uVar6 | DAT_802015a0 & _DAT_80206e54) + 2;
        uVar6 = _DAT_80206e60 & 0xffff0fff | 0x2000;
      }
      uVar7 = DAT_802015a8;
      *DAT_802015a4 = uVar6;
      *DAT_80201500 = *DAT_80201500 | uVar7;
      *DAT_80201594 = DAT_80201424;
      puVar5 = DAT_802015b0;
      goto LAB_80040912;
    }
    if ((_DAT_80206e50 & 0x400) == 0) {
      *DAT_802014c0 = _DAT_80206e50 | 0x2000;
      *DAT_802014d0 = DAT_8020159c & uVar6 | DAT_802015a0 & _DAT_80206e54;
      uVar6 = _DAT_80206e60 & 0xfffffff0;
    }
    else {
      *DAT_802014c0 = (_DAT_80206e50 & 0xffffc3ff | 0x2800) + 2;
      *DAT_802014d0 = (DAT_8020159c & uVar6 | DAT_802015a0 & _DAT_80206e54) + 2;
      uVar6 = _DAT_80206e60 & 0xffff0fff | 0x2000;
    }
    uVar7 = 0x20;
    *DAT_802015a4 = uVar6;
    *DAT_80201594 = DAT_80201424;
    uVar6 = *DAT_802015b0;
    puVar5 = DAT_802015b0;
  }
  else {
    if ((_DAT_80206e58 & 0x400) == 0) {
      *DAT_802014c4 = _DAT_80206e58 | 0x2000;
      uVar6 = DAT_8020159c & uVar7 | DAT_802015a0 & _DAT_80206e5c;
      puVar5 = DAT_802014d4;
    }
    else {
      *DAT_802014c4 = (_DAT_80206e58 & 0xffffc3ff | 0x2800) + 2;
      *DAT_802014d4 = (DAT_8020159c & uVar7 | DAT_802015a0 & _DAT_80206e5c) + 2;
      uVar6 = _DAT_80206e60 & 0xffff0fff | 0x2000;
      puVar5 = DAT_802015a4;
    }
    *puVar5 = uVar6;
    *DAT_80201500 = *DAT_80201500 | DAT_802015a8;
    *DAT_80201590 = DAT_80201424;
    puVar5 = DAT_802015ac;
LAB_80040912:
    uVar6 = *puVar5;
    uVar7 = 0x40;
  }
  *puVar5 = uVar6 | uVar7;
  uVar6 = *DAT_802015b4;
  uVar7 = 3;
LAB_80040bce:
  *DAT_802015b4 = uVar6 & 0xffffffe0 | uVar7;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80040bdc @ 80040bdc */

void FUN_80040bdc(uint param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  
  if ((*DAT_80201838 & 0x10) == 0) {
    for (uVar2 = 0x88; uVar2 != (param_1 & 0xff) + 0x88; uVar2 = uVar2 + 1) {
      if (((uVar2 & 0xff00) == 0x1000) || ((uVar2 & 0xff00) == 0)) {
        iVar3 = DAT_80201410;
      }
      else {
        iVar3 = DAT_80201414;
      }
      uVar1 = *param_2;
      param_2 = param_2 + 1;
      *(undefined1 *)(uVar2 + iVar3) = uVar1;
    }
    return;
  }
  for (uVar2 = 0x11f0; uVar2 != (param_1 & 0xff) + 0x11f0; uVar2 = uVar2 + 1) {
    if (((uVar2 & 0xff00) == 0x1000) || ((uVar2 & 0xff00) == 0)) {
      iVar3 = DAT_80201410;
    }
    else {
      iVar3 = DAT_80201414;
    }
    uVar1 = *param_2;
    param_2 = param_2 + 1;
    *(undefined1 *)(uVar2 + iVar3) = uVar1;
  }
  return;
}



/* FUNCTION FUN_80040c64 @ 80040c64 */

/* WARNING: Instruction at (ram,0x80040cd8) overlaps instruction at (ram,0x80040cd6)
    */

void FUN_80040c64(undefined4 param_1,uint param_2)

{
  code *pcVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar2 = param_2 & 0xff ^ 1;
  pcVar1 = (code *)FUN_8005064c(s_CCK_TRX_Setting_80202970);
  if (uVar2 == 0) {
    pcVar1 = (code *)(*DAT_802004b0)(0x2a24,0x2000,0);
  }
  else if ((param_2 & 0xff) == 2) {
    pcVar1 = (code *)(*DAT_802004b0)(0x2a24,0x2000,1);
  }
  (*pcVar1)(param_1);
  FUN_80055050();
                    /* WARNING: Could not recover jumptable at 0x80040ce6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80040d88 @ 80040d88 */

/* WARNING: Instruction at (ram,0x80040dbe) overlaps instruction at (ram,0x80040dba)
    */

undefined * FUN_80040d88(undefined1 param_1)

{
  int iVar1;
  
  iVar1 = FUN_80043ef0(param_1);
  (**(code **)(iVar1 + 0x1c8))(1);
  FUN_80042160();
  FUN_80056674(param_1);
  FUN_80043de4();
                    /* WARNING: Treating indirect jump as return */
  return &DAT_80200000;
}



/* FUNCTION FUN_80040dcc @ 80040dcc */

bool FUN_80040dcc(void)

{
  return DAT_80204877 == '\x10';
}



/* FUNCTION FUN_80040de0 @ 80040de0 */

bool FUN_80040de0(void)

{
  return DAT_80204877 == '\0';
}



/* FUNCTION FUN_80040df0 @ 80040df0 */

bool FUN_80040df0(void)

{
  return DAT_8020487a == '\x01';
}



/* FUNCTION FUN_80040e04 @ 80040e04 */

void FUN_80040e04(undefined1 *param_1)

{
  *param_1 = 0;
  return;
}



/* FUNCTION FUN_80040e0c @ 80040e0c */

/* WARNING: Instruction at (ram,0x80040e30) overlaps instruction at (ram,0x80040e2e)
    */

undefined1 * FUN_80040e0c(void)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = &DAT_80202d64;
  iVar2 = 0;
  do {
    if (*pcVar1 == '\0') {
      (&DAT_80202d64)[iVar2 * 5] = 1;
      return &DAT_80202d64 + iVar2 * 5;
    }
    iVar2 = iVar2 + 1;
    pcVar1 = pcVar1 + 5;
  } while (iVar2 != 8);
  return (undefined1 *)0x0;
}



/* FUNCTION FUN_80040e3c @ 80040e3c */

/* WARNING: Instruction at (ram,0x80040e50) overlaps instruction at (ram,0x80040e4e)
    */

undefined4 * FUN_80040e3c(uint param_1,undefined4 param_2)

{
  if (param_1 < 6) {
    (&DAT_80202d00)[param_1] = param_2;
    return (undefined4 *)&DAT_80200000;
  }
  iRam80202d40 = iRam80202d40 + 1;
  return &DAT_80202d00;
}



/* FUNCTION FUN_80040e60 @ 80040e60 */

void FUN_80040e60(void)

{
  DAT_80202d2c = (*DAT_80200174)(&DAT_80202d00,0,100);
  DAT_80202d2e = 0x30;
  FUN_80040e3c(0,0x80057c9d);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80040eb4 @ 80040eb4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80040eb4(uint param_1,char param_2)

{
  uint uVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar2 = param_1 & 0xff;
  uVar1 = uVar2 >> 3;
  if (param_2 == '\x01') {
    (&DAT_80206b78)[uVar1] = (byte)(1 << (param_1 & 7)) | (&DAT_80206b78)[uVar1];
    uVar1 = (*DAT_802005f8)(uVar2,0);
    if (uVar2 == uVar1) {
      _DAT_80206db4 = (ushort)((uint)*DAT_802013d8 >> 0x10) & 0xfff;
    }
  }
  else {
    (&DAT_80206b78)[uVar1] = ~(byte)(1 << (param_1 & 7)) & (&DAT_80206b78)[uVar1];
    (*DAT_802005f8)(uVar2,1);
  }
                    /* WARNING: Could not recover jumptable at 0x80040f44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80040f48 @ 80040f48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80040f48(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined *puVar6;
  int *piVar7;
  int local_88 [16];
  int local_48 [16];
  
  puVar6 = &DAT_80200000;
  func_0x80017730(local_88,&DAT_80200000,0x40);
  iVar2 = func_0x80017730(local_48,puVar6 + 0xa04,0x40);
  *(undefined2 *)(iVar2 + 0x6eac) = 0x6000;
  *(undefined2 *)(iVar2 + 0x6eae) = 0x6000;
  for (uVar3 = 0; (&DAT_80202aa0)[uVar3] != 0; uVar3 = uVar3 + 1 & 0xffff) {
    *(undefined4 *)((uint)_DAT_80206eae + DAT_802013dc) = (&DAT_80202aa0)[uVar3];
    _DAT_80206eae = _DAT_80206eae + 4;
  }
  iVar2 = 0;
  do {
    if ((*(uint *)(iVar2 + DAT_802013e0) & 0x8000) != 0) {
      iVar5 = 0;
      do {
        piVar1 = (int *)((int)local_88 + iVar5);
        piVar4 = local_48;
        piVar7 = (int *)((int)piVar4 + iVar5);
        iVar5 = iVar5 + 8;
        *piVar7 = iVar2 * 2 + *piVar1;
      } while (iVar5 != 0x40);
      do {
        iVar5 = *piVar4;
        piVar4 = piVar4 + 1;
        *(int *)((uint)_DAT_80206eae + DAT_802013dc) = iVar5;
        _DAT_80206eae = _DAT_80206eae + 4;
      } while (piVar4 != local_48 + 0x10);
    }
    iVar2 = iVar2 + 0x20;
  } while (iVar2 != 0x400);
                    /* WARNING: Treating indirect jump as return */
  return 0xff;
}



/* FUNCTION FUN_8004102c @ 8004102c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004102c(char param_1)

{
  uint *puVar1;
  undefined1 uVar2;
  uint uVar3;
  
  puVar1 = puRam802013e4;
  uVar3 = (uint)_DAT_80206eae;
  do {
  } while ((int)*puRam802013e4 < 0);
  *puRam802013e4 = (uint)(uRam80206eac >> 3) | *puRam802013e4 & uRam802013e8;
  *puVar1 = ((uVar3 - 8 & 0xffff) >> 3) << 0xc | *puVar1 & 0xfff;
  uVar2 = 1;
  if (param_1 == '\0') {
    uVar2 = 2;
  }
  *puRam802013ec = uVar2;
  do {
  } while ((int)*puRam802013e4 < 0);
  return;
}



/* FUNCTION FUN_8004109c @ 8004109c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004109c(char param_1)

{
  short sVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == '\0') {
    _DAT_80206eae = _DAT_80206eae - 0xbc;
    (*DAT_80200230)(0,(uint)_DAT_80206eae + DAT_802013f0,DAT_802013f4,0xbc,0,0);
  }
  else {
    iVar2 = (*DAT_80200230)(0,DAT_802013f4,(uint)_DAT_80206eae + DAT_802013f0,0xbc,0,0);
    sVar1 = (**(code **)(iVar2 + 0x234))(0,0);
    _DAT_80206eae = sVar1 + 0xbc;
  }
                    /* WARNING: Could not recover jumptable at 0x80041146. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80041168 @ 80041168 */

void FUN_80041168(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 unaff_retaddr;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  (*DAT_80200178)(param_1 + 2,param_4,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80041190 @ 80041190 */

void FUN_80041190(uint param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_18 [12];
  
  uVar3 = (param_1 & 0xff) << 0xb | DAT_802013fc;
  iVar4 = 0;
  do {
    *DAT_80201400 = uVar3;
    iVar1 = (*DAT_80200494)(0x69b,0x80,0,0x14,auStack_18);
    uVar3 = uVar3 + 0x100;
    puVar2 = (undefined4 *)(param_2 + iVar4);
    iVar4 = iVar4 + 4;
    *puVar2 = **(undefined4 **)(iVar1 + 0x1404);
  } while (iVar4 != 0x14);
                    /* WARNING: Could not recover jumptable at 0x800411f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_800412c0 @ 800412c0 */

/* WARNING: Instruction at (ram,0x800412e0) overlaps instruction at (ram,0x800412de)
    */

void FUN_800412c0(undefined1 param_1,char param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_retaddr;
  
  pcVar1 = DAT_802001a8;
  if (param_2 == '\0') {
    switch(param_1) {
    case 0:
      pcVar1 = DAT_802001ac;
      break;
    case 1:
      goto switchD_800412de_caseD_1;
    case 2:
      goto switchD_800412de_caseD_2;
    case 3:
      goto switchD_800412de_caseD_3;
    case 4:
      goto switchD_800412de_caseD_4;
    default:
      goto switchD_800412de_default;
    }
code_r0x80041306:
    uVar2 = 0;
    uVar3 = 8;
  }
  else {
    switch(param_1) {
    case 0:
      goto code_r0x80041306;
    case 1:
switchD_800412de_caseD_1:
      uVar2 = 4;
      uVar3 = DAT_80201418;
      break;
    case 2:
switchD_800412de_caseD_2:
      uVar2 = 4;
      uVar3 = DAT_8020141c;
      break;
    case 3:
switchD_800412de_caseD_3:
      uVar2 = 4;
      uVar3 = DAT_80201420;
      break;
    case 4:
switchD_800412de_caseD_4:
      uVar2 = 4;
      uVar3 = DAT_80201424;
      break;
    default:
      goto switchD_800412de_default;
    }
  }
  (*pcVar1)(uVar2,uVar3,param_3,unaff_retaddr);
switchD_800412de_default:
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80041364 @ 80041364 */

/* WARNING: Instruction at (ram,0x80041384) overlaps instruction at (ram,0x80041382)
    */

void FUN_80041364(undefined1 param_1,char param_2)

{
  byte bVar1;
  undefined *puVar2;
  code *pcVar3;
  byte *pbVar4;
  byte bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (param_2 == '\0') {
    pcVar3 = DAT_802001a8;
    switch(param_1) {
    case 0:
      uVar6 = 1;
      pcVar3 = DAT_802001ac;
      uVar7 = uRam80201428;
      break;
    case 1:
      uVar6 = 4;
      uVar7 = 0xf;
      break;
    case 2:
      uVar6 = 4;
      uVar7 = 0xf0;
      break;
    case 3:
      uVar6 = 4;
      uVar7 = 0xf00;
      break;
    case 4:
      uVar6 = 4;
      uVar7 = 0xf000;
      break;
    default:
      puVar2 = &DAT_80200000;
      goto code_r0x80041450;
    }
    puVar2 = (undefined *)(*pcVar3)(uVar6,uVar7);
code_r0x80041450:
    pbVar4 = *(byte **)(puVar2 + 0x142c);
    bVar1 = 0xf8;
    bVar5 = *pbVar4;
    goto LAB_80041458;
  }
  switch(param_1) {
  case 0:
    uVar6 = 1;
    uVar7 = uRam80201428;
    break;
  case 1:
    uVar6 = 4;
    uVar7 = 0xf;
    break;
  case 2:
    uVar6 = 4;
    uVar7 = 0xf0;
    break;
  case 3:
    uVar6 = 4;
    uVar7 = 0xf00;
    break;
  case 4:
    uVar6 = 4;
    uVar7 = 0xf000;
    break;
  default:
    puVar2 = &DAT_80200000;
    goto code_r0x800413d8;
  }
  puVar2 = (undefined *)(*DAT_802001a8)(uVar6,uVar7);
code_r0x800413d8:
  pbVar4 = *(byte **)(puVar2 + 0x142c);
  bVar5 = 0xff;
  bVar1 = *pbVar4 | 7;
LAB_80041458:
  *pbVar4 = bVar1 & bVar5;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004156c @ 8004156c */

void FUN_8004156c(char param_1,byte param_2)

{
  if (param_1 == '\x01') {
    DAT_80206daf = param_2;
  }
  else if (param_1 == '\0') {
    DAT_80206dac = DAT_80206dac & 0xfe | param_2 & 1;
  }
  else if (param_1 == '\x02') {
    DAT_80206e48 = param_2;
  }
  if ((*DAT_80201430 & 0x10) != 0) {
    *DAT_80201434 = DAT_80206dac << 7 | DAT_80206daf & 0x7f;
    *DAT_80201438 = DAT_80206e48;
  }
  return;
}



/* FUNCTION FUN_800415f8 @ 800415f8 */

void FUN_800415f8(void)

{
  undefined4 unaff_retaddr;
  
  (*DAT_80200174)(0x802051eb,0,7,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80041618 @ 80041618 */

void FUN_80041618(undefined1 param_1)

{
  int iVar1;
  
  DAT_80206dac = DAT_80206dac & 0xbd;
  DAT_80206dad = DAT_80206dad & 0xef;
  DAT_80206db9 = 0;
  DAT_80206db1 = 0;
  DAT_80206dba = 0;
  iVar1 = (*DAT_802001c0)(param_1);
  iVar1 = (**(code **)(iVar1 + 0x1c8))(param_1);
  (**(code **)(iVar1 + 0x1cc))(param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80041688 @ 80041688 */

undefined8 FUN_80041688(void)

{
  uint uVar1;
  
  uVar1 = (uint)*DAT_8020143c;
  if (uVar1 == 0xff) {
    uVar1 = 7;
  }
  return CONCAT44(uVar1,0xff);
}



/* FUNCTION FUN_800416b4 @ 800416b4 */

/* WARNING: Instruction at (ram,0x800416c4) overlaps instruction at (ram,0x800416c2)
    */

undefined * FUN_800416b4(char param_1,char param_2)

{
  if (param_1 == '\x01') {
    DAT_80206db6 = '\x02';
  }
  else {
    if (param_1 != '\x02') {
      return &DAT_80200000;
    }
    if (param_2 == '\0') {
      DAT_80206db6 = cRam802051d9;
    }
    else {
      DAT_80206db6 = param_2 + -1;
    }
  }
  DAT_80206db7 = DAT_80206db6;
  DAT_80206dac = DAT_80206dac | 0x40;
  return (undefined *)0x80205138;
}



/* FUNCTION FUN_80041710 @ 80041710 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80041710(void)

{
  uint in_v0;
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = in_v0 ^ 1;
  FUN_80041688();
  if (((uVar2 == 0) && ((DAT_80206dac & 4) == 0)) && (DAT_80206e48 < 5)) {
    uVar1 = 1;
    _DAT_80207048 = DAT_80206dac & 4;
  }
  else {
    uVar1 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}



/* FUNCTION FUN_800417f8 @ 800417f8 */

void FUN_800417f8(undefined1 param_1)

{
  int iVar1;
  
  iVar1 = (*DAT_8020021c)(param_1,0);
  (**(code **)(iVar1 + 0x214))(1,0,0);
  FUN_8004156c();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004182c @ 8004182c */

void FUN_8004182c(undefined1 param_1)

{
  undefined1 uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  undefined *puVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  if (((DAT_80206dad & 4) == 0) && (DAT_80206e4b != '\0')) {
    *DAT_80201444 = *DAT_80201444 + '\x01';
  }
  if (((DAT_80206dad & 4) == 0) && (DAT_80206e4b == '\0')) {
    (*DAT_8020021c)(1,3);
    puVar5 = &DAT_80200000;
  }
  else {
    (*DAT_8020021c)(param_1,0xc);
    iVar2 = FUN_8004156c(1);
    uVar1 = DAT_80206bc2;
    pcVar3 = *(code **)(iVar2 + 0x3b8);
    uVar6 = 0x7f;
    uVar4 = (*DAT_802003bc)(DAT_80206bc2,0x7f);
    iVar2 = (*pcVar3)(uVar1,uVar6 & uVar4);
    uVar1 = DAT_80206bc2;
    pcVar3 = *(code **)(iVar2 + 0x3b8);
    uVar6 = 0xdf;
    uVar4 = (*DAT_802003bc)(DAT_80206bc2,0xdf);
    iVar2 = (*pcVar3)(uVar1,uVar6 & uVar4);
    puVar5 = (undefined *)(**(code **)(iVar2 + 0x468))(0xc);
  }
  (**(code **)(puVar5 + 0x214))(0xff,0,0);
                    /* WARNING: Could not recover jumptable at 0x80041918. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004191c @ 8004191c */

/* WARNING: Instruction at (ram,0x800419e6) overlaps instruction at (ram,0x800419e4)
    */

void FUN_8004191c(void)

{
  undefined1 uVar1;
  uint uVar2;
  code *pcVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((DAT_80206dad & 8) == 0) {
    puVar4 = &DAT_80200000;
  }
  else {
    (*DAT_8020021c)(1,1);
    FUN_8004156c();
    uVar1 = DAT_80206bc2;
    pcVar3 = DAT_802003b8;
    iVar5 = 0x80;
    uVar2 = (*DAT_802003bc)(DAT_80206bc2,0x80);
    iVar5 = (*pcVar3)(uVar1,(-iVar5 | uVar2) & 0xff);
    uVar1 = DAT_80206bc2;
    pcVar3 = *(code **)(iVar5 + 0x3b8);
    uVar6 = 0x20;
    uVar2 = (*DAT_802003bc)(DAT_80206bc2,0x20);
    iVar5 = (*pcVar3)(uVar1,(uVar6 | uVar2) & 0xff);
    puVar4 = (undefined *)(**(code **)(iVar5 + 0x468))(4);
  }
  (**(code **)(puVar4 + 0x214))(0xff,0,0);
                    /* WARNING: Could not recover jumptable at 0x80041a0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80041a0c @ 80041a0c */

void FUN_80041a0c(void)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  
  (*DAT_80200214)(0xff,2,0x2e);
  iVar2 = FUN_8004156c(1);
  uVar1 = DAT_80206bc2;
  pcVar5 = *(code **)(iVar2 + 0x3b8);
  uVar4 = 0xbf;
  uVar3 = (*DAT_802003bc)(DAT_80206bc2,0xbf);
  iVar2 = (*pcVar5)(uVar1,uVar4 & uVar3);
  (**(code **)(iVar2 + 0x468))(2);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80041a68 @ 80041a68 */

void FUN_80041a68(void)

{
  undefined1 uVar1;
  int iVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  (*DAT_80200214)(0xff,4,0);
  iVar2 = FUN_8004156c(1);
  uVar1 = DAT_80206bc2;
  pcVar3 = *(code **)(iVar2 + 0x3b8);
  uVar4 = (*DAT_802003bc)(DAT_80206bc2);
  iVar2 = (*pcVar3)(uVar1,((uint)((ulonglong)uVar4 >> 0x20) | (uint)uVar4) & 0xff);
  (**(code **)(iVar2 + 0x468))(4);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80041ac8 @ 80041ac8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80041ac8(void)

{
  _DAT_80206e8c = 20000;
  DAT_80206e98 = (DAT_80206dfd + '\x05') * '\b';
  DAT_80206e91 = 1;
  _DAT_80206e74 = 0;
  _DAT_80206e78 = 0;
  _DAT_80206e7c = 0;
  _DAT_80206e80 = 0;
  _DAT_80206e84 = 0;
  _DAT_80206e88 = 0;
  DAT_80206e90 = 0;
  _DAT_80206e92 = 0;
  DAT_80206e95 = 0;
  DAT_80206e9b = 0;
  DAT_80206e97 = 0;
  DAT_80206e94 = DAT_80206e98;
  DAT_80206e99 = 0;
  DAT_80206e9a = 0;
  DAT_80206e9c = 0;
  DAT_80206e9d = 0;
  DAT_80206e9e = 0;
  _DAT_80206ea0 = 0;
  return;
}



/* FUNCTION FUN_80041b38 @ 80041b38 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80041b38(char param_1,char param_2,char param_3)

{
  byte bVar1;
  
  if ((DAT_80206dad & 0x20) == 0) {
    if ((DAT_80206dac & 1) == 0) {
      bRam80206dcb = 0x30;
      param_3 = param_3 + '0';
      bRam80206dca = 0x28;
    }
    else {
      bRam80206dcb = (DAT_80206dfd + '\x05') * '\b';
      bRam80206dca = (DAT_80206dfd + '\x03') * '\b';
    }
    if (bRam80206dca < DAT_80206dc9) {
      DAT_80206db8 = param_3 + (param_2 - bRam80206dca);
      DAT_80206dcc = bRam80206dcb - bRam80206dca;
    }
    else {
      DAT_80206dcc = (param_1 + bRam80206dcb) - param_2;
      DAT_80206db8 = param_3;
    }
    if (bRam80206dcb + 0x50 < (uint)DAT_80206dcc) {
      DAT_80206dcc = (byte)(bRam80206dcb + 0x50);
    }
    bVar1 = DAT_80206dcc;
    _DAT_80206dc4 = (ushort)(DAT_80206dcc >> 3);
    *DAT_80201448 = DAT_80206dcc >> 3;
    *DAT_8020144c = bVar1 & 7 | *DAT_8020144c & 0xf8;
    DAT_80206dad = DAT_80206dad & 0xbf;
  }
  else {
    DAT_80206dad = DAT_80206dad | 0x40;
  }
  return;
}



/* FUNCTION FUN_80041c34 @ 80041c34 */

void FUN_80041c34(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 unaff_retaddr;
  
  FUN_80041b38(param_1,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80041c4c @ 80041c4c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80041c4c(void)

{
  char cVar1;
  uint uVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  uint uStack_18;
  
  if (((DAT_802051d0 & 0xf) == 1) || (uStack_18 = 1, (DAT_802051d0 & 0xf) != 0)) {
    uStack_18 = (uint)DAT_80206db6;
  }
  _DAT_80206e00 = (_DAT_80206e00 + -0x46) - (uint)_DAT_80206e4e;
  _DAT_80206e88 = _DAT_80206e84;
  _DAT_80206e04 = _DAT_80206e04 + 0x46;
  uVar2 = _DAT_80206e00;
  if (_DAT_80206e04 <= _DAT_80206e00) {
    uVar4 = _DAT_80206e00 - _DAT_80206e04;
    _DAT_80206e74 = _DAT_80206e78;
    uVar2 = _DAT_80206e78;
    if (uVar4 < _DAT_80206e78) {
      uVar2 = uVar4;
    }
    uVar5 = _DAT_80206e00 - _DAT_80206e84;
    _DAT_80206e7c = _DAT_80206e80;
    _DAT_80206e78 = uVar4;
    _DAT_80206e84 = _DAT_80206e00;
    if (DAT_80206e91 == '\x01') {
      DAT_80206dcd = '`';
      DAT_80206dc9 = 0;
      DAT_80206dc8 = 0;
      _DAT_80206e80 = uVar2;
      uVar2 = FUN_80041c34(0,0,0x60,3);
      if (((uVar2 != 0) && (uVar5 < uStack_18 * iRam80201450 + 50000)) &&
         (uStack_18 * iRam80201450 - 50000 < uVar5)) {
        DAT_80206e90 = DAT_80206e90 + '\x01';
        if (_DAT_80206e78 < uVar2) {
          if (_DAT_80206e78 < _DAT_80206e8c) {
            _DAT_80206e8c = _DAT_80206e78;
          }
        }
        else if (uVar2 < _DAT_80206e8c) {
          _DAT_80206e8c = uVar2;
        }
      }
      uVar2 = _DAT_80206e84;
      if (DAT_80206e90 == ' ') {
        DAT_80206e91 = '\0';
        DAT_80206e90 = '\0';
        DAT_80206e99 = (char)(_DAT_80206e8c >> 8);
        _DAT_80206e8c = 20000;
      }
    }
    else {
      if (DAT_80206e9d != '\0') {
        if (uVar2 < _DAT_80206e80) {
          if (0x7f < uVar2) {
            sVar3 = 8;
            if (uVar2 < 300) goto code_r0x80041f3c;
            if (uVar2 < 700) goto code_r0x80041f36;
            if (uVar2 < 900) goto code_r0x80041f3a;
          }
code_r0x80041f32:
          sVar3 = 0;
        }
        else {
          if (uVar2 < 0x80) goto code_r0x80041f32;
          if (uVar2 < 500) {
code_r0x80041f36:
            sVar3 = 0x10;
          }
          else if (uVar2 < 700) {
code_r0x80041f3a:
            sVar3 = 0x20;
          }
          else {
            sVar3 = 0x30;
            if (1099 < uVar2) goto code_r0x80041f32;
          }
        }
code_r0x80041f3c:
        _DAT_80206e92 = sVar3 + _DAT_80206e92;
        if ((uStack_18 * iRam80201450 + 50000 < uVar5) || (uVar5 < uStack_18 * iRam80201450 - 50000)
           ) {
          if (uVar5 < uStack_18 * iRam80201450 + iRam80201454) {
            DAT_80206e9e = DAT_80206e9e + 1;
          }
          _DAT_80206e92 = 0;
        }
        else if (uVar4 < 0x2711) {
          DAT_80206dbb = DAT_80206dbb + '\x01';
          _DAT_80206ea0 = uVar4 + _DAT_80206ea0;
        }
        if ((ushort)(DAT_80206dc8 + 1) < _DAT_80206e92 >> 7) {
          DAT_80206dc9 = DAT_80206e97 + DAT_80206dc8 + 1;
        }
        else {
          DAT_80206dc9 = (char)(_DAT_80206e92 >> 7) + DAT_80206e97;
        }
        if ((DAT_80206dbb == -0x80) || (0xf < DAT_80206e9e)) {
          DAT_80206dc8 = 0;
          _DAT_80206e92 = 0;
          if ((_DAT_80206ea0 >> 7 < 0x5dd) && (DAT_80206e9e < 0x10)) {
code_r0x800420ae:
            DAT_80206dcd = bRam80206e96;
          }
          else {
            if ((DAT_80206e9e < 0x10) && (500 < _DAT_80206ea0 >> 7)) {
              if (DAT_80206e9b < 3) {
                DAT_80206e9b = DAT_80206e9b + 1;
                DAT_80206e97 = DAT_80206e97 + 1;
              }
              goto code_r0x800420ae;
            }
            DAT_80206e9b = 0;
            DAT_80206e98 = (DAT_80206dfd + '\x05') * '\b';
            DAT_80206e97 = 0;
            DAT_80206e95 = 0;
            DAT_80206e9d = '\0';
            bRam80206e96 = '\0';
            DAT_80206e91 = '\x01';
            DAT_80206dcd = '`';
          }
          DAT_80206dbb = '\0';
          DAT_80206dbc = 0;
          _DAT_80206ea0 = 0;
          DAT_80206e9e = 0;
          DAT_80206dc9 = DAT_80206e97;
        }
        _DAT_80206e80 = uVar2;
        FUN_80041c34(DAT_80206dc8,DAT_80206dc9,DAT_80206dcd);
        goto code_r0x800420f6;
      }
      if (uVar2 < _DAT_80206e80) {
        if (uVar2 < 0x80) {
code_r0x80041dc2:
          sVar3 = 0;
        }
        else {
          sVar3 = 0xc;
          if (((499 < uVar2) && (sVar3 = 0x24, 999 < uVar2)) && (sVar3 = 0x40, 0x5db < uVar2)) {
            sVar3 = 0x58;
          }
        }
      }
      else {
        if (uVar2 < 0x80) goto code_r0x80041dc2;
        sVar3 = 0x14;
        if (((499 < uVar2) && (sVar3 = 0x2c, 999 < uVar2)) && (sVar3 = 0x48, 0x5db < uVar2)) {
          sVar3 = 0x60;
        }
      }
      _DAT_80206e92 = sVar3 + _DAT_80206e92;
      if ((uVar5 < uStack_18 * iRam80201450 + 50000) && (uStack_18 * iRam80201450 - 50000 < uVar5))
      {
        uVar5 = (uVar4 >> 7) + (uint)DAT_80206e9a;
        if (uVar5 < DAT_80206e98) {
          DAT_80206e98 = (byte)uVar5;
        }
        uVar4 = (uVar4 >> 7) + (uint)DAT_80206e9a;
        if (DAT_80206e95 < uVar4) {
          DAT_80206e95 = (byte)uVar4;
        }
      }
      else {
        _DAT_80206e92 = 0;
      }
      DAT_80206e9a = (byte)(_DAT_80206e92 >> 7);
      DAT_80206dc9 = DAT_80206e9a + DAT_80206e99;
      if (DAT_80206e94 < DAT_80206dc9) {
        DAT_80206dc9 = DAT_80206e94;
      }
      DAT_80206dc8 = 0;
      DAT_80206dcd = '`';
      _DAT_80206e80 = uVar2;
      cVar1 = FUN_80041c34(0,DAT_80206dc9,0x60,3);
      DAT_80206e9c = cVar1 + '\x01';
      uVar2 = _DAT_80206e84;
      if (DAT_80206e9c == '@') {
        DAT_80206e9c = '\0';
        _DAT_80206e92 = 0;
        DAT_80206e97 = (DAT_80206e98 >> 1) + DAT_80206e99;
        bRam80206e96 = DAT_80206e99 + DAT_80206e95 + cRam80206e6d + 8;
        DAT_80206e9d = '\x01';
        if (bRam80206e96 < 0x60) {
          bRam80206e96 = 0x60;
        }
        DAT_80206dcd = bRam80206e96 + 0x10;
        DAT_80206dbc = 0;
        bRam80206e96 = DAT_80206dcd;
      }
    }
  }
  _DAT_80206e84 = uVar2;
code_r0x800420f6:
                    /* WARNING: Could not recover jumptable at 0x800420fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80042100 @ 80042100 */

/* WARNING: Instruction at (ram,0x80042158) overlaps instruction at (ram,0x80042154)
    */

void FUN_80042100(void)

{
  undefined4 unaff_retaddr;
  
  if (DAT_802051d6 < DAT_80206db9) {
    DAT_80206dbc = DAT_80206dbc + '\x01';
  }
  DAT_80206dc8 = DAT_80206dc8 + '\x01';
  DAT_80206dcd = (DAT_80206db9 - 2) * '\b' + DAT_80206db8;
  FUN_80041c34(DAT_80206dc8,DAT_80206dc9,DAT_80206dcd,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80042160 @ 80042160 */

/* WARNING: Instruction at (ram,0x80042190) overlaps instruction at (ram,0x8004218e)
    */

void FUN_80042160(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  undefined1 local_18 [2];
  undefined1 local_16;
  undefined2 local_a;
  
  local_18[0] = 0x1e;
  local_a = 1;
  local_16 = param_1;
  (*DAT_80200520)(local_18,DAT_802051d2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80042198 @ 80042198 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80042198(uint param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined2 local_20;
  uint local_18;
  
  local_28 = DAT_80200e78;
  local_24 = DAT_80200e7c;
  local_18 = param_1 & 0xff;
  local_20 = DAT_80200e80;
  uVar2 = (uint)DAT_80200488 ^ 1;
  (*DAT_80200488)(DAT_802051ec);
  if ((uVar2 == 0) && ((DAT_802051cf & 0x7f) != 0)) {
    uVar1 = *(ushort *)((int)&local_28 + local_18 * 2);
    if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
      uVar2 = *(uint *)((uint)*(ushort *)((int)&local_28 + local_18 * 2) + DAT_80201410);
    }
    else {
      uVar2 = *(uint *)((uint)uVar1 + DAT_80201414);
    }
    if ((uVar2 & 0x2000) == 0) {
      _DAT_80207040 = _DAT_80207040 + 1;
      return 0;
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return 1;
}



/* FUNCTION FUN_80042378 @ 80042378 */

void FUN_80042378(uint param_1)

{
  int iVar1;
  code *pcVar2;
  
  pcVar2 = DAT_802004d8 + (param_1 & 0xff);
  (*DAT_802004d8)();
  iVar1 = (*DAT_80200178)(0x8020702c,(int)pcVar2 * 0x80 + DAT_80201488,0x10);
  *(uint *)(iVar1 + 0x6eb8) = (uint)*(byte *)(iVar1 + 0x7031) << 7;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800423c8 @ 800423c8 */

void FUN_800423c8(uint param_1)

{
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  undefined *puVar1;
  code *pcVar2;
  int iVar3;
  undefined4 unaff_retaddr;
  
  pcVar2 = DAT_802004d8 + (param_1 & 0xff);
  (*DAT_802004d8)();
  iVar3 = (int)pcVar2 * 0x80;
  puVar1 = &DAT_80200000;
  (*DAT_80200178)(0x802072ae,iVar3 + 0x28 + DAT_802013dc);
  (*DAT_80200178)(0x802072fa,iVar3 + 0x2a + *(int *)(puVar1 + 0x13dc),2);
  puVar1 = &DAT_80200000;
  (*DAT_80200178)(0x80207440,iVar3 + 0x2c + *(int *)(extraout_v1 + 0x13dc));
  iVar3 = (*DAT_80200178)(0x80207300,iVar3 + 0x30 + *(int *)(puVar1 + 0x13dc),0xa0);
  (*DAT_80200178)(0x802072e8,iVar3 + 0xd0 + DAT_802013dc,1);
  (*DAT_80200178)(0x802072f8,iVar3 + 0xd1 + *(int *)(extraout_v1_00 + 0x13dc),1);
  (*DAT_80200178)(0x802072ec,iVar3 + 0xd1 + *(int *)(extraout_v1_01 + 0x148c),4,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800424c4 @ 800424c4 */

undefined * FUN_800424c4(void)

{
  (*DAT_802004d8)();
                    /* WARNING: Treating indirect jump as return */
  return &DAT_80200000;
}



/* FUNCTION FUN_800424f4 @ 800424f4 */

void FUN_800424f4(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar3 = 0;
  *DAT_80201494 = *DAT_80201494 & DAT_80201498;
  *DAT_8020149c = 0;
  *DAT_802014a0 = *DAT_802014a0 | DAT_80201418;
  bVar1 = *DAT_802014a4;
  do {
    if ((bVar1 & 1) == 0) break;
    iVar3 = iVar3 + 1;
    iVar2 = (*DAT_80200744)(10);
    bVar1 = **(byte **)(iVar2 + 0x14a4);
  } while (iVar3 != 0xfb);
  *DAT_802014a8 = *DAT_802014a8 | DAT_802013fc;
  *DAT_802014ac = DAT_80206eef;
                    /* WARNING: Could not recover jumptable at 0x80042598. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004259c @ 8004259c */

void FUN_8004259c(void)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint local_140 [78];
  
  puVar4 = local_140;
  puVar3 = local_140 + 0x4e;
  func_0x80017730(puVar4,puVar3,0x138);
  for (; puVar4 != puVar3; puVar4 = puVar4 + 2) {
    uVar1 = *puVar4 & 0xff00;
    if ((uVar1 == 0x1000) || (uVar1 == 0)) {
      iVar2 = DAT_80201410;
    }
    else {
      iVar2 = DAT_80201414;
    }
    *(uint *)(*puVar4 + iVar2) = puVar4[1];
  }
  *DAT_802014b0 = DAT_802014b4;
  *DAT_802014b8 = DAT_802014bc;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800426d4 @ 800426d4 */

bool FUN_800426d4(void)

{
  return (DAT_802051cf & 0x7f) == 0;
}



/* FUNCTION FUN_800426e8 @ 800426e8 */

undefined * FUN_800426e8(void)

{
  undefined4 unaff_retaddr;
  
  (*DAT_80200174)(&DAT_802051dd,0,7,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return &DAT_80200000;
}



/* FUNCTION FUN_80042708 @ 80042708 */

byte FUN_80042708(void)

{
  return DAT_802051dd >> 1 & 1;
}



/* FUNCTION FUN_80042718 @ 80042718 */

void FUN_80042718(void)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (((in_v0 != 0) ||
      ((((FUN_80042708(), DAT_802004dc == 0 && ((*(code *)0x0)(), *DAT_802014d8 == '\0')) &&
        ((DAT_80207068 & 1) == 0)) && (((*DAT_802014dc & 2) != 0 && (*DAT_802014e0 == '\0')))))) &&
     (DAT_802004d4 != (code *)0x0)) {
    (*DAT_802004d4)();
  }
                    /* WARNING: Could not recover jumptable at 0x800427a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_800427a4 @ 800427a4 */

byte FUN_800427a4(void)

{
  return DAT_802051dd & 1;
}



/* FUNCTION FUN_800427b4 @ 800427b4 */

bool FUN_800427b4(byte param_1)

{
  return DAT_802051dd >> 5 == param_1;
}



/* FUNCTION FUN_800427cc @ 800427cc */

uint FUN_800427cc(void)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_800427a4();
  uVar1 = (uint)((ulonglong)uVar2 >> 0x20);
  if ((int)uVar2 != 0) {
    uVar1 = DAT_80206ea7 & 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}



/* FUNCTION FUN_800427ec @ 800427ec */

void FUN_800427ec(byte param_1,undefined1 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  undefined1 auStack_28 [16];
  undefined1 local_18 [2];
  byte local_16;
  undefined1 local_15;
  undefined2 local_a;
  
  local_18[0] = 0x32;
  local_a = 2;
  if (param_1 < 2) {
    local_15 = param_2;
  }
  else {
    local_15 = 0xff;
  }
  local_16 = param_1;
  (*DAT_80200520)(local_18,auStack_28,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80042824 @ 80042824 */

/* WARNING: Instruction at (ram,0x8004287c) overlaps instruction at (ram,0x8004287a)
    */

void FUN_80042824(undefined1 param_1)

{
  int iVar1;
  code *pcVar2;
  uint extraout_v1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((DAT_802051dd & 4) != 0) {
    DAT_80206ea5 = DAT_802051df * DAT_802051de;
    if (DAT_80206ea6 < 2) {
      if (DAT_80206ea6 == 1) {
        (*DAT_802001c8)(param_1);
        if ((extraout_v1 & 0x10) != 0) goto code_r0x800428ea;
        iVar1 = FUN_8004af88(param_1,DAT_80206ea5);
        pcVar2 = *(code **)(iVar1 + 0x1d0);
      }
      else {
        if (DAT_80206ea6 == 0) goto code_r0x800428ea;
        FUN_800426d4();
        iVar1 = (*DAT_802001bc)(param_1);
        pcVar2 = *(code **)(iVar1 + 0x1c4);
      }
      (*pcVar2)(param_1);
    }
    else {
      FUN_800426d4();
      iVar1 = (*DAT_802001bc)(param_1);
      iVar1 = (**(code **)(iVar1 + 0x1c4))(param_1);
      (**(code **)(iVar1 + 0x1d0))(param_1);
    }
  }
code_r0x800428ea:
                    /* WARNING: Could not recover jumptable at 0x800428f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_800428f4 @ 800428f4 */

void FUN_800428f4(char param_1)

{
  int iVar1;
  byte extraout_v1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == '\0') {
    iVar1 = FUN_80049b30(0x80043e65);
    *(byte *)(iVar1 + 0x6ea7) = *(byte *)(iVar1 + 0x6ea7) & 0xfe;
  }
  else if ((DAT_802051dd & 4) != 0) {
    (*DAT_8020024c)(0x80043e65,0,(uint)DAT_802051e0 * 10,1,0);
    DAT_80206ea7 = extraout_v1 | 1;
  }
                    /* WARNING: Could not recover jumptable at 0x8004296e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80042970 @ 80042970 */

/* WARNING: Instruction at (ram,0x800429d6) overlaps instruction at (ram,0x800429d2)
    */

void FUN_80042970(uint param_1)

{
  int iVar1;
  
  if ((param_1 & 0xff) == 0) {
    param_1 = 1;
  }
  FUN_8004b77c(param_1);
  (*DAT_80200214)(1,0,0);
  iVar1 = FUN_8004156c();
  iVar1 = (**(code **)(iVar1 + 0x468))(4);
  *(undefined1 *)(iVar1 + 0x6e4a) = 1;
  FUN_800427ec(1,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800429e0 @ 800429e0 */

/* WARNING: Control flow encountered bad instruction data */

code * FUN_800429e0(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (*DAT_80200214)(0xff,0xff,0x2d,param_4,param_1);
  if (*(int *)(iVar1 + 0x57c) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  (*(code *)0x0)();
                    /* WARNING: Treating indirect jump as return */
  return DAT_80200214;
}



/* FUNCTION FUN_80042a5c @ 80042a5c */

void FUN_80042a5c(void)

{
  func_0x8005004c();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80042a6c @ 80042a6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80042a6c(char param_1,undefined1 param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == '\0') {
    if (param_3 == 0) {
      *DAT_8020172c = 8;
      *(undefined1 *)DAT_802015f8 = 0x80;
      iVar5 = 0;
      do {
        uVar6 = iVar5 << 1;
        iVar5 = iVar5 + 1;
        *DAT_80201614 = uVar6 | DAT_80201730;
      } while (iVar5 != 0x20);
      iVar5 = 0;
      do {
        puVar1 = DAT_80201614;
        uVar6 = iVar5 << 1;
        iVar5 = iVar5 + 1;
        *DAT_80201614 = uVar6 | DAT_80201734;
      } while (iVar5 != 0x20);
      *puVar1 = 0;
      *DAT_802015dc = *DAT_802015dc | DAT_80201724;
      *DAT_80201728 = DAT_80201738;
    }
    else {
      *DAT_802015e8 = *DAT_802015e8 & DAT_802015ec | DAT_802015f0;
      *DAT_802015f4 = *DAT_802015f4 | DAT_8020141c;
      puVar2 = DAT_802015f8;
      *DAT_802015f8 = *DAT_802015f8 | 0x80;
      *DAT_802015fc = DAT_80201600;
      *DAT_80201604 = DAT_80201608;
      *DAT_802015e4 = _DAT_80207024;
      puVar1 = DAT_802015dc;
      *DAT_802015dc = *DAT_802015dc | _DAT_80207028;
      *DAT_8020160c = DAT_80201610;
      uVar6 = DAT_80201618;
      puVar3 = DAT_80201614;
      *DAT_80201614 = 0;
      *puVar3 = uVar6;
      *puVar3 = DAT_8020161c;
      *puVar3 = DAT_80201620;
      *puVar3 = DAT_80201624;
      *puVar3 = DAT_80201628;
      *puVar3 = DAT_8020162c;
      *puVar3 = DAT_80201630;
      *puVar3 = DAT_80201634;
      *puVar3 = DAT_80201638;
      *puVar3 = DAT_8020163c;
      *puVar3 = DAT_80201640;
      *puVar3 = DAT_80201644;
      *puVar3 = DAT_80201648;
      *puVar3 = DAT_8020164c;
      *puVar3 = DAT_80201650;
      *puVar3 = DAT_80201654;
      *puVar3 = DAT_80201658;
      *puVar3 = DAT_8020165c;
      *puVar3 = DAT_80201660;
      *puVar3 = DAT_80201664;
      *puVar3 = DAT_80201668;
      *puVar3 = DAT_8020166c;
      *puVar3 = DAT_80201670;
      *puVar3 = DAT_80201674;
      *puVar3 = DAT_80201678;
      *puVar3 = DAT_8020167c;
      *puVar3 = DAT_80201680;
      *puVar3 = DAT_80201684;
      *puVar3 = DAT_80201688;
      *puVar3 = DAT_8020168c;
      *puVar3 = DAT_80201690;
      *puVar3 = DAT_80201694;
      *puVar3 = DAT_80201698;
      *puVar3 = DAT_8020169c;
      *puVar3 = DAT_802016a0;
      *puVar3 = DAT_802016a4;
      *puVar3 = DAT_802016a8;
      *puVar3 = DAT_802016ac;
      *puVar3 = DAT_802016b0;
      *puVar3 = DAT_802016b4;
      *puVar3 = DAT_802016b8;
      *puVar3 = DAT_802016bc;
      *puVar3 = DAT_802016c0;
      *puVar3 = DAT_802016c4;
      *puVar3 = DAT_802016c8;
      *puVar3 = DAT_802016cc;
      *puVar3 = DAT_802016d0;
      *puVar3 = DAT_802016d4;
      *puVar3 = DAT_802016d8;
      *puVar3 = DAT_802016dc;
      *puVar3 = DAT_802016e0;
      *puVar3 = DAT_802016e4;
      *puVar3 = DAT_802016e8;
      *puVar3 = DAT_802016ec;
      *puVar3 = DAT_802016f0;
      *puVar3 = DAT_802016f4;
      *puVar3 = DAT_802016f8;
      *puVar3 = DAT_802016fc;
      *puVar3 = DAT_80201700;
      *puVar3 = DAT_80201704;
      *puVar3 = DAT_80201708;
      *puVar3 = DAT_8020170c;
      *puVar3 = DAT_80201710;
      *puVar3 = DAT_80201714;
      *puVar3 = 0;
      *DAT_80201718 = DAT_8020171c;
      puVar4 = DAT_80201720;
      *DAT_80201720 = 1;
      *puVar4 = 0;
      *puVar1 = *puVar1 | DAT_80201724;
      *DAT_80201728 = _DAT_80206f98;
      *DAT_802015d8 = _DAT_80206f9c;
      uVar6 = FUN_8004dd9c(param_2);
      *puVar2 = uVar6 & 0xffffff7f;
    }
  }
  else if (param_3 != 0) {
    *DAT_802015d0 = 0x53;
    puVar1 = DAT_802015dc;
    _DAT_80206f98 = *DAT_802015d4;
    _DAT_80206f9c = *DAT_802015d8;
    _DAT_80206fa0 = *DAT_802015dc & DAT_802015e0;
    iVar5 = FUN_8004de8c();
    _DAT_80207024 = **(undefined4 **)(iVar5 + 0x15e4);
    _DAT_80207028 = *puVar1 & DAT_80201540;
  }
                    /* WARNING: Could not recover jumptable at 0x80042f08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80042f0c @ 80042f0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80042f0c(char param_1,char param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 unaff_retaddr;
  
  puVar4 = DAT_80201794;
  if (param_1 != '\0') {
    if (param_2 == '\0') {
      _DAT_80206f14 = *DAT_8020173c & DAT_80201740;
      _DAT_80206f18 = *DAT_80201744 & DAT_80201748;
      _DAT_80206f20 = *DAT_8020174c & 0x1f;
      *DAT_80201750 = *DAT_80201750 | DAT_80201424;
      puVar4 = (uint *)&DAT_80206f28;
      iVar6 = 3;
      do {
        puVar1 = DAT_80201750;
        *DAT_80201750 = iVar6 << 0xb | *DAT_80201750 & DAT_80201754;
        iVar6 = iVar6 + 6;
        *puVar4 = *puVar1 & 0xffffffc0;
        puVar4 = puVar4 + 1;
      } while (iVar6 != 0x45);
      _DAT_80206f54 = *DAT_80201758 & DAT_80201420;
      _DAT_80206f58 = *DAT_8020175c & DAT_80201420;
      _DAT_80206f5c = *DAT_8020175c & DAT_80201760;
      _DAT_80206f60 = *DAT_8020175c & 0x1c00;
      DAT_80206eef = *DAT_802014ac;
      _DAT_80206ef4 = *DAT_802014c0;
      _DAT_80206ef8 = *DAT_80201594;
      _DAT_80206efc = *DAT_802014d0;
      _DAT_80206f00 = *DAT_802015b0;
      _DAT_80206f6c = *DAT_80201764 & 0x3f00;
      _DAT_80206f70 = *DAT_80201768 & 0x3f0;
      _DAT_80206f78 = *DAT_8020176c & DAT_80201770;
      _DAT_80206f7c = *DAT_8020176c & 0xf000;
    }
    else {
      _DAT_80206f24 = *DAT_80201774 & DAT_80201748;
      DAT_80206eef = *DAT_802014ac;
      _DAT_80206f04 = *DAT_802014c4;
      _DAT_80206f08 = *DAT_80201590;
      _DAT_80206f0c = *DAT_802014d4;
      _DAT_80206f10 = *DAT_802015ac;
      _DAT_80206f74 = *DAT_80201778 & 0x3f0;
      _DAT_80206f80 = *DAT_8020177c & 0xf000;
    }
    *DAT_802015e8 = *DAT_802015e8 & DAT_802015ec | DAT_802015f0;
    puVar2 = DAT_80201784;
    _DAT_80206f84 = *DAT_80201780;
    *DAT_80201784 = DAT_80201788;
    puVar3 = DAT_8020178c;
    _DAT_80206f88 = *DAT_8020178c;
    *puVar2 = DAT_80201790;
    _DAT_80206f8c = *puVar3;
    goto LAB_800434ce;
  }
  if (param_2 == '\0') {
    *DAT_80201794 = *DAT_80201794 & 0xfffffdff;
    *puVar4 = _DAT_80206f14 >> 0xf | *puVar4 & 0xffffffe0;
    *DAT_80201798 = *DAT_80201798 | 4;
    *DAT_80201744 = *DAT_80201744 & DAT_8020179c | _DAT_80206f18;
    iVar6 = 3;
    *DAT_80201750 = *DAT_80201750 | DAT_80201424;
    *DAT_802017a0 = *DAT_802017a0 | 0x8000;
    puVar4 = (uint *)&DAT_80206f28;
    do {
      puVar1 = DAT_80201750;
      *DAT_80201750 = iVar6 << 0xb | *DAT_80201750 & DAT_80201754;
      iVar6 = iVar6 + 6;
      uVar8 = *puVar4;
      puVar4 = puVar4 + 1;
      *DAT_802017a4 = *DAT_802017a4 & 0xffffffc0 | uVar8;
      uVar8 = DAT_802017a8;
    } while (iVar6 != 0x45);
    *puVar1 = *puVar1 & DAT_802017a8;
    *DAT_802017a0 = *DAT_802017a0 & 0xffff7fff;
    puVar4 = DAT_802017ac;
    *DAT_802017ac = *DAT_802017ac | 0x1000;
    *puVar4 = *puVar4 & uVar8;
    uVar8 = DAT_802017b0;
    *puVar4 = *puVar4 & DAT_802017b0;
    if ((*DAT_802017b4 & 0x30) == 0x20) {
      uVar7 = *DAT_802017b8;
      uVar5 = _DAT_80206f20 << 0xe;
LAB_800432f6:
      *DAT_802017b8 = uVar5 | uVar7 & uVar8;
    }
    else if ((*DAT_802017b4 & 0x30) == 0x10) {
      uVar7 = *DAT_802017b8;
      uVar5 = _DAT_80206f20 << 9;
      uVar8 = 0xffffc1ff;
      goto LAB_800432f6;
    }
    uVar8 = DAT_802017bc;
    puVar4 = DAT_80201758;
    *DAT_80201758 = *DAT_80201758 & DAT_802017bc | _DAT_80206f54;
    *puVar4 = *puVar4 | 0x4000;
    puVar4 = DAT_8020175c;
    *DAT_8020175c = *DAT_8020175c & uVar8 | _DAT_80206f58;
    *puVar4 = *puVar4 & DAT_802017c0 | _DAT_80206f5c;
    *puVar4 = *puVar4 & 0xffffe3ff | _DAT_80206f60;
    *DAT_802017a0 = 8;
    *DAT_802017c4 = 1;
    *DAT_802017a4 = _DAT_80206f6c >> 5 | 0x4004;
    *DAT_802017c8 = 0;
    *DAT_80201768 = *DAT_80201768 & 0xfffffc0f | _DAT_80206f70;
    puVar4 = DAT_8020176c;
    *DAT_8020176c = *DAT_8020176c & DAT_802017cc | _DAT_80206f78;
    *puVar4 = *puVar4 & 0xffff0fff | _DAT_80206f7c;
  }
  else {
    *DAT_802017d0 = *DAT_802017d0 | 4;
    *DAT_80201774 = *DAT_80201774 & DAT_8020179c | _DAT_80206f24;
    *DAT_80201778 = *DAT_80201778 & 0xfffffc0f | _DAT_80206f74;
    *DAT_8020177c = *DAT_8020177c & 0xffff0fff | _DAT_80206f80;
  }
  *DAT_802015e8 = *DAT_802015e8 & DAT_802015ec | DAT_802015f0;
  *DAT_80201780 = _DAT_80206f84;
  puVar2 = DAT_80201784;
  *DAT_80201784 = DAT_80201788;
  puVar3 = DAT_8020178c;
  *DAT_8020178c = _DAT_80206f88;
  *puVar2 = DAT_80201790;
  uVar8 = DAT_8020141c;
  *puVar3 = _DAT_80206f8c;
  *DAT_802015f4 = *DAT_802015f4 | uVar8;
  param_1 = '\0';
LAB_800434ce:
  FUN_80042a6c(param_1,param_2,_DAT_80206f90,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004360c @ 8004360c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004360c(void)

{
  int iVar1;
  uint uVar2;
  
  *DAT_802017e8 = *DAT_802017e8 & 0xfe;
  DAT_80206e69 = (*DAT_80201588 & DAT_8020158c) != 0;
  if ((bool)DAT_80206e69) {
    _DAT_80206f90 = *DAT_802015dc;
    uVar2 = DAT_80201584;
  }
  else {
    _DAT_80206f90 = *DAT_802015dc;
    uVar2 = DAT_802017f0;
  }
  _DAT_80206f90 = _DAT_80206f90 & uVar2;
  iVar1 = FUN_80042f0c(1,DAT_80206e69);
  **(uint **)(iVar1 + 0x1494) = **(uint **)(iVar1 + 0x1494) | DAT_8020141c;
  if (DAT_80206eb0 == '\0') {
    DAT_80206eb0 = FUN_80040f48();
  }
  FUN_8004102c(1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION FUN_8004370c @ 8004370c */

/* WARNING: Instruction at (ram,0x800437d4) overlaps instruction at (ram,0x800437d2)
    */

void FUN_8004370c(undefined1 param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 local_60 [32];
  undefined4 local_40;
  undefined1 *local_3c;
  undefined2 local_30;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  
  uVar2 = (uint)DAT_80200488 ^ 1;
  (*DAT_80200488)(DAT_802051ec);
  if (uVar2 == 0) {
    DAT_80206dad = DAT_80206dad & 0xf7;
    (*DAT_80200214)(&local_40,0x6f,0x2c);
    local_30 = func_0x80017660();
    local_2c = param_1;
    local_2e = 1;
    local_2d = 8;
    local_40 = 0x80043985;
    local_3c = &LAB_80041748_1;
    for (uVar2 = 0; uVar2 < 0x1c; uVar2 = uVar2 + 1) {
      local_60[uVar2] = *(undefined1 *)((int)&local_30 + uVar2);
    }
  }
  FUN_8004940c();
  DAT_80206dad = DAT_80206dad | 2;
  iVar1 = FUN_8004156c(1,0xe);
  (**(code **)(iVar1 + 0x468))(0xe);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800437e0 @ 800437e0 */

void FUN_800437e0(undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 unaff_retaddr;
  
  FUN_80057b14(4,param_2,param_1,unaff_retaddr,param_4);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80043800 @ 80043800 */

void FUN_80043800(int param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  while( true ) {
    bVar1 = *param_2;
    uVar5 = (uint)DAT_80204082 - (uint)DAT_80204081;
    if ((int)uVar5 < 0) {
      uVar5 = (DAT_80204082 + 0x28) - (uint)DAT_80204081;
    }
    uVar5 = uVar5 & 0xff;
    *(undefined1 *)(param_1 + (uint)*param_2) = 1;
    *(byte *)(param_1 + (uint)*param_2 + 1) = DAT_80204081 * '\f' + '\x02';
    *(undefined1 *)(param_1 + (uint)*param_2 + 2) = DAT_80204080;
    *param_2 = *param_2 + 3;
    *(byte *)(param_1 + (uint)*param_2) = DAT_80204081;
    *param_2 = *param_2 + 1;
    bVar2 = 0;
    while ((bVar2 < DAT_80204081 && (*param_2 + 0xc < 0xdb))) {
      cVar3 = (*DAT_80200178)(param_1 + (uint)*param_2,uVar5 * 0xc + -0x7fdfbf7c,0xc);
      uVar5 = uVar5 + 1 & 0xff;
      uVar6 = uVar5 ^ 0x28;
      *param_2 = cVar3 + 0xc;
      uVar5 = uVar5 & (int)(-uVar6 | uVar6) >> 0x1f;
      bVar2 = bVar2 + 1;
    }
    if (DAT_80204081 == bVar2) break;
    pcVar4 = (char *)(param_1 + (bVar1 + 1 & 0xff));
    pcVar4[2] = bVar2;
    *pcVar4 = bVar2 * '\f' + '\x02';
    cVar3 = FUN_800437e0(0,0,param_1,*param_2);
    DAT_80204081 = cVar3 - bVar2;
    *param_2 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x80043918. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004391c @ 8004391c */

/* WARNING: Instruction at (ram,0x80043978) overlaps instruction at (ram,0x80043974)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004391c(void)

{
  int extraout_v1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_18 [12];
  
  if (_DAT_80204070 != 0) {
    local_18[0] = 0;
    FUN_80041168(0x80203f90,0,0x14,&DAT_8020406c);
    *(char *)(extraout_v1 + 0x10) = *(char *)(extraout_v1 + 0x10) + '\x16';
    FUN_80043800(0x80203f90,local_18);
  }
  FUN_800437e0(0,0,0x80203f90);
                    /* WARNING: Could not recover jumptable at 0x80043980. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80043984 @ 80043984 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80043984(undefined2 *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_80045448(*(undefined1 *)(param_1 + 1),*(undefined1 *)(param_1 + 2));
  pcVar2 = *(code **)(iVar1 + 0x218);
  (*pcVar2)(*param_1,1,*(undefined1 *)((int)param_1 + 3),4);
  iVar1 = (*DAT_8020059c)(*(undefined1 *)(param_1 + 1),pcVar2,*(undefined1 *)(param_1 + 2));
  if (iVar1 == 0) {
    sRam80207058 = sRam80207058 + 1;
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_80045110();
    _DAT_80207060 = _DAT_80207060 + 1;
  }
  iVar1 = (*DAT_80200224)(pcVar2,uVar3);
  (**(code **)(iVar1 + 0x228))(pcVar2,*(undefined1 *)(param_1 + 2));
                    /* WARNING: Could not recover jumptable at 0x80043a0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80043a10 @ 80043a10 */

void FUN_80043a10(void)

{
  uint uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((DAT_80205207 & 1) == 0) {
    iVar2 = 0;
    uVar1 = FUN_80041688();
    if (iVar2 == 0) {
      uVar1 = uVar1 ^ 1;
      func_0x80049358();
      if ((((uVar1 == 0) && ((DAT_80206db1 & 3) == 0)) && (DAT_80206e48 == '\0')) &&
         ((((DAT_80206db1 & 4) == 0 && ((DAT_80206db1 & 0x10) == 0)) &&
          (((DAT_80206dac & 0x20) != 0 && (cRam80206b9e == '\0')))))) {
        FUN_800427cc();
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80043abe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80043ac0 @ 80043ac0 */
/* DECOMPILATION FAILED: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x80043bb0) overlaps instruction at (ram,0x80043bac)
 */

/* FUNCTION FUN_80043cc0 @ 80043cc0 */

void FUN_80043cc0(char param_1,undefined1 param_2)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 0) {
    if (param_1 == '\x01') {
      FUN_80043ac0(0,1,param_2);
    }
    else {
      FUN_800429e0(param_2);
    }
  }
  else {
    FUN_800426d4();
  }
                    /* WARNING: Could not recover jumptable at 0x80043d08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80043d0c @ 80043d0c */

/* WARNING: Control flow encountered bad instruction data */

void FUN_80043d0c(void)

{
  int in_v0;
  int iVar1;
  
  if (in_v0 != 0) {
    iVar1 = FUN_800426d4();
    if (iVar1 == 0) {
      DAT_80206e48 = 0xc;
    }
    else {
      FUN_800427a4();
      DAT_80206e48 = 8;
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION FUN_80043d88 @ 80043d88 */

/* WARNING: Instruction at (ram,0x80043dda) overlaps instruction at (ram,0x80043dd6)
    */

void FUN_80043d88(byte param_1,byte param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_retaddr;
  
  if (DAT_802051dd >> 5 == param_1) {
    if (DAT_80206ea5 < param_2) {
      DAT_80206ea5 = 0;
    }
    else {
      DAT_80206ea5 = DAT_80206ea5 - param_2;
    }
    if (DAT_80206ea5 == 0) goto code_r0x80043dc6;
  }
  param_4 = unaff_retaddr;
code_r0x80043dc6:
  FUN_80043cc0(param_1,param_1,param_3,param_4);
  FUN_80042824(1);
  FUN_800428f4();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80043de4 @ 80043de4 */

/* WARNING: Instruction at (ram,0x80043e24) overlaps instruction at (ram,0x80043e20)
    */

void FUN_80043de4(undefined1 param_1)

{
  int in_v0;
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((in_v0 != 0) && (iVar1 = FUN_800427a4(), iVar1 != 0)) {
    FUN_800427b4(param_1);
  }
  FUN_800426d4();
  DAT_80206ea6 = DAT_802051df * DAT_802051de;
  FUN_80043d88(param_1,DAT_80206ea6);
                    /* WARNING: Could not recover jumptable at 0x80043e2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80043e2c @ 80043e2c */

/* WARNING: Instruction at (ram,0x80043e5c) overlaps instruction at (ram,0x80043e58)
    */

void FUN_80043e2c(undefined1 param_1)

{
  int in_v0;
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((in_v0 != 0) && (iVar1 = FUN_800427a4(), iVar1 != 0)) {
    FUN_800427b4(param_1);
  }
  FUN_800426d4();
  DAT_80206ea6 = 1;
  FUN_80043d88(param_1,1);
                    /* WARNING: Could not recover jumptable at 0x80043e62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80043e64 @ 80043e64 */

void FUN_80043e64(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  DAT_80206ea7 = DAT_80206ea7 & 0xfe;
  FUN_80043cc0(0,DAT_802051dd >> 5,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80043e90 @ 80043e90 */

/* WARNING: Instruction at (ram,0x80043ee8) overlaps instruction at (ram,0x80043ee4)
    */

void FUN_80043e90(undefined1 param_1)

{
  uint uVar1;
  undefined4 unaff_retaddr;
  
  DAT_80206db1 = DAT_80206db1 | 0x10;
  uVar1 = (uint)DAT_80206db9;
  if (1 < uVar1) {
    uVar1 = uVar1 - 1;
  }
  (*DAT_80200248)(0x154,0,uVar1 + (DAT_80206db8 >> 3));
  FUN_80043ac0(4,1,param_1,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80043ef0 @ 80043ef0 */

/* WARNING: Instruction at (ram,0x80043f96) overlaps instruction at (ram,0x80043f92)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80043ef0(undefined1 param_1)

{
  int iVar1;
  byte extraout_v1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  DAT_80206dbd = 0;
  if ((DAT_802051cf & 0x7f) != 0) {
    uVar2 = (uint)DAT_80200488 ^ 1;
    (*DAT_80200488)(DAT_802051ec);
    if (uVar2 == 0) {
      iVar1 = FUN_8004af88(param_1,DAT_80206db6);
      _DAT_80206e04 = (**(code **)(iVar1 + 0x590))(param_1,0);
      DAT_80206dad = extraout_v1 | 0x20;
      DAT_80206db7 = 0;
      if ((((DAT_802051ce & 1) != 0) || ((DAT_80206bc0 & 1) != 0)) && (DAT_802003c4 != (code *)0x0))
      {
        (*DAT_802003c4)();
      }
    }
  }
  FUN_80043e90(param_1);
                    /* WARNING: Could not recover jumptable at 0x80043f9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80043fa0 @ 80043fa0 */

/* WARNING: Instruction at (ram,0x8004405a) overlaps instruction at (ram,0x80044056)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80043fa0(undefined1 param_1)

{
  byte extraout_v1;
  uint uVar1;
  
  DAT_80206dbd = 0;
  if ((DAT_802051cf & 0x7f) != 0) {
    uVar1 = (uint)DAT_80200488 ^ 1;
    (*DAT_80200488)(DAT_802051ec);
    if (uVar1 == 0) {
      _DAT_80206e04 = (*DAT_80200590)(param_1,0);
      DAT_80206dad = extraout_v1 | 0x20;
      if ((((DAT_802051ce & 1) != 0) || ((DAT_80206bc0 & 1) != 0)) && (DAT_802003c4 != (code *)0x0))
      {
        (*DAT_802003c4)();
      }
    }
  }
  FUN_80043e90(param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80044064 @ 80044064 */

void FUN_80044064(undefined1 param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (((DAT_802051ce & 1) == 0) && ((DAT_80206bc0 & 1) == 0)) {
    FUN_80043ac0(DAT_80206e48,1,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x800440ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_800441bc @ 800441bc */

void FUN_800441bc(void)

{
  uint uVar1;
  
  uVar1 = (uint)DAT_80200488 ^ 1;
  (*DAT_80200488)(DAT_802051ec);
  if (uVar1 == 0) {
    DAT_80206dac = DAT_80206dac & 0xdf;
  }
  else {
    DAT_80206dac = DAT_80206dac | 0x20;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004421c @ 8004421c */

void FUN_8004421c(undefined1 param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  undefined4 unaff_retaddr;
  
  FUN_80041364(param_1,1);
  iVar3 = FUN_800412c0();
  *DAT_80201448 = (char)*(undefined2 *)(iVar3 + 0x6dc4);
  pbVar2 = DAT_8020144c;
  *DAT_8020144c = *DAT_8020144c & 0xf8 | 5;
  bVar1 = *(byte *)(iVar3 + 0x51d5);
  uVar6 = (uint)bVar1;
  bVar4 = bVar1 & 0x80;
  if ((bVar1 & 0x80) == 0) {
    *(undefined1 *)(iVar3 + 0x6e6c) = 0x10;
    *(undefined1 *)(iVar3 + 0x6e6d) = 0x18;
  }
  else {
    iVar5 = (int)(uVar6 & 0x1f) >> 3;
    uVar6 = iVar5 << 3;
    *(char *)(iVar3 + 0x6e6d) = ((char)iVar5 + '\x01') * '\b';
    *(char *)(iVar3 + 0x6e6c) = (char)uVar6;
    bVar4 = bVar1 & 7 | (*(byte *)(iVar3 + 0x51d2) >> 5) << 3;
  }
  *pbVar2 = bVar4;
  FUN_800441bc(param_1,pbVar2,uVar6,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800442c4 @ 800442c4 */

/* WARNING: Instruction at (ram,0x80044340) overlaps instruction at (ram,0x8004433c)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800442c4(char param_1,undefined1 param_2)

{
  int iVar1;
  undefined *puVar2;
  int extraout_v1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == '\0') {
    FUN_80041364(param_2,0);
    iVar1 = FUN_800412c0();
    **(undefined1 **)(iVar1 + 0x17f8) = 0;
    *DAT_802017fc = 2;
    FUN_800427ec(0,0);
    if (DAT_80200488 == 0) {
      (*(code *)0x0)(DAT_802051ec);
      FUN_8004b77c(param_2);
      FUN_800417f8();
      *(byte *)(extraout_v1 + 0x6dad) = *(byte *)(extraout_v1 + 0x6dad) & 0xfc;
      puVar2 = &DAT_80200000;
    }
    else {
      puVar2 = (undefined *)FUN_80043ac0(0xc,1,param_2);
    }
    puVar2[0x6dac] = puVar2[0x6dac] & 0xfb;
  }
  else if (param_1 == '\x01') {
    iVar1 = FUN_8004421c(param_2);
    _DAT_80206e50 = **(undefined4 **)(iVar1 + 0x14c0);
    _DAT_80206e54 = *DAT_802014d0;
    _DAT_80206e58 = *DAT_802014c4;
    _DAT_80206e5c = *DAT_802014d4;
    _DAT_80206e60 = *DAT_802015a4;
  }
                    /* WARNING: Could not recover jumptable at 0x800443ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_800443f0 @ 800443f0 */

/* WARNING: Instruction at (ram,0x80044438) overlaps instruction at (ram,0x80044434)
    */

void FUN_800443f0(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 unaff_retaddr;
  
  uVar1 = (uint)DAT_802051cf;
  FUN_80041618(uVar1);
  FUN_800442c4(uVar1 & 0x7f,param_1);
  FUN_800416b4(DAT_802051d0 & 0xf,DAT_802051d1,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80044444 @ 80044444 */

void FUN_80044444(undefined1 param_1)

{
  byte bVar1;
  int iVar2;
  
  if ((DAT_80206dac & 4) != 0) {
    *DAT_80201800 = 0;
  }
  iVar2 = FUN_8004b258(param_1,2);
  **(undefined4 **)(iVar2 + 0x17fc) = 4;
  bVar1 = (*DAT_80200248)(0x158,0,DAT_802051d8 >> 1);
  DAT_80206dac = bVar1 | 4;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800444b0 @ 800444b0 */

void FUN_800444b0(undefined1 param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((DAT_802051cf & 0x7f) == 1) {
    if ((DAT_802051d0 & 0xf0) == 0) {
      if (DAT_80206daf == '\0') {
        FUN_80043ac0(4,1,param_1);
      }
    }
    else {
      FUN_80043ac0(0,0,param_1);
      iVar1 = FUN_800405bc();
      (**(code **)(iVar1 + 0x214))(param_1,0,0);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8004451c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80044520 @ 80044520 */

/* WARNING: Instruction at (ram,0x8004453c) overlaps instruction at (ram,0x80044538)
    */

void FUN_80044520(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  FUN_800444b0(param_1,DAT_80205207,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80044544 @ 80044544 */

/* WARNING: Instruction at (ram,0x800445e0) overlaps instruction at (ram,0x800445dc)
    */

void FUN_80044544(undefined1 param_1)

{
  int iVar1;
  uint uVar2;
  byte extraout_v1;
  undefined4 unaff_retaddr;
  undefined1 local_60 [32];
  undefined4 local_40;
  undefined1 *local_3c;
  undefined4 local_38;
  undefined2 local_30;
  undefined1 local_2d;
  undefined1 local_2c;
  
  iVar1 = FUN_80044444(param_1);
  if (iVar1 != 0xc) {
    iVar1 = FUN_80043ac0(0xc,0,param_1);
    (**(code **)(iVar1 + 0x214))(0xff,0,0);
    DAT_80206dad = extraout_v1 | 1;
    local_30 = func_0x80017660(&local_40,0,0x2c);
    local_2c = param_1;
    local_2d = 8;
    local_40 = 0x80043985;
    local_3c = &LAB_800417a0_1;
    for (uVar2 = 0; uVar2 < 0x1c; uVar2 = uVar2 + 1) {
      local_60[uVar2] = *(undefined1 *)((int)&local_30 + uVar2);
    }
  }
  FUN_8004940c(local_40,local_3c,local_38,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800445ec @ 800445ec */

void FUN_800445ec(undefined1 param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (((DAT_802051cf & 0x7f) == 1) &&
     (DAT_80206db1 = DAT_80206db1 | 1, (DAT_802051d0 & 0xf0) == 0x20)) {
    FUN_80044544(param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x80044638. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004463c @ 8004463c */

void FUN_8004463c(uint param_1)

{
  ushort uVar1;
  byte bVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_20;
  undefined4 local_1c;
  undefined2 local_18;
  
  local_20 = DAT_80200e90;
  param_1 = param_1 & 0xff;
  local_1c = DAT_80200e94;
  local_18 = DAT_80200e98;
  uVar1 = *(ushort *)((int)&local_20 + param_1 * 2);
  if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
    uVar1 = *(ushort *)((uint)*(ushort *)((int)&local_20 + param_1 * 2) + DAT_80201410);
  }
  else {
    uVar1 = *(ushort *)((uint)uVar1 + DAT_80201414);
  }
  if ((uVar1 & 0xc000) == 0) {
    DAT_80206db1 = DAT_80206db1 & 0xf8;
  }
  else {
    if ((uVar1 & 0x4000) == 0) {
      DAT_80206db1 = DAT_80206db1 & 0xfa;
    }
    else {
      FUN_800405bc(param_1);
    }
    if ((short)uVar1 < 0) {
      DAT_80206db1 = DAT_80206db1 | 2;
      bVar2 = (*DAT_80200248)(0x154,0,DAT_802051d7);
      DAT_80206dac = bVar2 | 2;
    }
    else {
      DAT_80206db1 = DAT_80206db1 & 0xfd;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80044754. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80044758 @ 80044758 */

void FUN_80044758(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 in_v0;
  undefined4 extraout_v1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = in_v0;
    FUN_800482d4();
    param_1[1] = extraout_v1;
  }
  uVar2 = DAT_80201804;
  if (param_2 != (undefined4 *)0x0) {
    bVar1 = DAT_802051d2 >> 5;
    *param_2 = &DAT_80200000;
    FUN_8004dbb0(bVar1,uVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x80044790. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80044794 @ 80044794 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80044794(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_10 [2];
  
  iVar2 = _DAT_8020407c;
  iVar1 = (uint)DAT_80204082 * 0xc;
  *(undefined1 *)(iVar1 + -0x7fdfbf7c) = param_1;
  *(int *)(iVar1 + -0x7fdfbf78) = local_10[0] - iVar2;
  uVar3 = FUN_80044758(local_10,iVar1 + -0x7fdfbf74);
  if (uVar3 < 0x28) {
    DAT_80204081 = (char)uVar3 + '\x01';
  }
  else {
    DAT_80204083 = DAT_80204083 + '\x01';
  }
  DAT_80204082 = DAT_80204082 + 1;
  if (DAT_80204082 == '(') {
    DAT_80204082 = '\0';
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800447f4 @ 800447f4 */

/* WARNING: Instruction at (ram,0x80044916) overlaps instruction at (ram,0x80044912)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800447f4(undefined1 param_1)

{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  uint extraout_v1;
  uint uVar4;
  
  (*DAT_802001c4)(param_1);
  if ((DAT_80206dac & 2) == 0) {
    _DAT_80207040 = _DAT_80207040 + 1;
    cVar1 = FUN_80044794(6);
    DAT_80206db9 = cVar1 + 1;
    DAT_80206db1 = DAT_80206db1 & 0xef;
    if (DAT_802051d6 < DAT_80206db9) {
      uVar4 = (uint)DAT_80200488 ^ 1;
      (*DAT_80200488)(DAT_802051ec);
      if (uVar4 == 0) {
        FUN_80042100();
        if ((extraout_v1 & 0xf0) == 0) {
          DAT_80206dac = DAT_80206dac & 0xdf;
        }
        else {
          DAT_80206dba = DAT_80206dba + 1;
          if (DAT_80206dba < 2) {
            puVar2 = (undefined *)FUN_80044544(param_1);
          }
          else {
            DAT_80206dac = DAT_80206dac & 0xdf;
            DAT_80206dba = 0;
            puVar2 = &DAT_80200000;
          }
          puVar2[0x6db9] = 0;
        }
      }
    }
  }
  else {
    DAT_80206dac = DAT_80206dac & 0xfd;
    DAT_80206db1 = DAT_80206db1 & 0xfd;
  }
  iVar3 = FUN_80044064(param_1);
  if (*(char *)(iVar3 + 0x6e65) != '\0') {
    *(undefined1 *)(iVar3 + 0x6e65) = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80044934 @ 80044934 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80044934(uint param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  uint uVar5;
  undefined4 local_28;
  undefined4 local_24;
  undefined2 local_20;
  uint local_18;
  
  local_28 = DAT_80200e84;
  local_24 = DAT_80200e88;
  local_20 = DAT_80200e8c;
  param_1 = param_1 & 0xff;
  uVar5 = (uint)DAT_80200488 ^ 1;
  (*DAT_80200488)(DAT_802051ec);
  if ((uVar5 != 0) || ((DAT_802051cf & 0x7f) == 0)) goto LAB_80044bcc;
  _DAT_80206e00 = DAT_80200590;
  (*DAT_80200590)(param_1,0);
  if (*DAT_80201808 == -1) {
    _DAT_80206e4e = 0xc00;
  }
  else {
    _DAT_80206e4e = *DAT_80201808 * 8 + 0xe0;
  }
  if ((DAT_802051d0 & 0xf) == 1) {
    uVar1 = *(ushort *)((int)&local_28 + param_1 * 2);
    if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
      uVar5 = *(uint *)((uint)*(ushort *)((int)&local_28 + param_1 * 2) + DAT_80201410);
    }
    else {
      uVar5 = *(uint *)((uint)uVar1 + DAT_80201414);
    }
    if (((uVar5 & 0x2000) != 0) &&
       (DAT_80206db7 = (byte)(uVar5 >> 0x18), (uVar5 >> 0x10 & 0xff) != 0)) {
      DAT_80206db6 = (byte)(uVar5 >> 0x10);
    }
    if (DAT_80206db7 == 0) {
      DAT_80206db7 = DAT_80206db6;
    }
  }
  if (DAT_80206e65 != '\0') {
    DAT_80206e65 = '\0';
  }
  DAT_80206db9 = 0;
  DAT_80206dba = 0;
  _DAT_8020703c = _DAT_8020703c + 1;
  iVar2 = FUN_80044794(5);
  **(undefined1 **)(iVar2 + 0x17f8) = 0;
  *DAT_802017fc = 2;
  DAT_80206db1 = DAT_80206db1 & 0xed;
  if (((DAT_802051ce & 1) == 0) && ((DAT_80206bc0 & 1) == 0)) {
    FUN_8004463c(param_1);
  }
  if ((DAT_80206dac & 0x40) == 0) {
LAB_80044bb2:
    puVar4 = &DAT_80200000;
  }
  else {
    if ((DAT_80206dad & 0x10) == 0) {
      if (DAT_80206db7 == DAT_80206db6) {
        DAT_80206dad = DAT_80206dad | 0x10;
        FUN_8004af88(param_1);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      goto LAB_80044bb2;
    }
    if (((DAT_802051d0 & 0xf) != 1) || (uVar5 = (uint)DAT_80206db7, DAT_80206db6 == uVar5))
    goto LAB_80044bb2;
    local_18 = uVar5;
    uVar3 = FUN_8004af5c(param_1);
    if ((uVar3 == uVar5) || ((DAT_80206dac & 0x20) == 0)) goto LAB_80044bb2;
    DAT_80206dad = DAT_80206dad & 0xef;
    iVar2 = (*DAT_802001cc)(param_1);
    iVar2 = (**(code **)(iVar2 + 0x1c0))(param_1);
    puVar4 = (undefined *)(**(code **)(iVar2 + 0x1c8))(param_1);
  }
  puVar4[0x6dbd] = 1;
  puVar4[0x6dac] = puVar4[0x6dac] | 0x20;
LAB_80044bcc:
  if (((DAT_802051ce & 2) == 0) || ((DAT_80206bc0 & 2) == 0)) {
    DAT_80206dac = DAT_80206dac | 0x20;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80044c08 @ 80044c08 */

/* WARNING: Control flow encountered unimplemented instructions */
/* WARNING: Control flow encountered bad instruction data */

void FUN_80044c08(void)

{
  int iVar1;
  
  iVar1 = FUN_8004156c(1,0xf0);
  if (iVar1 == 0) {
    func_0x8004adbc(0);
    func_0x8004224c(3);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (*DAT_80201448 < 5) {
    *DAT_80201448 = 5;
    *DAT_8020144c = *DAT_8020144c & 0xf8 | 1;
  }
  DAT_80206e68 = 0;
  FUN_8004360c(3);
                    /* WARNING: Unimplemented instruction - Truncating control flow here */
  halt_unimplemented();
}



/* FUNCTION FUN_80044d34 @ 80044d34 */

/* WARNING: Instruction at (ram,0x80044d52) overlaps instruction at (ram,0x80044d4e)
    */

void FUN_80044d34(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((DAT_80206daf == '\0') || (DAT_80206daf == '\b')) {
    FUN_80042718();
  }
  FUN_80044c08();
                    /* WARNING: Could not recover jumptable at 0x80044d56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80044de0 @ 80044de0 */

void FUN_80044de0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  DAT_8020406c = 1;
  DAT_80204080 = 1;
  FUN_80040e3c(4,0x80044ff1,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80044fa0 @ 80044fa0 */

/* WARNING: Instruction at (ram,0x80044fe4) overlaps instruction at (ram,0x80044fe0)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80044fa0(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  DAT_80203eac = *param_1;
  if (DAT_80203eac != '\0') {
    param_4 = unaff_retaddr;
  }
  _DAT_80203eae = 0x2c;
  iVar1 = 0x2c;
  DAT_80203ead = DAT_80203eac;
  (*DAT_80200178)(0x80203eb0,&DAT_8020703c,0x2c,param_4);
  FUN_80057c1c(param_2,&DAT_80203eac,iVar1 + 4U & 0xff,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80044ff0 @ 80044ff0 */

/* WARNING: Instruction at (ram,0x80045022) overlaps instruction at (ram,0x8004501e)
    */

void FUN_80044ff0(undefined4 param_1,char param_2,undefined4 param_3,ushort param_4,ushort param_5)

{
  ushort uVar1;
  undefined4 unaff_retaddr;
  
  uVar1 = param_5;
  if ((3 < param_5) && (uVar1 = param_4, param_2 != '\0')) {
    uVar1 = param_5;
  }
  FUN_80057b14(4,3,1,unaff_retaddr,uVar1 & 0xff);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80045088 @ 80045088 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80045088(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int extraout_v1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = _DAT_80204070;
  _DAT_8020406e = _DAT_8020406e + 1;
  if (_DAT_80204070 != 0) {
    FUN_800482d4();
    iVar2 = (*DAT_8020024c)(0x80045089,0,100,1,1);
    uVar3 = uVar1 - iVar2;
    if ((extraout_v1 - _DAT_80204078 != (uint)(uVar1 < uVar3)) || (DAT_80201810 < uVar3)) {
      FUN_8004391c();
      DAT_80204081 = 0;
      DAT_80204083 = 0;
      _DAT_80204078 = FUN_800482ec(0);
      _DAT_8020407c = _DAT_80204078;
      FUN_800482ec();
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8004510e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80045110 @ 80045110 */

undefined8 FUN_80045110(void)

{
  return 0xff000000ff;
}



/* FUNCTION FUN_80045158 @ 80045158 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x80045192) overlaps instruction at (ram,0x80045190)
    */

void FUN_80045158(void)

{
  int iVar1;
  
  iVar1 = (*DAT_80200218)(DAT_802051bd,0,0x18,0);
  (**(code **)(iVar1 + 0x22c))();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION FUN_8004519c @ 8004519c */

/* WARNING: Instruction at (ram,0x80045238) overlaps instruction at (ram,0x80045236)
    */

void FUN_8004519c(undefined1 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  undefined *puVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar4;
  
  pcVar1 = DAT_80200218;
  param_2 = param_2 & 0xff;
  if (*DAT_80201818 >> 4 == 0) {
    (*DAT_80200218)(DAT_802051bf,1,8,0);
    (*DAT_8020059c)(param_1,pcVar1,param_2);
    uVar4 = FUN_80045110();
    iVar2 = (**(code **)((int)((ulonglong)uVar4 >> 0x20) + 0x224))(pcVar1,(int)uVar4);
    puVar3 = (undefined *)(**(code **)(iVar2 + 0x228))(pcVar1,param_2);
  }
  else {
    iVar2 = (*DAT_80200214)(0,0xff,0x29,param_4,param_2,*DAT_802015cc);
    (**(code **)(iVar2 + 0x57c))();
    pcVar1 = DAT_80200218;
    (*DAT_80200218)(DAT_802051bf,1,8,0);
    (*DAT_8020059c)(param_1,pcVar1,param_2);
    uVar4 = FUN_80045110();
    iVar2 = (**(code **)((int)((ulonglong)uVar4 >> 0x20) + 0x224))(pcVar1,(int)uVar4);
    (**(code **)(iVar2 + 0x228))(pcVar1,param_2);
    puVar3 = &DAT_80200000;
  }
  (**(code **)(puVar3 + 0x22c))();
                    /* WARNING: Could not recover jumptable at 0x800452a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_800452ac @ 800452ac */

void FUN_800452ac(int param_1,undefined4 param_2)

{
  *(char *)(param_1 + DAT_8020181c) = (char)param_2;
  *(char *)(param_1 + DAT_80201820) = (char)((uint)param_2 >> 8);
  return;
}



/* FUNCTION FUN_800452d8 @ 800452d8 */

/* WARNING: Instruction at (ram,0x80045342) overlaps instruction at (ram,0x8004533e)
    */

void FUN_800452d8(undefined1 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined *puVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  param_2 = param_2 & 0xffff;
  if (*DAT_80201818 == '\0') {
    uVar1 = (*DAT_80200218)(param_1,param_2,0,0);
    puVar3 = (undefined *)FUN_800452ac(uVar1);
  }
  else {
    iVar2 = (*DAT_80200214)(0,0xff,0x36,param_4,param_2,*DAT_802015cc);
    (**(code **)(iVar2 + 0x57c))();
    uVar1 = (*DAT_80200218)(param_1,param_2,0,0);
    FUN_800452ac(uVar1);
    puVar3 = &DAT_80200000;
  }
  iVar2 = (*DAT_80200214)(0x90,**(byte **)(puVar3 + 0x15cc) & 0x6f,0x38);
  (**(code **)(iVar2 + 0x22c))();
                    /* WARNING: Could not recover jumptable at 0x8004539e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80045448 @ 80045448 */

/* WARNING: Instruction at (ram,0x80045500) overlaps instruction at (ram,0x800454fe)
    */

void FUN_80045448(uint param_1,undefined1 param_2)

{
  code *in_v0;
  code *pcVar1;
  int iVar2;
  code *pcVar3;
  code *pcVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar5;
  
  pcVar3 = (code *)(param_1 & 0xff);
  pcVar1 = in_v0;
  pcVar4 = pcVar3;
  if (pcVar3 < (code *)0x2) {
    uVar5 = (*DAT_802004d8)();
    pcVar4 = (code *)(uint)**(ushort **)((int)((ulonglong)uVar5 >> 0x20) + 0x1824);
    pcVar1 = (code *)((int)pcVar4 - (int)uVar5 & 0xffU ^ (uint)DAT_802051be);
    if (pcVar1 == (code *)0x0) {
      pcVar1 = (code *)(uint)DAT_80206daf;
      if (pcVar1 == (code *)0xe) {
        pcVar1 = pcVar3;
        if (pcVar3 == (code *)0x0) {
          DAT_80206dad = DAT_80206dad & 0xfd;
          (*DAT_8020021c)(1,0);
          iVar2 = FUN_8004156c();
          pcVar1 = *(code **)(iVar2 + 0x214);
          pcVar4 = (code *)0xff;
        }
      }
      else if ((pcVar1 == (code *)0x6) && (pcVar1 = pcVar3, pcVar3 != (code *)0x0)) {
        DAT_80206dad = DAT_80206dad & 0xfe;
        DAT_80206daf = (*DAT_8020021c)(param_2,1);
        pcVar1 = DAT_80200214;
        pcVar4 = (code *)0xff;
      }
    }
  }
  (*pcVar1)(pcVar4,0,0);
                    /* WARNING: Could not recover jumptable at 0x80045508. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004550c @ 8004550c */

/* WARNING: Instruction at (ram,0x800455a8) overlaps instruction at (ram,0x800455a6)
    */

void FUN_8004550c(undefined2 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  int iVar2;
  code *pcVar3;
  undefined *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar5;
  
  if (*DAT_80201818 == '\0') {
    iVar2 = FUN_80045448(param_2,param_4);
    pcVar3 = *(code **)(iVar2 + 0x218);
    (*pcVar3)(param_1,1,param_3,4);
    (*DAT_8020059c)(param_2,pcVar3,param_4);
    uVar5 = FUN_80045110();
    iVar2 = (**(code **)((int)((ulonglong)uVar5 >> 0x20) + 0x224))(pcVar3,(int)uVar5);
    puVar4 = (undefined *)(**(code **)(iVar2 + 0x228))(pcVar3,param_4);
  }
  else {
    uVar1 = *DAT_802015cc;
    iVar2 = (*DAT_80200214)(0,0xff,0x26);
    (**(code **)(iVar2 + 0x57c))();
    pcVar3 = DAT_80200218;
    (*DAT_80200218)(param_1,1,param_3,4);
    (*DAT_8020059c)(param_2,pcVar3,param_4);
    uVar5 = FUN_80045110();
    iVar2 = (**(code **)((int)((ulonglong)uVar5 >> 0x20) + 0x224))(pcVar3,(int)uVar5);
    iVar2 = (**(code **)(iVar2 + 0x228))(pcVar3,param_4);
    (**(code **)(iVar2 + 0x214))(param_2,uVar1,0x27);
    puVar4 = &DAT_80200000;
  }
  (**(code **)(puVar4 + 0x22c))();
                    /* WARNING: Could not recover jumptable at 0x80045622. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80045624 @ 80045624 */

void FUN_80045624(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  param_1 = param_1 & 0xff;
  if (param_1 < 3) {
    iVar1 = param_1 * 0x42;
    *(undefined2 *)(iVar1 + -0x7fdfbd5e) = 0;
    *(undefined2 *)(iVar1 + -0x7fdfbd60) = 0;
    *(undefined1 *)(iVar1 + -0x7fdfbd5c) = 0;
    *(undefined1 *)(iVar1 + -0x7fdfbd5b) = 0;
    iVar3 = 0;
    do {
      iVar2 = iVar3 + iVar1;
      iVar3 = iVar3 + 1;
      (&DAT_8020429c)[iVar2 + 10] = 0;
    } while (iVar3 != 0x28);
    *(undefined1 *)(iVar1 + -0x7fdfbd32) = 0;
    *(undefined1 *)(iVar1 + -0x7fdfbd31) = 0;
    iVar3 = 0;
    do {
      iVar2 = iVar3 + iVar1;
      iVar3 = iVar3 + 1;
      (&DAT_8020429c)[iVar2 + 0x34] = 0;
    } while (iVar3 != 10);
    *(undefined4 *)(param_1 * 4 + -0x7fdfbd98) = 0;
    *(undefined4 *)(param_1 * 4 + -0x7fdfbd8c) = 0;
  }
  return;
}



/* FUNCTION FUN_80045690 @ 80045690 */

void FUN_80045690(void)

{
  DAT_8020429f = (*DAT_80200174)(&DAT_80204280,0,0xe4);
  DAT_8020429c = 1;
  DAT_802042e1 = 1;
  DAT_802042de = 1;
  DAT_80204323 = 2;
  DAT_80204320 = 1;
  DAT_80204280 = 1;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800456dc @ 800456dc */

void FUN_800456dc(undefined1 *param_1)

{
  uint uVar1;
  
  uVar1 = (uint)DAT_80206bc2;
  *param_1 = 0x42;
  *(byte *)(uVar1 * 0x42 + -0x7fdfbd63) = DAT_80206bc0 & 1;
  *(undefined1 *)(uVar1 * 0x42 + -0x7fdfbd62) = DAT_80206bc1;
  return;
}



/* FUNCTION FUN_80045710 @ 80045710 */

undefined1 * FUN_80045710(undefined1 *param_1)

{
  *param_1 = 0x1c;
  return &DAT_80204280;
}



/* FUNCTION FUN_80045720 @ 80045720 */

/* WARNING: Removing unreachable block (ram,0x80045728) */

void FUN_80045720(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  undefined1 uVar2;
  
  uVar2 = (undefined1)(param_3 / 1000);
  bVar1 = *(byte *)(param_1 + 8);
  *(undefined1 *)(param_1 + (uint)bVar1 + 10) = uVar2;
  *(byte *)(param_1 + 8) = bVar1 + 1;
  if (0x27 < *(byte *)(param_1 + 8)) {
    *(undefined1 *)(param_1 + 8) = 0;
  }
  *(char *)(param_1 + 9) = *(char *)(param_1 + 9) + '\x01';
  if (0x27 < *(byte *)(param_1 + 9)) {
    *(undefined1 *)(param_1 + 9) = 0x28;
  }
  if (param_2 + 3000U < param_3) {
    *(ushort *)(param_1 + 0x3e) = *(ushort *)(param_1 + 0x3e) | 8;
    *(char *)(param_1 + 0x40) = *(char *)(param_1 + 0x40) + '\x01';
    bVar1 = *(byte *)(param_1 + 0x32);
    *(undefined1 *)(param_1 + (uint)bVar1 + 0x34) = uVar2;
    *(byte *)(param_1 + 0x32) = bVar1 + 1;
    if (9 < *(byte *)(param_1 + 0x32)) {
      *(undefined1 *)(param_1 + 0x32) = 0;
    }
    *(char *)(param_1 + 0x33) = *(char *)(param_1 + 0x33) + '\x01';
    if (9 < *(byte *)(param_1 + 0x33)) {
      *(undefined1 *)(param_1 + 0x33) = 10;
    }
  }
  return;
}



/* FUNCTION FUN_800457a8 @ 800457a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800457a8(uint param_1,char param_2,uint param_3)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  ushort uVar4;
  
  param_1 = param_1 & 0xff;
  if (param_1 < 3) {
    iVar1 = param_1 * 0x42;
    if (param_2 == '\0') {
      *(short *)(iVar1 + -0x7fdfbd5e) = *(short *)(iVar1 + -0x7fdfbd5e) + 1;
      if (*(short *)(iVar1 + -0x7fdfbd5e) == 0) {
        *(undefined2 *)(iVar1 + -0x7fdfbd5e) = 1;
      }
      uVar3 = *(uint *)(param_1 * 4 + -0x7fdfbd98);
      *(uint *)(param_1 * 4 + -0x7fdfbd8c) = param_3;
      if (uVar3 == 0) {
        return;
      }
      if (uVar3 < param_3) {
        return;
      }
      uVar4 = *(ushort *)(iVar1 + -0x7fdfbd26);
      uVar2 = 4;
    }
    else {
      *(short *)(iVar1 + -0x7fdfbd60) = *(short *)(iVar1 + -0x7fdfbd60) + 1;
      if (*(short *)(iVar1 + -0x7fdfbd60) == 0) {
        *(undefined2 *)(iVar1 + -0x7fdfbd60) = 1;
      }
      uVar3 = *(uint *)(param_1 * 4 + -0x7fdfbd8c);
      *(uint *)(param_1 * 4 + -0x7fdfbd98) = param_3;
      if (uVar3 == 0) {
        uVar4 = *(ushort *)(iVar1 + -0x7fdfbd26);
        uVar2 = 1;
      }
      else {
        if (uVar3 < param_3) {
          return;
        }
        uVar4 = *(ushort *)(iVar1 + -0x7fdfbd26);
        uVar2 = 2;
      }
    }
    *(ushort *)(iVar1 + -0x7fdfbd26) = uVar2 | uVar4;
    *(char *)(iVar1 + -0x7fdfbd24) = *(char *)(iVar1 + -0x7fdfbd24) + '\x01';
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800458ac @ 800458ac */

void FUN_800458ac(void)

{
  DAT_80204281 = DAT_80204281 + '\x01';
  (*DAT_80200178)(DAT_80204286,&DAT_80206bc0,0x18);
  FUN_80045624();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800459fc @ 800459fc */

void FUN_800459fc(undefined4 param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = DAT_80201870;
  *DAT_80201870 = param_3 & 0xff | DAT_80201880 | (param_2 & 0x1ff) << 0x10;
  uVar2 = (*DAT_80200744)(1);
  *puVar1 = uVar2;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80045a40 @ 80045a40 */

undefined1 FUN_80045a40(undefined4 param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined *puVar3;
  
  *DAT_80201870 = (param_2 & 0x1ff) << 0x10 | DAT_80201584;
  iVar2 = (*DAT_80200744)(1);
  uVar1 = **(undefined1 **)(iVar2 + 0x187c);
  puVar3 = &DAT_80200000;
  (*DAT_80200744)();
  **(undefined4 **)(puVar3 + 0x1870) = 0;
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}



/* FUNCTION FUN_80045b28 @ 80045b28 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80045b28(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = 10000;
  do {
    if ((*DAT_80201888 & 0x3f) == 0) goto LAB_80045b7e;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  (*DAT_80200744)(5);
  *DAT_80201840 = *DAT_80201840 | 0x4000;
  _DAT_80206ba4 = _DAT_80206ba4 | 0x4000;
LAB_80045b7e:
                    /* WARNING: Could not recover jumptable at 0x80045b84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80045b88 @ 80045b88 */

undefined * FUN_80045b88(void)

{
  return &DAT_80200000;
}



/* FUNCTION FUN_80045ba0 @ 80045ba0 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_80045ba0(void)

{
  *DAT_8020180c = 0x80045ba2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION FUN_80045f84 @ 80045f84 */

void FUN_80045f84(void)

{
  FUN_80049f08();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80045f94 @ 80045f94 */

void FUN_80045f94(void)

{
  FUN_80049ed4();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80045fa4 @ 80045fa4 */

void FUN_80045fa4(void)

{
  FUN_8004a000();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80045fb4 @ 80045fb4 */

void FUN_80045fb4(void)

{
  FUN_8004a2ec();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80045fc4 @ 80045fc4 */

void FUN_80045fc4(void)

{
  FUN_8004a534();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80045fd4 @ 80045fd4 */

void FUN_80045fd4(void)

{
  FUN_80049ebc();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80045fe4 @ 80045fe4 */

void FUN_80045fe4(uint param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_18 [12];
  
  uVar3 = (param_1 & 0xff) << 3 | DAT_802013fc;
  iVar4 = 0;
  do {
    *DAT_80201494 = uVar3;
    iVar1 = (*DAT_80200494)(0x673,0x80,0,0x14,auStack_18);
    uVar3 = uVar3 + 1;
    puVar2 = (undefined4 *)(param_2 + iVar4);
    iVar4 = iVar4 + 4;
    *puVar2 = **(undefined4 **)(iVar1 + 0x18ec);
  } while (iVar4 != 0x18);
                    /* WARNING: Could not recover jumptable at 0x80046042. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80046078 @ 80046078 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80046078(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  
  puVar1 = (undefined4 *)&DAT_80204c44;
  while ((undefined4 *)*puVar1 < param_1) {
    puVar1 = (undefined4 *)*puVar1;
  }
  if ((undefined4 *)((int)puVar1 + puVar1[1]) == param_1) {
    puVar1[1] = puVar1[1] + param_1[1];
    param_1 = puVar1;
  }
  puVar2 = (undefined1 *)*puVar1;
  if ((undefined1 *)((int)param_1 + param_1[1]) == puVar2) {
    if (puVar2 == _DAT_80204c34) {
      *param_1 = _DAT_80204c34;
      goto LAB_800460c2;
    }
    param_1[1] = param_1[1] + *(int *)(puVar2 + 4);
    puVar2 = *(undefined1 **)*puVar1;
  }
  *param_1 = puVar2;
LAB_800460c2:
  if (puVar1 != param_1) {
    *puVar1 = param_1;
  }
  return;
}



/* FUNCTION FUN_800460cc @ 800460cc */

/* WARNING: Instruction at (ram,0x80046108) overlaps instruction at (ram,0x80046104)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800460cc(int param_1)

{
  uint in_v0;
  uint in_v1;
  
  if (param_1 != 0) {
    param_1 = param_1 - _DAT_80204c30;
    in_v0 = *(uint *)(param_1 + 4);
    in_v1 = _DAT_80204c40;
  }
  *(uint *)(param_1 + 4) = ~in_v1 & in_v0;
  _DAT_80204c3c = (~in_v1 & in_v0) + _DAT_80204c3c;
  FUN_80046078();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80046110 @ 80046110 */

/* WARNING: Removing unreachable block (ram,0x8004612e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80046110(void)

{
  _DAT_80204c30 = 8;
  _DAT_80204c44 = &DAT_80204c4c;
  _DAT_80204c48 = 0;
  _DAT_80204c34 = 0x80204d44;
  _DAT_80204d48 = 0;
  uRam80204d44 = 0;
  _DAT_80204c50 = 0xf8;
  _DAT_80204c4c = 0x80204d44;
  _DAT_80204c38 = 0xf8;
  _DAT_80204c3c = 0xf8;
  _DAT_80204c40 = DAT_802013fc;
  return;
}



/* FUNCTION FUN_800461a0 @ 800461a0 */

/* WARNING: Instruction at (ram,0x8004623c) overlaps instruction at (ram,0x80046238)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800461a0(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  int extraout_v1;
  undefined4 *puVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_80046110();
  if (((*(uint *)(iVar1 + 0x4c40) & param_1) == 0) && (param_1 != 0)) {
    param_1 = param_1 + _DAT_80204c30;
    if ((param_1 & 3) != 0) {
      param_1 = (param_1 & 0xfffffffc) + 4;
    }
    if ((param_1 != 0) && (param_1 <= _DAT_80204c3c)) {
      puVar3 = (undefined4 *)&DAT_80204c44;
      puVar5 = _DAT_80204c44;
      while (((uint)puVar5[1] < param_1 && ((undefined4 *)*puVar5 != (undefined4 *)0x0))) {
        puVar3 = puVar5;
        puVar5 = (undefined4 *)*puVar5;
      }
      if (_DAT_80204c34 != puVar5) {
        *puVar3 = *puVar5;
        puVar4 = (undefined *)(puVar5[1] - param_1);
        if (puVar4 <= (undefined *)(_DAT_80204c30 << 1)) {
          puVar4 = &DAT_80200000;
        }
        *(undefined **)((int)puVar5 + param_1 + 4) = puVar4;
        puVar5[1] = param_1;
        FUN_80046078();
        uVar2 = *(int *)(extraout_v1 + 0x4c3c) - puVar5[1];
        *(uint *)(extraout_v1 + 0x4c3c) = uVar2;
        if (uVar2 < _DAT_80204c38) {
          _DAT_80204c38 = uVar2;
        }
        puVar5[1] = puVar5[1] | _DAT_80204c40;
        *puVar5 = 0;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8004627e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80046328 @ 80046328 */

/* WARNING: Instruction at (ram,0x80046332) overlaps instruction at (ram,0x8004632e)
    */

void FUN_80046328(void)

{
  FUN_800460cc();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80046364 @ 80046364 */

/* WARNING: Instruction at (ram,0x80046370) overlaps instruction at (ram,0x8004636c)
    */

void FUN_80046364(void)

{
  FUN_800461a0();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80046378 @ 80046378 */

void FUN_80046378(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 unaff_retaddr;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  (*DAT_80200178)(param_1 + 2,param_4,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004639c @ 8004639c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004639c(int param_1,undefined4 param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (_DAT_80204674 != param_1) {
    _DAT_8020467c = 0;
    (*DAT_8020024c)(0x80046d0d,0,100,1,0);
  }
  _DAT_80204674 = param_1;
  _DAT_80204678 = param_2;
                    /* WARNING: Could not recover jumptable at 0x800463ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_800463f0 @ 800463f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_800463f0(void)

{
  _DAT_802070e0 = *DAT_80201a04 & DAT_80201580;
  _DAT_802046a4 = _DAT_802070e0;
  return CONCAT44(&DAT_80200000,(uint)((_DAT_802070e0 & 0x60) != 0));
}



/* FUNCTION FUN_80046450 @ 80046450 */

undefined8 FUN_80046450(uint param_1)

{
  param_1 = param_1 & 0xff;
  if (0xe < param_1) {
    param_1 = 2;
  }
  return CONCAT44(param_1,&DAT_80200000);
}



/* FUNCTION FUN_800464a4 @ 800464a4 */

undefined8 FUN_800464a4(void)

{
  FUN_80046450(DAT_802046ce);
  FUN_80046450();
                    /* WARNING: Treating indirect jump as return */
  return 0xff80200000;
}



/* FUNCTION FUN_800464e0 @ 800464e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800464e0(void)

{
  int iVar1;
  
  iVar1 = _DAT_802070bc;
  if (((_DAT_802070bc != 0) || (iVar1 = _DAT_802070a4, _DAT_802070a4 != 0)) && (iVar1 != 0)) {
    *DAT_80201a08 = iVar1;
  }
  if ((DAT_80205207 & 5) != 5) {
    _DAT_802070bc = 0;
    _DAT_802070a4 = 0;
  }
  return;
}



/* FUNCTION FUN_80046524 @ 80046524 */

void FUN_80046524(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_802046bd == '\0') {
    iVar1 = FUN_800561f0(DAT_802046cc);
    if (iVar1 == 0) {
      FUN_80046450();
    }
    FUN_80046450(DAT_802046ce);
  }
  else if (DAT_802046bd == '\x01') {
    *DAT_80201a0c = *DAT_80201a0c | 3;
    *DAT_80201a10 = 1;
    if (((DAT_80205207 & 1) == 0) && ((DAT_80205207 & 1) != 0)) {
      FUN_800464a4();
      DAT_802070b9 = DAT_802070b9 + '\x01';
      if ((char)(DAT_802070ba + '\x14') == DAT_802070b9) {
        DAT_802070ba = DAT_802070b9;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x800465fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80046600 @ 80046600 */

void FUN_80046600(char param_1)

{
  if ((cRam802046c8 != '\0') && (param_1 == '\0')) {
    *pbRam80201a1c = *pbRam80201a1c | 0x10;
    sRam802046ca = sRam802046ca + 1;
  }
  return;
}



/* FUNCTION FUN_80046634 @ 80046634 */

void FUN_80046634(undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 unaff_retaddr;
  
  FUN_80057b14(3,param_2,param_1,unaff_retaddr,param_4);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80046654 @ 80046654 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80046654(byte param_1)

{
  if (DAT_802046bc == param_1) {
    return;
  }
  if (param_1 < 0xf) {
    if (DAT_802046bd == '\0') {
      DAT_802046bc = param_1;
      return;
    }
    DAT_802046bd = 0;
  }
  else {
    if (param_1 < 0x24) {
      _DAT_802046c4 = _DAT_802046c4 | 1;
      if (DAT_802046bc == 0) {
        DAT_802046bc = param_1;
        FUN_80046634(4,2,0,0);
        return;
      }
      DAT_802046bc = param_1;
      return;
    }
    if (DAT_802046bd == '\x01') {
      DAT_802046bc = param_1;
      return;
    }
    DAT_802046bd = 1;
  }
  DAT_802046bc = param_1;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800466bc @ 800466bc */

void FUN_800466bc(undefined4 param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (0xd2 < (param_3 & 0xff) + (uint)*param_2) {
    bVar1 = FUN_80046634(5,3,param_1,*param_2);
    *param_2 = bVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x800466ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_800466f0 @ 800466f0 */

void FUN_800466f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined4 unaff_retaddr;
  
  DAT_80204670 = 1;
  DAT_80204694 = 1;
  DAT_8020469c = 1;
  DAT_802046a8 = 1;
  DAT_80204680 = 1;
  pcVar1 = FUN_80040000;
  FUN_80047728(param_1,FUN_80040000);
  FUN_80040e3c(3,pcVar1 + 0x6f21,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80046778 @ 80046778 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80046778(char param_1,uint param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_20 [8];
  uint local_18;
  uint local_14;
  
  local_14 = param_2 & 0xff;
  if (param_1 == '\0') {
    if ((DAT_802046b3 & 6) == 2) {
      iVar3 = (*DAT_80200684)(3);
      DAT_8020708c = DAT_8020708c & 0xf7;
      _DAT_802046b8 = DAT_802046b3 & 0xffffffef | ((**(byte **)(iVar3 + 0x1a58) & 4) >> 2) << 4 | 4;
      *DAT_802018e4 = *DAT_802018e4 & 0xfd;
      DAT_802046b3 = (byte)_DAT_802046b8;
      FUN_800482ec(0);
    }
  }
  else {
    local_18 = DAT_802046b3 & 2;
    if ((DAT_802046b3 & 2) == 0) {
      local_20[0] = 1;
      cVar1 = (*DAT_80200688)(0x34,1,local_20);
      DAT_802046ab = cVar1 + '\x01';
      iVar3 = (*DAT_80200684)(2);
      _DAT_802046b4 = DAT_802046b3 & 0xfffffff7 | ((**(byte **)(iVar3 + 0x1a58) & 4) >> 2) << 3;
      DAT_802046b3 = (byte)_DAT_802046b4;
      FUN_800482ec(0);
      DAT_8020708c = DAT_8020708c | 8;
      *DAT_802018e4 = *DAT_802018e4 | 2;
      bVar2 = (*DAT_8020024c)(0x8004693d,0,100,1,local_18);
      DAT_802046b3 = bVar2 | 2;
    }
  }
  DAT_802046b2 = DAT_802046b2 | (byte)local_14;
                    /* WARNING: Could not recover jumptable at 0x800468dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_800468e0 @ 800468e0 */

void FUN_800468e0(void)

{
  byte bVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (((DAT_802046b3 & 4) == 0) && ((DAT_802046b3 & 2) == 0)) {
    bVar1 = FUN_800463f0();
    DAT_802046b3 = DAT_802046b3 & 0xfe | bVar1 & 1;
    if ((bVar1 & 1) != 0) {
      FUN_80046778(1,2);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8004693a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_800469c4 @ 800469c4 */

/* WARNING: Instruction at (ram,0x80046d02) overlaps instruction at (ram,0x80046cfe)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800469c4(void)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  int extraout_v1_02;
  int extraout_v1_03;
  int extraout_v1_04;
  int extraout_v1_05;
  int extraout_v1_06;
  int extraout_v1_07;
  int extraout_v1_08;
  int extraout_v1_09;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined4 unaff_retaddr;
  undefined1 auStack_28 [16];
  char local_18;
  char local_17 [11];
  
  puVar4 = auStack_28;
  puVar5 = auStack_28;
  puVar6 = auStack_28;
  puVar7 = auStack_28;
  puVar8 = auStack_28;
  puVar9 = auStack_28;
  if (_DAT_80204674 != 0) {
    local_17[0] = '\x10';
    local_18 = '\0';
    iVar1 = FUN_800466bc(0x8020459c,&local_18,0x12);
    FUN_80046378(*(byte *)(iVar1 + 0x10) + 0x8020459c,0,*(undefined1 *)(iVar1 + 0x11),&DAT_80204670)
    ;
    local_18 = *(char *)(extraout_v1 + 0x10) + *(char *)(extraout_v1 + 0x11) + '\x02';
    if ((_DAT_80204674 & 0x20) != 0) {
      local_17[0] = '\x14';
      iVar1 = FUN_800466bc(0x8020459c,&local_18,0x16);
      FUN_80046378(*(byte *)(iVar1 + 0x10) + 0x8020459c,9,*(undefined1 *)(iVar1 + 0x11),
                   &DAT_80204680);
      local_18 = *(char *)(extraout_v1_00 + 0x10) + *(char *)(extraout_v1_00 + 0x11) + '\x02';
    }
    if ((_DAT_80204674 & 1) != 0) {
      local_17[0] = '\b';
      iVar1 = FUN_800466bc(0x8020459c,&local_18,10);
      FUN_80046378(*(byte *)(iVar1 + 0x10) + 0x8020459c,1,*(undefined1 *)(iVar1 + 0x11),
                   &DAT_80204694);
      local_18 = *(char *)(extraout_v1_01 + 0x10) + *(char *)(extraout_v1_01 + 0x11) + '\x02';
    }
    if ((_DAT_80204674 & 2) != 0) {
      local_17[0] = '\f';
      iVar1 = FUN_800466bc(0x8020459c,&local_18,0xe);
      FUN_80046378(*(byte *)(iVar1 + 0x10) + 0x8020459c,2,*(undefined1 *)(iVar1 + 0x11),
                   &DAT_8020469c);
      local_18 = *(char *)(extraout_v1_02 + 0x10) + *(char *)(extraout_v1_02 + 0x11) + '\x02';
    }
    if ((_DAT_80204674 & 4) != 0) {
      local_17[0] = '\x14';
      iVar1 = FUN_800466bc(0x8020459c,&local_18,0x16);
      FUN_80046378(*(byte *)(iVar1 + 0x10) + 0x8020459c,3,*(undefined1 *)(iVar1 + 0x11),
                   &DAT_802046a8);
      local_18 = *(char *)(extraout_v1_03 + 0x10) + *(char *)(extraout_v1_03 + 0x11) + '\x02';
    }
    uVar2 = _DAT_80204674 & 8;
    if (uVar2 != 0) {
      FUN_800456dc(local_17);
      puVar3 = auStack_28;
      if ((local_17[0] != '\0') && (puVar3 = auStack_28, uVar2 != 0)) {
        FUN_800466bc(0x8020459c,&local_18,local_17[0] + '\x02');
        FUN_80046378(auStack_28,4,*(undefined1 *)(extraout_v1_04 + 0x11),uVar2);
        puVar3 = (undefined1 *)((uint)(byte)puVar4[0x10] + (uint)(byte)puVar4[0x11] + 2);
        puVar4[0x10] = (char)puVar3;
      }
      FUN_80045710(local_17);
      if ((local_17[0] != '\0') && (puVar3 != (undefined1 *)0x0)) {
        FUN_800466bc(0x8020459c,&local_18,local_17[0] + '\x02');
        FUN_80046378(auStack_28,5,*(undefined1 *)(extraout_v1_05 + 0x11),puVar3);
        puVar5[0x10] = puVar5[0x10] + puVar5[0x11] + '\x02';
      }
    }
    uVar2 = _DAT_80204674 & 0x40;
    if (((uVar2 != 0) && (FUN_800476c8(0,local_17), local_17[0] != '\0')) && (uVar2 != 0)) {
      FUN_800466bc(0x8020459c,&local_18,local_17[0] + '\x02');
      FUN_80046378(auStack_28,0xc,*(undefined1 *)(extraout_v1_06 + 0x11),uVar2);
      puVar6[0x10] = puVar6[0x10] + puVar6[0x11] + '\x02';
    }
    uVar2 = _DAT_80204674 & 0x80;
    if (uVar2 != 0) {
      FUN_800476c8(1,local_17);
      puVar4 = auStack_28;
      if ((local_17[0] != '\0') && (puVar4 = auStack_28, uVar2 != 0)) {
        FUN_800466bc(0x8020459c,&local_18,local_17[0] + '\x02');
        FUN_80046378(auStack_28,0xd,*(undefined1 *)(extraout_v1_07 + 0x11),uVar2);
        puVar4 = (undefined1 *)((uint)(byte)puVar7[0x10] + (uint)(byte)puVar7[0x11] + 2);
        puVar7[0x10] = (char)puVar4;
      }
      FUN_800476c8(2,local_17);
      puVar5 = auStack_28;
      if ((local_17[0] != '\0') && (puVar5 = auStack_28, puVar4 != (undefined1 *)0x0)) {
        FUN_800466bc(0x8020459c,&local_18,local_17[0] + '\x02');
        FUN_80046378(auStack_28,0xe,*(undefined1 *)(extraout_v1_08 + 0x11),puVar4);
        puVar5 = (undefined1 *)((uint)(byte)puVar8[0x10] + (uint)(byte)puVar8[0x11] + 2);
        puVar8[0x10] = (char)puVar5;
      }
      FUN_800476c8(3,local_17);
      if ((local_17[0] != '\0') && (puVar5 != (undefined1 *)0x0)) {
        FUN_800466bc(0x8020459c,&local_18,local_17[0] + '\x02');
        FUN_80046378(auStack_28,0xf,*(undefined1 *)(extraout_v1_09 + 0x11),puVar5);
        puVar9[0x10] = puVar9[0x10] + puVar9[0x11] + '\x02';
      }
    }
  }
  FUN_80046634(5,3,0x8020459c,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80046d70 @ 80046d70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80046d70(undefined4 param_1,undefined1 param_2,undefined4 param_3,short param_4)

{
  ushort uVar1;
  undefined4 unaff_retaddr;
  
  uVar1 = param_4 + 4U & 0xff;
  if (uVar1 < 0xd3) {
    DAT_802043f4 = param_2;
    _DAT_802043f6 = param_4;
  }
  else {
    DAT_802043f4 = 5;
    _DAT_802043f6 = 0;
    uVar1 = 4;
  }
  FUN_80057c1c(param_1,&DAT_802043f4,uVar1,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80046dc8 @ 80046dc8 */

/* WARNING: Instruction at (ram,0x80046e48) overlaps instruction at (ram,0x80046e44)
    */

void FUN_80046dc8(undefined4 param_1,uint param_2,char *param_3,int param_4)

{
  char cVar1;
  undefined *puVar2;
  undefined4 unaff_retaddr;
  char acStack_10 [8];
  
  cVar1 = *param_3;
  if (param_4 != 0) {
    acStack_10[0] = cVar1;
    if (cVar1 == '\0') {
      if (param_4 == 9) {
        if ((param_2 & 0xff) == 1) {
          puVar2 = &DAT_80200000;
          FUN_8004639c((uint)(byte)param_3[2] << 8 |
                       (uint)(byte)param_3[4] << 0x18 | (uint)(byte)param_3[3] << 0x10 |
                       (uint)(byte)param_3[1],
                       (uint)(byte)param_3[6] << 8 |
                       (uint)(byte)param_3[8] << 0x18 | (uint)(byte)param_3[7] << 0x10 |
                       (uint)(byte)param_3[5],&DAT_80200000);
          param_3 = puVar2 + 0x4670;
          param_2 = 0;
        }
        else {
          param_3 = (char *)0x0;
          param_2 = 4;
        }
      }
      else {
        param_3 = (char *)0x0;
        param_2 = 6;
      }
    }
    else {
      param_2 = 3;
      param_3 = acStack_10;
    }
  }
  FUN_80046d70(param_1,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80046e50 @ 80046e50 */

/* WARNING: Instruction at (ram,0x80046e66) overlaps instruction at (ram,0x80046e62)
    */

void FUN_80046e50(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 unaff_retaddr;
  undefined1 local_10 [12];
  
  local_10[0] = *param_3;
  FUN_80046d70(param_1,3,local_10,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80046e6c @ 80046e6c */

void FUN_80046e6c(undefined4 param_1,undefined4 param_2,char *param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  cVar1 = *param_3;
  if ((param_4 != 0) && (cVar1 != '\0')) {
    if (cVar1 == '\x01') {
      if (cRam802046c8 != '\0') {
        bVar2 = 0xbf;
        bVar3 = *pbRam80201a60;
      }
      else {
        bVar3 = 0xff;
        bVar2 = *pbRam80201a60 | 0x40;
      }
      cRam802046c8 = cRam802046c8 == '\0';
      *pbRam80201a60 = bVar2 & bVar3;
    }
    else {
      if (cVar1 != '\x02') goto code_r0x80046f16;
      uRam802044c8 = 0xdd;
      cRam802044c9 = cRam802046c8;
      (*DAT_80200178)(param_1,0x802046ca,2);
    }
    FUN_80046d70();
  }
code_r0x80046f16:
                    /* WARNING: Could not recover jumptable at 0x80046f1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80046f20 @ 80046f20 */

/* WARNING: Instruction at (ram,0x80046f66) overlaps instruction at (ram,0x80046f62)
    */

void FUN_80046f20(undefined4 param_1,char param_2)

{
  undefined4 unaff_retaddr;
  char local_10 [8];
  
  local_10[0] = param_2;
  FUN_80046d70(param_1,2,local_10,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80046f70 @ 80046f70 */

void FUN_80046f70(char param_1,char param_2)

{
  byte bVar1;
  byte bVar2;
  
  *DAT_80201a64 = *DAT_80201a64 & 0xfb;
  *DAT_80201a3c = *DAT_80201a3c & 0xf3;
  *DAT_80201a68 = *DAT_80201a68 & 0xf3;
  *DAT_80201a6c = *DAT_80201a6c | 0xc;
  if (param_1 == '\0') {
    if (param_2 == '\0') {
      *DAT_80201a70 = *DAT_80201a70 & 0xfb;
      return;
    }
    bVar2 = 4;
    bVar1 = *DAT_80201a70;
  }
  else {
    if (param_1 != '\x01') {
      return;
    }
    if (param_2 == '\0') {
      *DAT_80201a70 = *DAT_80201a70 & 0xf7;
      return;
    }
    bVar2 = 8;
    bVar1 = *DAT_80201a70;
  }
  *DAT_80201a70 = bVar1 | bVar2;
  return;
}



/* FUNCTION FUN_80047014 @ 80047014 */

void FUN_80047014(char param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined4 unaff_retaddr;
  
  if (param_1 == '\0') {
    pcVar1 = DAT_802001ac;
  }
  else {
    pcVar1 = DAT_802001a8;
  }
  (*pcVar1)(1,DAT_80201418,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80047044 @ 80047044 */

/* WARNING: Instruction at (ram,0x80047058) overlaps instruction at (ram,0x80047056)
    */

void FUN_80047044(char param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_80201a74;
  if (param_1 == '\x01') {
    *DAT_80201a74 = param_2;
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
  }
  else if (param_1 == '\0') {
    *DAT_80201a08 = param_2;
  }
  return;
}



/* FUNCTION FUN_80047068 @ 80047068 */

/* WARNING: Instruction at (ram,0x80047086) overlaps instruction at (ram,0x80047084)
    */

void FUN_80047068(char param_1)

{
  byte *pbVar1;
  
  pbVar1 = DAT_80201a0c;
  if (param_1 == '\x01') {
    *DAT_80201a0c = *DAT_80201a0c | 3;
    if (pbVar1 == (byte *)0x0) {
      return;
    }
  }
  else if (param_1 == '\0') {
    *DAT_80201a0c = *DAT_80201a0c & 0xfc;
  }
  return;
}



/* FUNCTION FUN_8004709c @ 8004709c */

/* WARNING: Instruction at (ram,0x800470b0) overlaps instruction at (ram,0x800470ae)
    */

void FUN_8004709c(char param_1)

{
  if (param_1 == '\0') {
    *DAT_80201a10 = 1;
    return;
  }
  if (param_1 == '\x01') {
    *DAT_80201a10 = 0xd;
  }
  return;
}



/* FUNCTION FUN_800470c4 @ 800470c4 */

/* WARNING: Instruction at (ram,0x800470fe) overlaps instruction at (ram,0x800470fa)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800470c4(byte param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined4 unaff_retaddr;
  
  if ((1 < param_1) || (0x13 < (param_2 & 0xff))) {
    param_4 = unaff_retaddr;
  }
  FUN_80047044(param_1,*(undefined4 *)(_DAT_802046d4 + (param_2 & 0xff) * 4 + 4),param_3,param_4);
  FUN_80047068(param_3 & 0xff);
  FUN_8004709c();
                    /* WARNING: Treating indirect jump as return */
  return 0xff;
}



/* FUNCTION FUN_80047108 @ 80047108 */

/* WARNING: Instruction at (ram,0x8004715a) overlaps instruction at (ram,0x80047158)
    */
/* WARNING: Removing unreachable block (ram,0x80047136) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047108(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  param_1 = param_1 & 0xff;
  if (((param_1 < 2) && (uVar2 = *(uint *)(&DAT_8020486c + param_1 * 4), uVar2 != 0)) &&
     (uVar2 != param_2)) {
    uVar3 = -uVar2;
    if (param_2 <= uVar2) {
      uVar3 = ~uVar2;
    }
    uVar2 = (param_2 + uVar3) / 1000;
    iVar1 = _DAT_802046dc + (param_1 + 0x18) * 2;
    if (*(ushort *)(iVar1 + 4) < uVar2) {
      if (uVar2 < 0xffff) {
        *(short *)(iVar1 + 4) = (short)uVar2;
        return;
      }
      *(undefined2 *)(iVar1 + 4) = 0xffff;
    }
  }
  return;
}



/* FUNCTION FUN_80047164 @ 80047164 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047164(void)

{
  int iVar1;
  int iVar2;
  
  *(undefined2 *)(_DAT_802046dc + 0x12) = 0;
  *(undefined2 *)(_DAT_802046dc + 0x14) = 0;
  *(undefined2 *)(_DAT_802046dc + 0x16) = 0;
  *(undefined2 *)(_DAT_802046dc + 0x34) = 0;
  *(undefined2 *)(_DAT_802046dc + 0x30) = 0;
  iVar1 = 0;
  _DAT_80204864 = 0;
  _DAT_8020486c = 0;
  *(undefined2 *)(_DAT_802046dc + 0x36) = 0;
  *(undefined2 *)(_DAT_802046dc + 0x32) = 0;
  _DAT_80204870 = 0;
  _DAT_80204868 = 0;
  iVar2 = _DAT_802046dc;
  do {
    *(undefined4 *)(iVar1 + -0x7fdfb7f4) = 0;
    *(undefined4 *)(iVar1 + -0x7fdfb7cc) = 0;
    iVar1 = iVar1 + 4;
    *(undefined2 *)(iVar2 + 0x18) = 0;
    iVar2 = iVar2 + 2;
  } while (iVar1 != 0x28);
  *(undefined4 *)(_DAT_802046e0 + 0xc) = 0;
  *(undefined4 *)(_DAT_802046e0 + 4) = 0;
  *(undefined4 *)(_DAT_802046e0 + 0x14) = 0;
  *(undefined4 *)(_DAT_802046e0 + 0x18) = 0;
  *(undefined4 *)(_DAT_802046e0 + 0x10) = 0;
  *(undefined4 *)(_DAT_802046e0 + 8) = 0;
  *(undefined4 *)(_DAT_802046e0 + 0x1c) = 0;
  *(undefined4 *)(_DAT_802046e0 + 0x20) = 0;
  return;
}



/* FUNCTION FUN_80047214 @ 80047214 */

/* WARNING: Instruction at (ram,0x8004724c) overlaps instruction at (ram,0x8004724a)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_80047214(void)

{
  undefined *puVar1;
  
  puVar1 = _DAT_802046dc;
  if (((*(ushort *)(_DAT_802046dc + 0x12) < 0xfff0) &&
      (puVar1 = (undefined *)(uint)*(ushort *)(_DAT_802046dc + 0x22), puVar1 < (undefined *)0xfff0))
     && (puVar1 = &DAT_80200000, _DAT_80204864 <= DAT_80201834)) {
    return CONCAT44(_DAT_80204868,1);
  }
  return CONCAT44(puVar1,1);
}



/* FUNCTION FUN_80047250 @ 80047250 */

/* WARNING: Instruction at (ram,0x8004725e) overlaps instruction at (ram,0x8004725a)
    */
/* WARNING: Removing unreachable block (ram,0x800472dc) */
/* WARNING: Removing unreachable block (ram,0x800472a2) */
/* WARNING: Removing unreachable block (ram,0x80047290) */
/* WARNING: Removing unreachable block (ram,0x800472e8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047250(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint in_lo;
  uint uVar3;
  
  FUN_80047214();
  iVar1 = FUN_80047164();
  *(short *)(*(int *)(iVar1 + 0x46dc) + 0x12) = *(short *)(*(int *)(iVar1 + 0x46dc) + 0x12) + 1;
  iVar1 = *(int *)(iVar1 + 0x46dc);
  if (*(ushort *)(iVar1 + 0x12) == 0) {
    trap(7);
  }
  else {
    in_lo = _DAT_80204864 / *(ushort *)(iVar1 + 0x12);
  }
  *(short *)(iVar1 + 0x2c) = (short)((in_lo & 0xffff) / 1000);
  uVar3 = _DAT_8020485c / 1000;
  if (*(ushort *)(iVar1 + 0x30) < uVar3) {
    *(short *)(iVar1 + 0x30) = (short)uVar3;
  }
  _DAT_8020485c = 0;
  if (*(ushort *)(iVar1 + 0x12) == 0) {
    trap(7);
  }
  else {
    uVar3 = _DAT_80204868 / *(ushort *)(iVar1 + 0x12);
  }
  *(short *)(iVar1 + 0x2e) = (short)((uVar3 & 0xffff) / 1000);
  if ((uint)*(ushort *)(iVar1 + 0x32) < _DAT_80204860 / 1000) {
    *(short *)(iVar1 + 0x32) = (short)(_DAT_80204860 / 1000);
  }
  _DAT_80204860 = 0;
  puVar2 = (undefined4 *)&DAT_802047e4;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  } while (puVar2 != (undefined4 *)0x8020480c);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004731c @ 8004731c */

/* WARNING: Instruction at (ram,0x8004733c) overlaps instruction at (ram,0x8004733a)
    */

undefined4 FUN_8004731c(char param_1,char param_2)

{
  if (param_2 != '\0') {
    if (param_2 != '\x05') {
      return 0;
    }
    if (2 < (byte)(param_1 - 2U)) {
      return 1;
    }
  }
  return 1;
}



/* FUNCTION FUN_80047340 @ 80047340 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047340(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint in_lo;
  
  uVar3 = param_1 & 0xff;
  param_2 = param_2 & 0xff;
  uVar1 = 0;
  if (uVar3 != 0) {
    uVar2 = *(uint *)(&DAT_802047e4 + uVar3 * 4);
    uVar1 = -uVar2;
    if (param_3 <= uVar2) {
      uVar1 = ~uVar2;
    }
    uVar1 = param_3 + uVar1;
    piVar4 = (int *)(uVar3 * 4 + -0x7fdfb7cc);
    *piVar4 = uVar1 + *piVar4;
    piVar4 = (int *)(uVar3 * 4 + -0x7fdfb7f4);
    *piVar4 = *piVar4 + 1;
    if (uVar3 < 10) {
      uVar2 = 1 << (param_1 & 0x1f);
      if ((uVar2 & 0x21e) != 0) {
        _DAT_80204860 = uVar1 + _DAT_80204860;
        _DAT_80204868 = uVar1 + _DAT_80204868;
        _DAT_80204870 = param_3;
        goto LAB_800473f2;
      }
      if ((uVar2 & 0x1e0) == 0) goto LAB_800473f2;
      _DAT_8020485c = uVar1 + _DAT_8020485c;
      _DAT_80204864 = uVar1 + _DAT_80204864;
      _DAT_8020486c = param_3;
    }
    else {
LAB_800473f2:
      if (uVar3 == 1) {
        if (*(uint *)(_DAT_802046e0 + 4) < uVar1) {
          *(uint *)(_DAT_802046e0 + 4) = uVar1;
        }
        if (_DAT_80204810 == 0) {
          trap(7);
          uVar1 = in_lo;
        }
        else {
          uVar1 = _DAT_80204838 / _DAT_80204810;
        }
        *(uint *)(_DAT_802046e0 + 0xc) = uVar1;
        goto LAB_80047498;
      }
    }
    if (uVar3 == 4) {
      if (*(uint *)(_DAT_802046e0 + 8) < uVar1) {
        *(uint *)(_DAT_802046e0 + 8) = uVar1;
      }
      if (_DAT_8020481c == 0) {
        trap(7);
        uVar1 = in_lo;
      }
      else {
        uVar1 = _DAT_80204844 / _DAT_8020481c;
      }
      *(uint *)(_DAT_802046e0 + 0x10) = uVar1;
      goto LAB_80047498;
    }
  }
  if (uVar3 == 9) {
    if (*(ushort *)(_DAT_802046dc + 0x3a) < uVar1) {
      *(short *)(_DAT_802046dc + 0x3a) = (short)uVar1;
    }
    if (_DAT_80204830 == 0) {
      trap(7);
      uVar1 = in_lo;
    }
    else {
      uVar1 = _DAT_80204858 / _DAT_80204830;
    }
    *(short *)(_DAT_802046dc + 0x38) = (short)uVar1;
  }
LAB_80047498:
  if ((param_2 != 1) && (uVar1 != 0)) {
    FUN_8004731c(uVar3,param_2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(uint *)(&DAT_802047e4 + param_2 * 4) = param_3;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800474d4 @ 800474d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800474d4(byte param_1,char param_2)

{
  int iVar1;
  
  if (*(char *)(_DAT_802046dc + 2) != '\0') {
    iVar1 = _DAT_802046dc + (uint)*(byte *)(_DAT_802046dc + 3);
    *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) & 0xf8 | param_1 & 7;
    iVar1 = _DAT_802046dc + (uint)*(byte *)(_DAT_802046dc + 3);
    *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) & 7 | param_2 << 3;
    *(char *)(_DAT_802046dc + 3) = *(char *)(_DAT_802046dc + 3) + '\x01';
    if (0xd < *(byte *)(_DAT_802046dc + 3)) {
      *(undefined1 *)(_DAT_802046dc + 3) = 0;
    }
  }
  return;
}



/* FUNCTION FUN_80047530 @ 80047530 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047530(uint param_1)

{
  *(uint *)(_DAT_802046dc + 0x3c) = *(uint *)(_DAT_802046dc + 0x3c) | param_1;
  *(int *)(_DAT_802046dc + 0x40) = *(int *)(_DAT_802046dc + 0x40) + 1;
  *(undefined1 *)(_DAT_802046dc + 2) = 0;
  return;
}



/* FUNCTION FUN_80047554 @ 80047554 */

/* WARNING: Instruction at (ram,0x80047582) overlaps instruction at (ram,0x80047580)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80047554(void)

{
  undefined4 unaff_retaddr;
  
  (*DAT_8020024c)(0x80047ef1,0,5,unaff_retaddr,*_DAT_802046e8 ^ 9);
                    /* WARNING: Treating indirect jump as return */
  return 0xff;
}



/* FUNCTION FUN_800476c8 @ 800476c8 */

/* WARNING: Instruction at (ram,0x800476ea) overlaps instruction at (ram,0x800476e8)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_800476c8(char param_1,undefined1 *param_2)

{
  if (param_1 == '\x01') {
    *param_2 = 0x2a;
    return (undefined *)0x44;
  }
  if (param_1 == '\0') {
    *param_2 = 5;
    return (undefined *)0x2a;
  }
  if (param_1 == '\x02') {
    *param_2 = 0x44;
    return (undefined *)0x24;
  }
  if (param_1 == '\x03') {
    *param_2 = 0x24;
    return (undefined *)0x0;
  }
  *param_2 = 0;
  return &DAT_80200000;
}



/* FUNCTION FUN_8004771c @ 8004771c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004771c(undefined1 param_1)

{
  *_DAT_802046d4 = param_1;
  return;
}



/* FUNCTION FUN_80047728 @ 80047728 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047728(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  _DAT_802046d8 = &DAT_80204744;
  _DAT_802046dc = &DAT_8020477c;
  _DAT_802046e0 = &DAT_802047c0;
  _DAT_802046e4 = &DAT_8020474a;
  _DAT_802046e8 = 0x80204774;
  _DAT_802046d4 = 0x802046f0;
  iVar3 = -0x7fdfb910;
  (*DAT_80200174)(0x802046f0,0,0xf4);
  iVar1 = 0;
  do {
    puVar2 = (undefined4 *)((int)&DAT_80200970 + iVar1);
    iVar4 = iVar3 + iVar1;
    iVar1 = iVar1 + 4;
    *(undefined4 *)(iVar4 + 4) = *puVar2;
  } while (iVar1 != 0x50);
  _DAT_802046dc[2] = 1;
  *_DAT_802046d8 = 1;
  *_DAT_802046dc = 1;
  *_DAT_802046e0 = 1;
  *_DAT_802046e4 = 1;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800477dc @ 800477dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800477dc(void)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  
  *_DAT_802046e8 = 0;
  _DAT_802046e8[1] = 0;
  _DAT_802046e8[2] = 0;
  _DAT_802046e8[3] = 0;
  _DAT_802046e8[4] = 0;
  _DAT_802046e8[5] = 0;
  if (*(char *)(_DAT_802046dc + 2) != '\0') {
    *(undefined1 *)(_DAT_802046dc + 3) = 0;
    iVar1 = _DAT_802046dc;
    iVar2 = 0;
    do {
      iVar4 = iVar1 + iVar2;
      *(byte *)(iVar4 + 4) = *(byte *)(iVar4 + 4) & 0xf8;
      iVar4 = iVar1 + iVar2;
      iVar2 = iVar2 + 1;
      *(byte *)(iVar4 + 4) = *(byte *)(iVar4 + 4) & 7;
    } while (iVar2 != 0xe);
  }
  pcVar3 = FUN_80040000;
  FUN_80049b30(FUN_80040000);
  FUN_80049b30(pcVar3 + 0x7ee1);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004785c @ 8004785c */

/* WARNING: Instruction at (ram,0x80047890) overlaps instruction at (ram,0x8004788c)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004785c(uint param_1,undefined4 param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  short *psVar4;
  undefined1 uVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar6 = param_1 & 0xff;
  if (uVar6 < 10) {
    puVar2 = (undefined1 *)FUN_80047340(*_DAT_802046e8,uVar6,param_2);
    uVar5 = *puVar2;
    if (puVar2 == (undefined1 *)0x0) {
      uVar5 = 2;
    }
    FUN_8004731c(uVar5,uVar6);
    FUN_800477dc(2);
    iVar3 = FUN_800474d4();
    **(undefined1 **)(iVar3 + 0x46e8) = (char)param_1;
    psVar4 = (short *)(_DAT_802046dc + (uVar6 + 0xc) * 2);
    *psVar4 = *psVar4 + 1;
    iVar3 = _DAT_802046e4 + uVar6 * 4;
    bVar1 = FUN_800470c4(uVar6 - 5 < 4,*(undefined1 *)(iVar3 + 4),*(undefined1 *)(iVar3 + 5));
    if (1 < bVar1) {
      uVar6 = uVar6 ^ 6;
      FUN_80046f70(1,0);
      if (uVar6 == 0) {
        param_1 = 0;
        param_2 = 1;
        goto LAB_80047908;
      }
    }
    param_1 = 0;
    param_2 = 0;
  }
LAB_80047908:
  FUN_80046f70(param_1,param_2);
                    /* WARNING: Could not recover jumptable at 0x80047914. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80047918 @ 80047918 */

/* WARNING: Instruction at (ram,0x80047982) overlaps instruction at (ram,0x80047980)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047918(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  undefined *unaff_s0;
  undefined *unaff_s1;
  code *UNRECOVERED_JUMPTABLE;
  
  bVar1 = *_DAT_802046e8;
  if ((bVar1 == 4) || (bVar1 == 9)) {
    unaff_s0 = &DAT_80200000;
    unaff_s1 = &DAT_80200000;
    iVar2 = (*DAT_8020024c)(0x80047f11,0,*(undefined2 *)(_DAT_802046e4 + 0x16),1,0);
    bVar1 = *(byte *)(*(int *)(iVar2 + 0x46d8) + 1) ^ 3;
  }
  (**(code **)(unaff_s1 + 0x24c))
            (0x80047f01,param_1,*(undefined2 *)(*(int *)(unaff_s0 + 0x46e4) + 0x22),1,bVar1);
  FUN_8004785c(5);
                    /* WARNING: Could not recover jumptable at 0x80047992. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80047994 @ 80047994 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047994(undefined4 param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (*_DAT_802046e8 == '\t') {
    FUN_80047014(param_1);
  }
  else {
    FUN_80047530(0x2000);
  }
                    /* WARNING: Could not recover jumptable at 0x800479c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_800479c8 @ 800479c8 */

void FUN_800479c8(undefined4 param_1)

{
  FUN_8004785c(param_1,param_1);
  FUN_80047918();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800479e8 @ 800479e8 */

void FUN_800479e8(void)

{
  FUN_800479c8();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800479f8 @ 800479f8 */

/* WARNING: Instruction at (ram,0x80047a22) overlaps instruction at (ram,0x80047a1e)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800479f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_retaddr;
  
  if ((*(char *)(_DAT_802046d8 + 1) == '\0') || (*_DAT_802046e8 != '\0')) {
    param_4 = unaff_retaddr;
  }
  FUN_80047164(param_1,param_2,param_3,param_4);
  FUN_800479e8();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80047a2c @ 80047a2c */

void FUN_80047a2c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  FUN_8004785c(0,param_1,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80047a40 @ 80047a40 */

/* WARNING: Instruction at (ram,0x80047a62) overlaps instruction at (ram,0x80047a5e)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047a40(undefined4 param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_80047530(8);
  if (*(char *)(*(int *)(iVar1 + 0x46d8) + 1) != '\0') {
    FUN_800479c8(param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x80047a82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80047a84 @ 80047a84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047a84(undefined4 param_1)

{
  *(undefined1 *)(_DAT_802046e8 + 3) = 0;
  (*DAT_8020024c)(0x80047f21,param_1,*(undefined2 *)(_DAT_802046e4 + 0x1e),1,0);
  FUN_8004785c(7);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80047acc @ 80047acc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047acc(void)

{
  int iVar1;
  
  iVar1 = 2;
  DAT_802046ec = DAT_802046ec + 1;
  if (*(byte *)(_DAT_802046d8 + 2) < DAT_802046ec) {
    DAT_802046ec = 0;
    iVar1 = 3;
  }
  (*DAT_8020024c)(iVar1,0,*(undefined2 *)(_DAT_802046e4 + iVar1 * 4 + 2),1,0);
  FUN_8004785c();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80047b3c @ 80047b3c */

void FUN_80047b3c(undefined4 param_1)

{
  FUN_8004785c(param_1,param_1);
  FUN_80047acc();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80047b5c @ 80047b5c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047b5c(void)

{
  char cVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (((byte)(*(char *)(_DAT_802046d8 + 1) - 2U) < 2) && (_DAT_802046e8[5] == '\0')) {
    *(short *)(_DAT_802046dc + 0x16) = *(short *)(_DAT_802046dc + 0x16) + 1;
  }
  cVar1 = *_DAT_802046e8;
  if (((cVar1 != '\x05') && (cVar1 != '\x06')) && (2 < (byte)(cVar1 - 1U))) {
    FUN_80047530(4);
  }
                    /* WARNING: Could not recover jumptable at 0x80047bc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80047bc8 @ 80047bc8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047bc8(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*(char *)(_DAT_802046d8 + 1) != '\0') && (*_DAT_802046e8 != '\a')) {
    FUN_80047530(0x20);
  }
                    /* WARNING: Could not recover jumptable at 0x80047bf6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80047bf8 @ 80047bf8 */

/* WARNING: Instruction at (ram,0x80047c3a) overlaps instruction at (ram,0x80047c36)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047bf8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_retaddr;
  
  if ((*(char *)(_DAT_802046d8 + 1) != '\x03') ||
     (*(undefined1 *)(_DAT_802046e8 + 4) = 1, *(char *)(_DAT_802046e8 + 5) == '\0')) {
    param_4 = unaff_retaddr;
  }
  FUN_80047530(param_1,param_2,param_3,param_4);
  FUN_80047b3c();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80047c48 @ 80047c48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047c48(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (*DAT_8020024c)(0x80047f41,0,*(undefined2 *)(_DAT_802046e4 + 0x1a),1,0);
  (*(undefined1 **)(iVar1 + 0x46e8))[1] = **(undefined1 **)(iVar1 + 0x46e8);
  FUN_8004785c(6,param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80047c90 @ 80047c90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047c90(void)

{
  char cVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((((*(char *)(_DAT_802046d8 + 1) != '\0') && (cVar1 = *_DAT_802046e8, cVar1 != '\x05')) &&
      (cVar1 != '\b')) && (((3 < (byte)(cVar1 - 1U) && (cVar1 != '\t')) && (cVar1 != '\x06')))) {
    FUN_80047530(0x400);
  }
                    /* WARNING: Could not recover jumptable at 0x80047cd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80047cd8 @ 80047cd8 */

void FUN_80047cd8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  FUN_8004785c(8,param_1,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80047cec @ 80047cec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047cec(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(char *)(_DAT_802046d8 + 1) != '\0') {
    if ((*(char *)(_DAT_802046d8 + 1) == '\x03') && (*(char *)(_DAT_802046e8 + 2) == '\b')) {
      *(undefined1 *)(_DAT_802046e8 + 2) = 0;
    }
    else if (*(char *)(_DAT_802046e8 + 1) == '\x05') {
      *(undefined1 *)(_DAT_802046e8 + 1) = 0;
    }
    else if (*(char *)(_DAT_802046e8 + 1) == '\b') {
      *(undefined1 *)(_DAT_802046e8 + 1) = 0;
    }
    else {
      FUN_80047530(0x1000);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80047d46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80047d48 @ 80047d48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047d48(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(char *)(_DAT_802046d8 + 1) != '\0') {
    if (*_DAT_802046e8 == '\x06') {
      if (*(char *)(_DAT_802046d8 + 1) == '\x01') {
        _DAT_802046e8[3] = _DAT_802046e8[3] + '\x01';
      }
    }
    else if (2 < (byte)(*_DAT_802046e8 - 1U)) {
      FUN_80047530(0x10);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80047d8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80047d8c @ 80047d8c */

/* WARNING: Instruction at (ram,0x80047e2a) overlaps instruction at (ram,0x80047e26)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047d8c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  undefined4 unaff_retaddr;
  
  puVar1 = (undefined *)(*(byte *)(_DAT_802046d8 + 1) - 2 & 0xff);
  if (puVar1 < (undefined *)0x2) {
    puVar1 = &DAT_80200000;
    _DAT_802046e8[5] = '\x01';
    param_3 = _DAT_802046dc;
    *(short *)(_DAT_802046dc + 0x14) = *(short *)(_DAT_802046dc + 0x14) + 1;
    if (*(char *)(_DAT_802046d8 + 1) == '\x02') {
      puVar1 = (undefined *)(uint)(byte)(*_DAT_802046e8 - 5);
      if ((undefined *)0x1 < puVar1) {
        param_1 = 0x80;
      }
    }
    else if (*(char *)(_DAT_802046d8 + 1) == '\x03') {
      if (_DAT_802046e8[4] == '\0') {
        puVar1 = (undefined *)0x0;
        if (*_DAT_802046e8 != '\x05') {
          if (*_DAT_802046e8 == '\x06') {
            _DAT_802046e8[2] = '\b';
          }
          else {
            param_1 = 0x200;
          }
        }
      }
      else {
        puVar1 = (undefined *)(uint)(byte)(*_DAT_802046e8 - 5);
        if (((undefined *)0x1 < puVar1) && (2 < (byte)(*_DAT_802046e8 - 1U))) {
          param_1 = 0x100;
        }
      }
    }
  }
  FUN_80047530(param_1,puVar1,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80047e30 @ 80047e30 */

/* WARNING: Instruction at (ram,0x80047ec6) overlaps instruction at (ram,0x80047ec2)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047e30(byte param_1)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*(char *)(_DAT_802046d8 + 1) != '\0') || (param_1 == 0)) {
    FUN_800482ec(1);
    uVar1 = (uint)(param_1 < 10);
    FUN_800474d4();
    if (uVar1 != 0) {
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
      switch(param_1) {
      case 0:
        break;
      case 1:
        break;
      case 2:
        break;
      case 3:
        break;
      case 4:
        break;
      case 5:
        break;
      case 6:
        break;
      case 7:
        break;
      case 8:
        break;
      case 9:
      }
    }
  }
  FUN_80047530(0x800);
                    /* WARNING: Could not recover jumptable at 0x80047ece. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80047ed0 @ 80047ed0 */

void FUN_80047ed0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  FUN_80047e30(7,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80047ee0 @ 80047ee0 */

void FUN_80047ee0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  FUN_80047e30(8,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80047f00 @ 80047f00 */

void FUN_80047f00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  FUN_80047e30(5,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80047f20 @ 80047f20 */

void FUN_80047f20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  FUN_80047e30(4,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80047f40 @ 80047f40 */

void FUN_80047f40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  FUN_80047e30(3,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80047f60 @ 80047f60 */

void FUN_80047f60(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  FUN_80047e30(9,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80047fbc @ 80047fbc */

/* WARNING: Instruction at (ram,0x80047fd0) overlaps instruction at (ram,0x80047fce)
    */

void FUN_80047fbc(byte param_1,byte param_2)

{
  if (param_1 == 0xff) {
    DAT_80206b7c = param_2;
    return;
  }
  DAT_80206b7c = param_2 & param_1 | ~param_1 & DAT_80206b7c;
  return;
}



/* FUNCTION FUN_80047fec @ 80047fec */

/* WARNING: Instruction at (ram,0x80048012) overlaps instruction at (ram,0x80048010)
    */

void FUN_80047fec(undefined1 *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int extraout_v1;
  undefined1 local_20 [3];
  undefined1 local_1d;
  undefined1 local_1c;
  
  uVar1 = param_1[1];
  uVar2 = *param_1;
  iVar3 = FUN_80047fbc(uVar1,uVar2);
  (**(code **)(iVar3 + 0x214))(uVar1,uVar2,0x53);
  *(undefined1 *)(extraout_v1 + 0x10) = 0x20;
  *(undefined2 *)(extraout_v1 + 0x1e) = 3;
  *(undefined1 *)(extraout_v1 + 0x12) = *DAT_802015cc;
  local_1d = DAT_80206b7c;
  local_1c = DAT_80206b7d;
  (*DAT_80200520)(local_20);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80048130 @ 80048130 */

/* WARNING: Instruction at (ram,0x80048164) overlaps instruction at (ram,0x80048160)
    */

void FUN_80048130(int param_1)

{
  (*DAT_80200178)(*(undefined1 *)(param_1 + 1),param_1,1);
  FUN_80042378();
  FUN_800423c8();
  FUN_800424c4();
  DAT_80206ea9 = 1;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80048178 @ 80048178 */

void FUN_80048178(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 unaff_retaddr;
  undefined1 local_18 [2];
  undefined1 auStack_16 [12];
  undefined2 local_a;
  
  local_18[0] = 0x1a;
  local_a = 7;
  iVar1 = FUN_8004c9a8(auStack_16);
  (**(code **)(iVar1 + 0x520))(local_18,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800482d4 @ 800482d4 */

undefined8 FUN_800482d4(void)

{
  return CONCAT44(*DAT_80201ac8,*DAT_8020184c);
}



/* FUNCTION FUN_800482ec @ 800482ec */

/* WARNING: Instruction at (ram,0x80048300) overlaps instruction at (ram,0x800482fe)
    */

undefined * FUN_800482ec(char param_1)

{
  if (param_1 == '\x01') {
    return &DAT_80200000;
  }
  return (undefined *)*DAT_8020184c;
}



/* FUNCTION FUN_8004830c @ 8004830c */

/* WARNING: Instruction at (ram,0x800483a6) overlaps instruction at (ram,0x800483a4)
    */

void FUN_8004830c(uint param_1)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  param_1 = param_1 & 0xff;
  uVar4 = 0;
  do {
    if ((uVar4 & 0xff) == param_1) {
      iVar1 = (*DAT_802001c8)(param_1);
      iVar1 = (**(code **)(iVar1 + 0x1d8))(param_1);
      iVar1 = (**(code **)(iVar1 + 0x1c0))(param_1);
      iVar1 = (**(code **)(iVar1 + 0x1e8))(param_1);
      pcVar2 = *(code **)(iVar1 + 0x1f0);
      uVar3 = param_1;
    }
    else {
      iVar1 = (*DAT_802001c4)(uVar4);
      (**(code **)(iVar1 + 0x1d4))(uVar4);
      iVar1 = (*DAT_802001bc)(uVar4);
      iVar1 = (**(code **)(iVar1 + 0x1e4))(uVar4);
      pcVar2 = *(code **)(iVar1 + 0x1ec);
      uVar3 = uVar4;
    }
    uVar4 = uVar4 + 1;
    uVar5 = uVar4 ^ 5;
    (*pcVar2)(uVar3);
  } while (uVar5 != 0);
                    /* WARNING: Could not recover jumptable at 0x800483cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004845c @ 8004845c */

void FUN_8004845c(void)

{
  DAT_802071f5 = 1;
  (*DAT_8020020c)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004847c @ 8004847c */

void FUN_8004847c(void)

{
  return;
}



/* FUNCTION FUN_80048488 @ 80048488 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x800484a6) overlaps instruction at (ram,0x800484a4)
    */

void FUN_80048488(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  (*DAT_80200710)(7,param_2,param_3,unaff_retaddr);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION FUN_800484ac @ 800484ac */

void FUN_800484ac(void)

{
  return;
}



/* FUNCTION FUN_800484b0 @ 800484b0 */

void FUN_800484b0(void)

{
  return;
}



/* FUNCTION FUN_800484b8 @ 800484b8 */

void FUN_800484b8(void)

{
  return;
}



/* FUNCTION FUN_800484bc @ 800484bc */

void FUN_800484bc(void)

{
  return;
}



/* FUNCTION FUN_800484c0 @ 800484c0 */

void FUN_800484c0(void)

{
  return;
}



/* FUNCTION FUN_800484c4 @ 800484c4 */

undefined1 FUN_800484c4(void)

{
  return *DAT_80201ad0;
}



/* FUNCTION FUN_8004859c @ 8004859c */

void FUN_8004859c(void)

{
  DAT_802071f5 = 1;
  return;
}



/* FUNCTION FUN_800485a8 @ 800485a8 */

/* WARNING: Instruction at (ram,0x8004870a) overlaps instruction at (ram,0x80048708)
    */

void FUN_800485a8(uint param_1,undefined4 param_2,uint param_3)

{
  byte *pbVar1;
  code *pcVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [2];
  undefined1 auStack_26 [4];
  undefined1 auStack_22 [8];
  undefined2 uStack_1a;
  byte *pbStack_18;
  
  pbVar1 = pbRam80201acc;
  pbStack_18 = (byte *)(param_1 & 0xff);
  uVar5 = (uint)bRam80205200;
  DAT_802071f5 = 1;
  pbVar4 = (byte *)(uVar5 & 0x10);
  if (((bRam80205200 & 0x10) != 0) &&
     (pbVar4 = pbStack_18, (byte *)(uint)(bRam80205200 >> 5) == pbStack_18)) {
    uVar5 = (uint)*pbRam80201acc;
    *pbRam80201acc = *pbRam80201acc & 0x8f;
    uRam80207208 = *DAT_80201ac8;
    uRam80207204 = *DAT_8020184c;
    uRam80207210 = *DAT_80201ad4;
    uRam8020720c = *DAT_80201ad0;
    pbVar4 = pbVar1;
  }
  if (((DAT_802051f9 & 1) != 0) && ((byte *)(uint)(DAT_802051f9 >> 5) == pbStack_18)) {
    uStack_2c = *DAT_80201ad0;
    uStack_30 = *DAT_80201ad4;
    auStack_28[0] = 0x2d;
    uStack_1a = 9;
    pcVar2 = (code *)(*DAT_80200178)(auStack_26,&uStack_2c,4);
    iVar3 = (*pcVar2)(auStack_22,&uStack_30,4);
    *(undefined1 *)(iVar3 + 0x22) = *(undefined1 *)(iVar3 + 0x28);
    uVar5 = (uint)bRam802051fc;
    (*DAT_80200520)(auStack_28,uVar5);
    uVar5 = uVar5 & 0x7f;
    param_3 = bRam802051fb & 0x7f;
    pbVar4 = (byte *)(uint)(bRam802051fc >> 7);
    if (pbVar4 == (byte *)0x0) {
      uVar5 = uVar5 * 0x20 - 0x30 & 0xffff;
    }
  }
  bRam802071f6 = DAT_802051fa & 0x7f;
  bRam802071f7 = DAT_802051f9 >> 1 & 1;
  bRam802071fa = bRam802051fb >> 7;
  bRam802071f9 = DAT_802051f9 >> 3 & 1;
  bRam802071f8 = DAT_802051f9 >> 2 & 1;
  uRam802071fb = 0;
  (*pcRam802007e8)(pbVar4,uVar5,param_3);
                    /* WARNING: Could not recover jumptable at 0x80048712. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80048714 @ 80048714 */

/* WARNING: Instruction at (ram,0x80048772) overlaps instruction at (ram,0x80048770)
    */

void FUN_80048714(void)

{
  byte bVar1;
  uint uVar2;
  undefined4 unaff_retaddr;
  
  uVar2 = (uint)DAT_80200488 ^ 1;
  bVar1 = (*DAT_80200488)(DAT_802051ec);
  if (((uVar2 != 0) || (bVar1 = DAT_802051cf & 0x7f, (DAT_802051cf & 0x7f) == 0)) ||
     (bVar1 = DAT_80206dbd ^ 1, bVar1 != 0)) {
  }
  *DAT_802017f8 = bVar1;
  *DAT_802017fc = 2;
  (*DAT_80200248)(0x154,0,DAT_802051d7,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800487ec @ 800487ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800487ec(undefined1 param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  DAT_802071f5 = 1;
  if (((_DAT_802051ce & 0x7f01) != 0) || ((DAT_80206bc0 & 1) != 0)) {
    if (((_DAT_802051ce & 1) == 0) && ((DAT_80206bc0 & 1) == 0)) {
      FUN_80044520(param_1);
    }
    else {
      (*DAT_802003c4)();
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8004885a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004885c @ 8004885c */

/* WARNING: Instruction at (ram,0x800488ae) overlaps instruction at (ram,0x800488aa)
    */

void FUN_8004885c(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 unaff_retaddr;
  
  uVar1 = (uint)DAT_80200488 ^ 1;
  (*DAT_80200488)(DAT_802051ec);
  if ((uVar1 == 0) && ((DAT_802051cf & 0x7f) != 0)) {
    DAT_80206db1 = DAT_80206db1 & 0xfe;
  }
  FUN_80044064(param_1,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800488b8 @ 800488b8 */

/* WARNING: Instruction at (ram,0x8004893c) overlaps instruction at (ram,0x80048938)
    */

void FUN_800488b8(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 unaff_retaddr;
  
  uVar1 = (uint)DAT_80200488 ^ 1;
  (*DAT_80200488)(DAT_802051ec);
  if ((uVar1 == 0) && ((DAT_802051cf & 0x7f) != 0)) {
    if (DAT_80206dbd == '\x01') {
      *DAT_802017f8 = 0;
      *DAT_802017fc = 2;
    }
    DAT_80206dac = DAT_80206dac & 0xfd;
    DAT_80206db1 = DAT_80206db1 & 0xfd;
  }
  FUN_80044064(param_1,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80048948 @ 80048948 */

/* WARNING: Instruction at (ram,0x800489ce) overlaps instruction at (ram,0x800489cc)
    */

void FUN_80048948(undefined1 param_1)

{
  uint uVar1;
  
  uVar1 = (uint)DAT_80200488 ^ 1;
  (*DAT_80200488)(DAT_802051ec);
  if ((((uVar1 == 0) && ((DAT_802051cf & 0x7f) != 0)) &&
      (((DAT_802051d0 & 0xf0) == 0x20 || ((DAT_802051cf & 0x7f) != 1)))) &&
     ((DAT_802051cf & 0x7f) != 2)) {
    FUN_80044544(param_1);
  }
  (*DAT_802006cc)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800489d8 @ 800489d8 */

/* WARNING: Instruction at (ram,0x80048b22) overlaps instruction at (ram,0x80048b20)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800489d8(uint param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar5 = (uint)bRam80205200;
  uVar2 = 0xff;
  param_1 = param_1 & 0xff;
  if (((bRam80205200 & 1) != 0) && (uVar2 = bRam80205200 >> 1 & 7 ^ param_1, uVar2 == 0)) {
    uRam80207200 = *DAT_80201ac8;
    uVar2 = *DAT_8020184c;
    uRam802071fc = uVar2;
  }
  uVar4 = param_1;
  if (uVar2 != 0) {
    FUN_80042198(param_1);
    if (((((_DAT_802051ce & 1) == 0) && ((DAT_80206bc0 & 1) == 0)) || (DAT_80206bbe != '\x02')) &&
       ((((_DAT_802051ce & 0x7f01) == 0 && ((DAT_80206bc0 & 1) == 0)) || (DAT_80206daf != '\x02'))))
    {
      FUN_80044934(param_1);
    }
    iVar3 = FUN_8005655c(param_1);
    bVar1 = *(byte *)(iVar3 + 0x51f2);
    uVar5 = (uint)bVar1;
    uVar4 = uVar5 & 1;
    if (((bVar1 & 1) != 0) && (uVar4 = (uint)(bVar1 >> 5), param_1 == uVar4)) {
      uVar5 = *(byte *)(iVar3 + 0x51f5) & 0x7f;
      uVar4 = (uint)(*(byte *)(iVar3 + 0x51f5) >> 7);
      if (uVar4 == 0) {
        uVar5 = uVar5 * 0x20 - 0x30 & 0xffff;
      }
    }
  }
  bRam802071f6 = bRam802051f3 & 0x7f;
  bRam802071f7 = bRam802051f2 >> 1 & 1;
  bRam802071fa = bRam802051f4 >> 7;
  bRam802071f9 = bRam802051f2 >> 3 & 1;
  bRam802071f8 = bRam802051f2 >> 2 & 1;
  uRam802071fb = 0;
  (*pcRam802007e8)(uVar4,uVar5);
                    /* WARNING: Could not recover jumptable at 0x80048b28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80048b2c @ 80048b2c */

/* WARNING: Instruction at (ram,0x80048b9e) overlaps instruction at (ram,0x80048b9a)
    */

void FUN_80048b2c(undefined1 param_1)

{
  byte bVar1;
  int iVar2;
  
  DAT_802071f5 = 1;
  if ((DAT_80206dad & 2) != 0) {
    DAT_80206dad = DAT_80206dad & 0xfd;
    bVar1 = (*DAT_80200584)(DAT_80206dad,1);
    DAT_80206dad = DAT_80206dad & 0xf7 | (bVar1 & 1) << 3;
  }
  FUN_80044064(param_1);
  if (((DAT_80205207 & 0x11) == 0x11) && ((DAT_8020708c & 2) != 0)) {
    DAT_8020708c = DAT_8020708c & 0xfd;
    bVar1 = (*DAT_80200584)(DAT_8020708c,1);
    DAT_8020708c = DAT_8020708c & 0xfb | (bVar1 & 1) << 2;
    if ((bVar1 & 1) != 0) {
      DAT_802070b2 = DAT_802070b2 + '\x01';
    }
  }
  (*DAT_80200584)(DAT_80200584,1);
  iVar2 = FUN_80049654();
  (**(code **)(iVar2 + 0x718))(param_1);
  FUN_800577c8();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80048c38 @ 80048c38 */

/* WARNING: Instruction at (ram,0x80048cbc) overlaps instruction at (ram,0x80048cb8)
    */

void FUN_80048c38(undefined1 param_1)

{
  byte bVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  DAT_802071f5 = 1;
  if ((DAT_80206dad & 1) != 0) {
    DAT_80206dad = DAT_80206dad & 0xfe;
    bVar1 = (*DAT_80200584)(DAT_80206dad,0);
    DAT_80206dad = DAT_80206dad & 0xfb | (bVar1 & 1) << 2;
    if ((bVar1 & 1) == 0) {
      if (DAT_80206e4b != '\0') {
        FUN_80044064(0);
      }
    }
    else {
      FUN_80044064(param_1);
    }
  }
  iVar2 = FUN_800427ec();
  (**(code **)(iVar2 + 0x584))(*(code **)(iVar2 + 0x584),0);
  FUN_80049654(param_1,0);
  FUN_80058abc(param_1);
  FUN_800577c8();
                    /* WARNING: Could not recover jumptable at 0x80048ce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80048cec @ 80048cec */

/* WARNING: Instruction at (ram,0x80048d02) overlaps instruction at (ram,0x80048cfe)
    */

void FUN_80048cec(void)

{
  FUN_8004fc70();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80048d24 @ 80048d24 */

/* WARNING: Instruction at (ram,0x80048d3a) overlaps instruction at (ram,0x80048d36)
    */

void FUN_80048d24(void)

{
  FUN_8004fc70();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80048d5c @ 80048d5c */

/* WARNING: Instruction at (ram,0x80048d72) overlaps instruction at (ram,0x80048d6e)
    */

void FUN_80048d5c(void)

{
  FUN_8004fcd0();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80048d94 @ 80048d94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80048d94(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  char cVar2;
  uint in_v0;
  uint uVar3;
  undefined4 unaff_retaddr;
  
  FUN_8004b1f8();
  uVar3 = FUN_8004156c(0,(in_v0 & 1) != 0);
  if ((uVar3 & in_v0) != 0) {
    cVar2 = '\0';
    if (-1 < *DAT_80201b18) {
      cVar2 = -0x80;
    }
    *DAT_80201b18 = cVar2;
  }
  bVar1 = (in_v0 & 0x10) == 0;
  if (bVar1) {
    _DAT_80206dc4 = 3;
  }
  else {
    _DAT_80206dc4 = 4;
    DAT_80206eb0 = 0;
  }
  DAT_80206ea8 = !bVar1;
  DAT_80206dbb = 0;
  DAT_80206dbc = 0;
  DAT_80206dc9 = 0;
  DAT_80206dc8 = 0;
  cVar2 = FUN_80041ac8();
  DAT_80206dcd = 0x60;
  DAT_80206dcc = (cVar2 + '\x05') * '\b';
  DAT_80206db8 = 0x60;
  _DAT_80206dc4 = DAT_80206dfd + 5;
  *DAT_80201448 = (char)_DAT_80206dc4;
  *DAT_8020144c = *DAT_8020144c & 0xf8;
  FUN_8004adc0(&DAT_80206dc0,DAT_80206ea8,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80048e84 @ 80048e84 */

void FUN_80048e84(void)

{
  func_0x8005777c();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80048e94 @ 80048e94 */

/* WARNING: Instruction at (ram,0x80048eac) overlaps instruction at (ram,0x80048ea8)
    */

void FUN_80048e94(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  FUN_80049ccc(1,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80048eb4 @ 80048eb4 */

/* WARNING: Instruction at (ram,0x80048ecc) overlaps instruction at (ram,0x80048ec8)
    */

void FUN_80048eb4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  FUN_80049ccc(1,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80048ed4 @ 80048ed4 */

void FUN_80048ed4(void)

{
  FUN_8004f654();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80048ee4 @ 80048ee4 */

void FUN_80048ee4(void)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;
  
  if (((DAT_802051cf & 0x7f) != 0) &&
     (uVar1 = FUN_8004b270(DAT_802051d2 >> 5),
     ((uint)((ulonglong)uVar1 >> 0x20) & (uint)uVar1 & 0xff) == 0)) {
    DAT_80206dac = DAT_80206dac & 0xfb;
    FUN_80044064(DAT_802051d2 >> 5);
  }
                    /* WARNING: Could not recover jumptable at 0x80048f44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80048f48 @ 80048f48 */

/* WARNING: Instruction at (ram,0x80048f6c) overlaps instruction at (ram,0x80048f68)
    */

void FUN_80048f48(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  FUN_800447f4(DAT_802051d2 >> 5,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80048f74 @ 80048f74 */

void FUN_80048f74(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  FUN_8004ee58(param_1,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80048f88 @ 80048f88 */

/* WARNING: Instruction at (ram,0x80048fa4) overlaps instruction at (ram,0x80048fa0)
    */

void FUN_80048f88(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  FUN_8004d90c(param_1,DAT_8020522a,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80048fac @ 80048fac */

/* WARNING: Instruction at (ram,0x80049014) overlaps instruction at (ram,0x80049010)
    */

void FUN_80048fac(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  (*DAT_80200464)();
  FUN_80043fa0(0);
  FUN_80042160(param_1);
  FUN_80046600();
  FUN_80056674();
  FUN_8004d90c(param_1,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004901c @ 8004901c */

void FUN_8004901c(void)

{
  FUN_8004f794();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004902c @ 8004902c */

/* WARNING: Control flow encountered bad instruction data */

void FUN_8004902c(void)

{
  if (((DAT_80205207 & 1) != 0) && ((DAT_802070b7 & 1) == 0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_80047f60();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004905c @ 8004905c */

void FUN_8004905c(void)

{
  func_0x80045b94();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004906c @ 8004906c */

void FUN_8004906c(void)

{
  FUN_80045b88();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004907c @ 8004907c */

void FUN_8004907c(void)

{
  FUN_8004e4f8();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004908c @ 8004908c */

void FUN_8004908c(void)

{
  FUN_8004e220();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004909c @ 8004909c */

void FUN_8004909c(void)

{
  FUN_8004e0c0();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800490ac @ 800490ac */

/* WARNING: Instruction at (ram,0x800490c8) overlaps instruction at (ram,0x800490c4)
    */

void FUN_800490ac(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  FUN_8004da34(param_1,DAT_8020522a,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800490d0 @ 800490d0 */

void FUN_800490d0(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  FUN_800490ac(param_1,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800490e4 @ 800490e4 */
/* DECOMPILATION FAILED: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x8004911a) overlaps instruction at (ram,0x80049118)
 */

/* FUNCTION FUN_80049204 @ 80049204 */

void FUN_80049204(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  FUN_800490e4(param_1,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80049280 @ 80049280 */

undefined4 FUN_80049280(int param_1)

{
  int in_v0;
  undefined4 uVar1;
  int extraout_v1;
  
  FUN_80040de0();
  uVar1 = 0;
  if (in_v0 == 0) {
    if (param_1 != 0) {
      func_0x80017730(param_1,(uint)DAT_80204875 * 0x2c + -0x7fdfb1b4,0x2c);
      (&DAT_80204e72)[(uint)*(byte *)(extraout_v1 + 0x4875) * 0x2c] = 0;
    }
    DAT_80204875 = DAT_80204875 + 1 & 0xf;
    DAT_80204877 = DAT_80204877 + -1;
    uVar1 = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}



/* FUNCTION FUN_80049300 @ 80049300 */

undefined *
FUN_80049300(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_v0;
  int iVar1;
  undefined4 uStackX_0;
  undefined4 uStackX_4;
  undefined4 uStackX_8;
  undefined4 uStackX_c;
  
  uStackX_0 = param_1;
  uStackX_4 = param_2;
  uStackX_8 = param_3;
  uStackX_c = param_4;
  FUN_80040df0();
  if (in_v0 == 0) {
    iVar1 = func_0x80017730((uint)bRam80204879 * 0x2c + -0x7fdfaef4,&uStackX_0,0x2c);
    bRam80204879 = 0;
    *(char *)(iVar1 + 0x487a) = *(char *)(iVar1 + 0x487a) + '\x01';
  }
                    /* WARNING: Treating indirect jump as return */
  return &DAT_80200000;
}



/* FUNCTION FUN_80049374 @ 80049374 */

bool FUN_80049374(void)

{
  return DAT_8020487a == '\0';
}



/* FUNCTION FUN_80049384 @ 80049384 */

/* WARNING: Instruction at (ram,0x80049398) overlaps instruction at (ram,0x80049396)
    */

void FUN_80049384(byte param_1,byte param_2)

{
  if (param_1 == 0xff) {
    DAT_80206b7d = param_2;
    return;
  }
  DAT_80206b7d = param_2 & param_1 | ~param_1 & DAT_80206b7d;
  return;
}



/* FUNCTION FUN_800493b4 @ 800493b4 */

/* WARNING: Instruction at (ram,0x800493dc) overlaps instruction at (ram,0x800493d8)
    */

void FUN_800493b4(char param_1,byte param_2,char param_3)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_3 == 'S') || (param_1 != '\0')) {
    iVar1 = FUN_80049384();
    param_2 = *(byte *)(iVar1 + 0x6b7c) | *(byte *)(iVar1 + 0x6b7d);
  }
  else {
    param_2 = DAT_80206b7c | param_2;
  }
  *DAT_802015cc = param_2;
  DAT_80206b7a = param_3;
                    /* WARNING: Could not recover jumptable at 0x8004940a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004940c @ 8004940c */

uint FUN_8004940c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_v0;
  uint uVar1;
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;
  uint local_18;
  
  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_80040dcc();
  local_18 = 0;
  if (in_v0 == 0) {
    uVar1 = (uint)bRam80204876;
    func_0x80017730(uVar1,&local_res0,0x2c);
    (&DAT_80204e72)[uVar1 * 0x2c] = cRam802009c0;
    cRam802009c0 = cRam802009c0 + '\x01';
    *(undefined1 *)(uVar1 * 0x2c + -0x7fdfb18d) = 0;
    if (cRam802009c0 == '\0') {
      cRam802009c0 = '\x01';
    }
    local_18 = (uint)(byte)(&DAT_80204e72)[(uint)bRam80204876 * 0x2c];
    *(uint *)((uint)bRam80204876 * 0x2c + -0x7fdfb1ac) = local_18;
    FUN_800482d4();
    bRam80204876 = bRam80204876 + 1 & 0xf;
    DAT_80204877 = DAT_80204877 + '\x01';
  }
                    /* WARNING: Treating indirect jump as return */
  return local_18;
}



/* FUNCTION FUN_800494cc @ 800494cc */

undefined4 FUN_800494cc(int param_1)

{
  int in_v0;
  undefined4 uVar1;
  int extraout_v1;
  
  FUN_80049374();
  uVar1 = 0;
  if (in_v0 == 0) {
    if (param_1 != 0) {
      FUN_800482d4();
      func_0x80017730(param_1,(uint)DAT_80204878 * 0x2c + -0x7fdfaef4,0x2c);
      *(undefined1 *)((uint)*(byte *)(extraout_v1 + 0x4878) * 0x2c + -0x7fdfaece) = 0;
    }
    DAT_80204878 = 0;
    DAT_8020487a = DAT_8020487a + -1;
    uVar1 = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}



/* FUNCTION FUN_80049548 @ 80049548 */

/* WARNING: Instruction at (ram,0x80049596) overlaps instruction at (ram,0x80049592)
    */

void FUN_80049548(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_resc;
  undefined1 local_28 [32];
  
  iVar2 = FUN_80040df0();
  pcVar1 = DAT_8020022c;
  local_resc = param_4;
  if ((iVar2 == 0) && ((*DAT_8020022c)(), pcVar1 != (code *)0x0)) {
    local_resc = FUN_800482ec(0);
    for (uVar3 = 0; uVar3 < 0x1c; uVar3 = uVar3 + 1) {
      local_28[uVar3] = (&param_5)[uVar3];
    }
  }
  FUN_80049300(param_1,param_2,param_3,local_resc);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800495a0 @ 800495a0 */

int FUN_800495a0(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(uint *)(param_1 + 8);
  uVar1 = FUN_800482ec();
  uVar3 = -uVar2;
  if (uVar1 <= uVar2) {
    uVar3 = ~uVar2;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1 + uVar3;
}



/* FUNCTION FUN_800495c4 @ 800495c4 */

/* WARNING: Instruction at (ram,0x800495ec) overlaps instruction at (ram,0x800495ea)
    */

void FUN_800495c4(void)

{
  code *in_v0;
  int iVar1;
  undefined1 *unaff_s0;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_38 [4];
  code *pcStack_34;
  
  if (in_v0 == (code *)0x0) {
    iVar1 = FUN_80049374();
    unaff_s0 = auStack_38;
    in_v0 = (code *)0x0;
    if (iVar1 != 0) {
      FUN_800494cc(unaff_s0);
      in_v0 = pcStack_34;
    }
  }
  FUN_800495a0(unaff_s0,in_v0);
  (*pcStack_34)(2);
                    /* WARNING: Could not recover jumptable at 0x800495f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_800495f4 @ 800495f4 */

void FUN_800495f4(void)

{
  int in_v0;
  uint uVar1;
  code *pcVar2;
  code *UNRECOVERED_JUMPTABLE;
  byte abStack_58 [32];
  code *apcStack_38 [4];
  byte abStack_28 [32];
  
  pcVar2 = (code *)0x0;
  if (in_v0 == 0) {
    do {
      do {
        if (pcVar2 == (code *)0x0) {
          FUN_80049280(apcStack_38);
          goto LAB_8004964c;
        }
        pcVar2 = (code *)(uint)abStack_28[0x17];
      } while (((code *)(uint)abStack_28[0x17] != (code *)0x0) ||
              (pcVar2 = apcStack_38[0], apcStack_38[0] == (code *)0x0));
      FUN_800495a0(apcStack_38,apcStack_38[0]);
      pcVar2 = apcStack_38[0];
    } while (apcStack_38[0] == (code *)0x0);
    (*apcStack_38[0])(abStack_28);
    for (uVar1 = 0; uVar1 < 0x1c; uVar1 = uVar1 + 1) {
      abStack_58[uVar1] = abStack_28[uVar1];
    }
  }
  else {
    FUN_80040de0();
  }
LAB_8004964c:
                    /* WARNING: Could not recover jumptable at 0x80049652. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80049654 @ 80049654 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x8004968a) overlaps instruction at (ram,0x80049686)
    */

void FUN_80049654(void)

{
  int in_v0;
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_40 [4];
  int local_3c;
  
  if (in_v0 == 0) {
    iVar1 = FUN_80049374();
    if ((iVar1 != 0) && (FUN_800494cc(auStack_40), local_3c != 0)) {
      FUN_800495a0(auStack_40,local_3c);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  FUN_800495f4();
                    /* WARNING: Could not recover jumptable at 0x80049692. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80049694 @ 80049694 */

/* WARNING: Instruction at (ram,0x800496b6) overlaps instruction at (ram,0x800496b4)
    */

void FUN_80049694(void)

{
  int in_v0;
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_38 [4];
  code *pcStack_34;
  
  pcVar1 = (code *)0x0;
  if (in_v0 != 0) {
    FUN_800494cc(auStack_38);
    pcVar1 = pcStack_34;
  }
  FUN_800495a0(auStack_38,pcVar1);
  (*pcStack_34)(0);
                    /* WARNING: Could not recover jumptable at 0x800496bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_800496c0 @ 800496c0 */

int FUN_800496c0(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(uint *)(param_1 + 0xc);
  uVar1 = FUN_800482ec();
  uVar3 = -uVar2;
  if (uVar1 <= uVar2) {
    uVar3 = ~uVar2;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1 + uVar3;
}



/* FUNCTION FUN_800496e4 @ 800496e4 */

void FUN_800496e4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_40 [4];
  code *pcStack_3c;
  
  iVar1 = func_0x80017660(auStack_40,0,0x2c);
  if (iVar1 != 0) {
    uVar2 = FUN_800494cc();
    FUN_800496c0(auStack_40);
    if (pcRam80200220 == (code *)0x0) {
      if (pcStack_3c == (code *)0x0) goto code_r0x8004972a;
      param_1 = 0;
    }
    else {
      (*pcRam80200220)();
      if (pcStack_3c == (code *)0x0) goto code_r0x8004972a;
    }
    (*pcStack_3c)(param_1,uVar2);
  }
code_r0x8004972a:
                    /* WARNING: Could not recover jumptable at 0x80049730. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80049734 @ 80049734 */

void FUN_80049734(char param_1)

{
  uint uVar1;
  char *pcVar2;
  
  if (((param_1 != '\0') && (DAT_8020487a == '\0')) && (DAT_80204877 != '\0')) {
    pcVar2 = &DAT_80204e72;
    uVar1 = 0;
    do {
      if (*pcVar2 == param_1) {
        *(undefined1 *)(uVar1 * 0x2c + -0x7fdfb18d) = 1;
        return;
      }
      uVar1 = uVar1 + 1 & 0xff;
      pcVar2 = pcVar2 + 0x2c;
    } while (uVar1 != 0x10);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800497bc @ 800497bc */

void FUN_800497bc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  FUN_800496e4(1,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800497cc @ 800497cc */

/* WARNING: Instruction at (ram,0x80049832) overlaps instruction at (ram,0x8004982e)
    */
/* WARNING: Control flow encountered bad instruction data */

void FUN_800497cc(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_38 [42];
  char cStack_e;
  
  iVar1 = func_0x80017730(auStack_38,(uint)DAT_80204878 * 0x2c + -0x7fdfaef4,0x2c);
  if (*(int *)(iVar1 + 0x4d4) == 0) {
    (*(code *)0x0)();
    FUN_800496c0(auStack_38);
  }
  else if (cStack_e == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_800495f4();
                    /* WARNING: Could not recover jumptable at 0x80049838. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004983c @ 8004983c */

void FUN_8004983c(void)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (in_v0 == 0) {
    FUN_80049374();
  }
  else if (in_v0 == 0) {
    FUN_80040de0();
    if (DAT_802004d4 != (code *)0x0) {
      (*DAT_802004d4)();
    }
  }
  else {
    (*DAT_802004d4)();
  }
                    /* WARNING: Could not recover jumptable at 0x80049872. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004988c @ 8004988c */

/* WARNING: Instruction at (ram,0x800498aa) overlaps instruction at (ram,0x800498a8)
    */
/* WARNING: Removing unreachable block (ram,0x80049900) */

uint FUN_8004988c(void)

{
  uint *puVar2;
  uint uVar1;
  uint uVar3;
  
  switch(DAT_802070e9) {
  case 0:
    uVar3 = 0xffff;
    uVar1 = *DAT_802013d8;
    goto code_r0x800498ee;
  case 1:
    puVar2 = DAT_802013d8;
    break;
  case 2:
    puVar2 = DAT_80201b40;
    goto LAB_800498e8;
  case 3:
    puVar2 = DAT_80201b40;
    break;
  case 4:
    puVar2 = DAT_80201b44;
LAB_800498e8:
    uVar1 = *puVar2;
    uVar3 = 0xfff;
code_r0x800498ee:
    uVar1 = uVar1 & uVar3;
    goto LAB_800498f0;
  default:
    return 0x66;
  }
  uVar1 = (*puVar2 & 0xfffffff) >> 0x10;
LAB_800498f0:
  return (uVar1 << 10) / 1000;
}



/* FUNCTION FUN_80049910 @ 80049910 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80049910(uint param_1)

{
  longlong lVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  
  uVar2 = DAT_802013fc;
  if (param_1 == 0) {
    *DAT_80201840 = *DAT_80201840 | DAT_802013fc;
    _DAT_80206ba4 = _DAT_80206ba4 | uVar2;
  }
  else {
    DAT_802070e8 = DAT_802070e8 & 0xfd;
    puVar3 = (uint *)&DAT_80207108;
    iVar4 = 0;
    do {
      lVar1 = (longlong)iVar4 * 0x18;
      _DAT_802070f4 = (uint)lVar1;
      if (((*(byte *)(_DAT_802070f4 + 0x802070fc) & 1) != 0) &&
         ((*(byte *)(_DAT_802070f4 + 0x802070fc) >> 1 & 1) != 0)) {
        if (param_1 == 0) {
          trap(7);
        }
        else {
          lVar1 = CONCAT44(puVar3[-2] % param_1,puVar3[-2] / param_1);
        }
        puVar3[-1] = (uint)lVar1;
        if ((int)((ulonglong)lVar1 >> 0x20) != 0) {
          puVar3[-1] = (uint)lVar1 + 1;
        }
        _DAT_802070f4 = _DAT_802070ec * *puVar3;
        if (param_1 == 0) {
          trap(7);
        }
        else {
          _DAT_802070f4 = _DAT_802070f4 / param_1;
        }
        *puVar3 = _DAT_802070f4;
        if (puVar3[-1] == 0) {
          puVar3[-1] = 1;
          *puVar3 = 0;
        }
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 6;
    } while (iVar4 != 10);
    if (_DAT_802070f0 == 0) {
      trap(7);
    }
    else {
      _DAT_802070f4 = param_1 / _DAT_802070f0;
    }
    DAT_802070e8 = DAT_802070e8 | 2;
    uRam802070f8 = 0;
    _DAT_802070ec = param_1;
  }
  return;
}



/* FUNCTION FUN_80049a00 @ 80049a00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80049a00(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((DAT_802070e8 & 3) == 0) {
    *DAT_80201b48 = DAT_802070e8 & 3;
    _DAT_802070ec = (*DAT_80200174)(&DAT_802070e8,0,0x104);
    DAT_802070e9 = 0xff;
    DAT_802070e8 = DAT_802070e8 & 0x83 | 1;
    _DAT_802070f0 = 1;
    _DAT_802070f4 = _DAT_802070ec;
  }
                    /* WARNING: Could not recover jumptable at 0x80049a6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80049a70 @ 80049a70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80049a70(void)

{
  byte bVar1;
  byte extraout_v1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((DAT_802070e8 & 1) != 0) {
    *DAT_80201b48 = 0;
    bVar1 = DAT_802070e8 & 0xfd;
    DAT_802070e8 = bVar1;
    FUN_8004988c();
    FUN_80049910(bVar1);
    DAT_802070e8 = extraout_v1 | 2;
    (*DAT_80200248)(0x16c,1,_DAT_802070f0);
  }
                    /* WARNING: Could not recover jumptable at 0x80049ad4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80049b30 @ 80049b30 */

undefined4 FUN_80049b30(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = 0;
  if ((DAT_802070e8 & 1) != 0) {
    piVar2 = (int *)&DAT_8020710c;
    iVar3 = 0;
    do {
      if (*piVar2 == param_1) {
        *(byte *)(iVar3 * 0x18 + -0x7fdf8f04) = *(byte *)(iVar3 * 0x18 + -0x7fdf8f04) & 0xfe;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 6;
    } while (iVar3 != 10);
    uVar1 = 1;
  }
  return uVar1;
}



/* FUNCTION FUN_80049b7c @ 80049b7c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80049b7c(int param_1,undefined4 param_2,uint param_3,char param_4,char param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  uint in_hi;
  
  iVar6 = (int)param_4;
  if ((DAT_802070e8 & 1) == 0) goto LAB_80049cc2;
  if (param_5 == '\0') {
    if ((((param_1 == 0) || (DAT_80201b4c < param_3)) || (iVar6 == 0x7f)) || (iVar6 < 0xffff))
    goto LAB_80049cc2;
    if (_DAT_802070f0 == 0) {
      trap(7);
    }
    else {
      in_lo = param_3 / _DAT_802070f0;
      in_hi = param_3 % _DAT_802070f0;
    }
    if (in_hi == 0) {
      if (in_lo == 0) {
        cVar4 = '\0';
        in_lo = 1;
        goto LAB_80049c30;
      }
    }
    else {
      in_lo = in_lo + 1;
    }
    cVar4 = '\0';
  }
  else {
    if (((param_5 != '\x01') || (param_1 == 0)) ||
       ((DAT_80201b4c < param_3 || ((iVar6 == 0x7f || (iVar6 < 0xffff)))))) goto LAB_80049cc2;
    if (_DAT_802070ec == 0) {
      trap(7);
    }
    else {
      in_lo = param_3 / _DAT_802070ec;
      in_hi = param_3 % _DAT_802070ec;
    }
    if (in_hi == 0) {
      if (in_lo == 0) {
        cVar4 = '\x01';
        in_lo = 1;
        goto LAB_80049c30;
      }
    }
    else {
      in_lo = in_lo + 1;
    }
    cVar4 = '\x01';
  }
LAB_80049c30:
  uVar5 = 0;
  FUN_80049b30();
  do {
    bVar1 = *(byte *)(uVar5 * 0x18 + -0x7fdf8f04);
    uVar3 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      iVar6 = (uVar5 & 0xff) * 0x18;
      *(byte *)(iVar6 + -0x7fdf8f04) = *(byte *)(iVar6 + -0x7fdf8f04) & 0xfd | cVar4 << 1;
      *(int *)(&DAT_8020710c + iVar6) = param_1;
      *(undefined4 *)(&DAT_80207110 + iVar6) = param_2;
      *(uint *)(iVar6 + -0x7fdf8f00) = param_3;
      iVar2 = ((uVar5 & 0xff) + 1) * 0x18;
      *(uint *)(&DAT_802070f0 + iVar2) = uVar3;
      *(uint *)(&DAT_802070ec + iVar2) = in_lo;
      (&DAT_802070fd)[iVar6] = (char)uVar3;
      bVar1 = *(byte *)(iVar6 + -0x7fdf8f04);
      (&DAT_802070fe)[iVar6] = param_4;
      *(byte *)(iVar6 + -0x7fdf8f04) = bVar1 | 1;
      break;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 != 10);
LAB_80049cc2:
                    /* WARNING: Could not recover jumptable at 0x80049cca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80049ccc @ 80049ccc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80049ccc(char param_1)

{
  int *piVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == '\0') {
    piVar1 = (int *)&DAT_80207108;
    iVar2 = 0;
    do {
      if (((*(byte *)(iVar2 * 0x18 + -0x7fdf8f04) & 1) != 0) &&
         ((*(byte *)(iVar2 * 0x18 + -0x7fdf8f04) >> 1 & 1) != 0)) {
        *piVar1 = *piVar1 + 1;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 6;
    } while (iVar2 != 10);
    FUN_8004988c();
  }
  else {
    piVar1 = (int *)&DAT_80207108;
    iVar2 = 0;
    do {
      if (((*(byte *)(iVar2 * 0x18 + -0x7fdf8f04) & 1) != 0) &&
         ((*(byte *)(iVar2 * 0x18 + -0x7fdf8f04) >> 1 & 1) == 0)) {
        *piVar1 = *piVar1 + 1;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 6;
    } while (iVar2 != 10);
    if ((DAT_802070e9 == -1) && (iRam802070f8 = iRam802070f8 + 1, iRam802070f8 == _DAT_802070f4)) {
      piVar1 = (int *)&DAT_80207108;
      iVar2 = 0;
      do {
        if (((*(byte *)(iVar2 * 0x18 + -0x7fdf8f04) & 1) != 0) &&
           ((*(byte *)(iVar2 * 0x18 + -0x7fdf8f04) >> 1 & 1) != 0)) {
          *piVar1 = *piVar1 + 1;
        }
        iVar2 = iVar2 + 1;
        piVar1 = piVar1 + 6;
      } while (iVar2 != 10);
      iRam802070f8 = 0;
    }
  }
  _DAT_802051b8 = _DAT_802051b8 | 0x1000;
                    /* WARNING: Could not recover jumptable at 0x80049e2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80049e30 @ 80049e30 */

void FUN_80049e30(void)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  
  pbVar3 = &DAT_802070fd;
  iVar4 = 0;
  do {
    iVar1 = iVar4 * 0x18;
    if (((*(byte *)(iVar1 + -0x7fdf8f04) & 1) != 0) &&
       (*(uint *)(pbVar3 + 7) <= *(uint *)(pbVar3 + 0xb))) {
      if ((char)pbVar3[1] == -1) {
        uVar2 = (**(code **)(pbVar3 + 0xf))(*(undefined4 *)(pbVar3 + 0x13));
      }
      else {
        *pbVar3 = *pbVar3 + 1;
        if ((int)(char)pbVar3[1] < (int)(uint)*pbVar3) {
          *(byte *)(iVar1 + -0x7fdf8f04) = *(byte *)(iVar1 + -0x7fdf8f04) & 0xfe;
          goto LAB_80049eaa;
        }
        uVar2 = (**(code **)(pbVar3 + 0xf))(*(undefined4 *)(pbVar3 + 0x13));
      }
      *(undefined4 *)(pbVar3 + 0xb) = uVar2;
    }
LAB_80049eaa:
    iVar4 = iVar4 + 1;
    pbVar3 = pbVar3 + 0x18;
    if (iVar4 == 10) {
                    /* WARNING: Treating indirect jump as return */
      return;
    }
  } while( true );
}



/* FUNCTION FUN_80049ebc @ 80049ebc */

void FUN_80049ebc(void)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_8020180c;
  *DAT_8020180c = 0x80049ebd;
  *puVar1 = 0x80049ebe;
  return;
}



/* FUNCTION FUN_80049ed4 @ 80049ed4 */

void FUN_80049ed4(void)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_8020180c;
  *DAT_8020180c = 0x80049ed5;
  pcVar1 = DAT_802006bc;
  *puVar2 = 0x80049ed6;
  (*pcVar1)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80049f08 @ 80049f08 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_80049f08(void)

{
  uint uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  puVar3 = DAT_80201b50;
  puVar2 = DAT_8020180c;
  *DAT_8020180c = 0x80049f09;
  if ((*puVar3 & 1) == 0) {
    *puVar2 = 0x80049f0a;
    return;
  }
  uVar9 = *DAT_80201b54;
  uVar8 = *DAT_80201b58;
  uVar7 = *DAT_80201b5c;
  uVar6 = *DAT_80201b60;
  uVar5 = *DAT_80201b64;
  iVar4 = *DAT_80201b68;
  if (iVar4 != 0) {
    *DAT_80201b6c = 1;
    *DAT_80201b70 = uVar9;
    *DAT_80201954 = uVar8;
    *DAT_80201b74 = uVar7;
    *DAT_80201b78 = uVar6;
    *DAT_80201b7c = uVar5;
    uVar1 = DAT_8020158c;
    *DAT_80201b80 = iVar4;
    *DAT_80201840 = *DAT_80201840 | uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* FUNCTION FUN_8004a000 @ 8004a000 */
/* DECOMPILATION FAILED: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x8004a284) overlaps instruction at (ram,0x8004a280)
 */

/* FUNCTION FUN_8004a2ec @ 8004a2ec */
/* DECOMPILATION FAILED: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x8004a4bc) overlaps instruction at (ram,0x8004a4b8)
 */

/* FUNCTION FUN_8004a534 @ 8004a534 */
/* DECOMPILATION FAILED: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x8004ac58) overlaps instruction at (ram,0x8004ac54)
 */

/* FUNCTION FUN_8004acd8 @ 8004acd8 */

/* WARNING: Instruction at (ram,0x8004ad80) overlaps instruction at (ram,0x8004ad7e)
    */

void FUN_8004acd8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *extraout_v1;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined4 uStack_108;
  undefined1 auStack_104 [2];
  undefined1 uStack_102;
  undefined1 uStack_101;
  undefined1 auStack_100 [4];
  undefined1 auStack_fc [4];
  undefined1 auStack_f8 [4];
  undefined1 auStack_f4 [220];
  char *pcStack_18;
  
  iVar2 = (param_1 & 0xff) * 0x10;
  pcStack_18 = (char *)(iVar2 + iRam80201bbc);
  if (-1 < *pcStack_18) {
    param_4 = unaff_retaddr;
  }
  auStack_104[0] = 0xff;
  uStack_102 = 0xf;
  uStack_101 = 0x10;
  uStack_108 = *(undefined4 *)(iVar2 + DAT_80201934);
  iVar1 = (*DAT_80200178)(auStack_100,&uStack_108,4,param_4);
  uStack_108 = *(undefined4 *)(iVar2 + *(int *)(iVar1 + 0x1bc0));
  (*DAT_80200178)(auStack_fc,&uStack_108,4);
  uStack_108 = *extraout_v1;
  iVar1 = (*DAT_80200178)(auStack_f8,&uStack_108,4);
  uStack_108 = *(undefined4 *)(iVar2 + *(int *)(iVar1 + 0x1bc4));
  iVar2 = (*DAT_80200178)(auStack_f4,&uStack_108,4);
  (**(code **)(iVar2 + 0x524))(auStack_104);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004ad8c @ 8004ad8c */

void FUN_8004ad8c(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  FUN_8004acd8(param_1,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004adc0 @ 8004adc0 */

void FUN_8004adc0(uint *param_1,char param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (DAT_80206638 == '\x01') {
    uVar3 = DAT_80201bcc;
  }
  else {
    uVar3 = DAT_80201bc8;
  }
  if (param_2 == '\0') {
    uVar3 = (DAT_80201418 | uVar3) & DAT_80201834;
    uVar1 = DAT_802015a8;
  }
  else {
    uVar3 = DAT_80201bd0 & uVar3;
    uVar1 = DAT_8020158c;
  }
  iVar2 = FUN_800427a4();
  *param_1 = -iVar2 & (uVar3 | uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004ae38 @ 8004ae38 */

void FUN_8004ae38(void)

{
  int iVar1;
  char *pcVar2;
  byte bVar3;
  uint *puVar4;
  uint uVar5;
  undefined1 auStack_20 [4];
  uint local_1c [6];
  
  iVar1 = func_0x80017730(auStack_20,&DAT_8020138c,0x14);
  pcVar2 = (char *)(iVar1 + 0x4b29);
  puVar4 = local_1c;
  bVar3 = 1;
  do {
    if ((DAT_802051d2 >> 5 != bVar3) && (*pcVar2 != '\0')) {
      uVar5 = *puVar4 & 0xff00;
      if ((uVar5 == 0x1000) || (uVar5 == 0)) {
        *(char *)(DAT_80201410 + *puVar4) = *pcVar2;
      }
      else {
        *(char *)(DAT_80201414 + *puVar4) = *pcVar2;
      }
      *pcVar2 = '\0';
    }
    bVar3 = bVar3 + 1;
    pcVar2 = pcVar2 + 1;
    puVar4 = puVar4 + 1;
  } while (bVar3 != 4);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004af5c @ 8004af5c */

undefined1 FUN_8004af5c(byte param_1)

{
  undefined1 *puVar1;
  
  puVar1 = DAT_80201c20;
  *DAT_80201c1c = param_1 | *DAT_80201c1c & 0xf8;
  return *puVar1;
}



/* FUNCTION FUN_8004af88 @ 8004af88 */

void FUN_8004af88(byte param_1,undefined1 param_2)

{
  undefined1 *puVar1;
  
  puVar1 = DAT_80201c20;
  *DAT_80201c1c = param_1 | *DAT_80201c1c & 0xf8;
  *puVar1 = param_2;
  return;
}



/* FUNCTION FUN_8004afb4 @ 8004afb4 */

void FUN_8004afb4(void)

{
  code *pcVar1;
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  int extraout_v1_02;
  undefined2 *puVar2;
  
  pcVar1 = (code *)(*DAT_802004b0)(0x1b00,0xf,8);
  (*pcVar1)(0x1b80,0xffffffff,0);
  (*DAT_802004b0)(0x1cd0,*(undefined4 *)(extraout_v1 + 0x17f0),1);
  (*DAT_802004b0)(0x1cd0,*(undefined4 *)(extraout_v1_00 + 0x1584),1);
  (*DAT_802004b0)(0x1cd0,*(undefined4 *)(extraout_v1_01 + 0x14fc),1);
  (*DAT_802004b0)(0x1cd0,*(undefined4 *)(extraout_v1_02 + 0x13fc),0);
  for (puVar2 = &DAT_80202f28; puVar2 != (undefined2 *)0x80203c08; puVar2 = puVar2 + 4) {
    (*DAT_802004b0)(*puVar2,0xffffffff,*(undefined4 *)(puVar2 + 2));
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004b110 @ 8004b110 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004b110(void)

{
  uint uVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  *DAT_8020180c = 0x8004b111;
  uVar2 = 0;
  do {
    if (*DAT_80201c44 == 0) {
LAB_8004b17a:
                    /* WARNING: Could not recover jumptable at 0x8004b180. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    if (uVar2 == 0x3e9) {
      *DAT_80201840 = *DAT_80201840 | 0x20;
      _DAT_80206ba4 = _DAT_80206ba4 | 0x20;
      goto LAB_8004b17a;
    }
    uVar1 = (*DAT_80200744)(0x32);
    uVar2 = uVar2 + 1 & uVar1;
  } while( true );
}



/* FUNCTION FUN_8004b184 @ 8004b184 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004b184(void)

{
  uint uVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  *DAT_8020180c = 0x8004b185;
  uVar2 = 0;
  do {
    if (*DAT_80201c44 == 0) {
LAB_8004b1ee:
                    /* WARNING: Could not recover jumptable at 0x8004b1f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    if (uVar2 == 0x3e9) {
      *DAT_80201840 = *DAT_80201840 | 0x20;
      _DAT_80206ba4 = _DAT_80206ba4 | 0x20;
      goto LAB_8004b1ee;
    }
    uVar1 = (*DAT_80200744)(0x32);
    uVar2 = uVar2 + 1 & uVar1;
  } while( true );
}



/* FUNCTION FUN_8004b1f8 @ 8004b1f8 */

/* WARNING: Instruction at (ram,0x8004b24a) overlaps instruction at (ram,0x8004b248)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004b1f8(void)

{
  short sVar1;
  
  *DAT_8020180c = 0x8004b1f9;
  sVar1 = 0;
  while( true ) {
    if (*DAT_80201c48 == *DAT_80201c48) {
      return;
    }
    if (sVar1 == 100) break;
    sVar1 = sVar1 + 1;
  }
  *DAT_80201840 = *DAT_80201840 | 0x40;
  _DAT_80206ba4 = _DAT_80206ba4 | 0x40;
  return;
}



/* FUNCTION FUN_8004b258 @ 8004b258 */

undefined4 FUN_8004b258(char param_1,char param_2)

{
  char *pcVar1;
  
  pcVar1 = DAT_80201c4c;
  *DAT_80201c4c = param_1 << 5;
  *pcVar1 = param_2;
  return 0xff;
}



/* FUNCTION FUN_8004b270 @ 8004b270 */

undefined8 FUN_8004b270(char param_1)

{
  byte *pbVar1;
  
  pbVar1 = DAT_80201c4c;
  *DAT_80201c4c = param_1 << 5;
  return CONCAT44((uint)*pbVar1,0xff);
}



/* FUNCTION FUN_8004b288 @ 8004b288 */

void FUN_8004b288(uint param_1,byte param_2,byte param_3)

{
  if (param_2 != 0xff) {
    param_3 = param_3 & param_2 | ~param_2 & *(byte *)((param_1 & 0xff) + 0x80206b8e);
  }
  *(byte *)((param_1 & 0xff) + 0x80206b8e) = param_3;
  return;
}



/* FUNCTION FUN_8004b2bc @ 8004b2bc */

/* WARNING: Instruction at (ram,0x8004b2e0) overlaps instruction at (ram,0x8004b2dc)
    */

void FUN_8004b2bc(uint param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  uint uVar2;
  
  param_1 = param_1 & 0xff;
  uVar2 = (uint)(param_1 < 0x10);
  FUN_8004b288(param_1,param_2,param_3);
  if (uVar2 != 0) {
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(param_1) {
    default:
      if ((param_1 + 0x4d4 & 0xff00) == 0) {
        iVar1 = DAT_80201c24;
      }
      else {
        iVar1 = DAT_80201c28;
      }
      break;
    case 4:
    case 5:
    case 6:
    case 7:
      if ((param_1 + 0x484 & 0xff00) == 0) {
        iVar1 = DAT_80201c2c;
      }
      else {
        iVar1 = DAT_80201c30;
      }
      break;
    case 8:
    case 9:
    case 10:
    case 0xb:
      if ((param_1 + 0x4c8 & 0xff00) == 0) {
        iVar1 = DAT_80201c34;
      }
      else {
        iVar1 = DAT_80201c38;
      }
      break;
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
      if ((param_1 + 0x478 & 0xff00) == 0) {
        iVar1 = DAT_80201c3c;
      }
      else {
        iVar1 = iRam80201c40;
      }
    }
    *(byte *)(param_1 + iVar1) = *(byte *)(param_1 + 0x80206b8e) | *(byte *)(param_1 + 0x80206b7e);
  }
  uRam80206b7b = param_4;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004b3a0 @ 8004b3a0 */

void FUN_8004b3a0(uint param_1,uint param_2)

{
  uint uVar1;
  undefined4 unaff_retaddr;
  
  uVar1 = 1 << (param_1 & 7) & 0xff;
  (*DAT_80200580)((param_1 & 0xff) >> 3,uVar1,
                  (int)(-(param_2 & 0xff) | param_2 & 0xff) >> 0x1f & uVar1,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004b3dc @ 8004b3dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8004b3dc(uint param_1)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = 0;
  while( true ) {
    if ((*puRam80201c54 >> 0xf & 1) == (param_1 & 0xff)) {
      return 1;
    }
    if (uVar1 == 5000) break;
    uVar1 = uVar1 + 1;
    uVar2 = (uint)(uVar1 < 0x33);
    (*DAT_80200744)(0x14);
    if ((uVar2 == 0) && ((*pbRam80201c50 & 1) != 0)) {
                    /* WARNING: Treating indirect jump as return */
      return 0;
    }
  }
  *DAT_80201840 = *DAT_80201840 | 0x10;
  _DAT_80206ba4 = _DAT_80206ba4 | 0x10;
  return 0;
}



/* FUNCTION FUN_8004b464 @ 8004b464 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_8004b464(void)

{
  do {
  } while ((*DAT_80201c58 & 1) != 0);
  *DAT_80201bec = *DAT_80201bec & 0xef;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION FUN_8004b524 @ 8004b524 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004b524(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = DAT_80201c58;
  DAT_80206dac = DAT_80206dac | 0x80;
  DAT_80207056 = 1;
  if (DAT_80206ea8 != '\0') {
    DAT_80206db0 = 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  DAT_80206db0 = 1;
  *DAT_80201c58 = _DAT_80206dc0;
  if ((puVar1 != (undefined4 *)0x0) && (FUN_800427a4(), (DAT_802051dd & 8) != 0)) {
    *DAT_802014ac = 0;
    *DAT_80201c68 = 0;
    *DAT_80201c60 = *DAT_80201c60 | 0x80;
  }
  *DAT_80201bec = *DAT_80201bec | 0x10;
  iVar2 = FUN_8004b3dc(1);
  **(byte **)(iVar2 + 0x1c58) = **(byte **)(iVar2 + 0x1c58) | 1;
  if (DAT_80206638 == '\x01') {
    *DAT_802018c4 = *DAT_802018c4 & 0xfe;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION FUN_8004b760 @ 8004b760 */

bool FUN_8004b760(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_8004f0d0(0x1c24,1);
                    /* WARNING: Treating indirect jump as return */
  return (int)uVar1 == (int)((ulonglong)uVar1 >> 0x20);
}



/* FUNCTION FUN_8004b77c @ 8004b77c */

/* WARNING: Instruction at (ram,0x8004b7ca) overlaps instruction at (ram,0x8004b7c8)
    */

void FUN_8004b77c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_v0;
  int iVar1;
  undefined4 unaff_retaddr;
  
  if (in_v0 == 0) {
    param_4 = unaff_retaddr;
  }
  FUN_8004f0d0(0x1c24,1,param_3,param_4);
  *DAT_80201c6c = *DAT_80201c6c | 2;
  *DAT_80201bf4 = 0xff;
  iVar1 = FUN_8004df98(0x80207230,0);
  (**(code **)(iVar1 + 0x684))(1);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004b7d0 @ 8004b7d0 */

undefined4 FUN_8004b7d0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 uVar5;
  
  iVar1 = (*DAT_80200684)(0);
  puVar3 = &DAT_80200000;
  (**(code **)(iVar1 + 0x57c))(&DAT_80200000);
  uVar5 = FUN_8004df98(puVar3 + 0x7230,1);
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if ((uint)uVar5 != 0) {
    uVar4 = (uint)uVar5 ^ 1;
    FUN_80041688();
    if (uVar4 == 0) {
      *DAT_80201bf4 = 0x3f;
    }
    *DAT_80201c6c = *DAT_80201c6c & 0xfd;
    uVar2 = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}



/* FUNCTION FUN_8004b82c @ 8004b82c */

/* WARNING: Instruction at (ram,0x8004b858) overlaps instruction at (ram,0x8004b856)
    */

void FUN_8004b82c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 unaff_retaddr;
  
  uVar1 = param_4;
  if (DAT_80200378 != (code *)0x0) {
    uVar1 = unaff_retaddr;
  }
  (*DAT_80200378)(param_3,param_4,param_3,uVar1);
  (*DAT_8020037c)(param_1,param_2,param_5,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004b864 @ 8004b864 */

/* WARNING: Instruction at (ram,0x8004b896) overlaps instruction at (ram,0x8004b894)
    */

void FUN_8004b864(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 unaff_retaddr;
  
  uVar1 = param_4;
  if (DAT_8020039c != (code *)0x0) {
    uVar1 = unaff_retaddr;
  }
  (*DAT_8020039c)(param_3,param_4,param_3,uVar1);
  (*DAT_802003a4)(param_1,param_2,param_5,unaff_retaddr,param_7);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004b8b8 @ 8004b8b8 */

void FUN_8004b8b8(void)

{
  (*DAT_802002b8)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004b8e8 @ 8004b8e8 */

void FUN_8004b8e8(uint param_1,ushort param_2,ushort param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar3 = param_1 & 0xffff;
  uVar1 = 0;
  while( true ) {
    *param_5 = uVar1;
    if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
      iVar2 = DAT_80201410;
    }
    else {
      iVar2 = DAT_80201414;
    }
    if (((*(ushort *)(uVar3 + iVar2) & param_2) == param_3) || (param_4 <= *param_5)) break;
    iVar2 = (*DAT_80200744)(10);
    uVar1 = iVar2 + 1;
  }
  if (*param_5 < param_4) {
    if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
      *(ushort *)(uVar3 + DAT_80201410) = param_2;
    }
    else {
      *(ushort *)(uVar3 + DAT_80201414) = param_2;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8004b9a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004ba2c @ 8004ba2c */

void FUN_8004ba2c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = (DAT_80206bdc >> 1 & 0xf) * 0x34;
  if (param_1 == 1) {
    *(int *)(iVar1 + -0x7fdf92d0) = *(int *)(iVar1 + -0x7fdf92d0) + 1;
LAB_8004ba86:
    uVar2 = 0xe;
  }
  else {
    if (param_1 != 0) {
      if (param_1 == 2) {
        *(int *)(iVar1 + -0x7fdf92cc) = *(int *)(iVar1 + -0x7fdf92cc) + 1;
      }
      else {
        if (param_1 != 3) goto code_r0x8004ba94;
        *(int *)(iVar1 + -0x7fdf92c0) = *(int *)(iVar1 + -0x7fdf92c0) + 1;
      }
      goto LAB_8004ba86;
    }
    uVar2 = 0xd;
    *(int *)(iVar1 + -0x7fdf92d4) = *(int *)(iVar1 + -0x7fdf92d4) + 1;
  }
  (*DAT_80200710)(uVar2);
code_r0x8004ba94:
                    /* WARNING: Could not recover jumptable at 0x8004ba96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004bafc @ 8004bafc */

/* WARNING: Instruction at (ram,0x8004bb74) overlaps instruction at (ram,0x8004bb70)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004bafc(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char in_v0;
  undefined4 unaff_retaddr;
  
  if ((param_1 == (char *)0x0) || (in_v0 = *param_1, in_v0 != '\0')) {
    param_4 = unaff_retaddr;
  }
  _DAT_80204b32 = 0x78;
  DAT_80206d04 = DAT_802051c9;
  DAT_80206d05 = DAT_802051ca;
  DAT_80206d06 = DAT_80206be4;
  DAT_80206d07 = DAT_80206bf0;
  DAT_80206d08 = DAT_80206be6;
  DAT_80206d09 = DAT_80206bf2;
  DAT_80204b30 = in_v0;
  DAT_80204b31 = in_v0;
  (*DAT_80200178)(param_2,&DAT_80206d04,0x78,param_4);
  FUN_80057c1c();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004bb80 @ 8004bb80 */

/* WARNING: Instruction at (ram,0x8004bbb2) overlaps instruction at (ram,0x8004bbae)
    */

undefined4
FUN_8004bb80(undefined4 param_1,char param_2,undefined4 param_3,ushort param_4,ushort param_5)

{
  ushort uVar1;
  undefined4 unaff_retaddr;
  
  uVar1 = param_5;
  if ((3 < param_5) && (uVar1 = param_4, param_2 != '\0')) {
    uVar1 = param_5;
  }
  FUN_80057b14(5,3,1,unaff_retaddr,uVar1 & 0xff);
                    /* WARNING: Treating indirect jump as return */
  return 0xff;
}



/* FUNCTION FUN_8004bf20 @ 8004bf20 */

undefined4 FUN_8004bf20(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = (*DAT_802004d4)();
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  if ((int)uVar3 == 0) {
    *DAT_80201cf8 = *DAT_80201cf8 | DAT_80201418;
    *DAT_80201824 = *DAT_80201824 | DAT_80201724;
    puVar1 = &DAT_80200000;
    while ((**(uint **)(puVar1 + 0x1824) & 0x100) != 0) {
      puVar1 = (undefined *)(*DAT_80200744)(1);
    }
    *DAT_80201cf8 = *DAT_80201cf8 & DAT_80201548;
    uVar2 = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}



/* FUNCTION FUN_8004c1a0 @ 8004c1a0 */

undefined4 FUN_8004c1a0(void)

{
  int iVar1;
  undefined1 auStack_10 [8];
  
  iVar1 = FUN_800405bc(0);
  **(uint **)(iVar1 + 0x1824) = **(uint **)(iVar1 + 0x1824) | DAT_80201584;
  (*DAT_80200494)(0x41d,1,0,5000,auStack_10);
  FUN_800495c4();
                    /* WARNING: Treating indirect jump as return */
  return 0xff;
}



/* FUNCTION FUN_8004c1ec @ 8004c1ec */

void FUN_8004c1ec(uint param_1,char param_2)

{
  uint uVar1;
  uint *puVar2;
  
  if (param_2 == '\0') {
    puVar2 = (uint *)((param_1 & 0xff) * 8 + DAT_80201d18);
    uVar1 = *puVar2 & uRam80201d1c;
  }
  else {
    puVar2 = (uint *)((param_1 & 0xff) * 8 + DAT_80201d18);
    uVar1 = *puVar2 | DAT_80201584;
  }
  *puVar2 = uVar1;
  return;
}



/* FUNCTION FUN_8004c22c @ 8004c22c */

void FUN_8004c22c(uint param_1,char param_2)

{
  uint uVar1;
  uint *puVar2;
  
  if (param_2 == '\0') {
    puVar2 = (uint *)((param_1 & 0xff) * 8 + DAT_80201d18);
    uVar1 = *puVar2 & DAT_80201890;
  }
  else {
    puVar2 = (uint *)((param_1 & 0xff) * 8 + DAT_80201d18);
    uVar1 = *puVar2 | DAT_802017f0;
  }
  *puVar2 = uVar1;
  return;
}



/* FUNCTION FUN_8004c26c @ 8004c26c */

uint FUN_8004c26c(uint param_1)

{
  return *(uint *)((param_1 & 0xff) * 8 + DAT_80201d18) >> 0x1d & 1;
}



/* FUNCTION FUN_8004c2ac @ 8004c2ac */

void FUN_8004c2ac(void)

{
  uint uVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = 0;
  do {
    FUN_8004c1ec(uVar1,0);
    uVar1 = uVar1 + 1;
    uVar2 = uVar1 ^ 0xb;
    FUN_8004c22c();
  } while (uVar2 != 0);
                    /* WARNING: Could not recover jumptable at 0x8004c2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004c2d4 @ 8004c2d4 */

/* WARNING: Removing unreachable block (ram,0x8004c2e6) */

void FUN_8004c2d4(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = 0xff;
  uVar3 = 10;
  do {
    uVar2 = uVar3 & 0xff;
    if (iVar1 != 0) goto LAB_8004c32a;
    FUN_8004c26c(uVar2);
    uVar3 = (int)((uVar3 - 1) * 0x1000000) >> 0x18;
    iVar1 = FUN_8004c22c(uVar2,1);
  } while (iVar1 != 0);
  uVar3 = 0xffffffff;
LAB_8004c32a:
  for (; -1 < (int)uVar3; uVar3 = (int)((uVar3 - 1) * 0x1000000) >> 0x18) {
    FUN_8004c22c((param_1 & 0xff) / 0xc,0);
  }
                    /* WARNING: Could not recover jumptable at 0x8004c336. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004c338 @ 8004c338 */

/* WARNING: Removing unreachable block (ram,0x8004c34a) */

void FUN_8004c338(uint param_1,char param_2)

{
  int iVar1;
  byte *pbVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (param_1 & 0xff) / 0xc;
  uVar4 = (param_1 & 0xff) % 0xc;
  if (param_2 == '\0') {
    pbVar2 = (byte *)(uVar3 + 0x80203c08);
    *pbVar2 = ~(byte)(1 << uVar4) & *pbVar2;
    if (*pbVar2 == 0) {
      FUN_8004c1ec(uVar3,0);
    }
  }
  else {
    iVar1 = FUN_8004c1ec(uVar3,1);
    pbVar2 = (byte *)(uVar3 + iVar1 + 0x3c08);
    *pbVar2 = (byte)(1 << uVar4) | *pbVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x8004c3a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004c3a4 @ 8004c3a4 */

void FUN_8004c3a4(undefined1 param_1,undefined1 param_2)

{
  FUN_8004c338(param_1,param_2);
  FUN_8004c2d4();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004c3d0 @ 8004c3d0 */

/* WARNING: Removing unreachable block (ram,0x8004c3d6) */

void FUN_8004c3d0(uint param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = param_2 / 0xc & 0xff;
  uVar3 = (param_2 % 0xc) * 5;
  if (uVar3 == 0x1e) {
    puVar1 = (uint *)(uVar4 * 8 + DAT_80201d20);
    *puVar1 = *puVar1 & DAT_802017e4 | param_1 << 0x1e;
    puVar1 = (uint *)(uVar4 * 8 + DAT_80201d18);
    uVar4 = *puVar1 & 0xfffffff8;
    uVar3 = (param_1 & 0xff) >> 2 & 7;
  }
  else {
    if (uVar3 < 0x20) {
      puVar1 = (uint *)(uVar4 * 8 + DAT_80201d20);
      uVar4 = *puVar1;
      uVar5 = ~(0x1f << (uVar3 & 0x1f));
    }
    else {
      uVar2 = uVar3 - 0x20;
      uVar3 = uVar2 & 0xff;
      puVar1 = (uint *)(uVar4 * 8 + DAT_80201d18);
      uVar5 = *puVar1;
      uVar4 = ~(0x1f << (uVar2 & 0x1f));
    }
    uVar4 = uVar4 & uVar5;
    uVar3 = (param_1 & 0x1f) << (uVar3 & 0x1f);
  }
  *puVar1 = uVar4 | uVar3;
  return;
}



/* FUNCTION FUN_8004c46c @ 8004c46c */

void FUN_8004c46c(undefined4 param_1,uint param_2,undefined1 param_3)

{
  uint uVar1;
  
  uVar1 = 0xff;
  FUN_8004c3d0(0xff,param_2);
  FUN_8004c3a4(uVar1 & param_2,param_3);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004c49c @ 8004c49c */

uint FUN_8004c49c(uint param_1,uint param_2)

{
  return (param_1 ^ param_2) & 1;
}



/* FUNCTION FUN_8004c4a4 @ 8004c4a4 */

/* WARNING: Removing unreachable block (ram,0x8004c4e2) */

uint FUN_8004c4a4(byte *param_1,byte param_2)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  uint local_20;
  byte *local_1c;
  
  uVar2 = 0x1f;
  local_1c = param_1;
  for (bVar3 = 0; bVar3 < param_2; bVar3 = bVar3 + 1) {
    bVar1 = *local_1c;
    local_20 = 0;
    do {
      FUN_8004c49c((int)(uint)bVar1 >> (local_20 & 0x1f) & 0xff,uVar2 >> 4);
      uVar2 = (uVar2 & 0x7f) << 1 ^ 5;
      local_20 = local_20 + 1;
    } while (local_20 != 8);
    local_1c = local_1c + 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return (uVar2 ^ 0x1f) & 0x1f;
}



/* FUNCTION FUN_8004c5d8 @ 8004c5d8 */

void FUN_8004c5d8(void)

{
  int iVar1;
  
  iVar1 = FUN_8004c2ac();
  **(uint **)(iVar1 + 0x1af4) = (ushort)**(uint **)(iVar1 + 0x1af4) | DAT_80201d40;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004c658 @ 8004c658 */

void FUN_8004c658(void)

{
  int extraout_v1;
  
  (*DAT_8020074c)();
  **(undefined4 **)(extraout_v1 + 0x1840) = 0;
  *DAT_8020180c = 0;
  *DAT_8020183c = 0;
  *DAT_80201838 = 0;
  *DAT_80201864 = 0;
  *DAT_80201444 = 0;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004c6ac @ 8004c6ac */

void FUN_8004c6ac(void)

{
  uint uVar1;
  int iVar3;
  undefined4 *puVar2;
  
  DAT_80206b78 = 0;
  DAT_80206b79 = 0;
  uVar1 = 0x1450;
  do {
    if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
      iVar3 = DAT_80201410;
    }
    else {
      iVar3 = DAT_80201414;
    }
    puVar2 = (undefined4 *)(uVar1 + iVar3);
    uVar1 = uVar1 + 4;
    *puVar2 = 0;
  } while (uVar1 != 0x1460);
  return;
}



/* FUNCTION FUN_8004c6f4 @ 8004c6f4 */

/* WARNING: Instruction at (ram,0x8004c73c) overlaps instruction at (ram,0x8004c73a)
    */

void FUN_8004c6f4(void)

{
  int extraout_v1;
  undefined1 auStack_10 [12];
  
  DAT_802071f4 = 0;
  DAT_802071f3 = DAT_802071f1;
  (*DAT_802004e0)(0x1fe,auStack_10);
  switch(*(byte *)(extraout_v1 + 0x10) & 0xf) {
  case 10:
    DAT_802071f4 = 5;
    break;
  case 0xb:
    DAT_802071f4 = 4;
    break;
  case 0xc:
    DAT_802071f4 = 3;
    break;
  case 0xd:
    DAT_802071f4 = 2;
    break;
  case 0xe:
    DAT_802071f4 = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004c7c4 @ 8004c7c4 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_8004c7c4(void)

{
  FUN_8004c6ac();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION FUN_8004c860 @ 8004c860 */

void FUN_8004c860(void)

{
  if ((((DAT_802071ed != '\0') && (DAT_802071ec != '\0')) && (DAT_802071f2 != '\0')) &&
     (((DAT_802071ee != '\0' && (DAT_802071f0 != '\0')) && (DAT_802071ef != '\0')))) {
    return;
  }
  *DAT_802017d4 = *DAT_802017d4 | 0x8000;
  do {
    *DAT_802014ac = 0;
    *DAT_8020180c = DAT_80201ab8;
  } while( true );
}



/* FUNCTION FUN_8004c8cc @ 8004c8cc */

void FUN_8004c8cc(undefined1 *param_1)

{
  char cVar1;
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  int extraout_v1_02;
  int extraout_v1_03;
  undefined1 *puVar2;
  undefined1 auStack_28 [16];
  undefined1 local_18 [12];
  
  puVar2 = auStack_28;
  (*DAT_802004e0)(500,local_18);
  *param_1 = *(undefined1 *)(extraout_v1 + 0x10);
  (*DAT_802004e0)(0x1f5,local_18);
  param_1[1] = *(undefined1 *)(extraout_v1_00 + 0x10);
  (*DAT_802004e0)(0x1f6,local_18);
  param_1[2] = *(undefined1 *)(extraout_v1_01 + 0x10);
  (*DAT_802004e0)(0x1f7,local_18);
  param_1[3] = *(undefined1 *)(extraout_v1_02 + 0x10);
  (*DAT_802004e0)(0x1f8,local_18);
  param_1[4] = *(undefined1 *)(extraout_v1_03 + 0x10);
  (*DAT_802004e0)(0x1f9);
  param_1[5] = DAT_802071f0 << 4 | puVar2[0x10] & 0xf;
  cVar1 = (*DAT_802004e0)(0x1fb,local_18);
  param_1[6] = cVar1 << 3 | DAT_802071ed << 5 | DAT_802071ec;
  param_1[7] = DAT_802071ee << 2 | DAT_802071ef << 6 | 0x33;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004c9a8 @ 8004c9a8 */

void FUN_8004c9a8(undefined1 *param_1)

{
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  int extraout_v1_02;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 auStack_28 [16];
  undefined1 local_18 [12];
  
  puVar1 = auStack_28;
  puVar2 = auStack_28;
  puVar3 = auStack_28;
  puVar4 = auStack_28;
  (*DAT_802004e0)(0x1f0,local_18);
  *param_1 = *(undefined1 *)(extraout_v1 + 0x10);
  (*DAT_802004e0)(auStack_28,local_18);
  param_1[1] = puVar1[0x10];
  (*DAT_802004e0)(0x1f2,local_18);
  param_1[2] = *(undefined1 *)(extraout_v1_00 + 0x10);
  (*DAT_802004e0)(auStack_28,local_18);
  param_1[3] = puVar2[0x10];
  (*DAT_802004e0)(auStack_28,local_18);
  param_1[4] = puVar3[0x10] & 0xf0 | DAT_802071f1;
  (*DAT_802004e0)(0x1fd,local_18);
  param_1[5] = *(undefined1 *)(extraout_v1_01 + 0x10);
  (*DAT_802004e0)(auStack_28,local_18);
  param_1[6] = puVar4[0x10];
  (*DAT_802004e0)(0x1ff,local_18);
  param_1[7] = *(undefined1 *)(extraout_v1_02 + 0x10);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004ca60 @ 8004ca60 */

void FUN_8004ca60(void)

{
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [8];
  
  puVar1 = auStack_20;
  puVar2 = auStack_20;
  puVar3 = auStack_20;
  puVar4 = auStack_20;
  if (DAT_802071ec == 0) {
    (*DAT_802004e0)(auStack_20,auStack_10);
    DAT_802071ec = puVar1[0x10] & 7;
  }
  if (DAT_802071ed == 0) {
    (*DAT_802004e0)(0x1fa,auStack_10);
    DAT_802071ed = *(byte *)(extraout_v1 + 0x10) >> 5;
  }
  if (DAT_802071f2 == '\0') {
    (*DAT_802004e0)(auStack_20,auStack_10);
    DAT_802071f2 = (char)((int)((byte)puVar2[0x10] & 0x18) >> 3);
  }
  if (DAT_802071f0 == 0) {
    (*DAT_802004e0)(0x1fc,auStack_10);
    DAT_802071f0 = *(byte *)(extraout_v1_00 + 0x10) >> 4;
  }
  if (DAT_802071ee == 0) {
    (*DAT_802004e0)(auStack_20,auStack_10);
    DAT_802071ee = puVar3[0x10] & 3;
  }
  if (DAT_802071ef == '\0') {
    (*DAT_802004e0)(0x1fd,auStack_10);
    DAT_802071ef = (char)((int)(*(byte *)(extraout_v1_01 + 0x10) & 0x30) >> 4);
  }
  if (DAT_802071f1 == 0) {
    (*DAT_802004e0)(auStack_20,auStack_10);
    DAT_802071f1 = puVar4[0x10] & 0xf;
  }
                    /* WARNING: Could not recover jumptable at 0x8004cb92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004cb94 @ 8004cb94 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_8004cb94(void)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 local_18 [16];
  
  puVar4 = local_18;
  uVar1 = FUN_8004c8cc(puVar4);
  do {
    if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
      iVar3 = DAT_80201410;
    }
    else {
      iVar3 = DAT_80201414;
    }
    puVar2 = (undefined1 *)(uVar1 + iVar3);
    uVar1 = uVar1 + 1;
    *puVar2 = *puVar4;
    puVar4 = puVar4 + 1;
  } while (uVar1 != 0x1aa);
  puVar4 = local_18;
  uVar1 = FUN_8004c9a8(puVar4);
  do {
    if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
      iVar3 = DAT_80201410;
    }
    else {
      iVar3 = DAT_80201414;
    }
    puVar2 = (undefined1 *)(uVar1 + iVar3);
    uVar1 = uVar1 + 1;
    *puVar2 = *puVar4;
    puVar4 = puVar4 + 1;
  } while (uVar1 != 0x1af);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION FUN_8004cc30 @ 8004cc30 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_8004cc30(void)

{
  byte bVar1;
  int iVar2;
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 auStack_28 [16];
  undefined1 local_18;
  undefined1 auStack_17 [11];
  
  puVar3 = auStack_28;
  puVar4 = auStack_28;
  (*DAT_802004e0)(0x1f9,&local_18);
  DAT_802071f0 = *(byte *)(extraout_v1 + 0x10) >> 4;
  (*DAT_802004e0)(auStack_28,&local_18);
  bVar1 = puVar3[0x10];
  DAT_802071ec = bVar1 & 7;
  DAT_802071f2 = (undefined1)((int)(bVar1 & 0x18) >> 3);
  DAT_802071ed = bVar1 >> 5;
  (*DAT_802004e0)(auStack_28,&local_18);
  DAT_802071f1 = puVar4[0x10] & 0xf;
  if ((puVar4[0x10] == 0x4f) &&
     ((*DAT_802004e0)(0x1fa,auStack_17), *(char *)(extraout_v1_00 + 0x11) == 'W')) {
    DAT_802071f2 = 2;
  }
  (*DAT_802004e0)(0x1fd,&local_18);
  DAT_802071ef = *(byte *)(extraout_v1_01 + 0x10) >> 6;
  DAT_802071ee = (undefined1)((int)(*(byte *)(extraout_v1_01 + 0x10) & 0xc) >> 2);
  iVar2 = FUN_8004ca60();
  if (**(char **)(iVar2 + 0x1abc) == -3) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_8004c860();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004cd6c @ 8004cd6c */

/* WARNING: Control flow encountered bad instruction data */

void FUN_8004cd6c(void)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = (undefined1 *)(*DAT_80200174)(DAT_802018fc,0,0x280);
  do {
    *puVar1 = 4;
    puVar1 = puVar1 + 0x28;
  } while (DAT_80201934 != puVar1);
  iVar2 = (*DAT_80200174)(DAT_80201918,0,0x80);
  **(undefined1 **)(iVar2 + 0x1aec) = 5;
  *DAT_80201af0 = 0;
  *DAT_80201af4 = *DAT_80201af4 & 0xe000;
  *DAT_8020149c = 0;
  *DAT_80201af8 = 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION FUN_8004ce00 @ 8004ce00 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_8004ce00(void)

{
  undefined1 uVar1;
  int extraout_v1;
  
  uVar1 = (*DAT_802007f0)();
  *(undefined1 *)(extraout_v1 + 0x6638) = uVar1;
  *(undefined1 *)(extraout_v1 + 0x6639) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION FUN_8004ce48 @ 8004ce48 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_8004ce48(void)

{
  (*DAT_80200198)();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION FUN_8004cf54 @ 8004cf54 */

undefined4 FUN_8004cf54(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 unaff_retaddr;
  
  uVar2 = *DAT_80201bd4 >> 0x14 & 3;
  uVar1 = *DAT_802017d4 >> 0xc & 3;
  if (uVar2 == 1) {
    if (1 < uVar1) {
      if (uVar1 != 2) goto LAB_8004cfaa;
LAB_8004cfa2:
      uVar3 = 0x28;
      goto LAB_8004cfac;
    }
  }
  else if (uVar2 == 0) {
    if (uVar1 < 2) goto LAB_8004cfa2;
    uVar3 = 0x50;
    if (uVar1 == 2) goto LAB_8004cfac;
  }
  else {
    if (uVar1 < 2) {
LAB_8004cfaa:
      uVar3 = 10;
      goto LAB_8004cfac;
    }
    uVar3 = 5;
    if (uVar1 != 2) goto LAB_8004cfac;
  }
  uVar3 = 0x14;
LAB_8004cfac:
  (*DAT_8020073c)(uVar3,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return 0x80060000;
}



/* FUNCTION FUN_8004d75c @ 8004d75c */

void FUN_8004d75c(char param_1)

{
  param_1 = param_1 + DAT_802070e4;
  *DAT_80201828 = param_1;
  *DAT_8020182c = param_1;
  return;
}



/* FUNCTION FUN_8004d784 @ 8004d784 */

void FUN_8004d784(undefined4 param_1)

{
  undefined4 unaff_retaddr;
  
  (*DAT_80200178)(&DAT_802051c3,param_1,5,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004d90c @ 8004d90c */

void FUN_8004d90c(byte param_1)

{
  undefined1 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == 0x20) {
    *DAT_80201824 = *DAT_80201824 | DAT_802017f0;
    uVar1 = DAT_802051c5;
  }
  else if (param_1 < 0x21) {
    if (param_1 == 0) {
      *DAT_80201824 = *DAT_80201824 | DAT_802017f0;
      uVar1 = DAT_802051c3;
    }
    else {
      if (param_1 != 0x10) goto code_r0x8004d9d2;
      *DAT_80201824 = *DAT_80201824 | DAT_802014fc;
      uVar1 = DAT_802051c4;
    }
  }
  else if (param_1 == 0x30) {
    *DAT_80201824 = *DAT_80201824 | DAT_802014fc;
    uVar1 = DAT_802051c6;
  }
  else {
    if (param_1 != 0x40) goto code_r0x8004d9d2;
    *DAT_80201824 = *DAT_80201824 | DAT_802017f0;
    uVar1 = DAT_802051c7;
  }
  FUN_8004d75c(uVar1);
code_r0x8004d9d2:
                    /* WARNING: Could not recover jumptable at 0x8004d9d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004d9d8 @ 8004d9d8 */

void FUN_8004d9d8(byte param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined4 unaff_retaddr;
  undefined1 local_f0 [2];
  undefined1 local_ee;
  undefined1 local_ed;
  undefined1 local_ec;
  
  local_f0[0] = 0xff;
  local_ee = 0x23;
  local_ed = 0x10;
  if (param_1 == 0x20) {
    uVar1 = 0x20;
  }
  else if (param_1 < 0x21) {
    uVar1 = 0;
    if (param_1 != 0) {
      if (param_1 == 0x10) {
        local_ec = 0x10;
      }
      goto LAB_8004da22;
    }
  }
  else {
    if (param_1 == 0x30) {
      local_ec = 0x30;
      goto LAB_8004da22;
    }
    uVar1 = 0x40;
    if (param_1 != 0x40) goto LAB_8004da22;
  }
  local_ec = uVar1;
LAB_8004da22:
  (*DAT_80200524)(local_f0,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004da34 @ 8004da34 */

void FUN_8004da34(byte param_1)

{
  byte bVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == 0x20) {
    bVar1 = 8;
  }
  else if (param_1 < 0x21) {
    if (param_1 == 0) {
      bVar1 = 2;
    }
    else {
      if (param_1 != 0x10) goto code_r0x8004da9c;
      bVar1 = 4;
    }
  }
  else if (param_1 == 0x30) {
    bVar1 = 0x10;
  }
  else {
    if (param_1 != 0x40) goto code_r0x8004da9c;
    bVar1 = 0x20;
  }
  if ((bVar1 & DAT_8020522a) != 0) {
    FUN_8004d9d8();
  }
code_r0x8004da9c:
                    /* WARNING: Could not recover jumptable at 0x8004da9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004daa0 @ 8004daa0 */

void FUN_8004daa0(void)

{
  code *pcVar1;
  undefined4 unaff_retaddr;
  
  pcVar1 = (code *)(*DAT_80200174)(&DAT_8020522a,0,1);
  (*pcVar1)(&DAT_802070e4,0,1,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004dad8 @ 8004dad8 */

void FUN_8004dad8(uint *param_1,uint param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint in_lo;
  uint local_20;
  uint local_1c;
  
  uVar4 = param_1[1];
  uVar1 = *param_1;
  local_1c = 0;
  if (param_2 <= uVar4) {
    if (param_2 == 0) {
      trap(7);
    }
    else {
      in_lo = uVar4 / param_2;
    }
    uVar4 = uVar4 - in_lo * param_2;
    local_1c = in_lo;
  }
  local_20 = 0;
  uVar2 = 0;
  uVar3 = 0;
  uVar6 = 1;
  while (((0 < (int)uVar2 || ((uVar2 == 0 && (param_2 != 0)))) &&
         ((uVar2 < uVar4 || ((uVar4 == uVar2 && (param_2 < uVar1))))))) {
    uVar2 = (uint)(param_2 << 1 < param_2) + uVar2 * 2;
    uVar3 = (uint)(uVar6 << 1 < uVar6) + uVar3 * 2;
    uVar6 = uVar6 << 1;
    param_2 = param_2 << 1;
  }
  while( true ) {
    uVar5 = uVar1;
    if ((uVar2 <= uVar4) && ((uVar2 != uVar4 || (param_2 <= uVar1)))) {
      uVar5 = uVar1 - param_2;
      uVar4 = (uVar4 - uVar2) - (uint)(uVar1 < uVar5);
      local_1c = (uint)(local_20 + uVar6 < local_20) + local_1c + uVar3;
      local_20 = local_20 + uVar6;
    }
    uVar6 = uVar3 << 0x1f | uVar6 >> 1;
    uVar3 = uVar3 >> 1;
    if (uVar3 == 0 && uVar6 == 0) break;
    param_2 = param_2 >> 1 | uVar2 << 0x1f;
    uVar2 = uVar2 >> 1;
    uVar1 = uVar5;
  }
  if (param_3 == '\x01') {
    *param_1 = local_20;
    param_1[1] = local_1c;
  }
  return;
}



/* FUNCTION FUN_8004dbb0 @ 8004dbb0 */

void FUN_8004dbb0(undefined1 param_1,undefined4 param_2)

{
  undefined4 unaff_retaddr;
  code *local_20;
  code *local_1c;
  code *local_18;
  
  local_18 = DAT_80200590;
  (*DAT_80200590)(param_1,1);
  local_20 = DAT_80200590;
  (*DAT_80200590)(param_1,0);
  local_1c = local_18;
  FUN_8004dad8(&local_20,param_2,0,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004dbf4 @ 8004dbf4 */

/* WARNING: Instruction at (ram,0x8004dc30) overlaps instruction at (ram,0x8004dc2e)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004dbf4(char param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = DAT_80201844;
  if (*DAT_8020183c != '\0') {
    *DAT_80201840 = *DAT_80201840 | DAT_80201844;
    _DAT_80206ba4 = (undefined1 *)((uint)_DAT_80206ba4 | uVar1);
    *_DAT_80206ba4 = (char)uVar1;
    return;
  }
  *DAT_8020183c = param_1;
  if (param_2 != '\0') {
    *pbRam80201848 = *pbRam80201848 ^ 0x80;
  }
  return;
}



/* FUNCTION FUN_8004dc4c @ 8004dc4c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004dc4c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = _DAT_80204368 * 0x10;
  *(undefined4 *)(iVar1 + DAT_80201850) = *DAT_8020184c;
  *(undefined4 *)(iVar1 + DAT_80201854) = param_1;
  *(undefined4 *)(iVar1 + DAT_80201858) = param_2;
  *(undefined4 *)(iVar1 + DAT_8020185c) = param_3;
  uVar2 = _DAT_80204368 + 1;
  if ((uVar2 != 0x100) && (_DAT_80204368 = uVar2 ^ 0x200, _DAT_80204368 == 0)) {
    FUN_8004dbf4(0x11,1);
    uVar2 = _DAT_80204368;
  }
  _DAT_80204368 = uVar2;
                    /* WARNING: Could not recover jumptable at 0x8004dcd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004dcd4 @ 8004dcd4 */

void FUN_8004dcd4(void)

{
  byte bVar1;
  char *pcVar2;
  undefined1 local_18;
  undefined1 local_17;
  char local_16;
  
  pcVar2 = DAT_80201860;
  if ((char)*DAT_80201838 < '\0') {
    bVar1 = *DAT_80201838;
    *DAT_80201838 = bVar1 & 0x7f | 0x40;
    local_18 = *DAT_80201864;
    local_17 = *DAT_80201434;
    local_16 = *DAT_80201438;
    if (*pcVar2 == '\x05') {
      if (local_16 != '\0') {
        *DAT_80201838 = bVar1 & 0x7f | 0xc0;
        return;
      }
      FUN_80056a00(&local_18);
    }
    else {
      *DAT_80201838 = *DAT_80201838 | 0x3f;
    }
    *DAT_80201838 = *DAT_80201838 & 0xbf;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004dd9c @ 8004dd9c */

void FUN_8004dd9c(void)

{
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  int extraout_v1_02;
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 unaff_retaddr;
  int local_20;
  
  (*DAT_802004b0)(0x1bdc,DAT_80201974,3);
  puVar2 = (undefined4 *)&DAT_80204370;
  local_20 = 0;
  do {
    (*DAT_802004b0)(0x1bdc,0xff,local_20 << 1 | extraout_v1 << 5 | 1U);
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    local_20 = (*DAT_802004b0)(0x1bdc,*(undefined4 *)(extraout_v1_00 + 0x1978),uVar1);
    local_20 = local_20 + 1;
  } while (local_20 != 0x10);
  (*DAT_802004b0)(0x1bdc,DAT_80201974,2);
  puVar2 = (undefined4 *)&DAT_802043b0;
  local_20 = 0;
  do {
    (*DAT_802004b0)(0x1bdc,0xff,local_20 << 1 | extraout_v1_01 << 5 | 0x81U);
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    local_20 = (*DAT_802004b0)(0x1bdc,*(undefined4 *)(extraout_v1_02 + 0x1978),uVar1);
    local_20 = local_20 + 1;
  } while (local_20 != 0x10);
  (*DAT_802004b0)(0x1bdc,0xffffffff,0,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004de8c @ 8004de8c */

void FUN_8004de8c(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int extraout_v1;
  int extraout_v1_00;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 unaff_retaddr;
  
  pcVar1 = (code *)(*DAT_802004b0)(0x1b00,0xf,8,param_4,param_1);
  (*pcVar1)(0x1b08,0xff,0x80);
  (*DAT_802004b0)(0x1bd4,*(undefined4 *)(extraout_v1 + 0x197c),0x42);
  uVar3 = extraout_v1_00 << 5 | uRam80201980;
  puVar5 = (undefined4 *)&DAT_80204370;
  uVar6 = 0;
  do {
    iVar4 = 1;
    (*DAT_802004b0)(0x1bdc,1,uVar6 << 1 | uVar3);
    uVar6 = uVar6 + 1;
    uVar7 = uVar6 ^ 0x10;
    uVar2 = FUN_8004f0d0(0x1bfc,-iVar4);
    *puVar5 = uVar2;
    puVar5 = puVar5 + 1;
  } while (uVar7 != 0);
  iVar4 = (*DAT_802004b0)(0x1bd4,uRam8020197c,0x43);
  puVar5 = (undefined4 *)&DAT_802043b0;
  uVar6 = 0;
  uVar3 = iVar4 << 5 | uRam80201980;
  do {
    iVar4 = 1;
    (*DAT_802004b0)(0x1bdc,1,uVar6 << 1 | uVar3);
    uVar6 = uVar6 + 1;
    uVar7 = uVar6 ^ 0x10;
    uVar2 = FUN_8004f0d0(0x1bfc,-iVar4);
    *puVar5 = uVar2;
    puVar5 = puVar5 + 1;
  } while (uVar7 != 0);
  (*DAT_802004b0)(0x1bdc,0xffffffff,0,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004df98 @ 8004df98 */

void FUN_8004df98(undefined4 param_1,char param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_2 == '\x01') {
    *DAT_802019b4 = *DAT_802019b4 & 0xfffffffe;
    *DAT_802019b8 = 0;
    *DAT_802019bc = *DAT_802019bc & 0xfffffff7;
    *DAT_802017dc = *DAT_802017dc & 0xfe;
    iVar2 = (*DAT_80200744)(2);
    **(uint **)(iVar2 + 0x17e8) = **(uint **)(iVar2 + 0x17e8) | 1;
  }
  else {
    *DAT_802017e8 = *DAT_802017e8 & 0xfffffffe;
    *DAT_802017dc = *DAT_802017dc | 1;
    iVar2 = (*DAT_80200744)(1);
    **(uint **)(iVar2 + 0x19bc) = **(uint **)(iVar2 + 0x19bc) | 8;
    *DAT_802019b4 = *DAT_802019b4 | 1;
    iVar2 = FUN_800405bc(1);
    uVar1 = DAT_802017a8;
    uVar4 = DAT_80201424;
    puVar3 = *(uint **)(iVar2 + 0x19c0);
    *puVar3 = *puVar3 & DAT_802017a8;
    *puVar3 = *puVar3 | uVar4;
    *puVar3 = *puVar3 & uVar1;
    uVar4 = *DAT_802019c4 & 0x7f;
    if (uVar4 != 2) {
      *DAT_802019c4 = uVar4 - 2 | *DAT_802019c4 & 0xffffff80;
    }
    *DAT_802019c4 = *DAT_802019c4 & 0xffffff80 | uVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x8004e0be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004e0c0 @ 8004e0c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x8004e118) overlaps instruction at (ram,0x8004e114)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004e0c0(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *DAT_80201a04 & DAT_80201580;
  sRam802046a0 = sRam802046a0 + 1;
  if (((_DAT_802070e0 ^ uVar2) & 2) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = func_0x8004d6e0();
  *(uint *)(iVar1 + 0x70e0) = uVar2;
  _DAT_802046a4 = uVar2;
  (*DAT_8020068c)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004e1c4 @ 8004e1c4 */

void FUN_8004e1c4(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  code *pcVar3;
  
  iVar2 = (*DAT_80200178)(0x80205265,param_1,1);
  bVar1 = *(byte *)(iVar2 + 0x5265);
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(iVar2 + 0x5265);
    pcVar3 = DAT_802001bc;
  }
  else {
    pcVar3 = DAT_802001c0;
  }
  (*pcVar3)(bVar1 >> 1 & 7);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004e220 @ 8004e220 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004e220(void)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  byte bVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  
  if ((_DAT_80206ba4 & 2) == 0) {
    uVar5 = *DAT_802014e4 & 0xf;
    if ((*DAT_802014e4 & 0xf) != 0) {
      _DAT_802051b8 = _DAT_802051b8 | 2;
    }
    uVar3 = (uint)DAT_802052a6;
    while (uVar5 != 0) {
      if (_DAT_802052a6 == 0x700) {
LAB_8004e27e:
        *DAT_80201840 = *DAT_80201840 | 0x100;
        _DAT_80206ba4 = _DAT_80206ba4 | 0x100;
        return;
      }
      uVar11 = (uint)DAT_802052a7;
      if (uVar11 == uVar3 - 1) goto LAB_8004e27e;
      bVar7 = 0xff;
      if (((int)uVar5 >> (DAT_80204874 & 0x1f) & 1U) == 0) {
        *DAT_80201840 = *DAT_80201840 | 2;
        if ((((DAT_80204874 + 0x74) * 4 & 0xff00) == 0x1000) ||
           (((DAT_80204874 + 0x74) * 4 & 0xff00) == 0)) {
          bVar2 = 0xff;
          bVar7 = *(byte *)(((uint)DAT_80204874 + DAT_80201a78) * 4);
        }
        else {
          bVar2 = *(byte *)(((uint)DAT_80204874 + DAT_80201a7c) * 4);
        }
        if (((uint)DAT_80204874 * 4 + 0x1d1 & 0xff00) == 0) {
          iVar4 = DAT_80201a80;
        }
        else {
          iVar4 = DAT_80201a84;
        }
        _DAT_80206ba4 = _DAT_80206ba4 | 2;
        DAT_80206bb0 = (char)uVar5;
        DAT_80206bb1 = DAT_80204874;
        DAT_80206bb2 = bVar7 & bVar2;
        DAT_80206bb3 = *(undefined1 *)((DAT_80204874 + 0x74) * 4 + iVar4);
        return;
      }
      puVar8 = (undefined1 *)(uVar11 * 8 + -0x7fdfad96);
      iVar4 = 0;
      do {
        if (((iVar4 + (DAT_80204874 + 0x74) * 4 & 0xff00) == 0x1000) ||
           ((iVar4 + (DAT_80204874 + 0x74) * 4 & 0xff00) == 0)) {
          iVar9 = DAT_80201410;
        }
        else {
          iVar9 = DAT_80201414;
        }
        *(undefined1 *)(uVar11 * 8 + iVar4 + -0x7fdfad9a) =
             *(undefined1 *)(iVar4 + (DAT_80204874 + 0x74) * 4 + iVar9);
        if (((iVar4 + (DAT_80204874 + 0x7c) * 4 & 0xff00) == 0x1000) ||
           ((iVar4 + (DAT_80204874 + 0x7c) * 4 & 0xff00) == 0)) {
          iVar9 = DAT_80201410;
        }
        else {
          iVar9 = DAT_80201414;
        }
        iVar10 = iVar4 + (DAT_80204874 + 0x7c) * 4;
        iVar4 = iVar4 + 1;
        *puVar8 = *(undefined1 *)(iVar10 + iVar9);
        puVar8 = puVar8 + 1;
      } while (iVar4 != 4);
      uVar5 = uVar5 & ~(1 << (DAT_80204874 & 0x1f));
      *DAT_802014e4 = (byte)(1 << (DAT_80204874 & 0x1f));
      uVar1 = _DAT_802052a6;
      DAT_80204874 = DAT_80204874 + 1 & 3;
      cVar6 = DAT_802052a7 + '\x01';
      _DAT_802052a6 = CONCAT11(cVar6,DAT_802052a6);
      if (cVar6 == '\b') {
        _DAT_802052a6 = uVar1 & 0xff;
      }
    }
  }
  return;
}



/* FUNCTION FUN_8004e4f8 @ 8004e4f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004e4f8(void)

{
  char cVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  cVar1 = *DAT_80201a88;
  if (cVar1 != '\0') {
    *DAT_80201a88 = '\0';
    iVar2 = (*DAT_80200744)(1);
    **(undefined1 **)(iVar2 + 0x1a8c) = 0x20;
    if (cVar1 == -0x80) {
      FUN_80042a5c(0x80);
      iVar2 = FUN_8004dbf4();
      *(undefined1 *)(iVar2 + 0x663a) = 0;
    }
    else if (cVar1 == ' ') {
      _DAT_802051b8 = _DAT_802051b8 | DAT_802017f0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8004e56e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004e5f4 @ 8004e5f4 */

/* WARNING: Instruction at (ram,0x8004e6a2) overlaps instruction at (ram,0x8004e69e)
    */

void FUN_8004e5f4(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  iVar1 = (*DAT_80200178)(&DAT_802051cf,param_1,7);
  *(undefined1 *)(iVar1 + 0x6e48) = *(undefined1 *)(iVar1 + 0x51d3);
  *(undefined1 *)(iVar1 + 0x6e4a) = 0;
  if ((*(byte *)(iVar1 + 0x51cf) & 0x7f) == 0) {
    *(undefined1 *)(iVar1 + 0x6e4b) = 1;
  }
  else {
    *(undefined1 *)(iVar1 + 0x6e4b) = 0;
  }
  if ((DAT_80206e49 == (DAT_802051cf & 0x7f)) && ((DAT_802051cf & 0x7f) != 0)) {
    puVar2 = (undefined *)FUN_800441bc(DAT_802051d2 >> 5);
  }
  else {
    puVar2 = &DAT_80200000;
  }
  puVar3 = puVar2 + 0x5138;
  if (((DAT_802015c8 & *(uint *)(puVar2 + 0x6e48)) != 4) || ((puVar2[0x6daf] & 4) == 0)) {
    puVar3 = &DAT_80200000;
  }
  puVar3[0x1d12] = 1;
  iVar1 = FUN_800427ec(1,0);
  *(byte *)(iVar1 + 0x6e49) = *(byte *)(iVar1 + 0x51cf) & 0x7f;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004e878 @ 8004e878 */

void FUN_8004e878(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (*DAT_80200178)(0x802051bc,param_1,7);
  FUN_8004771c(*(undefined1 *)(iVar1 + 0x51be));
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004e8a4 @ 8004e8a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8004e8a4(byte param_1)

{
  undefined4 uVar1;
  
  if ((byte)(param_1 - 0x40) < 0x20) {
    return 0xff;
  }
  if (param_1 == 0x2e) {
    return 0xff;
  }
  if (param_1 < 0x2f) {
    if (param_1 == 0x19) {
      return 0xff;
    }
    if (param_1 < 0x1a) {
      if (param_1 == 0x10) {
        return 0xff;
      }
      if (param_1 < 0x11) {
        if (param_1 == 9) {
          return 0xff;
        }
        if (param_1 < 10) {
          if (param_1 == 0) {
            return 0xff;
          }
          if (param_1 == 1) {
            return 0xff;
          }
        }
        else {
          if (param_1 == 0xb) {
            return 0xff;
          }
          if (param_1 == 0xe) {
            return 0xff;
          }
        }
      }
      else {
        if (param_1 == 0x16) {
          return 0xff;
        }
        if (param_1 < 0x17) {
          if (param_1 == 0x14) {
            return 0xff;
          }
          if (param_1 == 0x15) {
            return 0xff;
          }
        }
        else {
          if (param_1 == 0x17) {
            return 0xff;
          }
          if (param_1 == 0x18) {
            return 0xff;
          }
        }
      }
    }
    else {
      if (param_1 == 0x21) {
        return 0xff;
      }
      if (param_1 < 0x22) {
        if (param_1 == 0x1e) {
          return 0xff;
        }
        if (param_1 < 0x1f) {
          if (param_1 == 0x1c) {
            return 0xff;
          }
          if (param_1 == 0x1d) {
            return 0xff;
          }
        }
        else {
          if (param_1 == 0x1f) {
            return 0xff;
          }
          if (param_1 == 0x20) {
            return 0xff;
          }
        }
      }
      else {
        if (param_1 == 0x25) {
          return 0xff;
        }
        if (param_1 < 0x26) {
          if (param_1 == 0x23) {
            return 0xff;
          }
          if (param_1 == 0x24) {
            return 0xff;
          }
        }
        else {
          if (param_1 == 0x2b) {
            return 0xff;
          }
          if (param_1 == 0x2c) {
            return 0xff;
          }
          if (param_1 == 0x27) {
            return 0xff;
          }
        }
      }
    }
  }
  else {
    if (param_1 == 0x69) {
      return 0xff;
    }
    if (param_1 < 0x6a) {
      if (param_1 == 0x62) {
        uVar1 = uRam802006a4;
      }
      else {
        if (param_1 < 99) {
          if (param_1 == 0x31) {
            return 0xff;
          }
          if (param_1 < 0x32) {
            if (param_1 == 0x2f) {
              return 0xff;
            }
            if (param_1 == 0x30) {
              return 0xff;
            }
          }
          else {
            if (param_1 == 0x60) {
              return 0xff;
            }
            if (param_1 == 0x61) {
              return uRam802006a0;
            }
          }
          goto code_r0x8004ebbc;
        }
        if (param_1 == 0x65) {
          return 0xff;
        }
        if (param_1 < 0x66) {
          if (param_1 != 99) {
            if (param_1 == 100) {
              return 0xff;
            }
            goto code_r0x8004ebbc;
          }
          uVar1 = uRam802006a8;
        }
        else if (param_1 == 0x67) {
          uVar1 = uRam802006b0;
        }
        else if (param_1 < 0x68) {
          uVar1 = uRam802006ac;
        }
        else {
          uVar1 = uRam802006b4;
        }
      }
      return uVar1;
    }
    if (param_1 == 0x71) {
      return 0xff;
    }
    if (param_1 < 0x72) {
      if (param_1 == 0x6e) {
        return 0xff;
      }
      if (param_1 < 0x6f) {
        if (param_1 == 0x6c) {
          return uRam802006b8;
        }
        if (param_1 == 0x6d) {
          return 0xff;
        }
      }
      else {
        if (param_1 == 0x6f) {
          return 0xff;
        }
        if (param_1 == 0x70) {
          return 0xff;
        }
      }
    }
    else {
      if (param_1 == 0xbb) {
        return 0xff;
      }
      if (param_1 < 0xbc) {
        if (param_1 == 0x72) {
          return 0xff;
        }
        if (param_1 == 0xba) {
          return 0xff;
        }
      }
      else {
        if (param_1 == 0xcd) {
          return 0xff;
        }
        if (param_1 == 0xd8) {
          return 0xff;
        }
        if (param_1 == 0xc3) {
          return 0xff;
        }
      }
    }
  }
code_r0x8004ebbc:
  *DAT_80201840 = *DAT_80201840 | 1;
  _DAT_80206ba4 = _DAT_80206ba4 | 1;
                    /* WARNING: Treating indirect jump as return */
  return 0x80205138;
}



/* FUNCTION FUN_8004ebe4 @ 8004ebe4 */

/* WARNING: Instruction at (ram,0x8004ec50) overlaps instruction at (ram,0x8004ec4c)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004ebe4(void)

{
  char cVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_802052a7 != DAT_802052a6) {
    cVar1 = FUN_8004e8a4(*(undefined1 *)((DAT_802052a6 + 0x25) * 8 + -0x7fdfaec2),
                         (uint)DAT_802052a6 * 8 + -0x7fdfad99);
    DAT_802052a6 = cVar1 + 1;
    if (DAT_802052a7 != DAT_802052a6) {
      _DAT_802051b8 = _DAT_802051b8 | 2;
    }
    if (DAT_802052a6 == 8) {
      DAT_802052a6 = 0;
    }
  }
  FUN_8004e220();
                    /* WARNING: Could not recover jumptable at 0x8004ec56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004ed18 @ 8004ed18 */

/* WARNING: Instruction at (ram,0x8004edec) overlaps instruction at (ram,0x8004edea)
    */

void FUN_8004ed18(undefined4 param_1)

{
  uint uVar1;
  code *pcVar2;
  uint extraout_v1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = (*DAT_80200178)(&DAT_802051f9,param_1,7);
  pcVar2 = (code *)0x0;
  if ((uVar1 & 1) != 0) {
    (*DAT_802001e0)(DAT_802051f9 >> 5);
    pcVar2 = DAT_802007d4;
    if ((extraout_v1 & 2) == 0) {
      if (((extraout_v1 & 4) == 0) || ((extraout_v1 & 8) != 0)) goto LAB_8004edea;
    }
    else if (((extraout_v1 & 4) == 0) || ((extraout_v1 & 8) == 0)) goto LAB_8004edea;
    pcVar2 = DAT_802007d8;
  }
LAB_8004edea:
  (*pcVar2)();
                    /* WARNING: Could not recover jumptable at 0x8004edf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004edf8 @ 8004edf8 */

/* WARNING: Instruction at (ram,0x8004ee34) overlaps instruction at (ram,0x8004ee32)
    */

void FUN_8004edf8(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (*DAT_80200178)(0x80205200,param_1,7);
  iVar1 = (*DAT_802001e0)(*(byte *)(iVar1 + 0x5200) >> 5);
  (*DAT_802001a0)(1 << ((*(byte *)(iVar1 + 0x5201) & 0x1f) + 0xc & 0x1f));
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004ee58 @ 8004ee58 */

/* WARNING: Instruction at (ram,0x8004f0c6) overlaps instruction at (ram,0x8004f0c4)
    */

void FUN_8004ee58(byte param_1)

{
  int iVar1;
  code *pcVar2;
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  undefined1 *puVar3;
  undefined *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_48 [16];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28 [2];
  byte local_26;
  byte local_25;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [6];
  undefined2 local_1a;
  undefined4 local_18;
  
  puVar3 = auStack_48;
  iVar1 = 0xff;
  if (((((bRam80205200 & 0x11) != 0) && ((DAT_80205201 & 0x1f) == param_1)) &&
      (((bRam80205200 & 1) == 0 || (iVar1 = 0, iRam80207214 != iRam802071fc)))) &&
     (((bRam80205200 & 0x10) == 0 || (iVar1 = 0, iRam8020721c != iRam80207204)))) {
    local_2c = *DAT_8020184c;
    local_30 = *DAT_80201ac8;
    *pbRam80201acc = *pbRam80201acc & 0x8f;
    local_34 = *DAT_80201ad0;
    local_38 = *DAT_80201ad4;
    local_28[0] = 0x2f;
    local_1a = 10;
    local_26 = local_26 & 0xf8;
    pcVar2 = (code *)(*DAT_80200178)(auStack_24,&local_2c,4);
    puVar4 = &DAT_80200000;
    (*pcVar2)(auStack_20,&DAT_80200000,4);
    (**(code **)(puVar4 + 0x520))(local_28);
    local_26 = *(byte *)(extraout_v1 + 0x22) & 0xf8 | 1;
    pcVar2 = (code *)(*DAT_80200178)(auStack_24,&local_34,4);
    (*pcVar2)(auStack_20,&local_38,4);
    (**(code **)(extraout_v1_00 + 0x520))(local_28);
    local_26 = local_26 & 0xf8 | 2;
    local_25 = bRam80205200 >> 5;
    local_18 = 0x80207204;
    pcVar2 = (code *)(*DAT_80200178)(auStack_24,0x80207204,4);
    (*pcVar2)(auStack_20,0x80207208,4);
    (**(code **)(extraout_v1_01 + 0x520))();
    puVar3[0x22] = puVar3[0x22] & 0xf8 | 4;
    puVar3[0x23] = bRam80205200 >> 5;
    pcVar2 = (code *)(*DAT_80200178)(auStack_24,0x8020720c,4);
    puVar4 = &DAT_80200000;
    (*pcVar2)(auStack_20,&DAT_80200000,4);
    pcVar2 = (code *)(**(code **)(puVar4 + 0x520))(local_28);
    iVar1 = (*pcVar2)(0x8020721c,local_18,0x10);
    iVar1 = iVar1 + 0x5138;
  }
  local_26 = local_26 & 0xf8 | 3;
  local_25 = *(byte *)(iVar1 + 200) >> 1 & 7;
  pcVar2 = (code *)(*DAT_80200178)(auStack_24,0x802071fc,4);
  iVar1 = (*pcVar2)(auStack_20,0x80207200,4);
  pcVar2 = (code *)(**(code **)(iVar1 + 0x520))(local_28);
  (*pcVar2)(0x80207214,0x802071fc,8);
                    /* WARNING: Could not recover jumptable at 0x8004f0ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004f0d0 @ 8004f0d0 */

void FUN_8004f0d0(undefined4 param_1,int param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_2 != -1) {
    (*DAT_80200490)(param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x8004f10a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004f170 @ 8004f170 */

undefined * FUN_8004f170(int param_1,int param_2)

{
  undefined *puVar1;
  
  if (((param_1 == 1) || (param_1 == 0)) || (param_1 == 2)) {
    return &DAT_80200000;
  }
  puVar1 = (undefined *)0x0;
  if (param_1 == 3) {
    puVar1 = *(undefined **)(param_2 * 4 + DAT_80201b24);
  }
  return puVar1;
}



/* FUNCTION FUN_8004f1bc @ 8004f1bc */

void FUN_8004f1bc(int param_1,int param_2,uint param_3)

{
  undefined4 unaff_retaddr;
  
  (*DAT_802004b0)(*(undefined2 *)(param_1 * 4 + -0x7fdf95bc),0xffffffff,
                  DAT_802015ec & (DAT_802015e0 & param_3 | param_2 << 0x14),unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004f248 @ 8004f248 */

void FUN_8004f248(undefined1 param_1,undefined2 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_3 + 1 != 0) {
    FUN_8004f170(param_1,param_2);
    uVar1 = (*DAT_80200490)(param_3);
    param_4 = param_4 << (uVar1 & 0x1f) & param_3 | ~param_3 & param_3 + 1;
  }
  iVar2 = FUN_8004f1bc(param_1,param_2,param_4);
  (**(code **)(iVar2 + 0x744))(10);
                    /* WARNING: Could not recover jumptable at 0x8004f2ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004f304 @ 8004f304 */

void FUN_8004f304(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  uVar3 = param_1 & 0xffff;
  if (param_2 == 0xffffffff) {
    if (((param_1 & 0xff00) != 0x1000) && ((param_1 & 0xff00) != 0)) {
      *(uint *)(uVar3 + DAT_80201414) = param_3;
      return;
    }
    iVar1 = DAT_80201410;
  }
  else {
    if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
      iVar1 = DAT_80201410;
    }
    else {
      iVar1 = DAT_80201414;
    }
    uVar2 = *(uint *)(uVar3 + iVar1);
    uVar4 = (*DAT_80200490)(param_2);
    param_3 = (int)((ulonglong)uVar4 >> 0x20) << ((uint)uVar4 & 0x1f) & param_2 | ~param_2 & uVar2;
    if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
      iVar1 = DAT_80201410;
    }
    else {
      iVar1 = DAT_80201414;
    }
  }
  *(uint *)(uVar3 + iVar1) = param_3;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004f44c @ 8004f44c */

void FUN_8004f44c(undefined1 param_1,undefined2 param_2,undefined4 param_3,uint param_4,
                 ushort param_5,ushort *param_6)

{
  short sVar1;
  ushort uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar3;
  
  uVar2 = 0;
  while( true ) {
    *param_6 = uVar2;
    uVar3 = FUN_80054f2c(0x80207230,param_1,param_2,DAT_802015e0);
    if ((((uint)uVar3 & (uint)((ulonglong)uVar3 >> 0x20)) == param_4) || (param_5 <= *param_6))
    break;
    sVar1 = (*DAT_80200744)(10);
    uVar2 = sVar1 + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x8004f4b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004f4f8 @ 8004f4f8 */

/* WARNING: Removing unreachable block (ram,0x8004f50e) */

void FUN_8004f4f8(int param_1)

{
  *(char *)(param_1 + DAT_80201b28) = (char)((uint)DAT_80206bb8 % 0x3f << 2);
  DAT_80206bb8 = DAT_80206bb8 + 1;
  return;
}



/* FUNCTION FUN_8004f528 @ 8004f528 */

/* WARNING: Instruction at (ram,0x8004f5de) overlaps instruction at (ram,0x8004f5da)
    */

void FUN_8004f528(void)

{
  byte bVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  uint extraout_v1;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  bVar1 = *DAT_802015cc;
  *puRam80201b2c = *puRam80201b2c & 0x71ff | 0x8000;
  for (uVar5 = 0; (pcVar2 = DAT_80200218, (*DAT_80201824 & 0x100) != 0 && (uVar5 != 2000));
      uVar5 = uVar5 + 1 & uVar3) {
    if ((DAT_80206bb9 & 8) == 0) {
      DAT_80206bb9 = (DAT_80206bb9 & 8) - 5 & DAT_80206bb9;
      goto LAB_8004f648;
    }
    uVar3 = (*DAT_80200744)(1);
  }
  (*DAT_80200218)(DAT_80206bb4,1,5,8);
  iVar4 = FUN_8004f4f8(pcVar2);
  DAT_80206bb9 = DAT_80206bb9 & 0xfc | (byte)pcVar2[*(int *)(iVar4 + 0x1b30)] >> 5 & 3;
  (*DAT_80200214)(0x90,bVar1 & 0x6f,0x19);
  if ((extraout_v1 & 8) != 0) {
    *puRam80201a1c = 0x20;
    sRam80206bba = sRam80206bba + 1;
    DAT_80206bb9 = (byte)extraout_v1 | 4;
  }
LAB_8004f648:
                    /* WARNING: Could not recover jumptable at 0x8004f650. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004f654 @ 8004f654 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004f654(void)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((DAT_80206bb9 & 8) != 0) {
    uVar1 = (uint)_DAT_80206bb6;
    FUN_8004f528();
    if (uVar1 == 0) {
      *DAT_80201b34 = 0;
      DAT_80206bb9 = DAT_80206bb9 & 0xf7;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8004f6a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004f6a8 @ 8004f6a8 */

void FUN_8004f6a8(uint param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  
  pcVar3 = DAT_802004d8 + (param_1 & 0xff);
  (*DAT_802004d8)();
  iVar4 = ((uint)pcVar3 & 0xffff) * 0x80;
  iVar2 = 0;
  do {
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + 1;
    *(undefined4 *)(iVar4 + DAT_802013dc + iVar1) = *(undefined4 *)(iVar4 + DAT_80201488 + iVar1);
  } while (iVar2 != 0x16);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004f6f4 @ 8004f6f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004f6f4(int param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_20 [24];
  
  puVar1 = auStack_20;
  (*DAT_80200178)(auStack_20,param_1 + 8,8);
  bVar3 = DAT_80206bb9;
  _DAT_80206bb6 = (byte)puVar1[0x10] & 1;
  if ((puVar1[0x10] & 1) == 0) {
    DAT_80206bb9 = DAT_80206bb9 & 0xf7;
    uVar2 = 0xffffffff;
    DAT_80206bb4 = 0xff;
    *DAT_80201b34 = 0;
  }
  else {
    DAT_80206bb9 = DAT_80206bb9 | 8;
    DAT_80206bb4 = puVar1[0x12];
    _DAT_80206bb6 = (ushort)(byte)puVar1[0x11] * 5;
    FUN_8004f6a8(DAT_80206bb4);
    uVar2 = 0x15c;
    bVar3 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x8004f790. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar2,bVar3);
  return;
}



/* FUNCTION FUN_8004f794 @ 8004f794 */

void FUN_8004f794(void)

{
  byte bVar1;
  byte bVar2;
  undefined1 *puVar3;
  byte bVar4;
  undefined1 auStack_28 [16];
  undefined1 local_18 [16];
  
  puVar3 = auStack_28;
  *DAT_80201b38 = *DAT_80201b38 & 0x7f;
  bVar1 = *DAT_80201b3c;
  if ((bVar1 & 1) != 0) {
    if ((DAT_80206bb9 & 4) != 0) {
      if ((DAT_80206bb9 & 3) == 1) {
        bVar4 = 6;
        bVar2 = *DAT_80201948;
      }
      else if ((DAT_80206bb9 & 3) == 2) {
        bVar4 = 0xe;
        bVar2 = *DAT_80201948;
      }
      else {
        if ((DAT_80206bb9 & 3) != 0) goto LAB_8004f810;
        bVar4 = 2;
        bVar2 = *DAT_80201948;
      }
      *DAT_80201948 = bVar2 | bVar4;
    }
  }
LAB_8004f810:
  DAT_80206bb9 = DAT_80206bb9 & 0xfb;
  FUN_80052790();
  puVar3[0x12] = puVar3[0x12] & 0xfe | bVar1 & 1;
  puVar3[0x10] = 2;
  *(undefined2 *)(puVar3 + 0x1e) = 1;
  (*DAT_80200520)(local_18);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004f858 @ 8004f858 */

/* WARNING: Instruction at (ram,0x8004f884) overlaps instruction at (ram,0x8004f882)
    */

void FUN_8004f858(undefined1 param_1,undefined1 *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined1 auStack_30 [16];
  undefined1 local_20 [2];
  undefined1 local_1e;
  byte local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined2 local_12;
  
  local_20[0] = 9;
  local_12 = 7;
  local_1e = param_1;
  switch(param_1) {
  case 0:
    bVar1 = *DAT_802008e0;
    local_1d = bVar1 & 0x20;
    if ((bVar1 & 0x20) == 0) {
code_r0x8004f8ca:
      param_2 = auStack_30;
    }
    else {
      if ((bVar1 & 0x40) != 0) {
        local_1d = 1;
        goto code_r0x8004f8ca;
      }
      if ((*pcRam80201c7c == '\0') && (*pcRam80201c80 == '\0')) {
        local_1d = 0;
      }
      else {
        local_1d = 1;
      }
    }
    local_1c = 0;
    local_1b = 0;
    local_1a = 0;
    local_19 = 0;
    local_18 = 0;
    break;
  default:
    local_1d = *(byte *)(DAT_802008dc + 2);
    local_1c = *(undefined1 *)(DAT_802008dc + 3);
    local_1b = *(undefined1 *)(DAT_802008dc + 4);
    local_1a = *(undefined1 *)(DAT_802008dc + 5);
    local_19 = *(undefined1 *)(DAT_802008dc + 6);
    local_18 = *(undefined1 *)(DAT_802008dc + 7);
    param_3 = (local_1d & 1) << 5;
    *DAT_802008e0 = *DAT_802008e0 & 0xdf | (byte)param_3;
    param_2 = (undefined1 *)(uint)*DAT_802008e0;
    *DAT_802008e0 = *DAT_802008e0 & 0xbf | (local_1d & 1) << 6;
    break;
  case 4:
    local_1d = (byte)*DAT_802008ec;
    local_1c = (undefined1)((uint)*DAT_802008ec >> 8);
    local_1b = (undefined1)*(undefined2 *)((int)DAT_802008ec + 2);
    local_1a = *(undefined1 *)((int)DAT_802008ec + 3);
    local_19 = 0;
    local_18 = 0;
    break;
  case 5:
    param_3 = 5;
    param_2 = (undefined1 *)DAT_802008e4;
    break;
  case 7:
    iVar2 = -0x7fdf8f38;
    goto LAB_8004f92c;
  case 8:
    iVar2 = -0x7fdf8f2e;
LAB_8004f92c:
    local_12 = 0xb;
    (*DAT_80200178)(&local_1d,iVar2,6);
    param_2 = (undefined1 *)(iVar2 + 6);
    param_3 = 4;
  }
  (*DAT_80200520)(local_20,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004fa14 @ 8004fa14 */

/* WARNING: Instruction at (ram,0x8004fa30) overlaps instruction at (ram,0x8004fa2c)
    */

void FUN_8004fa14(void)

{
  int iVar1;
  int extraout_v1;
  
  FUN_8004b77c();
  if ((*(byte *)(extraout_v1 + 0x6bc0) & 0x80) == 0) {
    (*DAT_80200214)(0xff,0xc,0);
  }
  iVar1 = FUN_8004156c(1);
  (**(code **)(iVar1 + 0x468))(0xc);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004fa7c @ 8004fa7c */

/* WARNING: Instruction at (ram,0x8004fad4) overlaps instruction at (ram,0x8004fad0)
    */

void FUN_8004fa7c(void)

{
  undefined *puVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((DAT_80206bc0 & 0x80) == 0) {
    puVar1 = (undefined *)(*DAT_80200214)(0xff,0xff,0x2f);
  }
  else {
    puVar1 = &DAT_80200000;
  }
  (**(code **)(puVar1 + 0x57c))();
  FUN_8004b7d0();
  iVar2 = FUN_8004156c(1);
  (**(code **)(iVar2 + 0x468))(8);
                    /* WARNING: Could not recover jumptable at 0x8004faec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004faf0 @ 8004faf0 */

undefined4 FUN_8004faf0(undefined2 *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  
  pcVar1 = DAT_80200218;
  (*DAT_80200218)(*param_1,1,*(undefined1 *)((int)param_1 + 3),4);
  (*DAT_8020059c)(*(undefined1 *)(param_1 + 1),pcVar1,*(undefined1 *)(param_1 + 2));
  uVar3 = FUN_80045110();
  iVar2 = (**(code **)((int)((ulonglong)uVar3 >> 0x20) + 0x224))(pcVar1,(int)uVar3);
  (**(code **)(iVar2 + 0x228))(pcVar1,*(undefined1 *)(param_1 + 2));
                    /* WARNING: Treating indirect jump as return */
  return 1;
}



/* FUNCTION FUN_8004fba4 @ 8004fba4 */

void FUN_8004fba4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 unaff_retaddr;
  
  uVar2 = (uint)DAT_802003c4 ^ 1;
  (*DAT_802003c4)();
  if (uVar2 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  (*DAT_80200444)(uVar1,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004fc70 @ 8004fc70 */

void FUN_8004fc70(void)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (((((DAT_802051ce & 1) != 0) && (DAT_80206bbd != '\x04')) && (DAT_80206bbe != '\x02')) &&
     ((DAT_802051ce & 2) == 0)) {
    iVar1 = (*DAT_80200450)();
    uVar2 = 0xc;
    if (iVar1 != 8) {
      if (iVar1 != 0) goto code_r0x8004fcca;
      uVar2 = 4;
    }
    FUN_80043ac0(uVar2,0,0);
  }
code_r0x8004fcca:
                    /* WARNING: Could not recover jumptable at 0x8004fcce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004fcd0 @ 8004fcd0 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_8004fcd0(void)

{
  if (((((DAT_802051ce & 1) != 0) && (DAT_80206bbd != '\x04')) && (DAT_80206bbe != '\x02')) &&
     ((DAT_802051ce & 2) == 0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004fd40 @ 8004fd40 */

void FUN_8004fd40(undefined1 param_1)

{
  undefined4 unaff_retaddr;
  
  FUN_8004b3a0(param_1,0,0x12,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004fd58 @ 8004fd58 */

void FUN_8004fd58(undefined1 param_1)

{
  undefined4 unaff_retaddr;
  
  FUN_8004b3a0(param_1,1,0x11,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004fd70 @ 8004fd70 */

void FUN_8004fd70(uint param_1)

{
  ushort uVar1;
  byte bVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_20;
  undefined4 local_1c;
  undefined2 local_18;
  
  local_20 = DAT_80200ea8;
  local_1c = DAT_80200eac;
  local_18 = DAT_80200eb0;
  uVar1 = *(ushort *)((int)&local_20 + (param_1 & 0xff) * 2);
  if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
    uVar1 = *(ushort *)((uint)*(ushort *)((int)&local_20 + (param_1 & 0xff) * 2) + DAT_80201410);
  }
  else {
    uVar1 = *(ushort *)((uint)uVar1 + DAT_80201414);
  }
  if ((uVar1 & 0xc000) == 0) {
    DAT_80206db1 = DAT_80206db1 & 0xfc;
    goto LAB_8004fee8;
  }
  if ((uVar1 & 0x4000) == 0) {
    bVar2 = DAT_80206db1 & 0xfe;
  }
  else if ((DAT_802051cf & 0x7f) == 2) {
    if ((DAT_802051d2 & 1) == 0) {
LAB_8004fe6e:
      DAT_80206db1 = DAT_80206db1 | 1;
      bVar2 = DAT_80206db1;
    }
    else {
      bVar2 = DAT_80206db1;
      if ((DAT_802051d0 & 0xf0) == 0x10) {
        bVar2 = DAT_80206db1 | 4;
      }
    }
  }
  else {
    bVar2 = DAT_80206db1 | 1;
    if ((DAT_802051d0 & 0xf0) != 0x20) goto LAB_8004fe6e;
  }
  DAT_80206db1 = bVar2;
  if ((short)uVar1 < 0) {
    DAT_80206db1 = DAT_80206db1 | 2;
    bVar2 = (*DAT_80200248)(0x154,0,DAT_802051d7);
    DAT_80206dac = bVar2 | 2;
  }
  else {
    DAT_80206db1 = DAT_80206db1 & 0xfd;
  }
LAB_8004fee8:
                    /* WARNING: Could not recover jumptable at 0x8004fef0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004fef4 @ 8004fef4 */

/* WARNING: Instruction at (ram,0x8004ff0a) overlaps instruction at (ram,0x8004ff06)
    */

void FUN_8004fef4(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  FUN_80041688();
  FUN_80044520(param_1,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004ff14 @ 8004ff14 */

void FUN_8004ff14(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_retaddr;
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;
  
  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  (*DAT_80200520)(&local_res0,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004ff34 @ 8004ff34 */

void FUN_8004ff34(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar3;
  
  if (param_3 != -1) {
    if (((param_2 & 0xff00) == 0x1000) || ((param_2 & 0xff00) == 0)) {
      iVar2 = DAT_80201410;
    }
    else {
      iVar2 = DAT_80201414;
    }
    uVar1 = *(uint *)(param_2 + iVar2);
    uVar3 = (*DAT_80200490)(param_3);
    param_4 = param_4 << ((uint)uVar3 & 0x1f) | ~(uint)((ulonglong)uVar3 >> 0x20) & uVar1;
  }
  if (((param_2 & 0xff00) == 0x1000) || ((param_2 & 0xff00) == 0)) {
    iVar2 = DAT_80201410;
  }
  else {
    iVar2 = DAT_80201414;
  }
  *(uint *)(param_2 + iVar2) = param_4;
                    /* WARNING: Could not recover jumptable at 0x8004ffb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80050000 @ 80050000 */

void FUN_80050000(undefined4 param_1,undefined1 param_2)

{
  code *pcVar1;
  undefined4 unaff_retaddr;
  
  pcVar1 = (code *)(*DAT_802004b0)(0xc50,0x7f,param_2);
  (*pcVar1)(0xe50,0x7f,param_2,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80050038 @ 80050038 */

void FUN_80050038(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_retaddr;
  
  func_0x80017730(param_2,param_3,param_4,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800500ac @ 800500ac */

undefined * FUN_800500ac(byte *param_1,byte *param_2,uint *param_3)

{
  bool bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  byte local_28 [24];
  byte *local_10;
  uint local_c;
  
  pbVar2 = param_1;
  for (; *param_2 != 0; param_2 = param_2 + 1) {
    if (*param_2 == 0x25) {
      pbVar3 = local_28;
      if ((param_2[1] == 0x62) && ((param_2[2] == 0x78 || (pbVar3 = local_28, param_2[2] == 0x58))))
      {
        bVar4 = (param_2[2] == 0x78) << 5;
        local_28[0] = s_0123456789ABCDEF_80201d44[(byte)((byte)*param_3 >> 4)] | bVar4;
        param_2 = param_2 + 2;
        local_28[1] = s_0123456789ABCDEF_80201d44[(byte)*param_3 & 0xf] | bVar4;
        pbVar3 = local_28 + 2;
      }
      local_10 = pbVar3;
      if ((param_2[1] == 0x77) && ((param_2[2] == 0x78 || (param_2[2] == 0x58)))) {
        local_c = (uint)(ushort)*param_3;
        bVar4 = param_2[2];
        uVar5 = 0xc;
        do {
          *local_10 = s_0123456789ABCDEF_80201d44[(int)local_c >> (uVar5 & 0x1f) & 0xf] |
                      (bVar4 == 0x78) << 5;
          local_10 = local_10 + 1;
          bVar1 = uVar5 != 0;
          uVar5 = uVar5 - 4;
        } while (bVar1);
        pbVar3 = pbVar3 + 4;
        param_2 = param_2 + 2;
      }
      else if ((param_2[1] == 0x78) || (param_2[1] == 0x58)) {
        bVar4 = param_2[1];
        local_c = *param_3;
        uVar5 = 0x1c;
        do {
          *local_10 = s_0123456789ABCDEF_80201d44[local_c >> (uVar5 & 0x1f) & 0xf] |
                      (bVar4 == 0x78) << 5;
          local_10 = local_10 + 1;
          bVar1 = uVar5 != 0;
          uVar5 = uVar5 - 4;
        } while (bVar1);
        pbVar3 = pbVar3 + 8;
        param_2 = param_2 + 1;
      }
      for (pbVar6 = local_28; pbVar6 < pbVar3; pbVar6 = pbVar6 + 1) {
        *pbVar2 = *pbVar6;
        pbVar2 = pbVar2 + 1;
      }
      param_3 = param_3 + 1;
    }
    else {
      *pbVar2 = *param_2;
      pbVar2 = pbVar2 + 1;
    }
  }
  if (param_1 != (byte *)0x0) {
    *pbVar2 = 0;
  }
  return &DAT_80200000;
}



/* FUNCTION FUN_800501d4 @ 800501d4 */

void FUN_800501d4(void)

{
  DAT_80207b1c = 0xff;
  DAT_80207b1d = 0xff;
  DAT_80207b1e = 0xff;
  return;
}



/* FUNCTION FUN_800501f0 @ 800501f0 */

/* WARNING: Instruction at (ram,0x80050260) overlaps instruction at (ram,0x8005025e)
    */

void FUN_800501f0(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  byte *pbVar2;
  undefined2 *puVar3;
  undefined4 unaff_retaddr;
  undefined1 local_18 [2];
  byte local_16 [12];
  byte local_a [6];
  
  pbVar2 = local_16;
  do {
    *pbVar2 = 0;
    pbVar2 = pbVar2 + 1;
  } while (pbVar2 != local_a);
  if (param_1[1] < 2) {
    local_16[0] = *param_1 | 0x80;
    puVar3 = (undefined2 *)(((uint)*param_1 + (uint)param_1[1] * 0x10 + 0x580) * 8 + -0x7fdfaec4);
    pbVar2 = local_16 + 1;
    do {
      uVar1 = *puVar3;
      *pbVar2 = (byte)uVar1;
      pbVar2[1] = (byte)((ushort)uVar1 >> 8);
      pbVar2 = pbVar2 + 2;
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    } while (pbVar2 != local_16 + 9);
  }
  local_18[0] = 0xd;
  local_a[0] = 9;
  local_a[1] = 0;
  (*DAT_80200520)(local_18,0,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800502b4 @ 800502b4 */

void FUN_800502b4(undefined1 *param_1)

{
  DAT_80207254 = *param_1;
  DAT_80207249 = param_1[1];
  DAT_80207253 = param_1[2];
  DAT_8020725d = param_1[3] & 0xf;
  DAT_8020725a = (byte)param_1[3] >> 4;
  return;
}



/* FUNCTION FUN_800502e4 @ 800502e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800502e4(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  byte *pbVar5;
  undefined2 *puVar6;
  int extraout_v1;
  undefined2 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined1 uStack_30;
  undefined1 auStack_2f [3];
  undefined1 local_2c [2];
  byte local_2a [12];
  undefined2 local_1e [3];
  uint local_18;
  
  local_18 = (uint)param_1[2];
  bVar1 = *param_1;
  uVar9 = (uint)bVar1;
  bVar2 = param_1[1];
  uVar11 = (uint)bVar2;
  bVar3 = param_1[3];
  pbVar5 = local_2a;
  do {
    *pbVar5 = 0;
    pbVar5 = pbVar5 + 1;
  } while (pbVar5 != (byte *)local_1e);
  if ((bVar3 & 1) != 0) {
    FUN_80051afc(&uStack_30,auStack_2f);
    *(undefined1 *)(extraout_v1 + 0x16) = 1;
    *(undefined1 *)(extraout_v1 + 0x17) = *(undefined1 *)(extraout_v1 + 0x10);
    *(undefined1 *)(extraout_v1 + 0x18) = *(undefined1 *)(extraout_v1 + 0x11);
    *(undefined1 *)(extraout_v1 + 0x14) = 0x26;
    *(undefined2 *)(extraout_v1 + 0x22) = 3;
  }
  if ((local_18 & 1) != 0) {
    if ((0xf < uVar9) && (0xf < uVar11)) {
      local_2a[0] = 1;
      local_2a[1] = (byte)_DAT_80207cd8;
      local_2a[4] = (byte)((uint)_DAT_80207cd8 >> 0x18);
      local_2c[0] = 0xd;
      local_2a[2] = (byte)((uint)_DAT_80207cd8 >> 8);
      local_1e[0] = 5;
      local_2a[3] = (byte)((uint)_DAT_80207cd8 >> 0x10);
      _DAT_80207cd8 = 0;
    }
    goto LAB_8005052c;
  }
  if ((local_18 & 2) == 0) {
    if ((local_18 & 8) == 0) {
      if (local_18 == 0) {
        if (uVar9 < 0x10) {
          puVar7 = (undefined2 *)((uVar9 + 0x15b0) * 2 + -0x7fdfaec8);
          uVar4 = *puVar7;
          local_2a[1] = (byte)uVar4;
          local_2a[2] = (byte)((ushort)uVar4 >> 8);
          puVar6 = (undefined2 *)((uVar9 + 0x15c0) * 2 + -0x7fdfaec8);
          uVar4 = *puVar6;
          local_2a[3] = (byte)uVar4;
          local_2a[4] = (byte)((ushort)uVar4 >> 8);
          local_2a[5] = *(undefined1 *)(uVar9 * 0x28 + DAT_802018fc);
          *puVar7 = 0;
          *puVar6 = 0;
        }
        if (uVar11 < 0x10) {
          puVar7 = (undefined2 *)((uVar11 + 0x15b0) * 2 + -0x7fdfaec8);
          uVar4 = *puVar7;
          local_2a[7] = (byte)uVar4;
          local_2a[8] = (byte)((ushort)uVar4 >> 8);
          puVar6 = (undefined2 *)((uVar11 + 0x15c0) * 2 + -0x7fdfaec8);
          uVar4 = *puVar6;
          local_2a[9] = (byte)uVar4;
          local_2a[10] = (byte)((ushort)uVar4 >> 8);
          local_2a[0xb] = *(undefined1 *)(uVar11 * 0x28 + DAT_802018fc);
          *puVar7 = 0;
          *puVar6 = 0;
        }
        local_2c[0] = 4;
        local_1e[0] = 0xc;
        local_2a[0] = bVar1;
        local_2a[6] = bVar2;
      }
      else {
        local_2c[0] = 4;
        local_1e[0] = 0;
      }
      goto LAB_8005052c;
    }
    if (uVar9 < 0x10) {
      iVar8 = (uVar9 + 0x15e0) * 2;
      uVar4 = *(undefined2 *)(iVar8 + -0x7fdfaec4);
      iVar10 = (uVar9 + 0x15f0) * 2;
      local_2a[1] = (byte)uVar4;
      local_2a[2] = (byte)((ushort)uVar4 >> 8);
      uVar4 = *(undefined2 *)(iVar10 + -0x7fdfaec4);
      *(undefined2 *)(iVar8 + -0x7fdfaec4) = 0;
      *(undefined2 *)(iVar10 + -0x7fdfaec4) = 0;
      local_2a[3] = (byte)uVar4;
      local_2a[4] = (byte)((ushort)uVar4 >> 8);
    }
    else {
      local_2a[1] = 0xea;
    }
    if (uVar11 < 0x10) {
      iVar8 = (uVar11 + 0x15e0) * 2;
      iVar10 = uVar11 + 0x15f0;
      local_2a[5] = (byte)*(undefined2 *)(iVar8 + -0x7fdfaec4);
      local_2a[6] = (byte)((ushort)*(undefined2 *)(iVar8 + -0x7fdfaec4) >> 8);
      goto LAB_80050444;
    }
LAB_80050458:
    local_2a[5] = 0xea;
  }
  else {
    if (uVar9 < 0x10) {
      iVar8 = (uVar9 + 0x15e0) * 2;
      uVar4 = *(undefined2 *)(iVar8 + -0x7fdfaec4);
      iVar10 = (uVar9 + 0x15d0) * 2;
      local_2a[1] = (byte)uVar4;
      local_2a[2] = (byte)((ushort)uVar4 >> 8);
      uVar4 = *(undefined2 *)(iVar10 + -0x7fdfaec4);
      *(undefined2 *)(iVar8 + -0x7fdfaec4) = 0;
      *(undefined2 *)(iVar10 + -0x7fdfaec4) = 0;
      local_2a[3] = (byte)uVar4;
      local_2a[4] = (byte)((ushort)uVar4 >> 8);
    }
    else {
      local_2a[1] = 0xea;
    }
    if (0xf < uVar11) goto LAB_80050458;
    iVar8 = (uVar11 + 0x15e0) * 2;
    iVar10 = uVar11 + 0x15d0;
    local_2a[5] = (byte)*(undefined2 *)(iVar8 + -0x7fdfaec4);
    local_2a[6] = (byte)((ushort)*(undefined2 *)(iVar8 + -0x7fdfaec4) >> 8);
LAB_80050444:
    uVar4 = *(undefined2 *)(iVar10 * 2 + -0x7fdfaec4);
    local_2a[7] = (byte)uVar4;
    local_2a[8] = (byte)((ushort)uVar4 >> 8);
    *(undefined2 *)(iVar8 + -0x7fdfaec4) = 0;
    *(undefined2 *)(iVar10 * 2 + -0x7fdfaec4) = 0;
  }
  local_2a[0] = 2;
  local_2c[0] = 0xd;
  local_1e[0] = 9;
LAB_8005052c:
  (*DAT_80200520)(local_2c);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80050544 @ 80050544 */

void FUN_80050544(char *param_1)

{
  bool bVar1;
  undefined2 uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  
  uVar3 = 0;
  uVar9 = 1;
  cVar4 = '\0';
  pcVar7 = param_1;
  do {
    if (*pcVar7 == '\0') goto LAB_80050574;
    cVar4 = cVar4 + '\x01';
    uVar3 = uVar3 + 1 & 0xff;
    if (cVar4 == '\v') {
      uVar9 = uVar9 + 1 & 0xff;
      cVar4 = '\0';
    }
    pcVar7 = pcVar7 + 1;
  } while (uVar3 != 0x37);
  uVar3 = 0x37;
LAB_80050574:
  bVar1 = 0xe < DAT_80207b20;
  DAT_80207b20 = DAT_80207b20 + 1;
  if (bVar1) {
    DAT_80207b20 = 0;
  }
  local_18 = (DAT_80207b20 & 0xf) << 4;
  local_1c = uVar3 + (1 - uVar9) * 0xb & 0xff;
  local_14 = local_1c + 1;
  local_20 = 0;
  uVar3 = uVar9;
  while( true ) {
    uVar10 = uVar3 - 1;
    uVar3 = uVar10 & 0xff;
    if (uVar9 <= (local_20 & 0xff)) break;
    uVar5 = local_20 * 0xb & 0xff;
    local_30._0_3_ = CONCAT12((byte)uVar10 & 0xf | (byte)local_18,(undefined2)local_30);
    if (uVar9 - 1 == local_20) {
      pcVar7 = (char *)((int)&local_30 + 3);
      pcVar6 = param_1 + uVar5;
      pcVar8 = pcVar7 + local_1c;
      for (; pcVar7 != pcVar8; pcVar7 = pcVar7 + 1) {
        cVar4 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        *pcVar7 = cVar4;
      }
      uVar2 = (undefined2)local_14;
    }
    else {
      pcVar6 = param_1 + uVar5;
      pcVar7 = (char *)((int)&local_30 + 3);
      do {
        cVar4 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        *pcVar7 = cVar4;
        pcVar7 = pcVar7 + 1;
      } while (pcVar7 != (char *)((int)&local_24 + 2));
      uVar2 = 0xc;
    }
    local_24 = CONCAT22(uVar2,(undefined2)local_24);
    local_30 = local_30 & 0xffffff00;
    FUN_8004ff14(local_30,local_20,local_28,local_24);
    local_20 = local_20 + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x80050648. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8005064c @ 8005064c */

/* WARNING: Instruction at (ram,0x8005068a) overlaps instruction at (ram,0x80050686)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8005064c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 unaff_retaddr;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;
  
  uVar1 = param_4;
  if ((DAT_80201900 & _DAT_80207b20) != 0x100) {
    uVar1 = unaff_retaddr;
  }
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_800500ac(0x80204d4c,param_1,&local_res4,uVar1);
  FUN_80050544();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80050694 @ 80050694 */

/* WARNING: Instruction at (ram,0x800506c2) overlaps instruction at (ram,0x800506be)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80050694(undefined1 *param_1)

{
  undefined4 unaff_retaddr;
  
  DAT_8020725b = param_1[1];
  FUN_8005064c(s_set_tx_id__bx_1ss__bx__80201d58,*param_1,DAT_8020725b,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80050870 @ 80050870 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x8005096c) overlaps instruction at (ram,0x80050968)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80050870(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  code *UNRECOVERED_JUMPTABLE;
  
  bVar1 = param_1[3];
  bVar2 = param_1[2];
  bVar3 = param_1[1];
  bVar4 = param_1[4];
  uVar6 = (*param_1 & 7) * 0x20;
  if (((_DAT_80207240 & 0x4000) != 0) && (4 < _DAT_80207244)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar7 = 0;
  FUN_800501d4();
  uVar8 = uVar6;
  do {
    if (uVar6 + 0x20 <= uVar8) {
LAB_80050988:
                    /* WARNING: Could not recover jumptable at 0x80050990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    if ((1 << (uVar8 & 0x1f) &
        (uint)bVar2 * 0x100 + (uint)bVar1 * 0x10000 + (uint)bVar3 + (uint)bVar4 * 0x1000000) != 0) {
      (&DAT_80207b1c)[uVar7] = (char)uVar8;
      uVar7 = uVar7 + 1 & 0xff;
    }
    uVar5 = FUN_8005064c(s_Req_PER_CMD__Idx__bx__mid_bx_80201e10,uVar7,uVar8);
    if ((uVar7 == uVar5) || (uVar6 + 0x1f == uVar8)) {
      if (((_DAT_80207240 & 0x4000) == 0) || (_DAT_80207244 < 5)) {
        if (uVar7 == 0) goto LAB_80050988;
      }
      else {
        if (uVar7 == 0) goto LAB_80050988;
        FUN_8005064c(s_Req_PER_CMD__Idx__bx__Mid__bx____80201e30,uVar7,DAT_80207b1c,DAT_80207b1d,
                     DAT_80207b1e);
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar8 = uVar8 + 1 & 0xff;
  } while( true );
}



/* FUNCTION FUN_80050994 @ 80050994 */

void FUN_80050994(char param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c;
  undefined1 auStack_2b [3];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  undefined1 *local_14;
  
  local_40 = DAT_80200f20;
  local_3c = DAT_80200f24;
  local_38 = DAT_80200f28;
  local_34 = DAT_80200f14;
  local_30 = DAT_80200f18;
  local_2c = DAT_80200f1c;
  if (param_1 == '\x01') {
    uVar5 = 0;
    do {
      uVar1 = local_28;
      uVar3 = (ushort)(byte)auStack_2b[uVar5 - 9];
      if (10 < (byte)auStack_2b[uVar5 - 9]) {
        uVar3 = 10;
      }
      local_1c = CONCAT22(uVar3 + 2,(undefined2)local_1c);
      local_28 = CONCAT31(local_28._1_3_,0xe);
      uVar2 = local_28;
      local_28._3_1_ = SUB41(uVar1,3);
      local_28._0_2_ = (undefined2)uVar2;
      local_28._0_3_ = CONCAT12(1,(undefined2)local_28);
      local_28 = CONCAT13(auStack_2b[uVar5 - 0x15],(undefined3)local_28);
      uVar5 = uVar5 + 1;
      uVar8 = uVar5 ^ 9;
      FUN_8004ff14(local_28,local_24,local_20,local_1c);
    } while (uVar8 != 0);
  }
  else if (param_1 == '\b') {
    pbVar6 = (byte *)&local_34;
    pbVar7 = (byte *)&local_40;
    local_18 = auStack_2b;
    do {
      uVar1 = local_28;
      uVar5 = (uint)*pbVar6;
      if (10 < uVar5) {
        uVar5 = 10;
      }
      local_1c = CONCAT22((short)uVar5 + 2,(undefined2)local_1c);
      local_28 = CONCAT31(local_28._1_3_,0xe);
      uVar2 = local_28;
      local_28._3_1_ = SUB41(uVar1,3);
      local_28._0_2_ = (undefined2)uVar2;
      local_28._0_3_ = CONCAT12(8,(undefined2)local_28);
      local_28 = CONCAT13(*pbVar7,(undefined3)local_28);
      for (uVar8 = 0; (uVar8 & 0xff) < uVar5; uVar8 = uVar8 + 1) {
        auStack_2b[uVar8 + 7] = *(undefined1 *)(uVar8 + *pbVar7 + -0x7fdf86e8);
      }
      pbVar6 = pbVar6 + 1;
      pbVar7 = pbVar7 + 1;
      pbVar4 = (byte *)FUN_8004ff14(local_28,local_24,local_20,local_1c);
    } while (pbVar6 != pbVar4);
  }
  else if (param_1 == '\t') {
    pbVar6 = (byte *)&local_34;
    pbVar7 = (byte *)&local_40;
    local_14 = auStack_2b;
    do {
      uVar1 = local_28;
      uVar5 = (uint)*pbVar6;
      if (10 < uVar5) {
        uVar5 = 10;
      }
      local_1c = CONCAT22((short)uVar5 + 2,(undefined2)local_1c);
      local_28 = CONCAT31(local_28._1_3_,0xe);
      uVar2 = local_28;
      local_28._3_1_ = SUB41(uVar1,3);
      local_28._0_2_ = (undefined2)uVar2;
      local_28._0_3_ = CONCAT12(9,(undefined2)local_28);
      local_28 = CONCAT13(*pbVar7,(undefined3)local_28);
      for (uVar8 = 0; (uVar8 & 0xff) < uVar5; uVar8 = uVar8 + 1) {
        auStack_2b[uVar8 + 7] = *(undefined1 *)(uVar8 + *pbVar7 + -0x7fdf8694);
      }
      pbVar6 = pbVar6 + 1;
      pbVar7 = pbVar7 + 1;
      pbVar4 = (byte *)FUN_8004ff14(local_28,local_24,local_20,local_1c);
    } while (pbVar6 != pbVar4);
  }
                    /* WARNING: Could not recover jumptable at 0x80050b00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80050b04 @ 80050b04 */

void FUN_80050b04(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  cVar1 = *(char *)(param_1 + 1);
  if ((*(byte *)(param_1 + 5) & 2) == 0) {
    bVar2 = *(byte *)(param_1 + 2);
    if (cVar1 != '\x01') {
      bVar4 = *(char *)(param_1 + 4) << 4 | *(byte *)(param_1 + 3);
      if (cVar1 == '\b') {
        iVar3 = FUN_80050544(s_Set_RA_Up_ratio_for_RA_debug_80201e64);
        *(byte *)((uint)bVar2 + iVar3 + 31000) = bVar4;
      }
      else if (cVar1 == '\t') {
        iVar3 = FUN_80050544(s_Set_Down_ratio_80201e84);
        *(byte *)((uint)bVar2 + iVar3 + 0x796c) = bVar4;
      }
      else if (cVar1 == '\n') {
        FUN_8005064c(s_value8_0x_bX__value16_0x_wx__val_80201e94,0xf9,0x4321);
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80050ba0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80050ba4 @ 80050ba4 */

void FUN_80050ba4(byte param_1,undefined1 param_2)

{
  undefined4 unaff_retaddr;
  undefined4 local_18;
  undefined4 local_10;
  
  local_18 = CONCAT31(local_18._1_3_,0xf);
  local_18 = CONCAT13(param_2,CONCAT12(param_1,(undefined2)local_18));
  FUN_8004ff14(local_18,*(undefined3 *)((uint)param_1 * 0x30 + -0x7fdf89cd),local_10,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80050bec @ 80050bec */

/* WARNING: Instruction at (ram,0x80050c9a) overlaps instruction at (ram,0x80050c96)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80050bec(uint param_1,undefined1 param_2,undefined1 param_3,undefined2 param_4,uint param_5
                 ,undefined2 param_6,uint param_7)

{
  undefined4 unaff_retaddr;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_18;
  
  if ((((_DAT_80207240 & param_1) == 0) || (_DAT_80207244 != 5)) ||
     ((DAT_80201900 & _DAT_80207b20) != 0x100)) {
    param_4 = (undefined2)unaff_retaddr;
  }
  local_30 = CONCAT13(param_3,CONCAT12(param_2,(undefined2)local_30));
  local_18 = (undefined1)(param_5 & 0xffff);
  local_2c = CONCAT13((char)((param_5 & 0xffff) >> 8),CONCAT12(local_18,param_4));
  local_30 = CONCAT31(local_30._1_3_,0xfe);
  FUN_8004ff14(local_30,local_2c,
               CONCAT13((char)((param_7 & 0xffff) >> 8),CONCAT12((char)(param_7 & 0xffff),param_6)),
               unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80050ca4 @ 80050ca4 */

/* WARNING: Instruction at (ram,0x80050d36) overlaps instruction at (ram,0x80050d32)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80050ca4(undefined1 *param_1)

{
  undefined1 uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 uStack_20;
  
  uVar1 = *param_1;
  bVar2 = param_1[1];
  uVar5 = (uint)bVar2;
  uVar3 = uVar5 & 3;
  uVar6 = (uVar5 & 0x70) >> 4;
  *(undefined1 *)(uVar6 + 0x8020760e) = uVar1;
  uStack_20 = (undefined1)uVar3;
  *(undefined1 *)(uVar6 + 0x80207610) = uStack_20;
  iVar4 = FUN_8005064c(0x80201ec0);
  DAT_80207617 = *(undefined1 *)(iVar4 + 0x1c);
  if ((char)bVar2 < '\0') {
    bRam80207614 = (byte)(1 << uVar6) | bRam80207614;
    FUN_8005064c(uVar5,uVar6,uVar3,uVar1);
  }
  else {
    bRam80207614 = ~(byte)(1 << uVar6) & bRam80207614;
    iVar4 = FUN_8005064c(0x80201ee0,uVar6,uVar3,uVar1);
    *(undefined1 *)(uVar6 + iVar4 + 0x760e) = 0xff;
  }
                    /* WARNING: Could not recover jumptable at 0x80050d94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80050d98 @ 80050d98 */

/* WARNING: Instruction at (ram,0x80050ec8) overlaps instruction at (ram,0x80050ec4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80050d98(byte *param_1)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint extraout_v1;
  byte bVar10;
  uint uVar11;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar8 = (uint)*param_1;
  iVar6 = uVar8 * 0x30;
  uVar1 = *(undefined1 *)(iVar6 + -0x7fdf89d0);
  bVar2 = (&DAT_80207632)[iVar6];
  *(byte *)(iVar6 + -0x7fdf89d0) = param_1[2];
  bVar3 = param_1[3];
  bVar7 = bVar3 & 0x20;
  (&DAT_80207632)[iVar6] = bVar2 & 0xdf | bVar7;
  bVar4 = (&DAT_80207620)[iVar6];
  bVar10 = param_1[3] & 1;
  (&DAT_80207632)[iVar6] = bVar2 & 0xde | bVar7 | bVar10;
  bVar5 = param_1[3];
  (&DAT_80207632)[iVar6] = bVar2 & 0xdc | bVar7 | bVar10 | bVar5 & 2;
  (&DAT_80207632)[iVar6] = bVar2 & 0x9c | bVar7 | bVar10 | bVar5 & 2 | param_1[3] & 0x40;
  (&DAT_80207620)[iVar6] = bVar4 & 0x7f | param_1[3] & 0x80;
  *(byte *)(iVar6 + -0x7fdf89ca) = param_1[4];
  bVar2 = param_1[5];
  bVar5 = param_1[6];
  (&DAT_80207646)[iVar6] = (char)((int)(bVar5 & 4) >> 2);
  if ((bVar3 & 0x20) != 0) {
    uVar11 = (uint)(byte)(&DAT_8020761f)[iVar6];
    FUN_800513c4(uVar8,bVar4,uVar11);
    FUN_80053c90(uVar8,*(undefined1 *)(iVar6 + -0x7fdf89d0),uVar11 >> 2 & 3);
  }
  FUN_8005064c(s_InitByRSSI__bx__bx__bx_80201ef8,uVar8,*(undefined1 *)(iVar6 + -0x7fdf89d0),
               (byte)(&DAT_8020761f)[iVar6] >> 2 & 3);
  uVar11 = (uint)*(byte *)(iVar6 + -0x7fdf89ca);
  uVar9 = (uint)(byte)(&DAT_80207646)[iVar6];
  FUN_8005064c(s_RSSI_CMD__bx__bx__bx__bx__bx_80201f10,uVar8,*(undefined1 *)(iVar6 + -0x7fdf89d0),
               param_1[3],uVar11,uVar9);
  if ((extraout_v1 & 8) != 0) {
    param_1 = (byte *)(bVar5 & 3);
  }
  FUN_8005064c(uVar8,uVar8,bVar2,param_1,uVar11,uVar9);
  FUN_80052974();
  FUN_80052570(uVar8,uVar1,*(undefined1 *)(iVar6 + -0x7fdf89d0));
                    /* WARNING: Could not recover jumptable at 0x80050eee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80050ef0 @ 80050ef0 */

/* WARNING: Instruction at (ram,0x80050f3a) overlaps instruction at (ram,0x80050f36)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80050ef0(char *param_1)

{
  cRam80207b21 = *param_1;
  _DAT_80207240 =
       (uint)(byte)param_1[4] << 0x18 | (uint)(byte)param_1[3] << 0x10 | (uint)(byte)param_1[1] |
       (uint)(byte)param_1[2] << 8;
  if ((cRam80207b21 != '\0') && ((param_1[1] & 1U) != 0)) {
    cRam80207b22 = param_1[5];
    cRam80207b23 = param_1[6];
  }
  FUN_80053ce0();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80050f44 @ 80050f44 */

/* WARNING: Instruction at (ram,0x80050fa4) overlaps instruction at (ram,0x80050fa0)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80050f44(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 unaff_retaddr;
  
  uVar6 = (uint)*param_1;
  pbVar2 = (byte *)(uVar6 * 8 + DAT_80201908);
  param_1 = param_1 + 3;
  pbVar5 = (byte *)(uVar6 * 8 + DAT_8020190c);
  do {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    *pbVar2 = bVar1;
    pbVar2 = pbVar2 + 1;
  } while (pbVar2 != pbVar5);
  iVar3 = FUN_8005064c(s_Mask1__x_80201f4c,*(undefined4 *)(uVar6 * 8 + DAT_80201908));
  uVar4 = *(uint *)(uVar6 * 8 + *(int *)(iVar3 + 0x1908)) & DAT_802017e4;
  if (((((byte)(DAT_802071ed - 1U) < 2) || (DAT_802071f2 == '\x01')) || (DAT_802071f2 == '\x02')) &&
     (uVar4 != 0)) {
    do {
      *DAT_802014ac = 0;
      *DAT_8020180c = DAT_80201910;
    } while( true );
  }
  if ((DAT_802071ed != '\x03') || (uVar4 < 0x400)) {
    FUN_80052ac0(uVar6,DAT_802071ed - 1U,0xff,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
    return;
  }
  do {
    *DAT_802014ac = 0;
    *DAT_8020180c = DAT_80201914;
  } while( true );
}



/* FUNCTION FUN_800512c8 @ 800512c8 */

/* WARNING: Instruction at (ram,0x800512e8) overlaps instruction at (ram,0x800512e6)
    */

undefined * FUN_800512c8(char param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  switch(param_1 + -0x40) {
  case '\0':
    break;
  case '\x02':
    break;
  case '\x03':
    break;
  case '\x06':
    break;
  case '\a':
    break;
  case '\b':
    break;
  case '\t':
    break;
  case '\v':
    break;
  case '\f':
    break;
  case '\x0e':
    break;
  case '\x0f':
    FUN_800540a4(param_2,param_2,param_3,unaff_retaddr);
    goto code_r0x80051348;
  case '\x12':
  }
code_r0x80051348:
                    /* WARNING: Treating indirect jump as return */
  return &DAT_80200000;
}



/* FUNCTION FUN_800513c4 @ 800513c4 */

void FUN_800513c4(uint param_1)

{
  param_1 = param_1 & 0xff;
  *(undefined2 *)((param_1 + 0x15c0) * 2 + -0x7fdfaec8) = 0;
  *(undefined2 *)((param_1 + 0x15b0) * 2 + -0x7fdfaec8) = 0;
  *(undefined2 *)((param_1 + 0x15d0) * 2 + -0x7fdfaec4) = 0;
  *(undefined2 *)((param_1 + 0x15e0) * 2 + -0x7fdfaec4) = 0;
  *(undefined2 *)((param_1 + 0x15f0) * 2 + -0x7fdfaec4) = 0;
  return;
}



/* FUNCTION FUN_80051408 @ 80051408 */

void FUN_80051408(uint param_1)

{
  param_1 = param_1 & 0xff;
  *(undefined2 *)((param_1 + 0x1548) * 2 + -0x7fdfaec8) = 0;
  *(undefined2 *)((param_1 + 0x1558) * 2 + -0x7fdfaec8) = 0;
  (&DAT_80207c08)[param_1] = 0;
  return;
}



/* FUNCTION FUN_80051434 @ 80051434 */

void FUN_80051434(uint param_1)

{
  param_1 = param_1 & 0xff;
  *(undefined2 *)((param_1 + 0x1570) * 2 + -0x7fdfaec8) = 0;
  *(undefined2 *)((param_1 + 0x15a0) * 2 + -0x7fdfaec8) = 0;
  *(undefined2 *)((param_1 + 0x1580) * 2 + -0x7fdfaec8) = 0;
  *(undefined2 *)((param_1 + 0x1590) * 2 + -0x7fdfaec8) = 0;
  (&DAT_80207637)[param_1 * 0x30] = (&DAT_80207637)[param_1 * 0x30] & 0xe0;
  return;
}



/* FUNCTION FUN_80051480 @ 80051480 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80051480(uint param_1,int param_2,ushort param_3,ushort param_4,uint param_5,ushort param_6
                 ,char param_7)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  uint uVar8;
  uint uVar9;
  
  uVar3 = (uint)param_3;
  param_1 = param_1 & 0xff;
  uVar8 = (uint)param_4;
  iVar5 = param_1 * 0x30;
  uVar9 = uVar8 - (param_5 & 0xffff) & 0xffff;
  iVar6 = (param_2 - uVar3) - uVar8;
  puVar7 = (ushort *)((param_1 + 0x15c0) * 2 + -0x7fdfaec8);
  uVar1 = *puVar7;
  if ((int)(uint)uVar1 <= (int)(0xffff - uVar3)) {
    *puVar7 = param_3 + uVar1;
  }
  puVar7 = (ushort *)((param_1 + 0x15b0) * 2 + -0x7fdfaec8);
  uVar1 = *puVar7;
  if ((int)(uint)uVar1 <= (int)(0xffff - uVar8)) {
    *puVar7 = param_4 + uVar1;
  }
  if (_DAT_80207cd8 <= ~uVar9) {
    _DAT_80207cd8 = uVar9 + _DAT_80207cd8;
  }
  iVar4 = (param_1 + 0x15d0) * 2;
  uVar1 = *(ushort *)(iVar4 + -0x7fdfaec4);
  if ((uint)uVar1 <= 0xffffU - iVar6) {
    *(ushort *)(iVar4 + -0x7fdfaec4) = (short)iVar6 + uVar1;
  }
  iVar6 = (param_1 + 0x15f0) * 2;
  uVar1 = *(ushort *)(iVar6 + -0x7fdfaec4);
  if ((int)(uint)uVar1 <= (int)(0xffff - (uint)param_6)) {
    *(ushort *)(iVar6 + -0x7fdfaec4) = param_6 + uVar1;
  }
  iVar6 = (param_1 + 0x15e0) * 2;
  uVar1 = *(ushort *)(iVar6 + -0x7fdfaec4);
  sVar2 = (short)param_2;
  if ((uint)uVar1 <= 0xffffU - param_2) {
    *(ushort *)(iVar6 + -0x7fdfaec4) = sVar2 + uVar1;
  }
  if ((uint)*(ushort *)(iVar5 + -0x7fdf89be) < 0xffffU - param_2) {
    *(ushort *)(iVar5 + -0x7fdf89be) = sVar2 + *(ushort *)(iVar5 + -0x7fdf89be);
  }
  if ((uint)*(ushort *)(iVar5 + -0x7fdf89bc) < 0xffffU - param_2) {
    *(ushort *)(iVar5 + -0x7fdf89bc) = sVar2 + *(ushort *)(iVar5 + -0x7fdf89bc);
  }
  iVar5 = 0;
  if (((1 < (byte)(param_7 - 6U)) && (iVar5 = 1, 1 < (byte)(param_7 - 4U))) &&
     ((param_7 == '\0' || (iVar5 = 3, param_7 == '\x03')))) {
    iVar5 = 2;
  }
  iVar6 = (param_1 * 4 + iVar5 + 0x1600) * 2;
  uVar1 = *(ushort *)(iVar6 + -0x7fdfaec4);
  if ((int)(uint)uVar1 < (int)(0xffff - uVar8)) {
    *(ushort *)(iVar6 + -0x7fdfaec4) = param_4 + uVar1;
  }
  iVar5 = (param_1 * 4 + iVar5 + 0x1640) * 2;
  uVar1 = *(ushort *)(iVar5 + -0x7fdfaec4);
  if ((int)(uint)uVar1 < (int)(0xffff - uVar3)) {
    *(ushort *)(iVar5 + -0x7fdfaec4) = param_3 + uVar1;
  }
  return;
}



/* FUNCTION FUN_80051620 @ 80051620 */

/* WARNING: Instruction at (ram,0x80051644) overlaps instruction at (ram,0x80051640)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80051620(uint param_1)

{
  int iVar1;
  
  param_1 = param_1 & 0xff;
  iVar1 = param_1 + 0x1518;
  FUN_8005064c();
  *(undefined2 *)(iVar1 * 2 + -0x7fdfaec8) = 0;
  *(undefined2 *)((param_1 + 0x1528) * 2 + -0x7fdfaec8) = 0;
  *(undefined2 *)((param_1 + 0x1508) * 2 + -0x7fdfaec8) = 0;
  *(undefined2 *)((param_1 + 0x14f8) * 2 + -0x7fdfaec8) = 0;
  *(undefined1 *)(param_1 + 0x80207ba8) = 0;
  *(undefined1 *)(param_1 + 0x80207bb8) = 0;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80051688 @ 80051688 */

void FUN_80051688(uint param_1)

{
  undefined4 *puVar1;
  undefined4 unaff_retaddr;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  puVar1 = (undefined4 *)((param_1 & 0xff) * 0x10 + DAT_80201934);
  uStack_18 = *puVar1;
  uStack_14 = puVar1[1];
  uStack_10 = puVar1[2];
  uStack_c = puVar1[3];
  func_0x80017730(0x80207e3c,&uStack_18,0x10,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800516c4 @ 800516c4 */
/* DECOMPILATION FAILED: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x800518e0) overlaps instruction at (ram,0x800518dc)
 */

/* FUNCTION FUN_80051afc @ 80051afc */

undefined4 FUN_80051afc(undefined1 *param_1,undefined1 *param_2)

{
  *param_1 = DAT_8020096c;
  *param_2 = DAT_8020096d;
  return 0xff;
}



/* FUNCTION FUN_80051b10 @ 80051b10 */

undefined1 FUN_80051b10(uint param_1)

{
  return *(undefined1 *)((param_1 & 0xff) * 0x28 + DAT_802018fc);
}



/* FUNCTION FUN_80051b2c @ 80051b2c */

undefined1 FUN_80051b2c(uint param_1)

{
  return *(undefined1 *)((param_1 & 0xff) * 0x28 + DAT_802018f4);
}



/* FUNCTION FUN_80051b54 @ 80051b54 */

/* WARNING: Instruction at (ram,0x80051b6c) overlaps instruction at (ram,0x80051b6a)
    */

uint FUN_80051b54(uint param_1)

{
  param_1 = param_1 & 0xff;
  if (0xb < param_1) {
    if (param_1 < 0x2c) {
      return ((int)(param_1 - 0xc) >> 3) + 1U & 0xff;
    }
    if (0x35 < param_1) {
      if (param_1 < 0x40) {
        return 2;
      }
      if (param_1 < 0x4a) {
        return 3;
      }
      if (param_1 < 0x54) {
        return 4;
      }
    }
  }
  return 1;
}



/* FUNCTION FUN_80051b88 @ 80051b88 */

uint FUN_80051b88(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 100;
  if (param_1 != param_2) {
    if ((param_1 == 0) || (param_2 < param_1)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 4;
      if (((0xfff < param_2) && (uVar1 = 3, 0x1fff < param_2)) && (uVar1 = 2, 0x3fff < param_2)) {
        uVar1 = (uint)(param_2 < 0x8000);
      }
      param_2 = param_2 << uVar1;
      param_1 = param_1 << uVar1;
      uVar2 = 0;
      uVar1 = 1;
      do {
        param_2 = param_2 >> 1;
        if (param_2 < param_1) {
          uVar1 = uVar1 + (0xc80 >> (uVar2 & 0x1f)) & 0xffff;
          param_1 = param_1 - param_2;
          if (param_2 == 1) {
            if (1 < param_1) {
              param_2 = 2;
              goto LAB_80051be4;
            }
            if (param_1 == 1) break;
          }
          if (param_1 == 0) break;
        }
LAB_80051be4:
        uVar2 = uVar2 + 1;
      } while (uVar2 != 0xc);
      uVar1 = uVar1 >> 6;
    }
  }
  return uVar1 & 0xff;
}



/* FUNCTION FUN_80051bf8 @ 80051bf8 */

char FUN_80051bf8(byte param_1)

{
  byte *pbVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined2 local_8;
  byte abStack_6 [6];
  
  pbVar1 = (byte *)&local_10;
  local_10 = DAT_8020101c;
  local_c = DAT_80201020;
  local_8 = DAT_80201024;
  do {
    if (*pbVar1 <= param_1) {
      return (param_1 + 1) - *pbVar1;
    }
    pbVar1 = pbVar1 + 1;
  } while (pbVar1 != abStack_6);
  return '\0';
}



/* FUNCTION FUN_80051c38 @ 80051c38 */

void FUN_80051c38(uint param_1,uint param_2)

{
  char cVar1;
  int extraout_v1;
  
  cVar1 = FUN_80051bf8(param_2 & 0x7f);
  (&DAT_80207640)[(param_1 & 0xff) * extraout_v1] = cVar1 * '\x14';
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80051c74 @ 80051c74 */

/* WARNING: Instruction at (ram,0x80051ca8) overlaps instruction at (ram,0x80051ca6)
    */

byte FUN_80051c74(uint param_1,byte param_2)

{
  int iVar1;
  
  iVar1 = (param_1 & 0xff) * 0x30;
  if ((DAT_80207b24 & 4) == 0) {
    if (param_2 == 0xff) {
      return 0xff;
    }
    if (((&DAT_80207618)[iVar1] & 0x7f) < (param_2 & 0x7f)) {
      return param_2 & 0x80 | (&DAT_80207618)[iVar1] & 0x7f;
    }
    if ((param_2 & 0x7f) < (byte)(&DAT_80207619)[iVar1]) {
      param_2 = (&DAT_80207619)[iVar1];
    }
  }
  return param_2;
}



/* FUNCTION FUN_80051cd0 @ 80051cd0 */

/* WARNING: Instruction at (ram,0x80051cfa) overlaps instruction at (ram,0x80051cf8)
    */

char FUN_80051cd0(uint param_1,byte param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = (param_1 & 0xff) * 0x30;
  cVar2 = (&DAT_8020761e)[iVar1];
  if (param_2 < 0x38) {
    if (0x23 < param_2) {
      return (&DAT_8020761e)[iVar1] + -2;
    }
    cVar2 = (&DAT_80207619)[iVar1];
    if (0x14 < param_2) {
      cVar2 = (&DAT_80207619)[iVar1] + '\x02';
    }
  }
  return cVar2;
}



/* FUNCTION FUN_80051d08 @ 80051d08 */

undefined4 FUN_80051d08(uint param_1,undefined4 param_2,byte *param_3)

{
  if (((&DAT_8020761f)[(param_1 & 0xff) * 0x30] & 3) < *param_3) {
    *param_3 = (&DAT_8020761f)[(param_1 & 0xff) * 0x30] & 3;
  }
  return 0;
}



/* FUNCTION FUN_80051d30 @ 80051d30 */

uint FUN_80051d30(uint param_1,uint param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  param_1 = param_1 & 0xff;
  if ((param_3 == '\0') || (param_1 < 0x2c)) {
    uVar3 = param_1;
  }
  else {
    uVar3 = param_1 - 0x20 & 0xff;
  }
  if (uVar3 < 0x20) {
    uVar1 = *(uint *)((param_2 & 0xff) * 8 + DAT_80201918);
  }
  else {
    uVar1 = *(uint *)((param_2 & 0xff) * 8 + DAT_80201908);
    uVar3 = uVar3 - 0x20 & 0xff;
  }
  uVar2 = 0xff;
  if ((1 << (uVar3 & 0x1f) & uVar1) != 0) {
    uVar2 = param_1;
  }
  return uVar2;
}



/* FUNCTION FUN_80051d80 @ 80051d80 */

/* WARNING: Removing unreachable block (ram,0x80051e78) */
/* WARNING: Removing unreachable block (ram,0x80051e8c) */
/* WARNING: Removing unreachable block (ram,0x80051e58) */
/* WARNING: Removing unreachable block (ram,0x80051e60) */
/* WARNING: Removing unreachable block (ram,0x80051e98) */

void FUN_80051d80(uint param_1,char param_2,uint param_3,char param_4)

{
  int iVar1;
  undefined *puVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = (param_3 & 0xff) * 0x30;
  param_1 = param_1 & 0x7f;
  if (param_2 == '\x01') {
    if (0xb < param_1) {
      if (param_4 == '\0') {
        uVar5 = param_1 - 0xc & 0xff;
        puVar2 = &DAT_80203dac;
      }
      else {
        if (param_1 < 0x2c) goto LAB_80051ea4;
        uVar5 = param_1 - 0x2c & 0xff;
        puVar2 = &DAT_80203da0;
      }
LAB_80051e1e:
      cVar4 = puVar2[uVar5];
      if ((cVar4 == ',') && (cVar4 = ',', param_4 == '\0')) {
        cVar4 = '\f';
      }
      iVar6 = -0x100;
      FUN_80051d30(cVar4);
      if (iVar6 == 0) {
        (&DAT_80207624)[iVar1] = (&DAT_80207624)[iVar1] & 0xe7;
      }
      goto LAB_80051ea4;
    }
  }
  else if (0xb < param_1) {
    if (param_4 == '\0') {
      uVar5 = param_1 - 0xc & 0xff;
      puVar2 = &DAT_80203dc0;
    }
    else {
      if (param_1 < 0x2c) goto LAB_80051ea4;
      uVar5 = param_1 - 0x2c & 0xff;
      puVar2 = &DAT_80203db4;
    }
    goto LAB_80051e1e;
  }
  bVar3 = (&DAT_80207624)[iVar1];
  FUN_80051d30();
  (&DAT_80207624)[iVar1] = bVar3 & 0xe7;
LAB_80051ea4:
                    /* WARNING: Could not recover jumptable at 0x80051eaa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80051eac @ 80051eac */

undefined4 FUN_80051eac(void)

{
  return 0;
}



/* FUNCTION FUN_80051eb0 @ 80051eb0 */

uint FUN_80051eb0(uint param_1,uint param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  
  iVar2 = (param_1 & 0xff) * 0x30;
  if (param_3 == 0) {
    iVar5 = 0;
    uVar6 = param_2;
  }
  else {
    iVar5 = 0x20;
    uVar6 = param_3;
  }
  uVar4 = 0x1f;
  do {
    if ((1 << (uVar4 & 0x1f) & uVar6) != 0) {
      uVar6 = iVar5 + (char)uVar4 & 0xff;
      if ((((&DAT_80207624)[iVar2] & 3) != 0) && (0xb < uVar6)) {
        uVar6 = uVar6 + 0x20 & 0xff;
      }
      goto LAB_80051f14;
    }
    bVar1 = uVar4 != 0;
    uVar4 = uVar4 - 1;
  } while (bVar1);
  uVar6 = 0;
LAB_80051f14:
  iVar5 = 0;
  if (param_2 == 0) {
    iVar5 = 0x20;
    param_2 = param_3;
  }
  uVar4 = 0;
  do {
    if ((1 << (uVar4 & 0x1f) & param_2) != 0) {
      uVar4 = iVar5 + (char)uVar4 & 0xff;
      if ((((&DAT_80207624)[iVar2] & 3) != 0) && (0xb < uVar4)) {
        uVar4 = uVar4 + 0x20 & 0xff;
      }
      goto LAB_80051f50;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != 0x20);
  uVar4 = 0;
LAB_80051f50:
  (&DAT_80207618)[iVar2] = (char)uVar6;
  (&DAT_80207619)[iVar2] = (char)uVar4;
  uVar7 = FUN_80051b10(param_1 & 0xff);
  uVar3 = (uint)((ulonglong)uVar7 >> 0x20) & (uint)uVar7;
  if (uVar3 <= uVar6) {
    if ((uVar3 & 0xff) < uVar4) {
      uVar3 = uVar4;
    }
    uVar6 = uVar3 & 0xff;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar6;
}



/* FUNCTION FUN_80051f80 @ 80051f80 */

void FUN_80051f80(void)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar2 = puRam802018b0;
  *puRam802018b0 = 3;
  uVar5 = uRam80201940;
  puVar4 = puRam8020193c;
  puVar3 = puRam80201938;
  uVar1 = DAT_80201844;
  *puRam80201938 = DAT_80201844;
  *puVar4 = uVar5;
  *puVar2 = 2;
  *puVar3 = uVar1;
  *puVar4 = uVar5;
  *puVar2 = 1;
  *puVar3 = uRam80201944;
  *puVar4 = uVar5;
  uRam802079c1 = 2;
  *puVar2 = 0;
  *puVar3 = uVar1;
  *puVar4 = uVar5;
  uRam802079c0 = 4;
  return;
}



/* FUNCTION FUN_80051fec @ 80051fec */

void FUN_80051fec(void)

{
  int iVar1;
  code *pcVar2;
  undefined2 *puVar3;
  undefined1 *extraout_v1;
  undefined *puVar4;
  undefined1 *puVar5;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined2 local_c8;
  undefined1 auStack_c4 [84];
  undefined1 auStack_70 [88];
  undefined4 local_18;
  
  puVar4 = &DAT_80200000;
  func_0x80017730(auStack_c4,&DAT_80200000,0x54);
  iVar1 = func_0x80017730(auStack_70,puVar4 + 0xf74,0x54);
  local_d0 = *(undefined4 *)(iVar1 + 0xf68);
  local_cc = *(undefined4 *)(iVar1 + 0xf6c);
  local_c8 = *(undefined2 *)(iVar1 + 0xf70);
  puVar5 = &DAT_80207618;
  local_18 = 0x80207918;
  do {
    puVar5[7] = puVar5[7] & 0xf0;
    puVar5[8] = puVar5[8] & 0xe0 | 0x69;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[0x19] = 0;
    puVar5[0xf] = puVar5[0xf] & 0xcf;
    puVar5[10] = 0;
    *(undefined2 *)(puVar5 + 0x14) = 0;
    puVar5[0x1a] = puVar5[0x1a] & 0x9d;
    puVar5[0xc] = puVar5[0xc] & 0x7c | 4;
    puVar5[0xd] = puVar5[0xd] & 0xfe;
    puVar5[0x1f] = 0;
    puVar5[0x2e] = 0;
    *puVar5 = 0x33;
    puVar5[6] = 0x33;
    puVar5[0x28] = 1;
    pcVar2 = (code *)(*DAT_80200174)(puVar5 + 0x21,0xff,2);
    (*pcVar2)(puVar5 + 0x23,0,2);
    puVar5 = puVar5 + 0x30;
  } while (puVar5 != extraout_v1);
  FUN_80051f80();
  pcVar2 = (code *)(*DAT_80200178)(0x80207918,auStack_70,0x54);
  pcVar2 = (code *)(*pcVar2)(0x8020796c,auStack_c4,0x54);
  iVar1 = (*pcVar2)(0x80207b12,&local_d0,10);
  puVar3 = (undefined2 *)(iVar1 + 0x79c2);
  do {
    *puVar3 = 10;
    puVar3[0x54] = 0;
    puVar3 = puVar3 + 1;
  } while (puVar3 != (undefined2 *)0x80207a6a);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80052148 @ 80052148 */

/* WARNING: Instruction at (ram,0x80052388) overlaps instruction at (ram,0x80052384)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80052148(uint param_1,uint param_2,uint param_3,undefined2 *param_4)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  undefined2 *puVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  param_3 = param_3 & 0xff;
  iVar3 = (param_1 & 0xff) * 0x30;
  param_2 = param_2 & 0xffff;
  uVar10 = (uint)*(ushort *)((param_3 + 0x1444) * 2 + -0x7fdfaec6);
  uVar9 = param_2 - uVar10;
  if (param_2 < uVar10) {
    uVar9 = uVar10 - param_2;
  }
  uVar6 = (uint)*(ushort *)((param_3 + 0x1498) * 2 + -0x7fdfaec6);
  if (((uVar9 & 0xffff) - 1 & 0xffff) < 7) {
    if (param_2 < uVar10) {
      iVar7 = (param_3 + 0x1444) * 2;
      iVar1 = iVar7 + -0x7fdfaec8;
      sVar5 = *(short *)(iVar7 + -0x7fdfaec6) + -1;
    }
    else {
      iVar7 = (param_3 + 0x1444) * 2;
      iVar1 = iVar7 + -0x7fdfaec8;
      sVar5 = *(short *)(iVar7 + -0x7fdfaec6) + 1;
    }
  }
  else {
    iVar1 = (param_3 + 0x1444) * 2 + -0x7fdfaec8;
    sVar5 = (short)((int)(uVar10 * 7 + param_2) >> 3);
  }
  *(short *)(iVar1 + 2) = sVar5;
  uVar8 = (uint)*(ushort *)((param_3 + 0x1444) * 2 + -0x7fdfaec6);
  uVar9 = FUN_8005064c(s_PER_NewMa__bx__OldMa__bx__Cur__b_802020a8,uVar8,uVar10,param_2);
  if (uVar10 < uVar9) {
    uVar10 = param_2 - uVar10;
    *(byte *)(iVar3 + -0x7fdf89df) =
         *(byte *)(iVar3 + -0x7fdf89df) & 0xc3 | (*(byte *)(iVar3 + -0x7fdf89df) >> 2 & 7) << 3;
  }
  else {
    uVar10 = uVar10 - uVar9;
    *(byte *)(iVar3 + -0x7fdf89df) =
         *(byte *)(iVar3 + -0x7fdf89df) & 0xc3 |
         ((*(byte *)(iVar3 + -0x7fdf89df) >> 2 & 7) << 1 | 1) << 2;
  }
  uVar10 = uVar10 & 0xffff;
  if ((*(byte *)(iVar3 + -0x7fdf89df) >> 2 & 3) - 1 < 2) {
    uVar9 = 9;
    if (uVar10 < 9) {
      uVar9 = uVar10;
    }
    uVar10 = uVar9;
  }
  else {
    uVar9 = uVar6;
    if (2 < uVar10) goto LAB_80052310;
  }
  puVar2 = (undefined *)0x80205138;
  if ((_DAT_80207240 & 0x100) == 0) {
    puVar2 = &DAT_80200000;
  }
  iVar3 = FUN_8005064c(s_Map__bx_Dif__bx_oft__bx_802020cc,*(byte *)(iVar3 + -0x7fdf89df) >> 2 & 0xf,
                       uVar10,puVar2[uVar10 + 0x29da]);
  uVar9 = 0;
  uVar10 = uVar6 + *(byte *)(uVar10 + iVar3 + 0x7b12) & 0xffff;
  if ((9 < uVar10) && (uVar9 = uVar10 - 10 & 0xffff, 0x1e < uVar9)) {
    uVar9 = 0x1e;
  }
  *(short *)((param_3 + 0x1498) * 2 + -0x7fdfaec6) = (short)uVar9;
LAB_80052310:
  uVar10 = uVar8;
  FUN_8005064c(uVar8,uVar6,uVar9);
  uVar6 = uVar9;
  if (10 < uVar10) {
    uVar10 = 1;
    if (uVar9 < 0x15) {
      uVar10 = 3 - (10 < uVar9);
    }
    uVar6 = uVar9 + ((int)(uVar8 - 10) >> (uVar10 & 0x1f)) & 0xffff;
  }
  if (0x27 < uVar6) {
    uVar6 = 0x28;
  }
  uVar10 = 0;
  if (uVar9 < 3) {
    uVar10 = param_2 >> 2;
  }
  puVar4 = (undefined2 *)FUN_8005064c(s_Dec_ofst_P_N____bx__bx_802020f4,uVar10,uVar6);
  *puVar4 = (short)uVar10;
  *param_4 = (short)uVar6;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8005239c @ 8005239c */

/* WARNING: Instruction at (ram,0x8005248c) overlaps instruction at (ram,0x80052488)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8005239c(uint param_1,uint param_2,undefined1 *param_3,undefined1 *param_4,
                 undefined2 param_5)

{
  uint uVar1;
  uint uVar2;
  int extraout_v1;
  undefined1 uVar3;
  undefined1 uVar4;
  uint uVar5;
  ushort local_20;
  ushort local_1e [3];
  uint local_18;
  undefined1 *local_14;
  
  local_14 = &DAT_80207618 + (param_1 & 0xff) * 0x30;
  local_18 = param_2 & 0x7f;
  local_20 = 0;
  local_1e[0] = 0;
  FUN_80052148(param_1 & 0xff,param_5,local_18,&local_20,local_1e);
  uVar1 = 10;
  if ((-extraout_v1 & param_2 & 0xff) == 0) {
    uVar1 = (uint)*(byte *)(local_18 + 0x8020796c);
  }
  uVar5 = 0;
  if ((uint)local_1e[0] < local_20 + 3 + uVar1) {
    uVar5 = uVar1 + ((local_20 + 3) - (uint)local_1e[0]) & 0xff;
  }
  uVar1 = 0;
  if ((uint)local_1e[0] < (uint)*(byte *)(local_18 + 0x80207918) + (uint)local_20) {
    uVar1 = ((uint)local_20 - (uint)local_1e[0]) + (uint)*(byte *)(local_18 + 0x80207918) & 0xff;
  }
  FUN_8005064c(s_0Up_bx_Dwn_bx_8020210c,*(undefined1 *)(local_18 + 0x80207918),
               *(undefined1 *)(local_18 + 0x8020796c));
  FUN_8005064c(local_14,uVar1,uVar5);
  uVar2 = (byte)local_14[0x1e] & 0x3f;
  if ((char)local_14[0x1e] < '\0') {
    if (uVar5 < uVar2) {
      uVar5 = 0;
    }
    else {
      uVar5 = uVar5 - uVar2 & 0xff;
    }
    if (uVar1 < uVar2) {
      uVar1 = 0;
    }
    else {
      uVar1 = uVar1 - uVar2 & 0xff;
    }
  }
  else if ((local_14[0x1e] & 0x3f) != 0) {
    uVar5 = uVar5 + uVar2 & 0xff;
    uVar1 = uVar1 + uVar2 & 0xff;
  }
  uVar4 = (undefined1)uVar5;
  uVar3 = (undefined1)uVar1;
  if (0x41 < uVar1) {
    uVar3 = 0x41;
  }
  *param_3 = uVar3;
  if (0x5a < uVar5) {
    uVar4 = 0x5a;
  }
  *param_4 = uVar4;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800524e8 @ 800524e8 */

/* WARNING: Instruction at (ram,0x80052540) overlaps instruction at (ram,0x8005253c)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800524e8(undefined4 param_1,byte param_2)

{
  undefined1 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar2;
  
  if (param_2 != 0xff) {
    uVar2 = FUN_80051b54(param_2 & 0x7f);
    uVar1 = *(undefined1 *)((int)((ulonglong)uVar2 >> 0x20) * 0x30 + (int)uVar2 + -0x7fdf89c8);
    FUN_8005064c(uVar1,param_2,uVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x8005256e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80052570 @ 80052570 */

/* WARNING: Instruction at (ram,0x800525f8) overlaps instruction at (ram,0x800525f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80052570(uint param_1,uint param_2,uint param_3,char param_4)

{
  code *pcVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  param_2 = param_2 & 0xff;
  param_3 = param_3 & 0xff;
  if (param_2 < param_3) {
    iVar2 = param_3 - param_2;
  }
  else {
    iVar2 = param_2 - param_3;
  }
  if ((2 < iVar2) || (param_4 != '\0')) {
    iVar2 = (param_1 & 0xff) * 0x30;
    pcVar1 = (code *)(*DAT_80200174)(iVar2 + -0x7fdf89c7,0xff,2);
    (*pcVar1)(iVar2 + -0x7fdf89c5,0,2);
  }
  FUN_8005064c();
                    /* WARNING: Could not recover jumptable at 0x80052600. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80052604 @ 80052604 */

/* WARNING: Instruction at (ram,0x80052698) overlaps instruction at (ram,0x80052694)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80052604(uint param_1)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  iVar1 = (param_1 & 0xff) * 0x30;
  if (*(char *)(iVar1 + -0x7fdf89c7) != -1) {
    if (*(byte *)(iVar1 + -0x7fdf89c5) < 0x32) {
      *(byte *)(iVar1 + -0x7fdf89c5) = *(byte *)(iVar1 + -0x7fdf89c5) + 1;
    }
    else {
      *(undefined1 *)(iVar1 + -0x7fdf89c5) = 0;
      *(undefined1 *)(iVar1 + -0x7fdf89c7) = 0xff;
    }
  }
  if (*(char *)(iVar1 + -0x7fdf89c6) != -1) {
    if (*(byte *)(iVar1 + -0x7fdf89c4) < 0x32) {
      *(byte *)(iVar1 + -0x7fdf89c4) = *(byte *)(iVar1 + -0x7fdf89c4) + 1;
    }
    else {
      *(undefined1 *)(iVar1 + -0x7fdf89c4) = 0;
      *(undefined1 *)(iVar1 + -0x7fdf89c6) = 0xff;
    }
  }
  FUN_8005064c(s_Lmt_1SS_bx__bx_2SS_bx__bx_80202154,*(undefined1 *)(iVar1 + -0x7fdf89c7),
               *(undefined1 *)(iVar1 + -0x7fdf89c5),unaff_retaddr,
               *(undefined1 *)(iVar1 + -0x7fdf89c4));
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800526a0 @ 800526a0 */

/* WARNING: Instruction at (ram,0x80052738) overlaps instruction at (ram,0x80052734)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800526a0(uint param_1,char param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_retaddr;
  ushort local_10 [6];
  
  local_10[0] = 0x42d;
  local_10[1] = 0x42f;
  uVar1 = local_10[param_1 & 0xff];
  uVar2 = (uint)uVar1;
  if (((uVar2 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
    iVar3 = DAT_80201410;
  }
  else {
    iVar3 = DAT_80201414;
  }
  if (((uVar2 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
    iVar4 = DAT_80201410;
  }
  else {
    iVar4 = DAT_80201414;
  }
  *(byte *)(uVar2 + iVar4) = param_2 << 1 | *(byte *)(uVar2 + iVar3) & 0xf1;
  FUN_8005064c(s_WriteEn__bx_BFctrl__bx_80202170,param_1 & 0xff,param_2,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80052740 @ 80052740 */

/* WARNING: Instruction at (ram,0x80052786) overlaps instruction at (ram,0x80052782)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80052740(uint param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  int local_18;
  
  param_1 = param_1 & 0xff;
  if (DAT_80207617 != '\0') {
    local_18 = param_1 + 0x80205138;
    FUN_800526a0(param_1,*(undefined1 *)(param_1 + 0x80207612));
  }
  FUN_8005064c(s_RecEn__bx_BFctrl__bx_80202188,param_1,*(undefined1 *)(local_18 + 0x24da));
                    /* WARNING: Could not recover jumptable at 0x8005278e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80052790 @ 80052790 */

/* WARNING: Instruction at (ram,0x8005288c) overlaps instruction at (ram,0x80052888)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80052790(undefined1 param_1)

{
  undefined1 uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar7;
  
  iVar6 = (int)(*DAT_80201948 & 0x10) >> 4;
  uVar1 = *(undefined1 *)(iVar6 + -0x7fdf89f2);
  uVar5 = 0x7f;
  uVar3 = FUN_80051b10(0x7f);
  uVar7 = FUN_80051b54(uVar5 & uVar3);
  bVar2 = *(byte *)((int)((ulonglong)uVar7 >> 0x20) + 0x24d8);
  if (DAT_80207617 != '\0') {
    iVar4 = FUN_8005064c(s_SndD_M__bx_R__bx_R_bx_Ct__bx_802021a0,uVar1,param_1,uVar3,bRam80207616);
    if (iVar4 == 0) {
      bRam80207615 = ~(byte)(1 << iVar6) & bRam80207615;
    }
    else {
      bRam80207615 = (byte)(1 << iVar6) | bRam80207615;
      if (((int)uVar7 <= (int)(bVar2 + 1)) && (((int)(uint)bRam80207616 >> iVar6 & 1U) != 0)) {
        FUN_8005064c(iVar6,iVar6);
      }
    }
  }
  FUN_8005064c(iVar6,iVar6);
  FUN_800526a0();
                    /* WARNING: Could not recover jumptable at 0x8005289c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_800528a0 @ 800528a0 */

/* WARNING: Instruction at (ram,0x8005290a) overlaps instruction at (ram,0x80052906)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800528a0(uint param_1,char param_2)

{
  undefined1 uVar1;
  undefined4 unaff_retaddr;
  
  param_1 = param_1 & 0xff;
  if (param_2 == '\x01') {
    uVar1 = 3;
  }
  else if (param_2 == '\0') {
    uVar1 = 1;
  }
  else {
    if (param_2 != '\x02') goto LAB_800528e4;
    uVar1 = 7;
  }
  *(undefined1 *)(param_1 + 0x80207612) = uVar1;
LAB_800528e4:
  FUN_8005064c(s_StorEn__bx_BFctrl__bx_802021d8,param_1,*(undefined1 *)(param_1 + 0x80207612),
               unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80052910 @ 80052910 */

void FUN_80052910(byte param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  int extraout_v1;
  uint uVar2;
  undefined4 unaff_retaddr;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar2 = (uint)param_1;
  local_18 = CONCAT13(param_1,CONCAT12(param_2,(undefined2)local_18));
  local_14 = CONCAT13((char)*(undefined2 *)(&DAT_8020762c + uVar2 * 0x30),
                      CONCAT12((char)*(undefined2 *)(uVar2 * 0x30 + -0x7fdf89d2),
                               CONCAT11(param_4,(undefined1)local_14)));
  uVar1 = FUN_80051b88(*(undefined1 *)(uVar2 + 0x80207bb8),*(undefined1 *)(uVar2 + 0x80207ba8));
  *(undefined1 *)(extraout_v1 + 0x19) = uVar1;
  *(undefined1 *)(extraout_v1 + 0x10) = 0xc;
  *(undefined2 *)(extraout_v1 + 0x1e) = 8;
  FUN_8004ff14(local_18,local_14,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80052974 @ 80052974 */

void FUN_80052974(uint param_1,uint param_2,char param_3,byte param_4)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  
  param_1 = param_1 & 0xff;
  param_2 = param_2 & 0xff;
  bVar1 = *(byte *)(param_1 * 0x28 + DAT_802018c8);
  uVar4 = FUN_80051b2c(param_1);
  uVar7 = uVar4 ^ 0xff;
  uVar5 = FUN_80051c74();
  if (uVar7 != 0) {
    iVar2 = param_1 * 0x30;
    (&DAT_8020761a)[iVar2] = (char)uVar5;
    if (uVar5 < 0xc) {
      (&DAT_8020761f)[iVar2] = (&DAT_8020761f)[iVar2] & 0xf3;
      param_4 = 0;
    }
    else {
      (&DAT_8020761f)[iVar2] = (&DAT_8020761f)[iVar2] & 0xf3 | (param_4 & 3) << 2;
    }
    if (param_3 == '\0') {
      if ((byte)(&DAT_8020761b)[iVar2] != uVar5) {
        *(undefined2 *)(iVar2 + -0x7fdf89bc) = 0;
      }
      (&DAT_80207624)[iVar2] = (&DAT_80207624)[iVar2] & 0x7f;
      FUN_80051c38(param_1,uVar5);
      bVar3 = FUN_80052910();
      bVar6 = bVar3;
    }
    else {
      (&DAT_80207624)[iVar2] = (&DAT_80207624)[iVar2] | 0x80;
      FUN_80052910(param_2,uVar5,param_4,5);
      *(undefined *)(iVar2 + -0x7fdf89d8) = (&DAT_80203d4c)[param_2 & 0x7f];
      if (*(byte *)(iVar2 + -0x7fdf89d7) < *(byte *)(iVar2 + -0x7fdf89d8)) {
        *(byte *)(iVar2 + -0x7fdf89d8) = *(byte *)(iVar2 + -0x7fdf89d7);
      }
      bVar3 = 0x40;
      bVar6 = 1;
    }
    iVar2 = param_1 * 0x28;
    *(char *)(iVar2 + DAT_802018fc) = (char)uVar5;
    *(byte *)(iVar2 + DAT_802018f4) = param_4 * '\b' + ((byte)uVar4 & 7) | bVar3;
    *(byte *)(iVar2 + DAT_802018c8) = bVar1 & 0xfc | bVar6;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80052ac0 @ 80052ac0 */

/* WARNING: Instruction at (ram,0x80052be8) overlaps instruction at (ram,0x80052be4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80052ac0(uint param_1)

{
  int iVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint extraout_v1;
  undefined4 unaff_retaddr;
  undefined8 uVar7;
  
  param_1 = param_1 & 0xff;
  iVar1 = param_1 * 0x30;
  uVar7 = FUN_80051b10(param_1);
  puVar5 = (undefined4 *)(param_1 * 8 + DAT_80201908);
  FUN_80051eb0(param_1,*(undefined4 *)(param_1 * 8 + DAT_80201918),*puVar5);
  puVar6 = (undefined4 *)
           FUN_8005064c(0x802021f0,(uint)((ulonglong)uVar7 >> 0x20) & (uint)uVar7,puVar5);
  if (puVar6 == puVar5) {
    puVar5 = (undefined4 *)(uint)(byte)(&DAT_80207624)[iVar1];
  }
  FUN_80052974(param_1,puVar5,0,(byte)(&DAT_8020761f)[iVar1] >> 2 & 3);
  if ((extraout_v1 & 3) == 0) {
    uVar2 = 0x13;
  }
  else {
    uVar2 = 0x33;
  }
  (&DAT_8020761e)[iVar1] = uVar2;
  bVar3 = (&DAT_80207618)[iVar1];
  if (bVar3 < (byte)(&DAT_8020761e)[iVar1]) {
    (&DAT_8020761e)[iVar1] = bVar3;
  }
  switch((&DAT_80207620)[iVar1] & 0x1f) {
  case 0:
  case 2:
  case 4:
  case 9:
  case 0xc:
    (&DAT_80207637)[iVar1] = (&DAT_80207637)[iVar1] & 0x1f | 0x40;
    bVar4 = (&DAT_80207627)[iVar1] & 0xcf;
    bVar3 = 0x20;
    goto LAB_80052bc2;
  case 1:
  case 3:
  case 5:
  case 10:
  case 0xb:
    bVar3 = (&DAT_80207637)[iVar1] & 0x1f | 0x20;
    goto LAB_80052bb6;
  case 6:
  case 7:
  case 8:
    bVar3 = (&DAT_80207637)[iVar1];
    break;
  case 0xd:
  case 0xe:
    (&DAT_80207637)[iVar1] = (&DAT_80207637)[iVar1] & 0x1f | 0x60;
    bVar3 = (&DAT_80207627)[iVar1];
    bVar4 = 0x30;
    goto LAB_80052bc2;
  default:
    bVar3 = (&DAT_80207637)[iVar1];
  }
  bVar3 = bVar3 & 0x1f;
LAB_80052bb6:
  (&DAT_80207637)[iVar1] = bVar3;
  bVar4 = (&DAT_80207627)[iVar1] & 0xcf;
  bVar3 = 0x10;
LAB_80052bc2:
  (&DAT_80207627)[iVar1] = bVar4 | bVar3;
  FUN_8005064c(s_HR__bx_LR__bx_Type__bx_80202200,(&DAT_80207618)[iVar1],(&DAT_80207619)[iVar1],
               unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80052bf4 @ 80052bf4 */
/* DECOMPILATION FAILED: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x80052cd0) overlaps instruction at (ram,0x80052ccc)
 */

/* FUNCTION FUN_80052e04 @ 80052e04 */
/* DECOMPILATION FAILED: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x8005305a) overlaps instruction at (ram,0x80053056)
 */

/* FUNCTION FUN_8005319c @ 8005319c */

/* WARNING: Instruction at (ram,0x8005335c) overlaps instruction at (ram,0x80053358)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8005319c(uint param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  byte extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  char *pcVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 unaff_retaddr;
  undefined1 auStack_50 [16];
  undefined4 local_40;
  uint local_3c;
  char local_38;
  byte local_37 [7];
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  
  uVar8 = 0xff;
  local_2c = param_1 & 0xff;
  iVar3 = local_2c * 0x30;
  local_1c = param_2 & 0xff;
  local_18 = param_3 & 0xff;
  uVar4 = FUN_80051b10();
  *(undefined1 *)(extraout_v1_00 + 0x18) = uVar4;
  local_20 = (uint)*(byte *)(extraout_v1_00 + 0x18);
  local_28 = (uint)(byte)(&DAT_80207618)[iVar3];
  local_24 = (uint)(byte)(&DAT_80207619)[iVar3];
  bVar1 = (&DAT_8020761f)[iVar3];
  local_37[0] = bVar1 >> 2 & 3;
  bVar2 = (&DAT_80207624)[iVar3];
  *(undefined1 *)(iVar3 + -0x7fdf89e4) = 0xff;
  *(undefined1 *)(iVar3 + -0x7fdf89e3) = 0xff;
  *(undefined1 *)(iVar3 + -0x7fdf89c2) = 0xff;
  *(undefined1 *)(iVar3 + -0x7fdf89c1) = 0xff;
  (&DAT_80207624)[iVar3] = bVar2 & 0xe7;
  uVar9 = 3;
  if ((_DAT_80207240 & 0x400) == 0) {
    uVar9 = local_1c;
  }
  FUN_8005064c(s_DnRate_bx_BW_bx_MaxBW_bx_80202368,local_20,local_37[0],bVar1 & uVar9);
  if (extraout_v1_01 == 0) goto code_r0x8005333c;
  local_30 = local_20 & 0x7f;
  if (local_28 < local_30) {
    local_38 = (char)local_28;
  }
  if (local_30 == local_24) goto code_r0x8005333c;
  if (local_24 < local_30) {
    if (local_30 == 0) {
      uVar9 = 0;
      iVar5 = FUN_80051eac(local_2c,&local_38,2,2);
      if (iVar5 == 0) {
        for (; uVar9 < local_1c; uVar9 = uVar9 + 1 & 0xff) {
          local_28 = local_30 - 0x54 & 0xff;
          while( true ) {
            puVar7 = auStack_50;
            uVar4 = FUN_80051d80(auStack_50,2,local_2c,(&DAT_80207624)[iVar3] & 3);
            puVar7[0x18] = uVar4;
            if (local_30 <= local_24) break;
            if ((local_38 != -1) || (local_30 = local_30 - 1 & 0xff, local_30 == local_28))
            goto code_r0x800532e0;
          }
          puVar7[0x18] = (char)local_24;
code_r0x800532e0:
        }
        if ((_DAT_80207240 & 0x400) != 0) {
          pcVar6 = (char *)0x802023a0;
          goto code_r0x80053314;
        }
      }
      else if ((_DAT_80207240 & 0x400) != 0) {
        pcVar6 = (char *)0x80202390;
code_r0x80053314:
        uVar8 = 1;
        FUN_8005064c(pcVar6,local_38);
        goto LAB_8005331a;
      }
    }
    else {
      FUN_80051d08(local_2c,&local_38,local_37);
      if ((_DAT_80207240 & 0x400) != 0) {
        pcVar6 = s_5_BwDwn__bx_80202384;
        goto code_r0x80053314;
      }
    }
    uVar8 = 1;
  }
  else {
    local_38 = (char)local_24;
    uVar8 = 0;
  }
LAB_8005331a:
  if (local_18 == 1) {
    (&DAT_80207624)[iVar3] = (&DAT_80207624)[iVar3] & 0xe7;
    uVar8 = 0;
  }
code_r0x8005333c:
  local_3c = (byte)(&DAT_80207624)[iVar3] >> 3 & 3;
  local_40 = uVar8;
  FUN_8005064c(s_Rt__bx__bx__bx_Try__bx_M_Try__bx_802023b0,local_38,
               *(undefined1 *)(iVar3 + -0x7fdf89e4),*(undefined1 *)(iVar3 + -0x7fdf89e3));
  *(byte *)(iVar3 + -0x7fdf89dd) = extraout_v1 & 0xf | 0x20;
  FUN_80052974(local_2c,local_38,uVar8,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80053380 @ 80053380 */
/* DECOMPILATION FAILED: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x80053606) overlaps instruction at (ram,0x80053602)
 */

/* FUNCTION FUN_800536e4 @ 800536e4 */

/* WARNING: Instruction at (ram,0x8005373c) overlaps instruction at (ram,0x80053738)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800536e4(uint param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  undefined4 unaff_retaddr;
  
  iVar1 = (param_1 & 0xff) * 0x30;
  bVar2 = (&DAT_8020761b)[iVar1];
  if ((byte)(&DAT_80207618)[iVar1] < ((&DAT_8020761b)[iVar1] & 0x7f)) {
    bVar2 = (&DAT_80207618)[iVar1];
  }
  bVar3 = FUN_8005064c(s_RaDwnTry_Rate__bx_Bw_bx_80202498,bVar2,
                       (byte)(&DAT_8020761f)[iVar1] >> 4 & 3);
  FUN_80052974(param_1 & 0xff,bVar3 & 0x80 | bVar2,0,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80053768 @ 80053768 */
/* DECOMPILATION FAILED: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x800537fe) overlaps instruction at (ram,0x800537fa)
 */

/* FUNCTION FUN_800538e4 @ 800538e4 */
/* DECOMPILATION FAILED: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x80053bac) overlaps instruction at (ram,0x80053ba8)
 */

/* FUNCTION FUN_80053c90 @ 80053c90 */

/* WARNING: Instruction at (ram,0x80053cd6) overlaps instruction at (ram,0x80053cd2)
    */

void FUN_80053c90(undefined1 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_80051cd0(param_1,0xff,param_3);
  FUN_80052974(param_1);
  FUN_8005064c(s_InitRate__bx_80202578,uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80053ce0 @ 80053ce0 */

void FUN_80053ce0(void)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  int extraout_v1;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined2 uStack_1a;
  uint uStack_18;
  
  puVar5 = auStack_38;
  puVar4 = auStack_38;
  uVar6 = (uint)bRam80207b23;
  uVar3 = (uint)bRam80207b22;
  iVar1 = uVar6 * 0x30;
  if (uVar3 == 2) {
    uStack_1a = 0xc;
    uStack_28 = CONCAT31(uStack_28._1_3_,0xe);
    uStack_28._0_3_ = CONCAT12(0xd,(undefined2)uStack_28);
    uStack_28 = CONCAT13((&DAT_80207620)[iVar1],(undefined3)uStack_28) & 0x1fffffff;
    iVar7 = uVar6 * 8;
    uStack_24._0_3_ =
         CONCAT12(*(undefined1 *)(iVar7 + DAT_80201918),*(undefined2 *)(&DAT_80207618 + iVar1));
    uStack_24 = CONCAT13(*(undefined1 *)(iVar7 + iRam8020195c),(uint3)uStack_24);
    uStack_20 = CONCAT13(*(undefined1 *)(iVar7 + iRam80201968),
                         CONCAT12(*(undefined1 *)(iVar7 + DAT_80201908),
                                  CONCAT11(*(undefined1 *)(iVar7 + iRam80201964),
                                           *(undefined1 *)(iVar7 + iRam80201960))));
    uStack_1c = *(undefined1 *)(iVar7 + iRam8020196c);
    uVar2 = *(undefined1 *)(iVar7 + iRam80201970);
code_r0x80053e52:
    puVar5[0x1d] = uVar2;
  }
  else if (uVar3 < 3) {
    if (uVar3 != 1) goto code_r0x80053e86;
    uStack_28 = CONCAT31(uStack_28._1_3_,0xe);
    uStack_1a = 0xc;
    uStack_28._0_3_ = CONCAT12(0xc,(undefined2)uStack_28);
    uStack_28 = CONCAT13(*(undefined1 *)(iVar1 + -0x7fdf89d0),(undefined3)uStack_28);
    uStack_24._0_2_ = (ushort)(byte)(&DAT_8020761a)[iVar1];
    uStack_24._0_3_ = CONCAT12((&DAT_8020761f)[iVar1],(ushort)uStack_24) & 0x3ffff;
    uStack_24 = CONCAT13(*(undefined1 *)(iVar1 + -0x7fdf89e4),
                         CONCAT12((char)((uint3)uStack_24 >> 0x10),
                                  CONCAT11((byte)(&DAT_8020761f)[iVar1] >> 2,(undefined1)uStack_24))
                        ) & 0xffff03ff;
    uStack_20 = CONCAT13((byte)(&DAT_80207624)[iVar1] >> 2,
                         CONCAT12((&DAT_80207624)[iVar1],
                                  CONCAT11((byte)(&DAT_80207620)[iVar1] >> 6,
                                           *(undefined1 *)(iVar1 + -0x7fdf89e3)))) & 0x10301ff;
    uStack_1c = (undefined1)*(undefined2 *)(&DAT_8020762c + iVar1);
    uStack_1b = (undefined1)*(undefined2 *)(iVar1 + -0x7fdf89d2);
  }
  else {
    uStack_18 = uVar3 ^ 3;
    if (uStack_18 == 0) {
      uStack_1a = 0xc;
      uStack_28 = CONCAT31(uStack_28._1_3_,0xe);
      uStack_28._0_3_ = CONCAT12(0xe,(undefined2)uStack_28);
      uStack_28 = CONCAT13((char)*(undefined2 *)(&DAT_8020762c + iVar1),(undefined3)uStack_28);
      uStack_24._0_2_ =
           CONCAT11(*(undefined1 *)(iVar1 + -0x7fdf89ca),(char)*(undefined2 *)(iVar1 + -0x7fdf89d2))
      ;
      uStack_24._0_3_ = CONCAT12((byte)(&DAT_80207622)[iVar1] >> 4,(ushort)uStack_24);
      uStack_24 = CONCAT13((&DAT_80207622)[iVar1],(uint3)uStack_24) & 0xfffffff;
      uStack_20 = CONCAT31(uStack_20._1_3_,(&DAT_8020763d)[iVar1]);
      uVar2 = FUN_80051b10(uVar6);
      *(undefined1 *)(extraout_v1 + 0x19) = uVar2;
      uVar2 = FUN_80051b2c();
      puVar4[0x1a] = uVar2;
      puVar4[0x1b] = puVar4[0x20];
      puVar4[0x1c] = (&DAT_8020761a)[iVar1];
      uVar2 = (&DAT_8020761b)[iVar1];
      puVar5 = puVar4;
      goto code_r0x80053e52;
    }
    if (uVar3 != 4) goto code_r0x80053e86;
    uStack_1a = 3;
    uStack_28 = CONCAT31(uStack_28._1_3_,0xe);
    uStack_28._0_3_ = CONCAT12(0xf,(undefined2)uStack_28);
    uStack_28 = CONCAT13(DAT_8020096c,(undefined3)uStack_28);
    uStack_24 = CONCAT31(uStack_24._1_3_,DAT_8020096d);
  }
  FUN_8004ff14(uStack_28,uStack_24,uStack_20);
code_r0x80053e86:
                    /* WARNING: Could not recover jumptable at 0x80053e8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80053e90 @ 80053e90 */

void FUN_80053e90(uint param_1,undefined2 param_2,undefined1 param_3,undefined1 param_4)

{
  param_1 = param_1 & 0xff;
  *(undefined2 *)((param_1 + 0x1228) * 2 + -0x7fdfaec2) = param_2;
  *(undefined1 *)((param_1 + 0x1248) * 2 + -0x7fdfaec2) = param_3;
  *(undefined1 *)(param_1 * 2 + -0x7fdf8a31) = param_4;
  return;
}



/* FUNCTION FUN_80053ec0 @ 80053ec0 */

void FUN_80053ec0(uint param_1)

{
  param_1 = param_1 & 0xff;
  *(undefined2 *)((param_1 + 0x1228) * 2 + -0x7fdfaec2) = 0xffff;
  *(undefined1 *)((param_1 + 0x1248) * 2 + -0x7fdfaec2) = 0xff;
  *(undefined1 *)(param_1 * 2 + -0x7fdf8a31) = 0xff;
  return;
}



/* FUNCTION FUN_80053ef0 @ 80053ef0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80053ef0(undefined2 param_1,undefined2 param_2)

{
  _DAT_8020758a = param_1;
  _DAT_8020758c = param_2;
  return;
}



/* FUNCTION FUN_80053f0c @ 80053f0c */

/* WARNING: Instruction at (ram,0x80054040) overlaps instruction at (ram,0x8005403c)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80053f0c(void)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  undefined1 *puVar6;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar7;
  
  if (DAT_80207588 != '\0') {
    uVar7 = FUN_80054f2c(0x80207230,0,0x18,0x3ff);
    uVar4 = (uint)uVar7 & 0xffff;
    uVar3 = (uint)((ulonglong)uVar7 >> 0x20) ^ uVar4;
    uVar3 = (int)(-uVar3 | uVar3) >> 0x1f & 0xff;
    if (_DAT_8020758c == uVar4) {
      uVar3 = 1;
    }
    else if (uVar3 == 0xff) goto LAB_8005404a;
    FUN_8005064c(s_ch__wx__sn__bx_80202598,uVar4,uVar3);
    iVar1 = FUN_8005064c(s_phydm_mccdm_sw_api_802025a8);
    puVar5 = (ushort *)&DAT_8020758e;
    puVar6 = (undefined1 *)(iVar1 + uVar3 + 0x75ce);
    do {
      uVar3 = (uint)*puVar5;
      if (uVar3 != 0xffff) {
        if (((uVar3 & 0xff00) == 0x1000) || ((*puVar5 & 0xff00) == 0)) {
          iVar1 = DAT_80201410;
        }
        else {
          iVar1 = DAT_80201414;
        }
        *(undefined1 *)(uVar3 + iVar1) = *puVar6;
      }
      puVar2 = (ushort *)FUN_8005064c(s_set__reg__wx__val__bx_802025bc);
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 2;
    } while (puVar5 != puVar2);
  }
LAB_8005404a:
                    /* WARNING: Could not recover jumptable at 0x80054052. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80054054 @ 80054054 */

/* WARNING: Instruction at (ram,0x80054080) overlaps instruction at (ram,0x8005407c)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80054054(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = FUN_8005064c(s_phydm_init_mccdm_802025d4);
  *(undefined1 *)(iVar1 + 0x7588) = 0;
  uVar2 = 0;
  do {
    uVar3 = uVar2 + 1 ^ 0x20;
    FUN_80053ec0(uVar2);
    uVar2 = uVar2 + 1;
  } while (uVar3 != 0);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800540a4 @ 800540a4 */
/* DECOMPILATION FAILED: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x8005410c) overlaps instruction at (ram,0x80054108)
 */

/* FUNCTION FUN_80054254 @ 80054254 */

undefined4 FUN_80054254(void)

{
  return 0;
}



/* FUNCTION FUN_80054258 @ 80054258 */

void FUN_80054258(undefined4 param_1,undefined1 param_2)

{
  undefined4 unaff_retaddr;
  
  (*DAT_802004b0)(0x18ac,0xf000,param_2,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80054278 @ 80054278 */

void FUN_80054278(int param_1,undefined1 param_2)

{
  code *pcVar1;
  
  pcVar1 = DAT_802004b0;
  *(undefined1 *)(param_1 + 0x50) = param_2;
  (*pcVar1)(0x18ac,0x1f0,param_2);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800542a8 @ 800542a8 */

void FUN_800542a8(undefined4 param_1,char param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  int extraout_v1_02;
  int extraout_v1_03;
  int extraout_v1_04;
  int extraout_v1_05;
  int extraout_v1_06;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = DAT_80201984;
  if (param_2 == '\x0e') {
    (*DAT_802004b0)(0x1a00,DAT_80201984,DAT_80201988);
    pcVar2 = (code *)(*DAT_802004b0)(0x1a04,uVar1,*(undefined4 *)(extraout_v1 + 0x198c));
    pcVar2 = (code *)(*pcVar2)(0x1a08,uVar1,0);
    pcVar2 = (code *)(*pcVar2)(0x1a0c,uVar1,0);
    pcVar2 = (code *)(*pcVar2)(0x1a10,uVar1,0);
    pcVar2 = (code *)(*pcVar2)(0x1a14,uVar1,0);
    pcVar2 = (code *)(*pcVar2)(0x1a18,uVar1,0);
    uVar3 = 0;
  }
  else {
    (*DAT_802004b0)(0x1a00,DAT_80201984,DAT_80201990);
    (*DAT_802004b0)(0x1a04,uVar1,*(undefined4 *)(extraout_v1_00 + 0x1994));
    (*DAT_802004b0)(0x1a08,0xffffffff,*(undefined4 *)(extraout_v1_01 + 0x1998));
    (*DAT_802004b0)(0x1a0c,uVar1,*(undefined4 *)(extraout_v1_02 + 0x199c));
    (*DAT_802004b0)(0x1a10,uVar1,*(undefined4 *)(extraout_v1_03 + 0x19a0));
    (*DAT_802004b0)(0x1a14,uVar1,*(undefined4 *)(extraout_v1_04 + 0x19a4));
    (*DAT_802004b0)(0x1a18,uVar1,*(undefined4 *)(extraout_v1_05 + 0x19a8));
    uVar3 = *(undefined4 *)(extraout_v1_06 + 0x19ac);
    pcVar2 = DAT_802004b0;
  }
  (*pcVar2)(0x1a1c,uVar1,uVar3);
                    /* WARNING: Could not recover jumptable at 0x800543f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_800543f8 @ 800543f8 */

/* WARNING: Instruction at (ram,0x80054474) overlaps instruction at (ram,0x80054472)
    */

void FUN_800543f8(undefined4 param_1,char param_2)

{
  int iVar1;
  int extraout_v1;
  int extraout_v1_00;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 unaff_retaddr;
  undefined4 auStack_90 [15];
  undefined1 auStack_54 [60];
  undefined4 *puStack_18;
  
  puVar2 = &DAT_80200000;
  func_0x80017730(auStack_90,&DAT_80200000,0x3c);
  func_0x80017730(auStack_54,puVar2 + 0x1094,0x3c);
  iVar1 = (*DAT_802004b0)(0x2a38,DAT_80201724,0);
  puStack_18 = (undefined4 *)((int)auStack_90 + iVar1);
  (*DAT_802004b0)(0x2a38,uRam802019b0,*puStack_18);
  (*DAT_802004b0)(0x2a3c,*(undefined4 *)(extraout_v1 + 0x15e0),puStack_18[0xf]);
  if ((extraout_v1_00 - 5U & 0xff) < 2) {
    uVar3 = 0x969;
  }
  else if ((byte)(param_2 - 0xbU) < 2) {
    uVar3 = 0x96a;
  }
  else if ((byte)(param_2 - 1U) < 10) {
    uVar3 = 0x9aa;
  }
  else if ((byte)(param_2 - 0x24U) < 0x10) {
    uVar3 = 0x494;
  }
  else if ((byte)(param_2 - 0x34U) < 4) {
    uVar3 = 0x493;
  }
  else if ((byte)(param_2 - 0x38U) < 0x38) {
    uVar3 = 0x453;
  }
  else if ((byte)(param_2 + 0x90U) < 8) {
    uVar3 = 0x452;
  }
  else if ((byte)(param_2 + 0x88U) < 0x35) {
    uVar3 = 0x412;
  }
  else {
    uVar3 = 0x411;
  }
  (*DAT_802004b0)(0xc30,0xfff,uVar3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80054594 @ 80054594 */

bool FUN_80054594(void)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = 1;
  (*DAT_802004b0)(0x1c3c,1,0);
  uVar2 = FUN_8004f0d0(0x2db4,-iVar1);
                    /* WARNING: Treating indirect jump as return */
  return (*(uint *)((int)((ulonglong)uVar2 >> 0x20) + 0x19cc) & (uint)uVar2) == DAT_80201974;
}



/* FUNCTION FUN_800545dc @ 800545dc */

void FUN_800545dc(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int extraout_v1;
  
  FUN_8004f0d0(0x1a38,0x3f80);
  uVar2 = FUN_8004f0d0(0x1a38,DAT_802019d0);
  uVar1 = *(undefined1 *)(extraout_v1 + 0x10);
  *(undefined1 *)(param_1 + 0x72) = uVar2;
  *(undefined1 *)(param_1 + 0x71) = uVar1;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80054620 @ 80054620 */

/* WARNING: Instruction at (ram,0x80054998) overlaps instruction at (ram,0x80054996)
    */

void FUN_80054620(int param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  int extraout_v1_02;
  int extraout_v1_03;
  int extraout_v1_04;
  int extraout_v1_05;
  int extraout_v1_06;
  int extraout_v1_07;
  int extraout_v1_08;
  int extraout_v1_09;
  int extraout_v1_10;
  int extraout_v1_11;
  int extraout_v1_12;
  uint *puVar2;
  int extraout_v1_13;
  int extraout_v1_14;
  int extraout_v1_15;
  int extraout_v1_16;
  int extraout_v1_17;
  int extraout_v1_18;
  int extraout_v1_19;
  int extraout_v1_20;
  int extraout_v1_21;
  int extraout_v1_22;
  int extraout_v1_23;
  int extraout_v1_24;
  int extraout_v1_25;
  int extraout_v1_26;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar4;
  
  param_2 = param_2 & 0xff;
  if (param_2 == 0) {
    if ((param_3 & 0xff) != 0) {
      pcVar1 = (code *)(*DAT_802004b0)(0x1800,DAT_802019d4,0x333);
      iVar3 = 1;
      (*pcVar1)(0x1c68,1,0);
      param_1 = 0x1830;
      param_2 = -iVar3;
      pcVar1 = DAT_802004b0;
      param_3 = DAT_802019dc;
      goto LAB_80054996;
    }
    pcVar1 = (code *)(uint)**(byte **)(param_1 + 0x40);
    if (pcVar1 != (code *)0x1) goto LAB_80054996;
    (*DAT_802004b0)(0x1800,DAT_802019d4,0x333);
    pcVar1 = (code *)(*DAT_802004b0)(0x898,*(undefined4 *)(extraout_v1_13 + 0x14fc),0);
    (*pcVar1)(0x1c68,0xc000,0);
    (*DAT_802004b0)(0x9b0,0xffffffff,*(undefined4 *)(extraout_v1_14 + 0x74));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_15 + 0x1554));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_16 + 0x1554));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_17 + 0x1558));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_18 + 0x155c));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_19 + 0x1560));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_20 + 0x1564));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_21 + 0x1568));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_22 + 0x156c));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_23 + 0x1570));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_24 + 0x1574));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_25 + 0x1578));
    pcVar1 = (code *)(*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_26 + 0x157c));
    puVar2 = &DAT_8020157c;
  }
  else {
    if ((param_3 & 0xff) != 0) {
      pcVar1 = (code *)(*DAT_802004b0)(0x1800,DAT_802019d4,0x833);
      iVar3 = 1;
      (*pcVar1)(0x1c68,1,2);
      param_1 = 0x1830;
      param_2 = -iVar3;
      pcVar1 = DAT_802004b0;
      param_3 = DAT_802019d8;
      goto LAB_80054996;
    }
    pcVar1 = (code *)(uint)**(byte **)(param_1 + 0x40);
    if (pcVar1 != (code *)0x1) goto LAB_80054996;
    uVar4 = FUN_8004f0d0(0x9b0,0xffffffff);
    *(int *)((int)((ulonglong)uVar4 >> 0x20) + 0x74) = (int)uVar4;
    (*DAT_802004b0)(0x1800,DAT_802019d4,0x888);
    pcVar1 = (code *)(*DAT_802004b0)(0x898,*(undefined4 *)(extraout_v1 + 0x14fc),1);
    pcVar1 = (code *)(*pcVar1)(0x1c68,0xc000,1);
    (*pcVar1)(0x9b0,0xffffffff,0x2200);
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_00 + 0x1508));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_01 + 0x1508));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_02 + 0x150c));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_03 + 0x1510));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_04 + 0x1514));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_05 + 0x1518));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_06 + 0x151c));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_07 + 0x1520));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_08 + 0x1524));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_09 + 0x1528));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_10 + 0x152c));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_11 + 0x1530));
    puVar2 = (uint *)(extraout_v1_12 + 0x1530);
    pcVar1 = DAT_802004b0;
  }
  param_2 = 0xffffffff;
  param_1 = 0x1830;
  param_3 = *puVar2;
LAB_80054996:
  (*pcVar1)(param_1,param_2,param_3);
                    /* WARNING: Could not recover jumptable at 0x800549a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_800549a4 @ 800549a4 */

/* WARNING: Instruction at (ram,0x800549ce) overlaps instruction at (ram,0x800549cc)
    */

void FUN_800549a4(void)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  
  iVar1 = FUN_8004f0d0(0x1d70,0x7f);
  iVar2 = (*DAT_802004b0)(0x1d70,0x7f,iVar1 + -2);
  (**(code **)(iVar2 + 0x4b0))(0x1d70,0x7f,iVar1,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800549ec @ 800549ec */

/* WARNING: Instruction at (ram,0x80054ac0) overlaps instruction at (ram,0x80054abc)
    */

void FUN_800549ec(int param_1,uint param_2,byte param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar4 = param_2;
  FUN_8005064c(param_2,s_config_phydm_read_txagc_8723f_80201148);
  if ((1 < uVar4) || (0x13 < param_3)) goto code_r0x80054af0;
  uVar4 = param_4 ^ 0xb;
  iVar1 = FUN_80054254(param_1,param_3);
  if (uVar4 == 0) {
    if (param_2 == 0) {
      uVar2 = 0x7f;
    }
    else {
      uVar2 = DAT_802019e0;
    }
LAB_80054a98:
    uVar4 = FUN_8004f0d0(0x4308,uVar2);
    uVar4 = uVar4 & 0xff;
  }
  else {
    uVar4 = 0;
    if (param_4 == 0xc) {
      if (param_2 == 0) {
        uVar2 = 0x7f00;
      }
      else {
        uVar2 = DAT_802019e4;
      }
      goto LAB_80054a98;
    }
  }
  if ((DAT_802017f0 & *(uint *)(param_1 + 0x10)) == 0) {
    uVar4 = uVar4 + iVar1;
  }
  FUN_8005064c(s_diff__d_ref__d_8020266c,iVar1,uVar4);
  uVar3 = 0;
  if (-1 < (int)(uVar4 + iVar1)) {
    uVar3 = uVar4 + iVar1 & 0xff;
  }
  if ((DAT_802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
    FUN_8005064c(s_path__d_rate_index_0x_x___0x_x_8020267c,param_2,param_3,uVar3);
  }
code_r0x80054af0:
                    /* WARNING: Could not recover jumptable at 0x80054af8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80054afc @ 80054afc */

/* WARNING: Instruction at (ram,0x80054b54) overlaps instruction at (ram,0x80054b50)
    */

undefined4
FUN_80054afc(int param_1,char param_2,char param_3,char param_4,char param_5,byte param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (uint)param_6;
  iVar1 = FUN_8005064c(s__s_______>_80202648,s_config_phydm_write_txagc_diff_87_8020118c);
  if (iVar1 == 0) {
    if (0x13 < uVar3) {
      if ((DAT_802017f0 & *(uint *)(param_1 + 0x10)) == 0) {
        return 0;
      }
      uVar2 = FUN_8005064c(s_Unsupported_rate_802026b8);
      return uVar2;
    }
    uVar4 = ((int)param_3 & 0x7fU) << 8 | (int)param_2 & 0x7fU | ((int)param_4 & 0x7fU) << 0x10 |
            ((int)param_5 & 0x7fU) << 0x18;
    iVar1 = (*DAT_802004b0)((uVar3 & 0xfffffffc) + 0x3a00,0xffffffff,uVar4);
    if ((*(uint *)(iVar1 + 0x17f0) & *(uint *)(param_1 + 0x10)) != 0) {
      uVar2 = FUN_8005064c(s_rate_index_0x_x__0x_x____0x_x_802026cc,uVar3,uVar3 + 0x3a00,uVar4);
      return uVar2;
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return 1;
}



/* FUNCTION FUN_80054c10 @ 80054c10 */

/* WARNING: Instruction at (ram,0x80054c44) overlaps instruction at (ram,0x80054c40)
    */

undefined4 FUN_80054c10(int param_1,undefined1 param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8005064c(s__s_______>_80202648,s_config_phydm_write_txagc_ref_872_802011b0);
  if (iVar1 == 0) {
    if (1 < param_3) {
      if ((DAT_802017f0 & *(uint *)(param_1 + 0x10)) == 0) {
        return 0;
      }
      uVar2 = FUN_8005064c(s_Unsupported_path___d__80202654,param_3);
      return uVar2;
    }
    if (param_4 == 0xb) {
      if (param_3 == 0) {
        uVar2 = 0x7f;
      }
      else {
        uVar2 = DAT_802019e0;
      }
      iVar1 = (*DAT_802004b0)(0x4308,uVar2,param_2);
      if ((*(uint *)(iVar1 + 0x17f0) & *(uint *)(param_1 + 0x10)) != 0) {
        param_4 = 0xb;
        goto LAB_80054d28;
      }
    }
    else {
      if (param_3 == 0) {
        uVar2 = 0x7f00;
      }
      else {
        uVar2 = DAT_802019e4;
      }
      iVar1 = (*DAT_802004b0)(0x4308,uVar2,param_2);
      if ((*(uint *)(iVar1 + 0x17f0) & *(uint *)(param_1 + 0x10)) != 0) {
LAB_80054d28:
        uVar2 = FUN_8005064c(s_path__d_rate_type__d__0x_x____0x_802026ec,param_3,param_4,0x4308,
                             param_2);
        return uVar2;
      }
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return 1;
}



/* FUNCTION FUN_80054db8 @ 80054db8 */

/* WARNING: Instruction at (ram,0x80054e58) overlaps instruction at (ram,0x80054e54)
    */

undefined4 FUN_80054db8(undefined4 param_1,int param_2,uint param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 unaff_retaddr;
  int local_18 [3];
  
  local_18[0] = FUN_8005064c(s__s_______>_80202648,s_config_phydm_direct_write_rf_reg_802011f4);
  local_18[1] = local_18[0] + 0x1000;
  param_4 = DAT_802015e0 & param_4;
  iVar1 = (*DAT_802004b0)((param_3 & 0xff) * 4 + local_18[param_2] & 0xffff,param_4,param_5);
  (**(code **)(iVar1 + 0x744))();
  FUN_8005064c(s_RF__d_0x_x___0x_x___bit_mask___0_80202710,param_2,param_3 & 0xff,unaff_retaddr,
               param_4);
                    /* WARNING: Treating indirect jump as return */
  return 1;
}



/* FUNCTION FUN_80054e64 @ 80054e64 */

/* WARNING: Instruction at (ram,0x80054e96) overlaps instruction at (ram,0x80054e92)
    */

undefined4
FUN_80054e64(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = (uint)(param_2 < 2);
  FUN_8005064c(s__s_______>_80202648,s_config_phydm_write_rf_reg_8723f_802011d4);
  if (uVar2 == 0) {
    uVar1 = 0;
    if ((DAT_802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
      uVar1 = FUN_8005064c(s_Invalid_path__d_80202738,param_2);
    }
  }
  else {
    uVar1 = FUN_80054db8(param_1,param_2,param_3,param_4,param_5);
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}



/* FUNCTION FUN_80054ed8 @ 80054ed8 */

void FUN_80054ed8(void)

{
  undefined4 uVar1;
  undefined4 unaff_retaddr;
  
  FUN_80054e64(0x80207230,0,0xbc,DAT_80201424,0);
  uVar1 = FUN_80054e64();
  FUN_80054e64(0x80207230,uVar1,0xbc,unaff_retaddr,uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80054f2c @ 80054f2c */

/* WARNING: Instruction at (ram,0x80054f5e) overlaps instruction at (ram,0x80054f5a)
    */

void FUN_80054f2c(int param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  int local_20 [5];
  
  uVar1 = FUN_8005064c(s__s_______>_80202648,s_config_phydm_read_rf_reg_8723f_8020121c);
  if (uVar1 < 2) {
    local_20[0] = 0x3c00;
    local_20[1] = 0x4c00;
    local_20[3] = param_3 & 0xff;
    param_4 = DAT_802015e0 & param_4;
    local_20[2] = 0xffff;
    FUN_8004f0d0((param_3 & 0xff) * 4 + local_20[param_2] & 0xffff,param_4);
    if ((DAT_802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
      FUN_8005064c(s_RF__d_0x_x___0x_x__bit_mask___0x_8020274c,param_2,local_20[3],local_20[2],
                   param_4);
    }
  }
  else if ((DAT_802017f0 & *(uint *)(param_1 + 0x10)) == 0) {
    local_20[2] = -1;
  }
  else {
    local_20[2] = FUN_8005064c(s_Unsupported_path___d__80202654,param_2);
    local_20[2] = -local_20[2];
  }
                    /* WARNING: Could not recover jumptable at 0x80054ff6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80055050 @ 80055050 */

/* WARNING: Instruction at (ram,0x80055082) overlaps instruction at (ram,0x8005507e)
    */

void FUN_80055050(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 unaff_retaddr;
  
  uVar1 = DAT_80201418;
  if (**(char **)(param_1 + 0x48) != '\0') {
    param_4 = unaff_retaddr;
  }
  uVar2 = 0;
  FUN_8004f304(0,DAT_80201418,1,param_4);
  FUN_8004f304(0,uVar1,uVar2);
  FUN_8004f304();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8005508c @ 8005508c */

/* WARNING: Instruction at (ram,0x8005511e) overlaps instruction at (ram,0x8005511c)
    */

void FUN_8005508c(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int extraout_v1;
  int extraout_v1_00;
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_8005064c(param_1,s_config_phydm_parameter_init_8723_80201028);
  pcVar1 = (code *)FUN_800545dc();
  (*pcVar1)(0x180c,3,3);
  (*DAT_802004b0)(0x180c,*(undefined4 *)(extraout_v1 + 0x17f0),1);
  (*DAT_802004b0)(0x8c0,0x3ff0,0);
  pcVar1 = (code *)(*DAT_802004b0)(0x8c4,*(undefined4 *)(extraout_v1_00 + 0x14fc),1);
  iVar2 = (*pcVar1)(0x1c90,1,1);
  if (iVar2 == 0) {
    (*DAT_802004b0)(0x1c3c,3,0);
  }
  else {
    if (param_2 != 1) {
      if ((DAT_802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
        FUN_8005064c(s_Wrong_type___80202808);
      }
      goto LAB_800551a8;
    }
    (*DAT_802004b0)(0x1c3c,3,3);
  }
  FUN_80055050(param_1);
LAB_800551a8:
                    /* WARNING: Could not recover jumptable at 0x800551b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_800551b4 @ 800551b4 */
/* DECOMPILATION FAILED: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x80055406) overlaps instruction at (ram,0x80055402)
 */

/* FUNCTION FUN_8005558c @ 8005558c */
/* DECOMPILATION FAILED: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x800555bc) overlaps instruction at (ram,0x800555b8)
 */

/* FUNCTION FUN_80055b64 @ 80055b64 */

/* WARNING: Instruction at (ram,0x80055eac) overlaps instruction at (ram,0x80055ea8)
    */

undefined4 FUN_80055b64(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  int extraout_v1_02;
  int extraout_v1_03;
  uint uVar4;
  
  param_2 = param_2 & 0xff;
  iVar2 = FUN_8005064c(s__s_______>_80202648,s_config_phydm_switch_band_8723f_8020110c);
  if (iVar2 != 0) {
    if ((DAT_802017f0 & *(uint *)(param_1 + 0x10)) == 0) {
      return 1;
    }
    return 1;
  }
  iVar2 = FUN_80054f2c(param_1,0,0x18,DAT_802015e0);
  if (iVar2 != -1) {
    if (param_2 < 0xf) {
      FUN_80040c64(0x454,1);
      FUN_8004f304();
      iVar2 = (**(code **)(extraout_v1 + 0x4b0))(0x1c80,DAT_80201a00,0xf);
      cVar1 = *(char *)(param_1 + 0x24);
      uVar4 = *(uint *)(iVar2 + 0x19e8) & 0x80200000 | param_2;
      if (((cVar1 == '\x02') || (cVar1 == '\x04')) || (cVar1 == '\t')) {
        (*DAT_802004b0)(0x1884,DAT_802018a4,0);
      }
      else {
        (*DAT_802004b0)(0x1884,DAT_802018a4,0);
      }
LAB_80055d66:
      FUN_80054e64(0x80207230,0,0x18,DAT_802015e0,uVar4);
      *DAT_802015bc = **(uint **)(extraout_v1_02 + 0x15bc) | 0x10;
      *DAT_802015c0 = *DAT_802015c0 & 0xfffffffb;
      *DAT_802015bc = *DAT_802015bc & 0xffffffef;
      (*DAT_80200744)(0xfa);
      FUN_80054e64(0x80207230,0,0x18,DAT_802015e0,uVar4);
      *DAT_802015bc = **(uint **)(extraout_v1_03 + 0x15bc) | 0x10;
      *DAT_802015c0 = *DAT_802015c0 & 0xfffffffb;
      *DAT_802015bc = *DAT_802015bc & 0xffffffef;
      iVar2 = (*DAT_80200744)(0xfa);
      FUN_80054e64(0x80207230,1,0x18,*(undefined4 *)(iVar2 + 0x15e0),uVar4);
      FUN_8005064c(param_1,param_2);
      uVar3 = FUN_80055050();
      return uVar3;
    }
    if (0x23 < param_2) {
      FUN_80040c64(0x454,2);
      FUN_8004f304();
      (*DAT_802004b0)(0x1c80,DAT_80201a00,0xf);
      (*DAT_802004b0)(0x1884,*(undefined4 *)(extraout_v1_00 + 0x18a4),0);
      cVar1 = (*DAT_802004b0)(0x1884,*(undefined4 *)(extraout_v1_01 + 0x158c),0);
      if (1 < (byte)(cVar1 - 2U)) {
        uVar4 = DAT_802019f0 | param_2 | DAT_802019ec & 0x80200000;
        goto LAB_80055d66;
      }
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return 0;
}



/* FUNCTION FUN_80055ec4 @ 80055ec4 */

void FUN_80055ec4(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  int in_v0;
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((in_v0 != 0) && (iVar1 = FUN_80055b64(), iVar1 != 0)) {
    FUN_8005558c(param_1,param_2);
    FUN_800551b4(param_1,param_3,param_4);
  }
                    /* WARNING: Could not recover jumptable at 0x80055f06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80056030 @ 80056030 */

/* WARNING: Instruction at (ram,0x800561ba) overlaps instruction at (ram,0x800561b8)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80056030(undefined1 *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 unaff_retaddr;
  byte abStack_20 [16];
  byte local_10;
  byte local_f;
  byte local_e;
  byte local_d;
  byte local_c;
  undefined1 local_b;
  
  pbVar4 = abStack_20;
  pbVar3 = abStack_20;
  local_10 = param_1[1];
  local_f = param_1[2];
  local_e = param_1[3];
  local_d = param_1[4];
  local_c = param_1[5];
  local_b = param_1[6];
  pbVar1 = (byte *)0xff;
  pbVar2 = (byte *)0x2a;
  switch(*param_1) {
  case 0:
    pbVar3 = (byte *)0x29;
    pbVar4 = (undefined1 *)0x2;
    break;
  case 1:
    pbVar3 = (byte *)0x2a;
    goto code_r0x8005607c;
  case 2:
    pbVar1 = (byte *)0x31;
  default:
switchD_80056066_default:
    pbVar3 = pbVar1;
    pbVar4 = (undefined1 *)0x1;
    break;
  case 3:
    pbVar1 = (byte *)0x32;
    goto switchD_80056066_default;
  case 4:
    pbVar3 = (byte *)0x33;
code_r0x8005607c:
    pbVar4 = (undefined1 *)0x6;
    break;
  case 5:
    pbVar3 = &local_10;
    break;
  case 6:
    pbVar4 = abStack_20;
    DAT_8020709a = local_10;
    DAT_8020709b = local_f;
    DAT_8020709c = local_e;
    DAT_8020709d = local_d;
    DAT_8020709e = local_c;
    break;
  case 7:
    pbVar3 = (byte *)((uint)local_e << 8);
    _DAT_802070a0 = (uint)local_c << 0x18 | (uint)local_d << 0x10 | (uint)local_f | (uint)pbVar3;
    pbVar4 = abStack_20;
    DAT_802070a9 = local_10;
    break;
  case 8:
    pbVar3 = pbVar2;
    pbVar4 = abStack_20;
    break;
  case 9:
    DAT_802070b4 = local_10 << 1 | 1;
    pbVar4 = (byte *)(uint)(local_10 & 0x7f);
    if (pbVar4 < 0x1e) {
      DAT_802070b4 = 0x3d;
    }
    pbVar3 = (byte *)(uint)(DAT_802070b4 >> 1);
    if ((byte *)0x50 < (byte *)(uint)(DAT_802070b4 >> 1)) {
      pbVar3 = (byte *)(DAT_802070b4 & 1 | 0xffffffa0);
      DAT_802070b4 = (byte)pbVar3;
    }
    break;
  case 10:
    pbVar3 = pbVar2;
    pbVar4 = abStack_20;
    DAT_802070b3 = local_10;
    break;
  case 0xb:
    DAT_802070b5 = local_10 >> 6 | local_10 << 2;
    pbVar3 = pbVar2;
    pbVar4 = abStack_20;
    break;
  case 0xc:
    pbVar4 = (byte *)(uint)DAT_802070b7;
    DAT_802070b7 = DAT_802070b7 & 0xfe | (byte)(byte *)(local_10 & 1);
    pbVar3 = (byte *)(local_10 & 1);
    break;
  case 0xd:
    _DAT_802070bc =
         (uint)local_c << 0x18 | (uint)local_d << 0x10 | (uint)local_f | (uint)local_e << 8;
    pbVar3 = abStack_20;
    pbVar4 = abStack_20;
  }
  (*DAT_80200688)(pbVar3,pbVar4,&local_10,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800561f0 @ 800561f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800561f0(void)

{
  *DAT_80201a0c = *DAT_80201a0c & 0xfc;
  *DAT_80201a10 = 0xd;
  if (_DAT_802046d0 != 0) {
    *DAT_80201a08 = _DAT_802046d0;
    _DAT_802046d0 = 0;
  }
  return;
}



/* FUNCTION FUN_80056228 @ 80056228 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80056228(void)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint extraout_v1;
  uint uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar6;
  
  if ((DAT_8020708d & 1) == 0) {
    DAT_8020708d = DAT_8020708d | 1;
    iVar2 = (*DAT_802006d8)();
    iVar2 = (**(code **)(iVar2 + 0x6dc))(0);
    (**(code **)(iVar2 + 0x6e0))(0);
    puVar1 = DAT_80201a0c;
    if ((extraout_v1 & 2) != 0) {
      *DAT_80201a0c = *DAT_80201a0c | 0x1000;
      *puVar1 = *puVar1 | DAT_802017f0;
    }
    uVar6 = (*DAT_80200590)(DAT_80205223 & 7,0);
    uVar4 = (uint)((ulonglong)uVar6 >> 0x20);
    uVar3 = (uint)uVar6;
    uVar5 = -uVar4;
    if (uVar3 <= uVar4) {
      uVar5 = ~uVar4;
    }
    uVar4 = (uint)bRam802070dc;
    if ((uVar4 < 10) || (uVar4 < 0x14)) {
      *(char *)(uVar4 + 0x802070c8) = (char)(uVar3 + uVar5 >> 10);
    }
    bRam802070dc = bRam802070dc + 1;
    if (bRam802070dc == 0x14) {
      bRam802070dc = 0;
    }
    if ((((DAT_8020520b & 4) != 0) && (_DAT_802070ac < uVar3)) &&
       ((uint)DAT_802070b3 << 10 < uVar3 - _DAT_802070ac)) {
      cRam802070b1 = cRam802070b1 + '\x01';
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80056338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8005633c @ 8005633c */

void FUN_8005633c(void)

{
  int iVar1;
  undefined4 unaff_retaddr;
  byte local_10 [12];
  
  iVar1 = (*DAT_802006f0)(3);
  iVar1 = (**(code **)(iVar1 + 0x6e0))(2);
  if ((*(byte *)(iVar1 + 0x520b) & 0x40) == 0) {
    *(undefined1 *)(iVar1 + 0x708f) = 5;
  }
  else {
    *(byte *)(iVar1 + 0x708d) = *(byte *)(iVar1 + 0x708d) & 0xf9 | 2;
    *(undefined1 *)(iVar1 + 0x708e) = 0;
    if (*(char *)(iVar1 + 0x6b9e) != '\0') {
      *(byte *)(iVar1 + 0x708c) = *(byte *)(iVar1 + 0x708c) | 4;
    }
  }
  DAT_8020708d = DAT_8020708d & 0xfe;
  local_10[0] = DAT_802070b7 >> 1;
  (*DAT_80200688)(0x42,1,local_10,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800563d4 @ 800563d4 */

/* WARNING: Instruction at (ram,0x8005649e) overlaps instruction at (ram,0x8005649c)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800563d4(void)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  
  DAT_802070b9 = DAT_802070b9 + '\x01';
  if ((char)(DAT_802070ba + '\x14') == DAT_802070b9) {
    DAT_802070ba = DAT_802070b9;
  }
  iVar2 = (*DAT_802006e0)(1);
  iVar2 = (**(code **)(iVar2 + 0x6d8))(1);
  iVar2 = (**(code **)(iVar2 + 0x6dc))(1);
  puVar1 = DAT_80201a0c;
  if ((*(byte *)(iVar2 + 0x520b) & 2) != 0) {
    *DAT_80201a0c = *DAT_80201a0c & 0xffffefff;
    *puVar1 = *puVar1 & DAT_80201890;
  }
  DAT_8020708f = 0;
  uVar3 = DAT_80201a20 ^ _DAT_80205208 & DAT_80201a20;
  DAT_8020708d = DAT_8020708d | 0x10;
  (*DAT_8020024c)(DAT_802006e8,uVar3,DAT_802070b4 >> 1,1,uVar3);
  _DAT_802070ac = DAT_80200590;
  (*DAT_80200590)(DAT_80205223 & 7,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800564dc @ 800564dc */

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_800564dc(void)

{
  DAT_802070b7 = DAT_802070b7 + 2;
  if ((DAT_802070b8 == '\0') || (4 < DAT_802070b7 >> 1)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  DAT_802070b8 = 0;
  DAT_802070bb = DAT_802070bb + '\x01';
                    /* WARNING: Treating indirect jump as return */
  return DAT_8020024c;
}



/* FUNCTION FUN_8005655c @ 8005655c */

/* WARNING: Instruction at (ram,0x800565c4) overlaps instruction at (ram,0x800565c2)
    */

void FUN_8005655c(undefined1 param_1)

{
  switch(param_1) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  case 4:
  }
  (*DAT_802006cc)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800565cc @ 800565cc */

/* WARNING: Instruction at (ram,0x80056642) overlaps instruction at (ram,0x80056640)
    */

void FUN_800565cc(void)

{
  code *pcVar1;
  byte extraout_v1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((DAT_802070b5 & 3) == 0) {
    if (DAT_802070b6 < DAT_802070b5 >> 2) goto LAB_8005666a;
    DAT_802070b6 = DAT_802070b5 & 3;
  }
  if (((DAT_80205207 & 1) != 0) && (DAT_8020708f == '\0')) {
    DAT_802043f0 = DAT_8020708f;
    pcVar1 = (code *)(*DAT_8020069c)();
    pcVar1 = (code *)(*pcVar1)(7);
    (*pcVar1)(8);
    (*DAT_802006f0)(DAT_80205208);
    DAT_8020708f = '\x01';
    DAT_8020708d = extraout_v1 | 1;
  }
LAB_8005666a:
                    /* WARNING: Could not recover jumptable at 0x80056670. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80056674 @ 80056674 */

/* WARNING: Instruction at (ram,0x800566d0) overlaps instruction at (ram,0x800566ce)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_80056674(void)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  
  if ((DAT_802070b5 & 3) == 0) {
    DAT_802070b6 = DAT_802070b6 + 1;
    if ((uint)DAT_802070b6 < (uint)(DAT_802070b5 >> 2)) {
      return (uint)(DAT_802070b5 >> 2);
    }
  }
  else {
    iVar3 = (*DAT_8020024c)(0x800565cd,0,6,1,0);
    if (*(char *)(iVar3 + 0x70b6) == '\0') {
      bVar2 = *(byte *)(iVar3 + 0x70b5) >> 2;
    }
    else {
      if ((*(byte *)(iVar3 + 0x70b5) & 3) == 3) {
        uVar5 = 0x34;
      }
      else {
        uVar5 = 0x66;
      }
      iVar3 = (*DAT_8020024c)(0x80056675,0,uVar5,1,0);
      bVar2 = *(char *)(iVar3 + 0x70b6) - 1;
    }
    *(byte *)(iVar3 + 0x70b6) = bVar2;
  }
  if ((DAT_80205207 & 1) == 0) {
    _DAT_802046a4 = *DAT_80201a04 & DAT_80201580;
    _DAT_802070e0 = _DAT_802046a4;
    if ((_DAT_802046a4 & 0x10) == 0) {
      uVar4 = *DAT_80201a0c & 0xfc;
      *DAT_80201a0c = (byte)uVar4;
    }
    else {
      uVar4 = *DAT_80201a0c | 3;
      *DAT_80201a0c = (byte)uVar4;
    }
  }
  else {
    DAT_8020708c = DAT_8020708c | 0x80;
    bVar2 = 0;
    DAT_8020708f = 0;
    if ((DAT_80205207 & 4) != 0) {
      if (DAT_802070a8 < DAT_802070a9) {
        cVar1 = FUN_800464e0();
        bVar2 = cVar1 + 1;
      }
      else {
        *DAT_80201a08 = _DAT_802070a0;
      }
      DAT_802070a8 = bVar2;
    }
    uVar4 = DAT_802006f8;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar4;
}



/* FUNCTION FUN_80056834 @ 80056834 */

void FUN_80056834(undefined4 param_1)

{
  int iVar1;
  undefined4 unaff_retaddr;
  undefined1 auStack_18 [12];
  
  iVar1 = (*DAT_80200178)(auStack_18,param_1,5);
  iVar1 = (**(code **)(iVar1 + 0x704))(param_1);
  iVar1 = (**(code **)(iVar1 + 0x68c))(5);
  (**(code **)(iVar1 + 0x688))(0x43,5,auStack_18,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80056928 @ 80056928 */

void FUN_80056928(byte *param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  DAT_8020521c = DAT_8020521c & 0xfe | *param_1 & 1;
  if ((*param_1 & 1) != 0) {
    *DAT_80201a3c = (byte)*DAT_80201a3c & 0xffffff1b | 0xa4;
    *DAT_80201894 = (uint)(byte)*DAT_80201894;
    *DAT_80201a40 = 0x1255;
    iVar1 = (*DAT_802006d4)(1);
    **(uint **)(iVar1 + 0x1a0c) = **(uint **)(iVar1 + 0x1a0c) | 3;
    *DAT_80201a44 = *DAT_80201a44 & 0xfffff5ff;
    *DAT_80201a48 = *DAT_80201a48 & 0x7f;
    *DAT_80201a4c = *DAT_80201a4c & DAT_80201a50;
  }
                    /* WARNING: Could not recover jumptable at 0x800569dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80056a00 @ 80056a00 */

undefined4 FUN_80056a00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  
  local_10 = 1;
  local_f = 2;
  local_e = 3;
  local_d = 4;
  FUN_80040bdc(4,&local_10,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return 0;
}



/* FUNCTION FUN_80056a28 @ 80056a28 */

/* WARNING: Instruction at (ram,0x80056a8c) overlaps instruction at (ram,0x80056a88)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80056a28(byte *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  DAT_8020708d = DAT_8020708d & 0xf7 | (*param_1 & 1) << 3;
  if ((*param_1 & 1) == 0) {
    DAT_802046af = DAT_802046af + '\x01';
    bVar1 = 0xfe;
    bVar4 = *DAT_802018e4;
    pbVar3 = DAT_802018e4;
  }
  else {
    DAT_802046ae = DAT_802046ae + '\x01';
    DAT_802046b0 = DAT_802046b0 + '\x01';
    _DAT_802046c4 = _DAT_802046c4 | 2;
    iVar2 = FUN_80046634(2,1,0,0);
    bVar4 = 0xff;
    bVar1 = **(byte **)(iVar2 + 0x18e4) | 1;
    pbVar3 = *(byte **)(iVar2 + 0x18e4);
  }
  *pbVar3 = bVar1 & bVar4;
                    /* WARNING: Could not recover jumptable at 0x80056ac6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80056b80 @ 80056b80 */

/* WARNING: Instruction at (ram,0x80056d32) overlaps instruction at (ram,0x80056d2e)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80056b80(int param_1)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  uint extraout_v1;
  uint extraout_v1_00;
  uint extraout_v1_01;
  code *UNRECOVERED_JUMPTABLE;
  
  (*DAT_80200178)(&DAT_80205207,param_1,5);
  if ((extraout_v1 & 1) == 0) {
    iVar3 = FUN_800464e0();
    iVar3 = (**(code **)(iVar3 + 0x6dc))(3);
    iVar3 = (**(code **)(iVar3 + 0x6e0))(3);
    *(byte *)(iVar3 + 0x708d) = *(byte *)(iVar3 + 0x708d) & 0xf9;
    *(byte *)(iVar3 + 0x520b) = *(byte *)(iVar3 + 0x520b) & 0xbf;
  }
  else {
    DAT_80207098 = *DAT_802013d8;
    DAT_80205208 = *(undefined1 *)(param_1 + 1);
    DAT_8020708e = 0;
    DAT_8020708d = DAT_8020708d & 0xf9;
    (*DAT_802006e0)(4);
    if ((extraout_v1_00 & 4) == 0) {
      puVar2 = (undefined *)FUN_800464e0();
    }
    else {
      DAT_802070a8 = 0;
      _DAT_802070a4 = *DAT_80201a08;
      puVar2 = &DAT_80200000;
    }
    if ((puVar2[0x5209] & 4) != 0) {
      bVar1 = puVar2[0x70b4];
      if ((bVar1 & 1) == 0) {
        puVar2[0x70b4] = bVar1 & 1 | 100;
      }
      else {
        puVar2[0x70b4] = bVar1 & 0xfe;
      }
    }
    *DAT_80201448 = 6;
    *DAT_8020144c = *DAT_8020144c & 0xf8 | 5;
    DAT_8020708f = 6;
  }
  DAT_8020708c = DAT_8020708c & 0xfe;
  DAT_8020708d = DAT_8020708d & 0xfe;
  (*DAT_802006d8)(5);
  if ((extraout_v1_01 & 8) == 0) {
    if ((DAT_802051cf & 0x7f) == 0) {
      FUN_80041364(DAT_80205223,0);
    }
  }
  else {
    FUN_80041364(DAT_80205223,1);
  }
  FUN_800412c0();
  uVar4 = (*DAT_8020021c)(DAT_80205223 & 7,0);
  DAT_802070b6 = (undefined1)(uVar4 >> 2);
                    /* WARNING: Could not recover jumptable at 0x80056d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80056d64 @ 80056d64 */

/* WARNING: Instruction at (ram,0x80056e30) overlaps instruction at (ram,0x80056e2c)
    */

void FUN_80056d64(void)

{
  byte bVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  bVar1 = DAT_80205207;
  if ((DAT_80205207 & 1) != 0) {
    if ((DAT_8020520b & 0x40) != 0) {
      if (DAT_802006ec == (code *)0x0) goto code_r0x80056e3c;
      (*DAT_802006ec)();
    }
    if (DAT_8020708f != '\x01') {
      if (DAT_8020708f == '\0') {
        bVar1 = DAT_802070b7 & 1;
        if ((DAT_802070b7 & 1) != 0) {
          bVar1 = 0;
        }
        DAT_8020708c = bVar1 + 0x80 | DAT_8020708c;
        iVar2 = FUN_80049b30(0x800564dd);
        (**(code **)(iVar2 + 0x6f8))();
      }
      else if (((DAT_8020708f == '\x05') && ((bVar1 & 0x30) != 0x20)) && ((DAT_802070b7 & 1) == 0))
      {
        bVar1 = (*DAT_802001a8)(1,DAT_80201418);
        DAT_802070b7 = bVar1 & 1;
      }
    }
  }
code_r0x80056e3c:
                    /* WARNING: Could not recover jumptable at 0x80056e42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80057028 @ 80057028 */

void FUN_80057028(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  FUN_80059e28(*param_1,*(undefined2 *)(param_1 + 1),param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80057048 @ 80057048 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_80057048(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION FUN_8005706c @ 8005706c */

/* WARNING: Instruction at (ram,0x8005722c) overlaps instruction at (ram,0x8005722a)
    */
/* WARNING: Control flow encountered bad instruction data */

code * FUN_8005706c(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  char *pcVar3;
  code *pcVar4;
  int iVar5;
  undefined *puVar6;
  int extraout_v1;
  byte bVar7;
  
  pbVar2 = DAT_80201a90;
  bVar1 = *DAT_80201a90;
  iVar5 = (*DAT_80200178)(&DAT_802051ce,param_1,1);
  **(byte **)(iVar5 + 0x1a94) = **(byte **)(iVar5 + 0x1a94) & 0xf8;
  pcVar3 = DAT_80201a98;
  *DAT_80201a98 = '\x02';
  *DAT_80201a9c = 0;
  *DAT_80201aa0 = 0x10;
  *DAT_80201aa4 = *pcVar3 * '\x10' + '\x01';
  if ((*param_1 & 2) == 0) {
    if ((DAT_802051ce & 1) == 0) {
      *pbVar2 = DAT_802051ce & 1;
      FUN_80043ac0(0,1,0);
      FUN_8004fef4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    (*DAT_802001b0)(1,0xc0);
    bVar7 = bVar1 | 0x20;
    **(byte **)(extraout_v1 + 0x1aac) = **(byte **)(extraout_v1 + 0x1aac) | 1;
    if ((DAT_802051ce & 4) == 0) {
      puVar6 = (undefined *)(*DAT_802001b4)(1,0x8000);
    }
    else {
      *DAT_80201aa8 = *DAT_80201aa8;
      puVar6 = &DAT_80200000;
      (*DAT_802001b0)(&DAT_80200000,0x8000);
      **(byte **)(puVar6 + 0x1aac) = **(byte **)(puVar6 + 0x1aac) | 2;
      puVar6 = &DAT_80200000;
    }
    pbVar2 = DAT_80201a90;
    if ((puVar6[0x51ce] & 8) != 0) {
      bVar7 = bVar1 | 0x22;
    }
    if ((DAT_802051ce & 0x10) != 0) {
      bVar7 = bVar7 | 4;
    }
    *DAT_80201a90 = bVar7;
    if ((DAT_802051ce & 0x40) == 0) {
      *pbVar2 = *pbVar2 | 0x40;
      if (DAT_80206bbe == '\x02') {
        iVar5 = FUN_80041a68();
        (**(code **)(iVar5 + 0x3c4))();
      }
      else {
        DAT_80206bbe = DAT_80206daf;
      }
    }
  }
  else {
    if ((DAT_802051ce & 1) == 0) {
      *pbVar2 = DAT_802051ce & 1;
      if ((code *)(uint)DAT_80206bbd == (code *)0x4) {
        return DAT_80200444;
      }
      return (code *)(uint)DAT_80206bbd;
    }
    iVar5 = (*DAT_802001b0)(1,0xc0);
    bVar7 = bVar1 | 0x20;
    if ((*(byte *)(iVar5 + 0x96) & 4) == 0) {
      DAT_80206bbc = DAT_80206bbc & 0xfc;
      puVar6 = (undefined *)(*DAT_802001b4)(1,0x8000);
    }
    else {
      *DAT_80201aa8 = *DAT_80201aa8;
      iVar5 = (*DAT_802001b0)(1,0x8000);
      **(byte **)(iVar5 + 0x1aac) = **(byte **)(iVar5 + 0x1aac) | 2;
      puVar6 = &DAT_80200000;
    }
    if ((puVar6[0x51ce] & 8) != 0) {
      bVar7 = bVar1 | 0x22;
      *DAT_80201aac = *DAT_80201aac | 1;
    }
    if ((DAT_802051ce & 0x10) != 0) {
      bVar7 = bVar7 | 4;
      *DAT_80201aac = *DAT_80201aac | 1;
    }
    if ((DAT_802051ce & 0x20) != 0) {
      bVar7 = bVar7 | 0x80;
    }
    if ((DAT_802051ce & 0x40) == 0) {
      bVar7 = bVar7 | 0x40;
    }
    *DAT_80201a90 = bVar7;
    iVar5 = (*DAT_80200444)(1);
    if (((*(byte *)(iVar5 + 0x51ce) & 0x40) == 0) && (DAT_802003c4 != (code *)0x0)) {
      (*DAT_802003c4)();
    }
  }
  pcVar4 = DAT_80201ab0;
  *DAT_80201ab0 = (code)0x22;
                    /* WARNING: Treating indirect jump as return */
  return pcVar4;
}



/* FUNCTION FUN_80057420 @ 80057420 */

void FUN_80057420(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  undefined1 local_18 [2];
  undefined1 local_16;
  undefined2 local_a;
  
  local_18[0] = 0x22;
  local_a = 1;
  local_16 = param_1;
  (*DAT_80200520)(local_18,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80057444 @ 80057444 */

/* WARNING: Instruction at (ram,0x80057516) overlaps instruction at (ram,0x80057514)
    */

void FUN_80057444(char param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  undefined4 unaff_retaddr;
  undefined1 auStack_38 [16];
  undefined1 local_28 [3];
  byte local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined4 local_18;
  
  puVar3 = auStack_38;
  if ((((DAT_80206bdc & 0x60) != 0x40) &&
      ((((DAT_80206bdc & 0x60) != 0x20 || (2 < (byte)(param_1 - 4U) && param_1 != '\x01')) &&
       (param_1 != '\x03')))) && ((param_1 != '\x02' && (param_1 != '\t')))) {
    param_4 = unaff_retaddr;
  }
  puVar2 = &DAT_80200000;
  local_18 = (*DAT_80200590)(&DAT_80200000,0,param_3,param_4);
  uVar1 = (**(code **)(puVar2 + 0x590))(auStack_38,1);
  puVar3[0x10] = 0x17;
  *(undefined2 *)(puVar3 + 0x1e) = 10;
  puVar3[0x12] = param_1;
  local_25 = DAT_80206bdc >> 1 & 0xf;
  local_24 = (undefined1)local_18;
  local_23 = (undefined1)((uint)local_18 >> 8);
  local_22 = (undefined1)((uint)local_18 >> 0x10);
  local_21 = (undefined1)((uint)local_18 >> 0x18);
  local_20 = (undefined1)uVar1;
  local_1d = (undefined1)((uint)uVar1 >> 0x18);
  local_1f = (undefined1)((uint)uVar1 >> 8);
  local_1e = (undefined1)((uint)uVar1 >> 0x10);
  (*DAT_80200520)(local_28);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800575b0 @ 800575b0 */

/* WARNING: Removing unreachable block (ram,0x800575e4) */
/* WARNING: Removing unreachable block (ram,0x8005766a) */

void FUN_800575b0(byte *param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1[5] & 1) == 0) {
    iVar1 = (*DAT_80200178)(&DAT_802051c8,param_1,7);
    *(char *)(iVar1 + 0x51c9) = (char)(((uint)*(byte *)(iVar1 + 0x51c9) << 10) / 1000);
    if ((*(char *)(iVar1 + 0x51ca) == 'd') || (*(char *)(iVar1 + 0x51ca) != -0x6a)) {
      *(undefined1 *)(iVar1 + 0x51ca) = 1;
    }
    else {
      *(undefined1 *)(iVar1 + 0x51ca) = 3;
    }
    DAT_80206bdf = DAT_80206bdf & 0xf0 | DAT_802051ca & 0xf;
  }
  else {
    DAT_802051cd = DAT_802051cd | 1;
    DAT_80206d00 = (undefined1)(((uint)param_1[1] << 10) / 1000);
    DAT_80206d01 = param_1[5] >> 1;
    DAT_80206d02 = param_1[2] - (param_1[5] >> 1);
    DAT_802051c8 = *param_1 & 1 | *param_1 & 0xfe;
    if ((param_1[2] == 100) || (param_1[2] != 0x96)) {
      DAT_80206d03 = 1;
    }
    else {
      DAT_80206d03 = 3;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x800576b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_800576b4 @ 800576b4 */

void FUN_800576b4(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  
  (*DAT_80200178)(&DAT_80206bd9,param_1,2);
  bVar1 = *(byte *)(param_1 + 6);
  bVar2 = *(byte *)(param_1 + 5);
  bVar3 = *(byte *)(param_1 + 3);
  bVar4 = *(byte *)(param_1 + 4);
  DAT_80206bd8 = DAT_80206bd8 & 0xf | *(char *)(param_1 + 2) << 4 | 1;
  uVar6 = (uint)DAT_80206bd8;
  (*DAT_802001e8)(uVar6);
  iVar5 = (*DAT_802001f0)(uVar6 >> 4);
  **(byte **)(iVar5 + 0x1ac0) = **(byte **)(iVar5 + 0x1ac0) & 0xf8 | DAT_80206bd8 >> 4;
  *DAT_80201ac4 = (uint)bVar1 << 0x18 | (uint)bVar2 << 0x10 | (uint)bVar3 | (uint)bVar4 << 8;
  (*DAT_802001b0)(0,0x2000);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800577c8 @ 800577c8 */

void FUN_800577c8(byte param_1,char param_2)

{
  undefined1 uVar1;
  byte extraout_v1;
  int extraout_v1_00;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_20 [14];
  undefined2 local_12;
  
  if (((DAT_80206bd8 & 1) != 0) && (param_1 == DAT_80206bd8 >> 4)) {
    if (param_2 == '\0') {
      local_20[0] = 0x1f;
      local_12 = 1;
      uVar1 = (*DAT_80200584)(DAT_80206bd8 >> 4,0);
      *(undefined1 *)(extraout_v1_00 + 0x12) = uVar1;
      (*DAT_80200520)(local_20);
      DAT_80206bd8 = extraout_v1 & 0xfe;
      uVar2 = (uint)DAT_80206bd8;
      (*DAT_802001e4)(uVar2);
      (*DAT_802001ec)(uVar2 >> 4 & 0xff);
    }
    else {
      (*DAT_8020051c)(DAT_80206bd9,DAT_80206bda & 0xf,DAT_80206bda >> 4,DAT_80206bd8);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80057890. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80057894 @ 80057894 */

void FUN_80057894(void)

{
  FUN_80058614();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800578a4 @ 800578a4 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_800578a4(byte param_1)

{
  if ((((DAT_80206be1 & 0x20) == 0) && ((DAT_80206be8 & 0xf) == param_1)) &&
     ((DAT_80206bdc & 1) != 0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80057918 @ 80057918 */

void FUN_80057918(byte param_1,undefined1 param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = (*DAT_802005cc)(param_1,param_2,param_3 & 0xff);
  *(byte *)(iVar1 + 0x6a5c) = param_1;
  *(uint *)(iVar1 + 0x6a54) = param_3 & 0xff;
  *(uint *)(iVar1 + 0x6a58) = (uint)(0xe < param_1);
  FUN_80046654(param_1);
  FUN_80055ec4(0x80207230,param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80057978 @ 80057978 */

void FUN_80057978(undefined1 *param_1,undefined4 param_2,byte param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 != (undefined1 *)0x0) && (param_3 < 0xe3)) {
    *param_1 = 0xff;
    param_1[2] = 0x1f;
    param_1[3] = param_3 + 8;
    param_1[4] = 0;
    param_1[5] = param_3 + 6;
    (*DAT_80200178)(param_1 + 6,param_2,param_3);
  }
                    /* WARNING: Could not recover jumptable at 0x800579b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_800579b8 @ 800579b8 */

void FUN_800579b8(byte *param_1,byte param_2,byte param_3,undefined4 param_4,byte param_5)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_5 < 0xdb) {
    param_1[2] = param_2;
    *param_1 = *param_1 & 0xfe;
    param_1[3] = param_3;
    param_1[4] = 0;
    param_1[5] = param_5;
    (*DAT_80200178)(param_1 + 6,param_4,param_5);
  }
                    /* WARNING: Could not recover jumptable at 0x800579f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_800579fc @ 800579fc */

void FUN_800579fc(byte *param_1)

{
  short extraout_v1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (*param_1 >> 1 == DAT_80202d5f) {
    (*DAT_80200178)(&DAT_80207e58 + DAT_80202d5c,param_1 + 2,param_1[1]);
    DAT_80202d5c = extraout_v1 + DAT_80202d5c;
    DAT_80202d5f = DAT_80202d5f + 1;
  }
  else {
    DAT_80202d54 = DAT_80202d54 + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x80057a60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80057a64 @ 80057a64 */

void FUN_80057a64(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  undefined1 local_f0 [2];
  undefined1 local_ee;
  undefined1 local_ed;
  byte local_ec;
  undefined1 local_eb;
  
  local_f0[0] = 0xff;
  local_ee = 0x1f;
  local_ed = 2;
  local_ec = *param_1 & 0xfe | 1;
  local_eb = 0;
  (*DAT_80200524)(local_f0,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80057aa0 @ 80057aa0 */

void FUN_80057aa0(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  undefined1 auStack_100 [16];
  undefined1 local_f0 [2];
  undefined1 local_ee;
  undefined1 local_ed;
  undefined1 local_ec;
  undefined1 local_eb;
  byte local_ea;
  undefined1 local_e9;
  byte local_e8;
  byte local_e7;
  byte local_e6;
  undefined1 local_e5;
  
  local_f0[0] = 0xff;
  local_ee = 0x1f;
  local_ed = 8;
  local_ec = 0;
  local_eb = 6;
  local_ea = *param_1 & 0xfe | 1;
  local_e9 = 0;
  local_e8 = param_1[1];
  local_e7 = param_1[2];
  local_e6 = param_1[3];
  local_e5 = 0;
  (*DAT_80200524)(local_f0,auStack_100,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80057af0 @ 80057af0 */

/* WARNING: Instruction at (ram,0x80057b08) overlaps instruction at (ram,0x80057b04)
    */

void FUN_80057af0(undefined4 param_1)

{
  FUN_800579fc();
  FUN_80057a64(param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80057b14 @ 80057b14 */

void FUN_80057b14(uint param_1,uint param_2,undefined1 param_3,undefined4 param_4,char param_5)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_1d8 [224];
  undefined1 auStack_f8 [236];
  
  if (param_1 < 6) {
    if (param_2 == 0) {
      if (cRam80202d60 == '\0') goto code_r0x80057b9a;
    }
    else if ((*(char *)(param_1 * 3 + -0x7fdfd2e8) == '\0') ||
            ((param_2 != 6 && (*(byte *)(param_1 * 3 + -0x7fdfd2e7) < param_2))))
    goto code_r0x80057b9a;
    iVar1 = FUN_800579b8(auStack_1d8,param_1 & 0xff,param_3,param_4,param_5);
    *(char *)(iVar1 + 0x19) = (char)(param_2 << 4);
    FUN_80057978(auStack_f8,auStack_1d8,param_5 + '\x06');
    (*DAT_80200524)(auStack_f8);
  }
  else {
    iRam80202d48 = iRam80202d48 + 1;
  }
code_r0x80057b9a:
                    /* WARNING: Could not recover jumptable at 0x80057ba0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80057ba4 @ 80057ba4 */

void FUN_80057ba4(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*(byte *)(param_1 + 1) < 6) && ((&DAT_80202d00)[*(byte *)(param_1 + 1)] != 0)) {
    DAT_80202d3c = DAT_80202d3c + 1;
  }
  else {
    func_0x80017730(1,s_Unregister_class__80202a8c,0x13);
    iVar1 = FUN_80057b14();
    *(int *)(iVar1 + 0x2d48) = *(int *)(iVar1 + 0x2d48) + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x80057c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80057c1c @ 80057c1c */

void FUN_80057c1c(int param_1,int param_2,byte param_3)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_f8 [6];
  byte local_f2 [230];
  
  if ((param_1 != 0) && (param_2 != 0)) {
    if (param_3 < 0xdb) {
      if (in_v0 != 0) {
        FUN_800579b8(local_f2,*(undefined1 *)(param_1 + 2),*(undefined1 *)(param_1 + 3),param_2,
                     param_3);
        local_f2[0] = local_f2[0] & 1 | *(char *)(param_1 + 1) << 1;
        local_f2[1] = 1;
        FUN_80057978(auStack_f8,local_f2,param_3 + 6);
        (*DAT_80200524)(param_1);
        FUN_80040e04();
      }
    }
    else {
      DAT_80202d44 = DAT_80202d44 + 1;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80057c9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80057cd0 @ 80057cd0 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_80057cd0(byte *param_1)

{
  uint uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  DAT_80202d30 = DAT_80202d30 + 1;
  if (DAT_80202d30 == 0) {
    FUN_80057af0();
    if ((*param_1 & 1) != 0) {
      DAT_80202d34 = DAT_80202d34 + 1;
      goto LAB_80057d82;
    }
    uVar1 = DAT_80207e58 & 1;
    if ((DAT_80207e58 & 1) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iVar2 = FUN_80040e0c();
    if (iVar2 == 0) {
      DAT_80202d50 = DAT_80202d50 + 1;
    }
    else {
      *(byte *)(uVar1 + 1) = DAT_80207e58 >> 1;
      *(undefined1 *)(uVar1 + 2) = DAT_80207e59;
      *(undefined1 *)(uVar1 + 3) = DAT_80207e5a;
      *(undefined1 *)(uVar1 + 4) = DAT_80207e5b;
      iVar2 = FUN_80057ba4(&DAT_80207e58,uVar1);
      *(int *)(iVar2 + 0x2d38) = *(int *)(iVar2 + 0x2d38) + 1;
    }
  }
  else {
    iRam80202d4c = iRam80202d4c + 1;
  }
  DAT_80202d5e = DAT_80202d5e + '\x01';
  DAT_80202d5f = 0;
  DAT_80202d5c = 0;
LAB_80057d82:
                    /* WARNING: Could not recover jumptable at 0x80057d8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80057db0 @ 80057db0 */

void FUN_80057db0(undefined1 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 unaff_retaddr;
  
  FUN_80057b14(1,3,param_1,unaff_retaddr,param_3);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80057dd0 @ 80057dd0 */

void FUN_80057dd0(int param_1,undefined4 param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  uint auStack_10 [2];
  
  auStack_10[0] = 1;
  if ((*(char *)(param_1 + 1) == '\0') && (2 < *(ushort *)(param_1 + 2))) {
    auStack_10[0] = (uint)*(ushort *)(param_1 + 2);
    func_0x80057d8c();
  }
  FUN_80057c1c(param_2,auStack_10,4);
                    /* WARNING: Could not recover jumptable at 0x80057e02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80057e04 @ 80057e04 */

/* WARNING: Instruction at (ram,0x80057e10) overlaps instruction at (ram,0x80057e0c)
    */

void FUN_80057e04(void)

{
  FUN_80057dd0();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80057e18 @ 80057e18 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80057e18(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 unaff_retaddr;
  uint local_18 [3];
  
  local_18[0] = 0;
  piVar1 = &DAT_80202d00;
  uVar2 = 0;
  do {
    if (*piVar1 != 0) {
      local_18[0] = local_18[0] | 1 << (uVar2 & 0x1f);
    }
    uVar2 = uVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (uVar2 != 6);
  DAT_8020487c = 2;
  DAT_8020487d = 0;
  _DAT_8020487e = 4;
  iVar3 = 4;
  (*DAT_80200178)(0x80204880,local_18,4);
  FUN_80057c1c(param_2,&DAT_8020487c,iVar3 + 4U & 0xff,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80057e94 @ 80057e94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80057e94(undefined4 param_1)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  DAT_80204961 = 0;
  DAT_80204960 = 1;
  _DAT_80204962 = 0x30;
  iVar1 = 0x30;
  (*DAT_80200178)(0x80204964,&DAT_80202d2c,0x30);
  FUN_80057c1c(param_1,&DAT_80204960,iVar1 + 4U & 0xff,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80057ee4 @ 80057ee4 */

/* WARNING: Instruction at (ram,0x80057ef2) overlaps instruction at (ram,0x80057eee)
    */

void FUN_80057ee4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  FUN_80057e94(param_2,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80057ef8 @ 80057ef8 */

/* WARNING: Instruction at (ram,0x80057f6c) overlaps instruction at (ram,0x80057f68)
    */

void FUN_80057ef8(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(short *)(param_1 + 2) != 0) {
    bVar1 = *(byte *)(param_1 + 4);
    param_1 = param_2;
    if (bVar1 < 6) {
      uRam80204a45 = 0;
      uRam80204a44 = 0;
      uRam80204a46 = 4;
      iVar2 = 4;
      bRam80204a48 = bVar1;
      (*DAT_80200178)(0x80204a49,(uint)bVar1 * 3 + -0x7fdfd2e8,4);
      param_3 = iVar2 + 4U & 0xff;
      param_2 = -0x7fdfb5bc;
    }
    else {
      uRam80204a45 = 0;
      uRam80204a44 = 0;
      uRam80204a46 = 0;
      param_3 = 4;
      param_2 = -0x7fdfb5bc;
    }
  }
  FUN_80057c1c(param_1,param_2,param_3);
                    /* WARNING: Could not recover jumptable at 0x80057f74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80057f78 @ 80057f78 */

/* WARNING: Instruction at (ram,0x80057f8e) overlaps instruction at (ram,0x80057f8a)
    */

void FUN_80057f78(void)

{
  FUN_80057ef8();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80057f94 @ 80057f94 */

void FUN_80057f94(char *param_1)

{
  char cVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  cVar1 = *param_1;
  if (((cVar1 != '\x01') && (cVar1 != '\0')) && (cVar1 == '\x02')) {
    func_0x80057e80();
  }
                    /* WARNING: Could not recover jumptable at 0x80057fba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80057fbc @ 80057fbc */

void FUN_80057fbc(undefined4 param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_2 != '\0') && (param_2 == '\x01')) {
    FUN_80057e04(param_4,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x80057fe2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80058018 @ 80058018 */

/* WARNING: Instruction at (ram,0x8005811c) overlaps instruction at (ram,0x8005811a)
    */

void FUN_80058018(char param_1,undefined1 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (((param_1 != '0') || (*(char *)(param_3 + 1) != '\f')) || (iVar1 = 0, DAT_80204b2c == '\0')) {
    *DAT_80201c84 = *DAT_80201c84 & 0xf8 | 5;
    if ((*DAT_80201c88 & 0xf) == 4) {
      uVar2 = (uint)DAT_802006c0 ^ 1;
      (*DAT_802006c0)(param_1,param_2,param_3);
      iVar1 = 1;
      if (uVar2 != 0) {
        iVar1 = (*DAT_80200698)(1);
        *(uint *)(iVar1 + 0x51b8) = *(uint *)(iVar1 + 0x51b8) | 4;
        iVar1 = 2;
      }
    }
    else {
      iVar1 = (*DAT_80200698)(2,param_2);
      *(uint *)(iVar1 + 0x51b8) = *(uint *)(iVar1 + 0x51b8) | 4;
      iVar1 = 3;
    }
  }
  if (param_1 == '#') {
    if (iVar1 != 3) goto LAB_80058130;
  }
  else {
    if (param_1 != '0') goto LAB_80058130;
    if (*(char *)(param_3 + 1) == '\r') {
      if (iVar1 == 1) {
        DAT_80204b2c = '\0';
      }
      else {
        DAT_80204b2c = '\x01';
      }
    }
  }
  iVar1 = (*DAT_80200694)(0);
  *(uint *)(iVar1 + 0x51b8) = *(uint *)(iVar1 + 0x51b8) | 4;
LAB_80058130:
                    /* WARNING: Could not recover jumptable at 0x80058138. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80058288 @ 80058288 */

undefined4 FUN_80058288(void)

{
  undefined4 extraout_v1;
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = (*DAT_80200734)();
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  if ((int)uVar2 == 0) {
    (*DAT_80200710)(6);
    uVar1 = extraout_v1;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}



/* FUNCTION FUN_800582b0 @ 800582b0 */

void FUN_800582b0(char param_1)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar4 = DAT_80206bdc >> 1 & 0xf;
  bVar1 = *(byte *)(uVar4 * 0xc + -0x7fdf9419);
  bVar3 = bVar1 & 7;
  if (bVar3 == 1) {
code_r0x80058340:
    bVar1 = (&DAT_80206be8)[uVar4 * 0xc];
  }
  else {
    if (((bVar1 & 7) != 0) && (bVar3 != 2)) {
      if (bVar3 != 3) goto code_r0x8005836e;
      goto code_r0x80058340;
    }
    iVar2 = uVar4 * 0xc;
    if ((*(byte *)(iVar2 + -0x7fdf9419) >> 5 & 1) == 0) {
      *(byte *)(iVar2 + -0x7fdf9415) = *(byte *)(iVar2 + -0x7fdf9415) & 0xf1;
      goto code_r0x8005836e;
    }
    bVar1 = (&DAT_80206be8)[iVar2];
  }
  DAT_80206be0 = 2;
  (*DAT_80200714)(param_1 + (bVar1 >> 4));
code_r0x8005836e:
                    /* WARNING: Could not recover jumptable at 0x80058370. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80058374 @ 80058374 */

/* WARNING: Instruction at (ram,0x80058394) overlaps instruction at (ram,0x80058392)
    */

void FUN_80058374(undefined4 param_1)

{
  undefined4 unaff_retaddr;
  
  (*DAT_80200248)(0x150,0,param_1,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8005839c @ 8005839c */

void FUN_8005839c(byte param_1)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar2 = DAT_80206bdc >> 1 & 0xf;
  if ((DAT_80206be0 == '\x01') && (iVar1 = uVar2 * 0xc, ((&DAT_80206be8)[iVar1] & 0xf) == param_1))
  {
    if ((*(byte *)(iVar1 + -0x7fdf9415) & 1) != 0) {
      *(byte *)(iVar1 + -0x7fdf9415) = *(byte *)(iVar1 + -0x7fdf9415) & 0xfe;
      if (DAT_80200584 == (code *)0x0) {
        *(int *)(uVar2 * 0x34 + -0x7fdf92c4) = *(int *)(uVar2 * 0x34 + -0x7fdf92c4) + 1;
      }
      else {
        (*DAT_80200584)(param_1,1);
        *(int *)(uVar2 * 0x34 + -0x7fdf92c8) = *(int *)(uVar2 * 0x34 + -0x7fdf92c8) + 1;
        DAT_80206be0 = (*DAT_80200708)(2,uVar2);
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8005843c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80058440 @ 80058440 */

/* WARNING: Instruction at (ram,0x800584a4) overlaps instruction at (ram,0x800584a0)
    */

void FUN_80058440(void)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = DAT_80206bdc & 1;
  if ((DAT_80206bdc & 1) != 0) {
    DAT_80206bdd = DAT_80206bdd + ' ';
    uVar1 = (*DAT_80200730)();
    uVar1 = uVar1 >> 1 & 0xf;
  }
  FUN_800582b0((&DAT_80206be6)[uVar1 * 0xc] - ((byte)(&DAT_80206be8)[uVar1 * 0xc] >> 4));
                    /* WARNING: Could not recover jumptable at 0x800584ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_800584b0 @ 800584b0 */

void FUN_800584b0(void)

{
  byte extraout_v1;
  byte extraout_v1_00;
  byte bVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((DAT_80206bdc & 0x80) != 0) {
    bVar1 = (DAT_80206bdf & 0xf) + 1 & 0xf;
    DAT_80206bdf = DAT_80206bdf & 0xf0 | bVar1;
    if (DAT_802051ca <= bVar1) {
      if ((DAT_802051cd & 1) != 0) {
        DAT_802051cd = DAT_802051cd & 0xfe;
        DAT_802051c9 = DAT_80206d00;
        DAT_802051ca = DAT_80206d03;
        DAT_80206be6 = DAT_80206d01;
        DAT_80206bf2 = DAT_80206d02;
      }
      if ((DAT_80206bdc & 0x1e) == 2) {
        DAT_80206d78 = DAT_80206d78 + '\x01';
      }
      (*DAT_80200710)(8);
      DAT_80206bdc = extraout_v1 & 0xe1;
      FUN_800582b0(DAT_802051c9 - (DAT_80206be8 >> 4));
      DAT_80206bdf = extraout_v1_00 & 0xf0;
      DAT_80206bdd = DAT_80206bdd & 0x1f;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x800585ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80058614 @ 80058614 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80058614(byte *param_1)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  code *pcVar4;
  undefined1 *puVar5;
  char *pcVar6;
  code *pcVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int iVar13;
  char *pcVar14;
  char *local_20;
  
  pcVar4 = DAT_802004d8;
  (*DAT_802004d8)();
  _DAT_80206bec = (ushort)*param_1;
  _DAT_80206bf8 = (ushort)param_1[1];
  _DAT_80206c04 = (ushort)param_1[2];
  DAT_80206be1 = DAT_80206be1 & 0xe0 | param_1[3] & 1 | (param_1[3] >> 4) << 1;
  if ((param_1[3] & 1) != 0) {
    puVar5 = &DAT_80206d7c;
    iVar10 = 0;
    do {
      pcVar7 = pcVar4 + param_1[iVar10 + 4];
      *DAT_80201ca8 = (char)pcVar7;
      iVar13 = DAT_802013dc;
      iVar8 = ((uint)pcVar7 & 0xffff) * 0x80;
      *puVar5 = *(undefined1 *)(iVar8 + DAT_802013dc);
      puVar5[1] = *(undefined1 *)(iVar8 + 1 + iVar13);
      puVar5[2] = *(undefined1 *)(iVar8 + 2 + iVar13);
      puVar5[3] = *(undefined1 *)(iVar8 + 3 + iVar13);
      puVar11 = (undefined1 *)(iVar8 + DAT_80201ca4);
      puVar12 = (undefined1 *)(iVar10 * 0x18 + -0x7fdf9280);
      puVar9 = (undefined1 *)(iVar8 + DAT_80201cac);
      do {
        uVar1 = *puVar11;
        puVar11 = puVar11 + 1;
        *puVar12 = uVar1;
        puVar12 = puVar12 + 1;
      } while (puVar11 != puVar9);
      iVar10 = iVar10 + 1;
      puVar5 = puVar5 + 0x18;
    } while (iVar10 != 2);
    pcVar6 = (char *)0x80206d94;
    iVar10 = 0;
    do {
      pcVar7 = pcVar4 + param_1[(iVar10 + 1U & 1) + 4];
      cVar3 = (char)iVar10;
      *DAT_80201ca8 = (char)pcVar7;
      iVar13 = ((uint)pcVar7 & 0xffff) * 0x80;
      pcVar14 = (char *)(iVar10 * 0x18 + -0x7fdf9280);
      local_20 = (char *)(iVar13 + DAT_802013dc);
      do {
        cVar2 = *pcVar14;
        pcVar14 = pcVar14 + 1;
        *local_20 = cVar3 + cVar2;
        local_20 = local_20 + 1;
      } while (pcVar14 != pcVar6);
      iVar10 = iVar10 + 1;
      *(char *)(iVar13 + 0x14 + DAT_802013dc) = cVar3 + pcVar6[-0x16] + '\x02';
      *(char *)(iVar13 + 0x15 + DAT_802013dc) = cVar3 + pcVar6[-0x15] + '\x02';
      *(char *)(iVar13 + 0x16 + DAT_802013dc) = cVar3 + pcVar6[-0x18] + '\x03';
      pcVar14 = pcVar6 + -0x17;
      pcVar6 = pcVar6 + 0x18;
      *(char *)(iVar13 + 0x16 + DAT_8020148c) = cVar3 + *pcVar14 + '\x03';
    } while (iVar10 != 2);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION FUN_800587ec @ 800587ec */

void FUN_800587ec(undefined1 *param_1)

{
  int extraout_v1;
  undefined1 auStack_18 [16];
  
  (*DAT_8020051c)(*param_1,param_1[1] & 0xf,(byte)param_1[1] >> 4);
  *(undefined1 *)(extraout_v1 + 0x10) = 0x10;
  *(undefined2 *)(extraout_v1 + 0x1e) = 1;
  *(undefined1 *)(extraout_v1 + 0x12) = *param_1;
  (*DAT_80200520)(auStack_18);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8005882c @ 8005882c */

void FUN_8005882c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  FUN_80040e3c(5,0x8004bb81,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80058abc @ 80058abc */

void FUN_80058abc(byte param_1)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int extraout_v1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_68 [32];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined2 local_38;
  byte local_36;
  undefined1 local_35;
  byte local_34;
  uint local_18;
  
  local_18 = DAT_80206bdc >> 1 & 0xf;
  iVar1 = local_18 * 0xc;
  if ((((&DAT_80206be8)[iVar1] & 0xf) == param_1) &&
     ((*(byte *)(iVar1 + -0x7fdf9415) >> 4 & 1) != 0)) {
    *(byte *)(iVar1 + -0x7fdf9415) = *(byte *)(iVar1 + -0x7fdf9415) & 0xef;
    if (DAT_80200584 == 0) {
      (*(code *)0x0)(param_1,0);
      bVar2 = *(byte *)(iVar1 + -0x7fdf9419) >> 4;
      if (((bVar2 & 1) == 0) && (*(byte *)(iVar1 + -0x7fdf9415) >> 5 < 2)) {
        *(byte *)(iVar1 + -0x7fdf9415) = *(byte *)(iVar1 + -0x7fdf9415) | 0x10;
        local_38 = func_0x80017660(&local_48,0,0x2c);
        local_36 = bVar2 & 1;
        local_35 = 0xff;
        local_34 = (&DAT_80206be8)[iVar1] & 0xf;
        local_48 = 0x8005927d;
        local_44 = 0x8004ba99;
        for (uVar3 = 0; uVar3 < 0x1c; uVar3 = uVar3 + 1) {
          local_68[uVar3] = *(undefined1 *)((int)&local_38 + uVar3);
        }
        FUN_8004940c(0x8005927d,0x8004ba99,local_40,local_3c);
        *(char *)(extraout_v1 * 0xc + -0x7fdf9415) =
             *(char *)(extraout_v1 * 0xc + -0x7fdf9415) + ' ';
      }
      else {
        *(int *)(local_18 * 0x34 + -0x7fdf92dc) = *(int *)(local_18 * 0x34 + -0x7fdf92dc) + 1;
      }
    }
    else {
      *(int *)(local_18 * 0x34 + -0x7fdf92e0) = *(int *)(local_18 * 0x34 + -0x7fdf92e0) + 1;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80058bf6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80058c84 @ 80058c84 */

/* WARNING: Instruction at (ram,0x80058d80) overlaps instruction at (ram,0x80058d7e)
    */

void FUN_80058c84(void)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  char extraout_v1;
  int extraout_v1_00;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_68 [32];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined2 local_38;
  undefined1 local_36;
  undefined1 local_35;
  byte local_34;
  uint local_18;
  
  local_18 = DAT_80206bdc >> 1 & 0xf;
  if (DAT_80206be0 != '\x03') {
    func_0x80017660(&local_48,0,0x2c);
    local_38 = *(undefined2 *)(&DAT_80206bec + extraout_v1_00 * 0xc);
    local_36 = 1;
    local_35 = 0xff;
    local_48 = 0x8005927d;
    local_44 = 0x8004ba2d;
    local_34 = (&DAT_80206be8)[extraout_v1_00 * 0xc] & 0xf;
    for (uVar3 = 0; uVar3 < 0x1c; uVar3 = uVar3 + 1) {
      local_68[uVar3] = *(undefined1 *)((int)&local_38 + uVar3);
    }
    uVar3 = local_18;
    uVar2 = FUN_8004940c(0x8005927d,local_18,local_40,local_3c);
    iVar1 = uVar3 * 0xc;
    *(undefined1 *)(iVar1 + -0x7fdf9412) = uVar2;
    if (*(char *)(iVar1 + -0x7fdf9412) != '\0') {
      *(byte *)(iVar1 + -0x7fdf9415) = *(byte *)(iVar1 + -0x7fdf9415) | 1;
    }
    iVar1 = local_18 * 0xc;
    *(byte *)(iVar1 + -0x7fdf9415) =
         *(byte *)(iVar1 + -0x7fdf9415) & 0xf1 |
         ((*(byte *)(iVar1 + -0x7fdf9415) >> 1 & 7) + 1 & 7) << 1;
    (*DAT_80200714)((byte)(&DAT_80206be8)[iVar1] >> 4);
    DAT_80206be0 = extraout_v1;
  }
                    /* WARNING: Could not recover jumptable at 0x80058d92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80058e94 @ 80058e94 */

void FUN_80058e94(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar4 = DAT_80206bdc >> 1 & 0xf;
  iVar3 = uVar4 * 0xc;
  if (((*(byte *)(iVar3 + -0x7fdf9419) >> 4 & 1) == 0) &&
     ((*(byte *)(iVar3 + -0x7fdf9415) >> 1 & 7) < 2)) {
    DAT_80206d7a = DAT_80206d7a + '\x01';
    (*DAT_80200720)(7,param_2,(&DAT_80206be8)[iVar3]);
  }
  else {
    iVar3 = uVar4 * 0xc;
    bVar2 = *(byte *)(iVar3 + -0x7fdf9419) >> 3;
    if ((bVar2 & 1) == 0) {
      DAT_80206d79 = DAT_80206d79 + '\x01';
      uVar1 = *(undefined1 *)(iVar3 + -0x7fdf9412);
      *(byte *)(iVar3 + -0x7fdf9412) = bVar2 & 1;
      FUN_80049734(uVar1);
      iVar3 = (*DAT_80200708)(2,uVar4);
      if (*(int *)(iVar3 + 0x734) == 0) {
        (*(code *)0x0)();
      }
    }
    else {
      DAT_80206be0 = 3;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80058f78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80058f7c @ 80058f7c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x8005902e) */
/* WARNING: Removing unreachable block (ram,0x8005905c) */

undefined4 FUN_80058f7c(void)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined8 uVar6;
  
  uVar6 = (*DAT_8020057c)();
  if ((int)uVar6 == 0) {
                    /* WARNING: Treating indirect jump as return */
    return (int)((ulonglong)uVar6 >> 0x20);
  }
  uVar2 = DAT_80206bdc >> 1 & 0xf;
  bVar1 = DAT_80206bdc & 0xe1;
  DAT_80206bdc = bVar1 | (byte)((uVar2 + 1 & 0xf) << 1);
  if (((DAT_80206bde ^ DAT_80206bdc >> 1) & 0xf) == 0) {
    DAT_80206bdc = bVar1;
  }
  uVar3 = DAT_80206bdc >> 1 & 0xf;
  uVar6 = FUN_800482d4();
  piVar5 = (int *)(uVar3 * 8 + -0x7fdfb3e8);
  *(undefined8 *)piVar5 = uVar6;
  piVar4 = (int *)(uVar2 * 8 + -0x7fdfb3e8);
  if (*piVar4 != 0 || *(int *)(uVar2 * 8 + -0x7fdfb3e4) != 0) {
    uVar3 = *piVar5 - *piVar4;
    if ((uint)*(byte *)(uVar2 + 0x80206d0c) * 1000 < uVar3) {
      *(char *)(uVar2 + 0x80206d0c) = (char)(uVar3 / 1000);
    }
    if ((*(byte *)(uVar2 + 0x80206d0a) == 0) || (uVar3 < (uint)*(byte *)(uVar2 + 0x80206d0a) * 1000)
       ) {
      *(char *)(uVar2 + 0x80206d0a) = (char)(uVar3 / 1000);
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION FUN_8005927c @ 8005927c */

void FUN_8005927c(undefined2 *param_1,uint param_2)

{
  int iVar1;
  code *pcVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar3;
  
  if (param_2 < 0x7d1) {
    iVar1 = FUN_80045448(*(undefined1 *)(param_1 + 1),*(undefined1 *)(param_1 + 2));
    pcVar2 = *(code **)(iVar1 + 0x218);
    (*pcVar2)(*param_1,1,*(undefined1 *)((int)param_1 + 3),4);
    (*DAT_8020059c)(*(undefined1 *)(param_1 + 1),pcVar2,*(undefined1 *)(param_1 + 2));
    uVar3 = FUN_80045110();
    iVar1 = (*(byte *)((int)((ulonglong)uVar3 >> 0x20) + 0x6bdc) >> 1 & 0xf) * 0x34;
    if ((int)uVar3 == 0) {
      *(int *)(iVar1 + -0x7fdf92f0) = *(int *)(iVar1 + -0x7fdf92f0) + 1;
    }
    else {
      *(int *)(iVar1 + -0x7fdf92d8) = *(int *)(iVar1 + -0x7fdf92d8) + 1;
    }
    iVar1 = (*DAT_80200224)(pcVar2,(int)uVar3);
    (**(code **)(iVar1 + 0x228))(pcVar2,*(undefined1 *)(param_1 + 2));
  }
                    /* WARNING: Could not recover jumptable at 0x80059314. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80059318 @ 80059318 */

/* WARNING: Instruction at (ram,0x80059362) overlaps instruction at (ram,0x8005935e)
    */

void FUN_80059318(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((((DAT_802051cf & 0x7f) != 2) && ((DAT_802051d0 & 0xf0) != 0)) && ((DAT_802051d0 & 0xf0) == 0)
     ) {
    FUN_80041688();
  }
  FUN_80043ac0(0xc,0,DAT_80206bc1);
                    /* WARNING: Could not recover jumptable at 0x8005936a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_800593c0 @ 800593c0 */

undefined4 FUN_800593c0(undefined1 param_1)

{
  undefined4 uVar1;
  byte bVar2;
  uint uVar3;
  
  bVar2 = 0;
  if ((DAT_80206bc0 & 1) != 0) {
    bVar2 = DAT_80206bc0 >> 6 & 1;
  }
  uVar3 = (uint)DAT_802003c4 ^ 1;
  (*DAT_802003c4)();
  if ((uVar3 == 0) && (bVar2 == 0)) {
    uVar1 = 1;
    if ((DAT_80206bc0 & 1) != 0) {
      uVar1 = FUN_80043ac0(param_1,1,DAT_80206bc1);
    }
  }
  else {
    uVar1 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}



/* FUNCTION FUN_80059430 @ 80059430 */

/* WARNING: Instruction at (ram,0x80059460) overlaps instruction at (ram,0x8005945c)
    */

void FUN_80059430(void)

{
  if ((DAT_80206bc0 & 1) != 0) {
    DAT_80206bbc = DAT_80206bbc | 1;
  }
  FUN_8004fba4();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80059468 @ 80059468 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_80059468(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION FUN_80059994 @ 80059994 */

void FUN_80059994(void)

{
  int iVar1;
  
  iVar1 = FUN_8004b7d0();
  if ((*(byte *)(iVar1 + 0x6bc0) & 2) != 0) {
    *(undefined1 *)(iVar1 + 0x6bbd) = 2;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80059a2c @ 80059a2c */

/* WARNING: Control flow encountered bad instruction data */

void FUN_80059a2c(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION FUN_80059a60 @ 80059a60 */

void FUN_80059a60(void)

{
  int iVar1;
  
  iVar1 = FUN_8004b77c();
  if ((*(byte *)(iVar1 + 0x6bc0) & 2) != 0) {
    *(undefined1 *)(iVar1 + 0x6bbd) = 3;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80059a88 @ 80059a88 */

void FUN_80059a88(void)

{
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  uint extraout_v1;
  uint uVar5;
  
  iVar3 = FUN_8004b77c();
  (**(code **)(iVar3 + 0x214))(0xff,0x6f,0x24);
  uVar2 = DAT_80206bc2;
  pcVar1 = DAT_802003b8;
  if ((extraout_v1 & 2) != 0) {
    uVar5 = 0xbf;
    uVar4 = (*DAT_802003bc)(DAT_80206bc2,0xbf);
    DAT_80206bbd = (*pcVar1)(uVar2,uVar5 & uVar4);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80059aec @ 80059aec */

void FUN_80059aec(void)

{
  int iVar1;
  
  iVar1 = FUN_8004b77c();
  iVar1 = (**(code **)(iVar1 + 0x214))(0xff,0,0);
  if ((*(byte *)(iVar1 + 0x6bc0) & 2) != 0) {
    *(undefined1 *)(iVar1 + 0x6bbd) = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80059b24 @ 80059b24 */

/* WARNING: Instruction at (ram,0x80059c40) overlaps instruction at (ram,0x80059c3e)
    */

void FUN_80059b24(undefined1 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  uint extraout_v1;
  undefined4 uVar4;
  char cVar5;
  code *UNRECOVERED_JUMPTABLE;
  code *in_pc;
  
  cVar5 = (char)*DAT_8020184c;
  FUN_800457a8(param_1,1);
  if (((((extraout_v1 & 1) == 0) || (DAT_80206bbd == '\x04')) || (DAT_80206bbe == '\x02')) ||
     ((extraout_v1 & 2) != 0)) {
LAB_80059b94:
    puVar1 = &DAT_80200000;
  }
  else {
    in_pc = DAT_80200450;
    iVar3 = (*DAT_80200450)();
    uVar4 = 0xc;
    if (iVar3 != 8) {
      if (iVar3 != 0) goto LAB_80059b94;
      uVar4 = 4;
    }
    cVar5 = DAT_80206bc1;
    puVar1 = (undefined *)FUN_80043ac0(uVar4,0);
  }
  puVar2 = puVar1 + 0x5138;
  if (((puVar1[0x6bdc] & 1) == 0) || ((puVar1[0x6bc0] & 1) == 0)) goto code_r0x80059c30;
  if (puVar1[0x6be2] == -1) {
LAB_80059c0e:
    puVar2 = &DAT_80200000;
  }
  else {
    puVar1[0x6be2] = puVar1[0x6be2] + -1;
    cVar5 = puVar1[0x6be2];
    if (cVar5 != '\0') goto LAB_80059c0e;
  }
  puVar2[0x1aa9] = puVar2[0x1aa9] & 0xdf;
  puVar2[0x1aa5] = puVar2[0x1aa5] & 0x1f;
  puVar2[0x1aa7] = puVar2[0x1aa7] & 0xf0 | puVar2[0x92] & 0xf;
  puVar2[0x1aa8] = cVar5;
  iVar3 = (*DAT_802001c8)(puVar2[0x1ab0] & 0xf);
  iVar3 = (*DAT_80200708)(2,*(byte *)(iVar3 + 0x6bdc) >> 1 & 0xf);
  in_pc = (code *)(*(uint *)(iVar3 + 0x734) & 0xfffffffe);
code_r0x80059c30:
  (*in_pc)();
  (*DAT_80200710)(6);
                    /* WARNING: Could not recover jumptable at 0x80059c48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80059c4c @ 80059c4c */

/* WARNING: Instruction at (ram,0x80059dd8) overlaps instruction at (ram,0x80059dd6)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80059c4c(undefined1 param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte extraout_v1;
  undefined4 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  code *in_pc;
  
  iVar2 = FUN_800457a8(param_1,0,*DAT_8020184c);
  bVar1 = *(byte *)(iVar2 + 0x6bc0);
  if (((((bVar1 & 1) != 0) && (*(char *)(iVar2 + 0x6bbd) != '\x04')) &&
      (*(char *)(iVar2 + 0x6bbe) != '\x02')) && ((bVar1 & 2) == 0)) {
    if ((bVar1 & 0x80) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iVar2 = func_0x8004fbd4(*(undefined1 *)(iVar2 + 0x6bc3));
    if (*(char *)(iVar2 + 0x6bbe) == '\f') {
      uVar5 = 8;
    }
    else {
      if (*(char *)(iVar2 + 0x6bbe) != '\x04') goto code_r0x80059cec;
      uVar5 = 0;
    }
    FUN_80043ac0(uVar5,0,*(undefined1 *)(iVar2 + 0x6bc1));
  }
code_r0x80059cec:
  if (((DAT_80206bdc & 1) != 0) && ((DAT_80206bc0 & 1) != 0)) {
    if ((DAT_80206be1 & 0x40) != 0) {
      DAT_80206be1 = DAT_80206be1 | 0x20;
      iVar2 = FUN_80049b30(DAT_80200720);
      uVar3 = FUN_80049b30(*(undefined4 *)(iVar2 + 0x728));
      uVar4 = 0;
      while ((uVar4 < (uVar3 & 0xf) && ((*(byte *)(uVar4 * 0xc + -0x7fdf9419) & 7) != 2))) {
        uVar4 = uVar4 + 1 & 0xff;
      }
      DAT_80206bdc = DAT_80206bdc & 0xe1 | (byte)((uVar4 & 0xf) << 1);
      (*DAT_802001c4)(DAT_80206be8 & 0xf);
      DAT_80206be1 = extraout_v1 & 0xbf;
    }
    iVar2 = (*DAT_80200708)(2,DAT_80206bdc >> 1 & 0xf);
    in_pc = (code *)(*(uint *)(iVar2 + 0x734) & 0xfffffffe);
  }
  (*in_pc)();
  iVar2 = (*DAT_80200710)(6);
  FUN_800582b0(((_DAT_80206bc8 >> 10) -
               (uint)((byte)(&DAT_80206be8)[(DAT_80206bdc >> 1 & 0xf) * 0xc] >> 4)) -
               ((int)(**(byte **)(iVar2 + 0x1aa4) - 1) >> 5) & 0xff);
                    /* WARNING: Could not recover jumptable at 0x80059e24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80059e28 @ 80059e28 */

/* WARNING: Instruction at (ram,0x80059ee8) overlaps instruction at (ram,0x80059ee6)
    */

undefined8 FUN_80059e28(uint param_1,ushort param_2)

{
  code *pcVar1;
  int extraout_v1;
  undefined4 uVar2;
  int iVar3;
  ushort uVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar5;
  undefined4 *local_20;
  
  iVar3 = ((param_1 & 0xff) + (uint)*DAT_80201828) * 0x80;
  local_20 = (undefined4 *)(iVar3 + DAT_80201488);
  for (uVar4 = 0; uVar4 < param_2; uVar4 = uVar4 + 1) {
    uVar2 = *local_20;
    if (uVar4 == 0) {
      pcVar1 = (code *)(*DAT_802004b0)(0x1998,0xffffffff,uVar2);
    }
    else {
      pcVar1 = DAT_802004b0;
    }
    iVar3 = 0x1998;
    (*pcVar1)(0x1998,0xffffffff,uVar2);
    local_20 = (undefined4 *)(extraout_v1 + 4);
  }
                    /* WARNING: Could not recover jumptable at 0x80059eae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (iVar3 == 0) {
    uVar5 = (*UNRECOVERED_JUMPTABLE)();
    return uVar5;
  }
  iRam8020a710 = iVar3;
  if (iVar3 == 0x28) {
    uRam80204c28 = 2;
    return 0x380200000;
  }
  if (iVar3 == 0x50) {
    uVar2 = 3;
    uRam80204c28 = 3;
  }
  else {
    uVar2 = 1;
    if (iVar3 == 0x14) {
      uRam80204c28 = 1;
      return 0x380200000;
    }
  }
  return CONCAT44(uVar2,&DAT_80200000);
}


