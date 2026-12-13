/* Ghidra decompilation; not original vendor source. */
/* Program: realtek-bt-chip-1.IMEM.bin | Language: MIPS:LE:32:16e */

/* FUNCTION FUN_80111b60 @ 80111b60 */

void FUN_80111b60(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar2 = *(undefined4 *)PTR_DAT_80111c30;
  *DAT_80111c34 = (short)((uint)uVar2 >> 0x10);
  *DAT_80111c38 = (short)uVar2;
  (*DAT_80111c3c)();
  *DAT_80111c44 = DAT_80111c40;
  *DAT_80111c4c = DAT_80111c48;
  *DAT_80111c54 = DAT_80111c50;
  *DAT_80111c5c = DAT_80111c58;
  *DAT_80111c64 = DAT_80111c60;
  *DAT_80111c6c = DAT_80111c68;
  *DAT_80111c74 = DAT_80111c70;
  *DAT_80111c7c = PTR_LAB_80111d5c_1_80111c78;
  *DAT_80111c84 = PTR_LAB_80111d4c_1_80111c80;
  *DAT_80111c8c = DAT_80111c88;
  *DAT_80111c94 = DAT_80111c90;
  (*DAT_80111c98)();
  *DAT_80111ca0 = DAT_80111c9c;
  (*DAT_80111ca4)();
  (*DAT_80111ca8)();
  *DAT_80111cb0 = PTR_LAB_80111db8_1_80111cac;
  *DAT_80111cb8 = DAT_80111cb4;
  iVar1 = DAT_80111cbc;
  *(byte *)(DAT_80111cbc + 0xed) = *(byte *)(DAT_80111cbc + 0xed) | 1;
  uVar3 = *(uint *)(iVar1 + 0xd8) | DAT_80111cc0;
  *(char *)(iVar1 + 0xd8) = (char)uVar3;
  *(char *)(iVar1 + 0xd9) = (char)(uVar3 >> 8);
  *(char *)(iVar1 + 0xda) = (char)(uVar3 >> 0x10);
  *(char *)(iVar1 + 0xdb) = (char)(uVar3 >> 0x18);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80111cc4 @ 80111cc4 */

void FUN_80111cc4(void)

{
  byte bVar1;
  byte bVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_10;
  
  if (*(char *)(DAT_80111d18 + 0x16e) != '\0') {
    bVar1 = (byte)*DAT_80111d1c;
    bVar2 = (byte)((ushort)*DAT_80111d1c >> 8);
    if (*(char *)(DAT_80111d20 + 0x10) == '\0') {
      bVar1 = bVar1 | 0x40;
      bVar2 = bVar2 | 2;
    }
    else {
      bVar1 = bVar1 & 0xbf;
      bVar2 = bVar2 & 0xfd;
    }
    local_10 = CONCAT11(bVar2,bVar1);
    (*(code *)*DAT_80111d24)(0x11c,local_10);
  }
                    /* WARNING: Could not recover jumptable at 0x80111d14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80111dc4 @ 80111dc4 */

void FUN_80111dc4(void)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar3;
  
  if ((*(byte *)(DAT_80111e18 + 1) & 0x1c) == 4) {
    iVar1 = (*DAT_80111e1c)(0xff);
    if (iVar1 == 0x20) {
      uVar3 = 3;
      uVar2 = 0xc44;
    }
    else {
      uVar3 = 2;
      uVar2 = 0xc48;
    }
    (*DAT_80111e24)(1,0xfa,uVar2,30000,1,PTR_DAT_80111e20,uVar3);
  }
                    /* WARNING: Could not recover jumptable at 0x80111e14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80111e28 @ 80111e28 */

void FUN_80111e28(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  code *UNRECOVERED_JUMPTABLE;
  uint local_18;
  
  uVar3 = 0;
  local_18 = 0xb;
  do {
    bVar4 = 0;
    do {
      iVar1 = DAT_80111f08;
      if (bVar4 == 1) {
        local_18 = (uint)*(byte *)(DAT_80111f08 + uVar3 + 0x1e6);
      }
      else if (bVar4 == 0) {
        local_18 = (uint)*(byte *)(DAT_80111f08 + uVar3 + 0x1e2);
      }
      else if ((bVar4 == 2) && ((*(byte *)(DAT_80111f0c + 0x7a) & 0x10) != 0)) {
        local_18 = (uint)*(byte *)(DAT_80111f08 + uVar3 + 0x1661);
      }
      if (local_18 != 0xb) {
        *(undefined2 *)(DAT_80111f08 + (local_18 + 0x204) * 0x10) = 100;
        iVar2 = iVar1 + uVar3;
        (*DAT_80111f14)(1,0xfa,0x8c6,0xd6a,0xc,PTR_DAT_80111f10,uVar3,local_18,
                        *(undefined2 *)(iVar1 + local_18 * 0x1d8 + 0x228),
                        *(undefined1 *)(iVar2 + 0x1e2),*(undefined1 *)(iVar2 + 0x1e6),
                        *(undefined1 *)(iVar2 + 0x1661),*(undefined1 *)(param_1 + 0x28),
                        *(undefined4 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0x14),
                        *(undefined1 *)(param_1 + 0x15),*(undefined1 *)(param_1 + 0x16),
                        *(undefined1 *)(param_1 + 0x17));
      }
      bVar4 = bVar4 + 1;
    } while (bVar4 < 3);
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 4);
                    /* WARNING: Could not recover jumptable at 0x80111f02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80111f18 @ 80111f18 */

void FUN_80111f18(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*(byte *)(param_1 + 3) & 9) != 0) {
    (*DAT_80111f34)();
  }
                    /* WARNING: Could not recover jumptable at 0x80111f2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80111f38 @ 80111f38 */

void FUN_80111f38(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = (*(code *)*DAT_80111fa4)();
  iVar4 = (param_1 & 0xffff) * 700 + DAT_80111fa8;
  uVar2 = (*DAT_80111fac)(*(undefined4 *)(iVar4 + 0x40),uVar1,0);
  if ((*(int *)(iVar4 + 0x44) != -1) ||
     (iVar3 = (*DAT_80111fb4)(0,iVar4 + 0x44,DAT_80111fb0,param_1 & 0xffff,0), iVar3 == 0)) {
    (*DAT_80111fb8)(*(undefined4 *)(iVar4 + 0x44),(uVar2 >> 1) * 5 - 0x78 >> 3);
  }
                    /* WARNING: Could not recover jumptable at 0x80111fa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80111fbc @ 80111fbc */

void FUN_80111fbc(void)

{
  (*DAT_80111fcc)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80111fd0 @ 80111fd0 */

void FUN_80111fd0(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar2 = DAT_8011201c;
  iVar1 = DAT_80112018;
  if (((*param_1 >> 4 == 2) && (*(int *)(DAT_80112010 + 0x10) == 2)) && (*DAT_80112014 == '\x01')) {
    if (*(short *)(DAT_80112018 + 0x1a) == -1) {
      *(undefined1 *)(DAT_80112018 + 0x41) = 1;
      *(undefined2 *)(iVar1 + 0x1a) = 0;
      (*DAT_80112020)(0x27,uVar2);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8011200c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80112024 @ 80112024 */

void FUN_80112024(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar2 = DAT_8011206c;
  iVar1 = DAT_80112068;
  if (((*(byte *)(param_1 + 2) & 0xf0) == 0x20) && (*(int *)(DAT_80112064 + 0x10) != 1)) {
    if (*(short *)(DAT_80112068 + 0x1a) == -1) {
      *(undefined1 *)(DAT_80112068 + 0x41) = 1;
      *(undefined2 *)(iVar1 + 0x1a) = 0;
      (*DAT_80112070)(0x27,uVar2);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80112060. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80112074 @ 80112074 */

undefined4 FUN_80112074(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  
  iVar1 = (*DAT_801120ac)(0x400);
  if (iVar1 != 0) {
    (*DAT_801120b0)(param_1,param_3);
  }
  *DAT_801120b4 = (ushort)(iVar1 != 0);
                    /* WARNING: Treating indirect jump as return */
  return 0;
}



/* FUNCTION FUN_801120b8 @ 801120b8 */

void FUN_801120b8(void)

{
  *DAT_801120ec = 0;
  *DAT_801120f0 = 0xffffffff;
  *DAT_801120f4 = 0;
  *(byte *)(DAT_801120f8 + 0x11) = *(byte *)(DAT_801120f8 + 0x11) & 0xfe;
  (*DAT_801120fc)();
  (*DAT_80112100)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80112104 @ 80112104 */

void FUN_80112104(short *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  int in_stack_00000010;
  
  if (*param_1 == 0xc03) {
    (*DAT_80112150)();
  }
  else if (*param_1 == 0x1002) {
    (*DAT_80112154)(in_stack_00000010 + 4);
    *(byte *)(in_stack_00000010 + 0x24) = *(byte *)(in_stack_00000010 + 0x24) & 0xf7;
    (*DAT_80112158)(0xe,in_stack_00000010,0x44);
  }
                    /* WARNING: Could not recover jumptable at 0x8011214c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011215c @ 8011215c */

void FUN_8011215c(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  *DAT_801121f4 = 0;
  uVar1 = (*DAT_801121f8)();
  uVar5 = 0;
  iVar3 = (param_1 & 0xffff) * 700 + DAT_801121fc;
  uVar2 = *(uint *)(DAT_80112200 + 0x68);
  do {
    if (*(int *)(DAT_80112200 + 0x74) <= (int)uVar5) {
LAB_801121d6:
      if (uVar5 == *(uint *)(DAT_80112200 + 0x74)) {
        *(undefined4 *)(iVar3 + 0x50) = *DAT_80112208;
      }
      (*DAT_80112210)(uVar1);
                    /* WARNING: Treating indirect jump as return */
      return;
    }
    if ((*(short *)(*(int *)(DAT_80112200 + 100) + uVar2 * 0x10 + 8) == 0x32c) &&
       ((uint)*(ushort *)(DAT_80112204 + 0xc) == (param_1 & 0xffff))) {
      (*DAT_8011220c)(DAT_80112208);
      *(undefined4 *)(iVar3 + 0x50) = 0xffffffff;
      goto LAB_801121d6;
    }
    uVar4 = *(uint *)(DAT_80112200 + 0x70) ^ uVar2 + 1;
    uVar2 = uVar2 + 1 & (int)(-uVar4 | uVar4) >> 0x1f;
    uVar5 = uVar5 + 1 & 0xff;
  } while( true );
}



/* FUNCTION FUN_80112214 @ 80112214 */

void FUN_80112214(void)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = (*DAT_80112264)();
  uVar2 = 0;
  if ((*DAT_80112268 & 4) != 0) {
    uVar2 = *DAT_8011226c;
  }
  *DAT_8011226c = 0;
  *DAT_80112270 = *DAT_80112270 & 0xffff | uVar2 & 0xffff0000;
  (*DAT_80112274)(0);
  (*DAT_80112278)(uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011227c @ 8011227c */

void FUN_8011227c(ushort *param_1)

{
  ushort uVar1;
  byte bVar2;
  code *pcVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_10;
  
  uVar1 = *param_1;
  if (uVar1 == 0x405) {
    (*DAT_8011231c)();
    *DAT_80112320 = 1;
    pcVar3 = DAT_80112324;
  }
  else {
    if (uVar1 < 0x406) {
      if (uVar1 == 0x401) {
        bVar2 = (byte)*DAT_8011230c;
        if (*(char *)(DAT_80112310 + 0x10) == '\0') {
          bVar2 = bVar2 | 0x14;
        }
        else {
          bVar2 = bVar2 & 0xeb;
        }
        local_10 = CONCAT11((char)((ushort)*DAT_8011230c >> 8),bVar2);
        (*(code *)*DAT_80112314)(0x120,local_10);
      }
      goto LAB_80112302;
    }
    if (uVar1 != 0x419) {
      if (uVar1 == 0xc3f) {
        *DAT_80112318 = 1;
      }
      goto LAB_80112302;
    }
    pcVar3 = DAT_8011231c;
  }
  (*pcVar3)();
LAB_80112302:
                    /* WARNING: Could not recover jumptable at 0x80112306. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80112328 @ 80112328 */

void FUN_80112328(short *param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (*param_1 == -999) {
    uVar1 = (*DAT_801123b8)();
    (*DAT_801123c8)(1,0xfa,0x629,0x4a39,5,PTR_DAT_801123c0,*(undefined1 *)(DAT_801123bc + 3),
                    *(undefined1 *)(DAT_801123c4 + 0xf),*(undefined1 *)(DAT_801123c4 + 0x10),
                    *(undefined1 *)(DAT_801123c4 + 0xe),*(undefined1 *)(DAT_801123bc + 2));
    (*DAT_801123cc)();
    (*DAT_801123d4)(0x27,DAT_801123d0);
  }
  else {
    if (*param_1 != -0x3af) {
      *param_2 = 1;
      *param_3 = 0;
      goto LAB_8011239e;
    }
    uVar1 = (*DAT_801123d8)();
  }
  (*DAT_801123dc)(*param_1,uVar1,0);
LAB_8011239e:
                    /* WARNING: Could not recover jumptable at 0x801123a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_801123e0 @ 801123e0 */

void FUN_801123e0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0xff;
  if (*(short *)(param_1 + 8) == 0x2cd) {
    uVar3 = (uint)*(ushort *)(DAT_80112440 + 0xc);
    iVar1 = uVar3 * 700 + DAT_80112444;
    iVar2 = *(int *)(iVar1 + 0x50);
    if (iVar2 != -1) {
      *DAT_80112448 = '\x01';
      *DAT_8011244c = iVar2;
      *(undefined4 *)(iVar1 + 0x50) = 0xffffffff;
    }
  }
  (*DAT_80112450)(param_1);
  if ((*DAT_80112448 != '\0') && (*(short *)(param_1 + 8) == 0x2cd)) {
    (*DAT_80112454)(uVar3);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80112458 @ 80112458 */

void FUN_80112458(byte *param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  ushort local_10 [4];
  
  iVar3 = DAT_801124dc;
  uVar2 = DAT_801124d8;
  sVar1 = *(short *)(param_1 + 8);
  if (sVar1 == 0x32a) {
    if (*(byte *)(*(int *)param_1 + 4) >> 1 == 0x3c) {
      *(undefined1 *)(DAT_801124dc + 0x42) = 1;
      *(undefined2 *)(iVar3 + 0x1c) = 0;
      (*DAT_801124e0)(0x27,uVar2);
    }
  }
  else {
    if (sVar1 == 0x32d) {
      uVar4 = (uint)*param_1;
    }
    else {
      if (sVar1 != 0x329) goto LAB_801124ca;
      iVar3 = (*DAT_801124e4)(*param_1,param_1[4],local_10);
      if (iVar3 != 0) goto LAB_801124d0;
      uVar4 = (uint)local_10[0];
    }
    iVar3 = uVar4 * 700 + DAT_801124e8;
    if ((*(char *)(iVar3 + 0xb2) == '\x0f') &&
       (iVar3 = (*DAT_801124ec)(*(undefined4 *)(iVar3 + 0x44)), iVar3 == 1)) goto LAB_801124d0;
  }
LAB_801124ca:
  (*DAT_801124f0)(param_1);
LAB_801124d0:
                    /* WARNING: Could not recover jumptable at 0x801124d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_801124f4 @ 801124f4 */

void FUN_801124f4(undefined4 *param_1)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  code *pcVar4;
  byte *pbVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = DAT_801125b0;
  if (*(short *)(param_1 + 2) == 0x452) {
    pbVar5 = (byte *)*param_1;
    bVar2 = *pbVar5;
    if (bVar2 == 0x11) {
      if ((ushort)pbVar5[2] == *(ushort *)(DAT_801125c4 + 10)) {
LAB_80112592:
        pcVar4 = DAT_801125c8;
LAB_80112594:
        (*pcVar4)();
      }
    }
    else if (bVar2 < 0x12) {
      if (bVar2 == 3) {
        *DAT_801125bc = 0;
        pcVar4 = DAT_801125c0;
        goto LAB_80112594;
      }
    }
    else if (bVar2 == 0x13) {
      uVar6 = (uint)pbVar5[2];
      for (uVar3 = 0; uVar3 < uVar6; uVar3 = uVar3 + 1 & 0xff) {
        if ((ushort)((pbVar5[uVar6 * 2 + 2] & 0xf) << 8 | (ushort)pbVar5[uVar6 * 2 + 1]) ==
            *(ushort *)(DAT_801125c4 + 10)) goto LAB_80112592;
      }
    }
    else if (bVar2 < 0x13) {
      if (*DAT_801125a8 == '\0') {
        (*DAT_801125ac)(1);
      }
    }
    else if (((bVar2 == 0x3e) && (pbVar5[2] == 2)) &&
            (bVar2 = (*DAT_801125b4)(*(undefined4 *)(DAT_801125b0 + 4)), bVar2 < 3)) {
      (*DAT_801125b8)(*(undefined4 *)(iVar1 + 4),*param_1);
      goto LAB_8011259e;
    }
  }
  (*DAT_801125cc)(param_1);
LAB_8011259e:
                    /* WARNING: Could not recover jumptable at 0x801125a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_801125d0 @ 801125d0 */

void FUN_801125d0(int *param_1)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  undefined1 uVar6;
  uint uVar7;
  
  iVar5 = DAT_80112740;
  if ((short)param_1[2] == 0x480) {
    iVar5 = *param_1;
    uVar1 = *(ushort *)(iVar5 + 0x16);
    bVar2 = *(byte *)(iVar5 + 4) >> 1;
    iVar3 = (uint)uVar1 * 700 + DAT_80112734;
    if (bVar2 == 0x13) {
      iVar5 = *(int *)(iVar3 + 0x50);
      if (iVar5 != -1) {
        *DAT_80112738 = '\x01';
        *DAT_8011273c = iVar5;
        *(undefined4 *)(iVar3 + 0x50) = 0xffffffff;
      }
      goto LAB_80112704;
    }
    if (bVar2 != 0x18) {
      if ((bVar2 != 3) || (*(char *)(iVar5 + 5) != '\x13')) goto LAB_80112704;
      iVar5 = *(int *)(iVar3 + 0x50);
      if (iVar5 != -1) {
        *DAT_80112738 = '\x01';
        *DAT_8011273c = iVar5;
        *(undefined4 *)(iVar3 + 0x50) = 0xffffffff;
      }
      if ((*(char *)(DAT_80112734 + (uint)uVar1 * 700 + 0xcf) == '\0') ||
         ((*(char *)(iVar3 + 0xb2) != '\x0e' && (*(char *)(iVar3 + 0xb2) != '\n'))))
      goto LAB_80112704;
      goto LAB_801126e0;
    }
    if ((*(char *)(DAT_80112740 + 0x10) == '\0') ||
       ((((*(char *)(iVar3 + 0xb2) != '\x0f' || (*(char *)(iVar3 + 0xd0) != '\x01')) ||
         (*(ushort *)(iVar3 + 0x94) < 0x6d)) || (iVar5 = (*DAT_80112744)(), iVar5 != 0))))
    goto LAB_80112704;
    uVar6 = *(undefined1 *)(iVar3 + 0xd7);
    uVar7 = (uint)*(byte *)(iVar3 + 0xcc);
    pcVar4 = DAT_80112748;
  }
  else {
    if ((short)param_1[2] != 0x489) goto LAB_80112704;
    iVar3 = *param_1;
    uVar1 = *(ushort *)(iVar3 + 0x16);
    bVar2 = *(byte *)(iVar3 + 4) >> 1;
    if (bVar2 == 3) {
      if (*(char *)(iVar3 + 5) != '\x13') goto LAB_80112704;
      iVar5 = (uint)uVar1 * 700 + DAT_80112734;
      iVar3 = *(int *)(iVar5 + 0x50);
      if (iVar3 != -1) {
        *DAT_80112738 = '\x01';
        *DAT_8011273c = iVar3;
        *(undefined4 *)(iVar5 + 0x50) = 0xffffffff;
      }
      if (*(char *)(DAT_80112734 + (uint)uVar1 * 700 + 0xcf) == '\0') goto LAB_80112704;
LAB_801126e0:
      (*DAT_8011274c)(0);
      goto LAB_80112704;
    }
    if ((bVar2 != 0x3c) || (*(char *)(DAT_80112740 + 0x42) == '\0')) goto LAB_80112704;
    *(undefined1 *)(DAT_80112740 + 0x42) = 0;
    uVar7 = DAT_80112750;
    *(undefined2 *)(iVar5 + 0x1c) = 0xffff;
    uVar6 = 0x27;
    pcVar4 = DAT_80112754;
  }
  (*pcVar4)(uVar6,uVar7);
LAB_80112704:
  (*DAT_80112758)(param_1);
  if ((*DAT_80112738 != '\0') && (((short)param_1[2] == 0x489 || ((short)param_1[2] == 0x480)))) {
    (*DAT_8011275c)(*(undefined2 *)(*param_1 + 0x16));
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80112760 @ 80112760 */

void FUN_80112760(void)

{
  uint uVar1;
  ushort *puVar2;
  uint uVar3;
  
  if ((PTR_DAT_801127cc <= DAT_801127c8) && (DAT_801127d4 == *DAT_801127d0)) {
    puVar2 = DAT_801127d8;
    for (uVar3 = (uint)*(ushort *)(DAT_801127d0 + 1); uVar3 != 0; uVar3 = uVar3 - uVar1 & 0xffff) {
      if (DAT_801127dc < puVar2 + 1) {
        return;
      }
      uVar1 = (byte)puVar2[1] + 3;
      if (uVar3 < uVar1) {
        return;
      }
      if (DAT_801127dc < (ushort *)((int)puVar2 + uVar1)) {
        return;
      }
      if (0x420 < *puVar2) {
        return;
      }
      (*DAT_801127e4)(DAT_801127e0 + (uint)*puVar2,(byte *)((int)puVar2 + 3));
      puVar2 = (ushort *)((int)puVar2 + uVar1);
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_801127e8 @ 801127e8 */

void FUN_801127e8(void)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_80112810;
  DAT_80112810[0x12] = DAT_80112814;
  *puVar1 = DAT_80112818;
  puVar1[0xf] = DAT_8011281c;
  puVar1[6] = DAT_80112820;
  puVar1[0xc] = DAT_80112824;
  (*DAT_80112828)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011282c @ 8011282c */

uint FUN_8011282c(char *param_1)

{
  return (uint)(*(char *)(DAT_801128ec + 0x44) != param_1[9]) << 10 |
         (uint)(*(char *)(DAT_801128ec + 0x43) != param_1[7]) << 8 |
         (uint)(*(char *)(DAT_801128ec + 0x45) != param_1[10]) << 5 |
         (uint)(*(char *)(DAT_801128ec + 0x3e) != *param_1) << 3 |
         (uint)(*(char *)(DAT_801128ec + 0x3d) != param_1[2]) << 1 |
         (uint)(*(char *)(DAT_801128ec + 0x3c) != param_1[1]) | ((byte)param_1[4] & 1) << 4 |
         ((byte)param_1[8] & 1) << 9 | (uint)(param_1[5] == '\x01') << 6 |
         (uint)(param_1[6] == '\x01') << 7;
}



/* FUNCTION FUN_80112a84 @ 80112a84 */

bool FUN_80112a84(ushort *param_1,uint param_2)

{
  bool bVar1;
  
  bVar1 = *(char *)(DAT_80112ab8 + (param_2 & 0xffff) * 700 + 0xb7) == '\x02';
  if (bVar1) {
    *param_1 = *param_1 & 0xddfb | 0x1102;
  }
  return bVar1;
}



/* FUNCTION FUN_80112abc @ 80112abc */

void FUN_80112abc(void)

{
  int iVar1;
  undefined4 *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar2 = DAT_80112b6c;
  iVar1 = DAT_80112b64;
  if ((*(char *)(DAT_80112b5c + 0x10) == '\0') || (*(char *)(DAT_80112b60 + 8) != '\x01')) {
    if (*(char *)(DAT_80112b64 + 6) == '\x01') {
      (*(code *)*DAT_80112b6c)(0x11c,*DAT_80112b68 & 0xfbff);
      (*(code *)*puVar2)(0x120,*DAT_80112b70 & 0xff7f);
      *(undefined1 *)(iVar1 + 6) = 0;
    }
  }
  else if (*(char *)(DAT_80112b64 + 6) == '\0') {
    (*(code *)*DAT_80112b6c)(0x11c,*DAT_80112b68 | 0x400);
    (*(code *)*puVar2)(0x120,*DAT_80112b70 | 0x80);
    *(undefined1 *)(iVar1 + 6) = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x80112b56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80112ba8 @ 80112ba8 */

/* WARNING: Removing unreachable block (ram,0x80112bd2) */
/* WARNING: Removing unreachable block (ram,0x80112c1a) */

bool FUN_80112ba8(void)

{
  bool bVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar4 = 0x7fff;
  uVar2 = 0;
  do {
    iVar5 = DAT_80112c60 + uVar2 * 700;
    if (*(char *)(iVar5 + 0xcf) == '\x01') {
      iVar5 = (int)*(short *)(iVar5 + 0x88);
      if (iVar5 < iVar4) {
        iVar4 = iVar5;
      }
      iVar4 = (int)((iVar4 / 0x10 + (uint)*(ushort *)(DAT_80112c64 + 0xc)) * 0x10000) >> 0x10;
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 10);
  uVar2 = 0;
  do {
    if (((int)(uint)*(ushort *)(DAT_80112c68 + 0x1d2) >> (uVar2 & 0x1f) & 1U) != 0) {
      iVar5 = (int)*(short *)(uVar2 * 0x1d8 + DAT_80112c6c + 0x70);
      if (iVar5 < iVar4) {
        iVar4 = iVar5;
      }
      iVar4 = (int)((iVar4 / 0x10 + (uint)*(ushort *)(DAT_80112c64 + 0xc)) * 0x10000) >> 0x10;
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0xb);
  uVar3 = (ushort)iVar4 & 0xff;
  if (iVar4 == 0xff) {
    uVar3 = *DAT_80112c70;
  }
  DAT_80112c70[1] = uVar3;
  uVar6 = (int)(short)DAT_80112c70[1] - (int)(short)*DAT_80112c70;
  uVar2 = (int)uVar6 >> 0x1f;
  bVar1 = 5 < (int)((uVar6 ^ uVar2) - uVar2);
  if (bVar1) {
    *DAT_80112c70 = DAT_80112c70[1];
  }
  return bVar1;
}



/* FUNCTION FUN_80112c74 @ 80112c74 */

void FUN_80112c74(ushort param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = CONCAT22(param_1 & 0xff,0x239);
  (*(code *)*DAT_80112ca0)(2,uVar1,0,param_4,uVar1,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80112ca4 @ 80112ca4 */

void FUN_80112ca4(void)

{
  ushort *puVar1;
  char cVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  cVar2 = '\0';
  for (puVar1 = (ushort *)*DAT_80112cdc; puVar1 != (ushort *)0x0;
      puVar1 = *(ushort **)(puVar1 + 0x204)) {
    if ((*puVar1 & 0xfff) == *(ushort *)(DAT_80112ce0 + 10)) {
      cVar2 = cVar2 + '\x01';
    }
  }
  if (cVar2 == '\0') {
    (*DAT_80112ce4)(1);
  }
                    /* WARNING: Could not recover jumptable at 0x80112cd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80112ce8 @ 80112ce8 */

void FUN_80112ce8(void)

{
  byte bVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar2 = (*(code *)*DAT_80112d28)();
  bVar1 = 0;
  if ((iVar2 == 0) || (bVar1 = *DAT_80112d2c + 1, *DAT_80112d2c < 10)) {
    *DAT_80112d2c = bVar1;
  }
  else {
    iVar2 = (*DAT_80112d30)();
    if ((iVar2 == 1) && (iVar2 = (*DAT_80112d34)(0x200), iVar2 != 0)) {
      (*DAT_80112d38)();
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80112d22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80112d3c @ 80112d3c */

void FUN_80112d3c(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((((*(ushort *)(param_1 + 0x10) != 0xff) && (*(char *)(DAT_80112da0 + 0x10) != '\0')) &&
      (*(short *)(DAT_80112da4 + (uint)*(ushort *)(param_1 + 0x10) * 700 + 0x254) ==
       *(short *)(DAT_80112da0 + 10))) &&
     (((*(char *)(DAT_80112da8 + (uint)*(byte *)(param_1 + 10) * 8) == '\0' ||
       ((*(byte *)(param_1 + 3) & 4) == 0)) && (9 < *DAT_80112dac)))) {
    (*DAT_80112db0)(2);
    iVar1 = (*DAT_80112db4)(0x200);
    if (iVar1 != 0) {
      (*DAT_80112db8)();
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80112d9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80112dbc @ 80112dbc */

void FUN_80112dbc(void)

{
  undefined1 *puVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar1 = DAT_80112dec;
  if (*DAT_80112de8 == '\0') {
    iVar2 = (*DAT_80112df0)(2);
    *puVar1 = 0;
    if (iVar2 == 0) goto LAB_80112dda;
  }
  *puVar1 = 1;
LAB_80112dda:
                    /* WARNING: Could not recover jumptable at 0x80112de4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80112df4 @ 80112df4 */

void FUN_80112df4(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  
  pcVar1 = DAT_80112e1c;
  iVar2 = (*DAT_80112e1c)(2);
  if ((iVar2 != 0) && (iVar2 = (*pcVar1)(1), iVar2 != 0)) {
    (*DAT_80112e20)(param_1);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80112e24 @ 80112e24 */

void FUN_80112e24(uint *param_1)

{
  int iVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar2 = DAT_80112ec0;
  iVar1 = DAT_80112eb4;
  if ((*param_1 & 0x202) == 0x202) {
    *(undefined2 *)(DAT_80112eb4 + 2) = 0xff;
    iVar5 = (*DAT_80112eb8)();
    uVar4 = 1;
    if (iVar5 != 1) {
      if (*(char *)(DAT_80112ebc + 0xe) == '\0') goto LAB_80112eaa;
      uVar4 = 2;
    }
    *(undefined2 *)(iVar1 + 2) = uVar4;
  }
  else {
    *(undefined2 *)(DAT_80112eb4 + 2) = 0;
    *(undefined2 *)(iVar1 + 4) = 0;
    puVar3 = DAT_80112ec4;
    (*(code *)*DAT_80112ec4)(0x11c,*puVar2 & 0xfbff);
    (*(code *)*puVar3)(0x120,*DAT_80112ec8 & 0xff7f);
    *(undefined1 *)(iVar1 + 6) = 0;
    (*DAT_80112ed0)(5,0xfe,0xbf1,0x2f1c,1,PTR_DAT_80112ecc,*(undefined2 *)(iVar1 + 2));
  }
LAB_80112eaa:
                    /* WARNING: Could not recover jumptable at 0x80112eb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80112ed4 @ 80112ed4 */

undefined4 FUN_80112ed4(undefined2 *param_1)

{
  (*DAT_80112f00)(4,0xfe,0xb69,0x4672,1,PTR_DAT_80112efc,*param_1);
                    /* WARNING: Treating indirect jump as return */
  return 0;
}



/* FUNCTION FUN_80112f04 @ 80112f04 */

undefined1 FUN_80112f04(uint param_1,char param_2)

{
  undefined1 uVar1;
  
  if (*(short *)(DAT_80112fa0 + (param_1 & 0xff) * 6 + 10) == -1) {
    uVar1 = 0xff;
  }
  else {
    if (((int)param_2 + (int)*(short *)(DAT_80112fa4 + 0x102) < 0xffa6) ||
       (10 < (int)param_2 + (int)*(short *)(DAT_80112fa4 + 0x104))) {
      (*DAT_80112fac)(2,0xfe,0x99e,0x467c,1,PTR_DAT_80112fa8,0);
      param_2 = '\0';
    }
    *(char *)(DAT_80112fa0 + (param_1 & 0xff) * 6 + 0xc) = param_2;
    uVar1 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}



/* FUNCTION FUN_80112fb0 @ 80112fb0 */

void FUN_80112fb0(uint param_1,char param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  param_1 = param_1 & 0xff;
  if ((param_1 < 4) && (PTR_DAT_80112fdc[param_1] == '\x01')) {
    (*DAT_80112fe0)(param_1,(int)param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x80112fd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80112fe4 @ 80112fe4 */

void FUN_80112fe4(uint param_1)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = DAT_80113054;
  if ((uint)*(ushort *)(DAT_80113054 + 0x20) != (param_1 & 0xffff)) {
    uVar2 = (*(code *)*DAT_80113058)(0,0x45,1);
    (*(code *)*DAT_8011305c)(0,0x45,1,uVar2 & 0xfe3f | (param_1 & 7) << 6);
    *(short *)(iVar1 + 0x20) = (short)param_1;
    (*DAT_80113064)(4,0xfe,0x94b,0x4679,1,PTR_DAT_80113060,param_1 & 0xffff);
  }
                    /* WARNING: Could not recover jumptable at 0x8011304e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80113068 @ 80113068 */

void FUN_80113068(uint *param_1)

{
  undefined2 uVar1;
  
  uVar1 = 7;
  if ((*param_1 & 0x10) != 0) {
    uVar1 = *(undefined2 *)(DAT_80113088 + 0x22);
  }
  (*DAT_8011308c)(uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80113090 @ 80113090 */

void FUN_80113090(void)

{
  (*(code *)*DAT_801130d8)(0x1a6,0x220);
  if (*(char *)(DAT_801130dc + 0x10b) == '\0') {
    (*DAT_801130e8)(5,0xfe,0x615,0x23ac,1,PTR_DAT_801130e4,*DAT_801130e0);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_801130ec @ 801130ec */

bool FUN_801130ec(undefined2 param_1,short param_2)

{
  int iVar1;
  short local_10 [4];
  
  iVar1 = (*DAT_8011311c)(param_1,local_10);
                    /* WARNING: Treating indirect jump as return */
  return iVar1 == 0 && param_2 == local_10[0];
}



/* FUNCTION FUN_80113120 @ 80113120 */

void FUN_80113120(void)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_18 [6];
  
  iVar4 = DAT_80113184;
  uVar3 = 0;
  *(undefined2 *)(DAT_80113184 + 10) = *(undefined2 *)(DAT_80113180 + 6);
  iVar2 = DAT_80113188;
  *(undefined2 *)(iVar4 + 0x10) = *(undefined2 *)(DAT_80113188 + 8);
  *(undefined2 *)(iVar4 + 0x16) = *(undefined2 *)(iVar2 + 10);
  *(undefined2 *)(iVar4 + 0x1c) = *(undefined2 *)(iVar2 + 0xc);
  do {
    iVar4 = DAT_80113184 + uVar3 * 6;
    if (*(short *)(iVar4 + 10) == -1) {
      *(undefined1 *)(iVar4 + 0xc) = 0;
      uVar1 = 0xff;
LAB_80113168:
      *(undefined2 *)(iVar4 + 8) = uVar1;
    }
    else {
      iVar2 = (*DAT_8011318c)(*(short *)(iVar4 + 10),local_18);
      if (iVar2 != 0xff) {
        uVar1 = local_18[0];
        goto LAB_80113168;
      }
    }
    uVar3 = uVar3 + 1 & 0xff;
    if (3 < uVar3) {
                    /* WARNING: Could not recover jumptable at 0x8011317a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
  } while( true );
}



/* FUNCTION FUN_80113190 @ 80113190 */

void FUN_80113190(short param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  short local_20 [4];
  undefined1 *local_18;
  int local_14;
  
  uVar2 = 0;
  while( true ) {
    local_14 = DAT_801131ec + uVar2 * 6;
    local_18 = param_2;
    iVar1 = (*DAT_801131f0)(*(undefined2 *)(local_14 + 10),local_20);
    if ((iVar1 != 0xff) && (local_20[0] == param_1)) break;
    uVar2 = uVar2 + 1 & 0xff;
    param_2 = local_18;
    if (3 < uVar2) {
LAB_801131de:
                    /* WARNING: Could not recover jumptable at 0x801131e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
  }
  *local_18 = *(undefined1 *)(local_14 + 0xc);
  goto LAB_801131de;
}



/* FUNCTION FUN_801131f4 @ 801131f4 */

undefined4 FUN_801131f4(int param_1)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  undefined2 uVar4;
  uint uVar5;
  ushort uVar6;
  undefined2 uVar7;
  int iVar8;
  char cVar9;
  ushort local_28 [2];
  undefined4 local_24;
  undefined4 local_20;
  int local_18;
  uint local_14;
  
  local_20 = 0;
  switch(*(char *)(param_1 + 2) + -0x2a) {
  case '\0':
    local_20 = 0x1655;
    break;
  case '\x01':
    local_20 = (uint)*(ushort *)PTR_DAT_8011341c;
    break;
  default:
    return 0;
  case '\x03':
    local_20 = (uint)(byte)(*(byte *)(DAT_80113420 + 0x34) & 1 |
                            (*(byte *)(DAT_80113424 + 0x1a4) & 1) << 1 |
                           (*(byte *)(DAT_80113424 + 0x44) & 1) << 2);
    cVar9 = '\x01';
    goto LAB_801133ce;
  case '\x04':
    cVar2 = *(char *)(param_1 + 3);
    if (cVar2 == '\x02') {
      local_20 = CONCAT22(*(undefined2 *)(DAT_80113424 + 0x1a6),
                          *(undefined2 *)(DAT_80113424 + 0x1a8));
    }
    else {
      if (cVar2 == '\x04') {
        uVar4 = *(undefined2 *)(DAT_80113424 + 0x48);
        uVar7 = *(undefined2 *)(DAT_80113424 + 0x46);
      }
      else {
        cVar9 = '\x04';
        if (cVar2 != '\x01') goto LAB_801133ce;
        uVar4 = *(undefined2 *)(DAT_80113420 + 0x38);
        uVar7 = *(undefined2 *)(DAT_80113420 + 0x36);
      }
      local_20 = CONCAT22(uVar7,uVar4);
    }
    goto LAB_80113388;
  case '\x06':
    iVar8 = (*DAT_80113404)(*(undefined2 *)(DAT_80113400 + 10),local_28);
    cVar9 = '\0';
    if (iVar8 != 0) goto LAB_801133ce;
    iVar8 = DAT_80113408 + (uint)local_28[0] * 700;
    local_20 = CONCAT13(*(undefined1 *)(iVar8 + 0x103),
                        CONCAT12(*(undefined1 *)(iVar8 + 0x102),
                                 CONCAT11(*(undefined1 *)(iVar8 + 0x101),
                                          (char)*(undefined2 *)(iVar8 + 0x7c))));
    goto LAB_80113388;
  case '\a':
    local_28[0] = 0xff;
    iVar8 = (*DAT_80113404)(*(undefined2 *)(DAT_80113400 + 10),local_28);
    if (iVar8 == 0) {
      local_20 = CONCAT22(local_20._2_2_,
                          *(undefined2 *)(DAT_80113408 + (uint)local_28[0] * 700 + 0x6e));
    }
    else {
      local_20 = (uint)local_20._2_2_ << 0x10;
    }
    break;
  case '\b':
    bVar1 = *(byte *)(param_1 + 3);
    uVar6 = (ushort)bVar1;
    if (bVar1 == 0) {
      *(undefined2 *)(DAT_8011340c + 0x22) = 1;
    }
    else {
      if (6 < bVar1) {
        uVar6 = 6;
      }
      *(ushort *)(DAT_8011340c + 0x22) = uVar6;
    }
    cVar9 = '\0';
    goto LAB_801133ce;
  case '\t':
    local_18 = (int)*(char *)(param_1 + 3);
    local_14 = (uint)*(byte *)(param_1 + 4);
    sVar3 = *(short *)(DAT_8011340c + local_14 * 6 + 10);
    if (sVar3 == -1) {
LAB_8011330c:
      local_14 = 0xff;
    }
    else {
      iVar8 = (*DAT_80113404)(sVar3,local_28);
      uVar5 = local_14;
      if (iVar8 == 0xff) goto LAB_8011330c;
      local_14 = (uint)local_28[0] * 700 + DAT_80113408;
      (*DAT_80113410)(uVar5,local_18);
      local_14 = (uint)*(byte *)(local_14 + 0xdc);
    }
    (*DAT_80113418)(1,0xfe,0x8aa,0x467b,3,PTR_DAT_80113414,sVar3,local_18,local_14);
    local_20 = CONCAT31(local_20._1_3_,(char)local_14);
LAB_80113388:
    cVar9 = '\x04';
    goto LAB_801133ce;
  }
  cVar9 = '\x02';
LAB_801133ce:
  local_24 = CONCAT13(cVar9 << 4,
                      CONCAT12(*(undefined1 *)(param_1 + 2),
                               CONCAT11(*(undefined1 *)(param_1 + 1),0x30)));
  (*(code *)*DAT_80113428)(2,local_24,local_20);
                    /* WARNING: Treating indirect jump as return */
  return 1;
}



/* FUNCTION FUN_8011342c @ 8011342c */

void FUN_8011342c(void)

{
  (*DAT_8011343c)(0);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80113440 @ 80113440 */

bool FUN_80113440(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (*DAT_80113468)(0xf0);
  uVar2 = (*DAT_8011346c)(2);
                    /* WARNING: Treating indirect jump as return */
  return (uVar2 & uVar1) != 0;
}



/* FUNCTION FUN_80113470 @ 80113470 */

undefined4 FUN_80113470(undefined4 param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = DAT_80113534;
  if ((*param_2 & 0x80000000) != 0) {
    (*DAT_80113538)(4,0xfe,0xb12,0x4674,1,PTR_DAT_80113530,*param_2 & DAT_80113534);
    (*DAT_8011353c)();
    (*DAT_80113540)(param_2);
    (*DAT_80113544)(param_2);
    if ((*param_2 & uVar2 & DAT_80113548) == 0) {
      bVar1 = *(byte *)(DAT_8011354c + 1) & 0xfd;
    }
    else {
      bVar1 = *(byte *)(DAT_8011354c + 1) | 2;
    }
    *(byte *)(DAT_8011354c + 1) = bVar1;
    if ((*param_2 & 3) == 0) {
      if (*DAT_80113550 != '\0') {
        (*(code *)*DAT_80113554)();
      }
      uVar2 = 0;
      do {
        iVar3 = DAT_80113558 + uVar2 * 6;
        *(undefined2 *)(iVar3 + 8) = 0xff;
        *(undefined2 *)(iVar3 + 10) = 0xffff;
        *(undefined1 *)(iVar3 + 0xc) = 0;
        uVar2 = uVar2 + 1 & 0xff;
      } while (uVar2 < 4);
    }
    *DAT_8011355c = *DAT_8011355c | 0x80;
  }
                    /* WARNING: Treating indirect jump as return */
  return 1;
}



/* FUNCTION FUN_80113560 @ 80113560 */

void FUN_80113560(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar3 = DAT_80113610;
  bVar1 = *(byte *)(DAT_80113608 + 8);
  bVar2 = *(byte *)(DAT_80113610 + 0x41);
  if (*(char *)(DAT_80113610 + 0x13) != '\0') {
    (*DAT_80113614)();
    (*(code *)*DAT_8011361c)(0x21a,*DAT_80113618 | 1);
    *(undefined1 *)(iVar3 + 0x13) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x801135fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)((bVar1 < 2 ^ 1) << 7,bVar1,(bVar2 & 1) << 2);
  return;
}



/* FUNCTION FUN_80113620 @ 80113620 */

void FUN_80113620(void)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  
  *(undefined4 *)(DAT_801136a4 + 0x6c) = DAT_801136a0;
  iVar1 = DAT_801136a8;
  uVar3 = *(uint *)(DAT_801136a8 + 0xe4) | DAT_801136ac;
  *(char *)(DAT_801136a8 + 0xe4) = (char)uVar3;
  *(char *)(iVar1 + 0xe7) = (char)(uVar3 >> 0x18);
  puVar2 = DAT_801136b0;
  *(char *)(iVar1 + 0xe5) = (char)(uVar3 >> 8);
  *(char *)(iVar1 + 0xe6) = (char)(uVar3 >> 0x10);
  *puVar2 = *puVar2 | 0x4000;
  (*DAT_801136b4)(3);
  (*DAT_801136b8)();
  (*(code *)*DAT_801136c0)(0x21a,*DAT_801136bc | 1);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_801136c4 @ 801136c4 */

void FUN_801136c4(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ushort local_28 [2];
  undefined1 local_24 [2];
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  uint local_18;
  uint local_14;
  
  local_18 = param_1 & 0xffff;
  iVar1 = (*DAT_8011378c)(local_18,local_28);
  if ((iVar1 != 0xff) &&
     (iVar1 = (uint)local_28[0] * 700 + DAT_80113790, *(short *)(iVar1 + 0x7c) == 0)) {
    local_14 = *(uint *)(iVar1 + 0x34);
    uVar2 = (*DAT_80113794)(0x26,0);
    if ((uVar2 & local_14) == 0) {
      local_24[0] = 0x25;
      local_22 = *(undefined1 *)(DAT_80113798 + 0x145);
      local_21 = (undefined1)*(undefined2 *)(DAT_8011379c + 0xa4);
      local_20 = (undefined1)((ushort)*(undefined2 *)(DAT_8011379c + 0xa4) >> 8);
      local_1f = (undefined1)*DAT_801137a0;
      local_1e = (undefined1)((ushort)*DAT_801137a0 >> 8);
      (*DAT_801137a4)(local_28[0],local_24,7,3,100,0);
      uVar3 = *(uint *)(iVar1 + 0x30);
      uVar2 = (*DAT_80113794)(0x26,0);
      *(uint *)(iVar1 + 0x30) = uVar2 | uVar3;
      (*DAT_801137ac)(4,0xfe,0xa6a,0x2f22,2,PTR_DAT_801137a8,0x25,local_18);
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_801137b0 @ 801137b0 */

void FUN_801137b0(char param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = DAT_801137d4;
  if (*DAT_801137d0 != param_1) {
    *DAT_801137d0 = param_1;
    (*DAT_801137d8)(0x27,uVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x801137cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_801137dc @ 801137dc */

ushort FUN_801137dc(void)

{
  undefined4 uVar1;
  ushort uVar2;
  
  uVar1 = (*DAT_8011383c)();
  uVar2 = 0xf;
  if (*(ushort *)(DAT_80113840 + 6) < 0xf) {
    uVar2 = *(ushort *)(DAT_80113840 + 6) & 0xf;
  }
  uVar2 = (*(byte *)(DAT_80113840 + 0x3f) & 1) << 5 | uVar2;
  if ((*(int *)(DAT_80113844 + 0x10) == 2) && (*(byte *)(DAT_80113840 + 0x3f) == 0)) {
    uVar2 = uVar2 | 0xff80;
  }
  (*DAT_80113848)(uVar1);
                    /* WARNING: Treating indirect jump as return */
  return (ushort)(*DAT_8011384c != 0) << 4 | uVar2 & 0xff;
}



/* FUNCTION FUN_80113850 @ 80113850 */

byte FUN_80113850(void)

{
  bool bVar1;
  undefined4 uVar2;
  byte bVar3;
  
  uVar2 = (*DAT_80113928)();
  bVar3 = *(char *)(DAT_8011392c + 0x3c) != '\0';
  if ((*(char *)(DAT_80113930 + 0x171) != '\0') || (*(char *)(DAT_80113930 + 0x16f) != '\0')) {
    bVar3 = 3;
  }
  if (*(int *)(DAT_80113930 + 0x10) != 0) {
    bVar3 = bVar3 | 4;
  }
  bVar1 = *(char *)(DAT_8011392c + 0x10) != '\0' || *(short *)(DAT_8011392c + 0xe) != 0;
  (*DAT_80113934)(uVar2);
                    /* WARNING: Treating indirect jump as return */
  return bVar3 & 0xfe | bVar1 << 3 | bVar3 & 1 | bVar1 | (*(char *)(DAT_80113938 + 3) != '\0') << 4
         | (*(char *)(DAT_8011392c + 0xf) != '\0') << 5 |
         (*(char *)(DAT_8011392c + 0x10) != '\0') << 6 |
         (*(char *)(DAT_8011392c + 0xe) != '\0') << 7;
}



/* FUNCTION FUN_8011393c @ 8011393c */

/* WARNING: Removing unreachable block (ram,0x801139be) */

undefined4 FUN_8011393c(uint *param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ushort local_10 [2];
  undefined4 local_c [2];
  
  cVar1 = (char)*param_1;
  if (cVar1 == '0') {
    return 0;
  }
  if (cVar1 == '#') {
    (*DAT_80113a18)(0x23,DAT_80113a14);
    return 1;
  }
  if (cVar1 != 'B') {
    if (cVar1 != 'C') {
      return 0;
    }
    uVar5 = *param_1;
    uVar6 = 0x695;
    uVar4 = param_1[1];
    uVar7 = 0x2f21;
    goto LAB_80113a02;
  }
  local_c[0] = *DAT_80113a1c;
  (*DAT_80113a20)(local_c);
  iVar3 = DAT_80113a24;
  *(short *)(DAT_80113a24 + 4) = *(short *)(DAT_80113a24 + 4) + 1;
  if (*(short *)(iVar3 + 2) == 1) {
    iVar3 = (*DAT_80113a28)(0x200);
    if (iVar3 != 0) {
      uVar2 = *(undefined2 *)(DAT_80113a2c + 10);
      goto LAB_80113990;
    }
  }
  else if (*(short *)(iVar3 + 2) == 2) {
    uVar2 = *(undefined2 *)(DAT_80113a2c + 0xc);
LAB_80113990:
    iVar3 = (*DAT_80113a30)(uVar2,local_10);
    if (iVar3 != 0xff) {
      (*DAT_80113a38)(*(undefined1 *)((uint)local_10[0] * 700 + DAT_80113a34 + 0xcc));
    }
  }
  uVar5 = (uint)*(ushort *)(DAT_80113a24 + 4);
  if (uVar5 % 100 != 0) {
    return 1;
  }
  uVar4 = (uint)*(ushort *)(DAT_80113a24 + 2);
  uVar6 = 0x68c;
  uVar7 = 0x2f1b;
LAB_80113a02:
  (*DAT_80113a40)(4,0xfe,uVar6,uVar7,2,PTR_DAT_80113a3c,uVar5,uVar4);
                    /* WARNING: Treating indirect jump as return */
  return 1;
}



/* FUNCTION FUN_80113a44 @ 80113a44 */

void FUN_80113a44(undefined1 *param_1)

{
  int iVar1;
  
  (*DAT_80113a68)();
  iVar1 = DAT_80113a6c;
  *(undefined1 *)(DAT_80113a6c + 0x3e) = *param_1;
  *(undefined1 *)(iVar1 + 0x44) = param_1[9];
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80113a70 @ 80113a70 */

void FUN_80113a70(byte *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ushort local_10 [4];
  
  (*DAT_80113b08)();
  param_1[2] = (*(uint *)(DAT_80113b0c + 0x10) & 3) != 0;
  iVar3 = DAT_80113b10;
  bVar1 = (uint)*(byte *)(DAT_80113b0c + 0x16f) + (uint)*(byte *)(DAT_80113b0c + 0x171) != 0;
  param_1[3] = bVar1;
  iVar2 = DAT_80113b14;
  *param_1 = (byte)((-(uint)*(byte *)(DAT_80113b14 + 0xe) >> 0x1f) << 3) |
             (byte)((-(uint)*(byte *)(DAT_80113b14 + 0x10) >> 0x1f) << 2) |
             (byte)((-(uint)*(byte *)(DAT_80113b14 + 0xf) >> 0x1f) << 1) |
             *(char *)(iVar3 + 10) << 4 | bVar1;
  param_1[9] = 1;
  iVar3 = (*DAT_80113b18)(*(undefined2 *)(iVar2 + 10),local_10);
  if ((iVar3 == 0xff) || (*(char *)(DAT_80113b1c + (uint)local_10[0] * 700 + 0x206) == '\x01')) {
    param_1[9] = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80113b20 @ 80113b20 */

void FUN_80113b20(void)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_20 [4];
  bool local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_18;
  
  uVar1 = (*DAT_80113bc0)();
  local_1c = false;
  if ((uVar1 & 1) != 0) {
    local_1c = *(int *)(DAT_80113bc4 + 4) != 0;
    if (local_1c) {
      *(undefined2 *)(DAT_80113bc4 + 6) = *(undefined2 *)(DAT_80113bc4 + 4);
    }
    *(undefined2 *)(DAT_80113bc4 + 4) = 0;
  }
  local_18 = (*DAT_80113bc8)(uVar1);
  iVar2 = DAT_80113bc4;
  local_1b = (uVar1 & 4) != 0;
  if ((bool)local_1b) {
    *(undefined1 *)(DAT_80113bc4 + 0x41) = 0;
    *(undefined2 *)(iVar2 + 0x1a) = 0xffff;
  }
  iVar2 = DAT_80113bc4;
  local_1a = (uVar1 & 8) != 0;
  if ((bool)local_1a) {
    *(undefined1 *)(DAT_80113bc4 + 0x42) = 0;
    *(undefined2 *)(iVar2 + 0x1c) = 0xffff;
  }
  (*DAT_80113bcc)(auStack_20);
  iVar2 = (*DAT_80113bd0)(auStack_20);
  (*DAT_80113bd4)(auStack_20);
  if (iVar2 != 0) {
    (*DAT_80113bd8)(0x27,iVar2);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80113bdc @ 80113bdc */

void FUN_80113bdc(void)

{
  int iVar1;
  code *pcVar2;
  
  if (*(char *)(DAT_80113c2c + 0x10) == '\0') {
    pcVar2 = DAT_80113c34;
  }
  else {
    pcVar2 = DAT_80113c30;
  }
  (*pcVar2)(0x10);
  iVar1 = DAT_80113c2c;
  (*(code *)*DAT_80113c38)(400,0);
  (*DAT_80113c3c)(*(undefined2 *)(iVar1 + 8));
  (*DAT_80113c40)();
  (*DAT_80113c44)();
  (*DAT_80113c4c)(0x27,DAT_80113c48);
  (*DAT_80113c50)(*(undefined2 *)(iVar1 + 10));
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80113c54 @ 80113c54 */

void FUN_80113c54(void)

{
  undefined2 *puVar1;
  
  (*DAT_80113c84)();
  puVar1 = DAT_80113c88;
  *DAT_80113c88 = 10;
  puVar1[1] = 0x28;
  puVar1[2] = 0x50;
  puVar1[3] = 0x50;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  *(undefined2 *)(DAT_80113c8c + 0x16) = 0;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80113c90 @ 80113c90 */

void FUN_80113c90(void)

{
  if (*DAT_80113cb8 != -1) {
    *(undefined4 *)(DAT_80113cbc + *DAT_80113cb8 * 0x1c + 0xc) = DAT_80113cc0;
  }
  (*DAT_80113cc4)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80113cc8 @ 80113cc8 */

void FUN_80113cc8(void)

{
  uint uVar1;
  int iVar2;
  
  (*DAT_80113cfc)();
  uVar1 = 0;
  do {
    iVar2 = DAT_80113d00 + uVar1 * 6;
    *(undefined2 *)(iVar2 + 8) = 0xff;
    *(undefined2 *)(iVar2 + 10) = 0xffff;
    *(undefined1 *)(iVar2 + 0xc) = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80113d04 @ 80113d04 */

void FUN_80113d04(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  
  *DAT_80113d88 = DAT_80113d84;
  *DAT_80113d90 = DAT_80113d8c;
  *DAT_80113d98 = DAT_80113d94;
  puVar1 = DAT_80113d9c;
  *DAT_80113d9c = DAT_80113da0;
  puVar1[1] = DAT_80113da4;
  puVar1[2] = PTR_LAB_80112928_1_80113da8;
  puVar1[3] = DAT_80113dac;
  puVar1[4] = PTR_LAB_8011293c_1_80113db0;
  puVar1[5] = PTR_LAB_801129dc_1_80113db4;
  *DAT_80113dbc = DAT_80113db8;
  *DAT_80113dc4 = DAT_80113dc0;
  *DAT_80113dc8 = 0;
  pcVar2 = DAT_80113dd4;
  *DAT_80113dd0 = DAT_80113dcc;
  (*pcVar2)();
  *DAT_80113ddc = DAT_80113dd8;
  (*pcVar2)();
  *DAT_80113de0 = 0;
  *DAT_80113de4 = 0xffff;
  *(undefined1 *)(DAT_80113de8 + 0x42) = 0;
  iVar3 = DAT_80113dec;
  *(undefined2 *)(DAT_80113dec + 0x20) = 7;
  *(undefined2 *)(iVar3 + 0x22) = 1;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80113df0 @ 80113df0 */

void FUN_80113df0(void)

{
  int *piVar1;
  
  (*DAT_80113e80)();
  if ((*(uint *)(DAT_80113e84 + 0xd8) & DAT_80113e88) != 0) {
    if (*DAT_80113e8c != -1) {
      (*DAT_80113e90)();
    }
    (*DAT_80113e98)(1,DAT_80113e8c,DAT_80113e94,0,0);
    piVar1 = DAT_80113e8c;
    (*DAT_80113ea0)(*DAT_80113e8c,*DAT_80113e9c);
    if (*(char *)(DAT_80113ea4 + 0x10b) == '\0') {
      (*DAT_80113eac)(2,0xfe,0x3b3,0x2ee5,1,PTR_DAT_80113ea8,*piVar1);
    }
    (*DAT_80113eb0)();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80113eb4 @ 80113eb4 */

void FUN_80113eb4(void)

{
  return;
}



/* FUNCTION FUN_80113eb8 @ 80113eb8 */

undefined4 FUN_80113eb8(int param_1)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  int iVar7;
  ushort uVar8;
  
  pbVar2 = DAT_80113fec;
  bVar4 = *(byte *)(param_1 + 2);
  pbVar2[0xc] = 0xff;
  pbVar2[0xd] = 0xff;
  pbVar2[1] = 0;
  pbVar2[9] = 0;
  pbVar2[10] = 0;
  bVar1 = *(byte *)(param_1 + 3);
  pbVar2[2] = 0;
  pbVar2[6] = 0xff;
  pbVar2[7] = 0xff;
  pbVar2[8] = bVar1;
  iVar7 = DAT_80113ff0;
  *(undefined2 *)(DAT_80113ff0 + 10) = 0xffff;
  *(undefined2 *)(iVar7 + 0xc) = 0xffff;
  *(undefined2 *)(iVar7 + 8) = 0xffff;
  bVar1 = *(byte *)(param_1 + (uint)bVar4 + 2);
  for (uVar3 = 0; pbVar2 = DAT_80113fec, (int)uVar3 < (int)(bVar4 - 2); uVar3 = uVar3 + 3 & 0xff) {
    iVar7 = param_1 + uVar3;
    bVar5 = *(byte *)(iVar7 + 6);
    uVar6 = (*(byte *)(iVar7 + 5) & 0xf) << 8 | (ushort)*(byte *)(iVar7 + 4);
    DAT_80113fec[2] = (bVar5 >> 1 & 1) + DAT_80113fec[2];
    pbVar2[1] = (bVar5 >> 4 & 1) + pbVar2[1];
    uVar8 = uVar6;
    if ((bVar5 & 1) == 0) {
      uVar8 = *(ushort *)(pbVar2 + 6);
    }
    *(ushort *)(DAT_80113fec + 6) = uVar8;
    iVar7 = DAT_80113ff0;
    uVar8 = uVar6;
    if ((bVar5 >> 1 & 1) == 0) {
      uVar8 = *(ushort *)(DAT_80113ff0 + 8);
    }
    *(ushort *)(DAT_80113ff0 + 8) = uVar8;
    uVar8 = uVar6;
    if ((bVar5 >> 3 & 1) == 0) {
      uVar8 = *(ushort *)(iVar7 + 0xc);
    }
    *(ushort *)(DAT_80113ff0 + 0xc) = uVar8;
    if (((bVar5 >> 2 & 1) == 0) || (uVar8 = uVar6, (char)bVar5 < '\0')) {
      uVar8 = *(ushort *)(DAT_80113ff0 + 10);
    }
    *(ushort *)(DAT_80113ff0 + 10) = uVar8;
    if ((bVar5 & 0x84) == 0x84) {
      DAT_80113fec[9] = 1;
    }
    if (((bVar5 >> 2 & 1) == 0) || (-1 < (char)bVar5)) {
      uVar6 = *(ushort *)(DAT_80113fec + 0xc);
    }
    *(ushort *)(DAT_80113fec + 0xc) = uVar6;
  }
  DAT_80113fec[3] = bVar1 & 1;
  iVar7 = DAT_80113ff0;
  *(byte *)(DAT_80113ff0 + 0x10) = bVar1 >> 2 & 1;
  *(byte *)(iVar7 + 0xe) = bVar1 >> 3 & 1;
  bVar5 = bVar1 >> 5 & 1;
  bVar4 = bVar1 >> 6 & 1;
  *(byte *)(iVar7 + 0xf) = bVar1 >> 1 & 1 | bVar5 | bVar4;
  pbVar2[4] = bVar5;
  *pbVar2 = bVar4;
  if (pbVar2[2] == 0) {
    *(undefined1 *)(iVar7 + 0x40) = 0;
  }
  if (*(char *)(DAT_80113ff0 + 0x10) == '\0') {
    *DAT_80113ff4 = 0;
  }
  return 0;
}



/* FUNCTION FUN_80113ff8 @ 80113ff8 */

undefined4 FUN_80113ff8(int param_1)

{
  *(undefined1 *)(DAT_80114028 + 0xe) = *(undefined1 *)(param_1 + 3);
  (*DAT_80114034)(1,0xf9,0x16c,0x4a3a,1,PTR_DAT_8011402c,*(undefined1 *)(DAT_80114030 + 0x11));
                    /* WARNING: Treating indirect jump as return */
  return 0;
}



/* FUNCTION FUN_80114038 @ 80114038 */

void FUN_80114038(void)

{
  return;
}



/* FUNCTION FUN_8011404c @ 8011404c */

void FUN_8011404c(uint param_1,uint *param_2,uint *param_3,undefined4 *param_4,byte param_5,
                 byte param_6,uint *param_7)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  code *UNRECOVERED_JUMPTABLE;
  uint local_88 [4];
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  uint local_5c [4];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  uint *local_30;
  uint *local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint *local_18;
  uint *local_14;
  
  local_20 = (uint)param_5;
  local_1c = (uint)param_6;
  local_24 = (uint)*DAT_80114334;
  puVar7 = (uint *)0x0;
  local_2c = (uint *)0x0;
  local_30 = (uint *)0xffffffff;
  local_28 = 0;
  uVar8 = 0;
  local_14 = param_2;
  do {
    if ((((int)local_24 >> (uVar8 & 0x1f) & 1U) != 0) &&
       (uVar1 = (*(code *)*DAT_80114338)(uVar8 * 0x14 & 0xff), (uVar1 & 0xf) == 3)) {
      if ((local_20 == 1) && (uVar8 == local_1c)) {
        *param_7 = uVar1 >> 4 & DAT_8011433c | DAT_80114340 & param_1;
      }
      else if (((int)(uint)*(ushort *)(DAT_80114344 + 0x1d2) >> (uVar8 & 0x1f) & 1U) == 0) {
        (*DAT_80114350)(2,0xf8,0x275,0x23ae,3,PTR_DAT_8011434c,0xdd,
                        *(undefined2 *)(DAT_80114348 + uVar8 * 0x1d8 + 0x22),local_14);
      }
      else {
        uVar2 = 0;
        uVar4 = (uint)*(ushort *)(DAT_80114348 + uVar8 * 0x1d8 + 0x22);
        puVar3 = (uint *)(uVar4 << 1);
        if ((uVar4 != 0) && (local_14 != (uint *)0x0)) {
          if (local_14 < puVar3) {
LAB_80114132:
            if (local_14 == (uint *)0x0) {
              trap(7);
            }
            else {
              uVar2 = (uint)puVar3 % (uint)local_14;
            }
            if (uVar2 != 0) goto LAB_80114164;
          }
          else {
            if (uVar4 == 0) {
              trap(7);
            }
            else {
              uVar2 = (uint)local_14 % (uint)puVar3;
            }
            if (uVar2 != 0) {
              if (puVar3 < local_14) goto LAB_80114164;
              goto LAB_80114132;
            }
          }
          uVar1 = uVar1 >> 4 & DAT_8011433c | DAT_80114340 & param_1;
          if (puVar3 < local_30) {
            local_30 = puVar3;
            local_2c = puVar7;
            local_28 = uVar1;
          }
          local_88[(int)puVar7] = uVar1;
          puVar7 = (uint *)((int)puVar7 + 1U & 0xff);
        }
      }
    }
LAB_80114164:
    uVar8 = uVar8 + 1 & 0xff;
  } while (uVar8 < 0xb);
  (*DAT_80114350)(4,0xf8,0x299,0x23b7,0xc,PTR_DAT_8011434c,local_88[0],local_88[1],local_88[2],
                  local_88[3],local_78,local_74,local_70,local_6c,local_2c,local_30,local_28,
                  local_14);
  if (local_14 < local_30) {
    local_30 = local_14;
  }
  *param_4 = local_30;
  if (puVar7 == (uint *)0x0) {
    *param_3 = 0;
    uVar5 = 0x2a8;
    uVar6 = 0xd97;
    uVar8 = 0;
  }
  else {
    if (puVar7 != (uint *)0x1) {
      uVar8 = 0;
      for (puVar3 = (uint *)0x0; puVar3 < puVar7; puVar3 = (uint *)((int)puVar3 + 1U & 0xff)) {
        if (puVar3 != local_2c) {
          local_18 = local_88;
          local_14 = puVar3;
          uVar1 = (*(code *)*DAT_80114354)(local_30,local_28,local_18[(int)puVar3]);
          local_18[uVar8 + 0xb] = uVar1;
          uVar8 = uVar8 + 1 & 0xff;
          puVar3 = local_14;
        }
      }
      (*DAT_80114358)(local_5c,uVar8);
      (*DAT_80114350)(4,0xf8,0x2c9,0x23b5,10,PTR_DAT_8011434c,local_5c[0],local_5c[1],local_5c[2],
                      local_5c[3],local_4c,local_48,local_44,local_40,puVar7,uVar8);
      local_14 = (uint *)0x0;
      uVar1 = 0;
      for (uVar2 = 0; uVar2 < uVar8; uVar2 = uVar2 + 1 & 0xff) {
        if (uVar2 == 0) {
          uVar4 = local_5c[0];
        }
        else {
          uVar4 = local_5c[uVar2] - local_5c[uVar2 - 1];
        }
        if ((uVar1 < uVar4) && (uVar1 = uVar4, uVar2 != 0)) {
          local_14 = (uint *)local_5c[uVar2 - 1];
        }
      }
      local_2c = local_88 + (uVar2 - 1);
      uVar8 = (int)local_30 - local_5c[uVar2 - 1];
      (*DAT_80114350)(4,0xf8,0x2e5,0xd96,5,PTR_DAT_8011434c,param_1,uVar8,uVar1,local_14,uVar2);
      puVar7 = local_14;
      if (uVar1 < uVar8) {
        puVar7 = (uint *)local_2c[0xb];
        uVar1 = uVar8;
      }
      uVar8 = (int)puVar7 + (uVar1 >> 1) + local_28;
      *param_3 = uVar8;
      if (uVar8 < param_1) {
        *param_3 = 0;
      }
      goto LAB_80114328;
    }
    uVar8 = ((uint)local_30 >> 1) + local_28;
    *param_3 = uVar8;
    uVar5 = 0x2b0;
    uVar6 = 0xd98;
  }
  (*DAT_80114350)(5,0xf8,uVar5,uVar6,1,PTR_DAT_8011434c,uVar8);
LAB_80114328:
                    /* WARNING: Could not recover jumptable at 0x8011432e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011435c @ 8011435c */

void FUN_8011435c(undefined2 *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  ushort uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  code *pcVar7;
  uint uVar8;
  code *pcVar9;
  code *pcVar10;
  undefined4 uVar11;
  uint uVar12;
  code *UNRECOVERED_JUMPTABLE;
  char local_a0 [4];
  undefined1 auStack_9c [39];
  byte local_75;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  code *local_24;
  int local_20;
  code *local_1c;
  code *local_18;
  
  local_a0[0] = '\x12';
  iVar5 = (*DAT_80114910)(1);
  if ((iVar5 == 0) || (((byte)DAT_80114914[0x1a4] & 1) != 0)) {
LAB_80114578:
    local_a0[0] = '\f';
    uVar11 = 0;
LAB_80114706:
    uVar12 = 0xb;
  }
  else {
    pcVar7 = (code *)(uint)*(ushort *)((int)param_1 + 3);
    local_3c = (uint)*(byte *)((int)param_1 + 7);
    local_40 = (uint)*(byte *)(param_1 + 4);
    local_38 = (uint)*(byte *)((int)param_1 + 0xf);
    local_58 = (uint)*(byte *)((int)param_1 + 0x13);
    uVar3 = param_1[8];
    local_28 = (uint)*(byte *)(param_1 + 10);
    local_48 = (uint)*(byte *)((int)param_1 + 0x15);
    local_2c = (uint)*(byte *)(param_1 + 0xb);
    local_4c = (uint)*(byte *)((int)param_1 + 0x17);
    local_30 = (uint)*(byte *)(param_1 + 0xc);
    local_50 = (uint)*(byte *)((int)param_1 + 0x19);
    local_34 = (uint)*(byte *)(param_1 + 0xd);
    local_54 = (uint)*(byte *)((int)param_1 + 0x1b);
    if ((0x3ffc < ((uint)(pcVar7 + -4) & 0xffff)) ||
       (((pcVar10 = (code *)(uint)*(ushort *)((int)param_1 + 5), pcVar10 < (code *)0x4 ||
         ((code *)0x4000 < pcVar10)) || (pcVar7 < pcVar10)))) {
      uVar11 = 1;
      goto LAB_80114706;
    }
    pcVar9 = (code *)(uint)*(byte *)(param_1 + 9);
    iVar5 = (int)param_1 + 3;
    if (local_3c != 1) {
      local_24 = (code *)(uint)*(byte *)(param_1 + 9);
      local_20 = (int)param_1 + 3;
      local_1c = pcVar10;
      local_18 = pcVar7;
      (*DAT_80114918)(auStack_9c);
      if (((local_75 & 4) == 0) || (local_40 < 2)) {
        pcVar7 = local_18;
        pcVar9 = local_24;
        iVar5 = local_20;
        pcVar10 = local_1c;
        if (local_3c < 2) goto LAB_8011444c;
        goto LAB_801146f8;
      }
      uVar11 = 9;
      goto LAB_80114706;
    }
LAB_8011444c:
    if ((3 < local_40) || (3 < local_38)) {
LAB_801146f8:
      uVar11 = 2;
      goto LAB_80114706;
    }
    local_44 = (uint)uVar3;
    if ((((0xc7a < (local_44 - 6 & 0xffff)) ||
         (local_58 = (local_58 << 8 | (uint)pcVar9) & 0xffff, local_58 < 6)) || (0xc80 < local_58))
       || (local_58 < local_44)) {
      uVar11 = 3;
      goto LAB_80114706;
    }
    uVar11 = 4;
    local_48 = (local_48 << 8 | local_28) & 0xffff;
    if (499 < local_48) goto LAB_80114706;
    local_4c = (local_4c << 8 | local_2c) & 0xffff;
    if ((0xc76 < (local_4c - 10 & 0xffff)) ||
       (uVar12 = local_48 + 1, local_4c <= uVar12 * (local_58 >> 3))) {
      uVar11 = 6;
      goto LAB_80114706;
    }
    if (((*(byte *)(DAT_8011491c + 0x34) & 1) != 0) && (pcVar10 < (code *)((uint)pcVar7 >> 2))) {
      pcVar7 = (code *)(((uint)pcVar10 & 0x3fff) << 2);
    }
    uVar6 = (uint)(*(byte *)(DAT_80114920 + 0xe3) >> 5) * 0xc;
    if ((uint)((int)pcVar7 - (int)pcVar10) < uVar6) {
      pcVar7 = (code *)((uint)(pcVar7 + uVar6) & 0xffff);
    }
    local_50 = local_50 << 8 | local_30;
    local_54 = local_54 << 8 | local_34;
    if ((local_54 < local_50) || ((int)(local_58 - 1) < (int)(local_50 >> 1))) {
      uVar11 = 7;
      goto LAB_80114706;
    }
    if (local_48 != 0) {
      uVar11 = 8;
      if (uVar12 == 0) {
        trap(7);
      }
      else {
        uVar6 = (local_4c << 3) / uVar12;
      }
      if ((uVar6 & 0xffff) < local_44) goto LAB_80114706;
    }
    local_20 = iVar5;
    local_1c = pcVar10;
    local_18 = pcVar7;
    iVar5 = (*DAT_80114924)(4,0);
    if (iVar5 == 0) goto LAB_80114578;
    uVar12 = (*DAT_80114928)();
    if (uVar12 < 8) {
      uVar11 = (*DAT_80114934)();
      pcVar7 = DAT_80114914;
      *(undefined4 *)(DAT_80114914 + 0x1b8) = uVar11;
      *(short *)(pcVar7 + 0x1a6) = (short)local_18;
      *(short *)(pcVar7 + 0x1a8) = (short)local_1c;
      pcVar7[0x1a4] =
           (code)((byte)pcVar7[0x1a4] & 199 | (byte)((local_3c & 1) << 5) |
                 (byte)((local_40 & 3) << 3));
      local_18 = (code *)0x3;
      (*DAT_8011493c)(DAT_80114938,local_20 + 6,6);
      pcVar7[0x1a4] = (code)((byte)pcVar7[0x1a4] & 0xf9 | (byte)(((uint)local_18 & local_38) << 1));
      *(undefined2 *)(pcVar7 + 0x1aa) = (undefined2)local_44;
      pcVar10 = (code *)*DAT_80114940;
      *(undefined2 *)(pcVar7 + 0x1ac) = (undefined2)local_58;
      uVar6 = (*pcVar10)(local_58,local_44);
      pbVar4 = DAT_80114944;
      *(undefined2 *)(pcVar7 + 0x1ae) = (undefined2)local_48;
      bVar1 = *pbVar4;
      *(short *)(pcVar7 + 0x1cc) = (short)uVar6;
      *(ushort *)(pcVar7 + 0x1a4) = *(ushort *)(pcVar7 + 0x1a4) & 0xfe3f | (bVar1 & 7) << 6;
      *(undefined2 *)(pcVar7 + 0x1b0) = (undefined2)local_4c;
      pcVar7 = DAT_80114914;
      if (local_54 == 0) {
        local_54 = (uVar6 - 1) * 2 & 0xffff;
      }
      if (local_50 == 0) {
        local_50 = local_54;
      }
      *(undefined2 *)(DAT_80114914 + 0x1b2) = (undefined2)local_50;
      *(undefined2 *)(pcVar7 + 0x1b4) = (undefined2)local_54;
      iVar5 = uVar6 - 1;
      uVar8 = local_50;
      if (iVar5 * 2 < (int)local_50) {
        uVar8 = iVar5 * 2;
      }
      *(short *)(pcVar7 + 0x1ce) = (short)uVar8;
      pcVar7 = DAT_80114914;
      *(short *)(DAT_80114914 + 0x1bc) = (short)(uVar6 >> 1);
      if (8 < iVar5) {
        iVar5 = 8;
      }
      pcVar7[0x1be] = SUB41(iVar5,0);
      pcVar10 = DAT_80114914;
      pcVar7 = DAT_80114914 + 0x1a4;
      DAT_80114914[0x1c5] = SUB41(uVar12,0);
      pcVar10[0x1a4] = (code)((byte)*pcVar7 | 1);
      local_a0[0] = '\0';
    }
    else {
      local_a0[0] = '\t';
      (*DAT_80114930)(2,0xf8,0x186,0xc88,0,PTR_DAT_8011492c,0);
    }
    uVar11 = 0;
  }
  (*DAT_80114948)(*param_1,local_a0[0]);
  pbVar4 = DAT_80114950;
  if (local_a0[0] == '\0') {
    uVar6 = *(uint *)(DAT_80114920 + 0xe0);
    if ((uVar6 & 1) != 0) {
      if ((*DAT_8011494c == '\0') && ((uVar6 & 2) == 0)) {
        uVar2 = *(undefined2 *)(DAT_80114914 + 0x1cc);
        *DAT_8011494c = '\x01';
        *pbVar4 = (byte)uVar2;
      }
      if ((uVar6 & 2) == 0) {
        uVar6 = (uint)*DAT_80114950;
      }
      else {
        uVar6 = (uVar6 & 0x3fff) >> 2;
      }
      if (*(ushort *)(DAT_80114914 + 0x1cc) != uVar6) {
        local_18 = DAT_80114914;
        (*DAT_80114930)(2,0xf8,0x1e1,0x101d,3,PTR_DAT_8011492c,uVar12,
                        (uint)*(ushort *)(DAT_80114914 + 0x1cc),uVar6);
        *(ushort *)(local_18 + 0x1cc) = (ushort)*DAT_80114950;
        *DAT_80114954 = (ushort)(1 << (uVar12 & 0x1f)) | *DAT_80114954;
      }
    }
    if (((code *)*DAT_80114958 != (code *)0x0) &&
       (iVar5 = (*(code *)*DAT_80114958)(local_a0), iVar5 != 0)) goto LAB_80114906;
    (*DAT_8011495c)();
    local_24 = DAT_80114914;
    *(undefined2 *)(DAT_80114914 + 0x1f0) = *(undefined2 *)(DAT_80114914 + 0x1bc);
    (*DAT_80114960)(uVar12);
    *(undefined2 *)(local_24 + 0x2100) = *(undefined2 *)(local_24 + 0x2102);
    local_24[0x2104] = (code)0x0;
    if ((*(uint *)(DAT_80114920 + 0xd8) & 0x80) != 0) {
      (*DAT_80114968)(*DAT_80114964,0);
    }
  }
  pcVar7 = DAT_80114914;
  local_18 = DAT_80114930;
  (*DAT_80114930)(3,0xf8,0x20b,0xcb6,0xd,PTR_DAT_8011492c,local_a0[0],uVar11,
                  *(undefined4 *)(DAT_80114914 + 0x1b8),*(undefined2 *)(DAT_80114914 + 0x1a6),
                  *(undefined2 *)(DAT_80114914 + 0x1a8),(byte)DAT_80114914[0x1a4] >> 5 & 1,
                  (byte)DAT_80114914[0x1a4] >> 3 & 3,DAT_80114914[0x1c6],DAT_80114914[0x1c7],
                  DAT_80114914[0x1c8],DAT_80114914[0x1c9],DAT_80114914[0x1ca],DAT_80114914[0x1cb]);
  (*local_18)(3,0xf8,0x213,0xcb7,0xc,PTR_DAT_8011492c,(byte)pcVar7[0x1a4] >> 1 & 3,
              *(ushort *)(pcVar7 + 0x1a4) >> 6 & 7,*(undefined2 *)(pcVar7 + 0x1aa),
              *(undefined2 *)(pcVar7 + 0x1ac),*(undefined2 *)(pcVar7 + 0x1cc),
              *(undefined2 *)(pcVar7 + 0x1bc),pcVar7[0x1be],*(undefined2 *)(pcVar7 + 0x1ae),
              *(undefined2 *)(pcVar7 + 0x1b0),*(undefined2 *)(pcVar7 + 0x1b2),
              *(undefined2 *)(pcVar7 + 0x1b4),*(undefined2 *)(pcVar7 + 0x1ce));
LAB_80114906:
                    /* WARNING: Could not recover jumptable at 0x8011490c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


