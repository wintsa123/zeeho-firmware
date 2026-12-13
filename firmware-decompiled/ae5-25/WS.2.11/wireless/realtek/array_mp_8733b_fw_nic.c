/* Ghidra decompilation; not original vendor source. */
/* Program: array_mp_8733b_fw_nic.IMEM.bin | Language: MIPS:LE:32:16e */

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
  *DAT_80201804 = 0x800400c9;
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
  
  uVar3 = DAT_802014f4;
  uVar1 = DAT_802014ec;
  puVar2 = DAT_802014e0;
  if (param_1 == '\x01') {
    *DAT_802014e0 = *DAT_802014e0 & DAT_802014e4;
    *DAT_802014e8 = *DAT_802014e8 & uVar1 | DAT_802014f0;
    *puVar2 = *puVar2 | DAT_802014f4;
    *DAT_802014f8 = *DAT_802014f8 & 0xffff3fff | 0x4000;
    uVar5 = DAT_80201500;
    puVar4 = DAT_802014fc;
    *DAT_802014fc = DAT_80201500;
    *puVar4 = uVar5;
    *puVar4 = DAT_80201504;
    *puVar4 = DAT_80201508;
    *puVar4 = DAT_8020150c;
    *puVar4 = DAT_80201510;
    *puVar4 = DAT_80201514;
    *puVar4 = DAT_80201518;
    *puVar4 = DAT_8020151c;
    *puVar4 = DAT_80201520;
    uVar6 = DAT_80201540;
    uVar1 = DAT_802013f4;
    *puVar4 = DAT_80201524;
    uVar5 = DAT_80201528;
    *puVar4 = DAT_80201528;
    *puVar4 = uVar5;
    *DAT_8020152c = *DAT_8020152c | uVar1;
    uVar3 = DAT_80201538;
    uVar1 = DAT_80201534;
    puVar2 = DAT_80201530;
    *DAT_80201530 = *DAT_80201530 & DAT_80201534 | DAT_80201538;
    *DAT_8020153c = *DAT_8020153c & uVar6;
    puVar7 = DAT_80201544;
    *DAT_80201544 = *DAT_80201544 & 0xffffe3ff | 0x1800;
    *puVar7 = *puVar7 & 0xffff1fff | 0xc000;
    *puVar2 = *puVar2 & uVar1 | uVar3;
    *puVar7 = *puVar7 & 0xffffe3ff | 0x1800;
    *puVar7 = *puVar7 & 0xffff1fff | 0xc000;
  }
  else {
    *DAT_802014e8 = *DAT_802014e8 & DAT_802014ec | DAT_80201548;
    uVar1 = DAT_802014e4;
    puVar2 = DAT_802014e0;
    *DAT_802014e0 = *DAT_802014e0 & DAT_802014e4;
    *puVar2 = *puVar2 | uVar3;
    *puVar2 = *puVar2 & uVar1;
    *DAT_802014f8 = *DAT_802014f8 & 0xffff3fff;
    uVar5 = DAT_8020154c;
    puVar4 = DAT_802014fc;
    *DAT_802014fc = DAT_8020154c;
    *puVar4 = uVar5;
    *puVar4 = DAT_80201550;
    *puVar4 = DAT_80201554;
    *puVar4 = DAT_80201558;
    *puVar4 = DAT_8020155c;
    *puVar4 = DAT_80201560;
    *puVar4 = DAT_80201564;
    *puVar4 = DAT_80201568;
    uVar1 = DAT_80201578;
    *puVar4 = DAT_8020156c;
    *puVar4 = DAT_80201570;
    uVar5 = DAT_80201574;
    *puVar4 = DAT_80201574;
    *puVar4 = uVar5;
    *DAT_8020152c = *DAT_8020152c & uVar1;
    *DAT_80201530 = *DAT_80201530 & DAT_80201534 | DAT_8020157c;
    puVar2 = DAT_80201544;
    *DAT_80201544 = *DAT_80201544 & 0xffffe3ff | 0x1000;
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
  
  puVar2 = DAT_8020158c;
  puVar1 = DAT_80201588;
  if (param_1 != '\x01') {
    if (DAT_80206e50 != '\x01') {
      return;
    }
    DAT_80206e50 = 0;
    iVar4 = FUN_800402f8(0);
    **(uint **)(iVar4 + 0x14e8) = **(uint **)(iVar4 + 0x14e8) & DAT_802014ec | DAT_80201548;
    uVar6 = _DAT_80206e38;
    if ((*DAT_80201580 & DAT_80201584) == 0) {
      if ((DAT_80201410 & _DAT_80206e38) == 0) {
        *DAT_802014f8 = *DAT_802014f8 & DAT_802015b0;
        *DAT_802014b8 = uVar6;
        puVar3 = DAT_802015b8;
        puVar5 = DAT_802015b4;
        *DAT_802015b4 = *DAT_802015b4 | 0x10;
        *puVar3 = *puVar3 & 0xfffffffb;
        *puVar5 = *puVar5 & 0xffffffef;
        (*DAT_80200744)(0xfa);
        *DAT_802014b8 = _DAT_80206e38;
        puVar3 = DAT_802015b8;
        *puVar5 = *puVar5 | 0x10;
        *puVar3 = *puVar3 & 0xfffffffb;
        *puVar5 = *puVar5 & 0xffffffef;
        (*DAT_80200744)(0xfa);
        *DAT_802014c8 =
             DAT_80201594 & *(uint *)(extraout_v1_00 + 0x6e38) |
             DAT_80201598 & *(uint *)(extraout_v1_00 + 0x6e3c);
        *DAT_8020158c = 0;
        puVar5 = DAT_802015a8;
        goto LAB_80040ba0;
      }
      *DAT_802014b8 = _DAT_80206e38;
      puVar3 = DAT_802015b8;
      puVar5 = DAT_802015b4;
      *DAT_802015b4 = *DAT_802015b4 | 0x10;
      *puVar3 = *puVar3 & 0xfffffffb;
      *puVar5 = *puVar5 & 0xffffffef;
      (*DAT_80200744)(0xfa);
      *DAT_802014b8 = _DAT_80206e38;
      puVar3 = DAT_802015b8;
      *puVar5 = *puVar5 | 0x10;
      *puVar3 = *puVar3 & 0xfffffffb;
      *puVar5 = *puVar5 & 0xffffffef;
      (*DAT_80200744)(0xfa);
      iVar4 = 0x21;
      *DAT_802014c8 =
           DAT_80201594 & *(uint *)(extraout_v1 + 0x6e38) |
           DAT_80201598 & *(uint *)(extraout_v1 + 0x6e3c);
      *DAT_8020158c = 0;
      uVar6 = *DAT_802015a8;
      puVar5 = DAT_802015a8;
    }
    else {
      *DAT_802014f8 = *DAT_802014f8 & DAT_802015b0;
      *DAT_802014bc = _DAT_80206e40;
      *DAT_802014cc = _DAT_80206e44;
      *DAT_80201588 = 0;
      puVar5 = DAT_802015a4;
LAB_80040ba0:
      uVar6 = *puVar5;
      iVar4 = 0x41;
    }
    *puVar5 = uVar6 & -iVar4;
    *DAT_8020159c = _DAT_80206e48;
    uVar6 = *DAT_802015ac;
    uVar7 = 7;
    goto LAB_80040bce;
  }
  if (DAT_80206e50 == '\x01') {
    if ((*DAT_80201580 & DAT_80201584) == 0) {
      *DAT_8020158c = 0;
      *puVar2 = DAT_8020141c;
    }
    else {
      *DAT_80201588 = 0;
      *puVar1 = DAT_8020141c;
    }
  }
  if (DAT_80206e31 != '\x01') {
    return;
  }
  if (DAT_80206e50 != '\0') {
    return;
  }
  DAT_80206e50 = 1;
  (*DAT_80200744)(1);
  iVar4 = FUN_800402f8();
  **(uint **)(iVar4 + 0x14e8) = **(uint **)(iVar4 + 0x14e8) & DAT_802014ec | DAT_80201590;
  uVar7 = _DAT_80206e40;
  uVar6 = _DAT_80206e38;
  if ((*DAT_80201580 & DAT_80201584) == 0) {
    if ((DAT_80201410 & _DAT_80206e38) == 0) {
      if ((_DAT_80206e38 & 0x400) == 0) {
        *DAT_802014b8 = _DAT_80206e38 | 0x2000;
        *DAT_802014c8 = DAT_80201594 & uVar6 | DAT_80201598 & _DAT_80206e3c;
        uVar6 = _DAT_80206e48 & 0xfffffff0;
      }
      else {
        *DAT_802014b8 = (_DAT_80206e38 & 0xffffc3ff | 0x2800) + 2;
        *DAT_802014c8 = (DAT_80201594 & uVar6 | DAT_80201598 & _DAT_80206e3c) + 2;
        uVar6 = _DAT_80206e48 & 0xffff0fff | 0x2000;
      }
      uVar7 = DAT_802015a0;
      *DAT_8020159c = uVar6;
      *DAT_802014f8 = *DAT_802014f8 | uVar7;
      *DAT_8020158c = DAT_8020141c;
      puVar5 = DAT_802015a8;
      goto LAB_80040912;
    }
    if ((_DAT_80206e38 & 0x400) == 0) {
      *DAT_802014b8 = _DAT_80206e38 | 0x2000;
      *DAT_802014c8 = DAT_80201594 & uVar6 | DAT_80201598 & _DAT_80206e3c;
      uVar6 = _DAT_80206e48 & 0xfffffff0;
    }
    else {
      *DAT_802014b8 = (_DAT_80206e38 & 0xffffc3ff | 0x2800) + 2;
      *DAT_802014c8 = (DAT_80201594 & uVar6 | DAT_80201598 & _DAT_80206e3c) + 2;
      uVar6 = _DAT_80206e48 & 0xffff0fff | 0x2000;
    }
    uVar7 = 0x20;
    *DAT_8020159c = uVar6;
    *DAT_8020158c = DAT_8020141c;
    uVar6 = *DAT_802015a8;
    puVar5 = DAT_802015a8;
  }
  else {
    if ((_DAT_80206e40 & 0x400) == 0) {
      *DAT_802014bc = _DAT_80206e40 | 0x2000;
      uVar6 = DAT_80201594 & uVar7 | DAT_80201598 & _DAT_80206e44;
      puVar5 = DAT_802014cc;
    }
    else {
      *DAT_802014bc = (_DAT_80206e40 & 0xffffc3ff | 0x2800) + 2;
      *DAT_802014cc = (DAT_80201594 & uVar7 | DAT_80201598 & _DAT_80206e44) + 2;
      uVar6 = _DAT_80206e48 & 0xffff0fff | 0x2000;
      puVar5 = DAT_8020159c;
    }
    *puVar5 = uVar6;
    *DAT_802014f8 = *DAT_802014f8 | DAT_802015a0;
    *DAT_80201588 = DAT_8020141c;
    puVar5 = DAT_802015a4;
LAB_80040912:
    uVar6 = *puVar5;
    uVar7 = 0x40;
  }
  *puVar5 = uVar6 | uVar7;
  uVar6 = *DAT_802015ac;
  uVar7 = 3;
LAB_80040bce:
  *DAT_802015ac = uVar6 & 0xffffffe0 | uVar7;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80040bdc @ 80040bdc */

void FUN_80040bdc(uint param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  
  if ((*DAT_80201830 & 0x10) == 0) {
    for (uVar2 = 0x88; uVar2 != (param_1 & 0xff) + 0x88; uVar2 = uVar2 + 1) {
      if (((uVar2 & 0xff00) == 0x1000) || ((uVar2 & 0xff00) == 0)) {
        iVar3 = DAT_80201408;
      }
      else {
        iVar3 = DAT_8020140c;
      }
      uVar1 = *param_2;
      param_2 = param_2 + 1;
      *(undefined1 *)(uVar2 + iVar3) = uVar1;
    }
    return;
  }
  for (uVar2 = 0x11f0; uVar2 != (param_1 & 0xff) + 0x11f0; uVar2 = uVar2 + 1) {
    if (((uVar2 & 0xff00) == 0x1000) || ((uVar2 & 0xff00) == 0)) {
      iVar3 = DAT_80201408;
    }
    else {
      iVar3 = DAT_8020140c;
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
  pcVar1 = (code *)FUN_8005062c(s_CCK_TRX_Setting_80202954);
  if (uVar2 == 0) {
    pcVar1 = (code *)(*DAT_802004b0)(0x2a24,0x2000,0);
  }
  else if ((param_2 & 0xff) == 2) {
    pcVar1 = (code *)(*DAT_802004b0)(0x2a24,0x2000,1);
  }
  (*pcVar1)(param_1);
  FUN_80055030();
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
  FUN_80056654(param_1);
  FUN_80043de4();
                    /* WARNING: Treating indirect jump as return */
  return &DAT_80200000;
}



/* FUNCTION FUN_80040dcc @ 80040dcc */

bool FUN_80040dcc(void)

{
  return DAT_8020485f == '\x10';
}



/* FUNCTION FUN_80040de0 @ 80040de0 */

bool FUN_80040de0(void)

{
  return DAT_8020485f == '\0';
}



/* FUNCTION FUN_80040df0 @ 80040df0 */

bool FUN_80040df0(void)

{
  return DAT_80204862 == '\x01';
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
  
  pcVar1 = &DAT_80202d48;
  iVar2 = 0;
  do {
    if (*pcVar1 == '\0') {
      (&DAT_80202d48)[iVar2 * 5] = 1;
      return &DAT_80202d48 + iVar2 * 5;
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
    (&DAT_80202ce4)[param_1] = param_2;
    return (undefined4 *)&DAT_80200000;
  }
  iRam80202d24 = iRam80202d24 + 1;
  return &DAT_80202ce4;
}



/* FUNCTION FUN_80040e60 @ 80040e60 */

void FUN_80040e60(void)

{
  DAT_80202d10 = (*DAT_80200174)(&DAT_80202ce4,0,100);
  DAT_80202d12 = 0x30;
  FUN_80040e3c(0,0x80057c7d);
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
    (&DAT_80206b60)[uVar1] = (byte)(1 << (param_1 & 7)) | (&DAT_80206b60)[uVar1];
    uVar1 = (*DAT_802005f8)(uVar2,0);
    if (uVar2 == uVar1) {
      _DAT_80206d9c = (ushort)((uint)*DAT_802013d0 >> 0x10) & 0xfff;
    }
  }
  else {
    (&DAT_80206b60)[uVar1] = ~(byte)(1 << (param_1 & 7)) & (&DAT_80206b60)[uVar1];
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
  func_0x8001778c(local_88,&DAT_80200000,0x40);
  iVar2 = func_0x8001778c(local_48,puVar6 + 0x9fc,0x40);
  *(undefined2 *)(iVar2 + 0x6e94) = 0x6000;
  *(undefined2 *)(iVar2 + 0x6e96) = 0x6000;
  for (uVar3 = 0; (&DAT_80202a84)[uVar3] != 0; uVar3 = uVar3 + 1 & 0xffff) {
    *(undefined4 *)((uint)_DAT_80206e96 + DAT_802013d4) = (&DAT_80202a84)[uVar3];
    _DAT_80206e96 = _DAT_80206e96 + 4;
  }
  iVar2 = 0;
  do {
    if ((*(uint *)(iVar2 + DAT_802013d8) & 0x8000) != 0) {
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
        *(int *)((uint)_DAT_80206e96 + DAT_802013d4) = iVar5;
        _DAT_80206e96 = _DAT_80206e96 + 4;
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
  
  puVar1 = puRam802013dc;
  uVar3 = (uint)_DAT_80206e96;
  do {
  } while ((int)*puRam802013dc < 0);
  *puRam802013dc = (uint)(uRam80206e94 >> 3) | *puRam802013dc & uRam802013e0;
  *puVar1 = ((uVar3 - 8 & 0xffff) >> 3) << 0xc | *puVar1 & 0xfff;
  uVar2 = 1;
  if (param_1 == '\0') {
    uVar2 = 2;
  }
  *puRam802013e4 = uVar2;
  do {
  } while ((int)*puRam802013dc < 0);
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
    _DAT_80206e96 = _DAT_80206e96 - 0xbc;
    (*DAT_80200230)(0,(uint)_DAT_80206e96 + DAT_802013e8,DAT_802013ec,0xbc,0,0);
  }
  else {
    iVar2 = (*DAT_80200230)(0,DAT_802013ec,(uint)_DAT_80206e96 + DAT_802013e8,0xbc,0,0);
    sVar1 = (**(code **)(iVar2 + 0x234))(0,0);
    _DAT_80206e96 = sVar1 + 0xbc;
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
  
  uVar3 = (param_1 & 0xff) << 0xb | DAT_802013f4;
  iVar4 = 0;
  do {
    *DAT_802013f8 = uVar3;
    iVar1 = (*DAT_80200494)(0x69b,0x80,0,0x14,auStack_18);
    uVar3 = uVar3 + 0x100;
    puVar2 = (undefined4 *)(param_2 + iVar4);
    iVar4 = iVar4 + 4;
    *puVar2 = **(undefined4 **)(iVar1 + 0x13fc);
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
      uVar3 = DAT_80201410;
      break;
    case 2:
switchD_800412de_caseD_2:
      uVar2 = 4;
      uVar3 = DAT_80201414;
      break;
    case 3:
switchD_800412de_caseD_3:
      uVar2 = 4;
      uVar3 = DAT_80201418;
      break;
    case 4:
switchD_800412de_caseD_4:
      uVar2 = 4;
      uVar3 = DAT_8020141c;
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
      uVar7 = uRam80201420;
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
    pbVar4 = *(byte **)(puVar2 + 0x1424);
    bVar1 = 0xf8;
    bVar5 = *pbVar4;
    goto LAB_80041458;
  }
  switch(param_1) {
  case 0:
    uVar6 = 1;
    uVar7 = uRam80201420;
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
  pbVar4 = *(byte **)(puVar2 + 0x1424);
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
    DAT_80206d97 = param_2;
  }
  else if (param_1 == '\0') {
    DAT_80206d94 = DAT_80206d94 & 0xfe | param_2 & 1;
  }
  else if (param_1 == '\x02') {
    DAT_80206e30 = param_2;
  }
  if ((*DAT_80201428 & 0x10) != 0) {
    *DAT_8020142c = DAT_80206d94 << 7 | DAT_80206d97 & 0x7f;
    *DAT_80201430 = DAT_80206e30;
  }
  return;
}



/* FUNCTION FUN_800415f8 @ 800415f8 */

void FUN_800415f8(void)

{
  undefined4 unaff_retaddr;
  
  (*DAT_80200174)(0x802051d3,0,7,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80041618 @ 80041618 */

void FUN_80041618(undefined1 param_1)

{
  int iVar1;
  
  DAT_80206d94 = DAT_80206d94 & 0xbd;
  DAT_80206d95 = DAT_80206d95 & 0xef;
  DAT_80206da1 = 0;
  DAT_80206d99 = 0;
  DAT_80206da2 = 0;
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
  
  uVar1 = (uint)*DAT_80201434;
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
    DAT_80206d9e = '\x02';
  }
  else {
    if (param_1 != '\x02') {
      return &DAT_80200000;
    }
    if (param_2 == '\0') {
      DAT_80206d9e = cRam802051c1;
    }
    else {
      DAT_80206d9e = param_2 + -1;
    }
  }
  DAT_80206d9f = DAT_80206d9e;
  DAT_80206d94 = DAT_80206d94 | 0x40;
  return (undefined *)0x80205120;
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
  if (((uVar2 == 0) && ((DAT_80206d94 & 4) == 0)) && (DAT_80206e30 < 5)) {
    uVar1 = 1;
    _DAT_80207030 = DAT_80206d94 & 4;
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
  
  if (((DAT_80206d95 & 4) == 0) && (DAT_80206e33 != '\0')) {
    *DAT_8020143c = *DAT_8020143c + '\x01';
  }
  if (((DAT_80206d95 & 4) == 0) && (DAT_80206e33 == '\0')) {
    (*DAT_8020021c)(1,3);
    puVar5 = &DAT_80200000;
  }
  else {
    (*DAT_8020021c)(param_1,0xc);
    iVar2 = FUN_8004156c(1);
    uVar1 = DAT_80206baa;
    pcVar3 = *(code **)(iVar2 + 0x3b8);
    uVar6 = 0x7f;
    uVar4 = (*DAT_802003bc)(DAT_80206baa,0x7f);
    iVar2 = (*pcVar3)(uVar1,uVar6 & uVar4);
    uVar1 = DAT_80206baa;
    pcVar3 = *(code **)(iVar2 + 0x3b8);
    uVar6 = 0xdf;
    uVar4 = (*DAT_802003bc)(DAT_80206baa,0xdf);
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
  
  if ((DAT_80206d95 & 8) == 0) {
    puVar4 = &DAT_80200000;
  }
  else {
    (*DAT_8020021c)(1,1);
    FUN_8004156c();
    uVar1 = DAT_80206baa;
    pcVar3 = DAT_802003b8;
    iVar5 = 0x80;
    uVar2 = (*DAT_802003bc)(DAT_80206baa,0x80);
    iVar5 = (*pcVar3)(uVar1,(-iVar5 | uVar2) & 0xff);
    uVar1 = DAT_80206baa;
    pcVar3 = *(code **)(iVar5 + 0x3b8);
    uVar6 = 0x20;
    uVar2 = (*DAT_802003bc)(DAT_80206baa,0x20);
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
  uVar1 = DAT_80206baa;
  pcVar5 = *(code **)(iVar2 + 0x3b8);
  uVar4 = 0xbf;
  uVar3 = (*DAT_802003bc)(DAT_80206baa,0xbf);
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
  uVar1 = DAT_80206baa;
  pcVar3 = *(code **)(iVar2 + 0x3b8);
  uVar4 = (*DAT_802003bc)(DAT_80206baa);
  iVar2 = (*pcVar3)(uVar1,((uint)((ulonglong)uVar4 >> 0x20) | (uint)uVar4) & 0xff);
  (**(code **)(iVar2 + 0x468))(4);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80041ac8 @ 80041ac8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80041ac8(void)

{
  _DAT_80206e74 = 20000;
  DAT_80206e80 = (DAT_80206de5 + '\x05') * '\b';
  DAT_80206e79 = 1;
  _DAT_80206e5c = 0;
  _DAT_80206e60 = 0;
  _DAT_80206e64 = 0;
  _DAT_80206e68 = 0;
  _DAT_80206e6c = 0;
  _DAT_80206e70 = 0;
  DAT_80206e78 = 0;
  _DAT_80206e7a = 0;
  DAT_80206e7d = 0;
  DAT_80206e83 = 0;
  DAT_80206e7f = 0;
  DAT_80206e7c = DAT_80206e80;
  DAT_80206e81 = 0;
  DAT_80206e82 = 0;
  DAT_80206e84 = 0;
  DAT_80206e85 = 0;
  DAT_80206e86 = 0;
  _DAT_80206e88 = 0;
  return;
}



/* FUNCTION FUN_80041b38 @ 80041b38 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80041b38(char param_1,char param_2,char param_3)

{
  byte bVar1;
  
  if ((DAT_80206d95 & 0x20) == 0) {
    if ((DAT_80206d94 & 1) == 0) {
      bRam80206db3 = 0x30;
      param_3 = param_3 + '0';
      bRam80206db2 = 0x28;
    }
    else {
      bRam80206db3 = (DAT_80206de5 + '\x05') * '\b';
      bRam80206db2 = (DAT_80206de5 + '\x03') * '\b';
    }
    if (bRam80206db2 < DAT_80206db1) {
      DAT_80206da0 = param_3 + (param_2 - bRam80206db2);
      DAT_80206db4 = bRam80206db3 - bRam80206db2;
    }
    else {
      DAT_80206db4 = (param_1 + bRam80206db3) - param_2;
      DAT_80206da0 = param_3;
    }
    if (bRam80206db3 + 0x50 < (uint)DAT_80206db4) {
      DAT_80206db4 = (byte)(bRam80206db3 + 0x50);
    }
    bVar1 = DAT_80206db4;
    _DAT_80206dac = (ushort)(DAT_80206db4 >> 3);
    *DAT_80201440 = DAT_80206db4 >> 3;
    *DAT_80201444 = bVar1 & 7 | *DAT_80201444 & 0xf8;
    DAT_80206d95 = DAT_80206d95 & 0xbf;
  }
  else {
    DAT_80206d95 = DAT_80206d95 | 0x40;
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
  
  if (((DAT_802051b8 & 0xf) == 1) || (uStack_18 = 1, (DAT_802051b8 & 0xf) != 0)) {
    uStack_18 = (uint)DAT_80206d9e;
  }
  _DAT_80206de8 = (_DAT_80206de8 + -0x46) - (uint)_DAT_80206e36;
  _DAT_80206e70 = _DAT_80206e6c;
  _DAT_80206dec = _DAT_80206dec + 0x46;
  uVar2 = _DAT_80206de8;
  if (_DAT_80206dec <= _DAT_80206de8) {
    uVar4 = _DAT_80206de8 - _DAT_80206dec;
    _DAT_80206e5c = _DAT_80206e60;
    uVar2 = _DAT_80206e60;
    if (uVar4 < _DAT_80206e60) {
      uVar2 = uVar4;
    }
    uVar5 = _DAT_80206de8 - _DAT_80206e6c;
    _DAT_80206e64 = _DAT_80206e68;
    _DAT_80206e60 = uVar4;
    _DAT_80206e6c = _DAT_80206de8;
    if (DAT_80206e79 == '\x01') {
      DAT_80206db5 = '`';
      DAT_80206db1 = 0;
      DAT_80206db0 = 0;
      _DAT_80206e68 = uVar2;
      uVar2 = FUN_80041c34(0,0,0x60,3);
      if (((uVar2 != 0) && (uVar5 < uStack_18 * iRam80201448 + 50000)) &&
         (uStack_18 * iRam80201448 - 50000 < uVar5)) {
        DAT_80206e78 = DAT_80206e78 + '\x01';
        if (_DAT_80206e60 < uVar2) {
          if (_DAT_80206e60 < _DAT_80206e74) {
            _DAT_80206e74 = _DAT_80206e60;
          }
        }
        else if (uVar2 < _DAT_80206e74) {
          _DAT_80206e74 = uVar2;
        }
      }
      uVar2 = _DAT_80206e6c;
      if (DAT_80206e78 == ' ') {
        DAT_80206e79 = '\0';
        DAT_80206e78 = '\0';
        DAT_80206e81 = (char)(_DAT_80206e74 >> 8);
        _DAT_80206e74 = 20000;
      }
    }
    else {
      if (DAT_80206e85 != '\0') {
        if (uVar2 < _DAT_80206e68) {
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
        _DAT_80206e7a = sVar3 + _DAT_80206e7a;
        if ((uStack_18 * iRam80201448 + 50000 < uVar5) || (uVar5 < uStack_18 * iRam80201448 - 50000)
           ) {
          if (uVar5 < uStack_18 * iRam80201448 + iRam8020144c) {
            DAT_80206e86 = DAT_80206e86 + 1;
          }
          _DAT_80206e7a = 0;
        }
        else if (uVar4 < 0x2711) {
          DAT_80206da3 = DAT_80206da3 + '\x01';
          _DAT_80206e88 = uVar4 + _DAT_80206e88;
        }
        if ((ushort)(DAT_80206db0 + 1) < _DAT_80206e7a >> 7) {
          DAT_80206db1 = DAT_80206e7f + DAT_80206db0 + 1;
        }
        else {
          DAT_80206db1 = (char)(_DAT_80206e7a >> 7) + DAT_80206e7f;
        }
        if ((DAT_80206da3 == -0x80) || (0xf < DAT_80206e86)) {
          DAT_80206db0 = 0;
          _DAT_80206e7a = 0;
          if ((_DAT_80206e88 >> 7 < 0x5dd) && (DAT_80206e86 < 0x10)) {
code_r0x800420ae:
            DAT_80206db5 = bRam80206e7e;
          }
          else {
            if ((DAT_80206e86 < 0x10) && (500 < _DAT_80206e88 >> 7)) {
              if (DAT_80206e83 < 3) {
                DAT_80206e83 = DAT_80206e83 + 1;
                DAT_80206e7f = DAT_80206e7f + 1;
              }
              goto code_r0x800420ae;
            }
            DAT_80206e83 = 0;
            DAT_80206e80 = (DAT_80206de5 + '\x05') * '\b';
            DAT_80206e7f = 0;
            DAT_80206e7d = 0;
            DAT_80206e85 = '\0';
            bRam80206e7e = '\0';
            DAT_80206e79 = '\x01';
            DAT_80206db5 = '`';
          }
          DAT_80206da3 = '\0';
          DAT_80206da4 = 0;
          _DAT_80206e88 = 0;
          DAT_80206e86 = 0;
          DAT_80206db1 = DAT_80206e7f;
        }
        _DAT_80206e68 = uVar2;
        FUN_80041c34(DAT_80206db0,DAT_80206db1,DAT_80206db5);
        goto code_r0x800420f6;
      }
      if (uVar2 < _DAT_80206e68) {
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
      _DAT_80206e7a = sVar3 + _DAT_80206e7a;
      if ((uVar5 < uStack_18 * iRam80201448 + 50000) && (uStack_18 * iRam80201448 - 50000 < uVar5))
      {
        uVar5 = (uVar4 >> 7) + (uint)DAT_80206e82;
        if (uVar5 < DAT_80206e80) {
          DAT_80206e80 = (byte)uVar5;
        }
        uVar4 = (uVar4 >> 7) + (uint)DAT_80206e82;
        if (DAT_80206e7d < uVar4) {
          DAT_80206e7d = (byte)uVar4;
        }
      }
      else {
        _DAT_80206e7a = 0;
      }
      DAT_80206e82 = (byte)(_DAT_80206e7a >> 7);
      DAT_80206db1 = DAT_80206e82 + DAT_80206e81;
      if (DAT_80206e7c < DAT_80206db1) {
        DAT_80206db1 = DAT_80206e7c;
      }
      DAT_80206db0 = 0;
      DAT_80206db5 = '`';
      _DAT_80206e68 = uVar2;
      cVar1 = FUN_80041c34(0,DAT_80206db1,0x60,3);
      DAT_80206e84 = cVar1 + '\x01';
      uVar2 = _DAT_80206e6c;
      if (DAT_80206e84 == '@') {
        DAT_80206e84 = '\0';
        _DAT_80206e7a = 0;
        DAT_80206e7f = (DAT_80206e80 >> 1) + DAT_80206e81;
        bRam80206e7e = DAT_80206e81 + DAT_80206e7d + cRam80206e55 + 8;
        DAT_80206e85 = '\x01';
        if (bRam80206e7e < 0x60) {
          bRam80206e7e = 0x60;
        }
        DAT_80206db5 = bRam80206e7e + 0x10;
        DAT_80206da4 = 0;
        bRam80206e7e = DAT_80206db5;
      }
    }
  }
  _DAT_80206e6c = uVar2;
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
  
  if (DAT_802051be < DAT_80206da1) {
    DAT_80206da4 = DAT_80206da4 + '\x01';
  }
  DAT_80206db0 = DAT_80206db0 + '\x01';
  DAT_80206db5 = (DAT_80206da1 - 2) * '\b' + DAT_80206da0;
  FUN_80041c34(DAT_80206db0,DAT_80206db1,DAT_80206db5,unaff_retaddr);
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
  (*DAT_80200520)(local_18,DAT_802051ba,param_3,unaff_retaddr);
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
  
  local_28 = DAT_80200e70;
  local_24 = DAT_80200e74;
  local_18 = param_1 & 0xff;
  local_20 = DAT_80200e78;
  uVar2 = (uint)DAT_80200488 ^ 1;
  (*DAT_80200488)(DAT_802051d4);
  if ((uVar2 == 0) && ((DAT_802051b7 & 0x7f) != 0)) {
    uVar1 = *(ushort *)((int)&local_28 + local_18 * 2);
    if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
      uVar2 = *(uint *)((uint)*(ushort *)((int)&local_28 + local_18 * 2) + DAT_80201408);
    }
    else {
      uVar2 = *(uint *)((uint)uVar1 + DAT_8020140c);
    }
    if ((uVar2 & 0x2000) == 0) {
      _DAT_80207028 = _DAT_80207028 + 1;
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
  iVar1 = (*DAT_80200178)(0x80207014,(int)pcVar2 * 0x80 + DAT_80201480,0x10);
  *(uint *)(iVar1 + 0x6ea0) = (uint)*(byte *)(iVar1 + 0x7019) << 7;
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
  (*DAT_80200178)(0x80207296,iVar3 + 0x28 + DAT_802013d4);
  (*DAT_80200178)(0x802072e2,iVar3 + 0x2a + *(int *)(puVar1 + 0x13d4),2);
  puVar1 = &DAT_80200000;
  (*DAT_80200178)(0x80207428,iVar3 + 0x2c + *(int *)(extraout_v1 + 0x13d4));
  iVar3 = (*DAT_80200178)(0x802072e8,iVar3 + 0x30 + *(int *)(puVar1 + 0x13d4),0xa0);
  (*DAT_80200178)(0x802072d0,iVar3 + 0xd0 + DAT_802013d4,1);
  (*DAT_80200178)(0x802072e0,iVar3 + 0xd1 + *(int *)(extraout_v1_00 + 0x13d4),1);
  (*DAT_80200178)(0x802072d4,iVar3 + 0xd1 + *(int *)(extraout_v1_01 + 0x1484),4,unaff_retaddr);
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
  *DAT_8020148c = *DAT_8020148c & DAT_80201490;
  *DAT_80201494 = 0;
  *DAT_80201498 = *DAT_80201498 | DAT_80201410;
  bVar1 = *DAT_8020149c;
  do {
    if ((bVar1 & 1) == 0) break;
    iVar3 = iVar3 + 1;
    iVar2 = (*DAT_80200744)(10);
    bVar1 = **(byte **)(iVar2 + 0x149c);
  } while (iVar3 != 0xfb);
  *DAT_802014a0 = *DAT_802014a0 | DAT_802013f4;
  *DAT_802014a4 = DAT_80206ed7;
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
  func_0x8001778c(puVar4,puVar3,0x138);
  for (; puVar4 != puVar3; puVar4 = puVar4 + 2) {
    uVar1 = *puVar4 & 0xff00;
    if ((uVar1 == 0x1000) || (uVar1 == 0)) {
      iVar2 = DAT_80201408;
    }
    else {
      iVar2 = DAT_8020140c;
    }
    *(uint *)(*puVar4 + iVar2) = puVar4[1];
  }
  *DAT_802014a8 = DAT_802014ac;
  *DAT_802014b0 = DAT_802014b4;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800426d4 @ 800426d4 */

bool FUN_800426d4(void)

{
  return (DAT_802051b7 & 0x7f) == 0;
}



/* FUNCTION FUN_800426e8 @ 800426e8 */

undefined * FUN_800426e8(void)

{
  undefined4 unaff_retaddr;
  
  (*DAT_80200174)(&DAT_802051c5,0,7,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return &DAT_80200000;
}



/* FUNCTION FUN_80042708 @ 80042708 */

byte FUN_80042708(void)

{
  return DAT_802051c5 >> 1 & 1;
}



/* FUNCTION FUN_80042718 @ 80042718 */

void FUN_80042718(void)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  
  if (((in_v0 != 0) ||
      ((((FUN_80042708(), DAT_802004dc == 0 && ((*(code *)0x0)(), *DAT_802014d0 == '\0')) &&
        ((DAT_80207050 & 1) == 0)) && (((*DAT_802014d4 & 2) != 0 && (*DAT_802014d8 == '\0')))))) &&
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
  return DAT_802051c5 & 1;
}



/* FUNCTION FUN_800427b4 @ 800427b4 */

bool FUN_800427b4(byte param_1)

{
  return DAT_802051c5 >> 5 == param_1;
}



/* FUNCTION FUN_800427cc @ 800427cc */

uint FUN_800427cc(void)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_800427a4();
  uVar1 = (uint)((ulonglong)uVar2 >> 0x20);
  if ((int)uVar2 != 0) {
    uVar1 = DAT_80206e8f & 1;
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
  
  if ((DAT_802051c5 & 4) != 0) {
    DAT_80206e8d = DAT_802051c7 * DAT_802051c6;
    if (DAT_80206e8e < 2) {
      if (DAT_80206e8e == 1) {
        (*DAT_802001c8)(param_1);
        if ((extraout_v1 & 0x10) != 0) goto code_r0x800428ea;
        iVar1 = FUN_8004af88(param_1,DAT_80206e8d);
        pcVar2 = *(code **)(iVar1 + 0x1d0);
      }
      else {
        if (DAT_80206e8e == 0) goto code_r0x800428ea;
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
    *(byte *)(iVar1 + 0x6e8f) = *(byte *)(iVar1 + 0x6e8f) & 0xfe;
  }
  else if ((DAT_802051c5 & 4) != 0) {
    (*DAT_8020024c)(0x80043e65,0,(uint)DAT_802051c8 * 10,1,0);
    DAT_80206e8f = extraout_v1 | 1;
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
  *(undefined1 *)(iVar1 + 0x6e32) = 1;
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
  func_0x8005002c();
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
      *DAT_80201724 = 8;
      *(undefined1 *)DAT_802015f0 = 0x80;
      iVar5 = 0;
      do {
        uVar6 = iVar5 << 1;
        iVar5 = iVar5 + 1;
        *DAT_8020160c = uVar6 | DAT_80201728;
      } while (iVar5 != 0x20);
      iVar5 = 0;
      do {
        puVar1 = DAT_8020160c;
        uVar6 = iVar5 << 1;
        iVar5 = iVar5 + 1;
        *DAT_8020160c = uVar6 | DAT_8020172c;
      } while (iVar5 != 0x20);
      *puVar1 = 0;
      *DAT_802015d4 = *DAT_802015d4 | DAT_8020171c;
      *DAT_80201720 = DAT_80201730;
    }
    else {
      *DAT_802015e0 = *DAT_802015e0 & DAT_802015e4 | DAT_802015e8;
      *DAT_802015ec = *DAT_802015ec | DAT_80201414;
      puVar2 = DAT_802015f0;
      *DAT_802015f0 = *DAT_802015f0 | 0x80;
      *DAT_802015f4 = DAT_802015f8;
      *DAT_802015fc = DAT_80201600;
      *DAT_802015dc = _DAT_8020700c;
      puVar1 = DAT_802015d4;
      *DAT_802015d4 = *DAT_802015d4 | _DAT_80207010;
      *DAT_80201604 = DAT_80201608;
      uVar6 = DAT_80201610;
      puVar3 = DAT_8020160c;
      *DAT_8020160c = 0;
      *puVar3 = uVar6;
      *puVar3 = DAT_80201614;
      *puVar3 = DAT_80201618;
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
      *puVar3 = 0;
      *DAT_80201710 = DAT_80201714;
      puVar4 = DAT_80201718;
      *DAT_80201718 = 1;
      *puVar4 = 0;
      *puVar1 = *puVar1 | DAT_8020171c;
      *DAT_80201720 = _DAT_80206f80;
      *DAT_802015d0 = _DAT_80206f84;
      uVar6 = FUN_8004dd7c(param_2);
      *puVar2 = uVar6 & 0xffffff7f;
    }
  }
  else if (param_3 != 0) {
    *DAT_802015c8 = 0x53;
    puVar1 = DAT_802015d4;
    _DAT_80206f80 = *DAT_802015cc;
    _DAT_80206f84 = *DAT_802015d0;
    _DAT_80206f88 = *DAT_802015d4 & DAT_802015d8;
    iVar5 = FUN_8004de6c();
    _DAT_8020700c = **(undefined4 **)(iVar5 + 0x15dc);
    _DAT_80207010 = *puVar1 & DAT_80201538;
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
  
  puVar4 = DAT_8020178c;
  if (param_1 != '\0') {
    if (param_2 == '\0') {
      _DAT_80206efc = *DAT_80201734 & DAT_80201738;
      _DAT_80206f00 = *DAT_8020173c & DAT_80201740;
      _DAT_80206f08 = *DAT_80201744 & 0x1f;
      *DAT_80201748 = *DAT_80201748 | DAT_8020141c;
      puVar4 = (uint *)&DAT_80206f10;
      iVar6 = 3;
      do {
        puVar1 = DAT_80201748;
        *DAT_80201748 = iVar6 << 0xb | *DAT_80201748 & DAT_8020174c;
        iVar6 = iVar6 + 6;
        *puVar4 = *puVar1 & 0xffffffc0;
        puVar4 = puVar4 + 1;
      } while (iVar6 != 0x45);
      _DAT_80206f3c = *DAT_80201750 & DAT_80201418;
      _DAT_80206f40 = *DAT_80201754 & DAT_80201418;
      _DAT_80206f44 = *DAT_80201754 & DAT_80201758;
      _DAT_80206f48 = *DAT_80201754 & 0x1c00;
      DAT_80206ed7 = *DAT_802014a4;
      _DAT_80206edc = *DAT_802014b8;
      _DAT_80206ee0 = *DAT_8020158c;
      _DAT_80206ee4 = *DAT_802014c8;
      _DAT_80206ee8 = *DAT_802015a8;
      _DAT_80206f54 = *DAT_8020175c & 0x3f00;
      _DAT_80206f58 = *DAT_80201760 & 0x3f0;
      _DAT_80206f60 = *DAT_80201764 & DAT_80201768;
      _DAT_80206f64 = *DAT_80201764 & 0xf000;
    }
    else {
      _DAT_80206f0c = *DAT_8020176c & DAT_80201740;
      DAT_80206ed7 = *DAT_802014a4;
      _DAT_80206eec = *DAT_802014bc;
      _DAT_80206ef0 = *DAT_80201588;
      _DAT_80206ef4 = *DAT_802014cc;
      _DAT_80206ef8 = *DAT_802015a4;
      _DAT_80206f5c = *DAT_80201770 & 0x3f0;
      _DAT_80206f68 = *DAT_80201774 & 0xf000;
    }
    *DAT_802015e0 = *DAT_802015e0 & DAT_802015e4 | DAT_802015e8;
    puVar2 = DAT_8020177c;
    _DAT_80206f6c = *DAT_80201778;
    *DAT_8020177c = DAT_80201780;
    puVar3 = DAT_80201784;
    _DAT_80206f70 = *DAT_80201784;
    *puVar2 = DAT_80201788;
    _DAT_80206f74 = *puVar3;
    goto LAB_800434ce;
  }
  if (param_2 == '\0') {
    *DAT_8020178c = *DAT_8020178c & 0xfffffdff;
    *puVar4 = _DAT_80206efc >> 0xf | *puVar4 & 0xffffffe0;
    *DAT_80201790 = *DAT_80201790 | 4;
    *DAT_8020173c = *DAT_8020173c & DAT_80201794 | _DAT_80206f00;
    iVar6 = 3;
    *DAT_80201748 = *DAT_80201748 | DAT_8020141c;
    *DAT_80201798 = *DAT_80201798 | 0x8000;
    puVar4 = (uint *)&DAT_80206f10;
    do {
      puVar1 = DAT_80201748;
      *DAT_80201748 = iVar6 << 0xb | *DAT_80201748 & DAT_8020174c;
      iVar6 = iVar6 + 6;
      uVar8 = *puVar4;
      puVar4 = puVar4 + 1;
      *DAT_8020179c = *DAT_8020179c & 0xffffffc0 | uVar8;
      uVar8 = DAT_802017a0;
    } while (iVar6 != 0x45);
    *puVar1 = *puVar1 & DAT_802017a0;
    *DAT_80201798 = *DAT_80201798 & 0xffff7fff;
    puVar4 = DAT_802017a4;
    *DAT_802017a4 = *DAT_802017a4 | 0x1000;
    *puVar4 = *puVar4 & uVar8;
    uVar8 = DAT_802017a8;
    *puVar4 = *puVar4 & DAT_802017a8;
    if ((*DAT_802017ac & 0x30) == 0x20) {
      uVar7 = *DAT_802017b0;
      uVar5 = _DAT_80206f08 << 0xe;
LAB_800432f6:
      *DAT_802017b0 = uVar5 | uVar7 & uVar8;
    }
    else if ((*DAT_802017ac & 0x30) == 0x10) {
      uVar7 = *DAT_802017b0;
      uVar5 = _DAT_80206f08 << 9;
      uVar8 = 0xffffc1ff;
      goto LAB_800432f6;
    }
    uVar8 = DAT_802017b4;
    puVar4 = DAT_80201750;
    *DAT_80201750 = *DAT_80201750 & DAT_802017b4 | _DAT_80206f3c;
    *puVar4 = *puVar4 | 0x4000;
    puVar4 = DAT_80201754;
    *DAT_80201754 = *DAT_80201754 & uVar8 | _DAT_80206f40;
    *puVar4 = *puVar4 & DAT_802017b8 | _DAT_80206f44;
    *puVar4 = *puVar4 & 0xffffe3ff | _DAT_80206f48;
    *DAT_80201798 = 8;
    *DAT_802017bc = 1;
    *DAT_8020179c = _DAT_80206f54 >> 5 | 0x4004;
    *DAT_802017c0 = 0;
    *DAT_80201760 = *DAT_80201760 & 0xfffffc0f | _DAT_80206f58;
    puVar4 = DAT_80201764;
    *DAT_80201764 = *DAT_80201764 & DAT_802017c4 | _DAT_80206f60;
    *puVar4 = *puVar4 & 0xffff0fff | _DAT_80206f64;
  }
  else {
    *DAT_802017c8 = *DAT_802017c8 | 4;
    *DAT_8020176c = *DAT_8020176c & DAT_80201794 | _DAT_80206f0c;
    *DAT_80201770 = *DAT_80201770 & 0xfffffc0f | _DAT_80206f5c;
    *DAT_80201774 = *DAT_80201774 & 0xffff0fff | _DAT_80206f68;
  }
  *DAT_802015e0 = *DAT_802015e0 & DAT_802015e4 | DAT_802015e8;
  *DAT_80201778 = _DAT_80206f6c;
  puVar2 = DAT_8020177c;
  *DAT_8020177c = DAT_80201780;
  puVar3 = DAT_80201784;
  *DAT_80201784 = _DAT_80206f70;
  *puVar2 = DAT_80201788;
  uVar8 = DAT_80201414;
  *puVar3 = _DAT_80206f74;
  *DAT_802015ec = *DAT_802015ec | uVar8;
  param_1 = '\0';
LAB_800434ce:
  FUN_80042a6c(param_1,param_2,_DAT_80206f78,unaff_retaddr);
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
  
  *DAT_802017e0 = *DAT_802017e0 & 0xfe;
  DAT_80206e51 = (*DAT_80201580 & DAT_80201584) != 0;
  if ((bool)DAT_80206e51) {
    _DAT_80206f78 = *DAT_802015d4;
    uVar2 = DAT_8020157c;
  }
  else {
    _DAT_80206f78 = *DAT_802015d4;
    uVar2 = DAT_802017e8;
  }
  _DAT_80206f78 = _DAT_80206f78 & uVar2;
  iVar1 = FUN_80042f0c(1,DAT_80206e51);
  **(uint **)(iVar1 + 0x148c) = **(uint **)(iVar1 + 0x148c) | DAT_80201414;
  if (DAT_80206e98 == '\0') {
    DAT_80206e98 = FUN_80040f48();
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
  (*DAT_80200488)(DAT_802051d4);
  if (uVar2 == 0) {
    DAT_80206d95 = DAT_80206d95 & 0xf7;
    (*DAT_80200214)(&local_40,0x6f,0x2c);
    local_30 = func_0x800176bc();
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
  DAT_80206d95 = DAT_80206d95 | 2;
  iVar1 = FUN_8004156c(1,0xe);
  (**(code **)(iVar1 + 0x468))(0xe);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800437e0 @ 800437e0 */

void FUN_800437e0(undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 unaff_retaddr;
  
  FUN_80057af4(4,param_2,param_1,unaff_retaddr,param_4);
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
    uVar5 = (uint)DAT_8020406a - (uint)DAT_80204069;
    if ((int)uVar5 < 0) {
      uVar5 = (DAT_8020406a + 0x28) - (uint)DAT_80204069;
    }
    uVar5 = uVar5 & 0xff;
    *(undefined1 *)(param_1 + (uint)*param_2) = 1;
    *(byte *)(param_1 + (uint)*param_2 + 1) = DAT_80204069 * '\f' + '\x02';
    *(undefined1 *)(param_1 + (uint)*param_2 + 2) = DAT_80204068;
    *param_2 = *param_2 + 3;
    *(byte *)(param_1 + (uint)*param_2) = DAT_80204069;
    *param_2 = *param_2 + 1;
    bVar2 = 0;
    while ((bVar2 < DAT_80204069 && (*param_2 + 0xc < 0xdb))) {
      cVar3 = (*DAT_80200178)(param_1 + (uint)*param_2,uVar5 * 0xc + -0x7fdfbf94,0xc);
      uVar5 = uVar5 + 1 & 0xff;
      uVar6 = uVar5 ^ 0x28;
      *param_2 = cVar3 + 0xc;
      uVar5 = uVar5 & (int)(-uVar6 | uVar6) >> 0x1f;
      bVar2 = bVar2 + 1;
    }
    if (DAT_80204069 == bVar2) break;
    pcVar4 = (char *)(param_1 + (bVar1 + 1 & 0xff));
    pcVar4[2] = bVar2;
    *pcVar4 = bVar2 * '\f' + '\x02';
    cVar3 = FUN_800437e0(0,0,param_1,*param_2);
    DAT_80204069 = cVar3 - bVar2;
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
  
  if (_DAT_80204058 != 0) {
    local_18[0] = 0;
    FUN_80041168(0x80203f78,0,0x14,&DAT_80204054);
    *(char *)(extraout_v1 + 0x10) = *(char *)(extraout_v1 + 0x10) + '\x16';
    FUN_80043800(0x80203f78,local_18);
  }
  FUN_800437e0(0,0,0x80203f78);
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
    sRam80207040 = sRam80207040 + 1;
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_80045110();
    _DAT_80207048 = _DAT_80207048 + 1;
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
  
  if ((DAT_802051ef & 1) == 0) {
    iVar2 = 0;
    uVar1 = FUN_80041688();
    if (iVar2 == 0) {
      uVar1 = uVar1 ^ 1;
      func_0x80049358();
      if ((((uVar1 == 0) && ((DAT_80206d99 & 3) == 0)) && (DAT_80206e30 == '\0')) &&
         ((((DAT_80206d99 & 4) == 0 && ((DAT_80206d99 & 0x10) == 0)) &&
          (((DAT_80206d94 & 0x20) != 0 && (cRam80206b86 == '\0')))))) {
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
      DAT_80206e30 = 0xc;
    }
    else {
      FUN_800427a4();
      DAT_80206e30 = 8;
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
  
  if (DAT_802051c5 >> 5 == param_1) {
    if (DAT_80206e8d < param_2) {
      DAT_80206e8d = 0;
    }
    else {
      DAT_80206e8d = DAT_80206e8d - param_2;
    }
    if (DAT_80206e8d == 0) goto code_r0x80043dc6;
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
  DAT_80206e8e = DAT_802051c7 * DAT_802051c6;
  FUN_80043d88(param_1,DAT_80206e8e);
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
  DAT_80206e8e = 1;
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
  
  DAT_80206e8f = DAT_80206e8f & 0xfe;
  FUN_80043cc0(0,DAT_802051c5 >> 5,param_3,unaff_retaddr);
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
  
  DAT_80206d99 = DAT_80206d99 | 0x10;
  uVar1 = (uint)DAT_80206da1;
  if (1 < uVar1) {
    uVar1 = uVar1 - 1;
  }
  (*DAT_80200248)(0x154,0,uVar1 + (DAT_80206da0 >> 3));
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
  
  DAT_80206da5 = 0;
  if ((DAT_802051b7 & 0x7f) != 0) {
    uVar2 = (uint)DAT_80200488 ^ 1;
    (*DAT_80200488)(DAT_802051d4);
    if (uVar2 == 0) {
      iVar1 = FUN_8004af88(param_1,DAT_80206d9e);
      _DAT_80206dec = (**(code **)(iVar1 + 0x590))(param_1,0);
      DAT_80206d95 = extraout_v1 | 0x20;
      DAT_80206d9f = 0;
      if ((((DAT_802051b6 & 1) != 0) || ((DAT_80206ba8 & 1) != 0)) && (DAT_802003c4 != (code *)0x0))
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
  
  DAT_80206da5 = 0;
  if ((DAT_802051b7 & 0x7f) != 0) {
    uVar1 = (uint)DAT_80200488 ^ 1;
    (*DAT_80200488)(DAT_802051d4);
    if (uVar1 == 0) {
      _DAT_80206dec = (*DAT_80200590)(param_1,0);
      DAT_80206d95 = extraout_v1 | 0x20;
      if ((((DAT_802051b6 & 1) != 0) || ((DAT_80206ba8 & 1) != 0)) && (DAT_802003c4 != (code *)0x0))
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
  
  if (((DAT_802051b6 & 1) == 0) && ((DAT_80206ba8 & 1) == 0)) {
    FUN_80043ac0(DAT_80206e30,1,param_1);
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
  (*DAT_80200488)(DAT_802051d4);
  if (uVar1 == 0) {
    DAT_80206d94 = DAT_80206d94 & 0xdf;
  }
  else {
    DAT_80206d94 = DAT_80206d94 | 0x20;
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
  *DAT_80201440 = (char)*(undefined2 *)(iVar3 + 0x6dac);
  pbVar2 = DAT_80201444;
  *DAT_80201444 = *DAT_80201444 & 0xf8 | 5;
  bVar1 = *(byte *)(iVar3 + 0x51bd);
  uVar6 = (uint)bVar1;
  bVar4 = bVar1 & 0x80;
  if ((bVar1 & 0x80) == 0) {
    *(undefined1 *)(iVar3 + 0x6e54) = 0x10;
    *(undefined1 *)(iVar3 + 0x6e55) = 0x18;
  }
  else {
    iVar5 = (int)(uVar6 & 0x1f) >> 3;
    uVar6 = iVar5 << 3;
    *(char *)(iVar3 + 0x6e55) = ((char)iVar5 + '\x01') * '\b';
    *(char *)(iVar3 + 0x6e54) = (char)uVar6;
    bVar4 = bVar1 & 7 | (*(byte *)(iVar3 + 0x51ba) >> 5) << 3;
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
    **(undefined1 **)(iVar1 + 0x17f0) = 0;
    *DAT_802017f4 = 2;
    FUN_800427ec(0,0);
    if (DAT_80200488 == 0) {
      (*(code *)0x0)(DAT_802051d4);
      FUN_8004b77c(param_2);
      FUN_800417f8();
      *(byte *)(extraout_v1 + 0x6d95) = *(byte *)(extraout_v1 + 0x6d95) & 0xfc;
      puVar2 = &DAT_80200000;
    }
    else {
      puVar2 = (undefined *)FUN_80043ac0(0xc,1,param_2);
    }
    puVar2[0x6d94] = puVar2[0x6d94] & 0xfb;
  }
  else if (param_1 == '\x01') {
    iVar1 = FUN_8004421c(param_2);
    _DAT_80206e38 = **(undefined4 **)(iVar1 + 0x14b8);
    _DAT_80206e3c = *DAT_802014c8;
    _DAT_80206e40 = *DAT_802014bc;
    _DAT_80206e44 = *DAT_802014cc;
    _DAT_80206e48 = *DAT_8020159c;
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
  
  uVar1 = (uint)DAT_802051b7;
  FUN_80041618(uVar1);
  FUN_800442c4(uVar1 & 0x7f,param_1);
  FUN_800416b4(DAT_802051b8 & 0xf,DAT_802051b9,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80044444 @ 80044444 */

void FUN_80044444(undefined1 param_1)

{
  byte bVar1;
  int iVar2;
  
  if ((DAT_80206d94 & 4) != 0) {
    *DAT_802017f8 = 0;
  }
  iVar2 = FUN_8004b258(param_1,2);
  **(undefined4 **)(iVar2 + 0x17f4) = 4;
  bVar1 = (*DAT_80200248)(0x158,0,DAT_802051c0 >> 1);
  DAT_80206d94 = bVar1 | 4;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800444b0 @ 800444b0 */

void FUN_800444b0(undefined1 param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((DAT_802051b7 & 0x7f) == 1) {
    if ((DAT_802051b8 & 0xf0) == 0) {
      if (DAT_80206d97 == '\0') {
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
  
  FUN_800444b0(param_1,DAT_802051ef,param_3,unaff_retaddr);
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
    DAT_80206d95 = extraout_v1 | 1;
    local_30 = func_0x800176bc(&local_40,0,0x2c);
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
  
  if (((DAT_802051b7 & 0x7f) == 1) &&
     (DAT_80206d99 = DAT_80206d99 | 1, (DAT_802051b8 & 0xf0) == 0x20)) {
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
  
  local_20 = DAT_80200e88;
  param_1 = param_1 & 0xff;
  local_1c = DAT_80200e8c;
  local_18 = DAT_80200e90;
  uVar1 = *(ushort *)((int)&local_20 + param_1 * 2);
  if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
    uVar1 = *(ushort *)((uint)*(ushort *)((int)&local_20 + param_1 * 2) + DAT_80201408);
  }
  else {
    uVar1 = *(ushort *)((uint)uVar1 + DAT_8020140c);
  }
  if ((uVar1 & 0xc000) == 0) {
    DAT_80206d99 = DAT_80206d99 & 0xf8;
  }
  else {
    if ((uVar1 & 0x4000) == 0) {
      DAT_80206d99 = DAT_80206d99 & 0xfa;
    }
    else {
      FUN_800405bc(param_1);
    }
    if ((short)uVar1 < 0) {
      DAT_80206d99 = DAT_80206d99 | 2;
      bVar2 = (*DAT_80200248)(0x154,0,DAT_802051bf);
      DAT_80206d94 = bVar2 | 2;
    }
    else {
      DAT_80206d99 = DAT_80206d99 & 0xfd;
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
  uVar2 = DAT_802017fc;
  if (param_2 != (undefined4 *)0x0) {
    bVar1 = DAT_802051ba >> 5;
    *param_2 = &DAT_80200000;
    FUN_8004db90(bVar1,uVar2);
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
  
  iVar2 = _DAT_80204064;
  iVar1 = (uint)DAT_8020406a * 0xc;
  *(undefined1 *)(iVar1 + -0x7fdfbf94) = param_1;
  *(int *)(iVar1 + -0x7fdfbf90) = local_10[0] - iVar2;
  uVar3 = FUN_80044758(local_10,iVar1 + -0x7fdfbf8c);
  if (uVar3 < 0x28) {
    DAT_80204069 = (char)uVar3 + '\x01';
  }
  else {
    DAT_8020406b = DAT_8020406b + '\x01';
  }
  DAT_8020406a = DAT_8020406a + 1;
  if (DAT_8020406a == '(') {
    DAT_8020406a = '\0';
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
  if ((DAT_80206d94 & 2) == 0) {
    _DAT_80207028 = _DAT_80207028 + 1;
    cVar1 = FUN_80044794(6);
    DAT_80206da1 = cVar1 + 1;
    DAT_80206d99 = DAT_80206d99 & 0xef;
    if (DAT_802051be < DAT_80206da1) {
      uVar4 = (uint)DAT_80200488 ^ 1;
      (*DAT_80200488)(DAT_802051d4);
      if (uVar4 == 0) {
        FUN_80042100();
        if ((extraout_v1 & 0xf0) == 0) {
          DAT_80206d94 = DAT_80206d94 & 0xdf;
        }
        else {
          DAT_80206da2 = DAT_80206da2 + 1;
          if (DAT_80206da2 < 2) {
            puVar2 = (undefined *)FUN_80044544(param_1);
          }
          else {
            DAT_80206d94 = DAT_80206d94 & 0xdf;
            DAT_80206da2 = 0;
            puVar2 = &DAT_80200000;
          }
          puVar2[0x6da1] = 0;
        }
      }
    }
  }
  else {
    DAT_80206d94 = DAT_80206d94 & 0xfd;
    DAT_80206d99 = DAT_80206d99 & 0xfd;
  }
  iVar3 = FUN_80044064(param_1);
  if (*(char *)(iVar3 + 0x6e4d) != '\0') {
    *(undefined1 *)(iVar3 + 0x6e4d) = 0;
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
  
  local_28 = DAT_80200e7c;
  local_24 = DAT_80200e80;
  local_20 = DAT_80200e84;
  param_1 = param_1 & 0xff;
  uVar5 = (uint)DAT_80200488 ^ 1;
  (*DAT_80200488)(DAT_802051d4);
  if ((uVar5 != 0) || ((DAT_802051b7 & 0x7f) == 0)) goto LAB_80044bcc;
  _DAT_80206de8 = DAT_80200590;
  (*DAT_80200590)(param_1,0);
  if (*DAT_80201800 == -1) {
    _DAT_80206e36 = 0xc00;
  }
  else {
    _DAT_80206e36 = *DAT_80201800 * 8 + 0xe0;
  }
  if ((DAT_802051b8 & 0xf) == 1) {
    uVar1 = *(ushort *)((int)&local_28 + param_1 * 2);
    if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
      uVar5 = *(uint *)((uint)*(ushort *)((int)&local_28 + param_1 * 2) + DAT_80201408);
    }
    else {
      uVar5 = *(uint *)((uint)uVar1 + DAT_8020140c);
    }
    if (((uVar5 & 0x2000) != 0) &&
       (DAT_80206d9f = (byte)(uVar5 >> 0x18), (uVar5 >> 0x10 & 0xff) != 0)) {
      DAT_80206d9e = (byte)(uVar5 >> 0x10);
    }
    if (DAT_80206d9f == 0) {
      DAT_80206d9f = DAT_80206d9e;
    }
  }
  if (DAT_80206e4d != '\0') {
    DAT_80206e4d = '\0';
  }
  DAT_80206da1 = 0;
  DAT_80206da2 = 0;
  _DAT_80207024 = _DAT_80207024 + 1;
  iVar2 = FUN_80044794(5);
  **(undefined1 **)(iVar2 + 0x17f0) = 0;
  *DAT_802017f4 = 2;
  DAT_80206d99 = DAT_80206d99 & 0xed;
  if (((DAT_802051b6 & 1) == 0) && ((DAT_80206ba8 & 1) == 0)) {
    FUN_8004463c(param_1);
  }
  if ((DAT_80206d94 & 0x40) == 0) {
LAB_80044bb2:
    puVar4 = &DAT_80200000;
  }
  else {
    if ((DAT_80206d95 & 0x10) == 0) {
      if (DAT_80206d9f == DAT_80206d9e) {
        DAT_80206d95 = DAT_80206d95 | 0x10;
        FUN_8004af88(param_1);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      goto LAB_80044bb2;
    }
    if (((DAT_802051b8 & 0xf) != 1) || (uVar5 = (uint)DAT_80206d9f, DAT_80206d9e == uVar5))
    goto LAB_80044bb2;
    local_18 = uVar5;
    uVar3 = FUN_8004af5c(param_1);
    if ((uVar3 == uVar5) || ((DAT_80206d94 & 0x20) == 0)) goto LAB_80044bb2;
    DAT_80206d95 = DAT_80206d95 & 0xef;
    iVar2 = (*DAT_802001cc)(param_1);
    iVar2 = (**(code **)(iVar2 + 0x1c0))(param_1);
    puVar4 = (undefined *)(**(code **)(iVar2 + 0x1c8))(param_1);
  }
  puVar4[0x6da5] = 1;
  puVar4[0x6d94] = puVar4[0x6d94] | 0x20;
LAB_80044bcc:
  if (((DAT_802051b6 & 2) == 0) || ((DAT_80206ba8 & 2) == 0)) {
    DAT_80206d94 = DAT_80206d94 | 0x20;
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
  if (*DAT_80201440 < 5) {
    *DAT_80201440 = 5;
    *DAT_80201444 = *DAT_80201444 & 0xf8 | 1;
  }
  DAT_80206e50 = 0;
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
  
  if ((DAT_80206d97 == '\0') || (DAT_80206d97 == '\b')) {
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
  
  DAT_80204054 = 1;
  DAT_80204068 = 1;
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
  
  DAT_80203e94 = *param_1;
  if (DAT_80203e94 != '\0') {
    param_4 = unaff_retaddr;
  }
  _DAT_80203e96 = 0x2c;
  iVar1 = 0x2c;
  DAT_80203e95 = DAT_80203e94;
  (*DAT_80200178)(0x80203e98,&DAT_80207024,0x2c,param_4);
  FUN_80057bfc(param_2,&DAT_80203e94,iVar1 + 4U & 0xff,unaff_retaddr);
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
  FUN_80057af4(4,3,1,unaff_retaddr,uVar1 & 0xff);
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
  
  uVar1 = _DAT_80204058;
  _DAT_80204056 = _DAT_80204056 + 1;
  if (_DAT_80204058 != 0) {
    FUN_800482d4();
    iVar2 = (*DAT_8020024c)(0x80045089,0,100,1,1);
    uVar3 = uVar1 - iVar2;
    if ((extraout_v1 - _DAT_80204060 != (uint)(uVar1 < uVar3)) || (DAT_80201808 < uVar3)) {
      FUN_8004391c();
      DAT_80204069 = 0;
      DAT_8020406b = 0;
      _DAT_80204060 = FUN_800482ec(0);
      _DAT_80204064 = _DAT_80204060;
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
  
  iVar1 = (*DAT_80200218)(DAT_802051a5,0,0x18,0);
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
  if (*DAT_80201810 >> 4 == 0) {
    (*DAT_80200218)(DAT_802051a7,1,8,0);
    (*DAT_8020059c)(param_1,pcVar1,param_2);
    uVar4 = FUN_80045110();
    iVar2 = (**(code **)((int)((ulonglong)uVar4 >> 0x20) + 0x224))(pcVar1,(int)uVar4);
    puVar3 = (undefined *)(**(code **)(iVar2 + 0x228))(pcVar1,param_2);
  }
  else {
    iVar2 = (*DAT_80200214)(0,0xff,0x29,param_4,param_2,*DAT_802015c4);
    (**(code **)(iVar2 + 0x57c))();
    pcVar1 = DAT_80200218;
    (*DAT_80200218)(DAT_802051a7,1,8,0);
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
  *(char *)(param_1 + DAT_80201814) = (char)param_2;
  *(char *)(param_1 + DAT_80201818) = (char)((uint)param_2 >> 8);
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
  if (*DAT_80201810 == '\0') {
    uVar1 = (*DAT_80200218)(param_1,param_2,0,0);
    puVar3 = (undefined *)FUN_800452ac(uVar1);
  }
  else {
    iVar2 = (*DAT_80200214)(0,0xff,0x36,param_4,param_2,*DAT_802015c4);
    (**(code **)(iVar2 + 0x57c))();
    uVar1 = (*DAT_80200218)(param_1,param_2,0,0);
    FUN_800452ac(uVar1);
    puVar3 = &DAT_80200000;
  }
  iVar2 = (*DAT_80200214)(0x90,**(byte **)(puVar3 + 0x15c4) & 0x6f,0x38);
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
    pcVar4 = (code *)(uint)**(ushort **)((int)((ulonglong)uVar5 >> 0x20) + 0x181c);
    pcVar1 = (code *)((int)pcVar4 - (int)uVar5 & 0xffU ^ (uint)DAT_802051a6);
    if (pcVar1 == (code *)0x0) {
      pcVar1 = (code *)(uint)DAT_80206d97;
      if (pcVar1 == (code *)0xe) {
        pcVar1 = pcVar3;
        if (pcVar3 == (code *)0x0) {
          DAT_80206d95 = DAT_80206d95 & 0xfd;
          (*DAT_8020021c)(1,0);
          iVar2 = FUN_8004156c();
          pcVar1 = *(code **)(iVar2 + 0x214);
          pcVar4 = (code *)0xff;
        }
      }
      else if ((pcVar1 == (code *)0x6) && (pcVar1 = pcVar3, pcVar3 != (code *)0x0)) {
        DAT_80206d95 = DAT_80206d95 & 0xfe;
        DAT_80206d97 = (*DAT_8020021c)(param_2,1);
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
  
  if (*DAT_80201810 == '\0') {
    iVar2 = FUN_80045448(param_2,param_4);
    pcVar3 = *(code **)(iVar2 + 0x218);
    (*pcVar3)(param_1,1,param_3,4);
    (*DAT_8020059c)(param_2,pcVar3,param_4);
    uVar5 = FUN_80045110();
    iVar2 = (**(code **)((int)((ulonglong)uVar5 >> 0x20) + 0x224))(pcVar3,(int)uVar5);
    puVar4 = (undefined *)(**(code **)(iVar2 + 0x228))(pcVar3,param_4);
  }
  else {
    uVar1 = *DAT_802015c4;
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
    *(undefined2 *)(iVar1 + -0x7fdfbd76) = 0;
    *(undefined2 *)(iVar1 + -0x7fdfbd78) = 0;
    *(undefined1 *)(iVar1 + -0x7fdfbd74) = 0;
    *(undefined1 *)(iVar1 + -0x7fdfbd73) = 0;
    iVar3 = 0;
    do {
      iVar2 = iVar3 + iVar1;
      iVar3 = iVar3 + 1;
      (&DAT_80204284)[iVar2 + 10] = 0;
    } while (iVar3 != 0x28);
    *(undefined1 *)(iVar1 + -0x7fdfbd4a) = 0;
    *(undefined1 *)(iVar1 + -0x7fdfbd49) = 0;
    iVar3 = 0;
    do {
      iVar2 = iVar3 + iVar1;
      iVar3 = iVar3 + 1;
      (&DAT_80204284)[iVar2 + 0x34] = 0;
    } while (iVar3 != 10);
    *(undefined4 *)(param_1 * 4 + -0x7fdfbdb0) = 0;
    *(undefined4 *)(param_1 * 4 + -0x7fdfbda4) = 0;
  }
  return;
}



/* FUNCTION FUN_80045690 @ 80045690 */

void FUN_80045690(void)

{
  DAT_80204287 = (*DAT_80200174)(&DAT_80204268,0,0xe4);
  DAT_80204284 = 1;
  DAT_802042c9 = 1;
  DAT_802042c6 = 1;
  DAT_8020430b = 2;
  DAT_80204308 = 1;
  DAT_80204268 = 1;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800456dc @ 800456dc */

void FUN_800456dc(undefined1 *param_1)

{
  uint uVar1;
  
  uVar1 = (uint)DAT_80206baa;
  *param_1 = 0x42;
  *(byte *)(uVar1 * 0x42 + -0x7fdfbd7b) = DAT_80206ba8 & 1;
  *(undefined1 *)(uVar1 * 0x42 + -0x7fdfbd7a) = DAT_80206ba9;
  return;
}



/* FUNCTION FUN_80045710 @ 80045710 */

undefined1 * FUN_80045710(undefined1 *param_1)

{
  *param_1 = 0x1c;
  return &DAT_80204268;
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
      *(short *)(iVar1 + -0x7fdfbd76) = *(short *)(iVar1 + -0x7fdfbd76) + 1;
      if (*(short *)(iVar1 + -0x7fdfbd76) == 0) {
        *(undefined2 *)(iVar1 + -0x7fdfbd76) = 1;
      }
      uVar3 = *(uint *)(param_1 * 4 + -0x7fdfbdb0);
      *(uint *)(param_1 * 4 + -0x7fdfbda4) = param_3;
      if (uVar3 == 0) {
        return;
      }
      if (uVar3 < param_3) {
        return;
      }
      uVar4 = *(ushort *)(iVar1 + -0x7fdfbd3e);
      uVar2 = 4;
    }
    else {
      *(short *)(iVar1 + -0x7fdfbd78) = *(short *)(iVar1 + -0x7fdfbd78) + 1;
      if (*(short *)(iVar1 + -0x7fdfbd78) == 0) {
        *(undefined2 *)(iVar1 + -0x7fdfbd78) = 1;
      }
      uVar3 = *(uint *)(param_1 * 4 + -0x7fdfbda4);
      *(uint *)(param_1 * 4 + -0x7fdfbdb0) = param_3;
      if (uVar3 == 0) {
        uVar4 = *(ushort *)(iVar1 + -0x7fdfbd3e);
        uVar2 = 1;
      }
      else {
        if (uVar3 < param_3) {
          return;
        }
        uVar4 = *(ushort *)(iVar1 + -0x7fdfbd3e);
        uVar2 = 2;
      }
    }
    *(ushort *)(iVar1 + -0x7fdfbd3e) = uVar2 | uVar4;
    *(char *)(iVar1 + -0x7fdfbd3c) = *(char *)(iVar1 + -0x7fdfbd3c) + '\x01';
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800458ac @ 800458ac */

void FUN_800458ac(void)

{
  DAT_80204269 = DAT_80204269 + '\x01';
  (*DAT_80200178)(DAT_8020426e,&DAT_80206ba8,0x18);
  FUN_80045624();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800459fc @ 800459fc */

void FUN_800459fc(undefined4 param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = DAT_80201868;
  *DAT_80201868 = param_3 & 0xff | DAT_80201878 | (param_2 & 0x1ff) << 0x10;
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
  
  *DAT_80201868 = (param_2 & 0x1ff) << 0x10 | DAT_8020157c;
  iVar2 = (*DAT_80200744)(1);
  uVar1 = **(undefined1 **)(iVar2 + 0x1874);
  puVar3 = &DAT_80200000;
  (*DAT_80200744)();
  **(undefined4 **)(puVar3 + 0x1868) = 0;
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
    if ((*DAT_80201880 & 0x3f) == 0) goto LAB_80045b7e;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  (*DAT_80200744)(5);
  *DAT_80201838 = *DAT_80201838 | 0x4000;
  _DAT_80206b8c = _DAT_80206b8c | 0x4000;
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
  *DAT_80201804 = 0x80045ba2;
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
  
  uVar3 = (param_1 & 0xff) << 3 | DAT_802013f4;
  iVar4 = 0;
  do {
    *DAT_8020148c = uVar3;
    iVar1 = (*DAT_80200494)(0x673,0x80,0,0x14,auStack_18);
    uVar3 = uVar3 + 1;
    puVar2 = (undefined4 *)(param_2 + iVar4);
    iVar4 = iVar4 + 4;
    *puVar2 = **(undefined4 **)(iVar1 + 0x18e4);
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
  
  puVar1 = (undefined4 *)&DAT_80204c2c;
  while ((undefined4 *)*puVar1 < param_1) {
    puVar1 = (undefined4 *)*puVar1;
  }
  if ((undefined4 *)((int)puVar1 + puVar1[1]) == param_1) {
    puVar1[1] = puVar1[1] + param_1[1];
    param_1 = puVar1;
  }
  puVar2 = (undefined1 *)*puVar1;
  if ((undefined1 *)((int)param_1 + param_1[1]) == puVar2) {
    if (puVar2 == _DAT_80204c1c) {
      *param_1 = _DAT_80204c1c;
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
    param_1 = param_1 - _DAT_80204c18;
    in_v0 = *(uint *)(param_1 + 4);
    in_v1 = _DAT_80204c28;
  }
  *(uint *)(param_1 + 4) = ~in_v1 & in_v0;
  _DAT_80204c24 = (~in_v1 & in_v0) + _DAT_80204c24;
  FUN_80046078();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80046110 @ 80046110 */

/* WARNING: Removing unreachable block (ram,0x8004612e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80046110(void)

{
  _DAT_80204c18 = 8;
  _DAT_80204c2c = &DAT_80204c34;
  _DAT_80204c30 = 0;
  _DAT_80204c1c = 0x80204d2c;
  _DAT_80204d30 = 0;
  uRam80204d2c = 0;
  _DAT_80204c38 = 0xf8;
  _DAT_80204c34 = 0x80204d2c;
  _DAT_80204c20 = 0xf8;
  _DAT_80204c24 = 0xf8;
  _DAT_80204c28 = DAT_802013f4;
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
  if (((*(uint *)(iVar1 + 0x4c28) & param_1) == 0) && (param_1 != 0)) {
    param_1 = param_1 + _DAT_80204c18;
    if ((param_1 & 3) != 0) {
      param_1 = (param_1 & 0xfffffffc) + 4;
    }
    if ((param_1 != 0) && (param_1 <= _DAT_80204c24)) {
      puVar3 = (undefined4 *)&DAT_80204c2c;
      puVar5 = _DAT_80204c2c;
      while (((uint)puVar5[1] < param_1 && ((undefined4 *)*puVar5 != (undefined4 *)0x0))) {
        puVar3 = puVar5;
        puVar5 = (undefined4 *)*puVar5;
      }
      if (_DAT_80204c1c != puVar5) {
        *puVar3 = *puVar5;
        puVar4 = (undefined *)(puVar5[1] - param_1);
        if (puVar4 <= (undefined *)(_DAT_80204c18 << 1)) {
          puVar4 = &DAT_80200000;
        }
        *(undefined **)((int)puVar5 + param_1 + 4) = puVar4;
        puVar5[1] = param_1;
        FUN_80046078();
        uVar2 = *(int *)(extraout_v1 + 0x4c24) - puVar5[1];
        *(uint *)(extraout_v1 + 0x4c24) = uVar2;
        if (uVar2 < _DAT_80204c20) {
          _DAT_80204c20 = uVar2;
        }
        puVar5[1] = puVar5[1] | _DAT_80204c28;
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
  
  if (_DAT_8020465c != param_1) {
    _DAT_80204664 = 0;
    (*DAT_8020024c)(0x80046d0d,0,100,1,0);
  }
  _DAT_8020465c = param_1;
  _DAT_80204660 = param_2;
                    /* WARNING: Could not recover jumptable at 0x800463ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_800463f0 @ 800463f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_800463f0(void)

{
  _DAT_802070c8 = *DAT_802019fc & DAT_80201578;
  _DAT_8020468c = _DAT_802070c8;
  return CONCAT44(&DAT_80200000,(uint)((_DAT_802070c8 & 0x60) != 0));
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
  FUN_80046450(DAT_802046b6);
  FUN_80046450();
                    /* WARNING: Treating indirect jump as return */
  return 0xff80200000;
}



/* FUNCTION FUN_800464e0 @ 800464e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800464e0(void)

{
  int iVar1;
  
  iVar1 = _DAT_802070a4;
  if (((_DAT_802070a4 != 0) || (iVar1 = _DAT_8020708c, _DAT_8020708c != 0)) && (iVar1 != 0)) {
    *DAT_80201a00 = iVar1;
  }
  if ((DAT_802051ef & 5) != 5) {
    _DAT_802070a4 = 0;
    _DAT_8020708c = 0;
  }
  return;
}



/* FUNCTION FUN_80046524 @ 80046524 */

void FUN_80046524(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_802046a5 == '\0') {
    iVar1 = FUN_800561d0(DAT_802046b4);
    if (iVar1 == 0) {
      FUN_80046450();
    }
    FUN_80046450(DAT_802046b6);
  }
  else if (DAT_802046a5 == '\x01') {
    *DAT_80201a04 = *DAT_80201a04 | 3;
    *DAT_80201a08 = 1;
    if (((DAT_802051ef & 1) == 0) && ((DAT_802051ef & 1) != 0)) {
      FUN_800464a4();
      DAT_802070a1 = DAT_802070a1 + '\x01';
      if ((char)(DAT_802070a2 + '\x14') == DAT_802070a1) {
        DAT_802070a2 = DAT_802070a1;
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
  if ((cRam802046b0 != '\0') && (param_1 == '\0')) {
    *pbRam80201a14 = *pbRam80201a14 | 0x10;
    sRam802046b2 = sRam802046b2 + 1;
  }
  return;
}



/* FUNCTION FUN_80046634 @ 80046634 */

void FUN_80046634(undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 unaff_retaddr;
  
  FUN_80057af4(3,param_2,param_1,unaff_retaddr,param_4);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80046654 @ 80046654 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80046654(byte param_1)

{
  if (DAT_802046a4 == param_1) {
    return;
  }
  if (param_1 < 0xf) {
    if (DAT_802046a5 == '\0') {
      DAT_802046a4 = param_1;
      return;
    }
    DAT_802046a5 = 0;
  }
  else {
    if (param_1 < 0x24) {
      _DAT_802046ac = _DAT_802046ac | 1;
      if (DAT_802046a4 == 0) {
        DAT_802046a4 = param_1;
        FUN_80046634(4,2,0,0);
        return;
      }
      DAT_802046a4 = param_1;
      return;
    }
    if (DAT_802046a5 == '\x01') {
      DAT_802046a4 = param_1;
      return;
    }
    DAT_802046a5 = 1;
  }
  DAT_802046a4 = param_1;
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
  
  DAT_80204658 = 1;
  DAT_8020467c = 1;
  DAT_80204684 = 1;
  DAT_80204690 = 1;
  DAT_80204668 = 1;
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
    if ((DAT_8020469b & 6) == 2) {
      iVar3 = (*DAT_80200684)(3);
      DAT_80207074 = DAT_80207074 & 0xf7;
      _DAT_802046a0 = DAT_8020469b & 0xffffffef | ((**(byte **)(iVar3 + 0x1a50) & 4) >> 2) << 4 | 4;
      *DAT_802018dc = *DAT_802018dc & 0xfd;
      DAT_8020469b = (byte)_DAT_802046a0;
      FUN_800482ec(0);
    }
  }
  else {
    local_18 = DAT_8020469b & 2;
    if ((DAT_8020469b & 2) == 0) {
      local_20[0] = 1;
      cVar1 = (*DAT_80200688)(0x34,1,local_20);
      DAT_80204693 = cVar1 + '\x01';
      iVar3 = (*DAT_80200684)(2);
      _DAT_8020469c = DAT_8020469b & 0xfffffff7 | ((**(byte **)(iVar3 + 0x1a50) & 4) >> 2) << 3;
      DAT_8020469b = (byte)_DAT_8020469c;
      FUN_800482ec(0);
      DAT_80207074 = DAT_80207074 | 8;
      *DAT_802018dc = *DAT_802018dc | 2;
      bVar2 = (*DAT_8020024c)(0x8004693d,0,100,1,local_18);
      DAT_8020469b = bVar2 | 2;
    }
  }
  DAT_8020469a = DAT_8020469a | (byte)local_14;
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
  
  if (((DAT_8020469b & 4) == 0) && ((DAT_8020469b & 2) == 0)) {
    bVar1 = FUN_800463f0();
    DAT_8020469b = DAT_8020469b & 0xfe | bVar1 & 1;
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
  if (_DAT_8020465c != 0) {
    local_17[0] = '\x10';
    local_18 = '\0';
    iVar1 = FUN_800466bc(0x80204584,&local_18,0x12);
    FUN_80046378(*(byte *)(iVar1 + 0x10) + 0x80204584,0,*(undefined1 *)(iVar1 + 0x11),&DAT_80204658)
    ;
    local_18 = *(char *)(extraout_v1 + 0x10) + *(char *)(extraout_v1 + 0x11) + '\x02';
    if ((_DAT_8020465c & 0x20) != 0) {
      local_17[0] = '\x14';
      iVar1 = FUN_800466bc(0x80204584,&local_18,0x16);
      FUN_80046378(*(byte *)(iVar1 + 0x10) + 0x80204584,9,*(undefined1 *)(iVar1 + 0x11),
                   &DAT_80204668);
      local_18 = *(char *)(extraout_v1_00 + 0x10) + *(char *)(extraout_v1_00 + 0x11) + '\x02';
    }
    if ((_DAT_8020465c & 1) != 0) {
      local_17[0] = '\b';
      iVar1 = FUN_800466bc(0x80204584,&local_18,10);
      FUN_80046378(*(byte *)(iVar1 + 0x10) + 0x80204584,1,*(undefined1 *)(iVar1 + 0x11),
                   &DAT_8020467c);
      local_18 = *(char *)(extraout_v1_01 + 0x10) + *(char *)(extraout_v1_01 + 0x11) + '\x02';
    }
    if ((_DAT_8020465c & 2) != 0) {
      local_17[0] = '\f';
      iVar1 = FUN_800466bc(0x80204584,&local_18,0xe);
      FUN_80046378(*(byte *)(iVar1 + 0x10) + 0x80204584,2,*(undefined1 *)(iVar1 + 0x11),
                   &DAT_80204684);
      local_18 = *(char *)(extraout_v1_02 + 0x10) + *(char *)(extraout_v1_02 + 0x11) + '\x02';
    }
    if ((_DAT_8020465c & 4) != 0) {
      local_17[0] = '\x14';
      iVar1 = FUN_800466bc(0x80204584,&local_18,0x16);
      FUN_80046378(*(byte *)(iVar1 + 0x10) + 0x80204584,3,*(undefined1 *)(iVar1 + 0x11),
                   &DAT_80204690);
      local_18 = *(char *)(extraout_v1_03 + 0x10) + *(char *)(extraout_v1_03 + 0x11) + '\x02';
    }
    uVar2 = _DAT_8020465c & 8;
    if (uVar2 != 0) {
      FUN_800456dc(local_17);
      puVar3 = auStack_28;
      if ((local_17[0] != '\0') && (puVar3 = auStack_28, uVar2 != 0)) {
        FUN_800466bc(0x80204584,&local_18,local_17[0] + '\x02');
        FUN_80046378(auStack_28,4,*(undefined1 *)(extraout_v1_04 + 0x11),uVar2);
        puVar3 = (undefined1 *)((uint)(byte)puVar4[0x10] + (uint)(byte)puVar4[0x11] + 2);
        puVar4[0x10] = (char)puVar3;
      }
      FUN_80045710(local_17);
      if ((local_17[0] != '\0') && (puVar3 != (undefined1 *)0x0)) {
        FUN_800466bc(0x80204584,&local_18,local_17[0] + '\x02');
        FUN_80046378(auStack_28,5,*(undefined1 *)(extraout_v1_05 + 0x11),puVar3);
        puVar5[0x10] = puVar5[0x10] + puVar5[0x11] + '\x02';
      }
    }
    uVar2 = _DAT_8020465c & 0x40;
    if (((uVar2 != 0) && (FUN_800476c8(0,local_17), local_17[0] != '\0')) && (uVar2 != 0)) {
      FUN_800466bc(0x80204584,&local_18,local_17[0] + '\x02');
      FUN_80046378(auStack_28,0xc,*(undefined1 *)(extraout_v1_06 + 0x11),uVar2);
      puVar6[0x10] = puVar6[0x10] + puVar6[0x11] + '\x02';
    }
    uVar2 = _DAT_8020465c & 0x80;
    if (uVar2 != 0) {
      FUN_800476c8(1,local_17);
      puVar4 = auStack_28;
      if ((local_17[0] != '\0') && (puVar4 = auStack_28, uVar2 != 0)) {
        FUN_800466bc(0x80204584,&local_18,local_17[0] + '\x02');
        FUN_80046378(auStack_28,0xd,*(undefined1 *)(extraout_v1_07 + 0x11),uVar2);
        puVar4 = (undefined1 *)((uint)(byte)puVar7[0x10] + (uint)(byte)puVar7[0x11] + 2);
        puVar7[0x10] = (char)puVar4;
      }
      FUN_800476c8(2,local_17);
      puVar5 = auStack_28;
      if ((local_17[0] != '\0') && (puVar5 = auStack_28, puVar4 != (undefined1 *)0x0)) {
        FUN_800466bc(0x80204584,&local_18,local_17[0] + '\x02');
        FUN_80046378(auStack_28,0xe,*(undefined1 *)(extraout_v1_08 + 0x11),puVar4);
        puVar5 = (undefined1 *)((uint)(byte)puVar8[0x10] + (uint)(byte)puVar8[0x11] + 2);
        puVar8[0x10] = (char)puVar5;
      }
      FUN_800476c8(3,local_17);
      if ((local_17[0] != '\0') && (puVar5 != (undefined1 *)0x0)) {
        FUN_800466bc(0x80204584,&local_18,local_17[0] + '\x02');
        FUN_80046378(auStack_28,0xf,*(undefined1 *)(extraout_v1_09 + 0x11),puVar5);
        puVar9[0x10] = puVar9[0x10] + puVar9[0x11] + '\x02';
      }
    }
  }
  FUN_80046634(5,3,0x80204584,unaff_retaddr);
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
    DAT_802043dc = param_2;
    _DAT_802043de = param_4;
  }
  else {
    DAT_802043dc = 5;
    _DAT_802043de = 0;
    uVar1 = 4;
  }
  FUN_80057bfc(param_1,&DAT_802043dc,uVar1,unaff_retaddr);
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
          param_3 = puVar2 + 0x4658;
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
      if (cRam802046b0 != '\0') {
        bVar2 = 0xbf;
        bVar3 = *pbRam80201a58;
      }
      else {
        bVar3 = 0xff;
        bVar2 = *pbRam80201a58 | 0x40;
      }
      cRam802046b0 = cRam802046b0 == '\0';
      *pbRam80201a58 = bVar2 & bVar3;
    }
    else {
      if (cVar1 != '\x02') goto code_r0x80046f16;
      uRam802044b0 = 0xdd;
      cRam802044b1 = cRam802046b0;
      (*DAT_80200178)(param_1,0x802046b2,2);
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
  
  *DAT_80201a5c = *DAT_80201a5c & 0xfb;
  *DAT_80201a34 = *DAT_80201a34 & 0xf3;
  *DAT_80201a60 = *DAT_80201a60 & 0xf3;
  *DAT_80201a64 = *DAT_80201a64 | 0xc;
  if (param_1 == '\0') {
    if (param_2 == '\0') {
      *DAT_80201a68 = *DAT_80201a68 & 0xfb;
      return;
    }
    bVar2 = 4;
    bVar1 = *DAT_80201a68;
  }
  else {
    if (param_1 != '\x01') {
      return;
    }
    if (param_2 == '\0') {
      *DAT_80201a68 = *DAT_80201a68 & 0xf7;
      return;
    }
    bVar2 = 8;
    bVar1 = *DAT_80201a68;
  }
  *DAT_80201a68 = bVar1 | bVar2;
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
  (*pcVar1)(1,DAT_80201410,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80047044 @ 80047044 */

/* WARNING: Instruction at (ram,0x80047058) overlaps instruction at (ram,0x80047056)
    */

void FUN_80047044(char param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_80201a6c;
  if (param_1 == '\x01') {
    *DAT_80201a6c = param_2;
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
  }
  else if (param_1 == '\0') {
    *DAT_80201a00 = param_2;
  }
  return;
}



/* FUNCTION FUN_80047068 @ 80047068 */

/* WARNING: Instruction at (ram,0x80047086) overlaps instruction at (ram,0x80047084)
    */

void FUN_80047068(char param_1)

{
  byte *pbVar1;
  
  pbVar1 = DAT_80201a04;
  if (param_1 == '\x01') {
    *DAT_80201a04 = *DAT_80201a04 | 3;
    if (pbVar1 == (byte *)0x0) {
      return;
    }
  }
  else if (param_1 == '\0') {
    *DAT_80201a04 = *DAT_80201a04 & 0xfc;
  }
  return;
}



/* FUNCTION FUN_8004709c @ 8004709c */

/* WARNING: Instruction at (ram,0x800470b0) overlaps instruction at (ram,0x800470ae)
    */

void FUN_8004709c(char param_1)

{
  if (param_1 == '\0') {
    *DAT_80201a08 = 1;
    return;
  }
  if (param_1 == '\x01') {
    *DAT_80201a08 = 0xd;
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
  FUN_80047044(param_1,*(undefined4 *)(_DAT_802046bc + (param_2 & 0xff) * 4 + 4),param_3,param_4);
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
  if (((param_1 < 2) && (uVar2 = *(uint *)(&DAT_80204854 + param_1 * 4), uVar2 != 0)) &&
     (uVar2 != param_2)) {
    uVar3 = -uVar2;
    if (param_2 <= uVar2) {
      uVar3 = ~uVar2;
    }
    uVar2 = (param_2 + uVar3) / 1000;
    iVar1 = _DAT_802046c4 + (param_1 + 0x18) * 2;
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
  
  *(undefined2 *)(_DAT_802046c4 + 0x12) = 0;
  *(undefined2 *)(_DAT_802046c4 + 0x14) = 0;
  *(undefined2 *)(_DAT_802046c4 + 0x16) = 0;
  *(undefined2 *)(_DAT_802046c4 + 0x34) = 0;
  *(undefined2 *)(_DAT_802046c4 + 0x30) = 0;
  iVar1 = 0;
  _DAT_8020484c = 0;
  _DAT_80204854 = 0;
  *(undefined2 *)(_DAT_802046c4 + 0x36) = 0;
  *(undefined2 *)(_DAT_802046c4 + 0x32) = 0;
  _DAT_80204858 = 0;
  _DAT_80204850 = 0;
  iVar2 = _DAT_802046c4;
  do {
    *(undefined4 *)(iVar1 + -0x7fdfb80c) = 0;
    *(undefined4 *)(iVar1 + -0x7fdfb7e4) = 0;
    iVar1 = iVar1 + 4;
    *(undefined2 *)(iVar2 + 0x18) = 0;
    iVar2 = iVar2 + 2;
  } while (iVar1 != 0x28);
  *(undefined4 *)(_DAT_802046c8 + 0xc) = 0;
  *(undefined4 *)(_DAT_802046c8 + 4) = 0;
  *(undefined4 *)(_DAT_802046c8 + 0x14) = 0;
  *(undefined4 *)(_DAT_802046c8 + 0x18) = 0;
  *(undefined4 *)(_DAT_802046c8 + 0x10) = 0;
  *(undefined4 *)(_DAT_802046c8 + 8) = 0;
  *(undefined4 *)(_DAT_802046c8 + 0x1c) = 0;
  *(undefined4 *)(_DAT_802046c8 + 0x20) = 0;
  return;
}



/* FUNCTION FUN_80047214 @ 80047214 */

/* WARNING: Instruction at (ram,0x8004724c) overlaps instruction at (ram,0x8004724a)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_80047214(void)

{
  undefined *puVar1;
  
  puVar1 = _DAT_802046c4;
  if (((*(ushort *)(_DAT_802046c4 + 0x12) < 0xfff0) &&
      (puVar1 = (undefined *)(uint)*(ushort *)(_DAT_802046c4 + 0x22), puVar1 < (undefined *)0xfff0))
     && (puVar1 = &DAT_80200000, _DAT_8020484c <= DAT_8020182c)) {
    return CONCAT44(_DAT_80204850,1);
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
  *(short *)(*(int *)(iVar1 + 0x46c4) + 0x12) = *(short *)(*(int *)(iVar1 + 0x46c4) + 0x12) + 1;
  iVar1 = *(int *)(iVar1 + 0x46c4);
  if (*(ushort *)(iVar1 + 0x12) == 0) {
    trap(7);
  }
  else {
    in_lo = _DAT_8020484c / *(ushort *)(iVar1 + 0x12);
  }
  *(short *)(iVar1 + 0x2c) = (short)((in_lo & 0xffff) / 1000);
  uVar3 = _DAT_80204844 / 1000;
  if (*(ushort *)(iVar1 + 0x30) < uVar3) {
    *(short *)(iVar1 + 0x30) = (short)uVar3;
  }
  _DAT_80204844 = 0;
  if (*(ushort *)(iVar1 + 0x12) == 0) {
    trap(7);
  }
  else {
    uVar3 = _DAT_80204850 / *(ushort *)(iVar1 + 0x12);
  }
  *(short *)(iVar1 + 0x2e) = (short)((uVar3 & 0xffff) / 1000);
  if ((uint)*(ushort *)(iVar1 + 0x32) < _DAT_80204848 / 1000) {
    *(short *)(iVar1 + 0x32) = (short)(_DAT_80204848 / 1000);
  }
  _DAT_80204848 = 0;
  puVar2 = (undefined4 *)&DAT_802047cc;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  } while (puVar2 != (undefined4 *)0x802047f4);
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
    uVar2 = *(uint *)(&DAT_802047cc + uVar3 * 4);
    uVar1 = -uVar2;
    if (param_3 <= uVar2) {
      uVar1 = ~uVar2;
    }
    uVar1 = param_3 + uVar1;
    piVar4 = (int *)(uVar3 * 4 + -0x7fdfb7e4);
    *piVar4 = uVar1 + *piVar4;
    piVar4 = (int *)(uVar3 * 4 + -0x7fdfb80c);
    *piVar4 = *piVar4 + 1;
    if (uVar3 < 10) {
      uVar2 = 1 << (param_1 & 0x1f);
      if ((uVar2 & 0x21e) != 0) {
        _DAT_80204848 = uVar1 + _DAT_80204848;
        _DAT_80204850 = uVar1 + _DAT_80204850;
        _DAT_80204858 = param_3;
        goto LAB_800473f2;
      }
      if ((uVar2 & 0x1e0) == 0) goto LAB_800473f2;
      _DAT_80204844 = uVar1 + _DAT_80204844;
      _DAT_8020484c = uVar1 + _DAT_8020484c;
      _DAT_80204854 = param_3;
    }
    else {
LAB_800473f2:
      if (uVar3 == 1) {
        if (*(uint *)(_DAT_802046c8 + 4) < uVar1) {
          *(uint *)(_DAT_802046c8 + 4) = uVar1;
        }
        if (_DAT_802047f8 == 0) {
          trap(7);
          uVar1 = in_lo;
        }
        else {
          uVar1 = _DAT_80204820 / _DAT_802047f8;
        }
        *(uint *)(_DAT_802046c8 + 0xc) = uVar1;
        goto LAB_80047498;
      }
    }
    if (uVar3 == 4) {
      if (*(uint *)(_DAT_802046c8 + 8) < uVar1) {
        *(uint *)(_DAT_802046c8 + 8) = uVar1;
      }
      if (_DAT_80204804 == 0) {
        trap(7);
        uVar1 = in_lo;
      }
      else {
        uVar1 = _DAT_8020482c / _DAT_80204804;
      }
      *(uint *)(_DAT_802046c8 + 0x10) = uVar1;
      goto LAB_80047498;
    }
  }
  if (uVar3 == 9) {
    if (*(ushort *)(_DAT_802046c4 + 0x3a) < uVar1) {
      *(short *)(_DAT_802046c4 + 0x3a) = (short)uVar1;
    }
    if (_DAT_80204818 == 0) {
      trap(7);
      uVar1 = in_lo;
    }
    else {
      uVar1 = _DAT_80204840 / _DAT_80204818;
    }
    *(short *)(_DAT_802046c4 + 0x38) = (short)uVar1;
  }
LAB_80047498:
  if ((param_2 != 1) && (uVar1 != 0)) {
    FUN_8004731c(uVar3,param_2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(uint *)(&DAT_802047cc + param_2 * 4) = param_3;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800474d4 @ 800474d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800474d4(byte param_1,char param_2)

{
  int iVar1;
  
  if (*(char *)(_DAT_802046c4 + 2) != '\0') {
    iVar1 = _DAT_802046c4 + (uint)*(byte *)(_DAT_802046c4 + 3);
    *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) & 0xf8 | param_1 & 7;
    iVar1 = _DAT_802046c4 + (uint)*(byte *)(_DAT_802046c4 + 3);
    *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) & 7 | param_2 << 3;
    *(char *)(_DAT_802046c4 + 3) = *(char *)(_DAT_802046c4 + 3) + '\x01';
    if (0xd < *(byte *)(_DAT_802046c4 + 3)) {
      *(undefined1 *)(_DAT_802046c4 + 3) = 0;
    }
  }
  return;
}



/* FUNCTION FUN_80047530 @ 80047530 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047530(uint param_1)

{
  *(uint *)(_DAT_802046c4 + 0x3c) = *(uint *)(_DAT_802046c4 + 0x3c) | param_1;
  *(int *)(_DAT_802046c4 + 0x40) = *(int *)(_DAT_802046c4 + 0x40) + 1;
  *(undefined1 *)(_DAT_802046c4 + 2) = 0;
  return;
}



/* FUNCTION FUN_80047554 @ 80047554 */

/* WARNING: Instruction at (ram,0x80047582) overlaps instruction at (ram,0x80047580)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80047554(void)

{
  undefined4 unaff_retaddr;
  
  (*DAT_8020024c)(0x80047ef1,0,5,unaff_retaddr,*_DAT_802046d0 ^ 9);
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
  *_DAT_802046bc = param_1;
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
  
  _DAT_802046c0 = &DAT_8020472c;
  _DAT_802046c4 = &DAT_80204764;
  _DAT_802046c8 = &DAT_802047a8;
  _DAT_802046cc = &DAT_80204732;
  _DAT_802046d0 = 0x8020475c;
  _DAT_802046bc = 0x802046d8;
  iVar3 = -0x7fdfb928;
  (*DAT_80200174)(0x802046d8,0,0xf4);
  iVar1 = 0;
  do {
    puVar2 = (undefined4 *)((int)&DAT_80200968 + iVar1);
    iVar4 = iVar3 + iVar1;
    iVar1 = iVar1 + 4;
    *(undefined4 *)(iVar4 + 4) = *puVar2;
  } while (iVar1 != 0x50);
  _DAT_802046c4[2] = 1;
  *_DAT_802046c0 = 1;
  *_DAT_802046c4 = 1;
  *_DAT_802046c8 = 1;
  *_DAT_802046cc = 1;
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
  
  *_DAT_802046d0 = 0;
  _DAT_802046d0[1] = 0;
  _DAT_802046d0[2] = 0;
  _DAT_802046d0[3] = 0;
  _DAT_802046d0[4] = 0;
  _DAT_802046d0[5] = 0;
  if (*(char *)(_DAT_802046c4 + 2) != '\0') {
    *(undefined1 *)(_DAT_802046c4 + 3) = 0;
    iVar1 = _DAT_802046c4;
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
    puVar2 = (undefined1 *)FUN_80047340(*_DAT_802046d0,uVar6,param_2);
    uVar5 = *puVar2;
    if (puVar2 == (undefined1 *)0x0) {
      uVar5 = 2;
    }
    FUN_8004731c(uVar5,uVar6);
    FUN_800477dc(2);
    iVar3 = FUN_800474d4();
    **(undefined1 **)(iVar3 + 0x46d0) = (char)param_1;
    psVar4 = (short *)(_DAT_802046c4 + (uVar6 + 0xc) * 2);
    *psVar4 = *psVar4 + 1;
    iVar3 = _DAT_802046cc + uVar6 * 4;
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
  
  bVar1 = *_DAT_802046d0;
  if ((bVar1 == 4) || (bVar1 == 9)) {
    unaff_s0 = &DAT_80200000;
    unaff_s1 = &DAT_80200000;
    iVar2 = (*DAT_8020024c)(0x80047f11,0,*(undefined2 *)(_DAT_802046cc + 0x16),1,0);
    bVar1 = *(byte *)(*(int *)(iVar2 + 0x46c0) + 1) ^ 3;
  }
  (**(code **)(unaff_s1 + 0x24c))
            (0x80047f01,param_1,*(undefined2 *)(*(int *)(unaff_s0 + 0x46cc) + 0x22),1,bVar1);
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
  
  if (*_DAT_802046d0 == '\t') {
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
  
  if ((*(char *)(_DAT_802046c0 + 1) == '\0') || (*_DAT_802046d0 != '\0')) {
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
  if (*(char *)(*(int *)(iVar1 + 0x46c0) + 1) != '\0') {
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
  *(undefined1 *)(_DAT_802046d0 + 3) = 0;
  (*DAT_8020024c)(0x80047f21,param_1,*(undefined2 *)(_DAT_802046cc + 0x1e),1,0);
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
  DAT_802046d4 = DAT_802046d4 + 1;
  if (*(byte *)(_DAT_802046c0 + 2) < DAT_802046d4) {
    DAT_802046d4 = 0;
    iVar1 = 3;
  }
  (*DAT_8020024c)(iVar1,0,*(undefined2 *)(_DAT_802046cc + iVar1 * 4 + 2),1,0);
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
  
  if (((byte)(*(char *)(_DAT_802046c0 + 1) - 2U) < 2) && (_DAT_802046d0[5] == '\0')) {
    *(short *)(_DAT_802046c4 + 0x16) = *(short *)(_DAT_802046c4 + 0x16) + 1;
  }
  cVar1 = *_DAT_802046d0;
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
  
  if ((*(char *)(_DAT_802046c0 + 1) != '\0') && (*_DAT_802046d0 != '\a')) {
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
  
  if ((*(char *)(_DAT_802046c0 + 1) != '\x03') ||
     (*(undefined1 *)(_DAT_802046d0 + 4) = 1, *(char *)(_DAT_802046d0 + 5) == '\0')) {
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
  
  iVar1 = (*DAT_8020024c)(0x80047f41,0,*(undefined2 *)(_DAT_802046cc + 0x1a),1,0);
  (*(undefined1 **)(iVar1 + 0x46d0))[1] = **(undefined1 **)(iVar1 + 0x46d0);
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
  
  if ((((*(char *)(_DAT_802046c0 + 1) != '\0') && (cVar1 = *_DAT_802046d0, cVar1 != '\x05')) &&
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
  
  if (*(char *)(_DAT_802046c0 + 1) != '\0') {
    if ((*(char *)(_DAT_802046c0 + 1) == '\x03') && (*(char *)(_DAT_802046d0 + 2) == '\b')) {
      *(undefined1 *)(_DAT_802046d0 + 2) = 0;
    }
    else if (*(char *)(_DAT_802046d0 + 1) == '\x05') {
      *(undefined1 *)(_DAT_802046d0 + 1) = 0;
    }
    else if (*(char *)(_DAT_802046d0 + 1) == '\b') {
      *(undefined1 *)(_DAT_802046d0 + 1) = 0;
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
  
  if (*(char *)(_DAT_802046c0 + 1) != '\0') {
    if (*_DAT_802046d0 == '\x06') {
      if (*(char *)(_DAT_802046c0 + 1) == '\x01') {
        _DAT_802046d0[3] = _DAT_802046d0[3] + '\x01';
      }
    }
    else if (2 < (byte)(*_DAT_802046d0 - 1U)) {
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
  
  puVar1 = (undefined *)(*(byte *)(_DAT_802046c0 + 1) - 2 & 0xff);
  if (puVar1 < (undefined *)0x2) {
    puVar1 = &DAT_80200000;
    _DAT_802046d0[5] = '\x01';
    param_3 = _DAT_802046c4;
    *(short *)(_DAT_802046c4 + 0x14) = *(short *)(_DAT_802046c4 + 0x14) + 1;
    if (*(char *)(_DAT_802046c0 + 1) == '\x02') {
      puVar1 = (undefined *)(uint)(byte)(*_DAT_802046d0 - 5);
      if ((undefined *)0x1 < puVar1) {
        param_1 = 0x80;
      }
    }
    else if (*(char *)(_DAT_802046c0 + 1) == '\x03') {
      if (_DAT_802046d0[4] == '\0') {
        puVar1 = (undefined *)0x0;
        if (*_DAT_802046d0 != '\x05') {
          if (*_DAT_802046d0 == '\x06') {
            _DAT_802046d0[2] = '\b';
          }
          else {
            param_1 = 0x200;
          }
        }
      }
      else {
        puVar1 = (undefined *)(uint)(byte)(*_DAT_802046d0 - 5);
        if (((undefined *)0x1 < puVar1) && (2 < (byte)(*_DAT_802046d0 - 1U))) {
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
  
  if ((*(char *)(_DAT_802046c0 + 1) != '\0') || (param_1 == 0)) {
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
    DAT_80206b64 = param_2;
    return;
  }
  DAT_80206b64 = param_2 & param_1 | ~param_1 & DAT_80206b64;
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
  *(undefined1 *)(extraout_v1 + 0x12) = *DAT_802015c4;
  local_1d = DAT_80206b64;
  local_1c = DAT_80206b65;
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
  DAT_80206e91 = 1;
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
  return CONCAT44(*DAT_80201ac0,*DAT_80201844);
}



/* FUNCTION FUN_800482ec @ 800482ec */

/* WARNING: Instruction at (ram,0x80048300) overlaps instruction at (ram,0x800482fe)
    */

undefined * FUN_800482ec(char param_1)

{
  if (param_1 == '\x01') {
    return &DAT_80200000;
  }
  return (undefined *)*DAT_80201844;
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
  DAT_802071dd = 1;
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
  return *DAT_80201ac8;
}



/* FUNCTION FUN_8004859c @ 8004859c */

void FUN_8004859c(void)

{
  DAT_802071dd = 1;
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
  
  pbVar1 = pbRam80201ac4;
  pbStack_18 = (byte *)(param_1 & 0xff);
  uVar5 = (uint)bRam802051e8;
  DAT_802071dd = 1;
  pbVar4 = (byte *)(uVar5 & 0x10);
  if (((bRam802051e8 & 0x10) != 0) &&
     (pbVar4 = pbStack_18, (byte *)(uint)(bRam802051e8 >> 5) == pbStack_18)) {
    uVar5 = (uint)*pbRam80201ac4;
    *pbRam80201ac4 = *pbRam80201ac4 & 0x8f;
    uRam802071f0 = *DAT_80201ac0;
    uRam802071ec = *DAT_80201844;
    uRam802071f8 = *DAT_80201acc;
    uRam802071f4 = *DAT_80201ac8;
    pbVar4 = pbVar1;
  }
  if (((DAT_802051e1 & 1) != 0) && ((byte *)(uint)(DAT_802051e1 >> 5) == pbStack_18)) {
    uStack_2c = *DAT_80201ac8;
    uStack_30 = *DAT_80201acc;
    auStack_28[0] = 0x2d;
    uStack_1a = 9;
    pcVar2 = (code *)(*DAT_80200178)(auStack_26,&uStack_2c,4);
    iVar3 = (*pcVar2)(auStack_22,&uStack_30,4);
    *(undefined1 *)(iVar3 + 0x22) = *(undefined1 *)(iVar3 + 0x28);
    uVar5 = (uint)bRam802051e4;
    (*DAT_80200520)(auStack_28,uVar5);
    uVar5 = uVar5 & 0x7f;
    param_3 = bRam802051e3 & 0x7f;
    pbVar4 = (byte *)(uint)(bRam802051e4 >> 7);
    if (pbVar4 == (byte *)0x0) {
      uVar5 = uVar5 * 0x20 - 0x30 & 0xffff;
    }
  }
  bRam802071de = DAT_802051e2 & 0x7f;
  bRam802071df = DAT_802051e1 >> 1 & 1;
  bRam802071e2 = bRam802051e3 >> 7;
  bRam802071e1 = DAT_802051e1 >> 3 & 1;
  bRam802071e0 = DAT_802051e1 >> 2 & 1;
  uRam802071e3 = 0;
  (*pcRam802007e0)(pbVar4,uVar5,param_3);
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
  bVar1 = (*DAT_80200488)(DAT_802051d4);
  if (((uVar2 != 0) || (bVar1 = DAT_802051b7 & 0x7f, (DAT_802051b7 & 0x7f) == 0)) ||
     (bVar1 = DAT_80206da5 ^ 1, bVar1 != 0)) {
  }
  *DAT_802017f0 = bVar1;
  *DAT_802017f4 = 2;
  (*DAT_80200248)(0x154,0,DAT_802051bf,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800487ec @ 800487ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800487ec(undefined1 param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  DAT_802071dd = 1;
  if (((_DAT_802051b6 & 0x7f01) != 0) || ((DAT_80206ba8 & 1) != 0)) {
    if (((_DAT_802051b6 & 1) == 0) && ((DAT_80206ba8 & 1) == 0)) {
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
  (*DAT_80200488)(DAT_802051d4);
  if ((uVar1 == 0) && ((DAT_802051b7 & 0x7f) != 0)) {
    DAT_80206d99 = DAT_80206d99 & 0xfe;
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
  (*DAT_80200488)(DAT_802051d4);
  if ((uVar1 == 0) && ((DAT_802051b7 & 0x7f) != 0)) {
    if (DAT_80206da5 == '\x01') {
      *DAT_802017f0 = 0;
      *DAT_802017f4 = 2;
    }
    DAT_80206d94 = DAT_80206d94 & 0xfd;
    DAT_80206d99 = DAT_80206d99 & 0xfd;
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
  (*DAT_80200488)(DAT_802051d4);
  if ((((uVar1 == 0) && ((DAT_802051b7 & 0x7f) != 0)) &&
      (((DAT_802051b8 & 0xf0) == 0x20 || ((DAT_802051b7 & 0x7f) != 1)))) &&
     ((DAT_802051b7 & 0x7f) != 2)) {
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
  
  uVar5 = (uint)bRam802051e8;
  uVar2 = 0xff;
  param_1 = param_1 & 0xff;
  if (((bRam802051e8 & 1) != 0) && (uVar2 = bRam802051e8 >> 1 & 7 ^ param_1, uVar2 == 0)) {
    uRam802071e8 = *DAT_80201ac0;
    uVar2 = *DAT_80201844;
    uRam802071e4 = uVar2;
  }
  uVar4 = param_1;
  if (uVar2 != 0) {
    FUN_80042198(param_1);
    if (((((_DAT_802051b6 & 1) == 0) && ((DAT_80206ba8 & 1) == 0)) || (DAT_80206ba6 != '\x02')) &&
       ((((_DAT_802051b6 & 0x7f01) == 0 && ((DAT_80206ba8 & 1) == 0)) || (DAT_80206d97 != '\x02'))))
    {
      FUN_80044934(param_1);
    }
    iVar3 = FUN_8005653c(param_1);
    bVar1 = *(byte *)(iVar3 + 0x51da);
    uVar5 = (uint)bVar1;
    uVar4 = uVar5 & 1;
    if (((bVar1 & 1) != 0) && (uVar4 = (uint)(bVar1 >> 5), param_1 == uVar4)) {
      uVar5 = *(byte *)(iVar3 + 0x51dd) & 0x7f;
      uVar4 = (uint)(*(byte *)(iVar3 + 0x51dd) >> 7);
      if (uVar4 == 0) {
        uVar5 = uVar5 * 0x20 - 0x30 & 0xffff;
      }
    }
  }
  bRam802071de = bRam802051db & 0x7f;
  bRam802071df = bRam802051da >> 1 & 1;
  bRam802071e2 = bRam802051dc >> 7;
  bRam802071e1 = bRam802051da >> 3 & 1;
  bRam802071e0 = bRam802051da >> 2 & 1;
  uRam802071e3 = 0;
  (*pcRam802007e0)(uVar4,uVar5);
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
  
  DAT_802071dd = 1;
  if ((DAT_80206d95 & 2) != 0) {
    DAT_80206d95 = DAT_80206d95 & 0xfd;
    bVar1 = (*DAT_80200584)(DAT_80206d95,1);
    DAT_80206d95 = DAT_80206d95 & 0xf7 | (bVar1 & 1) << 3;
  }
  FUN_80044064(param_1);
  if (((DAT_802051ef & 0x11) == 0x11) && ((DAT_80207074 & 2) != 0)) {
    DAT_80207074 = DAT_80207074 & 0xfd;
    bVar1 = (*DAT_80200584)(DAT_80207074,1);
    DAT_80207074 = DAT_80207074 & 0xfb | (bVar1 & 1) << 2;
    if ((bVar1 & 1) != 0) {
      DAT_8020709a = DAT_8020709a + '\x01';
    }
  }
  (*DAT_80200584)(DAT_80200584,1);
  iVar2 = FUN_80049654();
  (**(code **)(iVar2 + 0x718))(param_1);
  FUN_800577a8();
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
  
  DAT_802071dd = 1;
  if ((DAT_80206d95 & 1) != 0) {
    DAT_80206d95 = DAT_80206d95 & 0xfe;
    bVar1 = (*DAT_80200584)(DAT_80206d95,0);
    DAT_80206d95 = DAT_80206d95 & 0xfb | (bVar1 & 1) << 2;
    if ((bVar1 & 1) == 0) {
      if (DAT_80206e33 != '\0') {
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
  FUN_80058958(param_1);
  FUN_800577a8();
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
  FUN_8004fc50();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80048d24 @ 80048d24 */

/* WARNING: Instruction at (ram,0x80048d3a) overlaps instruction at (ram,0x80048d36)
    */

void FUN_80048d24(void)

{
  FUN_8004fc50();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80048d5c @ 80048d5c */

/* WARNING: Instruction at (ram,0x80048d72) overlaps instruction at (ram,0x80048d6e)
    */

void FUN_80048d5c(void)

{
  FUN_8004fcb0();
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
    if (-1 < *DAT_80201b10) {
      cVar2 = -0x80;
    }
    *DAT_80201b10 = cVar2;
  }
  bVar1 = (in_v0 & 0x10) == 0;
  if (bVar1) {
    _DAT_80206dac = 3;
  }
  else {
    _DAT_80206dac = 4;
    DAT_80206e98 = 0;
  }
  DAT_80206e90 = !bVar1;
  DAT_80206da3 = 0;
  DAT_80206da4 = 0;
  DAT_80206db1 = 0;
  DAT_80206db0 = 0;
  cVar2 = FUN_80041ac8();
  DAT_80206db5 = 0x60;
  DAT_80206db4 = (cVar2 + '\x05') * '\b';
  DAT_80206da0 = 0x60;
  _DAT_80206dac = DAT_80206de5 + 5;
  *DAT_80201440 = (char)_DAT_80206dac;
  *DAT_80201444 = *DAT_80201444 & 0xf8;
  FUN_8004adc0(&DAT_80206da8,DAT_80206e90,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80048e84 @ 80048e84 */

void FUN_80048e84(void)

{
  func_0x8005775c();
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
  FUN_8004f634();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80048ee4 @ 80048ee4 */

void FUN_80048ee4(void)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;
  
  if (((DAT_802051b7 & 0x7f) != 0) &&
     (uVar1 = FUN_8004b270(DAT_802051ba >> 5),
     ((uint)((ulonglong)uVar1 >> 0x20) & (uint)uVar1 & 0xff) == 0)) {
    DAT_80206d94 = DAT_80206d94 & 0xfb;
    FUN_80044064(DAT_802051ba >> 5);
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
  
  FUN_800447f4(DAT_802051ba >> 5,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80048f74 @ 80048f74 */

void FUN_80048f74(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  FUN_8004ee38(param_1,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80048f88 @ 80048f88 */

/* WARNING: Instruction at (ram,0x80048fa4) overlaps instruction at (ram,0x80048fa0)
    */

void FUN_80048f88(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  FUN_8004d8ec(param_1,DAT_80205212,param_3,unaff_retaddr);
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
  FUN_80056654();
  FUN_8004d8ec(param_1,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004901c @ 8004901c */

void FUN_8004901c(void)

{
  FUN_8004f774();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004902c @ 8004902c */

/* WARNING: Control flow encountered bad instruction data */

void FUN_8004902c(void)

{
  if (((DAT_802051ef & 1) != 0) && ((DAT_8020709f & 1) == 0)) {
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
  FUN_8004e4d8();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004908c @ 8004908c */

void FUN_8004908c(void)

{
  FUN_8004e200();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004909c @ 8004909c */

void FUN_8004909c(void)

{
  FUN_8004e0a0();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800490ac @ 800490ac */

/* WARNING: Instruction at (ram,0x800490c8) overlaps instruction at (ram,0x800490c4)
    */

void FUN_800490ac(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  FUN_8004da14(param_1,DAT_80205212,param_3,unaff_retaddr);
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
      func_0x8001778c(param_1,(uint)DAT_8020485d * 0x2c + -0x7fdfb1cc,0x2c);
      (&DAT_80204e5a)[(uint)*(byte *)(extraout_v1 + 0x485d) * 0x2c] = 0;
    }
    DAT_8020485d = DAT_8020485d + 1 & 0xf;
    DAT_8020485f = DAT_8020485f + -1;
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
    iVar1 = func_0x8001778c((uint)bRam80204861 * 0x2c + -0x7fdfaf0c,&uStackX_0,0x2c);
    bRam80204861 = 0;
    *(char *)(iVar1 + 0x4862) = *(char *)(iVar1 + 0x4862) + '\x01';
  }
                    /* WARNING: Treating indirect jump as return */
  return &DAT_80200000;
}



/* FUNCTION FUN_80049374 @ 80049374 */

bool FUN_80049374(void)

{
  return DAT_80204862 == '\0';
}



/* FUNCTION FUN_80049384 @ 80049384 */

/* WARNING: Instruction at (ram,0x80049398) overlaps instruction at (ram,0x80049396)
    */

void FUN_80049384(byte param_1,byte param_2)

{
  if (param_1 == 0xff) {
    DAT_80206b65 = param_2;
    return;
  }
  DAT_80206b65 = param_2 & param_1 | ~param_1 & DAT_80206b65;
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
    param_2 = *(byte *)(iVar1 + 0x6b64) | *(byte *)(iVar1 + 0x6b65);
  }
  else {
    param_2 = DAT_80206b64 | param_2;
  }
  *DAT_802015c4 = param_2;
  DAT_80206b62 = param_3;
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
    uVar1 = (uint)bRam8020485e;
    func_0x8001778c(uVar1,&local_res0,0x2c);
    (&DAT_80204e5a)[uVar1 * 0x2c] = cRam802009b8;
    cRam802009b8 = cRam802009b8 + '\x01';
    *(undefined1 *)(uVar1 * 0x2c + -0x7fdfb1a5) = 0;
    if (cRam802009b8 == '\0') {
      cRam802009b8 = '\x01';
    }
    local_18 = (uint)(byte)(&DAT_80204e5a)[(uint)bRam8020485e * 0x2c];
    *(uint *)((uint)bRam8020485e * 0x2c + -0x7fdfb1c4) = local_18;
    FUN_800482d4();
    bRam8020485e = bRam8020485e + 1 & 0xf;
    DAT_8020485f = DAT_8020485f + '\x01';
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
      func_0x8001778c(param_1,(uint)DAT_80204860 * 0x2c + -0x7fdfaf0c,0x2c);
      *(undefined1 *)((uint)*(byte *)(extraout_v1 + 0x4860) * 0x2c + -0x7fdfaee6) = 0;
    }
    DAT_80204860 = 0;
    DAT_80204862 = DAT_80204862 + -1;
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
  
  iVar1 = func_0x800176bc(auStack_40,0,0x2c);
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
  
  if (((param_1 != '\0') && (DAT_80204862 == '\0')) && (DAT_8020485f != '\0')) {
    pcVar2 = &DAT_80204e5a;
    uVar1 = 0;
    do {
      if (*pcVar2 == param_1) {
        *(undefined1 *)(uVar1 * 0x2c + -0x7fdfb1a5) = 1;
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
  
  iVar1 = func_0x8001778c(auStack_38,(uint)DAT_80204860 * 0x2c + -0x7fdfaf0c,0x2c);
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
  
  switch(DAT_802070d1) {
  case 0:
    uVar3 = 0xffff;
    uVar1 = *DAT_802013d0;
    goto code_r0x800498ee;
  case 1:
    puVar2 = DAT_802013d0;
    break;
  case 2:
    puVar2 = DAT_80201b38;
    goto LAB_800498e8;
  case 3:
    puVar2 = DAT_80201b38;
    break;
  case 4:
    puVar2 = DAT_80201b3c;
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
  
  uVar2 = DAT_802013f4;
  if (param_1 == 0) {
    *DAT_80201838 = *DAT_80201838 | DAT_802013f4;
    _DAT_80206b8c = _DAT_80206b8c | uVar2;
  }
  else {
    DAT_802070d0 = DAT_802070d0 & 0xfd;
    puVar3 = (uint *)&DAT_802070f0;
    iVar4 = 0;
    do {
      lVar1 = (longlong)iVar4 * 0x18;
      _DAT_802070dc = (uint)lVar1;
      if (((*(byte *)(_DAT_802070dc + 0x802070e4) & 1) != 0) &&
         ((*(byte *)(_DAT_802070dc + 0x802070e4) >> 1 & 1) != 0)) {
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
        _DAT_802070dc = _DAT_802070d4 * *puVar3;
        if (param_1 == 0) {
          trap(7);
        }
        else {
          _DAT_802070dc = _DAT_802070dc / param_1;
        }
        *puVar3 = _DAT_802070dc;
        if (puVar3[-1] == 0) {
          puVar3[-1] = 1;
          *puVar3 = 0;
        }
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 6;
    } while (iVar4 != 10);
    if (_DAT_802070d8 == 0) {
      trap(7);
    }
    else {
      _DAT_802070dc = param_1 / _DAT_802070d8;
    }
    DAT_802070d0 = DAT_802070d0 | 2;
    _DAT_802070e0 = 0;
    _DAT_802070d4 = param_1;
  }
  return;
}



/* FUNCTION FUN_80049a00 @ 80049a00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80049a00(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((DAT_802070d0 & 3) == 0) {
    *DAT_80201b40 = DAT_802070d0 & 3;
    _DAT_802070d4 = (*DAT_80200174)(&DAT_802070d0,0,0x104);
    DAT_802070d1 = 0xff;
    DAT_802070d0 = DAT_802070d0 & 0x83 | 1;
    _DAT_802070d8 = 1;
    _DAT_802070dc = _DAT_802070d4;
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
  
  if ((DAT_802070d0 & 1) != 0) {
    *DAT_80201b40 = 0;
    bVar1 = DAT_802070d0 & 0xfd;
    DAT_802070d0 = bVar1;
    FUN_8004988c();
    FUN_80049910(bVar1);
    DAT_802070d0 = extraout_v1 | 2;
    (*DAT_80200248)(0x16c,1,_DAT_802070d8);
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
  if ((DAT_802070d0 & 1) != 0) {
    piVar2 = (int *)&DAT_802070f4;
    iVar3 = 0;
    do {
      if (*piVar2 == param_1) {
        *(byte *)(iVar3 * 0x18 + -0x7fdf8f1c) = *(byte *)(iVar3 * 0x18 + -0x7fdf8f1c) & 0xfe;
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
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  uint in_hi;
  
  iVar6 = (int)param_4;
  if ((DAT_802070d0 & 1) == 0) goto LAB_80049cc0;
  if (param_5 == '\0') {
    if ((((param_1 == 0) || (DAT_80201b44 < param_3)) || (iVar6 == 0x7f)) || (iVar6 < 0xffff))
    goto LAB_80049cc0;
    if (_DAT_802070d8 == 0) {
      trap(7);
    }
    else {
      in_lo = param_3 / _DAT_802070d8;
      in_hi = param_3 % _DAT_802070d8;
    }
    if (in_hi == 0) {
      if (in_lo == 0) {
        cVar3 = '\0';
        goto LAB_80049c26;
      }
    }
    else {
      in_lo = in_lo + 1;
    }
    cVar3 = '\0';
  }
  else {
    if (((param_5 != '\x01') || (param_1 == 0)) ||
       ((DAT_80201b44 < param_3 || ((iVar6 == 0x7f || (iVar6 < 0xffff)))))) goto LAB_80049cc0;
    if (_DAT_802070d4 == 0) {
      trap(7);
    }
    else {
      in_lo = param_3 / _DAT_802070d4;
      in_hi = param_3 % _DAT_802070d4;
    }
    if (in_hi == 0) {
      if (in_lo == 0) {
        cVar3 = '\x01';
LAB_80049c26:
        in_lo = 1;
        goto LAB_80049c2e;
      }
    }
    else {
      in_lo = in_lo + 1;
    }
    cVar3 = '\x01';
  }
LAB_80049c2e:
  uVar5 = 0;
  FUN_80049b30();
  do {
    bVar1 = *(byte *)(uVar5 * 0x18 + -0x7fdf8f1c);
    uVar4 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      iVar6 = (uVar5 & 0xff) * 0x18;
      *(byte *)(iVar6 + -0x7fdf8f1c) = *(byte *)(iVar6 + -0x7fdf8f1c) & 0xfd | cVar3 << 1;
      *(int *)(&DAT_802070f4 + iVar6) = param_1;
      *(undefined4 *)(&DAT_802070f8 + iVar6) = param_2;
      *(uint *)(iVar6 + -0x7fdf8f18) = param_3;
      iVar2 = ((uVar5 & 0xff) + 1) * 0x18;
      *(uint *)(&DAT_802070d8 + iVar2) = uVar4;
      *(uint *)(&DAT_802070d4 + iVar2) = in_lo;
      (&DAT_802070e5)[iVar6] = (char)uVar4;
      bVar1 = *(byte *)(iVar6 + -0x7fdf8f1c);
      (&DAT_802070e6)[iVar6] = param_4;
      *(byte *)(iVar6 + -0x7fdf8f1c) = bVar1 | 1;
      break;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 != 10);
LAB_80049cc0:
                    /* WARNING: Could not recover jumptable at 0x80049cc8. Too many branches */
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
    piVar1 = (int *)&DAT_802070f0;
    iVar2 = 0;
    do {
      if (((*(byte *)(iVar2 * 0x18 + -0x7fdf8f1c) & 1) != 0) &&
         ((*(byte *)(iVar2 * 0x18 + -0x7fdf8f1c) >> 1 & 1) != 0)) {
        *piVar1 = *piVar1 + 1;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 6;
    } while (iVar2 != 10);
    FUN_8004988c();
  }
  else {
    piVar1 = (int *)&DAT_802070f0;
    iVar2 = 0;
    do {
      if (((*(byte *)(iVar2 * 0x18 + -0x7fdf8f1c) & 1) != 0) &&
         ((*(byte *)(iVar2 * 0x18 + -0x7fdf8f1c) >> 1 & 1) == 0)) {
        *piVar1 = *piVar1 + 1;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 6;
    } while (iVar2 != 10);
    if ((DAT_802070d1 == -1) && (_DAT_802070e0 = _DAT_802070e0 + 1, _DAT_802070e0 == _DAT_802070dc))
    {
      piVar1 = (int *)&DAT_802070f0;
      iVar2 = 0;
      do {
        if (((*(byte *)(iVar2 * 0x18 + -0x7fdf8f1c) & 1) != 0) &&
           ((*(byte *)(iVar2 * 0x18 + -0x7fdf8f1c) >> 1 & 1) != 0)) {
          *piVar1 = *piVar1 + 1;
        }
        iVar2 = iVar2 + 1;
        piVar1 = piVar1 + 6;
      } while (iVar2 != 10);
      _DAT_802070e0 = 0;
    }
  }
  _DAT_802051a0 = _DAT_802051a0 | 0x1000;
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
  
  pbVar3 = &DAT_802070e5;
  iVar4 = 0;
  do {
    iVar1 = iVar4 * 0x18;
    if (((*(byte *)(iVar1 + -0x7fdf8f1c) & 1) != 0) &&
       (*(uint *)(pbVar3 + 7) <= *(uint *)(pbVar3 + 0xb))) {
      if ((char)pbVar3[1] == -1) {
        uVar2 = (**(code **)(pbVar3 + 0xf))(*(undefined4 *)(pbVar3 + 0x13));
      }
      else {
        *pbVar3 = *pbVar3 + 1;
        if ((int)(char)pbVar3[1] < (int)(uint)*pbVar3) {
          *(byte *)(iVar1 + -0x7fdf8f1c) = *(byte *)(iVar1 + -0x7fdf8f1c) & 0xfe;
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
  
  puVar1 = DAT_80201804;
  *DAT_80201804 = 0x80049ebd;
  *puVar1 = 0x80049ebe;
  return;
}



/* FUNCTION FUN_80049ed4 @ 80049ed4 */

void FUN_80049ed4(void)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_80201804;
  *DAT_80201804 = 0x80049ed5;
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
  
  puVar3 = DAT_80201b48;
  puVar2 = DAT_80201804;
  *DAT_80201804 = 0x80049f09;
  if ((*puVar3 & 1) == 0) {
    *puVar2 = 0x80049f0a;
    return;
  }
  uVar9 = *DAT_80201b4c;
  uVar8 = *DAT_80201b50;
  uVar7 = *DAT_80201b54;
  uVar6 = *DAT_80201b58;
  uVar5 = *DAT_80201b5c;
  iVar4 = *DAT_80201b60;
  if (iVar4 != 0) {
    *DAT_80201b64 = 1;
    *DAT_80201b68 = uVar9;
    *DAT_8020194c = uVar8;
    *DAT_80201b6c = uVar7;
    *DAT_80201b70 = uVar6;
    *DAT_80201b74 = uVar5;
    uVar1 = DAT_80201584;
    *DAT_80201b78 = iVar4;
    *DAT_80201838 = *DAT_80201838 | uVar1;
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
  pcStack_18 = (char *)(iVar2 + iRam80201bb4);
  if (-1 < *pcStack_18) {
    param_4 = unaff_retaddr;
  }
  auStack_104[0] = 0xff;
  uStack_102 = 0xf;
  uStack_101 = 0x10;
  uStack_108 = *(undefined4 *)(iVar2 + DAT_8020192c);
  iVar1 = (*DAT_80200178)(auStack_100,&uStack_108,4,param_4);
  uStack_108 = *(undefined4 *)(iVar2 + *(int *)(iVar1 + 0x1bb8));
  (*DAT_80200178)(auStack_fc,&uStack_108,4);
  uStack_108 = *extraout_v1;
  iVar1 = (*DAT_80200178)(auStack_f8,&uStack_108,4);
  uStack_108 = *(undefined4 *)(iVar2 + *(int *)(iVar1 + 0x1bbc));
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
  
  if (DAT_80206620 == '\x01') {
    uVar3 = DAT_80201bc4;
  }
  else {
    uVar3 = DAT_80201bc0;
  }
  if (param_2 == '\0') {
    uVar3 = (DAT_80201410 | uVar3) & DAT_8020182c;
    uVar1 = DAT_802015a0;
  }
  else {
    uVar3 = DAT_80201bc8 & uVar3;
    uVar1 = DAT_80201584;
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
  
  iVar1 = func_0x8001778c(auStack_20,&DAT_80201384,0x14);
  pcVar2 = (char *)(iVar1 + 0x4b11);
  puVar4 = local_1c;
  bVar3 = 1;
  do {
    if ((DAT_802051ba >> 5 != bVar3) && (*pcVar2 != '\0')) {
      uVar5 = *puVar4 & 0xff00;
      if ((uVar5 == 0x1000) || (uVar5 == 0)) {
        *(char *)(DAT_80201408 + *puVar4) = *pcVar2;
      }
      else {
        *(char *)(DAT_8020140c + *puVar4) = *pcVar2;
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
  
  puVar1 = DAT_80201c18;
  *DAT_80201c14 = param_1 | *DAT_80201c14 & 0xf8;
  return *puVar1;
}



/* FUNCTION FUN_8004af88 @ 8004af88 */

void FUN_8004af88(byte param_1,undefined1 param_2)

{
  undefined1 *puVar1;
  
  puVar1 = DAT_80201c18;
  *DAT_80201c14 = param_1 | *DAT_80201c14 & 0xf8;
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
  (*DAT_802004b0)(0x1cd0,*(undefined4 *)(extraout_v1 + 0x17e8),1);
  (*DAT_802004b0)(0x1cd0,*(undefined4 *)(extraout_v1_00 + 0x157c),1);
  (*DAT_802004b0)(0x1cd0,*(undefined4 *)(extraout_v1_01 + 0x14f4),1);
  (*DAT_802004b0)(0x1cd0,*(undefined4 *)(extraout_v1_02 + 0x13f4),0);
  for (puVar2 = &DAT_80202f0c; puVar2 != (undefined2 *)0x80203bec; puVar2 = puVar2 + 4) {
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
  
  *DAT_80201804 = 0x8004b111;
  uVar2 = 0;
  do {
    if (*DAT_80201c3c == 0) {
LAB_8004b17a:
                    /* WARNING: Could not recover jumptable at 0x8004b180. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    if (uVar2 == 0x3e9) {
      *DAT_80201838 = *DAT_80201838 | 0x20;
      _DAT_80206b8c = _DAT_80206b8c | 0x20;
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
  
  *DAT_80201804 = 0x8004b185;
  uVar2 = 0;
  do {
    if (*DAT_80201c3c == 0) {
LAB_8004b1ee:
                    /* WARNING: Could not recover jumptable at 0x8004b1f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    if (uVar2 == 0x3e9) {
      *DAT_80201838 = *DAT_80201838 | 0x20;
      _DAT_80206b8c = _DAT_80206b8c | 0x20;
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
  
  *DAT_80201804 = 0x8004b1f9;
  sVar1 = 0;
  while( true ) {
    if (*DAT_80201c40 == *DAT_80201c40) {
      return;
    }
    if (sVar1 == 100) break;
    sVar1 = sVar1 + 1;
  }
  *DAT_80201838 = *DAT_80201838 | 0x40;
  _DAT_80206b8c = _DAT_80206b8c | 0x40;
  return;
}



/* FUNCTION FUN_8004b258 @ 8004b258 */

undefined4 FUN_8004b258(char param_1,char param_2)

{
  char *pcVar1;
  
  pcVar1 = DAT_80201c44;
  *DAT_80201c44 = param_1 << 5;
  *pcVar1 = param_2;
  return 0xff;
}



/* FUNCTION FUN_8004b270 @ 8004b270 */

undefined8 FUN_8004b270(char param_1)

{
  byte *pbVar1;
  
  pbVar1 = DAT_80201c44;
  *DAT_80201c44 = param_1 << 5;
  return CONCAT44((uint)*pbVar1,0xff);
}



/* FUNCTION FUN_8004b288 @ 8004b288 */

void FUN_8004b288(uint param_1,byte param_2,byte param_3)

{
  if (param_2 != 0xff) {
    param_3 = param_3 & param_2 | ~param_2 & *(byte *)((param_1 & 0xff) + 0x80206b76);
  }
  *(byte *)((param_1 & 0xff) + 0x80206b76) = param_3;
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
        iVar1 = DAT_80201c1c;
      }
      else {
        iVar1 = DAT_80201c20;
      }
      break;
    case 4:
    case 5:
    case 6:
    case 7:
      if ((param_1 + 0x484 & 0xff00) == 0) {
        iVar1 = DAT_80201c24;
      }
      else {
        iVar1 = DAT_80201c28;
      }
      break;
    case 8:
    case 9:
    case 10:
    case 0xb:
      if ((param_1 + 0x4c8 & 0xff00) == 0) {
        iVar1 = DAT_80201c2c;
      }
      else {
        iVar1 = DAT_80201c30;
      }
      break;
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
      if ((param_1 + 0x478 & 0xff00) == 0) {
        iVar1 = DAT_80201c34;
      }
      else {
        iVar1 = iRam80201c38;
      }
    }
    *(byte *)(param_1 + iVar1) = *(byte *)(param_1 + 0x80206b76) | *(byte *)(param_1 + 0x80206b66);
  }
  uRam80206b63 = param_4;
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
    if ((*puRam80201c4c >> 0xf & 1) == (param_1 & 0xff)) {
      return 1;
    }
    if (uVar1 == 5000) break;
    uVar1 = uVar1 + 1;
    uVar2 = (uint)(uVar1 < 0x33);
    (*DAT_80200744)(0x14);
    if ((uVar2 == 0) && ((*pbRam80201c48 & 1) != 0)) {
                    /* WARNING: Treating indirect jump as return */
      return 0;
    }
  }
  *DAT_80201838 = *DAT_80201838 | 0x10;
  _DAT_80206b8c = _DAT_80206b8c | 0x10;
  return 0;
}



/* FUNCTION FUN_8004b464 @ 8004b464 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_8004b464(void)

{
  do {
  } while ((*DAT_80201c50 & 1) != 0);
  *DAT_80201be4 = *DAT_80201be4 & 0xef;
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
  
  puVar1 = DAT_80201c50;
  DAT_80206d94 = DAT_80206d94 | 0x80;
  DAT_8020703e = 1;
  if (DAT_80206e90 != '\0') {
    DAT_80206d98 = 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  DAT_80206d98 = 1;
  *DAT_80201c50 = _DAT_80206da8;
  if ((puVar1 != (undefined4 *)0x0) && (FUN_800427a4(), (DAT_802051c5 & 8) != 0)) {
    *DAT_802014a4 = 0;
    *DAT_80201c60 = 0;
    *DAT_80201c58 = *DAT_80201c58 | 0x80;
  }
  *DAT_80201be4 = *DAT_80201be4 | 0x10;
  iVar2 = FUN_8004b3dc(1);
  **(byte **)(iVar2 + 0x1c50) = **(byte **)(iVar2 + 0x1c50) | 1;
  if (DAT_80206620 == '\x01') {
    *DAT_802018bc = *DAT_802018bc & 0xfe;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION FUN_8004b760 @ 8004b760 */

bool FUN_8004b760(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_8004f0b0(0x1c24,1);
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
  FUN_8004f0b0(0x1c24,1,param_3,param_4);
  *DAT_80201c64 = *DAT_80201c64 | 2;
  *DAT_80201bec = 0xff;
  iVar1 = FUN_8004df78(0x80207218,0);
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
  uVar5 = FUN_8004df78(puVar3 + 0x7218,1);
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if ((uint)uVar5 != 0) {
    uVar4 = (uint)uVar5 ^ 1;
    FUN_80041688();
    if (uVar4 == 0) {
      *DAT_80201bec = 0x3f;
    }
    *DAT_80201c64 = *DAT_80201c64 & 0xfd;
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
      iVar2 = DAT_80201408;
    }
    else {
      iVar2 = DAT_8020140c;
    }
    if (((*(ushort *)(uVar3 + iVar2) & param_2) == param_3) || (param_4 <= *param_5)) break;
    iVar2 = (*DAT_80200744)(10);
    uVar1 = iVar2 + 1;
  }
  if (*param_5 < param_4) {
    if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
      *(ushort *)(uVar3 + DAT_80201408) = param_2;
    }
    else {
      *(ushort *)(uVar3 + DAT_8020140c) = param_2;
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
  
  iVar1 = (DAT_80206bc4 >> 1 & 0xf) * 0x34;
  if (param_1 == 1) {
    *(int *)(iVar1 + -0x7fdf92e8) = *(int *)(iVar1 + -0x7fdf92e8) + 1;
LAB_8004ba86:
    uVar2 = 0xe;
  }
  else {
    if (param_1 != 0) {
      if (param_1 == 2) {
        *(int *)(iVar1 + -0x7fdf92e4) = *(int *)(iVar1 + -0x7fdf92e4) + 1;
      }
      else {
        if (param_1 != 3) goto code_r0x8004ba94;
        *(int *)(iVar1 + -0x7fdf92d8) = *(int *)(iVar1 + -0x7fdf92d8) + 1;
      }
      goto LAB_8004ba86;
    }
    uVar2 = 0xd;
    *(int *)(iVar1 + -0x7fdf92ec) = *(int *)(iVar1 + -0x7fdf92ec) + 1;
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
  _DAT_80204b1a = 0x78;
  DAT_80206cec = DAT_802051b1;
  DAT_80206ced = DAT_802051b2;
  DAT_80206cee = DAT_80206bcc;
  DAT_80206cef = DAT_80206bd8;
  DAT_80206cf0 = DAT_80206bce;
  DAT_80206cf1 = DAT_80206bda;
  DAT_80204b18 = in_v0;
  DAT_80204b19 = in_v0;
  (*DAT_80200178)(param_2,&DAT_80206cec,0x78,param_4);
  FUN_80057bfc();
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
  FUN_80057af4(5,3,1,unaff_retaddr,uVar1 & 0xff);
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
    *DAT_80201cdc = *DAT_80201cdc | DAT_80201410;
    *DAT_8020181c = *DAT_8020181c | DAT_8020171c;
    puVar1 = &DAT_80200000;
    while ((**(uint **)(puVar1 + 0x181c) & 0x100) != 0) {
      puVar1 = (undefined *)(*DAT_80200744)(1);
    }
    *DAT_80201cdc = *DAT_80201cdc & DAT_80201540;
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
  **(uint **)(iVar1 + 0x181c) = **(uint **)(iVar1 + 0x181c) | DAT_8020157c;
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
    puVar2 = (uint *)((param_1 & 0xff) * 8 + DAT_80201cfc);
    uVar1 = *puVar2 & uRam80201d00;
  }
  else {
    puVar2 = (uint *)((param_1 & 0xff) * 8 + DAT_80201cfc);
    uVar1 = *puVar2 | DAT_8020157c;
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
    puVar2 = (uint *)((param_1 & 0xff) * 8 + DAT_80201cfc);
    uVar1 = *puVar2 & DAT_80201888;
  }
  else {
    puVar2 = (uint *)((param_1 & 0xff) * 8 + DAT_80201cfc);
    uVar1 = *puVar2 | DAT_802017e8;
  }
  *puVar2 = uVar1;
  return;
}



/* FUNCTION FUN_8004c26c @ 8004c26c */

uint FUN_8004c26c(uint param_1)

{
  return *(uint *)((param_1 & 0xff) * 8 + DAT_80201cfc) >> 0x1d & 1;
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
    pbVar2 = (byte *)(uVar3 + 0x80203bec);
    *pbVar2 = ~(byte)(1 << uVar4) & *pbVar2;
    if (*pbVar2 == 0) {
      FUN_8004c1ec(uVar3,0);
    }
  }
  else {
    iVar1 = FUN_8004c1ec(uVar3,1);
    pbVar2 = (byte *)(uVar3 + iVar1 + 0x3bec);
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
    puVar1 = (uint *)(uVar4 * 8 + DAT_80201d04);
    *puVar1 = *puVar1 & DAT_802017dc | param_1 << 0x1e;
    puVar1 = (uint *)(uVar4 * 8 + DAT_80201cfc);
    uVar4 = *puVar1 & 0xfffffff8;
    uVar3 = (param_1 & 0xff) >> 2 & 7;
  }
  else {
    if (uVar3 < 0x20) {
      puVar1 = (uint *)(uVar4 * 8 + DAT_80201d04);
      uVar4 = *puVar1;
      uVar5 = ~(0x1f << (uVar3 & 0x1f));
    }
    else {
      uVar2 = uVar3 - 0x20;
      uVar3 = uVar2 & 0xff;
      puVar1 = (uint *)(uVar4 * 8 + DAT_80201cfc);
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
  **(uint **)(iVar1 + 0x1aec) = (ushort)**(uint **)(iVar1 + 0x1aec) | DAT_80201d24;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004c658 @ 8004c658 */

void FUN_8004c658(void)

{
  int extraout_v1;
  
  (*DAT_8020074c)();
  **(undefined4 **)(extraout_v1 + 0x1838) = 0;
  *DAT_80201804 = 0;
  *DAT_80201834 = 0;
  *DAT_80201830 = 0;
  *DAT_8020185c = 0;
  *DAT_8020143c = 0;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004c6ac @ 8004c6ac */

void FUN_8004c6ac(void)

{
  uint uVar1;
  int iVar3;
  undefined4 *puVar2;
  
  DAT_80206b60 = 0;
  DAT_80206b61 = 0;
  uVar1 = 0x1450;
  do {
    if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
      iVar3 = DAT_80201408;
    }
    else {
      iVar3 = DAT_8020140c;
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
  
  DAT_802071dc = 0;
  DAT_802071db = DAT_802071d9;
  (*DAT_802004e0)(0x1fe,auStack_10);
  switch(*(byte *)(extraout_v1 + 0x10) & 0xf) {
  case 10:
    DAT_802071dc = 5;
    break;
  case 0xb:
    DAT_802071dc = 4;
    break;
  case 0xc:
    DAT_802071dc = 3;
    break;
  case 0xd:
    DAT_802071dc = 2;
    break;
  case 0xe:
    DAT_802071dc = 1;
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
  if ((((DAT_802071d5 != '\0') && (DAT_802071d4 != '\0')) && (DAT_802071da != '\0')) &&
     (((DAT_802071d6 != '\0' && (DAT_802071d8 != '\0')) && (DAT_802071d7 != '\0')))) {
    return;
  }
  *DAT_802017cc = *DAT_802017cc | 0x8000;
  do {
    *DAT_802014a4 = 0;
    *DAT_80201804 = DAT_80201ab0;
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
  param_1[5] = DAT_802071d8 << 4 | puVar2[0x10] & 0xf;
  cVar1 = (*DAT_802004e0)(0x1fb,local_18);
  param_1[6] = cVar1 << 3 | DAT_802071d5 << 5 | DAT_802071d4;
  param_1[7] = DAT_802071d6 << 2 | DAT_802071d7 << 6 | 0x33;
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
  param_1[4] = puVar3[0x10] & 0xf0 | DAT_802071d9;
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
  if (DAT_802071d4 == 0) {
    (*DAT_802004e0)(auStack_20,auStack_10);
    DAT_802071d4 = puVar1[0x10] & 7;
  }
  if (DAT_802071d5 == 0) {
    (*DAT_802004e0)(0x1fa,auStack_10);
    DAT_802071d5 = *(byte *)(extraout_v1 + 0x10) >> 5;
  }
  if (DAT_802071da == '\0') {
    (*DAT_802004e0)(auStack_20,auStack_10);
    DAT_802071da = (char)((int)((byte)puVar2[0x10] & 0x18) >> 3);
  }
  if (DAT_802071d8 == 0) {
    (*DAT_802004e0)(0x1fc,auStack_10);
    DAT_802071d8 = *(byte *)(extraout_v1_00 + 0x10) >> 4;
  }
  if (DAT_802071d6 == 0) {
    (*DAT_802004e0)(auStack_20,auStack_10);
    DAT_802071d6 = puVar3[0x10] & 3;
  }
  if (DAT_802071d7 == '\0') {
    (*DAT_802004e0)(0x1fd,auStack_10);
    DAT_802071d7 = (char)((int)(*(byte *)(extraout_v1_01 + 0x10) & 0x30) >> 4);
  }
  if (DAT_802071d9 == 0) {
    (*DAT_802004e0)(auStack_20,auStack_10);
    DAT_802071d9 = puVar4[0x10] & 0xf;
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
      iVar3 = DAT_80201408;
    }
    else {
      iVar3 = DAT_8020140c;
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
      iVar3 = DAT_80201408;
    }
    else {
      iVar3 = DAT_8020140c;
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
  DAT_802071d8 = *(byte *)(extraout_v1 + 0x10) >> 4;
  (*DAT_802004e0)(auStack_28,&local_18);
  bVar1 = puVar3[0x10];
  DAT_802071d4 = bVar1 & 7;
  DAT_802071da = (undefined1)((int)(bVar1 & 0x18) >> 3);
  DAT_802071d5 = bVar1 >> 5;
  (*DAT_802004e0)(auStack_28,&local_18);
  DAT_802071d9 = puVar4[0x10] & 0xf;
  if ((puVar4[0x10] == 0x4f) &&
     ((*DAT_802004e0)(0x1fa,auStack_17), *(char *)(extraout_v1_00 + 0x11) == 'W')) {
    DAT_802071da = 2;
  }
  (*DAT_802004e0)(0x1fd,&local_18);
  DAT_802071d7 = *(byte *)(extraout_v1_01 + 0x10) >> 6;
  DAT_802071d6 = (undefined1)((int)(*(byte *)(extraout_v1_01 + 0x10) & 0xc) >> 2);
  iVar2 = FUN_8004ca60();
  if (**(char **)(iVar2 + 0x1ab4) == -3) {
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
  
  puVar1 = (undefined1 *)(*DAT_80200174)(DAT_802018f4,0,0x280);
  do {
    *puVar1 = 4;
    puVar1 = puVar1 + 0x28;
  } while (DAT_8020192c != puVar1);
  iVar2 = (*DAT_80200174)(DAT_80201910,0,0x80);
  **(undefined1 **)(iVar2 + 0x1ae4) = 5;
  *DAT_80201ae8 = 0;
  *DAT_80201aec = *DAT_80201aec & 0xe000;
  *DAT_80201494 = 0;
  *DAT_80201af0 = 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION FUN_8004ce00 @ 8004ce00 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_8004ce00(void)

{
  undefined1 uVar1;
  int extraout_v1;
  
  uVar1 = (*DAT_802007e8)();
  *(undefined1 *)(extraout_v1 + 0x6620) = uVar1;
  *(undefined1 *)(extraout_v1 + 0x6621) = 0;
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
  
  uVar2 = *DAT_80201bcc >> 0x14 & 3;
  uVar1 = *DAT_802017cc >> 0xc & 3;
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
  return 0x80050000;
}



/* FUNCTION FUN_8004d73c @ 8004d73c */

void FUN_8004d73c(char param_1)

{
  param_1 = param_1 + DAT_802070cc;
  *DAT_80201820 = param_1;
  *DAT_80201824 = param_1;
  return;
}



/* FUNCTION FUN_8004d764 @ 8004d764 */

void FUN_8004d764(undefined4 param_1)

{
  undefined4 unaff_retaddr;
  
  (*DAT_80200178)(&DAT_802051ab,param_1,5,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004d8ec @ 8004d8ec */

void FUN_8004d8ec(byte param_1)

{
  undefined1 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == 0x20) {
    *DAT_8020181c = *DAT_8020181c | DAT_802017e8;
    uVar1 = DAT_802051ad;
  }
  else if (param_1 < 0x21) {
    if (param_1 == 0) {
      *DAT_8020181c = *DAT_8020181c | DAT_802017e8;
      uVar1 = DAT_802051ab;
    }
    else {
      if (param_1 != 0x10) goto code_r0x8004d9b2;
      *DAT_8020181c = *DAT_8020181c | DAT_802014f4;
      uVar1 = DAT_802051ac;
    }
  }
  else if (param_1 == 0x30) {
    *DAT_8020181c = *DAT_8020181c | DAT_802014f4;
    uVar1 = DAT_802051ae;
  }
  else {
    if (param_1 != 0x40) goto code_r0x8004d9b2;
    *DAT_8020181c = *DAT_8020181c | DAT_802017e8;
    uVar1 = DAT_802051af;
  }
  FUN_8004d73c(uVar1);
code_r0x8004d9b2:
                    /* WARNING: Could not recover jumptable at 0x8004d9b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004d9b8 @ 8004d9b8 */

void FUN_8004d9b8(byte param_1,undefined4 param_2,undefined4 param_3)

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
      goto LAB_8004da02;
    }
  }
  else {
    if (param_1 == 0x30) {
      local_ec = 0x30;
      goto LAB_8004da02;
    }
    uVar1 = 0x40;
    if (param_1 != 0x40) goto LAB_8004da02;
  }
  local_ec = uVar1;
LAB_8004da02:
  (*DAT_80200524)(local_f0,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004da14 @ 8004da14 */

void FUN_8004da14(byte param_1)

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
      if (param_1 != 0x10) goto code_r0x8004da7c;
      bVar1 = 4;
    }
  }
  else if (param_1 == 0x30) {
    bVar1 = 0x10;
  }
  else {
    if (param_1 != 0x40) goto code_r0x8004da7c;
    bVar1 = 0x20;
  }
  if ((bVar1 & DAT_80205212) != 0) {
    FUN_8004d9b8();
  }
code_r0x8004da7c:
                    /* WARNING: Could not recover jumptable at 0x8004da7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004da80 @ 8004da80 */

void FUN_8004da80(void)

{
  code *pcVar1;
  undefined4 unaff_retaddr;
  
  pcVar1 = (code *)(*DAT_80200174)(&DAT_80205212,0,1);
  (*pcVar1)(&DAT_802070cc,0,1,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004dab8 @ 8004dab8 */

void FUN_8004dab8(uint *param_1,uint param_2,char param_3)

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



/* FUNCTION FUN_8004db90 @ 8004db90 */

void FUN_8004db90(undefined1 param_1,undefined4 param_2)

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
  FUN_8004dab8(&local_20,param_2,0,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004dbd4 @ 8004dbd4 */

/* WARNING: Instruction at (ram,0x8004dc10) overlaps instruction at (ram,0x8004dc0e)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004dbd4(char param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = DAT_8020183c;
  if (*DAT_80201834 != '\0') {
    *DAT_80201838 = *DAT_80201838 | DAT_8020183c;
    _DAT_80206b8c = (undefined1 *)((uint)_DAT_80206b8c | uVar1);
    *_DAT_80206b8c = (char)uVar1;
    return;
  }
  *DAT_80201834 = param_1;
  if (param_2 != '\0') {
    *pbRam80201840 = *pbRam80201840 ^ 0x80;
  }
  return;
}



/* FUNCTION FUN_8004dc2c @ 8004dc2c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004dc2c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = _DAT_80204350 * 0x10;
  *(undefined4 *)(iVar1 + DAT_80201848) = *DAT_80201844;
  *(undefined4 *)(iVar1 + DAT_8020184c) = param_1;
  *(undefined4 *)(iVar1 + DAT_80201850) = param_2;
  *(undefined4 *)(iVar1 + DAT_80201854) = param_3;
  uVar2 = _DAT_80204350 + 1;
  if ((uVar2 != 0x100) && (_DAT_80204350 = uVar2 ^ 0x200, _DAT_80204350 == 0)) {
    FUN_8004dbd4(0x11,1);
    uVar2 = _DAT_80204350;
  }
  _DAT_80204350 = uVar2;
                    /* WARNING: Could not recover jumptable at 0x8004dcb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004dcb4 @ 8004dcb4 */

void FUN_8004dcb4(void)

{
  byte bVar1;
  char *pcVar2;
  undefined1 local_18;
  undefined1 local_17;
  char local_16;
  
  pcVar2 = DAT_80201858;
  if ((char)*DAT_80201830 < '\0') {
    bVar1 = *DAT_80201830;
    *DAT_80201830 = bVar1 & 0x7f | 0x40;
    local_18 = *DAT_8020185c;
    local_17 = *DAT_8020142c;
    local_16 = *DAT_80201430;
    if (*pcVar2 == '\x05') {
      if (local_16 != '\0') {
        *DAT_80201830 = bVar1 & 0x7f | 0xc0;
        return;
      }
      FUN_800569e0(&local_18);
    }
    else {
      *DAT_80201830 = *DAT_80201830 | 0x3f;
    }
    *DAT_80201830 = *DAT_80201830 & 0xbf;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004dd7c @ 8004dd7c */

void FUN_8004dd7c(void)

{
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  int extraout_v1_02;
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 unaff_retaddr;
  int local_20;
  
  (*DAT_802004b0)(0x1bdc,DAT_8020196c,3);
  puVar2 = (undefined4 *)&DAT_80204358;
  local_20 = 0;
  do {
    (*DAT_802004b0)(0x1bdc,0xff,local_20 << 1 | extraout_v1 << 5 | 1U);
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    local_20 = (*DAT_802004b0)(0x1bdc,*(undefined4 *)(extraout_v1_00 + 0x1970),uVar1);
    local_20 = local_20 + 1;
  } while (local_20 != 0x10);
  (*DAT_802004b0)(0x1bdc,DAT_8020196c,2);
  puVar2 = (undefined4 *)&DAT_80204398;
  local_20 = 0;
  do {
    (*DAT_802004b0)(0x1bdc,0xff,local_20 << 1 | extraout_v1_01 << 5 | 0x81U);
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    local_20 = (*DAT_802004b0)(0x1bdc,*(undefined4 *)(extraout_v1_02 + 0x1970),uVar1);
    local_20 = local_20 + 1;
  } while (local_20 != 0x10);
  (*DAT_802004b0)(0x1bdc,0xffffffff,0,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004de6c @ 8004de6c */

void FUN_8004de6c(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  (*DAT_802004b0)(0x1bd4,*(undefined4 *)(extraout_v1 + 0x1974),0x42);
  uVar3 = extraout_v1_00 << 5 | uRam80201978;
  puVar5 = (undefined4 *)&DAT_80204358;
  uVar6 = 0;
  do {
    iVar4 = 1;
    (*DAT_802004b0)(0x1bdc,1,uVar6 << 1 | uVar3);
    uVar6 = uVar6 + 1;
    uVar7 = uVar6 ^ 0x10;
    uVar2 = FUN_8004f0b0(0x1bfc,-iVar4);
    *puVar5 = uVar2;
    puVar5 = puVar5 + 1;
  } while (uVar7 != 0);
  iVar4 = (*DAT_802004b0)(0x1bd4,uRam80201974,0x43);
  puVar5 = (undefined4 *)&DAT_80204398;
  uVar6 = 0;
  uVar3 = iVar4 << 5 | uRam80201978;
  do {
    iVar4 = 1;
    (*DAT_802004b0)(0x1bdc,1,uVar6 << 1 | uVar3);
    uVar6 = uVar6 + 1;
    uVar7 = uVar6 ^ 0x10;
    uVar2 = FUN_8004f0b0(0x1bfc,-iVar4);
    *puVar5 = uVar2;
    puVar5 = puVar5 + 1;
  } while (uVar7 != 0);
  (*DAT_802004b0)(0x1bdc,0xffffffff,0,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004df78 @ 8004df78 */

void FUN_8004df78(undefined4 param_1,char param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_2 == '\x01') {
    *DAT_802019ac = *DAT_802019ac & 0xfffffffe;
    *DAT_802019b0 = 0;
    *DAT_802019b4 = *DAT_802019b4 & 0xfffffff7;
    *DAT_802017d4 = *DAT_802017d4 & 0xfe;
    iVar2 = (*DAT_80200744)(2);
    **(uint **)(iVar2 + 0x17e0) = **(uint **)(iVar2 + 0x17e0) | 1;
  }
  else {
    *DAT_802017e0 = *DAT_802017e0 & 0xfffffffe;
    *DAT_802017d4 = *DAT_802017d4 | 1;
    iVar2 = (*DAT_80200744)(1);
    **(uint **)(iVar2 + 0x19b4) = **(uint **)(iVar2 + 0x19b4) | 8;
    *DAT_802019ac = *DAT_802019ac | 1;
    iVar2 = FUN_800405bc(1);
    uVar1 = DAT_802017a0;
    uVar4 = DAT_8020141c;
    puVar3 = *(uint **)(iVar2 + 0x19b8);
    *puVar3 = *puVar3 & DAT_802017a0;
    *puVar3 = *puVar3 | uVar4;
    *puVar3 = *puVar3 & uVar1;
    uVar4 = *DAT_802019bc & 0x7f;
    if (uVar4 != 2) {
      *DAT_802019bc = uVar4 - 2 | *DAT_802019bc & 0xffffff80;
    }
    *DAT_802019bc = *DAT_802019bc & 0xffffff80 | uVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x8004e09e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004e0a0 @ 8004e0a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x8004e0f8) overlaps instruction at (ram,0x8004e0f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004e0a0(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *DAT_802019fc & DAT_80201578;
  sRam80204688 = sRam80204688 + 1;
  if (((_DAT_802070c8 ^ uVar2) & 2) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = func_0x8004d6c0();
  *(uint *)(iVar1 + 0x70c8) = uVar2;
  _DAT_8020468c = uVar2;
  (*DAT_8020068c)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004e1a4 @ 8004e1a4 */

void FUN_8004e1a4(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  code *pcVar3;
  
  iVar2 = (*DAT_80200178)(0x8020524d,param_1,1);
  bVar1 = *(byte *)(iVar2 + 0x524d);
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(iVar2 + 0x524d);
    pcVar3 = DAT_802001bc;
  }
  else {
    pcVar3 = DAT_802001c0;
  }
  (*pcVar3)(bVar1 >> 1 & 7);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004e200 @ 8004e200 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004e200(void)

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
  
  if ((_DAT_80206b8c & 2) == 0) {
    uVar5 = *DAT_802014dc & 0xf;
    if ((*DAT_802014dc & 0xf) != 0) {
      _DAT_802051a0 = _DAT_802051a0 | 2;
    }
    uVar3 = (uint)DAT_8020528e;
    while (uVar5 != 0) {
      if (_DAT_8020528e == 0x700) {
LAB_8004e25e:
        *DAT_80201838 = *DAT_80201838 | 0x100;
        _DAT_80206b8c = _DAT_80206b8c | 0x100;
        return;
      }
      uVar11 = (uint)DAT_8020528f;
      if (uVar11 == uVar3 - 1) goto LAB_8004e25e;
      bVar7 = 0xff;
      if (((int)uVar5 >> (DAT_8020485c & 0x1f) & 1U) == 0) {
        *DAT_80201838 = *DAT_80201838 | 2;
        if ((((DAT_8020485c + 0x74) * 4 & 0xff00) == 0x1000) ||
           (((DAT_8020485c + 0x74) * 4 & 0xff00) == 0)) {
          bVar2 = 0xff;
          bVar7 = *(byte *)(((uint)DAT_8020485c + DAT_80201a70) * 4);
        }
        else {
          bVar2 = *(byte *)(((uint)DAT_8020485c + DAT_80201a74) * 4);
        }
        if (((uint)DAT_8020485c * 4 + 0x1d1 & 0xff00) == 0) {
          iVar4 = DAT_80201a78;
        }
        else {
          iVar4 = DAT_80201a7c;
        }
        _DAT_80206b8c = _DAT_80206b8c | 2;
        DAT_80206b98 = (char)uVar5;
        DAT_80206b99 = DAT_8020485c;
        DAT_80206b9a = bVar7 & bVar2;
        DAT_80206b9b = *(undefined1 *)((DAT_8020485c + 0x74) * 4 + iVar4);
        return;
      }
      puVar8 = (undefined1 *)(uVar11 * 8 + -0x7fdfadae);
      iVar4 = 0;
      do {
        if (((iVar4 + (DAT_8020485c + 0x74) * 4 & 0xff00) == 0x1000) ||
           ((iVar4 + (DAT_8020485c + 0x74) * 4 & 0xff00) == 0)) {
          iVar9 = DAT_80201408;
        }
        else {
          iVar9 = DAT_8020140c;
        }
        *(undefined1 *)(uVar11 * 8 + iVar4 + -0x7fdfadb2) =
             *(undefined1 *)(iVar4 + (DAT_8020485c + 0x74) * 4 + iVar9);
        if (((iVar4 + (DAT_8020485c + 0x7c) * 4 & 0xff00) == 0x1000) ||
           ((iVar4 + (DAT_8020485c + 0x7c) * 4 & 0xff00) == 0)) {
          iVar9 = DAT_80201408;
        }
        else {
          iVar9 = DAT_8020140c;
        }
        iVar10 = iVar4 + (DAT_8020485c + 0x7c) * 4;
        iVar4 = iVar4 + 1;
        *puVar8 = *(undefined1 *)(iVar10 + iVar9);
        puVar8 = puVar8 + 1;
      } while (iVar4 != 4);
      uVar5 = uVar5 & ~(1 << (DAT_8020485c & 0x1f));
      *DAT_802014dc = (byte)(1 << (DAT_8020485c & 0x1f));
      uVar1 = _DAT_8020528e;
      DAT_8020485c = DAT_8020485c + 1 & 3;
      cVar6 = DAT_8020528f + '\x01';
      _DAT_8020528e = CONCAT11(cVar6,DAT_8020528e);
      if (cVar6 == '\b') {
        _DAT_8020528e = uVar1 & 0xff;
      }
    }
  }
  return;
}



/* FUNCTION FUN_8004e4d8 @ 8004e4d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004e4d8(void)

{
  char cVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  cVar1 = *DAT_80201a80;
  if (cVar1 != '\0') {
    *DAT_80201a80 = '\0';
    iVar2 = (*DAT_80200744)(1);
    **(undefined1 **)(iVar2 + 0x1a84) = 0x20;
    if (cVar1 == -0x80) {
      FUN_80042a5c(0x80);
      iVar2 = FUN_8004dbd4();
      *(undefined1 *)(iVar2 + 0x6622) = 0;
    }
    else if (cVar1 == ' ') {
      _DAT_802051a0 = _DAT_802051a0 | DAT_802017e8;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8004e54e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004e5d4 @ 8004e5d4 */

/* WARNING: Instruction at (ram,0x8004e682) overlaps instruction at (ram,0x8004e67e)
    */

void FUN_8004e5d4(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  iVar1 = (*DAT_80200178)(&DAT_802051b7,param_1,7);
  *(undefined1 *)(iVar1 + 0x6e30) = *(undefined1 *)(iVar1 + 0x51bb);
  *(undefined1 *)(iVar1 + 0x6e32) = 0;
  if ((*(byte *)(iVar1 + 0x51b7) & 0x7f) == 0) {
    *(undefined1 *)(iVar1 + 0x6e33) = 1;
  }
  else {
    *(undefined1 *)(iVar1 + 0x6e33) = 0;
  }
  if ((DAT_80206e31 == (DAT_802051b7 & 0x7f)) && ((DAT_802051b7 & 0x7f) != 0)) {
    puVar2 = (undefined *)FUN_800441bc(DAT_802051ba >> 5);
  }
  else {
    puVar2 = &DAT_80200000;
  }
  puVar3 = puVar2 + 0x5120;
  if (((DAT_802015c0 & *(uint *)(puVar2 + 0x6e30)) != 4) || ((puVar2[0x6d97] & 4) == 0)) {
    puVar3 = &DAT_80200000;
  }
  puVar3[0x1d12] = 1;
  iVar1 = FUN_800427ec(1,0);
  *(byte *)(iVar1 + 0x6e31) = *(byte *)(iVar1 + 0x51b7) & 0x7f;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004e858 @ 8004e858 */

void FUN_8004e858(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (*DAT_80200178)(0x802051a4,param_1,7);
  FUN_8004771c(*(undefined1 *)(iVar1 + 0x51a6));
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004e884 @ 8004e884 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8004e884(byte param_1)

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
          goto code_r0x8004eb9c;
        }
        if (param_1 == 0x65) {
          return 0xff;
        }
        if (param_1 < 0x66) {
          if (param_1 != 99) {
            if (param_1 == 100) {
              return 0xff;
            }
            goto code_r0x8004eb9c;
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
code_r0x8004eb9c:
  *DAT_80201838 = *DAT_80201838 | 1;
  _DAT_80206b8c = _DAT_80206b8c | 1;
                    /* WARNING: Treating indirect jump as return */
  return 0x80205120;
}



/* FUNCTION FUN_8004ebc4 @ 8004ebc4 */

/* WARNING: Instruction at (ram,0x8004ec30) overlaps instruction at (ram,0x8004ec2c)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004ebc4(void)

{
  char cVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_8020528f != DAT_8020528e) {
    cVar1 = FUN_8004e884(*(undefined1 *)((DAT_8020528e + 0x25) * 8 + -0x7fdfaeda),
                         (uint)DAT_8020528e * 8 + -0x7fdfadb1);
    DAT_8020528e = cVar1 + 1;
    if (DAT_8020528f != DAT_8020528e) {
      _DAT_802051a0 = _DAT_802051a0 | 2;
    }
    if (DAT_8020528e == 8) {
      DAT_8020528e = 0;
    }
  }
  FUN_8004e200();
                    /* WARNING: Could not recover jumptable at 0x8004ec36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004ecf8 @ 8004ecf8 */

/* WARNING: Instruction at (ram,0x8004edcc) overlaps instruction at (ram,0x8004edca)
    */

void FUN_8004ecf8(undefined4 param_1)

{
  uint uVar1;
  code *pcVar2;
  uint extraout_v1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = (*DAT_80200178)(&DAT_802051e1,param_1,7);
  pcVar2 = (code *)0x0;
  if ((uVar1 & 1) != 0) {
    (*DAT_802001e0)(DAT_802051e1 >> 5);
    pcVar2 = DAT_802007cc;
    if ((extraout_v1 & 2) == 0) {
      if (((extraout_v1 & 4) == 0) || ((extraout_v1 & 8) != 0)) goto LAB_8004edca;
    }
    else if (((extraout_v1 & 4) == 0) || ((extraout_v1 & 8) == 0)) goto LAB_8004edca;
    pcVar2 = DAT_802007d0;
  }
LAB_8004edca:
  (*pcVar2)();
                    /* WARNING: Could not recover jumptable at 0x8004edd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004edd8 @ 8004edd8 */

/* WARNING: Instruction at (ram,0x8004ee14) overlaps instruction at (ram,0x8004ee12)
    */

void FUN_8004edd8(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (*DAT_80200178)(0x802051e8,param_1,7);
  iVar1 = (*DAT_802001e0)(*(byte *)(iVar1 + 0x51e8) >> 5);
  (*DAT_802001a0)(1 << ((*(byte *)(iVar1 + 0x51e9) & 0x1f) + 0xc & 0x1f));
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004ee38 @ 8004ee38 */

/* WARNING: Instruction at (ram,0x8004f0a6) overlaps instruction at (ram,0x8004f0a4)
    */

void FUN_8004ee38(byte param_1)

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
  if (((((bRam802051e8 & 0x11) != 0) && ((DAT_802051e9 & 0x1f) == param_1)) &&
      (((bRam802051e8 & 1) == 0 || (iVar1 = 0, iRam802071fc != iRam802071e4)))) &&
     (((bRam802051e8 & 0x10) == 0 || (iVar1 = 0, iRam80207204 != iRam802071ec)))) {
    local_2c = *DAT_80201844;
    local_30 = *DAT_80201ac0;
    *pbRam80201ac4 = *pbRam80201ac4 & 0x8f;
    local_34 = *DAT_80201ac8;
    local_38 = *DAT_80201acc;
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
    local_25 = bRam802051e8 >> 5;
    local_18 = 0x802071ec;
    pcVar2 = (code *)(*DAT_80200178)(auStack_24,0x802071ec,4);
    (*pcVar2)(auStack_20,0x802071f0,4);
    (**(code **)(extraout_v1_01 + 0x520))();
    puVar3[0x22] = puVar3[0x22] & 0xf8 | 4;
    puVar3[0x23] = bRam802051e8 >> 5;
    pcVar2 = (code *)(*DAT_80200178)(auStack_24,0x802071f4,4);
    puVar4 = &DAT_80200000;
    (*pcVar2)(auStack_20,&DAT_80200000,4);
    pcVar2 = (code *)(**(code **)(puVar4 + 0x520))(local_28);
    iVar1 = (*pcVar2)(0x80207204,local_18,0x10);
    iVar1 = iVar1 + 0x5120;
  }
  local_26 = local_26 & 0xf8 | 3;
  local_25 = *(byte *)(iVar1 + 200) >> 1 & 7;
  pcVar2 = (code *)(*DAT_80200178)(auStack_24,0x802071e4,4);
  iVar1 = (*pcVar2)(auStack_20,0x802071e8,4);
  pcVar2 = (code *)(**(code **)(iVar1 + 0x520))(local_28);
  (*pcVar2)(0x802071fc,0x802071e4,8);
                    /* WARNING: Could not recover jumptable at 0x8004f0ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004f0b0 @ 8004f0b0 */

void FUN_8004f0b0(undefined4 param_1,int param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_2 != -1) {
    (*DAT_80200490)(param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x8004f0ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004f150 @ 8004f150 */

undefined * FUN_8004f150(int param_1,int param_2)

{
  undefined *puVar1;
  
  if (((param_1 == 1) || (param_1 == 0)) || (param_1 == 2)) {
    return &DAT_80200000;
  }
  puVar1 = (undefined *)0x0;
  if (param_1 == 3) {
    puVar1 = *(undefined **)(param_2 * 4 + DAT_80201b1c);
  }
  return puVar1;
}



/* FUNCTION FUN_8004f19c @ 8004f19c */

void FUN_8004f19c(int param_1,int param_2,uint param_3)

{
  undefined4 unaff_retaddr;
  
  (*DAT_802004b0)(*(undefined2 *)(param_1 * 4 + -0x7fdf95d4),0xffffffff,
                  DAT_802015e4 & (DAT_802015d8 & param_3 | param_2 << 0x14),unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004f228 @ 8004f228 */

void FUN_8004f228(undefined1 param_1,undefined2 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_3 + 1 != 0) {
    FUN_8004f150(param_1,param_2);
    uVar1 = (*DAT_80200490)(param_3);
    param_4 = param_4 << (uVar1 & 0x1f) & param_3 | ~param_3 & param_3 + 1;
  }
  iVar2 = FUN_8004f19c(param_1,param_2,param_4);
  (**(code **)(iVar2 + 0x744))(10);
                    /* WARNING: Could not recover jumptable at 0x8004f28e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004f2e4 @ 8004f2e4 */

void FUN_8004f2e4(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  uVar3 = param_1 & 0xffff;
  if (param_2 == 0xffffffff) {
    if (((param_1 & 0xff00) != 0x1000) && ((param_1 & 0xff00) != 0)) {
      *(uint *)(uVar3 + DAT_8020140c) = param_3;
      return;
    }
    iVar1 = DAT_80201408;
  }
  else {
    if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
      iVar1 = DAT_80201408;
    }
    else {
      iVar1 = DAT_8020140c;
    }
    uVar2 = *(uint *)(uVar3 + iVar1);
    uVar4 = (*DAT_80200490)(param_2);
    param_3 = (int)((ulonglong)uVar4 >> 0x20) << ((uint)uVar4 & 0x1f) & param_2 | ~param_2 & uVar2;
    if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
      iVar1 = DAT_80201408;
    }
    else {
      iVar1 = DAT_8020140c;
    }
  }
  *(uint *)(uVar3 + iVar1) = param_3;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004f42c @ 8004f42c */

void FUN_8004f42c(undefined1 param_1,undefined2 param_2,undefined4 param_3,uint param_4,
                 ushort param_5,ushort *param_6)

{
  short sVar1;
  ushort uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar3;
  
  uVar2 = 0;
  while( true ) {
    *param_6 = uVar2;
    uVar3 = FUN_80054f0c(0x80207218,param_1,param_2,DAT_802015d8);
    if ((((uint)uVar3 & (uint)((ulonglong)uVar3 >> 0x20)) == param_4) || (param_5 <= *param_6))
    break;
    sVar1 = (*DAT_80200744)(10);
    uVar2 = sVar1 + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x8004f498. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004f4d8 @ 8004f4d8 */

/* WARNING: Removing unreachable block (ram,0x8004f4ee) */

void FUN_8004f4d8(int param_1)

{
  *(char *)(param_1 + DAT_80201b20) = (char)((uint)DAT_80206ba0 % 0x3f << 2);
  DAT_80206ba0 = DAT_80206ba0 + 1;
  return;
}



/* FUNCTION FUN_8004f508 @ 8004f508 */

/* WARNING: Instruction at (ram,0x8004f5be) overlaps instruction at (ram,0x8004f5ba)
    */

void FUN_8004f508(void)

{
  byte bVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  uint extraout_v1;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  bVar1 = *DAT_802015c4;
  *puRam80201b24 = *puRam80201b24 & 0x71ff | 0x8000;
  for (uVar5 = 0; (pcVar2 = DAT_80200218, (*DAT_8020181c & 0x100) != 0 && (uVar5 != 2000));
      uVar5 = uVar5 + 1 & uVar3) {
    if ((DAT_80206ba1 & 8) == 0) {
      DAT_80206ba1 = (DAT_80206ba1 & 8) - 5 & DAT_80206ba1;
      goto LAB_8004f628;
    }
    uVar3 = (*DAT_80200744)(1);
  }
  (*DAT_80200218)(DAT_80206b9c,1,5,8);
  iVar4 = FUN_8004f4d8(pcVar2);
  DAT_80206ba1 = DAT_80206ba1 & 0xfc | (byte)pcVar2[*(int *)(iVar4 + 0x1b28)] >> 5 & 3;
  (*DAT_80200214)(0x90,bVar1 & 0x6f,0x19);
  if ((extraout_v1 & 8) != 0) {
    *puRam80201a14 = 0x20;
    sRam80206ba2 = sRam80206ba2 + 1;
    DAT_80206ba1 = (byte)extraout_v1 | 4;
  }
LAB_8004f628:
                    /* WARNING: Could not recover jumptable at 0x8004f630. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004f634 @ 8004f634 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004f634(void)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((DAT_80206ba1 & 8) != 0) {
    uVar1 = (uint)_DAT_80206b9e;
    FUN_8004f508();
    if (uVar1 == 0) {
      *DAT_80201b2c = 0;
      DAT_80206ba1 = DAT_80206ba1 & 0xf7;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8004f686. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004f688 @ 8004f688 */

void FUN_8004f688(uint param_1)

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
    *(undefined4 *)(iVar4 + DAT_802013d4 + iVar1) = *(undefined4 *)(iVar4 + DAT_80201480 + iVar1);
  } while (iVar2 != 0x16);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004f6d4 @ 8004f6d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004f6d4(int param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_20 [24];
  
  puVar1 = auStack_20;
  (*DAT_80200178)(auStack_20,param_1 + 8,8);
  bVar3 = DAT_80206ba1;
  _DAT_80206b9e = (byte)puVar1[0x10] & 1;
  if ((puVar1[0x10] & 1) == 0) {
    DAT_80206ba1 = DAT_80206ba1 & 0xf7;
    uVar2 = 0xffffffff;
    DAT_80206b9c = 0xff;
    *DAT_80201b2c = 0;
  }
  else {
    DAT_80206ba1 = DAT_80206ba1 | 8;
    DAT_80206b9c = puVar1[0x12];
    _DAT_80206b9e = (ushort)(byte)puVar1[0x11] * 5;
    FUN_8004f688(DAT_80206b9c);
    uVar2 = 0x15c;
    bVar3 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x8004f770. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar2,bVar3);
  return;
}



/* FUNCTION FUN_8004f774 @ 8004f774 */

void FUN_8004f774(void)

{
  byte bVar1;
  byte bVar2;
  undefined1 *puVar3;
  byte bVar4;
  undefined1 auStack_28 [16];
  undefined1 local_18 [16];
  
  puVar3 = auStack_28;
  *DAT_80201b30 = *DAT_80201b30 & 0x7f;
  bVar1 = *DAT_80201b34;
  if ((bVar1 & 1) != 0) {
    if ((DAT_80206ba1 & 4) != 0) {
      if ((DAT_80206ba1 & 3) == 1) {
        bVar4 = 6;
        bVar2 = *DAT_80201940;
      }
      else if ((DAT_80206ba1 & 3) == 2) {
        bVar4 = 0xe;
        bVar2 = *DAT_80201940;
      }
      else {
        if ((DAT_80206ba1 & 3) != 0) goto LAB_8004f7f0;
        bVar4 = 2;
        bVar2 = *DAT_80201940;
      }
      *DAT_80201940 = bVar2 | bVar4;
    }
  }
LAB_8004f7f0:
  DAT_80206ba1 = DAT_80206ba1 & 0xfb;
  FUN_80052770();
  puVar3[0x12] = puVar3[0x12] & 0xfe | bVar1 & 1;
  puVar3[0x10] = 2;
  *(undefined2 *)(puVar3 + 0x1e) = 1;
  (*DAT_80200520)(local_18);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004f838 @ 8004f838 */

/* WARNING: Instruction at (ram,0x8004f864) overlaps instruction at (ram,0x8004f862)
    */

void FUN_8004f838(undefined1 param_1,undefined1 *param_2,int param_3)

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
    bVar1 = *DAT_802008d8;
    local_1d = bVar1 & 0x20;
    if ((bVar1 & 0x20) == 0) {
code_r0x8004f8aa:
      param_2 = auStack_30;
    }
    else {
      if ((bVar1 & 0x40) != 0) {
        local_1d = 1;
        goto code_r0x8004f8aa;
      }
      if ((*pcRam80201c74 == '\0') && (*pcRam80201c78 == '\0')) {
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
    local_1d = *(byte *)(DAT_802008d4 + 2);
    local_1c = *(undefined1 *)(DAT_802008d4 + 3);
    local_1b = *(undefined1 *)(DAT_802008d4 + 4);
    local_1a = *(undefined1 *)(DAT_802008d4 + 5);
    local_19 = *(undefined1 *)(DAT_802008d4 + 6);
    local_18 = *(undefined1 *)(DAT_802008d4 + 7);
    param_3 = (local_1d & 1) << 5;
    *DAT_802008d8 = *DAT_802008d8 & 0xdf | (byte)param_3;
    param_2 = (undefined1 *)(uint)*DAT_802008d8;
    *DAT_802008d8 = *DAT_802008d8 & 0xbf | (local_1d & 1) << 6;
    break;
  case 4:
    local_1d = (byte)*DAT_802008e4;
    local_1c = (undefined1)((uint)*DAT_802008e4 >> 8);
    local_1b = (undefined1)*(undefined2 *)((int)DAT_802008e4 + 2);
    local_1a = *(undefined1 *)((int)DAT_802008e4 + 3);
    local_19 = 0;
    local_18 = 0;
    break;
  case 5:
    param_3 = 5;
    param_2 = (undefined1 *)DAT_802008dc;
    break;
  case 7:
    iVar2 = -0x7fdf8f50;
    goto LAB_8004f90c;
  case 8:
    iVar2 = -0x7fdf8f46;
LAB_8004f90c:
    local_12 = 0xb;
    (*DAT_80200178)(&local_1d,iVar2,6);
    param_2 = (undefined1 *)(iVar2 + 6);
    param_3 = 4;
  }
  (*DAT_80200520)(local_20,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004f9f4 @ 8004f9f4 */

/* WARNING: Instruction at (ram,0x8004fa10) overlaps instruction at (ram,0x8004fa0c)
    */

void FUN_8004f9f4(void)

{
  int iVar1;
  int extraout_v1;
  
  FUN_8004b77c();
  if ((*(byte *)(extraout_v1 + 0x6ba8) & 0x80) == 0) {
    (*DAT_80200214)(0xff,0xc,0);
  }
  iVar1 = FUN_8004156c(1);
  (**(code **)(iVar1 + 0x468))(0xc);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004fa5c @ 8004fa5c */

/* WARNING: Instruction at (ram,0x8004fab4) overlaps instruction at (ram,0x8004fab0)
    */

void FUN_8004fa5c(void)

{
  undefined *puVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((DAT_80206ba8 & 0x80) == 0) {
    puVar1 = (undefined *)(*DAT_80200214)(0xff,0xff,0x2f);
  }
  else {
    puVar1 = &DAT_80200000;
  }
  (**(code **)(puVar1 + 0x57c))();
  FUN_8004b7d0();
  iVar2 = FUN_8004156c(1);
  (**(code **)(iVar2 + 0x468))(8);
                    /* WARNING: Could not recover jumptable at 0x8004facc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004fad0 @ 8004fad0 */

undefined4 FUN_8004fad0(undefined2 *param_1)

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



/* FUNCTION FUN_8004fb84 @ 8004fb84 */

void FUN_8004fb84(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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



/* FUNCTION FUN_8004fc50 @ 8004fc50 */

void FUN_8004fc50(void)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (((((DAT_802051b6 & 1) != 0) && (DAT_80206ba5 != '\x04')) && (DAT_80206ba6 != '\x02')) &&
     ((DAT_802051b6 & 2) == 0)) {
    iVar1 = (*DAT_80200450)();
    uVar2 = 0xc;
    if (iVar1 != 8) {
      if (iVar1 != 0) goto code_r0x8004fcaa;
      uVar2 = 4;
    }
    FUN_80043ac0(uVar2,0,0);
  }
code_r0x8004fcaa:
                    /* WARNING: Could not recover jumptable at 0x8004fcae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004fcb0 @ 8004fcb0 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_8004fcb0(void)

{
  if (((((DAT_802051b6 & 1) != 0) && (DAT_80206ba5 != '\x04')) && (DAT_80206ba6 != '\x02')) &&
     ((DAT_802051b6 & 2) == 0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004fd20 @ 8004fd20 */

void FUN_8004fd20(undefined1 param_1)

{
  undefined4 unaff_retaddr;
  
  FUN_8004b3a0(param_1,0,0x12,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004fd38 @ 8004fd38 */

void FUN_8004fd38(undefined1 param_1)

{
  undefined4 unaff_retaddr;
  
  FUN_8004b3a0(param_1,1,0x11,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004fd50 @ 8004fd50 */

void FUN_8004fd50(uint param_1)

{
  ushort uVar1;
  byte bVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_20;
  undefined4 local_1c;
  undefined2 local_18;
  
  local_20 = DAT_80200ea0;
  local_1c = DAT_80200ea4;
  local_18 = DAT_80200ea8;
  uVar1 = *(ushort *)((int)&local_20 + (param_1 & 0xff) * 2);
  if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
    uVar1 = *(ushort *)((uint)*(ushort *)((int)&local_20 + (param_1 & 0xff) * 2) + DAT_80201408);
  }
  else {
    uVar1 = *(ushort *)((uint)uVar1 + DAT_8020140c);
  }
  if ((uVar1 & 0xc000) == 0) {
    DAT_80206d99 = DAT_80206d99 & 0xfc;
    goto LAB_8004fec8;
  }
  if ((uVar1 & 0x4000) == 0) {
    bVar2 = DAT_80206d99 & 0xfe;
  }
  else if ((DAT_802051b7 & 0x7f) == 2) {
    if ((DAT_802051ba & 1) == 0) {
LAB_8004fe4e:
      DAT_80206d99 = DAT_80206d99 | 1;
      bVar2 = DAT_80206d99;
    }
    else {
      bVar2 = DAT_80206d99;
      if ((DAT_802051b8 & 0xf0) == 0x10) {
        bVar2 = DAT_80206d99 | 4;
      }
    }
  }
  else {
    bVar2 = DAT_80206d99 | 1;
    if ((DAT_802051b8 & 0xf0) != 0x20) goto LAB_8004fe4e;
  }
  DAT_80206d99 = bVar2;
  if ((short)uVar1 < 0) {
    DAT_80206d99 = DAT_80206d99 | 2;
    bVar2 = (*DAT_80200248)(0x154,0,DAT_802051bf);
    DAT_80206d94 = bVar2 | 2;
  }
  else {
    DAT_80206d99 = DAT_80206d99 & 0xfd;
  }
LAB_8004fec8:
                    /* WARNING: Could not recover jumptable at 0x8004fed0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004fed4 @ 8004fed4 */

/* WARNING: Instruction at (ram,0x8004feea) overlaps instruction at (ram,0x8004fee6)
    */

void FUN_8004fed4(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  FUN_80041688();
  FUN_80044520(param_1,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8004fef4 @ 8004fef4 */

void FUN_8004fef4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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



/* FUNCTION FUN_8004ff14 @ 8004ff14 */

void FUN_8004ff14(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar3;
  
  if (param_3 != -1) {
    if (((param_2 & 0xff00) == 0x1000) || ((param_2 & 0xff00) == 0)) {
      iVar2 = DAT_80201408;
    }
    else {
      iVar2 = DAT_8020140c;
    }
    uVar1 = *(uint *)(param_2 + iVar2);
    uVar3 = (*DAT_80200490)(param_3);
    param_4 = param_4 << ((uint)uVar3 & 0x1f) | ~(uint)((ulonglong)uVar3 >> 0x20) & uVar1;
  }
  if (((param_2 & 0xff00) == 0x1000) || ((param_2 & 0xff00) == 0)) {
    iVar2 = DAT_80201408;
  }
  else {
    iVar2 = DAT_8020140c;
  }
  *(uint *)(param_2 + iVar2) = param_4;
                    /* WARNING: Could not recover jumptable at 0x8004ff92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8004ffe0 @ 8004ffe0 */

void FUN_8004ffe0(undefined4 param_1,undefined1 param_2)

{
  code *pcVar1;
  undefined4 unaff_retaddr;
  
  pcVar1 = (code *)(*DAT_802004b0)(0xc50,0x7f,param_2);
  (*pcVar1)(0xe50,0x7f,param_2,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80050018 @ 80050018 */

void FUN_80050018(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_retaddr;
  
  func_0x8001778c(param_2,param_3,param_4,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8005008c @ 8005008c */

undefined * FUN_8005008c(byte *param_1,byte *param_2,uint *param_3)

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
        local_28[0] = s_0123456789ABCDEF_80201d28[(byte)((byte)*param_3 >> 4)] | bVar4;
        param_2 = param_2 + 2;
        local_28[1] = s_0123456789ABCDEF_80201d28[(byte)*param_3 & 0xf] | bVar4;
        pbVar3 = local_28 + 2;
      }
      local_10 = pbVar3;
      if ((param_2[1] == 0x77) && ((param_2[2] == 0x78 || (param_2[2] == 0x58)))) {
        local_c = (uint)(ushort)*param_3;
        bVar4 = param_2[2];
        uVar5 = 0xc;
        do {
          *local_10 = s_0123456789ABCDEF_80201d28[(int)local_c >> (uVar5 & 0x1f) & 0xf] |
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
          *local_10 = s_0123456789ABCDEF_80201d28[local_c >> (uVar5 & 0x1f) & 0xf] |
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



/* FUNCTION FUN_800501b4 @ 800501b4 */

void FUN_800501b4(void)

{
  DAT_80207b04 = 0xff;
  DAT_80207b05 = 0xff;
  DAT_80207b06 = 0xff;
  return;
}



/* FUNCTION FUN_800501d0 @ 800501d0 */

/* WARNING: Instruction at (ram,0x80050240) overlaps instruction at (ram,0x8005023e)
    */

void FUN_800501d0(byte *param_1,undefined4 param_2,undefined4 param_3)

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
    puVar3 = (undefined2 *)(((uint)*param_1 + (uint)param_1[1] * 0x10 + 0x580) * 8 + -0x7fdfaedc);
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



/* FUNCTION FUN_80050294 @ 80050294 */

void FUN_80050294(undefined1 *param_1)

{
  DAT_8020723c = *param_1;
  DAT_80207231 = param_1[1];
  DAT_8020723b = param_1[2];
  DAT_80207245 = param_1[3] & 0xf;
  DAT_80207242 = (byte)param_1[3] >> 4;
  return;
}



/* FUNCTION FUN_800502c4 @ 800502c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800502c4(byte *param_1)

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
    FUN_80051adc(&uStack_30,auStack_2f);
    *(undefined1 *)(extraout_v1 + 0x16) = 1;
    *(undefined1 *)(extraout_v1 + 0x17) = *(undefined1 *)(extraout_v1 + 0x10);
    *(undefined1 *)(extraout_v1 + 0x18) = *(undefined1 *)(extraout_v1 + 0x11);
    *(undefined1 *)(extraout_v1 + 0x14) = 0x26;
    *(undefined2 *)(extraout_v1 + 0x22) = 3;
  }
  if ((local_18 & 1) != 0) {
    if ((0xf < uVar9) && (0xf < uVar11)) {
      local_2a[0] = 1;
      local_2a[1] = (byte)_DAT_80207cc0;
      local_2a[4] = (byte)((uint)_DAT_80207cc0 >> 0x18);
      local_2c[0] = 0xd;
      local_2a[2] = (byte)((uint)_DAT_80207cc0 >> 8);
      local_1e[0] = 5;
      local_2a[3] = (byte)((uint)_DAT_80207cc0 >> 0x10);
      _DAT_80207cc0 = 0;
    }
    goto LAB_8005050c;
  }
  if ((local_18 & 2) == 0) {
    if ((local_18 & 8) == 0) {
      if (local_18 == 0) {
        if (uVar9 < 0x10) {
          puVar7 = (undefined2 *)((uVar9 + 0x15b0) * 2 + -0x7fdfaee0);
          uVar4 = *puVar7;
          local_2a[1] = (byte)uVar4;
          local_2a[2] = (byte)((ushort)uVar4 >> 8);
          puVar6 = (undefined2 *)((uVar9 + 0x15c0) * 2 + -0x7fdfaee0);
          uVar4 = *puVar6;
          local_2a[3] = (byte)uVar4;
          local_2a[4] = (byte)((ushort)uVar4 >> 8);
          local_2a[5] = *(undefined1 *)(uVar9 * 0x28 + DAT_802018f4);
          *puVar7 = 0;
          *puVar6 = 0;
        }
        if (uVar11 < 0x10) {
          puVar7 = (undefined2 *)((uVar11 + 0x15b0) * 2 + -0x7fdfaee0);
          uVar4 = *puVar7;
          local_2a[7] = (byte)uVar4;
          local_2a[8] = (byte)((ushort)uVar4 >> 8);
          puVar6 = (undefined2 *)((uVar11 + 0x15c0) * 2 + -0x7fdfaee0);
          uVar4 = *puVar6;
          local_2a[9] = (byte)uVar4;
          local_2a[10] = (byte)((ushort)uVar4 >> 8);
          local_2a[0xb] = *(undefined1 *)(uVar11 * 0x28 + DAT_802018f4);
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
      goto LAB_8005050c;
    }
    if (uVar9 < 0x10) {
      iVar8 = (uVar9 + 0x15e0) * 2;
      uVar4 = *(undefined2 *)(iVar8 + -0x7fdfaedc);
      iVar10 = (uVar9 + 0x15f0) * 2;
      local_2a[1] = (byte)uVar4;
      local_2a[2] = (byte)((ushort)uVar4 >> 8);
      uVar4 = *(undefined2 *)(iVar10 + -0x7fdfaedc);
      *(undefined2 *)(iVar8 + -0x7fdfaedc) = 0;
      *(undefined2 *)(iVar10 + -0x7fdfaedc) = 0;
      local_2a[3] = (byte)uVar4;
      local_2a[4] = (byte)((ushort)uVar4 >> 8);
    }
    else {
      local_2a[1] = 0xea;
    }
    if (uVar11 < 0x10) {
      iVar8 = (uVar11 + 0x15e0) * 2;
      iVar10 = uVar11 + 0x15f0;
      local_2a[5] = (byte)*(undefined2 *)(iVar8 + -0x7fdfaedc);
      local_2a[6] = (byte)((ushort)*(undefined2 *)(iVar8 + -0x7fdfaedc) >> 8);
      goto LAB_80050424;
    }
LAB_80050438:
    local_2a[5] = 0xea;
  }
  else {
    if (uVar9 < 0x10) {
      iVar8 = (uVar9 + 0x15e0) * 2;
      uVar4 = *(undefined2 *)(iVar8 + -0x7fdfaedc);
      iVar10 = (uVar9 + 0x15d0) * 2;
      local_2a[1] = (byte)uVar4;
      local_2a[2] = (byte)((ushort)uVar4 >> 8);
      uVar4 = *(undefined2 *)(iVar10 + -0x7fdfaedc);
      *(undefined2 *)(iVar8 + -0x7fdfaedc) = 0;
      *(undefined2 *)(iVar10 + -0x7fdfaedc) = 0;
      local_2a[3] = (byte)uVar4;
      local_2a[4] = (byte)((ushort)uVar4 >> 8);
    }
    else {
      local_2a[1] = 0xea;
    }
    if (0xf < uVar11) goto LAB_80050438;
    iVar8 = (uVar11 + 0x15e0) * 2;
    iVar10 = uVar11 + 0x15d0;
    local_2a[5] = (byte)*(undefined2 *)(iVar8 + -0x7fdfaedc);
    local_2a[6] = (byte)((ushort)*(undefined2 *)(iVar8 + -0x7fdfaedc) >> 8);
LAB_80050424:
    uVar4 = *(undefined2 *)(iVar10 * 2 + -0x7fdfaedc);
    local_2a[7] = (byte)uVar4;
    local_2a[8] = (byte)((ushort)uVar4 >> 8);
    *(undefined2 *)(iVar8 + -0x7fdfaedc) = 0;
    *(undefined2 *)(iVar10 * 2 + -0x7fdfaedc) = 0;
  }
  local_2a[0] = 2;
  local_2c[0] = 0xd;
  local_1e[0] = 9;
LAB_8005050c:
  (*DAT_80200520)(local_2c);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80050524 @ 80050524 */

void FUN_80050524(char *param_1)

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
    if (*pcVar7 == '\0') goto LAB_80050554;
    cVar4 = cVar4 + '\x01';
    uVar3 = uVar3 + 1 & 0xff;
    if (cVar4 == '\v') {
      uVar9 = uVar9 + 1 & 0xff;
      cVar4 = '\0';
    }
    pcVar7 = pcVar7 + 1;
  } while (uVar3 != 0x37);
  uVar3 = 0x37;
LAB_80050554:
  bVar1 = 0xe < DAT_80207b08;
  DAT_80207b08 = DAT_80207b08 + 1;
  if (bVar1) {
    DAT_80207b08 = 0;
  }
  local_18 = (DAT_80207b08 & 0xf) << 4;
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
    FUN_8004fef4(local_30,local_20,local_28,local_24);
    local_20 = local_20 + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x80050628. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8005062c @ 8005062c */

/* WARNING: Instruction at (ram,0x8005066a) overlaps instruction at (ram,0x80050666)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8005062c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 unaff_retaddr;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;
  
  uVar1 = param_4;
  if ((DAT_802018f8 & _DAT_80207b08) != 0x100) {
    uVar1 = unaff_retaddr;
  }
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_8005008c(0x80204d34,param_1,&local_res4,uVar1);
  FUN_80050524();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80050674 @ 80050674 */

/* WARNING: Instruction at (ram,0x800506a2) overlaps instruction at (ram,0x8005069e)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80050674(undefined1 *param_1)

{
  undefined4 unaff_retaddr;
  
  DAT_80207243 = param_1[1];
  FUN_8005062c(s_set_tx_id__bx_1ss__bx__80201d3c,*param_1,DAT_80207243,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80050850 @ 80050850 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x8005094c) overlaps instruction at (ram,0x80050948)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80050850(byte *param_1)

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
  if (((_DAT_80207228 & 0x4000) != 0) && (4 < _DAT_8020722c)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar7 = 0;
  FUN_800501b4();
  uVar8 = uVar6;
  do {
    if (uVar6 + 0x20 <= uVar8) {
LAB_80050968:
                    /* WARNING: Could not recover jumptable at 0x80050970. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    if ((1 << (uVar8 & 0x1f) &
        (uint)bVar2 * 0x100 + (uint)bVar1 * 0x10000 + (uint)bVar3 + (uint)bVar4 * 0x1000000) != 0) {
      (&DAT_80207b04)[uVar7] = (char)uVar8;
      uVar7 = uVar7 + 1 & 0xff;
    }
    uVar5 = FUN_8005062c(s_Req_PER_CMD__Idx__bx__mid_bx_80201df4,uVar7,uVar8);
    if ((uVar7 == uVar5) || (uVar6 + 0x1f == uVar8)) {
      if (((_DAT_80207228 & 0x4000) == 0) || (_DAT_8020722c < 5)) {
        if (uVar7 == 0) goto LAB_80050968;
      }
      else {
        if (uVar7 == 0) goto LAB_80050968;
        FUN_8005062c(s_Req_PER_CMD__Idx__bx__Mid__bx____80201e14,uVar7,DAT_80207b04,DAT_80207b05,
                     DAT_80207b06);
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar8 = uVar8 + 1 & 0xff;
  } while( true );
}



/* FUNCTION FUN_80050974 @ 80050974 */

void FUN_80050974(char param_1)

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
  
  local_40 = DAT_80200f18;
  local_3c = DAT_80200f1c;
  local_38 = DAT_80200f20;
  local_34 = DAT_80200f0c;
  local_30 = DAT_80200f10;
  local_2c = DAT_80200f14;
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
      FUN_8004fef4(local_28,local_24,local_20,local_1c);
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
        auStack_2b[uVar8 + 7] = *(undefined1 *)(uVar8 + *pbVar7 + -0x7fdf8700);
      }
      pbVar6 = pbVar6 + 1;
      pbVar7 = pbVar7 + 1;
      pbVar4 = (byte *)FUN_8004fef4(local_28,local_24,local_20,local_1c);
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
        auStack_2b[uVar8 + 7] = *(undefined1 *)(uVar8 + *pbVar7 + -0x7fdf86ac);
      }
      pbVar6 = pbVar6 + 1;
      pbVar7 = pbVar7 + 1;
      pbVar4 = (byte *)FUN_8004fef4(local_28,local_24,local_20,local_1c);
    } while (pbVar6 != pbVar4);
  }
                    /* WARNING: Could not recover jumptable at 0x80050ae0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80050ae4 @ 80050ae4 */

void FUN_80050ae4(int param_1)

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
        iVar3 = FUN_80050524(s_Set_RA_Up_ratio_for_RA_debug_80201e48);
        *(byte *)((uint)bVar2 + iVar3 + 0x7900) = bVar4;
      }
      else if (cVar1 == '\t') {
        iVar3 = FUN_80050524(s_Set_Down_ratio_80201e68);
        *(byte *)((uint)bVar2 + iVar3 + 0x7954) = bVar4;
      }
      else if (cVar1 == '\n') {
        FUN_8005062c(s_value8_0x_bX__value16_0x_wx__val_80201e78,0xf9,0x4321);
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80050b80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80050b84 @ 80050b84 */

void FUN_80050b84(byte param_1,undefined1 param_2)

{
  undefined4 unaff_retaddr;
  undefined4 local_18;
  undefined4 local_10;
  
  local_18 = CONCAT31(local_18._1_3_,0xf);
  local_18 = CONCAT13(param_2,CONCAT12(param_1,(undefined2)local_18));
  FUN_8004fef4(local_18,*(undefined3 *)((uint)param_1 * 0x30 + -0x7fdf89e5),local_10,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80050bcc @ 80050bcc */

/* WARNING: Instruction at (ram,0x80050c7a) overlaps instruction at (ram,0x80050c76)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80050bcc(uint param_1,undefined1 param_2,undefined1 param_3,undefined2 param_4,uint param_5
                 ,undefined2 param_6,uint param_7)

{
  undefined4 unaff_retaddr;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_18;
  
  if ((((_DAT_80207228 & param_1) == 0) || (_DAT_8020722c != 5)) ||
     ((DAT_802018f8 & _DAT_80207b08) != 0x100)) {
    param_4 = (undefined2)unaff_retaddr;
  }
  local_30 = CONCAT13(param_3,CONCAT12(param_2,(undefined2)local_30));
  local_18 = (undefined1)(param_5 & 0xffff);
  local_2c = CONCAT13((char)((param_5 & 0xffff) >> 8),CONCAT12(local_18,param_4));
  local_30 = CONCAT31(local_30._1_3_,0xfe);
  FUN_8004fef4(local_30,local_2c,
               CONCAT13((char)((param_7 & 0xffff) >> 8),CONCAT12((char)(param_7 & 0xffff),param_6)),
               unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80050c84 @ 80050c84 */

/* WARNING: Instruction at (ram,0x80050d16) overlaps instruction at (ram,0x80050d12)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80050c84(undefined1 *param_1)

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
  *(undefined1 *)(uVar6 + 0x802075f6) = uVar1;
  uStack_20 = (undefined1)uVar3;
  *(undefined1 *)(uVar6 + 0x802075f8) = uStack_20;
  iVar4 = FUN_8005062c(0x80201ea4);
  DAT_802075ff = *(undefined1 *)(iVar4 + 0x1c);
  if ((char)bVar2 < '\0') {
    bRam802075fc = (byte)(1 << uVar6) | bRam802075fc;
    FUN_8005062c(uVar5,uVar6,uVar3,uVar1);
  }
  else {
    bRam802075fc = ~(byte)(1 << uVar6) & bRam802075fc;
    iVar4 = FUN_8005062c(0x80201ec4,uVar6,uVar3,uVar1);
    *(undefined1 *)(uVar6 + iVar4 + 0x75f6) = 0xff;
  }
                    /* WARNING: Could not recover jumptable at 0x80050d74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80050d78 @ 80050d78 */

/* WARNING: Instruction at (ram,0x80050ea8) overlaps instruction at (ram,0x80050ea4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80050d78(byte *param_1)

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
  uVar1 = *(undefined1 *)(iVar6 + -0x7fdf89e8);
  bVar2 = (&DAT_8020761a)[iVar6];
  *(byte *)(iVar6 + -0x7fdf89e8) = param_1[2];
  bVar3 = param_1[3];
  bVar7 = bVar3 & 0x20;
  (&DAT_8020761a)[iVar6] = bVar2 & 0xdf | bVar7;
  bVar4 = (&DAT_80207608)[iVar6];
  bVar10 = param_1[3] & 1;
  (&DAT_8020761a)[iVar6] = bVar2 & 0xde | bVar7 | bVar10;
  bVar5 = param_1[3];
  (&DAT_8020761a)[iVar6] = bVar2 & 0xdc | bVar7 | bVar10 | bVar5 & 2;
  (&DAT_8020761a)[iVar6] = bVar2 & 0x9c | bVar7 | bVar10 | bVar5 & 2 | param_1[3] & 0x40;
  (&DAT_80207608)[iVar6] = bVar4 & 0x7f | param_1[3] & 0x80;
  *(byte *)(iVar6 + -0x7fdf89e2) = param_1[4];
  bVar2 = param_1[5];
  bVar5 = param_1[6];
  (&DAT_8020762e)[iVar6] = (char)((int)(bVar5 & 4) >> 2);
  if ((bVar3 & 0x20) != 0) {
    uVar11 = (uint)(byte)(&DAT_80207607)[iVar6];
    FUN_800513a4(uVar8,bVar4,uVar11);
    FUN_80053c70(uVar8,*(undefined1 *)(iVar6 + -0x7fdf89e8),uVar11 >> 2 & 3);
  }
  FUN_8005062c(s_InitByRSSI__bx__bx__bx_80201edc,uVar8,*(undefined1 *)(iVar6 + -0x7fdf89e8),
               (byte)(&DAT_80207607)[iVar6] >> 2 & 3);
  uVar11 = (uint)*(byte *)(iVar6 + -0x7fdf89e2);
  uVar9 = (uint)(byte)(&DAT_8020762e)[iVar6];
  FUN_8005062c(s_RSSI_CMD__bx__bx__bx__bx__bx_80201ef4,uVar8,*(undefined1 *)(iVar6 + -0x7fdf89e8),
               param_1[3],uVar11,uVar9);
  if ((extraout_v1 & 8) != 0) {
    param_1 = (byte *)(bVar5 & 3);
  }
  FUN_8005062c(uVar8,uVar8,bVar2,param_1,uVar11,uVar9);
  FUN_80052954();
  FUN_80052550(uVar8,uVar1,*(undefined1 *)(iVar6 + -0x7fdf89e8));
                    /* WARNING: Could not recover jumptable at 0x80050ece. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80050ed0 @ 80050ed0 */

/* WARNING: Instruction at (ram,0x80050f1a) overlaps instruction at (ram,0x80050f16)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80050ed0(char *param_1)

{
  cRam80207b09 = *param_1;
  _DAT_80207228 =
       (uint)(byte)param_1[4] << 0x18 | (uint)(byte)param_1[3] << 0x10 | (uint)(byte)param_1[1] |
       (uint)(byte)param_1[2] << 8;
  if ((cRam80207b09 != '\0') && ((param_1[1] & 1U) != 0)) {
    cRam80207b0a = param_1[5];
    cRam80207b0b = param_1[6];
  }
  FUN_80053cc0();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80050f24 @ 80050f24 */

/* WARNING: Instruction at (ram,0x80050f84) overlaps instruction at (ram,0x80050f80)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80050f24(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 unaff_retaddr;
  
  uVar6 = (uint)*param_1;
  pbVar2 = (byte *)(uVar6 * 8 + DAT_80201900);
  param_1 = param_1 + 3;
  pbVar5 = (byte *)(uVar6 * 8 + DAT_80201904);
  do {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    *pbVar2 = bVar1;
    pbVar2 = pbVar2 + 1;
  } while (pbVar2 != pbVar5);
  iVar3 = FUN_8005062c(s_Mask1__x_80201f30,*(undefined4 *)(uVar6 * 8 + DAT_80201900));
  uVar4 = *(uint *)(uVar6 * 8 + *(int *)(iVar3 + 0x1900)) & DAT_802017dc;
  if (((((byte)(DAT_802071d5 - 1U) < 2) || (DAT_802071da == '\x01')) || (DAT_802071da == '\x02')) &&
     (uVar4 != 0)) {
    do {
      *DAT_802014a4 = 0;
      *DAT_80201804 = DAT_80201908;
    } while( true );
  }
  if ((DAT_802071d5 != '\x03') || (uVar4 < 0x400)) {
    FUN_80052aa0(uVar6,DAT_802071d5 - 1U,0xff,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
    return;
  }
  do {
    *DAT_802014a4 = 0;
    *DAT_80201804 = DAT_8020190c;
  } while( true );
}



/* FUNCTION FUN_800512a8 @ 800512a8 */

/* WARNING: Instruction at (ram,0x800512c8) overlaps instruction at (ram,0x800512c6)
    */

undefined * FUN_800512a8(char param_1,undefined4 param_2,undefined4 param_3)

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
    FUN_80054084(param_2,param_2,param_3,unaff_retaddr);
    goto code_r0x80051328;
  case '\x12':
  }
code_r0x80051328:
                    /* WARNING: Treating indirect jump as return */
  return &DAT_80200000;
}



/* FUNCTION FUN_800513a4 @ 800513a4 */

void FUN_800513a4(uint param_1)

{
  param_1 = param_1 & 0xff;
  *(undefined2 *)((param_1 + 0x15c0) * 2 + -0x7fdfaee0) = 0;
  *(undefined2 *)((param_1 + 0x15b0) * 2 + -0x7fdfaee0) = 0;
  *(undefined2 *)((param_1 + 0x15d0) * 2 + -0x7fdfaedc) = 0;
  *(undefined2 *)((param_1 + 0x15e0) * 2 + -0x7fdfaedc) = 0;
  *(undefined2 *)((param_1 + 0x15f0) * 2 + -0x7fdfaedc) = 0;
  return;
}



/* FUNCTION FUN_800513e8 @ 800513e8 */

void FUN_800513e8(uint param_1)

{
  param_1 = param_1 & 0xff;
  *(undefined2 *)((param_1 + 0x1548) * 2 + -0x7fdfaee0) = 0;
  *(undefined2 *)((param_1 + 0x1558) * 2 + -0x7fdfaee0) = 0;
  (&DAT_80207bf0)[param_1] = 0;
  return;
}



/* FUNCTION FUN_80051414 @ 80051414 */

void FUN_80051414(uint param_1)

{
  param_1 = param_1 & 0xff;
  *(undefined2 *)((param_1 + 0x1570) * 2 + -0x7fdfaee0) = 0;
  *(undefined2 *)((param_1 + 0x15a0) * 2 + -0x7fdfaee0) = 0;
  *(undefined2 *)((param_1 + 0x1580) * 2 + -0x7fdfaee0) = 0;
  *(undefined2 *)((param_1 + 0x1590) * 2 + -0x7fdfaee0) = 0;
  (&DAT_8020761f)[param_1 * 0x30] = (&DAT_8020761f)[param_1 * 0x30] & 0xe0;
  return;
}



/* FUNCTION FUN_80051460 @ 80051460 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80051460(uint param_1,int param_2,ushort param_3,ushort param_4,uint param_5,ushort param_6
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
  puVar7 = (ushort *)((param_1 + 0x15c0) * 2 + -0x7fdfaee0);
  uVar1 = *puVar7;
  if ((int)(uint)uVar1 <= (int)(0xffff - uVar3)) {
    *puVar7 = param_3 + uVar1;
  }
  puVar7 = (ushort *)((param_1 + 0x15b0) * 2 + -0x7fdfaee0);
  uVar1 = *puVar7;
  if ((int)(uint)uVar1 <= (int)(0xffff - uVar8)) {
    *puVar7 = param_4 + uVar1;
  }
  if (_DAT_80207cc0 <= ~uVar9) {
    _DAT_80207cc0 = uVar9 + _DAT_80207cc0;
  }
  iVar4 = (param_1 + 0x15d0) * 2;
  uVar1 = *(ushort *)(iVar4 + -0x7fdfaedc);
  if ((uint)uVar1 <= 0xffffU - iVar6) {
    *(ushort *)(iVar4 + -0x7fdfaedc) = (short)iVar6 + uVar1;
  }
  iVar6 = (param_1 + 0x15f0) * 2;
  uVar1 = *(ushort *)(iVar6 + -0x7fdfaedc);
  if ((int)(uint)uVar1 <= (int)(0xffff - (uint)param_6)) {
    *(ushort *)(iVar6 + -0x7fdfaedc) = param_6 + uVar1;
  }
  iVar6 = (param_1 + 0x15e0) * 2;
  uVar1 = *(ushort *)(iVar6 + -0x7fdfaedc);
  sVar2 = (short)param_2;
  if ((uint)uVar1 <= 0xffffU - param_2) {
    *(ushort *)(iVar6 + -0x7fdfaedc) = sVar2 + uVar1;
  }
  if ((uint)*(ushort *)(iVar5 + -0x7fdf89d6) < 0xffffU - param_2) {
    *(ushort *)(iVar5 + -0x7fdf89d6) = sVar2 + *(ushort *)(iVar5 + -0x7fdf89d6);
  }
  if ((uint)*(ushort *)(iVar5 + -0x7fdf89d4) < 0xffffU - param_2) {
    *(ushort *)(iVar5 + -0x7fdf89d4) = sVar2 + *(ushort *)(iVar5 + -0x7fdf89d4);
  }
  iVar5 = 0;
  if (((1 < (byte)(param_7 - 6U)) && (iVar5 = 1, 1 < (byte)(param_7 - 4U))) &&
     ((param_7 == '\0' || (iVar5 = 3, param_7 == '\x03')))) {
    iVar5 = 2;
  }
  iVar6 = (param_1 * 4 + iVar5 + 0x1600) * 2;
  uVar1 = *(ushort *)(iVar6 + -0x7fdfaedc);
  if ((int)(uint)uVar1 < (int)(0xffff - uVar8)) {
    *(ushort *)(iVar6 + -0x7fdfaedc) = param_4 + uVar1;
  }
  iVar5 = (param_1 * 4 + iVar5 + 0x1640) * 2;
  uVar1 = *(ushort *)(iVar5 + -0x7fdfaedc);
  if ((int)(uint)uVar1 < (int)(0xffff - uVar3)) {
    *(ushort *)(iVar5 + -0x7fdfaedc) = param_3 + uVar1;
  }
  return;
}



/* FUNCTION FUN_80051600 @ 80051600 */

/* WARNING: Instruction at (ram,0x80051624) overlaps instruction at (ram,0x80051620)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80051600(uint param_1)

{
  int iVar1;
  
  param_1 = param_1 & 0xff;
  iVar1 = param_1 + 0x1518;
  FUN_8005062c();
  *(undefined2 *)(iVar1 * 2 + -0x7fdfaee0) = 0;
  *(undefined2 *)((param_1 + 0x1528) * 2 + -0x7fdfaee0) = 0;
  *(undefined2 *)((param_1 + 0x1508) * 2 + -0x7fdfaee0) = 0;
  *(undefined2 *)((param_1 + 0x14f8) * 2 + -0x7fdfaee0) = 0;
  *(undefined1 *)(param_1 + 0x80207b90) = 0;
  *(undefined1 *)(param_1 + 0x80207ba0) = 0;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80051668 @ 80051668 */

void FUN_80051668(uint param_1)

{
  undefined4 *puVar1;
  undefined4 unaff_retaddr;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  puVar1 = (undefined4 *)((param_1 & 0xff) * 0x10 + DAT_8020192c);
  uStack_18 = *puVar1;
  uStack_14 = puVar1[1];
  uStack_10 = puVar1[2];
  uStack_c = puVar1[3];
  func_0x8001778c(0x80207e24,&uStack_18,0x10,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800516a4 @ 800516a4 */
/* DECOMPILATION FAILED: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x800518c0) overlaps instruction at (ram,0x800518bc)
 */

/* FUNCTION FUN_80051adc @ 80051adc */

undefined4 FUN_80051adc(undefined1 *param_1,undefined1 *param_2)

{
  *param_1 = DAT_80200964;
  *param_2 = DAT_80200965;
  return 0xff;
}



/* FUNCTION FUN_80051af0 @ 80051af0 */

undefined1 FUN_80051af0(uint param_1)

{
  return *(undefined1 *)((param_1 & 0xff) * 0x28 + DAT_802018f4);
}



/* FUNCTION FUN_80051b0c @ 80051b0c */

undefined1 FUN_80051b0c(uint param_1)

{
  return *(undefined1 *)((param_1 & 0xff) * 0x28 + DAT_802018ec);
}



/* FUNCTION FUN_80051b34 @ 80051b34 */

/* WARNING: Instruction at (ram,0x80051b4c) overlaps instruction at (ram,0x80051b4a)
    */

uint FUN_80051b34(uint param_1)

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



/* FUNCTION FUN_80051b68 @ 80051b68 */

uint FUN_80051b68(uint param_1,uint param_2)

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
              goto LAB_80051bc4;
            }
            if (param_1 == 1) break;
          }
          if (param_1 == 0) break;
        }
LAB_80051bc4:
        uVar2 = uVar2 + 1;
      } while (uVar2 != 0xc);
      uVar1 = uVar1 >> 6;
    }
  }
  return uVar1 & 0xff;
}



/* FUNCTION FUN_80051bd8 @ 80051bd8 */

char FUN_80051bd8(byte param_1)

{
  byte *pbVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined2 local_8;
  byte abStack_6 [6];
  
  pbVar1 = (byte *)&local_10;
  local_10 = DAT_80201014;
  local_c = DAT_80201018;
  local_8 = DAT_8020101c;
  do {
    if (*pbVar1 <= param_1) {
      return (param_1 + 1) - *pbVar1;
    }
    pbVar1 = pbVar1 + 1;
  } while (pbVar1 != abStack_6);
  return '\0';
}



/* FUNCTION FUN_80051c18 @ 80051c18 */

void FUN_80051c18(uint param_1,uint param_2)

{
  char cVar1;
  int extraout_v1;
  
  cVar1 = FUN_80051bd8(param_2 & 0x7f);
  (&DAT_80207628)[(param_1 & 0xff) * extraout_v1] = cVar1 * '\x14';
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80051c54 @ 80051c54 */

/* WARNING: Instruction at (ram,0x80051c88) overlaps instruction at (ram,0x80051c86)
    */

byte FUN_80051c54(uint param_1,byte param_2)

{
  int iVar1;
  
  iVar1 = (param_1 & 0xff) * 0x30;
  if ((DAT_80207b0c & 4) == 0) {
    if (param_2 == 0xff) {
      return 0xff;
    }
    if (((&DAT_80207600)[iVar1] & 0x7f) < (param_2 & 0x7f)) {
      return param_2 & 0x80 | (&DAT_80207600)[iVar1] & 0x7f;
    }
    if ((param_2 & 0x7f) < (byte)(&DAT_80207601)[iVar1]) {
      param_2 = (&DAT_80207601)[iVar1];
    }
  }
  return param_2;
}



/* FUNCTION FUN_80051cb0 @ 80051cb0 */

/* WARNING: Instruction at (ram,0x80051cda) overlaps instruction at (ram,0x80051cd8)
    */

char FUN_80051cb0(uint param_1,byte param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = (param_1 & 0xff) * 0x30;
  cVar2 = (&DAT_80207606)[iVar1];
  if (param_2 < 0x38) {
    if (0x23 < param_2) {
      return (&DAT_80207606)[iVar1] + -2;
    }
    cVar2 = (&DAT_80207601)[iVar1];
    if (0x14 < param_2) {
      cVar2 = (&DAT_80207601)[iVar1] + '\x02';
    }
  }
  return cVar2;
}



/* FUNCTION FUN_80051ce8 @ 80051ce8 */

undefined4 FUN_80051ce8(uint param_1,undefined4 param_2,byte *param_3)

{
  if (((&DAT_80207607)[(param_1 & 0xff) * 0x30] & 3) < *param_3) {
    *param_3 = (&DAT_80207607)[(param_1 & 0xff) * 0x30] & 3;
  }
  return 0;
}



/* FUNCTION FUN_80051d10 @ 80051d10 */

uint FUN_80051d10(uint param_1,uint param_2,char param_3)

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
    uVar1 = *(uint *)((param_2 & 0xff) * 8 + DAT_80201910);
  }
  else {
    uVar1 = *(uint *)((param_2 & 0xff) * 8 + DAT_80201900);
    uVar3 = uVar3 - 0x20 & 0xff;
  }
  uVar2 = 0xff;
  if ((1 << (uVar3 & 0x1f) & uVar1) != 0) {
    uVar2 = param_1;
  }
  return uVar2;
}



/* FUNCTION FUN_80051d60 @ 80051d60 */

/* WARNING: Removing unreachable block (ram,0x80051e58) */
/* WARNING: Removing unreachable block (ram,0x80051e6c) */
/* WARNING: Removing unreachable block (ram,0x80051e38) */
/* WARNING: Removing unreachable block (ram,0x80051e40) */
/* WARNING: Removing unreachable block (ram,0x80051e78) */

void FUN_80051d60(uint param_1,char param_2,uint param_3,char param_4)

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
        puVar2 = &DAT_80203d90;
      }
      else {
        if (param_1 < 0x2c) goto LAB_80051e84;
        uVar5 = param_1 - 0x2c & 0xff;
        puVar2 = &DAT_80203d84;
      }
LAB_80051dfe:
      cVar4 = puVar2[uVar5];
      if ((cVar4 == ',') && (cVar4 = ',', param_4 == '\0')) {
        cVar4 = '\f';
      }
      iVar6 = -0x100;
      FUN_80051d10(cVar4);
      if (iVar6 == 0) {
        (&DAT_8020760c)[iVar1] = (&DAT_8020760c)[iVar1] & 0xe7;
      }
      goto LAB_80051e84;
    }
  }
  else if (0xb < param_1) {
    if (param_4 == '\0') {
      uVar5 = param_1 - 0xc & 0xff;
      puVar2 = &DAT_80203da4;
    }
    else {
      if (param_1 < 0x2c) goto LAB_80051e84;
      uVar5 = param_1 - 0x2c & 0xff;
      puVar2 = &DAT_80203d98;
    }
    goto LAB_80051dfe;
  }
  bVar3 = (&DAT_8020760c)[iVar1];
  FUN_80051d10();
  (&DAT_8020760c)[iVar1] = bVar3 & 0xe7;
LAB_80051e84:
                    /* WARNING: Could not recover jumptable at 0x80051e8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80051e8c @ 80051e8c */

undefined4 FUN_80051e8c(void)

{
  return 0;
}



/* FUNCTION FUN_80051e90 @ 80051e90 */

uint FUN_80051e90(uint param_1,uint param_2,uint param_3)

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
      if ((((&DAT_8020760c)[iVar2] & 3) != 0) && (0xb < uVar6)) {
        uVar6 = uVar6 + 0x20 & 0xff;
      }
      goto LAB_80051ef4;
    }
    bVar1 = uVar4 != 0;
    uVar4 = uVar4 - 1;
  } while (bVar1);
  uVar6 = 0;
LAB_80051ef4:
  iVar5 = 0;
  if (param_2 == 0) {
    iVar5 = 0x20;
    param_2 = param_3;
  }
  uVar4 = 0;
  do {
    if ((1 << (uVar4 & 0x1f) & param_2) != 0) {
      uVar4 = iVar5 + (char)uVar4 & 0xff;
      if ((((&DAT_8020760c)[iVar2] & 3) != 0) && (0xb < uVar4)) {
        uVar4 = uVar4 + 0x20 & 0xff;
      }
      goto LAB_80051f30;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != 0x20);
  uVar4 = 0;
LAB_80051f30:
  (&DAT_80207600)[iVar2] = (char)uVar6;
  (&DAT_80207601)[iVar2] = (char)uVar4;
  uVar7 = FUN_80051af0(param_1 & 0xff);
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



/* FUNCTION FUN_80051f60 @ 80051f60 */

void FUN_80051f60(void)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar2 = puRam802018a8;
  *puRam802018a8 = 3;
  uVar5 = uRam80201938;
  puVar4 = puRam80201934;
  puVar3 = puRam80201930;
  uVar1 = DAT_8020183c;
  *puRam80201930 = DAT_8020183c;
  *puVar4 = uVar5;
  *puVar2 = 2;
  *puVar3 = uVar1;
  *puVar4 = uVar5;
  *puVar2 = 1;
  *puVar3 = uRam8020193c;
  *puVar4 = uVar5;
  uRam802079a9 = 2;
  *puVar2 = 0;
  *puVar3 = uVar1;
  *puVar4 = uVar5;
  uRam802079a8 = 4;
  return;
}



/* FUNCTION FUN_80051fcc @ 80051fcc */

void FUN_80051fcc(void)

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
  func_0x8001778c(auStack_c4,&DAT_80200000,0x54);
  iVar1 = func_0x8001778c(auStack_70,puVar4 + 0xf6c,0x54);
  local_d0 = *(undefined4 *)(iVar1 + 0xf60);
  local_cc = *(undefined4 *)(iVar1 + 0xf64);
  local_c8 = *(undefined2 *)(iVar1 + 0xf68);
  puVar5 = &DAT_80207600;
  local_18 = 0x80207900;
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
  FUN_80051f60();
  pcVar2 = (code *)(*DAT_80200178)(0x80207900,auStack_70,0x54);
  pcVar2 = (code *)(*pcVar2)(0x80207954,auStack_c4,0x54);
  iVar1 = (*pcVar2)(0x80207afa,&local_d0,10);
  puVar3 = (undefined2 *)(iVar1 + 0x79aa);
  do {
    *puVar3 = 10;
    puVar3[0x54] = 0;
    puVar3 = puVar3 + 1;
  } while (puVar3 != (undefined2 *)0x80207a52);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80052128 @ 80052128 */

/* WARNING: Instruction at (ram,0x80052368) overlaps instruction at (ram,0x80052364)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80052128(uint param_1,uint param_2,uint param_3,undefined2 *param_4)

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
  uVar10 = (uint)*(ushort *)((param_3 + 0x1444) * 2 + -0x7fdfaede);
  uVar9 = param_2 - uVar10;
  if (param_2 < uVar10) {
    uVar9 = uVar10 - param_2;
  }
  uVar6 = (uint)*(ushort *)((param_3 + 0x1498) * 2 + -0x7fdfaede);
  if (((uVar9 & 0xffff) - 1 & 0xffff) < 7) {
    if (param_2 < uVar10) {
      iVar7 = (param_3 + 0x1444) * 2;
      iVar1 = iVar7 + -0x7fdfaee0;
      sVar5 = *(short *)(iVar7 + -0x7fdfaede) + -1;
    }
    else {
      iVar7 = (param_3 + 0x1444) * 2;
      iVar1 = iVar7 + -0x7fdfaee0;
      sVar5 = *(short *)(iVar7 + -0x7fdfaede) + 1;
    }
  }
  else {
    iVar1 = (param_3 + 0x1444) * 2 + -0x7fdfaee0;
    sVar5 = (short)((int)(uVar10 * 7 + param_2) >> 3);
  }
  *(short *)(iVar1 + 2) = sVar5;
  uVar8 = (uint)*(ushort *)((param_3 + 0x1444) * 2 + -0x7fdfaede);
  uVar9 = FUN_8005062c(s_PER_NewMa__bx__OldMa__bx__Cur__b_8020208c,uVar8,uVar10,param_2);
  if (uVar10 < uVar9) {
    uVar10 = param_2 - uVar10;
    *(byte *)(iVar3 + -0x7fdf89f7) =
         *(byte *)(iVar3 + -0x7fdf89f7) & 0xc3 | (*(byte *)(iVar3 + -0x7fdf89f7) >> 2 & 7) << 3;
  }
  else {
    uVar10 = uVar10 - uVar9;
    *(byte *)(iVar3 + -0x7fdf89f7) =
         *(byte *)(iVar3 + -0x7fdf89f7) & 0xc3 |
         ((*(byte *)(iVar3 + -0x7fdf89f7) >> 2 & 7) << 1 | 1) << 2;
  }
  uVar10 = uVar10 & 0xffff;
  if ((*(byte *)(iVar3 + -0x7fdf89f7) >> 2 & 3) - 1 < 2) {
    uVar9 = 9;
    if (uVar10 < 9) {
      uVar9 = uVar10;
    }
    uVar10 = uVar9;
  }
  else {
    uVar9 = uVar6;
    if (2 < uVar10) goto LAB_800522f0;
  }
  puVar2 = (undefined *)0x80205120;
  if ((_DAT_80207228 & 0x100) == 0) {
    puVar2 = &DAT_80200000;
  }
  iVar3 = FUN_8005062c(s_Map__bx_Dif__bx_oft__bx_802020b0,*(byte *)(iVar3 + -0x7fdf89f7) >> 2 & 0xf,
                       uVar10,puVar2[uVar10 + 0x29da]);
  uVar9 = 0;
  uVar10 = uVar6 + *(byte *)(uVar10 + iVar3 + 0x7afa) & 0xffff;
  if ((9 < uVar10) && (uVar9 = uVar10 - 10 & 0xffff, 0x1e < uVar9)) {
    uVar9 = 0x1e;
  }
  *(short *)((param_3 + 0x1498) * 2 + -0x7fdfaede) = (short)uVar9;
LAB_800522f0:
  uVar10 = uVar8;
  FUN_8005062c(uVar8,uVar6,uVar9);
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
  puVar4 = (undefined2 *)FUN_8005062c(s_Dec_ofst_P_N____bx__bx_802020d8,uVar10,uVar6);
  *puVar4 = (short)uVar10;
  *param_4 = (short)uVar6;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8005237c @ 8005237c */

/* WARNING: Instruction at (ram,0x8005246c) overlaps instruction at (ram,0x80052468)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8005237c(uint param_1,uint param_2,undefined1 *param_3,undefined1 *param_4,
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
  
  local_14 = &DAT_80207600 + (param_1 & 0xff) * 0x30;
  local_18 = param_2 & 0x7f;
  local_20 = 0;
  local_1e[0] = 0;
  FUN_80052128(param_1 & 0xff,param_5,local_18,&local_20,local_1e);
  uVar1 = 10;
  if ((-extraout_v1 & param_2 & 0xff) == 0) {
    uVar1 = (uint)*(byte *)(local_18 + 0x80207954);
  }
  uVar5 = 0;
  if ((uint)local_1e[0] < local_20 + 3 + uVar1) {
    uVar5 = uVar1 + ((local_20 + 3) - (uint)local_1e[0]) & 0xff;
  }
  uVar1 = 0;
  if ((uint)local_1e[0] < (uint)*(byte *)(local_18 + 0x80207900) + (uint)local_20) {
    uVar1 = ((uint)local_20 - (uint)local_1e[0]) + (uint)*(byte *)(local_18 + 0x80207900) & 0xff;
  }
  FUN_8005062c(s_0Up_bx_Dwn_bx_802020f0,*(undefined1 *)(local_18 + 0x80207900),
               *(undefined1 *)(local_18 + 0x80207954));
  FUN_8005062c(local_14,uVar1,uVar5);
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



/* FUNCTION FUN_800524c8 @ 800524c8 */

/* WARNING: Instruction at (ram,0x80052520) overlaps instruction at (ram,0x8005251c)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800524c8(undefined4 param_1,byte param_2)

{
  undefined1 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar2;
  
  if (param_2 != 0xff) {
    uVar2 = FUN_80051b34(param_2 & 0x7f);
    uVar1 = *(undefined1 *)((int)((ulonglong)uVar2 >> 0x20) * 0x30 + (int)uVar2 + -0x7fdf89e0);
    FUN_8005062c(uVar1,param_2,uVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x8005254e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80052550 @ 80052550 */

/* WARNING: Instruction at (ram,0x800525d8) overlaps instruction at (ram,0x800525d4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80052550(uint param_1,uint param_2,uint param_3,char param_4)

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
    pcVar1 = (code *)(*DAT_80200174)(iVar2 + -0x7fdf89df,0xff,2);
    (*pcVar1)(iVar2 + -0x7fdf89dd,0,2);
  }
  FUN_8005062c();
                    /* WARNING: Could not recover jumptable at 0x800525e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_800525e4 @ 800525e4 */

/* WARNING: Instruction at (ram,0x80052678) overlaps instruction at (ram,0x80052674)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800525e4(uint param_1)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  iVar1 = (param_1 & 0xff) * 0x30;
  if (*(char *)(iVar1 + -0x7fdf89df) != -1) {
    if (*(byte *)(iVar1 + -0x7fdf89dd) < 0x32) {
      *(byte *)(iVar1 + -0x7fdf89dd) = *(byte *)(iVar1 + -0x7fdf89dd) + 1;
    }
    else {
      *(undefined1 *)(iVar1 + -0x7fdf89dd) = 0;
      *(undefined1 *)(iVar1 + -0x7fdf89df) = 0xff;
    }
  }
  if (*(char *)(iVar1 + -0x7fdf89de) != -1) {
    if (*(byte *)(iVar1 + -0x7fdf89dc) < 0x32) {
      *(byte *)(iVar1 + -0x7fdf89dc) = *(byte *)(iVar1 + -0x7fdf89dc) + 1;
    }
    else {
      *(undefined1 *)(iVar1 + -0x7fdf89dc) = 0;
      *(undefined1 *)(iVar1 + -0x7fdf89de) = 0xff;
    }
  }
  FUN_8005062c(s_Lmt_1SS_bx__bx_2SS_bx__bx_80202138,*(undefined1 *)(iVar1 + -0x7fdf89df),
               *(undefined1 *)(iVar1 + -0x7fdf89dd),unaff_retaddr,
               *(undefined1 *)(iVar1 + -0x7fdf89dc));
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80052680 @ 80052680 */

/* WARNING: Instruction at (ram,0x80052718) overlaps instruction at (ram,0x80052714)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80052680(uint param_1,char param_2)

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
    iVar3 = DAT_80201408;
  }
  else {
    iVar3 = DAT_8020140c;
  }
  if (((uVar2 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
    iVar4 = DAT_80201408;
  }
  else {
    iVar4 = DAT_8020140c;
  }
  *(byte *)(uVar2 + iVar4) = param_2 << 1 | *(byte *)(uVar2 + iVar3) & 0xf1;
  FUN_8005062c(s_WriteEn__bx_BFctrl__bx_80202154,param_1 & 0xff,param_2,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80052720 @ 80052720 */

/* WARNING: Instruction at (ram,0x80052766) overlaps instruction at (ram,0x80052762)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80052720(uint param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  int local_18;
  
  param_1 = param_1 & 0xff;
  if (DAT_802075ff != '\0') {
    local_18 = param_1 + 0x80205120;
    FUN_80052680(param_1,*(undefined1 *)(param_1 + 0x802075fa));
  }
  FUN_8005062c(s_RecEn__bx_BFctrl__bx_8020216c,param_1,*(undefined1 *)(local_18 + 0x24da));
                    /* WARNING: Could not recover jumptable at 0x8005276e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80052770 @ 80052770 */

/* WARNING: Instruction at (ram,0x8005286c) overlaps instruction at (ram,0x80052868)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80052770(undefined1 param_1)

{
  undefined1 uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar7;
  
  iVar6 = (int)(*DAT_80201940 & 0x10) >> 4;
  uVar1 = *(undefined1 *)(iVar6 + -0x7fdf8a0a);
  uVar5 = 0x7f;
  uVar3 = FUN_80051af0(0x7f);
  uVar7 = FUN_80051b34(uVar5 & uVar3);
  bVar2 = *(byte *)((int)((ulonglong)uVar7 >> 0x20) + 0x24d8);
  if (DAT_802075ff != '\0') {
    iVar4 = FUN_8005062c(s_SndD_M__bx_R__bx_R_bx_Ct__bx_80202184,uVar1,param_1,uVar3,bRam802075fe);
    if (iVar4 == 0) {
      bRam802075fd = ~(byte)(1 << iVar6) & bRam802075fd;
    }
    else {
      bRam802075fd = (byte)(1 << iVar6) | bRam802075fd;
      if (((int)uVar7 <= (int)(bVar2 + 1)) && (((int)(uint)bRam802075fe >> iVar6 & 1U) != 0)) {
        FUN_8005062c(iVar6,iVar6);
      }
    }
  }
  FUN_8005062c(iVar6,iVar6);
  FUN_80052680();
                    /* WARNING: Could not recover jumptable at 0x8005287c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80052880 @ 80052880 */

/* WARNING: Instruction at (ram,0x800528ea) overlaps instruction at (ram,0x800528e6)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80052880(uint param_1,char param_2)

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
    if (param_2 != '\x02') goto LAB_800528c4;
    uVar1 = 7;
  }
  *(undefined1 *)(param_1 + 0x802075fa) = uVar1;
LAB_800528c4:
  FUN_8005062c(s_StorEn__bx_BFctrl__bx_802021bc,param_1,*(undefined1 *)(param_1 + 0x802075fa),
               unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800528f0 @ 800528f0 */

void FUN_800528f0(byte param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  int extraout_v1;
  uint uVar2;
  undefined4 unaff_retaddr;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar2 = (uint)param_1;
  local_18 = CONCAT13(param_1,CONCAT12(param_2,(undefined2)local_18));
  local_14 = CONCAT13((char)*(undefined2 *)(&DAT_80207614 + uVar2 * 0x30),
                      CONCAT12((char)*(undefined2 *)(uVar2 * 0x30 + -0x7fdf89ea),
                               CONCAT11(param_4,(undefined1)local_14)));
  uVar1 = FUN_80051b68(*(undefined1 *)(uVar2 + 0x80207ba0),*(undefined1 *)(uVar2 + 0x80207b90));
  *(undefined1 *)(extraout_v1 + 0x19) = uVar1;
  *(undefined1 *)(extraout_v1 + 0x10) = 0xc;
  *(undefined2 *)(extraout_v1 + 0x1e) = 8;
  FUN_8004fef4(local_18,local_14,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80052954 @ 80052954 */

void FUN_80052954(uint param_1,uint param_2,char param_3,byte param_4)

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
  bVar1 = *(byte *)(param_1 * 0x28 + DAT_802018c0);
  uVar4 = FUN_80051b0c(param_1);
  uVar7 = uVar4 ^ 0xff;
  uVar5 = FUN_80051c54();
  if (uVar7 != 0) {
    iVar2 = param_1 * 0x30;
    (&DAT_80207602)[iVar2] = (char)uVar5;
    if (uVar5 < 0xc) {
      (&DAT_80207607)[iVar2] = (&DAT_80207607)[iVar2] & 0xf3;
      param_4 = 0;
    }
    else {
      (&DAT_80207607)[iVar2] = (&DAT_80207607)[iVar2] & 0xf3 | (param_4 & 3) << 2;
    }
    if (param_3 == '\0') {
      if ((byte)(&DAT_80207603)[iVar2] != uVar5) {
        *(undefined2 *)(iVar2 + -0x7fdf89d4) = 0;
      }
      (&DAT_8020760c)[iVar2] = (&DAT_8020760c)[iVar2] & 0x7f;
      FUN_80051c18(param_1,uVar5);
      bVar3 = FUN_800528f0();
      bVar6 = bVar3;
    }
    else {
      (&DAT_8020760c)[iVar2] = (&DAT_8020760c)[iVar2] | 0x80;
      FUN_800528f0(param_2,uVar5,param_4,5);
      *(undefined *)(iVar2 + -0x7fdf89f0) = (&DAT_80203d30)[param_2 & 0x7f];
      if (*(byte *)(iVar2 + -0x7fdf89ef) < *(byte *)(iVar2 + -0x7fdf89f0)) {
        *(byte *)(iVar2 + -0x7fdf89f0) = *(byte *)(iVar2 + -0x7fdf89ef);
      }
      bVar3 = 0x40;
      bVar6 = 1;
    }
    iVar2 = param_1 * 0x28;
    *(char *)(iVar2 + DAT_802018f4) = (char)uVar5;
    *(byte *)(iVar2 + DAT_802018ec) = param_4 * '\b' + ((byte)uVar4 & 7) | bVar3;
    *(byte *)(iVar2 + DAT_802018c0) = bVar1 & 0xfc | bVar6;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80052aa0 @ 80052aa0 */

/* WARNING: Instruction at (ram,0x80052bc8) overlaps instruction at (ram,0x80052bc4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80052aa0(uint param_1)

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
  uVar7 = FUN_80051af0(param_1);
  puVar5 = (undefined4 *)(param_1 * 8 + DAT_80201900);
  FUN_80051e90(param_1,*(undefined4 *)(param_1 * 8 + DAT_80201910),*puVar5);
  puVar6 = (undefined4 *)
           FUN_8005062c(0x802021d4,(uint)((ulonglong)uVar7 >> 0x20) & (uint)uVar7,puVar5);
  if (puVar6 == puVar5) {
    puVar5 = (undefined4 *)(uint)(byte)(&DAT_8020760c)[iVar1];
  }
  FUN_80052954(param_1,puVar5,0,(byte)(&DAT_80207607)[iVar1] >> 2 & 3);
  if ((extraout_v1 & 3) == 0) {
    uVar2 = 0x13;
  }
  else {
    uVar2 = 0x33;
  }
  (&DAT_80207606)[iVar1] = uVar2;
  bVar3 = (&DAT_80207600)[iVar1];
  if (bVar3 < (byte)(&DAT_80207606)[iVar1]) {
    (&DAT_80207606)[iVar1] = bVar3;
  }
  switch((&DAT_80207608)[iVar1] & 0x1f) {
  case 0:
  case 2:
  case 4:
  case 9:
  case 0xc:
    (&DAT_8020761f)[iVar1] = (&DAT_8020761f)[iVar1] & 0x1f | 0x40;
    bVar4 = (&DAT_8020760f)[iVar1] & 0xcf;
    bVar3 = 0x20;
    goto LAB_80052ba2;
  case 1:
  case 3:
  case 5:
  case 10:
  case 0xb:
    bVar3 = (&DAT_8020761f)[iVar1] & 0x1f | 0x20;
    goto LAB_80052b96;
  case 6:
  case 7:
  case 8:
    bVar3 = (&DAT_8020761f)[iVar1];
    break;
  case 0xd:
  case 0xe:
    (&DAT_8020761f)[iVar1] = (&DAT_8020761f)[iVar1] & 0x1f | 0x60;
    bVar3 = (&DAT_8020760f)[iVar1];
    bVar4 = 0x30;
    goto LAB_80052ba2;
  default:
    bVar3 = (&DAT_8020761f)[iVar1];
  }
  bVar3 = bVar3 & 0x1f;
LAB_80052b96:
  (&DAT_8020761f)[iVar1] = bVar3;
  bVar4 = (&DAT_8020760f)[iVar1] & 0xcf;
  bVar3 = 0x10;
LAB_80052ba2:
  (&DAT_8020760f)[iVar1] = bVar4 | bVar3;
  FUN_8005062c(s_HR__bx_LR__bx_Type__bx_802021e4,(&DAT_80207600)[iVar1],(&DAT_80207601)[iVar1],
               unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80052bd4 @ 80052bd4 */
/* DECOMPILATION FAILED: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x80052cb0) overlaps instruction at (ram,0x80052cac)
 */

/* FUNCTION FUN_80052de4 @ 80052de4 */
/* DECOMPILATION FAILED: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x8005303a) overlaps instruction at (ram,0x80053036)
 */

/* FUNCTION FUN_8005317c @ 8005317c */

/* WARNING: Instruction at (ram,0x8005333c) overlaps instruction at (ram,0x80053338)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8005317c(uint param_1,uint param_2,uint param_3)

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
  uVar4 = FUN_80051af0();
  *(undefined1 *)(extraout_v1_00 + 0x18) = uVar4;
  local_20 = (uint)*(byte *)(extraout_v1_00 + 0x18);
  local_28 = (uint)(byte)(&DAT_80207600)[iVar3];
  local_24 = (uint)(byte)(&DAT_80207601)[iVar3];
  bVar1 = (&DAT_80207607)[iVar3];
  local_37[0] = bVar1 >> 2 & 3;
  bVar2 = (&DAT_8020760c)[iVar3];
  *(undefined1 *)(iVar3 + -0x7fdf89fc) = 0xff;
  *(undefined1 *)(iVar3 + -0x7fdf89fb) = 0xff;
  *(undefined1 *)(iVar3 + -0x7fdf89da) = 0xff;
  *(undefined1 *)(iVar3 + -0x7fdf89d9) = 0xff;
  (&DAT_8020760c)[iVar3] = bVar2 & 0xe7;
  uVar9 = 3;
  if ((_DAT_80207228 & 0x400) == 0) {
    uVar9 = local_1c;
  }
  FUN_8005062c(s_DnRate_bx_BW_bx_MaxBW_bx_8020234c,local_20,local_37[0],bVar1 & uVar9);
  if (extraout_v1_01 == 0) goto code_r0x8005331c;
  local_30 = local_20 & 0x7f;
  if (local_28 < local_30) {
    local_38 = (char)local_28;
  }
  if (local_30 == local_24) goto code_r0x8005331c;
  if (local_24 < local_30) {
    if (local_30 == 0) {
      uVar9 = 0;
      iVar5 = FUN_80051e8c(local_2c,&local_38,2,2);
      if (iVar5 == 0) {
        for (; uVar9 < local_1c; uVar9 = uVar9 + 1 & 0xff) {
          local_28 = local_30 - 0x54 & 0xff;
          while( true ) {
            puVar7 = auStack_50;
            uVar4 = FUN_80051d60(auStack_50,2,local_2c,(&DAT_8020760c)[iVar3] & 3);
            puVar7[0x18] = uVar4;
            if (local_30 <= local_24) break;
            if ((local_38 != -1) || (local_30 = local_30 - 1 & 0xff, local_30 == local_28))
            goto code_r0x800532c0;
          }
          puVar7[0x18] = (char)local_24;
code_r0x800532c0:
        }
        if ((_DAT_80207228 & 0x400) != 0) {
          pcVar6 = (char *)0x80202384;
          goto code_r0x800532f4;
        }
      }
      else if ((_DAT_80207228 & 0x400) != 0) {
        pcVar6 = (char *)0x80202374;
code_r0x800532f4:
        uVar8 = 1;
        FUN_8005062c(pcVar6,local_38);
        goto LAB_800532fa;
      }
    }
    else {
      FUN_80051ce8(local_2c,&local_38,local_37);
      if ((_DAT_80207228 & 0x400) != 0) {
        pcVar6 = s_5_BwDwn__bx_80202368;
        goto code_r0x800532f4;
      }
    }
    uVar8 = 1;
  }
  else {
    local_38 = (char)local_24;
    uVar8 = 0;
  }
LAB_800532fa:
  if (local_18 == 1) {
    (&DAT_8020760c)[iVar3] = (&DAT_8020760c)[iVar3] & 0xe7;
    uVar8 = 0;
  }
code_r0x8005331c:
  local_3c = (byte)(&DAT_8020760c)[iVar3] >> 3 & 3;
  local_40 = uVar8;
  FUN_8005062c(s_Rt__bx__bx__bx_Try__bx_M_Try__bx_80202394,local_38,
               *(undefined1 *)(iVar3 + -0x7fdf89fc),*(undefined1 *)(iVar3 + -0x7fdf89fb));
  *(byte *)(iVar3 + -0x7fdf89f5) = extraout_v1 & 0xf | 0x20;
  FUN_80052954(local_2c,local_38,uVar8,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80053360 @ 80053360 */
/* DECOMPILATION FAILED: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x800535e6) overlaps instruction at (ram,0x800535e2)
 */

/* FUNCTION FUN_800536c4 @ 800536c4 */

/* WARNING: Instruction at (ram,0x8005371c) overlaps instruction at (ram,0x80053718)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800536c4(uint param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  undefined4 unaff_retaddr;
  
  iVar1 = (param_1 & 0xff) * 0x30;
  bVar2 = (&DAT_80207603)[iVar1];
  if ((byte)(&DAT_80207600)[iVar1] < ((&DAT_80207603)[iVar1] & 0x7f)) {
    bVar2 = (&DAT_80207600)[iVar1];
  }
  bVar3 = FUN_8005062c(s_RaDwnTry_Rate__bx_Bw_bx_8020247c,bVar2,
                       (byte)(&DAT_80207607)[iVar1] >> 4 & 3);
  FUN_80052954(param_1 & 0xff,bVar3 & 0x80 | bVar2,0,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80053748 @ 80053748 */
/* DECOMPILATION FAILED: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x800537de) overlaps instruction at (ram,0x800537da)
 */

/* FUNCTION FUN_800538c4 @ 800538c4 */
/* DECOMPILATION FAILED: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x80053b8c) overlaps instruction at (ram,0x80053b88)
 */

/* FUNCTION FUN_80053c70 @ 80053c70 */

/* WARNING: Instruction at (ram,0x80053cb6) overlaps instruction at (ram,0x80053cb2)
    */

void FUN_80053c70(undefined1 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_80051cb0(param_1,0xff,param_3);
  FUN_80052954(param_1);
  FUN_8005062c(s_InitRate__bx_8020255c,uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80053cc0 @ 80053cc0 */

void FUN_80053cc0(void)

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
  uVar6 = (uint)bRam80207b0b;
  uVar3 = (uint)bRam80207b0a;
  iVar1 = uVar6 * 0x30;
  if (uVar3 == 2) {
    uStack_1a = 0xc;
    uStack_28 = CONCAT31(uStack_28._1_3_,0xe);
    uStack_28._0_3_ = CONCAT12(0xd,(undefined2)uStack_28);
    uStack_28 = CONCAT13((&DAT_80207608)[iVar1],(undefined3)uStack_28) & 0x1fffffff;
    iVar7 = uVar6 * 8;
    uStack_24._0_3_ =
         CONCAT12(*(undefined1 *)(iVar7 + DAT_80201910),*(undefined2 *)(&DAT_80207600 + iVar1));
    uStack_24 = CONCAT13(*(undefined1 *)(iVar7 + iRam80201954),(uint3)uStack_24);
    uStack_20 = CONCAT13(*(undefined1 *)(iVar7 + iRam80201960),
                         CONCAT12(*(undefined1 *)(iVar7 + DAT_80201900),
                                  CONCAT11(*(undefined1 *)(iVar7 + iRam8020195c),
                                           *(undefined1 *)(iVar7 + iRam80201958))));
    uStack_1c = *(undefined1 *)(iVar7 + iRam80201964);
    uVar2 = *(undefined1 *)(iVar7 + iRam80201968);
code_r0x80053e32:
    puVar5[0x1d] = uVar2;
  }
  else if (uVar3 < 3) {
    if (uVar3 != 1) goto code_r0x80053e66;
    uStack_28 = CONCAT31(uStack_28._1_3_,0xe);
    uStack_1a = 0xc;
    uStack_28._0_3_ = CONCAT12(0xc,(undefined2)uStack_28);
    uStack_28 = CONCAT13(*(undefined1 *)(iVar1 + -0x7fdf89e8),(undefined3)uStack_28);
    uStack_24._0_2_ = (ushort)(byte)(&DAT_80207602)[iVar1];
    uStack_24._0_3_ = CONCAT12((&DAT_80207607)[iVar1],(ushort)uStack_24) & 0x3ffff;
    uStack_24 = CONCAT13(*(undefined1 *)(iVar1 + -0x7fdf89fc),
                         CONCAT12((char)((uint3)uStack_24 >> 0x10),
                                  CONCAT11((byte)(&DAT_80207607)[iVar1] >> 2,(undefined1)uStack_24))
                        ) & 0xffff03ff;
    uStack_20 = CONCAT13((byte)(&DAT_8020760c)[iVar1] >> 2,
                         CONCAT12((&DAT_8020760c)[iVar1],
                                  CONCAT11((byte)(&DAT_80207608)[iVar1] >> 6,
                                           *(undefined1 *)(iVar1 + -0x7fdf89fb)))) & 0x10301ff;
    uStack_1c = (undefined1)*(undefined2 *)(&DAT_80207614 + iVar1);
    uStack_1b = (undefined1)*(undefined2 *)(iVar1 + -0x7fdf89ea);
  }
  else {
    uStack_18 = uVar3 ^ 3;
    if (uStack_18 == 0) {
      uStack_1a = 0xc;
      uStack_28 = CONCAT31(uStack_28._1_3_,0xe);
      uStack_28._0_3_ = CONCAT12(0xe,(undefined2)uStack_28);
      uStack_28 = CONCAT13((char)*(undefined2 *)(&DAT_80207614 + iVar1),(undefined3)uStack_28);
      uStack_24._0_2_ =
           CONCAT11(*(undefined1 *)(iVar1 + -0x7fdf89e2),(char)*(undefined2 *)(iVar1 + -0x7fdf89ea))
      ;
      uStack_24._0_3_ = CONCAT12((byte)(&DAT_8020760a)[iVar1] >> 4,(ushort)uStack_24);
      uStack_24 = CONCAT13((&DAT_8020760a)[iVar1],(uint3)uStack_24) & 0xfffffff;
      uStack_20 = CONCAT31(uStack_20._1_3_,(&DAT_80207625)[iVar1]);
      uVar2 = FUN_80051af0(uVar6);
      *(undefined1 *)(extraout_v1 + 0x19) = uVar2;
      uVar2 = FUN_80051b0c();
      puVar4[0x1a] = uVar2;
      puVar4[0x1b] = puVar4[0x20];
      puVar4[0x1c] = (&DAT_80207602)[iVar1];
      uVar2 = (&DAT_80207603)[iVar1];
      puVar5 = puVar4;
      goto code_r0x80053e32;
    }
    if (uVar3 != 4) goto code_r0x80053e66;
    uStack_1a = 3;
    uStack_28 = CONCAT31(uStack_28._1_3_,0xe);
    uStack_28._0_3_ = CONCAT12(0xf,(undefined2)uStack_28);
    uStack_28 = CONCAT13(DAT_80200964,(undefined3)uStack_28);
    uStack_24 = CONCAT31(uStack_24._1_3_,DAT_80200965);
  }
  FUN_8004fef4(uStack_28,uStack_24,uStack_20);
code_r0x80053e66:
                    /* WARNING: Could not recover jumptable at 0x80053e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80053e70 @ 80053e70 */

void FUN_80053e70(uint param_1,undefined2 param_2,undefined1 param_3,undefined1 param_4)

{
  param_1 = param_1 & 0xff;
  *(undefined2 *)((param_1 + 0x1228) * 2 + -0x7fdfaeda) = param_2;
  *(undefined1 *)((param_1 + 0x1248) * 2 + -0x7fdfaeda) = param_3;
  *(undefined1 *)(param_1 * 2 + -0x7fdf8a49) = param_4;
  return;
}



/* FUNCTION FUN_80053ea0 @ 80053ea0 */

void FUN_80053ea0(uint param_1)

{
  param_1 = param_1 & 0xff;
  *(undefined2 *)((param_1 + 0x1228) * 2 + -0x7fdfaeda) = 0xffff;
  *(undefined1 *)((param_1 + 0x1248) * 2 + -0x7fdfaeda) = 0xff;
  *(undefined1 *)(param_1 * 2 + -0x7fdf8a49) = 0xff;
  return;
}



/* FUNCTION FUN_80053ed0 @ 80053ed0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80053ed0(undefined2 param_1,undefined2 param_2)

{
  _DAT_80207572 = param_1;
  _DAT_80207574 = param_2;
  return;
}



/* FUNCTION FUN_80053eec @ 80053eec */

/* WARNING: Instruction at (ram,0x80054020) overlaps instruction at (ram,0x8005401c)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80053eec(void)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  undefined1 *puVar6;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar7;
  
  if (DAT_80207570 != '\0') {
    uVar7 = FUN_80054f0c(0x80207218,0,0x18,0x3ff);
    uVar4 = (uint)uVar7 & 0xffff;
    uVar3 = (uint)((ulonglong)uVar7 >> 0x20) ^ uVar4;
    uVar3 = (int)(-uVar3 | uVar3) >> 0x1f & 0xff;
    if (_DAT_80207574 == uVar4) {
      uVar3 = 1;
    }
    else if (uVar3 == 0xff) goto LAB_8005402a;
    FUN_8005062c(s_ch__wx__sn__bx_8020257c,uVar4,uVar3);
    iVar1 = FUN_8005062c(s_phydm_mccdm_sw_api_8020258c);
    puVar5 = (ushort *)&DAT_80207576;
    puVar6 = (undefined1 *)(iVar1 + uVar3 + 0x75b6);
    do {
      uVar3 = (uint)*puVar5;
      if (uVar3 != 0xffff) {
        if (((uVar3 & 0xff00) == 0x1000) || ((*puVar5 & 0xff00) == 0)) {
          iVar1 = DAT_80201408;
        }
        else {
          iVar1 = DAT_8020140c;
        }
        *(undefined1 *)(uVar3 + iVar1) = *puVar6;
      }
      puVar2 = (ushort *)FUN_8005062c(s_set__reg__wx__val__bx_802025a0);
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 2;
    } while (puVar5 != puVar2);
  }
LAB_8005402a:
                    /* WARNING: Could not recover jumptable at 0x80054032. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80054034 @ 80054034 */

/* WARNING: Instruction at (ram,0x80054060) overlaps instruction at (ram,0x8005405c)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80054034(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = FUN_8005062c(s_phydm_init_mccdm_802025b8);
  *(undefined1 *)(iVar1 + 0x7570) = 0;
  uVar2 = 0;
  do {
    uVar3 = uVar2 + 1 ^ 0x20;
    FUN_80053ea0(uVar2);
    uVar2 = uVar2 + 1;
  } while (uVar3 != 0);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80054084 @ 80054084 */
/* DECOMPILATION FAILED: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x800540ec) overlaps instruction at (ram,0x800540e8)
 */

/* FUNCTION FUN_80054234 @ 80054234 */

undefined4 FUN_80054234(void)

{
  return 0;
}



/* FUNCTION FUN_80054238 @ 80054238 */

void FUN_80054238(undefined4 param_1,undefined1 param_2)

{
  undefined4 unaff_retaddr;
  
  (*DAT_802004b0)(0x18ac,0xf000,param_2,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80054258 @ 80054258 */

void FUN_80054258(int param_1,undefined1 param_2)

{
  code *pcVar1;
  
  pcVar1 = DAT_802004b0;
  *(undefined1 *)(param_1 + 0x50) = param_2;
  (*pcVar1)(0x18ac,0x1f0,param_2);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80054288 @ 80054288 */

void FUN_80054288(undefined4 param_1,char param_2)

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
  
  uVar1 = DAT_8020197c;
  if (param_2 == '\x0e') {
    (*DAT_802004b0)(0x1a00,DAT_8020197c,DAT_80201980);
    pcVar2 = (code *)(*DAT_802004b0)(0x1a04,uVar1,*(undefined4 *)(extraout_v1 + 0x1984));
    pcVar2 = (code *)(*pcVar2)(0x1a08,uVar1,0);
    pcVar2 = (code *)(*pcVar2)(0x1a0c,uVar1,0);
    pcVar2 = (code *)(*pcVar2)(0x1a10,uVar1,0);
    pcVar2 = (code *)(*pcVar2)(0x1a14,uVar1,0);
    pcVar2 = (code *)(*pcVar2)(0x1a18,uVar1,0);
    uVar3 = 0;
  }
  else {
    (*DAT_802004b0)(0x1a00,DAT_8020197c,DAT_80201988);
    (*DAT_802004b0)(0x1a04,uVar1,*(undefined4 *)(extraout_v1_00 + 0x198c));
    (*DAT_802004b0)(0x1a08,0xffffffff,*(undefined4 *)(extraout_v1_01 + 0x1990));
    (*DAT_802004b0)(0x1a0c,uVar1,*(undefined4 *)(extraout_v1_02 + 0x1994));
    (*DAT_802004b0)(0x1a10,uVar1,*(undefined4 *)(extraout_v1_03 + 0x1998));
    (*DAT_802004b0)(0x1a14,uVar1,*(undefined4 *)(extraout_v1_04 + 0x199c));
    (*DAT_802004b0)(0x1a18,uVar1,*(undefined4 *)(extraout_v1_05 + 0x19a0));
    uVar3 = *(undefined4 *)(extraout_v1_06 + 0x19a4);
    pcVar2 = DAT_802004b0;
  }
  (*pcVar2)(0x1a1c,uVar1,uVar3);
                    /* WARNING: Could not recover jumptable at 0x800543d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_800543d8 @ 800543d8 */

/* WARNING: Instruction at (ram,0x80054454) overlaps instruction at (ram,0x80054452)
    */

void FUN_800543d8(undefined4 param_1,char param_2)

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
  func_0x8001778c(auStack_90,&DAT_80200000,0x3c);
  func_0x8001778c(auStack_54,puVar2 + 0x108c,0x3c);
  iVar1 = (*DAT_802004b0)(0x2a38,DAT_8020171c,0);
  puStack_18 = (undefined4 *)((int)auStack_90 + iVar1);
  (*DAT_802004b0)(0x2a38,uRam802019a8,*puStack_18);
  (*DAT_802004b0)(0x2a3c,*(undefined4 *)(extraout_v1 + 0x15d8),puStack_18[0xf]);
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



/* FUNCTION FUN_80054574 @ 80054574 */

bool FUN_80054574(void)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = 1;
  (*DAT_802004b0)(0x1c3c,1,0);
  uVar2 = FUN_8004f0b0(0x2db4,-iVar1);
                    /* WARNING: Treating indirect jump as return */
  return (*(uint *)((int)((ulonglong)uVar2 >> 0x20) + 0x19c4) & (uint)uVar2) == DAT_8020196c;
}



/* FUNCTION FUN_800545bc @ 800545bc */

void FUN_800545bc(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int extraout_v1;
  
  FUN_8004f0b0(0x1a38,0x3f80);
  uVar2 = FUN_8004f0b0(0x1a38,DAT_802019c8);
  uVar1 = *(undefined1 *)(extraout_v1 + 0x10);
  *(undefined1 *)(param_1 + 0x72) = uVar2;
  *(undefined1 *)(param_1 + 0x71) = uVar1;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80054600 @ 80054600 */

/* WARNING: Instruction at (ram,0x80054978) overlaps instruction at (ram,0x80054976)
    */

void FUN_80054600(int param_1,uint param_2,uint param_3)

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
      pcVar1 = (code *)(*DAT_802004b0)(0x1800,DAT_802019cc,0x333);
      iVar3 = 1;
      (*pcVar1)(0x1c68,1,0);
      param_1 = 0x1830;
      param_2 = -iVar3;
      pcVar1 = DAT_802004b0;
      param_3 = DAT_802019d4;
      goto LAB_80054976;
    }
    pcVar1 = (code *)(uint)**(byte **)(param_1 + 0x40);
    if (pcVar1 != (code *)0x1) goto LAB_80054976;
    (*DAT_802004b0)(0x1800,DAT_802019cc,0x333);
    pcVar1 = (code *)(*DAT_802004b0)(0x898,*(undefined4 *)(extraout_v1_13 + 0x14f4),0);
    (*pcVar1)(0x1c68,0xc000,0);
    (*DAT_802004b0)(0x9b0,0xffffffff,*(undefined4 *)(extraout_v1_14 + 0x74));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_15 + 0x154c));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_16 + 0x154c));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_17 + 0x1550));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_18 + 0x1554));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_19 + 0x1558));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_20 + 0x155c));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_21 + 0x1560));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_22 + 0x1564));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_23 + 0x1568));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_24 + 0x156c));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_25 + 0x1570));
    pcVar1 = (code *)(*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_26 + 0x1574));
    puVar2 = &DAT_80201574;
  }
  else {
    if ((param_3 & 0xff) != 0) {
      pcVar1 = (code *)(*DAT_802004b0)(0x1800,DAT_802019cc,0x833);
      iVar3 = 1;
      (*pcVar1)(0x1c68,1,2);
      param_1 = 0x1830;
      param_2 = -iVar3;
      pcVar1 = DAT_802004b0;
      param_3 = DAT_802019d0;
      goto LAB_80054976;
    }
    pcVar1 = (code *)(uint)**(byte **)(param_1 + 0x40);
    if (pcVar1 != (code *)0x1) goto LAB_80054976;
    uVar4 = FUN_8004f0b0(0x9b0,0xffffffff);
    *(int *)((int)((ulonglong)uVar4 >> 0x20) + 0x74) = (int)uVar4;
    (*DAT_802004b0)(0x1800,DAT_802019cc,0x888);
    pcVar1 = (code *)(*DAT_802004b0)(0x898,*(undefined4 *)(extraout_v1 + 0x14f4),1);
    pcVar1 = (code *)(*pcVar1)(0x1c68,0xc000,1);
    (*pcVar1)(0x9b0,0xffffffff,0x2200);
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_00 + 0x1500));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_01 + 0x1500));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_02 + 0x1504));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_03 + 0x1508));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_04 + 0x150c));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_05 + 0x1510));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_06 + 0x1514));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_07 + 0x1518));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_08 + 0x151c));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_09 + 0x1520));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_10 + 0x1524));
    (*DAT_802004b0)(0x1830,0xffffffff,*(undefined4 *)(extraout_v1_11 + 0x1528));
    puVar2 = (uint *)(extraout_v1_12 + 0x1528);
    pcVar1 = DAT_802004b0;
  }
  param_2 = 0xffffffff;
  param_1 = 0x1830;
  param_3 = *puVar2;
LAB_80054976:
  (*pcVar1)(param_1,param_2,param_3);
                    /* WARNING: Could not recover jumptable at 0x80054980. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80054984 @ 80054984 */

/* WARNING: Instruction at (ram,0x800549ae) overlaps instruction at (ram,0x800549ac)
    */

void FUN_80054984(void)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  
  iVar1 = FUN_8004f0b0(0x1d70,0x7f);
  iVar2 = (*DAT_802004b0)(0x1d70,0x7f,iVar1 + -2);
  (**(code **)(iVar2 + 0x4b0))(0x1d70,0x7f,iVar1,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800549cc @ 800549cc */

/* WARNING: Instruction at (ram,0x80054aa0) overlaps instruction at (ram,0x80054a9c)
    */

void FUN_800549cc(int param_1,uint param_2,byte param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar4 = param_2;
  FUN_8005062c(param_2,s_config_phydm_read_txagc_8723f_80201140);
  if ((1 < uVar4) || (0x13 < param_3)) goto code_r0x80054ad0;
  uVar4 = param_4 ^ 0xb;
  iVar1 = FUN_80054234(param_1,param_3);
  if (uVar4 == 0) {
    if (param_2 == 0) {
      uVar2 = 0x7f;
    }
    else {
      uVar2 = DAT_802019d8;
    }
LAB_80054a78:
    uVar4 = FUN_8004f0b0(0x4308,uVar2);
    uVar4 = uVar4 & 0xff;
  }
  else {
    uVar4 = 0;
    if (param_4 == 0xc) {
      if (param_2 == 0) {
        uVar2 = 0x7f00;
      }
      else {
        uVar2 = DAT_802019dc;
      }
      goto LAB_80054a78;
    }
  }
  if ((DAT_802017e8 & *(uint *)(param_1 + 0x10)) == 0) {
    uVar4 = uVar4 + iVar1;
  }
  FUN_8005062c(s_diff__d_ref__d_80202650,iVar1,uVar4);
  uVar3 = 0;
  if (-1 < (int)(uVar4 + iVar1)) {
    uVar3 = uVar4 + iVar1 & 0xff;
  }
  if ((DAT_802017e8 & *(uint *)(param_1 + 0x10)) != 0) {
    FUN_8005062c(s_path__d_rate_index_0x_x___0x_x_80202660,param_2,param_3,uVar3);
  }
code_r0x80054ad0:
                    /* WARNING: Could not recover jumptable at 0x80054ad8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80054adc @ 80054adc */

/* WARNING: Instruction at (ram,0x80054b34) overlaps instruction at (ram,0x80054b30)
    */

undefined4
FUN_80054adc(int param_1,char param_2,char param_3,char param_4,char param_5,byte param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (uint)param_6;
  iVar1 = FUN_8005062c(s__s_______>_8020262c,s_config_phydm_write_txagc_diff_87_80201184);
  if (iVar1 == 0) {
    if (0x13 < uVar3) {
      if ((DAT_802017e8 & *(uint *)(param_1 + 0x10)) == 0) {
        return 0;
      }
      uVar2 = FUN_8005062c(s_Unsupported_rate_8020269c);
      return uVar2;
    }
    uVar4 = ((int)param_3 & 0x7fU) << 8 | (int)param_2 & 0x7fU | ((int)param_4 & 0x7fU) << 0x10 |
            ((int)param_5 & 0x7fU) << 0x18;
    iVar1 = (*DAT_802004b0)((uVar3 & 0xfffffffc) + 0x3a00,0xffffffff,uVar4);
    if ((*(uint *)(iVar1 + 0x17e8) & *(uint *)(param_1 + 0x10)) != 0) {
      uVar2 = FUN_8005062c(s_rate_index_0x_x__0x_x____0x_x_802026b0,uVar3,uVar3 + 0x3a00,uVar4);
      return uVar2;
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return 1;
}



/* FUNCTION FUN_80054bf0 @ 80054bf0 */

/* WARNING: Instruction at (ram,0x80054c24) overlaps instruction at (ram,0x80054c20)
    */

undefined4 FUN_80054bf0(int param_1,undefined1 param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8005062c(s__s_______>_8020262c,s_config_phydm_write_txagc_ref_872_802011a8);
  if (iVar1 == 0) {
    if (1 < param_3) {
      if ((DAT_802017e8 & *(uint *)(param_1 + 0x10)) == 0) {
        return 0;
      }
      uVar2 = FUN_8005062c(s_Unsupported_path___d__80202638,param_3);
      return uVar2;
    }
    if (param_4 == 0xb) {
      if (param_3 == 0) {
        uVar2 = 0x7f;
      }
      else {
        uVar2 = DAT_802019d8;
      }
      iVar1 = (*DAT_802004b0)(0x4308,uVar2,param_2);
      if ((*(uint *)(iVar1 + 0x17e8) & *(uint *)(param_1 + 0x10)) != 0) {
        param_4 = 0xb;
        goto LAB_80054d08;
      }
    }
    else {
      if (param_3 == 0) {
        uVar2 = 0x7f00;
      }
      else {
        uVar2 = DAT_802019dc;
      }
      iVar1 = (*DAT_802004b0)(0x4308,uVar2,param_2);
      if ((*(uint *)(iVar1 + 0x17e8) & *(uint *)(param_1 + 0x10)) != 0) {
LAB_80054d08:
        uVar2 = FUN_8005062c(s_path__d_rate_type__d__0x_x____0x_802026d0,param_3,param_4,0x4308,
                             param_2);
        return uVar2;
      }
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return 1;
}



/* FUNCTION FUN_80054d98 @ 80054d98 */

/* WARNING: Instruction at (ram,0x80054e38) overlaps instruction at (ram,0x80054e34)
    */

undefined4 FUN_80054d98(undefined4 param_1,int param_2,uint param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 unaff_retaddr;
  int local_18 [3];
  
  local_18[0] = FUN_8005062c(s__s_______>_8020262c,s_config_phydm_direct_write_rf_reg_802011ec);
  local_18[1] = local_18[0] + 0x1000;
  param_4 = DAT_802015d8 & param_4;
  iVar1 = (*DAT_802004b0)((param_3 & 0xff) * 4 + local_18[param_2] & 0xffff,param_4,param_5);
  (**(code **)(iVar1 + 0x744))();
  FUN_8005062c(s_RF__d_0x_x___0x_x___bit_mask___0_802026f4,param_2,param_3 & 0xff,unaff_retaddr,
               param_4);
                    /* WARNING: Treating indirect jump as return */
  return 1;
}



/* FUNCTION FUN_80054e44 @ 80054e44 */

/* WARNING: Instruction at (ram,0x80054e76) overlaps instruction at (ram,0x80054e72)
    */

undefined4
FUN_80054e44(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = (uint)(param_2 < 2);
  FUN_8005062c(s__s_______>_8020262c,s_config_phydm_write_rf_reg_8723f_802011cc);
  if (uVar2 == 0) {
    uVar1 = 0;
    if ((DAT_802017e8 & *(uint *)(param_1 + 0x10)) != 0) {
      uVar1 = FUN_8005062c(s_Invalid_path__d_8020271c,param_2);
    }
  }
  else {
    uVar1 = FUN_80054d98(param_1,param_2,param_3,param_4,param_5);
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}



/* FUNCTION FUN_80054eb8 @ 80054eb8 */

void FUN_80054eb8(void)

{
  undefined4 uVar1;
  undefined4 unaff_retaddr;
  
  FUN_80054e44(0x80207218,0,0xbc,DAT_8020141c,0);
  uVar1 = FUN_80054e44();
  FUN_80054e44(0x80207218,uVar1,0xbc,unaff_retaddr,uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80054f0c @ 80054f0c */

/* WARNING: Instruction at (ram,0x80054f3e) overlaps instruction at (ram,0x80054f3a)
    */

void FUN_80054f0c(int param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  int local_20 [5];
  
  uVar1 = FUN_8005062c(s__s_______>_8020262c,s_config_phydm_read_rf_reg_8723f_80201214);
  if (uVar1 < 2) {
    local_20[0] = 0x3c00;
    local_20[1] = 0x4c00;
    local_20[3] = param_3 & 0xff;
    param_4 = DAT_802015d8 & param_4;
    local_20[2] = 0xffff;
    FUN_8004f0b0((param_3 & 0xff) * 4 + local_20[param_2] & 0xffff,param_4);
    if ((DAT_802017e8 & *(uint *)(param_1 + 0x10)) != 0) {
      FUN_8005062c(s_RF__d_0x_x___0x_x__bit_mask___0x_80202730,param_2,local_20[3],local_20[2],
                   param_4);
    }
  }
  else if ((DAT_802017e8 & *(uint *)(param_1 + 0x10)) == 0) {
    local_20[2] = -1;
  }
  else {
    local_20[2] = FUN_8005062c(s_Unsupported_path___d__80202638,param_2);
    local_20[2] = -local_20[2];
  }
                    /* WARNING: Could not recover jumptable at 0x80054fd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80055030 @ 80055030 */

/* WARNING: Instruction at (ram,0x80055062) overlaps instruction at (ram,0x8005505e)
    */

void FUN_80055030(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 unaff_retaddr;
  
  uVar1 = DAT_80201410;
  if (**(char **)(param_1 + 0x48) != '\0') {
    param_4 = unaff_retaddr;
  }
  uVar2 = 0;
  FUN_8004f2e4(0,DAT_80201410,1,param_4);
  FUN_8004f2e4(0,uVar1,uVar2);
  FUN_8004f2e4();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8005506c @ 8005506c */

/* WARNING: Instruction at (ram,0x800550fe) overlaps instruction at (ram,0x800550fc)
    */

void FUN_8005506c(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int extraout_v1;
  int extraout_v1_00;
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_8005062c(param_1,s_config_phydm_parameter_init_8723_80201020);
  pcVar1 = (code *)FUN_800545bc();
  (*pcVar1)(0x180c,3,3);
  (*DAT_802004b0)(0x180c,*(undefined4 *)(extraout_v1 + 0x17e8),1);
  (*DAT_802004b0)(0x8c0,0x3ff0,0);
  pcVar1 = (code *)(*DAT_802004b0)(0x8c4,*(undefined4 *)(extraout_v1_00 + 0x14f4),1);
  iVar2 = (*pcVar1)(0x1c90,1,1);
  if (iVar2 == 0) {
    (*DAT_802004b0)(0x1c3c,3,0);
  }
  else {
    if (param_2 != 1) {
      if ((DAT_802017e8 & *(uint *)(param_1 + 0x10)) != 0) {
        FUN_8005062c(s_Wrong_type___802027ec);
      }
      goto LAB_80055188;
    }
    (*DAT_802004b0)(0x1c3c,3,3);
  }
  FUN_80055030(param_1);
LAB_80055188:
                    /* WARNING: Could not recover jumptable at 0x80055190. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80055194 @ 80055194 */
/* DECOMPILATION FAILED: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x800553e6) overlaps instruction at (ram,0x800553e2)
 */

/* FUNCTION FUN_8005556c @ 8005556c */
/* DECOMPILATION FAILED: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x8005559c) overlaps instruction at (ram,0x80055598)
 */

/* FUNCTION FUN_80055b44 @ 80055b44 */

/* WARNING: Instruction at (ram,0x80055e8c) overlaps instruction at (ram,0x80055e88)
    */

undefined4 FUN_80055b44(int param_1,uint param_2)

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
  iVar2 = FUN_8005062c(s__s_______>_8020262c,s_config_phydm_switch_band_8723f_80201104);
  if (iVar2 != 0) {
    if ((DAT_802017e8 & *(uint *)(param_1 + 0x10)) == 0) {
      return 1;
    }
    return 1;
  }
  iVar2 = FUN_80054f0c(param_1,0,0x18,DAT_802015d8);
  if (iVar2 != -1) {
    if (param_2 < 0xf) {
      FUN_80040c64(0x454,1);
      FUN_8004f2e4();
      iVar2 = (**(code **)(extraout_v1 + 0x4b0))(0x1c80,DAT_802019f8,0xf);
      cVar1 = *(char *)(param_1 + 0x24);
      uVar4 = *(uint *)(iVar2 + 0x19e0) & 0x80200000 | param_2;
      if (((cVar1 == '\x02') || (cVar1 == '\x04')) || (cVar1 == '\t')) {
        (*DAT_802004b0)(0x1884,DAT_8020189c,0);
      }
      else {
        (*DAT_802004b0)(0x1884,DAT_8020189c,0);
      }
LAB_80055d46:
      FUN_80054e44(0x80207218,0,0x18,DAT_802015d8,uVar4);
      *DAT_802015b4 = **(uint **)(extraout_v1_02 + 0x15b4) | 0x10;
      *DAT_802015b8 = *DAT_802015b8 & 0xfffffffb;
      *DAT_802015b4 = *DAT_802015b4 & 0xffffffef;
      (*DAT_80200744)(0xfa);
      FUN_80054e44(0x80207218,0,0x18,DAT_802015d8,uVar4);
      *DAT_802015b4 = **(uint **)(extraout_v1_03 + 0x15b4) | 0x10;
      *DAT_802015b8 = *DAT_802015b8 & 0xfffffffb;
      *DAT_802015b4 = *DAT_802015b4 & 0xffffffef;
      iVar2 = (*DAT_80200744)(0xfa);
      FUN_80054e44(0x80207218,1,0x18,*(undefined4 *)(iVar2 + 0x15d8),uVar4);
      FUN_8005062c(param_1,param_2);
      uVar3 = FUN_80055030();
      return uVar3;
    }
    if (0x23 < param_2) {
      FUN_80040c64(0x454,2);
      FUN_8004f2e4();
      (*DAT_802004b0)(0x1c80,DAT_802019f8,0xf);
      (*DAT_802004b0)(0x1884,*(undefined4 *)(extraout_v1_00 + 0x189c),0);
      cVar1 = (*DAT_802004b0)(0x1884,*(undefined4 *)(extraout_v1_01 + 0x1584),0);
      if (1 < (byte)(cVar1 - 2U)) {
        uVar4 = DAT_802019e8 | param_2 | DAT_802019e4 & 0x80200000;
        goto LAB_80055d46;
      }
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return 0;
}



/* FUNCTION FUN_80055ea4 @ 80055ea4 */

void FUN_80055ea4(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  int in_v0;
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((in_v0 != 0) && (iVar1 = FUN_80055b44(), iVar1 != 0)) {
    FUN_8005556c(param_1,param_2);
    FUN_80055194(param_1,param_3,param_4);
  }
                    /* WARNING: Could not recover jumptable at 0x80055ee6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80056010 @ 80056010 */

/* WARNING: Instruction at (ram,0x8005619a) overlaps instruction at (ram,0x80056198)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80056010(undefined1 *param_1)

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
    goto code_r0x8005605c;
  case 2:
    pbVar1 = (byte *)0x31;
  default:
switchD_80056046_default:
    pbVar3 = pbVar1;
    pbVar4 = (undefined1 *)0x1;
    break;
  case 3:
    pbVar1 = (byte *)0x32;
    goto switchD_80056046_default;
  case 4:
    pbVar3 = (byte *)0x33;
code_r0x8005605c:
    pbVar4 = (undefined1 *)0x6;
    break;
  case 5:
    pbVar3 = &local_10;
    break;
  case 6:
    pbVar4 = abStack_20;
    DAT_80207082 = local_10;
    DAT_80207083 = local_f;
    DAT_80207084 = local_e;
    DAT_80207085 = local_d;
    DAT_80207086 = local_c;
    break;
  case 7:
    pbVar3 = (byte *)((uint)local_e << 8);
    _DAT_80207088 = (uint)local_c << 0x18 | (uint)local_d << 0x10 | (uint)local_f | (uint)pbVar3;
    pbVar4 = abStack_20;
    DAT_80207091 = local_10;
    break;
  case 8:
    pbVar3 = pbVar2;
    pbVar4 = abStack_20;
    break;
  case 9:
    DAT_8020709c = local_10 << 1 | 1;
    pbVar4 = (byte *)(uint)(local_10 & 0x7f);
    if (pbVar4 < 0x1e) {
      DAT_8020709c = 0x3d;
    }
    pbVar3 = (byte *)(uint)(DAT_8020709c >> 1);
    if ((byte *)0x50 < (byte *)(uint)(DAT_8020709c >> 1)) {
      pbVar3 = (byte *)(DAT_8020709c & 1 | 0xffffffa0);
      DAT_8020709c = (byte)pbVar3;
    }
    break;
  case 10:
    pbVar3 = pbVar2;
    pbVar4 = abStack_20;
    DAT_8020709b = local_10;
    break;
  case 0xb:
    DAT_8020709d = local_10 >> 6 | local_10 << 2;
    pbVar3 = pbVar2;
    pbVar4 = abStack_20;
    break;
  case 0xc:
    pbVar4 = (byte *)(uint)DAT_8020709f;
    DAT_8020709f = DAT_8020709f & 0xfe | (byte)(byte *)(local_10 & 1);
    pbVar3 = (byte *)(local_10 & 1);
    break;
  case 0xd:
    _DAT_802070a4 =
         (uint)local_c << 0x18 | (uint)local_d << 0x10 | (uint)local_f | (uint)local_e << 8;
    pbVar3 = abStack_20;
    pbVar4 = abStack_20;
  }
  (*DAT_80200688)(pbVar3,pbVar4,&local_10,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800561d0 @ 800561d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800561d0(void)

{
  *DAT_80201a04 = *DAT_80201a04 & 0xfc;
  *DAT_80201a08 = 0xd;
  if (_DAT_802046b8 != 0) {
    *DAT_80201a00 = _DAT_802046b8;
    _DAT_802046b8 = 0;
  }
  return;
}



/* FUNCTION FUN_80056208 @ 80056208 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80056208(void)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint extraout_v1;
  uint uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar6;
  
  if ((DAT_80207075 & 1) == 0) {
    DAT_80207075 = DAT_80207075 | 1;
    iVar2 = (*DAT_802006d8)();
    iVar2 = (**(code **)(iVar2 + 0x6dc))(0);
    (**(code **)(iVar2 + 0x6e0))(0);
    puVar1 = DAT_80201a04;
    if ((extraout_v1 & 2) != 0) {
      *DAT_80201a04 = *DAT_80201a04 | 0x1000;
      *puVar1 = *puVar1 | DAT_802017e8;
    }
    uVar6 = (*DAT_80200590)(DAT_8020520b & 7,0);
    uVar4 = (uint)((ulonglong)uVar6 >> 0x20);
    uVar3 = (uint)uVar6;
    uVar5 = -uVar4;
    if (uVar3 <= uVar4) {
      uVar5 = ~uVar4;
    }
    uVar4 = (uint)bRam802070c4;
    if ((uVar4 < 10) || (uVar4 < 0x14)) {
      *(char *)(uVar4 + 0x802070b0) = (char)(uVar3 + uVar5 >> 10);
    }
    bRam802070c4 = bRam802070c4 + 1;
    if (bRam802070c4 == 0x14) {
      bRam802070c4 = 0;
    }
    if ((((DAT_802051f3 & 4) != 0) && (_DAT_80207094 < uVar3)) &&
       ((uint)DAT_8020709b << 10 < uVar3 - _DAT_80207094)) {
      cRam80207099 = cRam80207099 + '\x01';
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80056318. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8005631c @ 8005631c */

void FUN_8005631c(void)

{
  int iVar1;
  undefined4 unaff_retaddr;
  byte local_10 [12];
  
  iVar1 = (*DAT_802006f0)(3);
  iVar1 = (**(code **)(iVar1 + 0x6e0))(2);
  if ((*(byte *)(iVar1 + 0x51f3) & 0x40) == 0) {
    *(undefined1 *)(iVar1 + 0x7077) = 5;
  }
  else {
    *(byte *)(iVar1 + 0x7075) = *(byte *)(iVar1 + 0x7075) & 0xf9 | 2;
    *(undefined1 *)(iVar1 + 0x7076) = 0;
    if (*(char *)(iVar1 + 0x6b86) != '\0') {
      *(byte *)(iVar1 + 0x7074) = *(byte *)(iVar1 + 0x7074) | 4;
    }
  }
  DAT_80207075 = DAT_80207075 & 0xfe;
  local_10[0] = DAT_8020709f >> 1;
  (*DAT_80200688)(0x42,1,local_10,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800563b4 @ 800563b4 */

/* WARNING: Instruction at (ram,0x8005647e) overlaps instruction at (ram,0x8005647c)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800563b4(void)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  
  DAT_802070a1 = DAT_802070a1 + '\x01';
  if ((char)(DAT_802070a2 + '\x14') == DAT_802070a1) {
    DAT_802070a2 = DAT_802070a1;
  }
  iVar2 = (*DAT_802006e0)(1);
  iVar2 = (**(code **)(iVar2 + 0x6d8))(1);
  iVar2 = (**(code **)(iVar2 + 0x6dc))(1);
  puVar1 = DAT_80201a04;
  if ((*(byte *)(iVar2 + 0x51f3) & 2) != 0) {
    *DAT_80201a04 = *DAT_80201a04 & 0xffffefff;
    *puVar1 = *puVar1 & DAT_80201888;
  }
  DAT_80207077 = 0;
  uVar3 = DAT_80201a18 ^ _DAT_802051f0 & DAT_80201a18;
  DAT_80207075 = DAT_80207075 | 0x10;
  (*DAT_8020024c)(DAT_802006e8,uVar3,DAT_8020709c >> 1,1,uVar3);
  _DAT_80207094 = DAT_80200590;
  (*DAT_80200590)(DAT_8020520b & 7,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800564bc @ 800564bc */

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_800564bc(void)

{
  DAT_8020709f = DAT_8020709f + 2;
  if ((DAT_802070a0 == '\0') || (4 < DAT_8020709f >> 1)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  DAT_802070a0 = 0;
  DAT_802070a3 = DAT_802070a3 + '\x01';
                    /* WARNING: Treating indirect jump as return */
  return DAT_8020024c;
}



/* FUNCTION FUN_8005653c @ 8005653c */

/* WARNING: Instruction at (ram,0x800565a4) overlaps instruction at (ram,0x800565a2)
    */

void FUN_8005653c(undefined1 param_1)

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



/* FUNCTION FUN_800565ac @ 800565ac */

/* WARNING: Instruction at (ram,0x80056622) overlaps instruction at (ram,0x80056620)
    */

void FUN_800565ac(void)

{
  code *pcVar1;
  byte extraout_v1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((DAT_8020709d & 3) == 0) {
    if (DAT_8020709e < DAT_8020709d >> 2) goto LAB_8005664a;
    DAT_8020709e = DAT_8020709d & 3;
  }
  if (((DAT_802051ef & 1) != 0) && (DAT_80207077 == '\0')) {
    DAT_802043d8 = DAT_80207077;
    pcVar1 = (code *)(*DAT_8020069c)();
    pcVar1 = (code *)(*pcVar1)(7);
    (*pcVar1)(8);
    (*DAT_802006f0)(DAT_802051f0);
    DAT_80207077 = '\x01';
    DAT_80207075 = extraout_v1 | 1;
  }
LAB_8005664a:
                    /* WARNING: Could not recover jumptable at 0x80056650. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80056654 @ 80056654 */

/* WARNING: Instruction at (ram,0x800566b0) overlaps instruction at (ram,0x800566ae)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_80056654(void)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  
  if ((DAT_8020709d & 3) == 0) {
    DAT_8020709e = DAT_8020709e + 1;
    if ((uint)DAT_8020709e < (uint)(DAT_8020709d >> 2)) {
      return (uint)(DAT_8020709d >> 2);
    }
  }
  else {
    iVar3 = (*DAT_8020024c)(0x800565ad,0,6,1,0);
    if (*(char *)(iVar3 + 0x709e) == '\0') {
      bVar2 = *(byte *)(iVar3 + 0x709d) >> 2;
    }
    else {
      if ((*(byte *)(iVar3 + 0x709d) & 3) == 3) {
        uVar5 = 0x34;
      }
      else {
        uVar5 = 0x66;
      }
      iVar3 = (*DAT_8020024c)(0x80056655,0,uVar5,1,0);
      bVar2 = *(char *)(iVar3 + 0x709e) - 1;
    }
    *(byte *)(iVar3 + 0x709e) = bVar2;
  }
  if ((DAT_802051ef & 1) == 0) {
    _DAT_8020468c = *DAT_802019fc & DAT_80201578;
    _DAT_802070c8 = _DAT_8020468c;
    if ((_DAT_8020468c & 0x10) == 0) {
      uVar4 = *DAT_80201a04 & 0xfc;
      *DAT_80201a04 = (byte)uVar4;
    }
    else {
      uVar4 = *DAT_80201a04 | 3;
      *DAT_80201a04 = (byte)uVar4;
    }
  }
  else {
    DAT_80207074 = DAT_80207074 | 0x80;
    bVar2 = 0;
    DAT_80207077 = 0;
    if ((DAT_802051ef & 4) != 0) {
      if (DAT_80207090 < DAT_80207091) {
        cVar1 = FUN_800464e0();
        bVar2 = cVar1 + 1;
      }
      else {
        *DAT_80201a00 = _DAT_80207088;
      }
      DAT_80207090 = bVar2;
    }
    uVar4 = DAT_802006f8;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar4;
}



/* FUNCTION FUN_80056814 @ 80056814 */

void FUN_80056814(undefined4 param_1)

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



/* FUNCTION FUN_80056908 @ 80056908 */

void FUN_80056908(byte *param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  DAT_80205204 = DAT_80205204 & 0xfe | *param_1 & 1;
  if ((*param_1 & 1) != 0) {
    *DAT_80201a34 = (byte)*DAT_80201a34 & 0xffffff1b | 0xa4;
    *DAT_8020188c = (uint)(byte)*DAT_8020188c;
    *DAT_80201a38 = 0x1255;
    iVar1 = (*DAT_802006d4)(1);
    **(uint **)(iVar1 + 0x1a04) = **(uint **)(iVar1 + 0x1a04) | 3;
    *DAT_80201a3c = *DAT_80201a3c & 0xfffff5ff;
    *DAT_80201a40 = *DAT_80201a40 & 0x7f;
    *DAT_80201a44 = *DAT_80201a44 & DAT_80201a48;
  }
                    /* WARNING: Could not recover jumptable at 0x800569bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_800569e0 @ 800569e0 */

undefined4 FUN_800569e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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



/* FUNCTION FUN_80056a08 @ 80056a08 */

/* WARNING: Instruction at (ram,0x80056a6c) overlaps instruction at (ram,0x80056a68)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80056a08(byte *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  DAT_80207075 = DAT_80207075 & 0xf7 | (*param_1 & 1) << 3;
  if ((*param_1 & 1) == 0) {
    DAT_80204697 = DAT_80204697 + '\x01';
    bVar1 = 0xfe;
    bVar4 = *DAT_802018dc;
    pbVar3 = DAT_802018dc;
  }
  else {
    DAT_80204696 = DAT_80204696 + '\x01';
    DAT_80204698 = DAT_80204698 + '\x01';
    _DAT_802046ac = _DAT_802046ac | 2;
    iVar2 = FUN_80046634(2,1,0,0);
    bVar4 = 0xff;
    bVar1 = **(byte **)(iVar2 + 0x18dc) | 1;
    pbVar3 = *(byte **)(iVar2 + 0x18dc);
  }
  *pbVar3 = bVar1 & bVar4;
                    /* WARNING: Could not recover jumptable at 0x80056aa6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80056b60 @ 80056b60 */

/* WARNING: Instruction at (ram,0x80056d12) overlaps instruction at (ram,0x80056d0e)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80056b60(int param_1)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  uint extraout_v1;
  uint extraout_v1_00;
  uint extraout_v1_01;
  code *UNRECOVERED_JUMPTABLE;
  
  (*DAT_80200178)(&DAT_802051ef,param_1,5);
  if ((extraout_v1 & 1) == 0) {
    iVar3 = FUN_800464e0();
    iVar3 = (**(code **)(iVar3 + 0x6dc))(3);
    iVar3 = (**(code **)(iVar3 + 0x6e0))(3);
    *(byte *)(iVar3 + 0x7075) = *(byte *)(iVar3 + 0x7075) & 0xf9;
    *(byte *)(iVar3 + 0x51f3) = *(byte *)(iVar3 + 0x51f3) & 0xbf;
  }
  else {
    DAT_80207080 = *DAT_802013d0;
    DAT_802051f0 = *(undefined1 *)(param_1 + 1);
    DAT_80207076 = 0;
    DAT_80207075 = DAT_80207075 & 0xf9;
    (*DAT_802006e0)(4);
    if ((extraout_v1_00 & 4) == 0) {
      puVar2 = (undefined *)FUN_800464e0();
    }
    else {
      DAT_80207090 = 0;
      _DAT_8020708c = *DAT_80201a00;
      puVar2 = &DAT_80200000;
    }
    if ((puVar2[0x51f1] & 4) != 0) {
      bVar1 = puVar2[0x709c];
      if ((bVar1 & 1) == 0) {
        puVar2[0x709c] = bVar1 & 1 | 100;
      }
      else {
        puVar2[0x709c] = bVar1 & 0xfe;
      }
    }
    *DAT_80201440 = 6;
    *DAT_80201444 = *DAT_80201444 & 0xf8 | 5;
    DAT_80207077 = 6;
  }
  DAT_80207074 = DAT_80207074 & 0xfe;
  DAT_80207075 = DAT_80207075 & 0xfe;
  (*DAT_802006d8)(5);
  if ((extraout_v1_01 & 8) == 0) {
    if ((DAT_802051b7 & 0x7f) == 0) {
      FUN_80041364(DAT_8020520b,0);
    }
  }
  else {
    FUN_80041364(DAT_8020520b,1);
  }
  FUN_800412c0();
  uVar4 = (*DAT_8020021c)(DAT_8020520b & 7,0);
  DAT_8020709e = (undefined1)(uVar4 >> 2);
                    /* WARNING: Could not recover jumptable at 0x80056d40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80056d44 @ 80056d44 */

/* WARNING: Instruction at (ram,0x80056e10) overlaps instruction at (ram,0x80056e0c)
    */

void FUN_80056d44(void)

{
  byte bVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  bVar1 = DAT_802051ef;
  if ((DAT_802051ef & 1) != 0) {
    if ((DAT_802051f3 & 0x40) != 0) {
      if (DAT_802006ec == (code *)0x0) goto code_r0x80056e1c;
      (*DAT_802006ec)();
    }
    if (DAT_80207077 != '\x01') {
      if (DAT_80207077 == '\0') {
        bVar1 = DAT_8020709f & 1;
        if ((DAT_8020709f & 1) != 0) {
          bVar1 = 0;
        }
        DAT_80207074 = bVar1 + 0x80 | DAT_80207074;
        iVar2 = FUN_80049b30(0x800564bd);
        (**(code **)(iVar2 + 0x6f8))();
      }
      else if (((DAT_80207077 == '\x05') && ((bVar1 & 0x30) != 0x20)) && ((DAT_8020709f & 1) == 0))
      {
        bVar1 = (*DAT_802001a8)(1,DAT_80201410);
        DAT_8020709f = bVar1 & 1;
      }
    }
  }
code_r0x80056e1c:
                    /* WARNING: Could not recover jumptable at 0x80056e22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80057008 @ 80057008 */

void FUN_80057008(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  FUN_80059cc4(*param_1,*(undefined2 *)(param_1 + 1),param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80057028 @ 80057028 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_80057028(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION FUN_8005704c @ 8005704c */

/* WARNING: Instruction at (ram,0x8005720c) overlaps instruction at (ram,0x8005720a)
    */
/* WARNING: Control flow encountered bad instruction data */

code * FUN_8005704c(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  char *pcVar3;
  code *pcVar4;
  int iVar5;
  undefined *puVar6;
  int extraout_v1;
  byte bVar7;
  
  pbVar2 = DAT_80201a88;
  bVar1 = *DAT_80201a88;
  iVar5 = (*DAT_80200178)(&DAT_802051b6,param_1,1);
  **(byte **)(iVar5 + 0x1a8c) = **(byte **)(iVar5 + 0x1a8c) & 0xf8;
  pcVar3 = DAT_80201a90;
  *DAT_80201a90 = '\x02';
  *DAT_80201a94 = 0;
  *DAT_80201a98 = 0x10;
  *DAT_80201a9c = *pcVar3 * '\x10' + '\x01';
  if ((*param_1 & 2) == 0) {
    if ((DAT_802051b6 & 1) == 0) {
      *pbVar2 = DAT_802051b6 & 1;
      FUN_80043ac0(0,1,0);
      FUN_8004fed4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    (*DAT_802001b0)(1,0xc0);
    bVar7 = bVar1 | 0x20;
    **(byte **)(extraout_v1 + 0x1aa4) = **(byte **)(extraout_v1 + 0x1aa4) | 1;
    if ((DAT_802051b6 & 4) == 0) {
      puVar6 = (undefined *)(*DAT_802001b4)(1,0x8000);
    }
    else {
      *DAT_80201aa0 = *DAT_80201aa0;
      puVar6 = &DAT_80200000;
      (*DAT_802001b0)(&DAT_80200000,0x8000);
      **(byte **)(puVar6 + 0x1aa4) = **(byte **)(puVar6 + 0x1aa4) | 2;
      puVar6 = &DAT_80200000;
    }
    pbVar2 = DAT_80201a88;
    if ((puVar6[0x51b6] & 8) != 0) {
      bVar7 = bVar1 | 0x22;
    }
    if ((DAT_802051b6 & 0x10) != 0) {
      bVar7 = bVar7 | 4;
    }
    *DAT_80201a88 = bVar7;
    if ((DAT_802051b6 & 0x40) == 0) {
      *pbVar2 = *pbVar2 | 0x40;
      if (DAT_80206ba6 == '\x02') {
        iVar5 = FUN_80041a68();
        (**(code **)(iVar5 + 0x3c4))();
      }
      else {
        DAT_80206ba6 = DAT_80206d97;
      }
    }
  }
  else {
    if ((DAT_802051b6 & 1) == 0) {
      *pbVar2 = DAT_802051b6 & 1;
      if ((code *)(uint)DAT_80206ba5 == (code *)0x4) {
        return DAT_80200444;
      }
      return (code *)(uint)DAT_80206ba5;
    }
    iVar5 = (*DAT_802001b0)(1,0xc0);
    bVar7 = bVar1 | 0x20;
    if ((*(byte *)(iVar5 + 0x96) & 4) == 0) {
      DAT_80206ba4 = DAT_80206ba4 & 0xfc;
      puVar6 = (undefined *)(*DAT_802001b4)(1,0x8000);
    }
    else {
      *DAT_80201aa0 = *DAT_80201aa0;
      iVar5 = (*DAT_802001b0)(1,0x8000);
      **(byte **)(iVar5 + 0x1aa4) = **(byte **)(iVar5 + 0x1aa4) | 2;
      puVar6 = &DAT_80200000;
    }
    if ((puVar6[0x51b6] & 8) != 0) {
      bVar7 = bVar1 | 0x22;
      *DAT_80201aa4 = *DAT_80201aa4 | 1;
    }
    if ((DAT_802051b6 & 0x10) != 0) {
      bVar7 = bVar7 | 4;
      *DAT_80201aa4 = *DAT_80201aa4 | 1;
    }
    if ((DAT_802051b6 & 0x20) != 0) {
      bVar7 = bVar7 | 0x80;
    }
    if ((DAT_802051b6 & 0x40) == 0) {
      bVar7 = bVar7 | 0x40;
    }
    *DAT_80201a88 = bVar7;
    iVar5 = (*DAT_80200444)(1);
    if (((*(byte *)(iVar5 + 0x51b6) & 0x40) == 0) && (DAT_802003c4 != (code *)0x0)) {
      (*DAT_802003c4)();
    }
  }
  pcVar4 = DAT_80201aa8;
  *DAT_80201aa8 = (code)0x22;
                    /* WARNING: Treating indirect jump as return */
  return pcVar4;
}



/* FUNCTION FUN_80057400 @ 80057400 */

void FUN_80057400(undefined1 param_1,undefined4 param_2,undefined4 param_3)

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



/* FUNCTION FUN_80057424 @ 80057424 */

/* WARNING: Instruction at (ram,0x800574f6) overlaps instruction at (ram,0x800574f4)
    */

void FUN_80057424(char param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  if ((((DAT_80206bc4 & 0x60) != 0x40) &&
      ((((DAT_80206bc4 & 0x60) != 0x20 || (2 < (byte)(param_1 - 4U) && param_1 != '\x01')) &&
       (param_1 != '\x03')))) && ((param_1 != '\x02' && (param_1 != '\t')))) {
    param_4 = unaff_retaddr;
  }
  puVar2 = &DAT_80200000;
  local_18 = (*DAT_80200590)(&DAT_80200000,0,param_3,param_4);
  uVar1 = (**(code **)(puVar2 + 0x590))(auStack_38,1);
  puVar3[0x10] = 0x17;
  *(undefined2 *)(puVar3 + 0x1e) = 10;
  puVar3[0x12] = param_1;
  local_25 = DAT_80206bc4 >> 1 & 0xf;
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



/* FUNCTION FUN_80057590 @ 80057590 */

/* WARNING: Removing unreachable block (ram,0x800575c4) */
/* WARNING: Removing unreachable block (ram,0x8005764a) */

void FUN_80057590(byte *param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1[5] & 1) == 0) {
    iVar1 = (*DAT_80200178)(&DAT_802051b0,param_1,7);
    *(char *)(iVar1 + 0x51b1) = (char)(((uint)*(byte *)(iVar1 + 0x51b1) << 10) / 1000);
    if ((*(char *)(iVar1 + 0x51b2) == 'd') || (*(char *)(iVar1 + 0x51b2) != -0x6a)) {
      *(undefined1 *)(iVar1 + 0x51b2) = 1;
    }
    else {
      *(undefined1 *)(iVar1 + 0x51b2) = 3;
    }
    DAT_80206bc7 = DAT_80206bc7 & 0xf0 | DAT_802051b2 & 0xf;
  }
  else {
    DAT_802051b5 = DAT_802051b5 | 1;
    DAT_80206ce8 = (undefined1)(((uint)param_1[1] << 10) / 1000);
    DAT_80206ce9 = param_1[5] >> 1;
    DAT_80206cea = param_1[2] - (param_1[5] >> 1);
    DAT_802051b0 = *param_1 & 1 | *param_1 & 0xfe;
    if ((param_1[2] == 100) || (param_1[2] != 0x96)) {
      DAT_80206ceb = 1;
    }
    else {
      DAT_80206ceb = 3;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80057690. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80057694 @ 80057694 */

void FUN_80057694(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  
  (*DAT_80200178)(&DAT_80206bc1,param_1,2);
  bVar1 = *(byte *)(param_1 + 6);
  bVar2 = *(byte *)(param_1 + 5);
  bVar3 = *(byte *)(param_1 + 3);
  bVar4 = *(byte *)(param_1 + 4);
  DAT_80206bc0 = DAT_80206bc0 & 0xf | *(char *)(param_1 + 2) << 4 | 1;
  uVar6 = (uint)DAT_80206bc0;
  (*DAT_802001e8)(uVar6);
  iVar5 = (*DAT_802001f0)(uVar6 >> 4);
  **(byte **)(iVar5 + 0x1ab8) = **(byte **)(iVar5 + 0x1ab8) & 0xf8 | DAT_80206bc0 >> 4;
  *DAT_80201abc = (uint)bVar1 << 0x18 | (uint)bVar2 << 0x10 | (uint)bVar3 | (uint)bVar4 << 8;
  (*DAT_802001b0)(0,0x2000);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800577a8 @ 800577a8 */

void FUN_800577a8(byte param_1,char param_2)

{
  undefined1 uVar1;
  byte extraout_v1;
  int extraout_v1_00;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_20 [14];
  undefined2 local_12;
  
  if (((DAT_80206bc0 & 1) != 0) && (param_1 == DAT_80206bc0 >> 4)) {
    if (param_2 == '\0') {
      local_20[0] = 0x1f;
      local_12 = 1;
      uVar1 = (*DAT_80200584)(DAT_80206bc0 >> 4,0);
      *(undefined1 *)(extraout_v1_00 + 0x12) = uVar1;
      (*DAT_80200520)(local_20);
      DAT_80206bc0 = extraout_v1 & 0xfe;
      uVar2 = (uint)DAT_80206bc0;
      (*DAT_802001e4)(uVar2);
      (*DAT_802001ec)(uVar2 >> 4 & 0xff);
    }
    else {
      (*DAT_8020051c)(DAT_80206bc1,DAT_80206bc2 & 0xf,DAT_80206bc2 >> 4,DAT_80206bc0);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80057870. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80057874 @ 80057874 */

void FUN_80057874(void)

{
  FUN_800584b0();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80057884 @ 80057884 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_80057884(byte param_1)

{
  if ((((DAT_80206bc9 & 0x20) == 0) && ((DAT_80206bd0 & 0xf) == param_1)) &&
     ((DAT_80206bc4 & 1) != 0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800578f8 @ 800578f8 */

void FUN_800578f8(byte param_1,undefined1 param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = (*DAT_802005cc)(param_1,param_2,param_3 & 0xff);
  *(byte *)(iVar1 + 0x6a44) = param_1;
  *(uint *)(iVar1 + 0x6a3c) = param_3 & 0xff;
  *(uint *)(iVar1 + 0x6a40) = (uint)(0xe < param_1);
  FUN_80046654(param_1);
  FUN_80055ea4(0x80207218,param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80057958 @ 80057958 */

void FUN_80057958(undefined1 *param_1,undefined4 param_2,byte param_3)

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
                    /* WARNING: Could not recover jumptable at 0x80057996. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80057998 @ 80057998 */

void FUN_80057998(byte *param_1,byte param_2,byte param_3,undefined4 param_4,byte param_5)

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
                    /* WARNING: Could not recover jumptable at 0x800579d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_800579dc @ 800579dc */

void FUN_800579dc(byte *param_1)

{
  short extraout_v1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (*param_1 >> 1 == DAT_80202d43) {
    (*DAT_80200178)(&DAT_80207e40 + DAT_80202d40,param_1 + 2,param_1[1]);
    DAT_80202d40 = extraout_v1 + DAT_80202d40;
    DAT_80202d43 = DAT_80202d43 + 1;
  }
  else {
    DAT_80202d38 = DAT_80202d38 + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x80057a40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80057a44 @ 80057a44 */

void FUN_80057a44(byte *param_1,undefined4 param_2,undefined4 param_3)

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



/* FUNCTION FUN_80057a80 @ 80057a80 */

void FUN_80057a80(byte *param_1,undefined4 param_2,undefined4 param_3)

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



/* FUNCTION FUN_80057ad0 @ 80057ad0 */

/* WARNING: Instruction at (ram,0x80057ae8) overlaps instruction at (ram,0x80057ae4)
    */

void FUN_80057ad0(undefined4 param_1)

{
  FUN_800579dc();
  FUN_80057a44(param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80057af4 @ 80057af4 */

void FUN_80057af4(uint param_1,uint param_2,undefined1 param_3,undefined4 param_4,char param_5)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_1d8 [224];
  undefined1 auStack_f8 [236];
  
  if (param_1 < 6) {
    if (param_2 == 0) {
      if (cRam80202d44 == '\0') goto code_r0x80057b7a;
    }
    else if ((*(char *)(param_1 * 3 + -0x7fdfd304) == '\0') ||
            ((param_2 != 6 && (*(byte *)(param_1 * 3 + -0x7fdfd303) < param_2))))
    goto code_r0x80057b7a;
    iVar1 = FUN_80057998(auStack_1d8,param_1 & 0xff,param_3,param_4,param_5);
    *(char *)(iVar1 + 0x19) = (char)(param_2 << 4);
    FUN_80057958(auStack_f8,auStack_1d8,param_5 + '\x06');
    (*DAT_80200524)(auStack_f8);
  }
  else {
    iRam80202d2c = iRam80202d2c + 1;
  }
code_r0x80057b7a:
                    /* WARNING: Could not recover jumptable at 0x80057b80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80057b84 @ 80057b84 */

void FUN_80057b84(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*(byte *)(param_1 + 1) < 6) && ((&DAT_80202ce4)[*(byte *)(param_1 + 1)] != 0)) {
    DAT_80202d20 = DAT_80202d20 + 1;
  }
  else {
    func_0x8001778c(1,s_Unregister_class__80202a70,0x13);
    iVar1 = FUN_80057af4();
    *(int *)(iVar1 + 0x2d2c) = *(int *)(iVar1 + 0x2d2c) + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x80057bf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80057bfc @ 80057bfc */

void FUN_80057bfc(int param_1,int param_2,byte param_3)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_f8 [6];
  byte local_f2 [230];
  
  if ((param_1 != 0) && (param_2 != 0)) {
    if (param_3 < 0xdb) {
      if (in_v0 != 0) {
        FUN_80057998(local_f2,*(undefined1 *)(param_1 + 2),*(undefined1 *)(param_1 + 3),param_2,
                     param_3);
        local_f2[0] = local_f2[0] & 1 | *(char *)(param_1 + 1) << 1;
        local_f2[1] = 1;
        FUN_80057958(auStack_f8,local_f2,param_3 + 6);
        (*DAT_80200524)(param_1);
        FUN_80040e04();
      }
    }
    else {
      DAT_80202d28 = DAT_80202d28 + 1;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80057c7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80057cb0 @ 80057cb0 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_80057cb0(byte *param_1)

{
  uint uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  DAT_80202d14 = DAT_80202d14 + 1;
  if (DAT_80202d14 == 0) {
    FUN_80057ad0();
    if ((*param_1 & 1) != 0) {
      DAT_80202d18 = DAT_80202d18 + 1;
      goto LAB_80057d62;
    }
    uVar1 = DAT_80207e40 & 1;
    if ((DAT_80207e40 & 1) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iVar2 = FUN_80040e0c();
    if (iVar2 == 0) {
      DAT_80202d34 = DAT_80202d34 + 1;
    }
    else {
      *(byte *)(uVar1 + 1) = DAT_80207e40 >> 1;
      *(undefined1 *)(uVar1 + 2) = DAT_80207e41;
      *(undefined1 *)(uVar1 + 3) = DAT_80207e42;
      *(undefined1 *)(uVar1 + 4) = DAT_80207e43;
      iVar2 = FUN_80057b84(&DAT_80207e40,uVar1);
      *(int *)(iVar2 + 0x2d1c) = *(int *)(iVar2 + 0x2d1c) + 1;
    }
  }
  else {
    iRam80202d30 = iRam80202d30 + 1;
  }
  DAT_80202d42 = DAT_80202d42 + '\x01';
  DAT_80202d43 = 0;
  DAT_80202d40 = 0;
LAB_80057d62:
                    /* WARNING: Could not recover jumptable at 0x80057d6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80057d90 @ 80057d90 */

void FUN_80057d90(undefined1 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 unaff_retaddr;
  
  FUN_80057af4(1,3,param_1,unaff_retaddr,param_3);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80057db0 @ 80057db0 */

void FUN_80057db0(int param_1,undefined4 param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  uint auStack_10 [2];
  
  auStack_10[0] = 1;
  if ((*(char *)(param_1 + 1) == '\0') && (2 < *(ushort *)(param_1 + 2))) {
    auStack_10[0] = (uint)*(ushort *)(param_1 + 2);
    func_0x80057d6c();
  }
  FUN_80057bfc(param_2,auStack_10,4);
                    /* WARNING: Could not recover jumptable at 0x80057de2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80057de4 @ 80057de4 */

/* WARNING: Instruction at (ram,0x80057df0) overlaps instruction at (ram,0x80057dec)
    */

void FUN_80057de4(void)

{
  FUN_80057db0();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80057df8 @ 80057df8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80057df8(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 unaff_retaddr;
  uint local_18 [3];
  
  local_18[0] = 0;
  piVar1 = &DAT_80202ce4;
  uVar2 = 0;
  do {
    if (*piVar1 != 0) {
      local_18[0] = local_18[0] | 1 << (uVar2 & 0x1f);
    }
    uVar2 = uVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (uVar2 != 6);
  DAT_80204864 = 2;
  DAT_80204865 = 0;
  _DAT_80204866 = 4;
  iVar3 = 4;
  (*DAT_80200178)(0x80204868,local_18,4);
  FUN_80057bfc(param_2,&DAT_80204864,iVar3 + 4U & 0xff,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80057e74 @ 80057e74 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80057e74(undefined4 param_1)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  DAT_80204949 = 0;
  DAT_80204948 = 1;
  _DAT_8020494a = 0x30;
  iVar1 = 0x30;
  (*DAT_80200178)(0x8020494c,&DAT_80202d10,0x30);
  FUN_80057bfc(param_1,&DAT_80204948,iVar1 + 4U & 0xff,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80057ec4 @ 80057ec4 */

/* WARNING: Instruction at (ram,0x80057ed2) overlaps instruction at (ram,0x80057ece)
    */

void FUN_80057ec4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  FUN_80057e74(param_2,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80057ed8 @ 80057ed8 */

/* WARNING: Instruction at (ram,0x80057f4c) overlaps instruction at (ram,0x80057f48)
    */

void FUN_80057ed8(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(short *)(param_1 + 2) != 0) {
    bVar1 = *(byte *)(param_1 + 4);
    param_1 = param_2;
    if (bVar1 < 6) {
      uRam80204a2d = 0;
      uRam80204a2c = 0;
      uRam80204a2e = 4;
      iVar2 = 4;
      bRam80204a30 = bVar1;
      (*DAT_80200178)(0x80204a31,(uint)bVar1 * 3 + -0x7fdfd304,4);
      param_3 = iVar2 + 4U & 0xff;
      param_2 = -0x7fdfb5d4;
    }
    else {
      uRam80204a2d = 0;
      uRam80204a2c = 0;
      uRam80204a2e = 0;
      param_3 = 4;
      param_2 = -0x7fdfb5d4;
    }
  }
  FUN_80057bfc(param_1,param_2,param_3);
                    /* WARNING: Could not recover jumptable at 0x80057f54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80057f58 @ 80057f58 */

/* WARNING: Instruction at (ram,0x80057f6e) overlaps instruction at (ram,0x80057f6a)
    */

void FUN_80057f58(void)

{
  FUN_80057ed8();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80057f74 @ 80057f74 */

void FUN_80057f74(char *param_1)

{
  char cVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  cVar1 = *param_1;
  if (((cVar1 != '\x01') && (cVar1 != '\0')) && (cVar1 == '\x02')) {
    func_0x80057e60();
  }
                    /* WARNING: Could not recover jumptable at 0x80057f9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80057f9c @ 80057f9c */

void FUN_80057f9c(undefined4 param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_2 != '\0') && (param_2 == '\x01')) {
    FUN_80057de4(param_4,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x80057fc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80057ff8 @ 80057ff8 */

/* WARNING: Instruction at (ram,0x800580fc) overlaps instruction at (ram,0x800580fa)
    */

void FUN_80057ff8(char param_1,undefined1 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (((param_1 != '0') || (*(char *)(param_3 + 1) != '\f')) || (iVar1 = 0, DAT_80204b14 == '\0')) {
    *DAT_80201c7c = *DAT_80201c7c & 0xf8 | 5;
    if ((*DAT_80201c80 & 0xf) == 4) {
      uVar2 = (uint)DAT_802006c0 ^ 1;
      (*DAT_802006c0)(param_1,param_2,param_3);
      iVar1 = 1;
      if (uVar2 != 0) {
        iVar1 = (*DAT_80200698)(1);
        *(uint *)(iVar1 + 0x51a0) = *(uint *)(iVar1 + 0x51a0) | 4;
        iVar1 = 2;
      }
    }
    else {
      iVar1 = (*DAT_80200698)(2,param_2);
      *(uint *)(iVar1 + 0x51a0) = *(uint *)(iVar1 + 0x51a0) | 4;
      iVar1 = 3;
    }
  }
  if (param_1 == '#') {
    if (iVar1 != 3) goto LAB_80058110;
  }
  else {
    if (param_1 != '0') goto LAB_80058110;
    if (*(char *)(param_3 + 1) == '\r') {
      if (iVar1 == 1) {
        DAT_80204b14 = '\0';
      }
      else {
        DAT_80204b14 = '\x01';
      }
    }
  }
  iVar1 = (*DAT_80200694)(0);
  *(uint *)(iVar1 + 0x51a0) = *(uint *)(iVar1 + 0x51a0) | 4;
LAB_80058110:
                    /* WARNING: Could not recover jumptable at 0x80058118. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80058124 @ 80058124 */

undefined4 FUN_80058124(void)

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



/* FUNCTION FUN_8005814c @ 8005814c */

void FUN_8005814c(char param_1)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar4 = DAT_80206bc4 >> 1 & 0xf;
  bVar1 = *(byte *)(uVar4 * 0xc + -0x7fdf9431);
  bVar3 = bVar1 & 7;
  if (bVar3 == 1) {
code_r0x800581dc:
    bVar1 = (&DAT_80206bd0)[uVar4 * 0xc];
  }
  else {
    if (((bVar1 & 7) != 0) && (bVar3 != 2)) {
      if (bVar3 != 3) goto code_r0x8005820a;
      goto code_r0x800581dc;
    }
    iVar2 = uVar4 * 0xc;
    if ((*(byte *)(iVar2 + -0x7fdf9431) >> 5 & 1) == 0) {
      *(byte *)(iVar2 + -0x7fdf942d) = *(byte *)(iVar2 + -0x7fdf942d) & 0xf1;
      goto code_r0x8005820a;
    }
    bVar1 = (&DAT_80206bd0)[iVar2];
  }
  DAT_80206bc8 = 2;
  (*DAT_80200714)(param_1 + (bVar1 >> 4));
code_r0x8005820a:
                    /* WARNING: Could not recover jumptable at 0x8005820c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80058210 @ 80058210 */

/* WARNING: Instruction at (ram,0x80058230) overlaps instruction at (ram,0x8005822e)
    */

void FUN_80058210(undefined4 param_1)

{
  undefined4 unaff_retaddr;
  
  (*DAT_80200248)(0x150,0,param_1,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80058238 @ 80058238 */

void FUN_80058238(byte param_1)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar2 = DAT_80206bc4 >> 1 & 0xf;
  if ((DAT_80206bc8 == '\x01') && (iVar1 = uVar2 * 0xc, ((&DAT_80206bd0)[iVar1] & 0xf) == param_1))
  {
    if ((*(byte *)(iVar1 + -0x7fdf942d) & 1) != 0) {
      *(byte *)(iVar1 + -0x7fdf942d) = *(byte *)(iVar1 + -0x7fdf942d) & 0xfe;
      if (DAT_80200584 == (code *)0x0) {
        *(int *)(uVar2 * 0x34 + -0x7fdf92dc) = *(int *)(uVar2 * 0x34 + -0x7fdf92dc) + 1;
      }
      else {
        (*DAT_80200584)(param_1,1);
        *(int *)(uVar2 * 0x34 + -0x7fdf92e0) = *(int *)(uVar2 * 0x34 + -0x7fdf92e0) + 1;
        DAT_80206bc8 = (*DAT_80200708)(2,uVar2);
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x800582d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_800582dc @ 800582dc */

/* WARNING: Instruction at (ram,0x80058340) overlaps instruction at (ram,0x8005833c)
    */

void FUN_800582dc(void)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = DAT_80206bc4 & 1;
  if ((DAT_80206bc4 & 1) != 0) {
    DAT_80206bc5 = DAT_80206bc5 + ' ';
    uVar1 = (*DAT_80200730)();
    uVar1 = uVar1 >> 1 & 0xf;
  }
  FUN_8005814c((&DAT_80206bce)[uVar1 * 0xc] - ((byte)(&DAT_80206bd0)[uVar1 * 0xc] >> 4));
                    /* WARNING: Could not recover jumptable at 0x80058348. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8005834c @ 8005834c */

void FUN_8005834c(void)

{
  byte extraout_v1;
  byte extraout_v1_00;
  byte bVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((DAT_80206bc4 & 0x80) != 0) {
    bVar1 = (DAT_80206bc7 & 0xf) + 1 & 0xf;
    DAT_80206bc7 = DAT_80206bc7 & 0xf0 | bVar1;
    if (DAT_802051b2 <= bVar1) {
      if ((DAT_802051b5 & 1) != 0) {
        DAT_802051b5 = DAT_802051b5 & 0xfe;
        DAT_802051b1 = DAT_80206ce8;
        DAT_802051b2 = DAT_80206ceb;
        DAT_80206bce = DAT_80206ce9;
        DAT_80206bda = DAT_80206cea;
      }
      if ((DAT_80206bc4 & 0x1e) == 2) {
        DAT_80206d60 = DAT_80206d60 + '\x01';
      }
      (*DAT_80200710)(8);
      DAT_80206bc4 = extraout_v1 & 0xe1;
      FUN_8005814c(DAT_802051b1 - (DAT_80206bd0 >> 4));
      DAT_80206bc7 = extraout_v1_00 & 0xf0;
      DAT_80206bc5 = DAT_80206bc5 & 0x1f;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8005844a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_800584b0 @ 800584b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800584b0(byte *param_1)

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
  _DAT_80206bd4 = (ushort)*param_1;
  _DAT_80206be0 = (ushort)param_1[1];
  _DAT_80206bec = (ushort)param_1[2];
  DAT_80206bc9 = DAT_80206bc9 & 0xe0 | param_1[3] & 1 | (param_1[3] >> 4) << 1;
  if ((param_1[3] & 1) != 0) {
    puVar5 = &DAT_80206d64;
    iVar10 = 0;
    do {
      pcVar7 = pcVar4 + param_1[iVar10 + 4];
      *DAT_80201c8c = (char)pcVar7;
      iVar13 = DAT_802013d4;
      iVar8 = ((uint)pcVar7 & 0xffff) * 0x80;
      *puVar5 = *(undefined1 *)(iVar8 + DAT_802013d4);
      puVar5[1] = *(undefined1 *)(iVar8 + 1 + iVar13);
      puVar5[2] = *(undefined1 *)(iVar8 + 2 + iVar13);
      puVar5[3] = *(undefined1 *)(iVar8 + 3 + iVar13);
      puVar11 = (undefined1 *)(iVar8 + DAT_80201c88);
      puVar12 = (undefined1 *)(iVar10 * 0x18 + -0x7fdf9298);
      puVar9 = (undefined1 *)(iVar8 + DAT_80201c90);
      do {
        uVar1 = *puVar11;
        puVar11 = puVar11 + 1;
        *puVar12 = uVar1;
        puVar12 = puVar12 + 1;
      } while (puVar11 != puVar9);
      iVar10 = iVar10 + 1;
      puVar5 = puVar5 + 0x18;
    } while (iVar10 != 2);
    pcVar6 = (char *)0x80206d7c;
    iVar10 = 0;
    do {
      pcVar7 = pcVar4 + param_1[(iVar10 + 1U & 1) + 4];
      cVar3 = (char)iVar10;
      *DAT_80201c8c = (char)pcVar7;
      iVar13 = ((uint)pcVar7 & 0xffff) * 0x80;
      pcVar14 = (char *)(iVar10 * 0x18 + -0x7fdf9298);
      local_20 = (char *)(iVar13 + DAT_802013d4);
      do {
        cVar2 = *pcVar14;
        pcVar14 = pcVar14 + 1;
        *local_20 = cVar3 + cVar2;
        local_20 = local_20 + 1;
      } while (pcVar14 != pcVar6);
      iVar10 = iVar10 + 1;
      *(char *)(iVar13 + 0x14 + DAT_802013d4) = cVar3 + pcVar6[-0x16] + '\x02';
      *(char *)(iVar13 + 0x15 + DAT_802013d4) = cVar3 + pcVar6[-0x15] + '\x02';
      *(char *)(iVar13 + 0x16 + DAT_802013d4) = cVar3 + pcVar6[-0x18] + '\x03';
      pcVar14 = pcVar6 + -0x17;
      pcVar6 = pcVar6 + 0x18;
      *(char *)(iVar13 + 0x16 + DAT_80201484) = cVar3 + *pcVar14 + '\x03';
    } while (iVar10 != 2);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION FUN_80058688 @ 80058688 */

void FUN_80058688(undefined1 *param_1)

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



/* FUNCTION FUN_800586c8 @ 800586c8 */

void FUN_800586c8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  FUN_80040e3c(5,0x8004bb81,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80058958 @ 80058958 */

void FUN_80058958(byte param_1)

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
  
  local_18 = DAT_80206bc4 >> 1 & 0xf;
  iVar1 = local_18 * 0xc;
  if ((((&DAT_80206bd0)[iVar1] & 0xf) == param_1) &&
     ((*(byte *)(iVar1 + -0x7fdf942d) >> 4 & 1) != 0)) {
    *(byte *)(iVar1 + -0x7fdf942d) = *(byte *)(iVar1 + -0x7fdf942d) & 0xef;
    if (DAT_80200584 == 0) {
      (*(code *)0x0)(param_1,0);
      bVar2 = *(byte *)(iVar1 + -0x7fdf9431) >> 4;
      if (((bVar2 & 1) == 0) && (*(byte *)(iVar1 + -0x7fdf942d) >> 5 < 2)) {
        *(byte *)(iVar1 + -0x7fdf942d) = *(byte *)(iVar1 + -0x7fdf942d) | 0x10;
        local_38 = func_0x800176bc(&local_48,0,0x2c);
        local_36 = bVar2 & 1;
        local_35 = 0xff;
        local_34 = (&DAT_80206bd0)[iVar1] & 0xf;
        local_48 = 0x80059119;
        local_44 = 0x8004ba99;
        for (uVar3 = 0; uVar3 < 0x1c; uVar3 = uVar3 + 1) {
          local_68[uVar3] = *(undefined1 *)((int)&local_38 + uVar3);
        }
        FUN_8004940c(0x80059119,0x8004ba99,local_40,local_3c);
        *(char *)(extraout_v1 * 0xc + -0x7fdf942d) =
             *(char *)(extraout_v1 * 0xc + -0x7fdf942d) + ' ';
      }
      else {
        *(int *)(local_18 * 0x34 + -0x7fdf92f4) = *(int *)(local_18 * 0x34 + -0x7fdf92f4) + 1;
      }
    }
    else {
      *(int *)(local_18 * 0x34 + -0x7fdf92f8) = *(int *)(local_18 * 0x34 + -0x7fdf92f8) + 1;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80058a92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80058b20 @ 80058b20 */

/* WARNING: Instruction at (ram,0x80058c1c) overlaps instruction at (ram,0x80058c1a)
    */

void FUN_80058b20(void)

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
  
  local_18 = DAT_80206bc4 >> 1 & 0xf;
  if (DAT_80206bc8 != '\x03') {
    func_0x800176bc(&local_48,0,0x2c);
    local_38 = *(undefined2 *)(&DAT_80206bd4 + extraout_v1_00 * 0xc);
    local_36 = 1;
    local_35 = 0xff;
    local_48 = 0x80059119;
    local_44 = 0x8004ba2d;
    local_34 = (&DAT_80206bd0)[extraout_v1_00 * 0xc] & 0xf;
    for (uVar3 = 0; uVar3 < 0x1c; uVar3 = uVar3 + 1) {
      local_68[uVar3] = *(undefined1 *)((int)&local_38 + uVar3);
    }
    uVar3 = local_18;
    uVar2 = FUN_8004940c(0x80059119,local_18,local_40,local_3c);
    iVar1 = uVar3 * 0xc;
    *(undefined1 *)(iVar1 + -0x7fdf942a) = uVar2;
    if (*(char *)(iVar1 + -0x7fdf942a) != '\0') {
      *(byte *)(iVar1 + -0x7fdf942d) = *(byte *)(iVar1 + -0x7fdf942d) | 1;
    }
    iVar1 = local_18 * 0xc;
    *(byte *)(iVar1 + -0x7fdf942d) =
         *(byte *)(iVar1 + -0x7fdf942d) & 0xf1 |
         ((*(byte *)(iVar1 + -0x7fdf942d) >> 1 & 7) + 1 & 7) << 1;
    (*DAT_80200714)((byte)(&DAT_80206bd0)[iVar1] >> 4);
    DAT_80206bc8 = extraout_v1;
  }
                    /* WARNING: Could not recover jumptable at 0x80058c2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80058d30 @ 80058d30 */

void FUN_80058d30(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar4 = DAT_80206bc4 >> 1 & 0xf;
  iVar3 = uVar4 * 0xc;
  if (((*(byte *)(iVar3 + -0x7fdf9431) >> 4 & 1) == 0) &&
     ((*(byte *)(iVar3 + -0x7fdf942d) >> 1 & 7) < 2)) {
    DAT_80206d62 = DAT_80206d62 + '\x01';
    (*DAT_80200720)(7,param_2,(&DAT_80206bd0)[iVar3]);
  }
  else {
    iVar3 = uVar4 * 0xc;
    bVar2 = *(byte *)(iVar3 + -0x7fdf9431) >> 3;
    if ((bVar2 & 1) == 0) {
      DAT_80206d61 = DAT_80206d61 + '\x01';
      uVar1 = *(undefined1 *)(iVar3 + -0x7fdf942a);
      *(byte *)(iVar3 + -0x7fdf942a) = bVar2 & 1;
      FUN_80049734(uVar1);
      iVar3 = (*DAT_80200708)(2,uVar4);
      if (*(int *)(iVar3 + 0x734) == 0) {
        (*(code *)0x0)();
      }
    }
    else {
      DAT_80206bc8 = 3;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80058e14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80058e18 @ 80058e18 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x80058eca) */
/* WARNING: Removing unreachable block (ram,0x80058ef8) */

undefined4 FUN_80058e18(void)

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
  uVar2 = DAT_80206bc4 >> 1 & 0xf;
  bVar1 = DAT_80206bc4 & 0xe1;
  DAT_80206bc4 = bVar1 | (byte)((uVar2 + 1 & 0xf) << 1);
  if (((DAT_80206bc6 ^ DAT_80206bc4 >> 1) & 0xf) == 0) {
    DAT_80206bc4 = bVar1;
  }
  uVar3 = DAT_80206bc4 >> 1 & 0xf;
  uVar6 = FUN_800482d4();
  piVar5 = (int *)(uVar3 * 8 + -0x7fdfb400);
  *(undefined8 *)piVar5 = uVar6;
  piVar4 = (int *)(uVar2 * 8 + -0x7fdfb400);
  if (*piVar4 != 0 || *(int *)(uVar2 * 8 + -0x7fdfb3fc) != 0) {
    uVar3 = *piVar5 - *piVar4;
    if ((uint)*(byte *)(uVar2 + 0x80206cf4) * 1000 < uVar3) {
      *(char *)(uVar2 + 0x80206cf4) = (char)(uVar3 / 1000);
    }
    if ((*(byte *)(uVar2 + 0x80206cf2) == 0) || (uVar3 < (uint)*(byte *)(uVar2 + 0x80206cf2) * 1000)
       ) {
      *(char *)(uVar2 + 0x80206cf2) = (char)(uVar3 / 1000);
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION FUN_80059118 @ 80059118 */

void FUN_80059118(undefined2 *param_1,uint param_2)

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
    iVar1 = (*(byte *)((int)((ulonglong)uVar3 >> 0x20) + 0x6bc4) >> 1 & 0xf) * 0x34;
    if ((int)uVar3 == 0) {
      *(int *)(iVar1 + -0x7fdf9308) = *(int *)(iVar1 + -0x7fdf9308) + 1;
    }
    else {
      *(int *)(iVar1 + -0x7fdf92f0) = *(int *)(iVar1 + -0x7fdf92f0) + 1;
    }
    iVar1 = (*DAT_80200224)(pcVar2,(int)uVar3);
    (**(code **)(iVar1 + 0x228))(pcVar2,*(undefined1 *)(param_1 + 2));
  }
                    /* WARNING: Could not recover jumptable at 0x800591b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_800591b4 @ 800591b4 */

/* WARNING: Instruction at (ram,0x800591fe) overlaps instruction at (ram,0x800591fa)
    */

void FUN_800591b4(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((((DAT_802051b7 & 0x7f) != 2) && ((DAT_802051b8 & 0xf0) != 0)) && ((DAT_802051b8 & 0xf0) == 0)
     ) {
    FUN_80041688();
  }
  FUN_80043ac0(0xc,0,DAT_80206ba9);
                    /* WARNING: Could not recover jumptable at 0x80059206. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8005925c @ 8005925c */

undefined4 FUN_8005925c(undefined1 param_1)

{
  undefined4 uVar1;
  byte bVar2;
  uint uVar3;
  
  bVar2 = 0;
  if ((DAT_80206ba8 & 1) != 0) {
    bVar2 = DAT_80206ba8 >> 6 & 1;
  }
  uVar3 = (uint)DAT_802003c4 ^ 1;
  (*DAT_802003c4)();
  if ((uVar3 == 0) && (bVar2 == 0)) {
    uVar1 = 1;
    if ((DAT_80206ba8 & 1) != 0) {
      uVar1 = FUN_80043ac0(param_1,1,DAT_80206ba9);
    }
  }
  else {
    uVar1 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}



/* FUNCTION FUN_800592cc @ 800592cc */

/* WARNING: Instruction at (ram,0x800592fc) overlaps instruction at (ram,0x800592f8)
    */

void FUN_800592cc(void)

{
  if ((DAT_80206ba8 & 1) != 0) {
    DAT_80206ba4 = DAT_80206ba4 | 1;
  }
  FUN_8004fb84();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80059304 @ 80059304 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_80059304(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION FUN_80059830 @ 80059830 */

void FUN_80059830(void)

{
  int iVar1;
  
  iVar1 = FUN_8004b7d0();
  if ((*(byte *)(iVar1 + 0x6ba8) & 2) != 0) {
    *(undefined1 *)(iVar1 + 0x6ba5) = 2;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800598c8 @ 800598c8 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_800598c8(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION FUN_800598fc @ 800598fc */

void FUN_800598fc(void)

{
  int iVar1;
  
  iVar1 = FUN_8004b77c();
  if ((*(byte *)(iVar1 + 0x6ba8) & 2) != 0) {
    *(undefined1 *)(iVar1 + 0x6ba5) = 3;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80059924 @ 80059924 */

void FUN_80059924(void)

{
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  uint extraout_v1;
  uint uVar5;
  
  iVar3 = FUN_8004b77c();
  (**(code **)(iVar3 + 0x214))(0xff,0x6f,0x24);
  uVar2 = DAT_80206baa;
  pcVar1 = DAT_802003b8;
  if ((extraout_v1 & 2) != 0) {
    uVar5 = 0xbf;
    uVar4 = (*DAT_802003bc)(DAT_80206baa,0xbf);
    DAT_80206ba5 = (*pcVar1)(uVar2,uVar5 & uVar4);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80059988 @ 80059988 */

void FUN_80059988(void)

{
  int iVar1;
  
  iVar1 = FUN_8004b77c();
  iVar1 = (**(code **)(iVar1 + 0x214))(0xff,0,0);
  if ((*(byte *)(iVar1 + 0x6ba8) & 2) != 0) {
    *(undefined1 *)(iVar1 + 0x6ba5) = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_800599c0 @ 800599c0 */

/* WARNING: Instruction at (ram,0x80059adc) overlaps instruction at (ram,0x80059ada)
    */

void FUN_800599c0(undefined1 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  uint extraout_v1;
  undefined4 uVar4;
  char cVar5;
  code *UNRECOVERED_JUMPTABLE;
  code *in_pc;
  
  cVar5 = (char)*DAT_80201844;
  FUN_800457a8(param_1,1);
  if (((((extraout_v1 & 1) == 0) || (DAT_80206ba5 == '\x04')) || (DAT_80206ba6 == '\x02')) ||
     ((extraout_v1 & 2) != 0)) {
LAB_80059a30:
    puVar1 = &DAT_80200000;
  }
  else {
    in_pc = DAT_80200450;
    iVar3 = (*DAT_80200450)();
    uVar4 = 0xc;
    if (iVar3 != 8) {
      if (iVar3 != 0) goto LAB_80059a30;
      uVar4 = 4;
    }
    cVar5 = DAT_80206ba9;
    puVar1 = (undefined *)FUN_80043ac0(uVar4,0);
  }
  puVar2 = puVar1 + 0x5120;
  if (((puVar1[0x6bc4] & 1) == 0) || ((puVar1[0x6ba8] & 1) == 0)) goto code_r0x80059acc;
  if (puVar1[0x6bca] == -1) {
LAB_80059aaa:
    puVar2 = &DAT_80200000;
  }
  else {
    puVar1[0x6bca] = puVar1[0x6bca] + -1;
    cVar5 = puVar1[0x6bca];
    if (cVar5 != '\0') goto LAB_80059aaa;
  }
  puVar2[0x1aa9] = puVar2[0x1aa9] & 0xdf;
  puVar2[0x1aa5] = puVar2[0x1aa5] & 0x1f;
  puVar2[0x1aa7] = puVar2[0x1aa7] & 0xf0 | puVar2[0x92] & 0xf;
  puVar2[0x1aa8] = cVar5;
  iVar3 = (*DAT_802001c8)(puVar2[0x1ab0] & 0xf);
  iVar3 = (*DAT_80200708)(2,*(byte *)(iVar3 + 0x6bc4) >> 1 & 0xf);
  in_pc = (code *)(*(uint *)(iVar3 + 0x734) & 0xfffffffe);
code_r0x80059acc:
  (*in_pc)();
  (*DAT_80200710)(6);
                    /* WARNING: Could not recover jumptable at 0x80059ae4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80059ae8 @ 80059ae8 */

/* WARNING: Instruction at (ram,0x80059c74) overlaps instruction at (ram,0x80059c72)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80059ae8(undefined1 param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte extraout_v1;
  undefined4 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  code *in_pc;
  
  iVar2 = FUN_800457a8(param_1,0,*DAT_80201844);
  bVar1 = *(byte *)(iVar2 + 0x6ba8);
  if (((((bVar1 & 1) != 0) && (*(char *)(iVar2 + 0x6ba5) != '\x04')) &&
      (*(char *)(iVar2 + 0x6ba6) != '\x02')) && ((bVar1 & 2) == 0)) {
    if ((bVar1 & 0x80) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iVar2 = func_0x8004fbb4(*(undefined1 *)(iVar2 + 0x6bab));
    if (*(char *)(iVar2 + 0x6ba6) == '\f') {
      uVar5 = 8;
    }
    else {
      if (*(char *)(iVar2 + 0x6ba6) != '\x04') goto code_r0x80059b88;
      uVar5 = 0;
    }
    FUN_80043ac0(uVar5,0,*(undefined1 *)(iVar2 + 0x6ba9));
  }
code_r0x80059b88:
  if (((DAT_80206bc4 & 1) != 0) && ((DAT_80206ba8 & 1) != 0)) {
    if ((DAT_80206bc9 & 0x40) != 0) {
      DAT_80206bc9 = DAT_80206bc9 | 0x20;
      iVar2 = FUN_80049b30(DAT_80200720);
      uVar3 = FUN_80049b30(*(undefined4 *)(iVar2 + 0x728));
      uVar4 = 0;
      while ((uVar4 < (uVar3 & 0xf) && ((*(byte *)(uVar4 * 0xc + -0x7fdf9431) & 7) != 2))) {
        uVar4 = uVar4 + 1 & 0xff;
      }
      DAT_80206bc4 = DAT_80206bc4 & 0xe1 | (byte)((uVar4 & 0xf) << 1);
      (*DAT_802001c4)(DAT_80206bd0 & 0xf);
      DAT_80206bc9 = extraout_v1 & 0xbf;
    }
    iVar2 = (*DAT_80200708)(2,DAT_80206bc4 >> 1 & 0xf);
    in_pc = (code *)(*(uint *)(iVar2 + 0x734) & 0xfffffffe);
  }
  (*in_pc)();
  iVar2 = (*DAT_80200710)(6);
  FUN_8005814c(((_DAT_80206bb0 >> 10) -
               (uint)((byte)(&DAT_80206bd0)[(DAT_80206bc4 >> 1 & 0xf) * 0xc] >> 4)) -
               ((int)(**(byte **)(iVar2 + 0x1a9c) - 1) >> 5) & 0xff);
                    /* WARNING: Could not recover jumptable at 0x80059cc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80059cc4 @ 80059cc4 */

/* WARNING: Instruction at (ram,0x80059d84) overlaps instruction at (ram,0x80059d82)
    */

undefined8 FUN_80059cc4(uint param_1,ushort param_2)

{
  code *pcVar1;
  int extraout_v1;
  undefined4 uVar2;
  int iVar3;
  ushort uVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar5;
  undefined4 *local_20;
  
  iVar3 = ((param_1 & 0xff) + (uint)*DAT_80201820) * 0x80;
  local_20 = (undefined4 *)(iVar3 + DAT_80201480);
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
                    /* WARNING: Could not recover jumptable at 0x80059d4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (iVar3 == 0) {
    uVar5 = (*UNRECOVERED_JUMPTABLE)();
    return uVar5;
  }
  iRam8020a710 = iVar3;
  if (iVar3 == 0x28) {
    uRam80204c10 = 2;
    return 0x380200000;
  }
  if (iVar3 == 0x50) {
    uVar2 = 3;
    uRam80204c10 = 3;
  }
  else {
    uVar2 = 1;
    if (iVar3 == 0x14) {
      uRam80204c10 = 1;
      return 0x380200000;
    }
  }
  return CONCAT44(uVar2,&DAT_80200000);
}


