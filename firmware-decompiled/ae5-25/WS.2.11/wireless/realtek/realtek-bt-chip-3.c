/* Ghidra decompilation; not original vendor source. */
/* Program: realtek-bt-chip-3.IMEM.bin | Language: MIPS:LE:32:16e */

/* FUNCTION FUN_80113730 @ 80113730 */

void FUN_80113730(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  
  iVar2 = DAT_80113a6c;
  uVar5 = *(undefined4 *)(PTR_DAT_80113a64 + 4);
  *DAT_80113a68 = (short)((uint)uVar5 >> 0x10);
  *DAT_80113a70 = (short)uVar5;
  (*DAT_80113a74)();
  (*DAT_80113a78)();
  *DAT_80113a7c = DAT_80113a80;
  *DAT_80113a84 = DAT_80113a88;
  *(undefined4 *)(iVar2 + 0x14) = DAT_80113a8c;
  *(undefined4 *)(iVar2 + 8) = DAT_80113a90;
  *(undefined4 *)(iVar2 + 0x180) = DAT_80113a94;
  *(undefined4 *)(iVar2 + 0xe4) = DAT_80113a98;
  iVar3 = DAT_80113aa4;
  *DAT_80113aa0 = PTR_LAB_8011583c_1_80113a9c;
  uVar5 = *(undefined4 *)(iVar3 + 0xd8);
  *(byte *)(iVar3 + 0xd8) = (byte)uVar5 & 0xfe;
  *(char *)(iVar3 + 0xd9) = (char)((uint)uVar5 >> 8);
  *(char *)(iVar3 + 0xda) = (char)((uint)uVar5 >> 0x10);
  *(char *)(iVar3 + 0xdb) = (char)((uint)uVar5 >> 0x18);
  *DAT_80113aac = PTR_LAB_80113d04_1_80113aa8;
  *DAT_80113ab0 = DAT_80113ab4;
  *DAT_80113ab8 = DAT_80113abc;
  *DAT_80113ac0 = DAT_80113ac4;
  *DAT_80113ac8 = DAT_80113acc;
  *DAT_80113ad0 = DAT_80113ad4;
  *DAT_80113ad8 = DAT_80113adc;
  *DAT_80113ae0 = DAT_80113ae4;
  *DAT_80113ae8 = PTR_LAB_80113d6c_1_80113aec;
  *DAT_80113af0 = DAT_80113af4;
  *DAT_80113af8 = PTR_LAB_801157e4_1_80113afc;
  *DAT_80113b00 = PTR_LAB_80113cf4_1_80113b04;
  *DAT_80113b08 = DAT_80113b0c;
  *DAT_80113b10 = PTR_LAB_80115cb0_1_80113b14;
  *DAT_80113b1c = PTR_LAB_80114100_1_80113b18;
  (*DAT_80113b20)();
  *DAT_80113b24 = DAT_80113b28;
  *DAT_80113b2c = DAT_80113b30;
  *DAT_80113b34 = DAT_80113b38;
  *DAT_80113b3c = PTR_LAB_80113d48_1_80113b40;
  *DAT_80113b44 = DAT_80113b48;
  *DAT_80113b4c = DAT_80113b50;
  uVar5 = DAT_80113b54;
  *(undefined1 *)(iVar3 + 0x128) = 0;
  *DAT_80113b58 = uVar5;
  (*DAT_80113b5c)();
  *DAT_80113b60 = PTR_LAB_80113df0_1_80113b64;
  *DAT_80113b68 = DAT_80113b6c;
  *DAT_80113b70 = 0;
  *(undefined1 *)(iVar3 + 0x6b) = 0x71;
  *(undefined1 *)(iVar3 + 0x73) = 0x71;
  *(undefined1 *)(iVar3 + 0x75) = 0x71;
  *(undefined1 *)(iVar3 + 0x11d) = 0x71;
  *(undefined4 *)(iVar2 + 0x74) = DAT_80113b74;
  *(undefined4 *)(iVar2 + 0xcc) = DAT_80113b78;
  uVar5 = DAT_80113b7c;
  *(undefined1 *)(iVar3 + 0x6a) = 0x82;
  *(undefined1 *)(iVar3 + 0x72) = 0x82;
  *(undefined1 *)(iVar3 + 0x74) = 0x82;
  *(undefined1 *)(iVar3 + 0x11c) = 0x82;
  *(undefined4 *)(iVar2 + 0x13c) = uVar5;
  *DAT_80113b84 = DAT_80113b80;
  (*DAT_80113b88)();
  (*DAT_80113b8c)();
  *DAT_80113b90 = PTR_LAB_8011592c_1_80113b94;
  *(byte *)(iVar3 + 0xed) = *(byte *)(iVar3 + 0xed) | 1;
  uVar6 = CONCAT13(*(undefined1 *)(iVar3 + 0xdb),
                   CONCAT12(*(undefined1 *)(iVar3 + 0xda),
                            CONCAT11(*(undefined1 *)(iVar3 + 0xd9),*(undefined1 *)(iVar3 + 0xd8))))
          | DAT_80113b98;
  *(char *)(iVar3 + 0xd8) = (char)uVar6;
  *(char *)(iVar3 + 0xdb) = (char)(uVar6 >> 0x18);
  bVar1 = *DAT_80113b9c;
  *(char *)(iVar3 + 0xd9) = (char)(uVar6 >> 8);
  *(char *)(iVar3 + 0xda) = (char)(uVar6 >> 0x10);
  if ((bVar1 & 6) == 6) {
    (*DAT_80113ba0)(0x14);
  }
  *DAT_80113ba4 = DAT_80113ba8;
  *DAT_80113bac = DAT_80113bb0;
  *DAT_80113bb4 = PTR_LAB_80113dc8_1_80113bb8;
  *(undefined4 *)(iVar2 + 0x7c) = DAT_80113bbc;
  *DAT_80113bc0 = 0;
  *DAT_80113bc4 = 0;
  *DAT_80113bcc = PTR_LAB_80113dec_1_80113bc8;
  *DAT_80113bd0 = 0;
  *DAT_80113bd4 = 0;
  *DAT_80113bd8 = DAT_80113bdc;
  *DAT_80113be0 = DAT_80113be4;
  *(byte *)(iVar3 + 0x129) = *(byte *)(iVar3 + 0x129) & 0xf9;
  *DAT_80113bec = DAT_80113be8;
  *DAT_80113bf0 = DAT_80113bf4;
  *DAT_80113bf8 = DAT_80113bfc;
  *(undefined1 *)(DAT_80113c00 + 0xd) = 0x15;
  *DAT_80113c04 = DAT_80113c08;
  *(undefined1 *)(iVar3 + 0xae) = 0x16;
  *(undefined1 *)(iVar3 + 0xac) = 0x16;
  uVar5 = DAT_80113c0c;
  *(undefined1 *)(iVar3 + 0x281) = *(undefined1 *)(iVar3 + 0x40e);
  *DAT_80113c10 = uVar5;
  *DAT_80113c14 = DAT_80113c18;
  *DAT_80113c1c = PTR_LAB_80115c78_1_80113c20;
  *DAT_80113c24 = DAT_80113c28;
  *DAT_80113c2c = PTR_LAB_801158fc_1_80113c30;
  *(undefined **)(iVar2 + 0x38) = PTR_LAB_80116500_1_80113c34;
  *DAT_80113c3c = DAT_80113c38;
  *DAT_80113c40 = DAT_80113c44;
  uVar5 = DAT_80113c4c;
  iVar4 = DAT_80113c48;
  *(undefined1 *)(iVar3 + 0xaf) = 0;
  *(undefined1 *)(iVar3 + 0xad) = 0;
  *(undefined4 *)(iVar4 + 0x14) = uVar5;
  *(undefined4 *)(iVar2 + 0xb4) = DAT_80113c50;
  *DAT_80113c58 = DAT_80113c54;
  *DAT_80113c5c = DAT_80113c60;
  *DAT_80113c64 = PTR_LAB_80115fac_1_80113c68;
  *(undefined1 *)(iVar3 + 0x10e) = 0x36;
  *(undefined1 *)(iVar3 + 0x10f) = 0x95;
  *DAT_80113c70 = DAT_80113c6c;
  *(undefined4 *)(iVar2 + 0x108) = DAT_80113c74;
  *DAT_80113c7c = DAT_80113c78;
  *DAT_80113c80 = DAT_80113c84;
  *(undefined4 *)(iVar2 + 0x104) = DAT_80113c88;
  *DAT_80113c90 = DAT_80113c8c;
  *DAT_80113c94 = DAT_80113c98;
  *DAT_80113c9c = DAT_80113ca0;
  *DAT_80113ca4 = PTR_LAB_80113eb4_1_80113ca8;
  *DAT_80113cac = DAT_80113cb0;
  *DAT_80113cb4 = DAT_80113cb8;
  *DAT_80113cbc = DAT_80113cc0;
  *DAT_80113cc4 = 0;
  iVar2 = DAT_80113cc8;
  *(undefined **)(DAT_80113cc8 + 0xb0) = PTR_LAB_8011d2ec_1_80113ccc;
  *(undefined **)(iVar2 + 0xa0) = PTR_LAB_8011d2f8_1_80113cd0;
  *DAT_80113cd4 = DAT_80113cd8;
  *DAT_80113cdc = DAT_80113ce0;
  *DAT_80113ce4 = DAT_80113ce8;
  *DAT_80113cec = DAT_80113cf0;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80113d50 @ 80113d50 */

undefined4 FUN_80113d50(void)

{
  (*DAT_80113d68)();
                    /* WARNING: Treating indirect jump as return */
  return 0;
}



/* FUNCTION FUN_80113dd8 @ 80113dd8 */

void FUN_80113dd8(void)

{
  (*DAT_80113de8)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80113e50 @ 80113e50 */

void FUN_80113e50(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*DAT_80113ea8 & 0x4000) != 0) {
    (*(code *)*DAT_80113eac)(0x5e,*DAT_80113ea8 & 0xbfff);
  }
  if ((*DAT_80113eb0 & 0x100) != 0) {
    (*(code *)*DAT_80113eac)(0x120,*DAT_80113eb0 & 0xfeff);
  }
                    /* WARNING: Could not recover jumptable at 0x80113ea4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80113ed4 @ 80113ed4 */

undefined4 FUN_80113ed4(int param_1,byte *param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  byte bVar4;
  
  puVar2 = DAT_80113f7c;
  bVar4 = *param_2;
  if (*(short *)(param_1 + 3) == -0x369) {
    uVar1 = DAT_80113f7c[7];
    iVar3 = param_1 + (uint)bVar4;
    bVar4 = bVar4 + 0x10;
    *(char *)(iVar3 + 2) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar3 + 3) = (char)uVar1;
    uVar1 = puVar2[6];
    *(char *)(iVar3 + 4) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar3 + 5) = (char)uVar1;
    uVar1 = puVar2[5];
    *(char *)(iVar3 + 6) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar3 + 7) = (char)uVar1;
    uVar1 = puVar2[4];
    *(char *)(iVar3 + 8) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar3 + 9) = (char)uVar1;
    uVar1 = puVar2[3];
    *(char *)(iVar3 + 10) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar3 + 0xb) = (char)uVar1;
    uVar1 = puVar2[2];
    *(char *)(iVar3 + 0xc) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar3 + 0xd) = (char)uVar1;
    uVar1 = puVar2[1];
    *(char *)(iVar3 + 0xf) = (char)uVar1;
    *(char *)(iVar3 + 0xe) = (char)((ushort)uVar1 >> 8);
    uVar1 = *puVar2;
    *(char *)(iVar3 + 0x10) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar3 + 0x11) = (char)uVar1;
  }
  else {
    if (*(short *)(param_1 + 3) != -0x2ad) {
      return 0;
    }
    (*DAT_80113f78)(param_1 + bVar4 + 2,0,0x18);
    *(undefined1 *)(param_1 + 0xf) = 1;
    *(undefined1 *)(param_1 + 0xe) = 0;
    bVar4 = bVar4 + 0x18;
  }
  *(byte *)(param_1 + 1) = bVar4;
  *param_2 = bVar4;
                    /* WARNING: Treating indirect jump as return */
  return 1;
}



/* FUNCTION FUN_80113f80 @ 80113f80 */

void FUN_80113f80(void)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = (*DAT_80113fcc)();
  uVar2 = 0;
  if ((*DAT_80113fd0 & 4) != 0) {
    uVar2 = *DAT_80113fd4;
  }
  *DAT_80113fd4 = 0;
  *DAT_80113fd8 = uVar2 & 0xffff0000 | *DAT_80113fd8 & 0xffff;
  (*DAT_80113fdc)(0);
  (*DAT_80113fe0)(uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80113fe4 @ 80113fe4 */

void FUN_80113fe4(int param_1,int param_2,int param_3,byte *param_4)

{
  char cVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar2 = DAT_801140ec;
  iVar6 = (param_3 << 0x19) >> 0x18;
  iVar12 = param_1 + param_2;
  uVar7 = (uint)*(byte *)(iVar12 + 0x18a);
  cVar1 = *(char *)(DAT_801140f0 + 0x2d);
  if (param_3 == 0x7f) {
    uVar3 = *(undefined1 *)(DAT_801140f4 + 0x40b);
  }
  else {
    uVar11 = uVar7 + param_3 * 2;
    pcVar8 = (code *)*DAT_801140ec;
    *(char *)(iVar12 + 0x18a) = (char)uVar11;
    iVar9 = (*pcVar8)(uVar11 & 0xff,0);
    iVar10 = (*(code *)*puVar2)(uVar7,0);
    if (iVar9 - iVar10 == param_3) goto LAB_8011401e;
    if (iVar6 < 1) {
      uVar3 = *(undefined1 *)(DAT_801140f4 + 0x40c);
    }
    else {
      uVar3 = *(undefined1 *)(DAT_801140f4 + 0x40b);
    }
  }
  *(undefined1 *)(iVar12 + 0x18a) = uVar3;
LAB_8011401e:
  iVar9 = DAT_801140f4;
  param_1 = param_1 + param_2;
  if (*(byte *)(DAT_801140f4 + 0x40b) <= *(byte *)(param_1 + 0x18a)) {
    *(byte *)(param_1 + 0x18a) = *(byte *)(DAT_801140f4 + 0x40b);
    *param_4 = *param_4 | 2;
  }
  if (*(byte *)(param_1 + 0x18a) <= *(byte *)(iVar9 + 0x40c)) {
    *(byte *)(param_1 + 0x18a) = *(byte *)(iVar9 + 0x40c);
    *param_4 = *param_4 | 1;
  }
  cVar4 = (*(code *)*puVar2)(*(undefined1 *)(iVar12 + 0x18a),0);
  cVar5 = (*(code *)*puVar2)(uVar7,0);
  param_4[1] = cVar4 - cVar5;
  (*DAT_801140fc)(4,0xfa,0x77bb,0x4e85,5,PTR_DAT_801140f8,param_2,uVar7,
                  *(undefined1 *)(iVar12 + 0x18a),(int)cVar1,iVar6);
                    /* WARNING: Could not recover jumptable at 0x801140a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80114118 @ 80114118 */

void FUN_80114118(void)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar2 = DAT_80114164;
  iVar1 = DAT_80114160;
  if (*(short *)(DAT_80114160 + 0x1a) == -1) {
    *(undefined1 *)(DAT_80114160 + 0x41) = 1;
    *(undefined2 *)(iVar1 + 0x1a) = 0;
    (*DAT_80114168)(0x27,uVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x8011413c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011416c @ 8011416c */

undefined4 FUN_8011416c(ushort *param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  
  bVar1 = *DAT_801141e0;
  iVar3 = DAT_801141e4 + param_3 * 700;
  uVar2 = *(ushort *)(iVar3 + 0x252);
  *param_1 = uVar2;
  if ((((bVar1 & 0x40) == 0) && (*(char *)(iVar3 + 0xb7) == '\x02')) &&
     ((*(byte *)(iVar3 + 0xe6) & 4) == 0)) {
    *param_1 = uVar2 & (*(byte *)(iVar3 + 0xe6) & 4) + 0xddfb | 2;
  }
  iVar3 = (*DAT_801141e8)(0x400);
  if (iVar3 != 0) {
    (*DAT_801141ec)(param_1,param_3);
  }
  *DAT_801141f0 = (ushort)(iVar3 != 0);
                    /* WARNING: Treating indirect jump as return */
  return 0;
}



/* FUNCTION FUN_801141f4 @ 801141f4 */

void FUN_801141f4(void)

{
  (*DAT_80114204)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80114208 @ 80114208 */

/* WARNING: Removing unreachable block (ram,0x80114250) */

void FUN_80114208(int param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == 0) {
    if (param_2 == 1) {
      (*(code *)*DAT_801142e0)(0x2c,0x80);
    }
  }
  else if ((param_1 == 0x236) && (iVar2 = (param_2 & 0xfffffdff) - 7, iVar2 % 0xc == 0)) {
    uVar5 = 0;
    do {
      uVar3 = (*DAT_801142e8)(uVar5);
      iVar4 = DAT_801142f0;
      if (uVar3 == (iVar2 / 0xc & 0xffU)) {
        iVar2 = DAT_801142ec + uVar5 * 0x1c;
        *(undefined1 *)(iVar2 + 0x15) = 1;
        iVar4 = iVar4 + uVar5 * 700;
        if (*(char *)(iVar4 + 0xd0) == '\0') {
          iVar4 = (uint)*(byte *)(iVar4 + 0xcc) * 0x84;
          iVar4 = DAT_801142f4 + (*(byte *)(DAT_801142f4 + iVar4) & 1) * 0x40 + iVar4;
          if ((*(byte *)(iVar4 + 0x30) == uVar5) && (*(char *)(iVar4 + 0x32) == '\x02')) {
            uVar1 = *(undefined1 *)(iVar4 + 0x36);
            *(undefined1 *)(iVar2 + 0x16) = 1;
            *(undefined1 *)(iVar2 + 0x17) = uVar1;
          }
          else {
            *(undefined1 *)(DAT_801142ec + uVar5 * 0x1c + 0x17) = 0;
          }
        }
        break;
      }
      uVar5 = uVar5 + 1 & 0xff;
    } while (uVar5 < 7);
  }
  (*DAT_801142e4)(param_1,param_2);
                    /* WARNING: Could not recover jumptable at 0x80114236. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_801142f8 @ 801142f8 */

undefined4 FUN_801142f8(undefined2 *param_1)

{
  undefined1 auStack_10 [3];
  undefined1 local_d;
  undefined2 local_c;
  undefined1 local_a;
  
  (*DAT_80114324)(*param_1,auStack_10);
  local_d = 0;
  local_c = 0xfb;
  local_a = 7;
  (*DAT_80114328)(0xe,auStack_10,7);
                    /* WARNING: Treating indirect jump as return */
  return 0;
}



/* FUNCTION FUN_8011432c @ 8011432c */

undefined4 FUN_8011432c(undefined2 *param_1)

{
  undefined1 auStack_18 [3];
  undefined1 local_15;
  undefined4 local_14;
  undefined1 local_10;
  undefined1 local_f;
  
  (*DAT_8011436c)(*param_1,auStack_18);
  local_15 = 0;
  local_14 = DAT_80114370;
  local_10 = 0;
  local_f = 0xc;
  if ((*(byte *)(DAT_80114374 + 0xd8) & 0x20) != 0) {
    local_f = 6;
  }
  (*DAT_80114378)(0xe,auStack_18,10);
                    /* WARNING: Treating indirect jump as return */
  return 0;
}



/* FUNCTION FUN_8011437c @ 8011437c */

void FUN_8011437c(void)

{
  *DAT_8011439c = *DAT_80114398;
  (*DAT_801143a0)(0);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_801143a4 @ 801143a4 */

void FUN_801143a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5,undefined1 param_6)

{
  int iVar1;
  
  iVar1 = (*DAT_801143f4)(param_1 + 8,DAT_801143f0,6);
  *(bool *)(DAT_801143f8 + 10) = iVar1 == 0;
  (*DAT_801143fc)(param_1,param_2,param_3,param_4,param_5,param_6);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80114400 @ 80114400 */

void FUN_80114400(int param_1)

{
  int iVar1;
  
  iVar1 = (*DAT_80114424)();
  if (iVar1 == 0) {
    *(byte *)(DAT_80114428 + 3) = (byte)(-(uint)*(byte *)(param_1 + 3) >> 0x1f);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011442c @ 8011442c */

undefined4 FUN_8011442c(byte *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_14;
  
  uVar2 = (uint)*(byte *)(DAT_80114494 + (uint)*param_1 * 8 + 3);
  iVar3 = DAT_80114498 + uVar2 * 700;
  iVar1 = (*DAT_8011449c)(*(undefined1 *)(iVar3 + 0xd7),*(undefined1 *)(iVar3 + 0xcc));
  if (iVar1 != 0) {
    (*DAT_801144a4)(*DAT_801144a0,*(undefined1 *)(iVar3 + 0xd7),*(undefined1 *)(iVar3 + 0xcc),0x329,
                    local_14);
    *DAT_801144a8 = ~(ushort)(1 << (uVar2 & 0x1f)) & *DAT_801144a8;
  }
                    /* WARNING: Treating indirect jump as return */
  return 0;
}



/* FUNCTION FUN_801144ac @ 801144ac */

void FUN_801144ac(void)

{
  undefined4 local_c;
  
  (*DAT_801144f4)(1,0,0);
  (*DAT_80114504)(*DAT_80114500,*DAT_801144f8,*DAT_801144fc,0x329,local_c);
  *DAT_8011450c = ~(ushort)(1 << (*DAT_80114508 & 0x1f)) & *DAT_8011450c;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80114510 @ 80114510 */

undefined4 FUN_80114510(ushort *param_1)

{
  int iVar1;
  
  iVar1 = DAT_80114548 + (uint)*param_1 * 700;
  iVar1 = (*DAT_8011454c)(*(undefined1 *)(iVar1 + 0xd7),*(undefined1 *)(iVar1 + 0xcc));
  *(byte *)(DAT_80114550 + iVar1) = *(byte *)(DAT_80114550 + iVar1) & 0xbf;
                    /* WARNING: Treating indirect jump as return */
  return 0;
}



/* FUNCTION FUN_80114554 @ 80114554 */

undefined4 FUN_80114554(byte *param_1)

{
  int iVar1;
  
  iVar1 = (*DAT_801145a0)(*(undefined1 *)
                           (DAT_8011459c +
                            (*(byte *)(DAT_8011459c + (uint)*param_1 * 0x84) & 1) * 0x40 +
                            (uint)*param_1 * 0x84 + 0x34));
  iVar1 = DAT_801145a8 + (uint)*(byte *)(DAT_801145a4 + iVar1 * 8 + 3) * 0x1c;
  if (*(char *)(iVar1 + 0x16) != '\0') {
    *(undefined1 *)(iVar1 + 0x17) = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return 0;
}



/* FUNCTION FUN_801145b4 @ 801145b4 */

void FUN_801145b4(int *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint in_v0;
  int iVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  ushort local_20 [4];
  uint local_18;
  
  iVar3 = DAT_80114694;
  uVar2 = DAT_80114690;
  if (in_v0 < 0x32c) {
    if (in_v0 == 0x329) {
      local_18 = (uint)*(byte *)(param_1 + 1);
      iVar3 = *param_1;
      iVar4 = (*DAT_8011468c)((char)iVar3,local_18,local_20);
      if (iVar4 != 0) goto LAB_801145f2;
      iVar4 = DAT_8011469c + (uint)local_20[0] * 700;
      if ((*(char *)(iVar4 + 0xb2) == '\x0f') && (*(char *)(iVar4 + 0xd0) == '\x01')) {
        if (((int)(uint)*DAT_801146a0 >> (local_20[0] & 0x1f) & 1U) != 0) goto LAB_801145f2;
        iVar3 = (*DAT_801146a4)((char)iVar3,local_18);
        *(byte *)(DAT_801146a8 + iVar3) = *(byte *)(DAT_801146a8 + iVar3) & 0xbf;
      }
    }
    else if (in_v0 == 0x32a) {
      iVar4 = *param_1;
      bVar1 = *(byte *)(iVar4 + 4) >> 1;
      if (bVar1 == 0x17) {
        if (*(char *)(iVar4 + 5) == '\x03') {
          *(undefined1 *)(iVar4 + 5) = 2;
        }
      }
      else if (bVar1 == 0x3c) {
        *(undefined1 *)(DAT_80114694 + 0x42) = 1;
        *(undefined2 *)(iVar3 + 0x1c) = 0;
        (*DAT_80114698)(0x27,uVar2);
      }
    }
  }
  else if ((in_v0 == 0x32d) ||
          ((in_v0 == 0x32e &&
           (iVar3 = (*DAT_8011468c)(*(undefined1 *)(*param_1 + 0x19),
                                    *(undefined1 *)(*param_1 + 0x1a),local_20), iVar3 != 0))))
  goto LAB_801145f2;
  (*DAT_80114688)(param_1);
LAB_801145f2:
                    /* WARNING: Could not recover jumptable at 0x801145f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_801146ac @ 801146ac */

void FUN_801146ac(void)

{
  (*DAT_801146bc)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_801146c0 @ 801146c0 */

void FUN_801146c0(void)

{
  (*DAT_801146d4)(0x290,3);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_801146d8 @ 801146d8 */

void FUN_801146d8(undefined2 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_10 [3];
  undefined1 local_d;
  
  if ((*(char *)((int)param_1 + 3) == '\0') || (*(char *)(DAT_80114720 + 4) == '\0')) {
    (*DAT_8011472c)();
  }
  else {
    *(byte *)(DAT_80114720 + 5) = *(byte *)(DAT_80114720 + 5) & 0xfc | *(byte *)(param_1 + 2) & 3;
    (*DAT_80114724)(*param_1,auStack_10);
    local_d = 0;
    (*DAT_80114728)(0xe,auStack_10,4);
  }
                    /* WARNING: Could not recover jumptable at 0x80114714. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80114730 @ 80114730 */

void FUN_80114730(undefined2 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_18 [3];
  undefined1 local_15;
  
  if ((((*(char *)(DAT_801147a4 + 4) == '\0' && *(char *)(DAT_801147a8 + 4) == '\0') &&
       (*(byte *)(DAT_801147ac + 0x28) & 1) == 0) && (*(byte *)(DAT_801147ac + 0x44) & 1) == 0) &&
      (*(byte *)(DAT_801147ac + 0x1a4) & 1) == 0) {
    (*DAT_801147b4)(DAT_801147b0,(int)param_1 + 3,6);
    (*DAT_801147b8)();
    (*DAT_801147bc)(DAT_801147b0);
    local_15 = 0;
  }
  else {
    local_15 = 0xc;
  }
  (*DAT_801147c0)(*param_1,auStack_18);
  (*DAT_801147c4)(0xe,auStack_18,4);
                    /* WARNING: Could not recover jumptable at 0x8011479c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_801147c8 @ 801147c8 */

undefined4 FUN_801147c8(undefined4 param_1,byte *param_2)

{
  undefined4 uVar1;
  
  (*DAT_80114808)(0x400);
  uVar1 = 0;
  if (*param_2 != 2) {
    uVar1 = DAT_8011480c;
  }
  (*DAT_80114810)(0x400,uVar1);
  if (*param_2 < 2) {
    (*DAT_80114814)(10,-(uint)*param_2 >> 0x1f);
  }
                    /* WARNING: Treating indirect jump as return */
  return 1;
}



/* FUNCTION FUN_80114818 @ 80114818 */

void FUN_80114818(ushort *param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_48;
  undefined1 local_46;
  undefined1 local_45;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [2];
  int local_18;
  char *local_14;
  
  iVar4 = DAT_80114a38;
  uVar2 = param_1[8];
  uVar6 = (uint)uVar2;
  local_18 = *(int *)(DAT_80114a38 + uVar6 * 700 + 0x58);
  (*DAT_80114a3c)(local_20,*(undefined1 *)((int)param_1 + 9));
  pcVar3 = DAT_80114a40;
  if ((((*param_1 & 0x800) == 0) || ((param_1[1] & 8) != 0)) && (*DAT_80114a40 == '\0')) {
    if (((*param_1 & 0x3ff) != 0) && (param_2 == 1)) {
      *(undefined1 *)(iVar4 + uVar6 * 700 + 0x2b8) = 0;
    }
  }
  else {
    iVar5 = iVar4 + uVar6 * 700;
    *(char *)(iVar5 + 0x2b8) = *(char *)(iVar5 + 0x2b8) + '\x01';
    cVar1 = *pcVar3;
    if (cVar1 != '\0') {
      *(char *)(iVar5 + 0x2b8) = cVar1;
      *pcVar3 = '\0';
    }
    pcVar3 = DAT_80114a44;
    if (*DAT_80114a44 == '\0') {
      if (*(char *)(iVar4 + uVar6 * 700 + 0x2b8) == '\x03') {
        *(undefined1 *)(local_18 + 0x50) = 1;
        local_14 = pcVar3;
        (*DAT_80114a48)(uVar6,local_18);
        (*DAT_80114a4c)(local_18,5);
        *local_14 = '\x01';
      }
      iVar5 = iVar4 + uVar6 * 700;
      if (3 < *(byte *)(iVar5 + 0x2b8)) {
        *(undefined1 *)(iVar5 + 0xff) = 0xe;
        *(undefined1 *)(iVar5 + 0x100) = 0;
        iVar5 = (*DAT_80114a50)(uVar6,0xe);
        if (iVar5 == 0) {
          (*DAT_80114a58)(2,0xfa,0x387e,0x2583,1,PTR_DAT_80114a54,local_20[0]);
        }
        *(undefined1 *)(iVar4 + uVar6 * 700 + 0x2b8) = 0;
        goto LAB_80114910;
      }
    }
    iVar4 = iVar4 + uVar6 * 700;
    if (*(char *)(iVar4 + 0x2b8) != '\0') {
      (*DAT_80114a60)(uVar6,&local_24,&local_28,&local_2c,&local_30,&local_34);
      (*DAT_80114a58)(2,0xfa,0x3894,0x2584,0x12,PTR_DAT_80114a54,local_20[0],
                      *(undefined1 *)(iVar4 + 0x2b8),uVar6,*(undefined1 *)((int)param_1 + 9),
                      (char)param_1[4],*param_1 & 0x3ff,*(byte *)((int)param_1 + 1) >> 4 & 3,
                      *(undefined1 *)(iVar4 + 0xb7),(byte)param_1[1] >> 1 & 1,
                      (byte)param_1[1] >> 3 & 1,param_1[1],*param_1,local_24,local_28,local_2c,
                      local_30,local_34);
      if ((*DAT_80114a64 & 0x40) != 0) {
        local_46 = (undefined1)uVar2;
        local_48 = 0x40;
        local_45 = *(undefined1 *)(iVar4 + 0x2b8);
        local_44 = local_24;
        local_40 = local_28;
        local_3c = local_2c;
        local_38 = local_30;
        (*DAT_80114a68)(0xff,&local_48,0x14);
      }
    }
  }
LAB_80114910:
  if (*(char *)(local_18 + 0x26) != '\x02') {
    iVar4 = DAT_80114a5c + uVar6 * 0x1c;
    *(undefined4 *)(iVar4 + 0x10) = 0;
    *(undefined4 *)(iVar4 + 0xc) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x80114932. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80114a6c @ 80114a6c */

undefined4 FUN_80114a6c(undefined2 *param_1)

{
  ushort uVar1;
  undefined *puVar2;
  ushort *puVar3;
  byte *pbVar4;
  short sVar5;
  ushort uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined2 uVar10;
  undefined1 auStack_28 [3];
  undefined1 local_25;
  short local_24;
  code *local_20;
  code *local_1c;
  uint local_18;
  
  iVar8 = DAT_80114c6c;
  local_18 = (uint)*(byte *)(DAT_80114c6c + 2);
  local_20 = (code *)DAT_80114c70;
  *DAT_80114c70 = *DAT_80114c70 & 0xfffe;
  if (local_18 == 2) {
    local_1c = (code *)(uint)*DAT_80114c74;
    *DAT_80114c78 = *DAT_80114c74;
    if ((*(byte *)(iVar8 + 0x25b) & 1) != 0) {
      sVar5 = *DAT_80114c7c;
      *(byte *)(iVar8 + 0x25b) = (byte)((ushort)sVar5 >> 0xf) << 1 | *(byte *)(iVar8 + 0x25b) & 0xfd
      ;
      if ((short)-(sVar5 >> 0xf) != 0) {
        (*DAT_80114c84)(2,0xfa,0x3b32,0x124b,2,PTR_DAT_80114c80,-(sVar5 >> 0xf),sVar5);
      }
    }
    uVar10 = 0;
    sVar5 = 0;
  }
  else {
    uVar10 = *(undefined2 *)(iVar8 + 0x256);
    sVar5 = *(short *)(iVar8 + 0x254) - *(short *)(iVar8 + 600);
    local_1c = (code *)0x0;
  }
  puVar3 = DAT_80114c88;
  *(undefined1 *)(iVar8 + 2) = 0;
  uVar1 = *puVar3;
  uVar6 = uVar1 & 0xdfcf;
  if (local_18 == 1) {
    uVar6 = uVar1 & 0xdfcc;
  }
  *puVar3 = uVar6;
  *DAT_80114c8c = *DAT_80114c8c & 0x7fff;
  puVar2 = PTR_DAT_80114c80;
  (*DAT_80114c84)(6,0xfa,0x3b64,0xcd9,7,PTR_DAT_80114c80,local_18,0,sVar5,local_1c,uVar10,
                  *(undefined2 *)(iVar8 + 0x254),*(undefined2 *)(iVar8 + 600));
  *(ushort *)local_20 = *(ushort *)local_20 | 1;
  local_20 = DAT_80114c84;
  if (*(char *)(DAT_80114c90 + 0x406) == '\0') {
    (*(code *)*DAT_80114c94)(0);
  }
  else {
    local_1c = (code *)*DAT_80114c94;
    uVar7 = (*(code *)*DAT_80114c98)();
    (*local_1c)(uVar7);
  }
  *DAT_80114c9c = 1;
  pbVar4 = DAT_80114ca0;
  (*local_20)(2,0xfa,0x3b85,0xdfe,0,puVar2,0);
  if (*pbVar4 == 0) {
    (*(code *)*DAT_80114ca8)(0xda,*DAT_80114ca4 | 0x100);
    *DAT_80114cac = 0x100;
  }
  iVar8 = (*pbVar4 + 1) * 0x1000000;
  *pbVar4 = (byte)((uint)iVar8 >> 0x18);
  if (iVar8 >> 0x18 == 1) {
    for (uVar9 = 0; ((*DAT_80114cb0 & 0x200) == 0 && (uVar9 <= DAT_80114cb4)); uVar9 = uVar9 + 1) {
    }
  }
  (*DAT_80114cb8)(0x800,1);
  if ('\0' < (char)*pbVar4) {
    *pbVar4 = *pbVar4 - 1;
  }
  if (*pbVar4 == 0) {
    (*(code *)*DAT_80114ca8)(0xda,*DAT_80114ca4);
    *DAT_80114cac = 0;
  }
  (*DAT_80114cbc)(*param_1,auStack_28);
  local_25 = 0;
  local_24 = sVar5;
  (*DAT_80114cc0)(0xe,auStack_28,6);
                    /* WARNING: Treating indirect jump as return */
  return 0;
}



/* FUNCTION FUN_80114cc4 @ 80114cc4 */

undefined4 FUN_80114cc4(void)

{
  (*DAT_80114cd8)(0x80);
                    /* WARNING: Treating indirect jump as return */
  return 0;
}



/* FUNCTION FUN_80114cdc @ 80114cdc */

void FUN_80114cdc(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar3 = DAT_80114d24;
  puVar2 = DAT_80114d20;
  *(undefined2 *)(DAT_80114d24 + 0x18) = *DAT_80114d20;
  *(undefined2 *)(iVar3 + 0x1a) = puVar2[1];
  uVar1 = puVar2[3];
  *(undefined2 *)(iVar3 + 0x1c) = puVar2[2];
  *(undefined2 *)(iVar3 + 0x1e) = uVar1;
  *(undefined1 *)(iVar3 + 0x17c) = 0;
  if (*(int *)(iVar3 + 4) == 0) {
    (*DAT_80114d28)(*(undefined1 *)(iVar3 + 0x16a));
  }
  if (param_2 == '\0') {
    (*DAT_80114d2c)(0);
  }
                    /* WARNING: Could not recover jumptable at 0x80114d1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80114d30 @ 80114d30 */

undefined4 FUN_80114d30(int param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = (*DAT_80114d9c)();
  bVar1 = *(byte *)(param_1 + 8) >> 5;
  uVar4 = (*(code *)*DAT_80114da0)((int)*(char *)(iVar3 + 0x3d),0);
  if (bVar1 < 2) {
    uVar2 = (*(code *)*DAT_80114da8)(uVar4,0,0,(int)*(char *)(DAT_80114da4 + 0x2d));
    if (bVar1 == 1) {
      uVar2 = uVar2 << 8 | *DAT_80114dac & 0xff;
    }
    else {
      uVar2 = *DAT_80114dac & 0xff00 | uVar2;
    }
    *DAT_80114dac = uVar2;
  }
                    /* WARNING: Treating indirect jump as return */
  return 0;
}



/* FUNCTION FUN_80114db0 @ 80114db0 */

void FUN_80114db0(char *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar4 = *(int *)(DAT_80114e34 + 8);
  if (iVar4 != 0) {
    iVar2 = (*DAT_80114e38)(iVar4);
    uVar3 = *(byte *)(iVar4 + 8) & 7;
    if ((uVar3 < 4) && ((1 << uVar3 & 0xbU) != 0)) {
      bVar1 = *(byte *)(iVar2 + 0x1d);
      if (*param_1 == '\x05') {
        (*DAT_80114e44)(0);
      }
      if ((((bVar1 >> 1 & 1) != 0) && (*(byte *)(iVar2 + 0x17) != 0)) &&
         ((int)(*(byte *)(iVar2 + 0x17) - 1) <= (int)(uint)*(byte *)(iVar2 + 0x1b))) {
        *(byte *)(iVar2 + 0x1b) = *(byte *)(iVar2 + 0x1b) + 1;
      }
    }
    else {
      (*DAT_80114e40)(2,0xfa,0x42f0,0xd39,1,PTR_DAT_80114e3c,uVar3);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80114e02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80114e48 @ 80114e48 */

/* WARNING: Removing unreachable block (ram,0x80115024) */

void FUN_80114e48(int param_1,int param_2,undefined4 param_3,int param_4,int *param_5)

{
  short sVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  short *psVar8;
  uint uVar9;
  code *UNRECOVERED_JUMPTABLE;
  short local_250 [80];
  short local_1b0 [80];
  short asStack_110 [80];
  undefined1 auStack_70 [80];
  code *local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  if (*(int *)(param_1 + 0x1c) < 9) {
    (*DAT_80115064)(param_4,0xff,10);
    *(undefined1 *)(param_4 + 9) = 0x7f;
    iVar4 = 0x4f;
  }
  else {
    local_14 = param_1 + 0x20;
    local_1c = (int)*(char *)(param_1 + (uint)*(byte *)(param_1 + 10) + 4) << 7;
    local_18 = ((*(char *)(param_1 + 0x10) * -0x10000 >> 0x10) << 0x17) >> 0x10;
    local_20 = (code *)(int)*(char *)(param_1 + 0x11);
    (*DAT_80115068)(param_3,local_250);
    iVar4 = 0;
    do {
      psVar8 = local_250 + iVar4;
      sVar1 = *(short *)(local_14 + iVar4 * 2);
      local_1b0[iVar4] = (short)iVar4;
      iVar4 = iVar4 + 1;
      *psVar8 = sVar1 + 0xa80;
    } while (iVar4 < 0x50);
    (*DAT_8011506c)(local_250,asStack_110,0x50);
    (*DAT_80115070)(asStack_110,local_1b0,0,0x4e);
    iVar4 = (*DAT_80115074)(asStack_110,0x4f,10);
    *param_5 = 0;
    iVar6 = 0x4e;
    do {
      if (local_1c < param_2 * 0x80 - (int)asStack_110[iVar6]) {
        *param_5 = iVar6 + 1;
        break;
      }
      iVar6 = iVar6 + -1;
    } while (-1 < iVar6);
    iVar6 = 0x4e;
    do {
      if (asStack_110[iVar6] < local_18) {
        if ((0x13 < iVar6 + 1) && (iVar4 <= -(int)local_20)) {
          if (iVar6 + 1 < *param_5) {
            *param_5 = iVar6 + -4;
          }
          else {
            *param_5 = *param_5 + -5;
          }
          if (0x13 < *param_5) goto LAB_80114f32;
        }
        break;
      }
      iVar6 = iVar6 + -1;
    } while (-1 < iVar6);
    *param_5 = 0x14;
LAB_80114f32:
    if (*(char *)(param_1 + 0xe) != 0) {
      *param_5 = (int)*(char *)(param_1 + 0xe);
    }
    local_20 = DAT_80115064;
    (*DAT_80115064)(auStack_70,0,0x50);
    (*local_20)(param_4,0,10);
    iVar6 = *param_5;
    for (iVar4 = 0; iVar4 < iVar6; iVar4 = iVar4 + 1) {
      auStack_70[local_1b0[iVar4]] = 1;
    }
    uVar3 = (*DAT_80115078)(asStack_110,0x4f);
    *(undefined2 *)(param_1 + 0x1a) = uVar3;
    (*DAT_8011507c)(auStack_70,param_4);
    (*DAT_80115084)(param_4,DAT_80115080,10);
    bVar2 = (*DAT_80115088)();
    if (bVar2 < 0x14) {
      local_20 = (code *)(uint)(byte)(0x14 - bVar2);
      iVar4 = 0;
      for (uVar7 = 0; (iVar4 < (int)local_20 && (uVar7 < 0x50)); uVar7 = uVar7 + 1 & 0xff) {
        iVar6 = (int)local_1b0[uVar7];
        uVar9 = iVar6 >> 3 & 0xff;
        uVar5 = 1 << (iVar6 % 8 & 0x1fU) & 0xff;
        if (((*(byte *)(DAT_80115080 + uVar9) & uVar5) == uVar5) &&
           ((uVar5 & *(byte *)(param_4 + uVar9)) == 0)) {
          auStack_70[iVar6] = 1;
          iVar4 = iVar4 + 1;
        }
      }
      (*DAT_8011507c)(auStack_70,param_4);
      (*DAT_80115090)(2,0xfa,0x5dc8,0x1b97,1,PTR_DAT_8011508c,local_20);
    }
    iVar4 = (*DAT_80115088)(param_4,10);
  }
  *param_5 = iVar4;
                    /* WARNING: Could not recover jumptable at 0x80114e78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80115094 @ 80115094 */

void FUN_80115094(int param_1)

{
  if (*(byte *)(param_1 + 3) < 0x28) {
    *DAT_801150d0 = *DAT_801150d0 & 0xff00 | *DAT_801150d0 & 0xfc | 3;
  }
  (*DAT_801150d4)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_801150d8 @ 801150d8 */

void FUN_801150d8(int param_1)

{
  if (*(byte *)(param_1 + 3) < 0x28) {
    *DAT_80115114 = *DAT_80115114 & 0xff00 | *DAT_80115114 & 0xfc | 3;
  }
  (*DAT_80115118)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011511c @ 8011511c */

void FUN_8011511c(undefined2 *param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_30;
  undefined2 local_2c;
  undefined1 local_2a [2];
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  local_2a[0] = 0x12;
  bVar8 = *(byte *)(param_1 + 3);
  uVar9 = (uint)bVar8;
  local_20 = (uint)*(byte *)((int)param_1 + 3);
  bVar2 = *(byte *)((int)param_1 + 7);
  local_18 = (uint)*(byte *)(param_1 + 2);
  local_14 = (uint)*(byte *)((int)param_1 + 5);
  if (uVar9 == 0) {
    *(byte *)(DAT_80115364 + 0x25c) = *(byte *)(DAT_80115364 + 0x25c) & 0x7f;
LAB_8011514e:
    if (local_20 < 0x28) {
      *DAT_80115368 = *DAT_80115368 & 0xff00 | *DAT_80115368 & 0xfc | 3;
    }
    local_2a[0] = (*DAT_8011536c)(*param_1,local_20,local_18,local_14);
    uVar9 = 1;
  }
  else {
    if (uVar9 < 0x15) {
      if (bVar2 < 3) {
        local_28 = (uint)*(byte *)(param_1 + 4);
        bVar6 = *(byte *)((int)param_1 + 9);
        uVar7 = (uint)bVar6;
        if (bVar2 == 1) {
          uVar9 = *(byte *)(DAT_80115364 + 0xc19) & 4;
          if ((*(byte *)(DAT_80115364 + 0xc19) & 4) != 0) {
            uVar9 = 2;
            goto LAB_801152ea;
          }
          local_2a[0] = 0x11;
          goto LAB_801151b8;
        }
        if (bVar2 != 0) {
          if (bVar2 == 0) {
LAB_801152de:
            uVar9 = -(local_28 ^ 1) >> 0x1f;
          }
          else {
            if (bVar2 != 2) goto LAB_8011525e;
            uVar9 = 3;
          }
LAB_801152ea:
          iVar5 = DAT_80115364;
          bVar3 = *(byte *)(DAT_80115364 + 0x25c);
          pbVar1 = (byte *)(DAT_80115364 + 0x25d);
          *(byte *)(DAT_80115364 + 0x262) = bVar8;
          *(byte *)(iVar5 + 0x25d) = *pbVar1 & 0xf0 | bVar2 & 0xf;
          *(byte *)(iVar5 + 0x25c) = bVar3 & 0x8f | 0x80 | (byte)(uVar9 << 4);
          *(byte *)(iVar5 + 0x264) = bVar6;
          *(char *)(iVar5 + 0x263) = (char)local_28;
          if (((code *)*DAT_8011538c != (code *)0x0) &&
             (iVar5 = (*(code *)*DAT_8011538c)(0,param_1,local_2a), iVar5 != 0)) goto LAB_80115346;
          goto LAB_8011514e;
        }
        if ((local_28 - 1 & 0xff) < 2) {
          if ((local_28 == 1) && ((*(byte *)(DAT_80115364 + 0xc19) & 4) == 0)) {
LAB_80115256:
            local_2a[0] = 0x11;
          }
          else if ((uVar7 - 2 & 0xff) < 0xb) {
            uVar4 = (uint)*(byte *)(param_1 + 1) ^ uVar7 + 7;
            if (uVar4 == 0) {
              local_30 = uVar4;
              local_2c = 0;
              local_1c = *(byte *)(DAT_80115364 + 0xc1a) & 0xf;
              uVar4 = 0;
              do {
                bVar8 = *(byte *)((int)param_1 + uVar4 + 10);
                local_24 = (uint)bVar8;
                if (local_1c <= bVar8) goto LAB_80115256;
                local_2a[(uVar4 >> 1) - 6] =
                     bVar8 << ((uVar4 & 1) << 2) | local_2a[(uVar4 >> 1) - 6];
                uVar4 = uVar4 + 1 & 0xff;
              } while (uVar4 < uVar7);
              local_24 = uVar7;
              local_1c = uVar9;
              if (uVar4 == uVar7) {
                (*DAT_80115388)(DAT_80115384,&local_30,6);
                bVar6 = (byte)local_24;
                bVar8 = (byte)local_1c;
                goto LAB_801152de;
              }
            }
          }
        }
      }
    }
LAB_8011525e:
    uVar9 = 0;
  }
LAB_801151b8:
  local_28 = uVar9;
  (*DAT_80115378)(3,0xfa,0x1502,0xd87,8,PTR_DAT_80115374,local_2a[0],
                  *(byte *)(DAT_80115364 + 0x25c) >> 7,*(undefined1 *)(DAT_80115364 + 0x262),bVar2,
                  *(undefined1 *)(DAT_80115364 + 0x263),*(byte *)(DAT_80115364 + 0x25c) >> 4 & 7,
                  *(undefined1 *)(DAT_80115364 + 0x264),*DAT_80115370);
  if (local_28 == 0) {
    (*DAT_8011537c)(*param_1,&local_30);
    local_30 = CONCAT13(local_2a[0],(undefined3)local_30);
    (*DAT_80115380)(0xe,&local_30,4);
  }
LAB_80115346:
                    /* WARNING: Could not recover jumptable at 0x80115352. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80115390 @ 80115390 */

undefined4 FUN_80115390(ushort *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  
  puVar2 = DAT_80115448;
  uVar5 = (uint)*param_1;
  *DAT_80115448 = 0;
  (*DAT_8011544c)(uVar5);
  *puVar2 = DAT_80115450;
  iVar4 = DAT_80115454 + uVar5 * 700;
  bVar1 = *(byte *)(iVar4 + 0xe3);
  if (bVar1 != 0) {
    uVar3 = *(ushort *)(iVar4 + 0x252);
    if ((bVar1 & 1) == 0) {
      uVar3 = uVar3 & (bVar1 & 1) - 0xc01;
    }
    if ((bVar1 & 2) == 0) {
      uVar3 = uVar3 & 0x3fff;
    }
    if (-1 < *(char *)(DAT_80115454 + uVar5 * 700 + 0xe7)) {
      uVar3 = uVar3 & 0xfcff;
    }
    bVar1 = *(byte *)(DAT_80115454 + uVar5 * 700 + 0xe8);
    if ((bVar1 & 1) == 0) {
      uVar3 = uVar3 & (bVar1 & 1) + 0xcfff;
    }
    bVar1 = *(byte *)(DAT_80115454 + uVar5 * 700 + 0xe6);
    if ((bVar1 & 2) == 0) {
      uVar3 = uVar3 & (bVar1 & 2) + 0xeefd;
    }
    if ((bVar1 & 4) == 0) {
      uVar3 = uVar3 & (bVar1 & 4) + 0xddfb;
    }
    *(ushort *)(DAT_80115454 + uVar5 * 700 + 0x252) = uVar3;
  }
                    /* WARNING: Treating indirect jump as return */
  return 1;
}



/* FUNCTION FUN_80115458 @ 80115458 */

void FUN_80115458(void)

{
  ushort uVar1;
  ushort uVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined2 uVar9;
  uint uVar10;
  uint in_lo;
  uint in_hi;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 auStack_38 [4];
  uint local_34;
  uint local_30 [2];
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  
  piVar3 = DAT_80115688;
  uVar1 = *DAT_80115684;
  if ((char)DAT_80115688[1] == '\0') {
    local_1c = (uint)*(byte *)(DAT_801156b8 + 0x1be);
    uVar1 = *(ushort *)(DAT_801156b8 + 0x1bc);
    uVar2 = *(ushort *)(DAT_801156b8 + 0x1cc);
    iVar5 = 0;
  }
  else {
    iVar5 = (*DAT_8011568c)();
    if (*(char *)(iVar5 + 8) == '\n') {
      iVar5 = *(int *)(iVar5 + 0x20);
    }
    else {
      if ((*(byte *)(DAT_801156b0 + 8) & 0x10) == 0) {
        uVar1 = uVar1 >> 8;
      }
      else {
        uVar1 = uVar1 >> 2;
      }
      iVar5 = (*DAT_801156b4)(uVar1 & 3);
      iVar5 = *piVar3 + iVar5 * 0x14 + 0x22;
    }
    uVar1 = *(ushort *)(iVar5 + 0x10);
    uVar2 = *(ushort *)(iVar5 + 4);
    local_1c = (uint)*(ushort *)(iVar5 + 0x12);
  }
  local_20 = (uint)uVar1;
  uVar6 = (*(code *)*DAT_80115690)();
  local_28 = (uint)(*DAT_80115694 >> 0xc);
  if ((uVar6 >> 1 & 0xf) < local_28) {
    iVar7 = (*DAT_80115698)(uVar6 >> 5,1,5);
    local_18 = local_28 | iVar7 << 4;
  }
  else {
    local_18 = local_28 | uVar6 >> 1 & 0xfffffff0;
  }
  local_24 = local_18 & 0xfffffffe;
  local_28 = local_24 + 2;
  uVar8 = (*DAT_8011569c)();
  uVar6 = local_18;
  if (((local_18 & 1) != 0) && (uVar8 < 0x1f6)) {
    local_28 = local_24 + 4;
  }
  local_14 = local_20 * 2;
  local_28 = local_14 + 2 + local_28;
  local_18 = local_1c * 2 + -3 + local_28;
  local_24 = (uVar2 & 0x7fff) << 1;
  (*(code *)*DAT_801156a0)(uVar6,local_24,local_30,&local_34,0,0xff,auStack_38);
  uVar8 = local_20;
  pcVar4 = DAT_801156a4;
  local_20 = uVar6;
  uVar11 = local_18;
  uVar12 = local_1c;
  uVar13 = local_24;
  (*DAT_801156a4)(1,0xfa,0x685f,0xd94,8,PTR_DAT_801156a8,uVar6,local_30[0],local_34,local_28,
                  local_18,uVar8,local_1c,local_24);
  uVar6 = 1;
  if (local_30[0] == 0) goto LAB_80115584;
  if ((local_28 <= local_30[0]) && (local_30[0] <= local_18)) {
    uVar6 = local_30[0] - local_28 >> 1 & 0xffff;
    goto LAB_80115584;
  }
  uVar6 = local_30[0] - local_20;
  uVar10 = local_28 - (local_14 + local_20) & 0xff;
  if (uVar6 < uVar10) {
LAB_80115608:
    local_30[0] = local_34 + local_30[0];
  }
  else if (local_24 + uVar10 < uVar6) {
    if (local_34 == 0) {
      trap(7);
    }
    else {
      in_lo = uVar6 / local_34;
      in_hi = uVar6 % local_34;
    }
    if (in_hi < uVar10) {
      in_lo = in_lo - 1;
    }
    local_34 = -(local_34 * in_lo);
    goto LAB_80115608;
  }
  local_28 = local_20;
  (*pcVar4)(1,0xfa,0x688b,0xd95,4,PTR_DAT_801156a8,uVar6,uVar10,local_30[0],local_20,uVar11,uVar8,
            uVar12,uVar13);
  uVar6 = 0;
  uVar10 = (local_30[0] - local_28) - uVar10;
  if (uVar10 <= local_24) {
    uVar9 = (undefined2)((uVar10 & 0x1ffff) >> 1);
    *DAT_801156bc = uVar9;
    if ((char)DAT_80115688[1] == '\0') {
      *(undefined2 *)(DAT_801156b8 + 0x1f0) = uVar9;
    }
    else {
      *(undefined2 *)(iVar5 + 0x10) = uVar9;
    }
  }
LAB_80115584:
  (*DAT_801156ac)(uVar6 & 0xff);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_801156c0 @ 801156c0 */

void FUN_801156c0(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  
  iVar3 = *(int *)(DAT_80115738 + (param_1 + 0x80) * 4);
  cVar1 = (*(code *)*DAT_8011573c)(iVar3);
  cVar1 = cVar1 + *(char *)(DAT_80115740 + 0x2d);
  uVar2 = (uint)*(byte *)(iVar3 + 0x174);
  if (uVar2 != 0) {
    cVar4 = '\0';
    do {
      if ((uVar2 & 1) != 0) {
        (*DAT_80115744)(cVar4,cVar1);
      }
      uVar2 = uVar2 >> 1;
      cVar4 = cVar4 + '\x01';
    } while (uVar2 != 0);
  }
  (*(code *)*DAT_80115748)(param_1,cVar1);
  (*(code *)*DAT_8011574c)(param_1,cVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80115750 @ 80115750 */

undefined4 FUN_80115750(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (*DAT_80115768)(param_3);
  *(undefined1 *)(DAT_8011576c + 1) = 2;
                    /* WARNING: Treating indirect jump as return */
  return 1;
}



/* FUNCTION FUN_80115770 @ 80115770 */

undefined4
FUN_80115770(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined1 local_c;
  
  puVar1 = DAT_8011579c;
  local_10 = 0;
  local_c = 0;
  *DAT_8011579c = 0;
  uVar2 = (*DAT_801157a0)(param_1,param_2,&local_10);
  *param_5 = uVar2;
  *puVar1 = DAT_801157a4;
                    /* WARNING: Treating indirect jump as return */
  return 1;
}



/* FUNCTION FUN_801157a8 @ 801157a8 */

void FUN_801157a8(void)

{
  short sVar1;
  
  if (((char)DAT_801157d4[1] != '\0') && (*DAT_801157d4 != 0)) {
    sVar1 = *DAT_801157dc;
    if (*(int *)(DAT_801157d8 + 0x10) == 1) {
      sVar1 = sVar1 * 5;
    }
    *(short *)(*DAT_801157d4 + 0x18) = sVar1;
  }
  (*DAT_801157e0)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80115938 @ 80115938 */

undefined4 FUN_80115938(void)

{
  undefined4 uVar1;
  
  uVar1 = (*DAT_8011596c)(0xff);
  (*DAT_80115974)(1,0xfa,0x337f,30000,1,PTR_DAT_80115970,uVar1);
                    /* WARNING: Treating indirect jump as return */
  return 0;
}



/* FUNCTION FUN_80115978 @ 80115978 */

void FUN_80115978(int param_1)

{
  undefined1 uVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  ushort uVar7;
  undefined2 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  code *UNRECOVERED_JUMPTABLE;
  uint local_28;
  uint local_24;
  
  *(undefined2 *)(param_1 + 0x2a) = 0;
  *(undefined4 *)(param_1 + 4) = 0x777;
  if ((*(char *)(param_1 + 0x12) == '\0') || (*(char *)(param_1 + 0x28) == '\0')) {
    (*DAT_80115c14)(0x1f,0);
    uVar3 = *(ushort *)(param_1 + 0x2a);
    uVar7 = 0x20;
  }
  else {
    iVar4 = (*(code *)*DAT_80115be4)();
    if (iVar4 == 0) {
      iVar4 = (*(code *)*DAT_80115be8)(param_1);
      if (iVar4 != 0) {
        *(ushort *)(param_1 + 0x2a) = *(ushort *)(param_1 + 0x2a) | 0x40;
      }
      iVar4 = DAT_80115bec;
      *(short *)(DAT_80115bec + 0xc28) = (short)*(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(iVar4 + 0xc24) = *(undefined4 *)(param_1 + 8);
      if ((*(byte *)(iVar4 + 0x1d0) & 1) != 0) {
        uVar11 = 0;
        for (uVar10 = (uint)*(ushort *)(iVar4 + 0x1d2); uVar10 != 0; uVar10 = uVar10 >> 1) {
          if (((uVar10 & 1) != 0) && (*(byte *)(param_1 + 0x10) != uVar11)) {
            iVar5 = iVar4 + (uVar11 + 0xc3) * 0x10;
            *(short *)(iVar5 + 4) = *(short *)(iVar5 + 4) + 1;
          }
          uVar11 = uVar11 + 1 & 0xff;
        }
      }
      if ((((*(byte *)(iVar4 + 0x28) | *DAT_80115bf0) & 1) != 0) &&
         (*(char *)(param_1 + 0x10) != '\v')) {
        *(short *)(iVar4 + 0xce4) = *(short *)(iVar4 + 0xce4) + 1;
      }
      if (((*(byte *)(iVar4 + 0x1a4) & 1) != 0 || *(char *)(DAT_80115bf4 + 4) != '\0') &&
         (*(char *)(param_1 + 0x10) != '\f')) {
        *(short *)(iVar4 + 0xcf4) = *(short *)(iVar4 + 0xcf4) + 1;
      }
      if (((*(byte *)(iVar4 + 0x44) & 1) != 0 || *(char *)(DAT_80115bf8 + 4) != '\0') &&
         (*(char *)(param_1 + 0x10) != '\r')) {
        *(short *)(iVar4 + 0xd04) = *(short *)(iVar4 + 0xd04) + 1;
      }
      if (*(char *)(iVar4 + 0x27c) != '\0') {
        uVar11 = 0x10;
        for (uVar10 = (uint)*(byte *)(iVar4 + 0x27e); uVar10 != 0; uVar10 = uVar10 >> 1) {
          if (((uVar10 & 1) != 0) && (*(byte *)(param_1 + 0x10) != uVar11)) {
            iVar5 = iVar4 + (uVar11 + 0xc3) * 0x10;
            *(short *)(iVar5 + 4) = *(short *)(iVar5 + 4) + 1;
          }
          uVar11 = uVar11 + 1 & 0xff;
        }
      }
      sVar2 = -1;
      local_28 = 0;
      for (local_24 = 0; local_24 < *(byte *)(param_1 + 0x28); local_24 = local_24 + 1 & 0xff) {
        uVar11 = (uint)*(byte *)(param_1 + local_24 + 0x14);
        if (uVar11 < 0xb) {
          iVar5 = *(int *)(iVar4 + (uVar11 + 0x80) * 4);
          iVar9 = (*DAT_80115c00)(uVar11);
          if (iVar9 == 0) {
            iVar5 = (*DAT_80115c0c)(uVar11);
            if ((iVar5 == 0) || (iVar5 = (*DAT_80115c10)(uVar11), iVar5 == 0)) {
              uVar8 = 0x3ff;
              goto LAB_80115b3c;
            }
          }
          else {
            uVar6 = (*DAT_80115c04)();
            uVar3 = (*DAT_80115c08)(*(undefined2 *)(iVar5 + 0xb8),uVar6,0x10);
            if (uVar3 < 4) {
              uVar8 = 0x400;
LAB_80115b3c:
              *(undefined2 *)(iVar4 + (uVar11 + 0xc3) * 0x10 + 4) = uVar8;
            }
          }
        }
        iVar5 = iVar4 + (uVar11 + 0xc3) * 0x10;
        *(char *)(iVar5 + 8) = *(char *)(iVar5 + 8) + '\x01';
        *(undefined4 *)(iVar4 + uVar11 * 0x10 + 0xc40) = *(undefined4 *)(param_1 + 8);
        if (sVar2 < *(short *)(iVar5 + 4)) {
          local_28 = uVar11;
          sVar2 = *(short *)(iVar5 + 4);
        }
      }
      if ((*(short *)(iVar4 + (local_28 + 0xc3) * 0x10 + 4) < 0x3fe) &&
         (iVar5 = (*(code *)*DAT_80115bfc)(param_1,local_28), iVar5 != 0)) {
        uVar3 = *(ushort *)(param_1 + 0x2a);
        uVar7 = 8;
      }
      else {
        iVar5 = iVar4 + (local_28 + 0xc3) * 0x10;
        uVar1 = *(undefined1 *)(iVar5 + 8);
        *(undefined1 *)(iVar4 + 0xc2b) = 2;
        *(undefined1 *)(iVar4 + 0xc2c) = uVar1;
        *(undefined1 *)(iVar5 + 8) = 0;
        *(undefined2 *)(iVar4 + 0xc2e) = *(undefined2 *)(iVar5 + 4);
        iVar9 = iVar4 + local_28 * 0x10;
        *(undefined4 *)(iVar4 + 0xc30) = *(undefined4 *)(iVar9 + 0xc3c);
        *(char *)(iVar4 + 0xc2a) = (char)local_28;
        *(undefined2 *)(iVar5 + 4) = *(undefined2 *)(iVar5 + 6);
        *(undefined4 *)(iVar9 + 0xc3c) = *(undefined4 *)(param_1 + 8);
        (*DAT_80115c14)(local_28,2);
        uVar3 = *(ushort *)(param_1 + 0x2a);
        uVar7 = 0x10;
      }
    }
    else {
      uVar3 = *(ushort *)(param_1 + 0x2a);
      uVar7 = 4;
    }
  }
  *(ushort *)(param_1 + 0x2a) = uVar3 | uVar7;
                    /* WARNING: Could not recover jumptable at 0x801159b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80115c18 @ 80115c18 */

void FUN_80115c18(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  
  pcVar1 = DAT_80115c60;
  (*DAT_80115c60)(param_1,param_2,10);
  (*DAT_80115c68)(param_1,DAT_80115c64,10);
  bVar2 = (*DAT_80115c6c)();
  if (bVar2 < 0x14) {
    iVar3 = (*(code *)*DAT_80115c70)();
    uVar4 = DAT_80115c74;
    if (iVar3 == 0) {
      uVar4 = DAT_80115c64;
    }
    (*pcVar1)(param_1,uVar4,10);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80115c80 @ 80115c80 */

undefined1 FUN_80115c80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_10 [12];
  
  (*DAT_80115ca4)(param_1,param_3);
  if (*(char *)(DAT_80115ca8 + 0x10) != '\0') {
    (*DAT_80115cac)(*(undefined2 *)(DAT_80115ca8 + 10),auStack_10);
  }
                    /* WARNING: Treating indirect jump as return */
  return 0;
}



/* FUNCTION FUN_80115cc4 @ 80115cc4 */

void FUN_80115cc4(void)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar2 = DAT_80115cf8;
  iVar1 = DAT_80115cf4;
  if (*(short *)(DAT_80115cf4 + 0x1a) == -1) {
    *(undefined1 *)(DAT_80115cf4 + 0x41) = 1;
    *(undefined2 *)(iVar1 + 0x1a) = 0;
    (*DAT_80115cfc)(0x27,uVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x80115ce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80115d00 @ 80115d00 */

undefined4 FUN_80115d00(void)

{
  undefined4 *puVar1;
  
  (*DAT_80115d64)(0x80);
  puVar1 = DAT_80115d6c;
  *DAT_80115d70 = 0x80;
  (*DAT_80115d74)();
  *puVar1 = 0;
  (*DAT_80115d78)();
  *puVar1 = DAT_80115d7c;
  if ((*(char *)(DAT_80115d80 + 0x10a) != '\0') && ((*(byte *)(DAT_80115d84 + 0x16a) & 1) != 0)) {
    (*(code *)*DAT_80115d8c)(0x36,*DAT_80115d88 | 0x2000);
  }
                    /* WARNING: Treating indirect jump as return */
  return 1;
}



/* FUNCTION FUN_80115d90 @ 80115d90 */

void FUN_80115d90(uint *param_1)

{
  ushort uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  *param_1 = *param_1 & 0xfffffffe;
  uVar1 = *DAT_80115ddc;
  if ((uVar1 & 4) != 0) {
    (*DAT_80115de0)();
  }
  if ((uVar1 & 8) != 0) {
    (*DAT_80115de4)();
    (*DAT_80115dec)(*DAT_80115de8,0);
    *DAT_80115df0 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x80115dd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80115df4 @ 80115df4 */

void FUN_80115df4(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 auStack_20 [8];
  code *local_18;
  
  pcVar1 = DAT_80115e50;
  (*DAT_80115e50)(param_1,param_2,5);
  local_18 = DAT_80115e54;
  (*DAT_80115e54)(param_1,DAT_80115e58,5);
  (*DAT_80115e5c)(DAT_80115e60,auStack_20);
  (*local_18)(param_1,auStack_20,5);
  bVar2 = (*DAT_80115e64)();
  if (bVar2 < 2) {
    iVar3 = (*(code *)*DAT_80115e68)();
    puVar4 = auStack_20;
    if (iVar3 == 0) {
      puVar4 = DAT_80115e58;
    }
    (*pcVar1)(param_1,puVar4,5);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80115e6c @ 80115e6c */

void FUN_80115e6c(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (((*DAT_80115ea4 & 1) != 0) && (*(int *)(DAT_80115ea4 + 8) != 0)) {
    (*DAT_80115ea8)();
  }
  iVar1 = DAT_80115eac;
  if (*(char *)(DAT_80115eac + 3) != '\0') {
    (*DAT_80115eb0)(*(undefined1 *)(DAT_80115eac + 2));
    *(bool *)(iVar1 + 2) = *(char *)(iVar1 + 2) == '\0';
  }
                    /* WARNING: Could not recover jumptable at 0x80115e9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80115eb4 @ 80115eb4 */

void FUN_80115eb4(int param_1)

{
  int iVar1;
  
  iVar1 = (*DAT_80115f08)();
  if (iVar1 != 0) {
    *(byte *)(param_1 + 0x1d) = *(byte *)(param_1 + 0x1d) & 0xfd;
    if ((*(int *)(DAT_80115f10 + 8) == param_1) && ((*DAT_80115f0c & 10) == 0)) {
      (*(code *)*DAT_80115f14)();
    }
    else {
      (*DAT_80115f18)(param_1);
      (*DAT_80115f1c)(0x44,param_1,0);
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80115f20 @ 80115f20 */

undefined4 FUN_80115f20(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  (*DAT_80115f9c)(DAT_80115f98,param_1 + 0x4a,5);
  iVar1 = DAT_80115fa4;
  if ((*(ushort *)(DAT_80115fa0 + 0x7a) & 0x10) == 0) {
    *(undefined2 *)(param_1 + 0x138) = 0x101;
    uVar3 = *(undefined2 *)(iVar1 + 0x1f8);
    *(undefined1 *)(param_1 + 0x12e) = 0xff;
    pcVar2 = DAT_80115fa8;
    uVar3 = (*DAT_80115fa8)(uVar3,1,0xf);
    *(undefined2 *)(param_1 + 0x10e) = uVar3;
    uVar4 = 0xfb;
    if ((*(byte *)(iVar1 + 0x1d4) & 0x20) == 0) {
      uVar4 = 0x1b;
    }
    uVar3 = (*pcVar2)(uVar4,*(undefined1 *)(param_1 + 0x139),0);
    *(undefined2 *)(param_1 + 0x112) = uVar3;
  }
                    /* WARNING: Treating indirect jump as return */
  return 0;
}



/* FUNCTION FUN_80115fce @ 80115fce */

undefined4 FUN_80115fce(undefined4 param_1,int param_2)

{
  (*DAT_80115fec)(param_1,param_2 + 0xc2);
                    /* WARNING: Treating indirect jump as return */
  return 0;
}



/* FUNCTION FUN_80115ff0 @ 80115ff0 */

void FUN_80115ff0(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (*DAT_80116030)();
  iVar3 = DAT_80116034;
  if (iVar4 != 0) {
    bVar1 = *(byte *)(param_1 + 0x10);
    iVar4 = DAT_80116034 + (bVar1 + 0xc3) * 0x10;
    uVar2 = *(undefined2 *)(iVar4 + 6);
    *(undefined2 *)(iVar4 + 4) = uVar2;
    *(undefined2 *)(iVar3 + 0xc2e) = uVar2;
    *(undefined2 *)(iVar3 + 0xc2a) = 0x11f;
    if (*(char *)(param_1 + 0x11) == '\x02') {
      *(byte *)(iVar3 + 0xc2a) = bVar1;
      *(undefined1 *)(iVar3 + 0xc2b) = 2;
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80116038 @ 80116038 */

void FUN_80116038(int param_1,int param_2)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_2 == 0x7f) {
    uVar1 = (uint)*DAT_8011608c;
  }
  else {
    uVar1 = (*(code *)*DAT_80116094)(*DAT_80116090,0);
    if (param_2 < (int)uVar1) {
      *(char *)(param_1 + 0x3d) = (char)param_2;
      goto LAB_80116066;
    }
  }
  *(char *)(param_1 + 0x3d) = (char)uVar1;
LAB_80116066:
  if ((*(byte *)(param_1 + 0x20) & 0x10) != 0) {
    (*DAT_80116098)(param_1);
    *(uint *)(param_1 + 8) = DAT_8011609c & *(uint *)(param_1 + 8);
  }
                    /* WARNING: Could not recover jumptable at 0x80116086. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_801160a0 @ 801160a0 */

void FUN_801160a0(void)

{
  int iVar1;
  
  iVar1 = (*DAT_801160bc)();
  if (iVar1 == 0) {
    *DAT_801160c4 = *(undefined2 *)(*DAT_801160c0 + 0x18);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_801160c8 @ 801160c8 */

/* WARNING: Removing unreachable block (ram,0x80116104) */

void FUN_801160c8(void)

{
  byte bVar1;
  byte *pbVar2;
  code *pcVar3;
  int iVar4;
  
  pcVar3 = DAT_80116118;
  pbVar2 = DAT_80116110;
  bVar1 = *DAT_80116110;
  iVar4 = (uint)bVar1 * 0x60;
  (*DAT_80116118)(DAT_8011611c,PTR_DAT_80116114 + iVar4,0x20);
  (*pcVar3)(DAT_80116124,PTR_DAT_80116120 + iVar4,0x40);
  *pbVar2 = (byte)((bVar1 + 1) % 4);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80116128 @ 80116128 */

void FUN_80116128(void)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_138;
  undefined1 local_136;
  undefined1 auStack_135 [6];
  undefined1 local_12f;
  undefined1 local_12e;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 local_34;
  undefined1 local_33;
  ushort local_32;
  undefined1 local_30 [8];
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  local_24 = (*DAT_801162d4)(local_30,&local_32);
  iVar3 = DAT_801162d8;
  if (local_24 == 0) {
    local_28 = (uint)local_32;
    (*DAT_801162e0)(&local_38,DAT_801162dc,6);
    iVar4 = DAT_801162e4 + local_28 * 700;
    (*DAT_801162ec)(4,0xfa,0x6144,0xcea,9,PTR_DAT_801162e8,local_38,local_37,local_36,local_35,
                    local_34,local_33,local_30[0],local_28,*(undefined1 *)(iVar4 + 0xcc));
    local_20 = (uint)*(ushort *)(iVar3 + 9);
    local_1c = (uint)*(byte *)(iVar3 + 0xb);
    local_14 = (uint)*(byte *)(iVar3 + 0xf);
    local_18 = (uint)*(byte *)(iVar3 + 0xc);
    uVar1 = *(ushort *)(iVar3 + 0xd);
    (*DAT_801162e0)(iVar4 + 0xd1,&local_38,6);
    *(short *)(iVar4 + 0x256) = (short)local_20;
    *(char *)(iVar4 + 0xe1) = (char)local_14;
    *(char *)(iVar4 + 0xde) = (char)local_1c;
    *(char *)(iVar4 + 0xe0) = (char)local_18;
    *(undefined1 *)(iVar4 + 0xd7) = local_30[0];
    *(undefined1 *)(iVar4 + 600) = 1;
    (*DAT_801162f0)(local_32);
    *(char *)(iVar4 + 0x100) = (char)local_24;
    iVar3 = DAT_801162d8;
    uVar2 = 0;
    if ((short)uVar1 < 0) {
      uVar2 = uVar1 & 0x7fff;
    }
    iVar4 = DAT_801162e4 + local_28 * 700;
    *(ushort *)(iVar4 + 0x78) = uVar2;
    iVar3 = (*DAT_801162f4)(iVar3);
    if (iVar3 == 0) {
      (*DAT_80116308)(local_32,1);
      *(undefined4 *)(DAT_8011630c + 4) = 1;
      *DAT_80116310 = 1;
      *DAT_80116304 = 2;
      goto LAB_801162b6;
    }
    (*DAT_801162f8)(local_30[0],*(undefined1 *)(iVar4 + 0xcc));
    (*DAT_801162fc)(&local_38);
  }
  local_138 = 2;
  local_136 = 0;
  (*DAT_801162e0)(auStack_135,DAT_801162dc,6);
  local_12f = 1;
  local_12e = 0;
  (*DAT_80116300)(3,&local_138,0xb);
  *DAT_80116304 = 0;
LAB_801162b6:
  (*DAT_80116314)(DAT_801162d8,0,0x102);
  *DAT_80116318 = 0;
                    /* WARNING: Could not recover jumptable at 0x801162ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011631c @ 8011631c */

void FUN_8011631c(void)

{
  (*DAT_8011632c)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80116330 @ 80116330 */

void FUN_80116330(void)

{
  (*DAT_80116350)(DAT_80116348,0,DAT_8011634c - DAT_80116348);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80116354 @ 80116354 */

void FUN_80116354(void)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  byte local_28 [28];
  
  uVar6 = 0;
  do {
    (*(code *)*DAT_80116438)(0x1f0,(uVar6 & 0xf) << 0xc);
    *(undefined2 *)(local_28 + uVar6 * 2) = *DAT_8011643c;
    if ((local_28[uVar6 * 2] >> 6 & 1) != 0) {
      cVar1 = *(char *)(DAT_80116440 + uVar6 + 1);
      if (uVar6 < 7) {
        if (cVar1 == '\0') {
          uVar5 = 0xffda;
          uVar4 = 0x6e59;
LAB_801163a8:
          (*DAT_80116448)(2,0xfa,uVar4,uVar5,1,PTR_DAT_80116444,uVar6);
        }
      }
      else if ((cVar1 == '\0') ||
              (((int)(uint)*(byte *)(DAT_8011644c + 3) >> (uVar6 - 7 & 0x1f) & 1U) == 0)) {
        uVar5 = 0xffdb;
        uVar4 = 0x6e60;
        goto LAB_801163a8;
      }
    }
    uVar6 = uVar6 + 1 & 0xff;
    if (0xb < uVar6) {
      uVar6 = 0xff;
      uVar3 = 0;
      do {
        bVar2 = *(byte *)(DAT_8011644c + uVar3 + 4);
        if (((bVar2 >> 1 & 1) != 0) && ((bVar2 & 1) != 0)) {
          uVar6 = uVar3;
        }
        uVar3 = uVar3 + 1 & 0xff;
      } while (uVar3 < 4);
      if ((uVar6 != 0xff) && (*DAT_80116450 == '\0')) {
        uVar3 = 1;
        do {
          if (*(char *)(DAT_80116454 + ((uVar3 - 1) * 4 + uVar6) * 2) == '\0') {
            (*DAT_80116458)(uVar3,uVar6);
          }
          uVar3 = uVar3 + 1 & 0xff;
        } while (uVar3 < 8);
      }
                    /* WARNING: Treating indirect jump as return */
      return;
    }
  } while( true );
}



/* FUNCTION FUN_8011645c @ 8011645c */

undefined4 FUN_8011645c(void)

{
  undefined4 uVar1;
  
  uVar1 = (*DAT_801164ac)();
  (*DAT_801164bc)(1,0xfa,0x2456,0x4a39,5,PTR_DAT_801164b8,*(undefined1 *)(DAT_801164b0 + 3),
                  *(undefined1 *)(DAT_801164b4 + 0xf),*(undefined1 *)(DAT_801164b4 + 0x10),
                  *(undefined1 *)(DAT_801164b4 + 0xe),*(undefined1 *)(DAT_801164b0 + 2));
  (*DAT_801164c0)();
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}



/* FUNCTION FUN_801164c4 @ 801164c4 */

void FUN_801164c4(undefined1 param_1)

{
  undefined1 auStack_10 [3];
  undefined1 local_d;
  
  (*DAT_801164f4)(0x200e,auStack_10);
  local_d = param_1;
  (*DAT_801164f8)(0xe,auStack_10,4);
  *DAT_801164fc = 0;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011651e @ 8011651e */

undefined4 FUN_8011651e(void)

{
  (*DAT_8011653c)(0xc);
                    /* WARNING: Treating indirect jump as return */
  return 0;
}



/* FUNCTION FUN_80116540 @ 80116540 */

void FUN_80116540(void)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  code *UNRECOVERED_JUMPTABLE;
  
  pcVar2 = DAT_80116640;
  *DAT_8011663c = *DAT_80116638;
  if (pcVar2[3] != '\0') {
    (*DAT_80116644)(*pcVar2);
    *pcVar2 = *pcVar2 == '\0';
  }
  if (*DAT_80116648 == '\x01') {
    *DAT_8011664c = *DAT_8011664c & 0xfffe;
    *DAT_80116650 = 0;
    *DAT_80116654 = 0;
    *DAT_80116658 = 0;
    iVar4 = DAT_80116668;
    iVar3 = DAT_8011665c;
    if (*(char *)(DAT_8011665c + 4) == '\0') {
      bVar7 = *(byte *)(DAT_80116668 + 0x1a4) & 1;
      bVar6 = bVar7;
      if ((*(byte *)(DAT_80116668 + 0x1a4) & 1) != 0) {
        iVar5 = (*DAT_80116670)();
        if (iVar5 == 4) {
          (*DAT_8011667c)(*DAT_80116674,DAT_80116678,0,0x456,0);
          goto LAB_8011660a;
        }
        *(byte *)(iVar4 + 0x1a4) = *(byte *)(iVar4 + 0x1a4) & 0xfe;
        bVar6 = 0;
      }
    }
    else {
      (*(code *)*DAT_80116660)(0);
      bVar7 = 1;
      bVar6 = 1;
    }
    (*DAT_80116664)(0);
    iVar4 = DAT_80116668;
    if (bVar7 != 0) {
      iVar5 = (*(byte *)(DAT_80116668 + 5) & 2) << 8;
      bVar1 = (*(byte *)(DAT_80116668 + 5) & 2) == 0;
      if (!bVar1) {
        iVar5 = 0;
      }
      (*DAT_8011666c)(2,0,!bVar1,bVar6,iVar5);
      if (bVar6 == 0) {
        bVar7 = *(byte *)(iVar4 + 0x1c5);
      }
      else {
        bVar7 = *(byte *)(iVar3 + 0x11);
      }
      *(ushort *)(iVar4 + 0x1d2) = ~(ushort)(1 << (bVar7 & 0x1f)) & *(ushort *)(iVar4 + 0x1d2);
    }
  }
LAB_8011660a:
                    /* WARNING: Could not recover jumptable at 0x80116610. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80116680 @ 80116680 */

void FUN_80116680(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 != -1) {
    *DAT_8011669c = 1;
    *DAT_801166a0 = iVar1;
    *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  }
  return;
}



/* FUNCTION FUN_801166a4 @ 801166a4 */

void FUN_801166a4(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  *DAT_80116734 = 0;
  uVar2 = (*DAT_80116738)();
  iVar1 = DAT_8011673c;
  iVar3 = *(int *)(DAT_8011673c + 0x68);
  uVar4 = 0;
  do {
    if (*(int *)(DAT_8011673c + 0x74) <= (int)uVar4) {
LAB_801166fa:
      if (uVar4 == *(uint *)(iVar1 + 0x74)) {
        *(undefined4 *)(DAT_8011674c + param_1 * 700 + 0x50) = *DAT_80116744;
      }
      (*DAT_80116750)(uVar2);
                    /* WARNING: Treating indirect jump as return */
      return;
    }
    if ((*(short *)(*(int *)(DAT_8011673c + 100) + iVar3 * 0x10 + 8) == 0x32c) &&
       (*(ushort *)(DAT_80116740 + 0xc) == param_1)) {
      (*DAT_80116748)(DAT_80116744);
      *(undefined4 *)(DAT_8011674c + param_1 * 700 + 0x50) = 0xffffffff;
      goto LAB_801166fa;
    }
    iVar3 = iVar3 + 1;
    if (*(int *)(DAT_8011673c + 0x70) == iVar3) {
      iVar3 = 0;
    }
    uVar4 = uVar4 + 1 & 0xff;
  } while( true );
}



/* FUNCTION FUN_80116754 @ 80116754 */

void FUN_80116754(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  ushort *puVar10;
  uint uVar11;
  
  uVar3 = DAT_80116930;
  iVar2 = DAT_8011692c;
  *(byte *)(DAT_8011692c + 0x2a) = *(byte *)(DAT_8011692c + 0x2a) | 1;
  iVar4 = DAT_80116934;
  *(undefined4 *)(DAT_80116934 + 0x38) = uVar3;
  *(undefined1 *)(iVar4 + 0x3c) = 0x54;
  *(undefined1 *)(iVar4 + 0x164) = 5;
  iVar4 = DAT_80116940;
  *DAT_80116938 = *DAT_80116938 & DAT_8011693c | DAT_80116944;
  if ((*(uint *)(iVar4 + 0xd8) & 1) == 0) {
    *(byte *)(iVar2 + 0xc18) = *(byte *)(iVar2 + 0xc18) & 0xfd;
    *(byte *)(iVar2 + 0x1d4) = *(byte *)(iVar2 + 0x1d4) & 0xbf;
  }
  *DAT_80116948 = 0;
  iVar2 = DAT_80116950;
  *DAT_8011694c = 0xffffffff;
  *DAT_80116954 = 0;
  *(byte *)(iVar2 + 0x11) = *(byte *)(iVar2 + 0x11) & 0xfe;
  (*DAT_80116958)();
  (*DAT_8011695c)();
  *DAT_80116960 = *DAT_80116960 | 0x8000;
  iVar2 = DAT_80116964;
  *(byte *)(DAT_80116964 + 0x167) = *(byte *)(DAT_80116964 + 0x167) | 0x80;
  pbVar5 = DAT_80116968;
  bVar1 = *DAT_80116968;
  *(undefined1 *)(iVar2 + 0x10a) = 0;
  *(undefined1 *)(iVar4 + 0xa9) = 0;
  puVar6 = DAT_8011696c;
  *pbVar5 = bVar1 | 4;
  uVar7 = DAT_80116970;
  uVar11 = *puVar6;
  *(undefined1 *)(iVar4 + 0xa8) = 0x80;
  *puVar6 = uVar11 & uVar7;
  *puVar6 = *puVar6 & DAT_80116974;
  puVar8 = DAT_80116978;
  (*(code *)*DAT_80116978)(0xca,0x4040);
  (*(code *)*puVar8)(0xcc,0x4040);
  *DAT_8011697c = 0x4040;
  piVar9 = DAT_80116980;
  if (*DAT_80116980 != -1) {
    (*DAT_80116984)(DAT_80116980);
  }
  *piVar9 = -1;
  *DAT_80116988 = 0;
  *DAT_8011698c = 0xff;
  *DAT_80116990 = 0;
  (*DAT_80116998)(DAT_80116994,0,0x102);
  *DAT_8011699c = 0;
  piVar9 = DAT_801169a0;
  *DAT_801169a4 = 0;
  if (*piVar9 != -1) {
    (*DAT_80116984)(piVar9);
  }
  *piVar9 = -1;
  puVar10 = DAT_801169ac;
  *DAT_801169a8 = 0xbe6c;
  *puVar10 = *puVar10 & 0xfff | 0x9000;
  *DAT_801169b0 = *DAT_801169b0 & 0xfff1;
  *DAT_801169b4 = 100;
  *DAT_801169b8 = 0;
  *DAT_801169bc = *DAT_801169bc & 0xf7;
  (*DAT_801169c0)(0xac,0xefff);
  if (*DAT_801169c4 != '\0') {
    (*DAT_801169cc)(2,0xfa,0x28ee,0x32eb,0,PTR_DAT_801169c8,0);
  }
  *DAT_801169d0 = 0x10;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_801169d4 @ 801169d4 */

void FUN_801169d4(void)

{
  ushort *puVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  
  puVar1 = DAT_80116a58;
  if (DAT_80116a4c < PTR_DAT_80116a48) {
    return;
  }
  if (DAT_80116a54 == *DAT_80116a50) {
    uVar4 = (uint)*(ushort *)(DAT_80116a50 + 1);
    puVar3 = DAT_80116a5c;
    while( true ) {
      if (uVar4 == 0) {
        return;
      }
      if (puVar1 < puVar3 + 1) {
        return;
      }
      uVar2 = (byte)puVar3[1] + 3;
      if (uVar4 < uVar2) {
        return;
      }
      if (puVar1 < (ushort *)((int)puVar3 + uVar2)) {
        return;
      }
      uVar4 = uVar4 - uVar2 & 0xffff;
      if (0x420 < *puVar3) break;
      (*DAT_80116a68)(DAT_80116a64 + (uint)*puVar3,(int)puVar3 + 3);
      puVar3 = (ushort *)((int)puVar3 + uVar2);
    }
    *DAT_80116a60 = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_801169dc @ 801169dc */

void FUN_801169dc(void)

{
  ushort *puVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  
  puVar1 = DAT_80116a58;
  if (DAT_80116a54 == *DAT_80116a50) {
    uVar4 = (uint)*(ushort *)(DAT_80116a50 + 1);
    puVar3 = DAT_80116a5c;
    while( true ) {
      if (uVar4 == 0) {
        return;
      }
      if (puVar1 < puVar3 + 1) {
        return;
      }
      uVar2 = (byte)puVar3[1] + 3;
      if (uVar4 < uVar2) {
        return;
      }
      if (puVar1 < (ushort *)((int)puVar3 + uVar2)) {
        return;
      }
      uVar4 = uVar4 - uVar2 & 0xffff;
      if (0x420 < *puVar3) break;
      (*DAT_80116a68)(DAT_80116a64 + (uint)*puVar3,(int)puVar3 + 3);
      puVar3 = (ushort *)((int)puVar3 + uVar2);
    }
    *DAT_80116a60 = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80116a6c @ 80116a6c */

void FUN_80116a6c(void)

{
  ushort uVar1;
  
  if (*(char *)(DAT_80116ab0 + 0x16e) == '\0') {
    return;
  }
  uVar1 = *DAT_80116ab4 & 0xfdbf;
  if (*(char *)(DAT_80116ab8 + 0x10) == '\0') {
    uVar1 = uVar1 | 0x240;
  }
  (*(code *)*DAT_80116abc)(0x11c,uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80116a74 @ 80116a74 */

void FUN_80116a74(void)

{
  ushort uVar1;
  
  uVar1 = *DAT_80116ab4 & 0xfdbf;
  if (*(char *)(DAT_80116ab8 + 0x10) == '\0') {
    uVar1 = uVar1 | 0x240;
  }
  (*(code *)*DAT_80116abc)(0x11c,uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80116ac0 @ 80116ac0 */

void FUN_80116ac0(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar5 = 0;
  do {
    iVar2 = DAT_80116b20 + uVar5 * 700;
    if (*(char *)(iVar2 + 0xcf) == '\x01') {
      iVar3 = (*DAT_80116b24)(*(undefined1 *)(iVar2 + 0xd7),*(undefined1 *)(iVar2 + 0xcc));
      uVar4 = (*DAT_80116b28)();
      iVar2 = DAT_80116b30;
      *(undefined1 *)(DAT_80116b2c + iVar3) = 0;
      pcVar1 = DAT_80116b34;
      *(undefined1 *)(iVar2 + iVar3) = 0;
      (*pcVar1)(uVar4);
    }
    uVar5 = uVar5 + 1 & 0xff;
  } while (uVar5 < 10);
                    /* WARNING: Could not recover jumptable at 0x80116b1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80116b3c @ 80116b3c */

void FUN_80116b3c(int param_1)

{
  ushort *puVar1;
  uint *puVar2;
  byte *pbVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  
  if (*(short *)(param_1 + 8) != 0x67) {
    return;
  }
  if (*DAT_80116c18 == 'c') {
    *DAT_80116c18 = '\0';
  }
  else {
    *DAT_80116c18 = *DAT_80116c18 + '\x01';
  }
  puVar1 = DAT_80116c1c;
  uVar5 = *DAT_80116c1c + 1;
  if (1000 < *DAT_80116c1c) {
    (*DAT_80116c20)();
    uVar5 = 0;
  }
  *puVar1 = uVar5;
  (*DAT_80116c24)();
  pbVar3 = DAT_80116c40;
  puVar2 = DAT_80116c3c;
  if ((((*(char *)(DAT_80116c2c + 0x16e) != '\0' || *(char *)(DAT_80116c28 + 0x1dc) != '\0') ||
       *(char *)(DAT_80116c30 + 4) != '\0') || *(char *)(DAT_80116c34 + 8) != '\0') ||
      (*(byte *)(DAT_80116c28 + 0x44) & 1) != 0) {
    uVar7 = *DAT_80116c38;
    if ((uVar7 == *DAT_80116c3c) &&
       ((iVar6 = (uVar7 & 0x7ff) - (uVar7 >> 0x10 & 0x7ff), iVar6 == 0x3fe || (iVar6 == -0x402)))) {
      bVar4 = *DAT_80116c40 + 1;
    }
    else {
      *DAT_80116c3c = uVar7;
      bVar4 = 0;
    }
    *pbVar3 = bVar4;
    bVar4 = *pbVar3;
    if (200 < bVar4) {
      (*DAT_80116c48)(2,0xfa,0x2e57,0x23af,4,PTR_DAT_80116c44,0xdead,*puVar2,uVar7,bVar4);
      (*DAT_80116c4c)(0x53);
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80116b42 @ 80116b42 */

void FUN_80116b42(void)

{
  ushort *puVar1;
  uint *puVar2;
  byte *pbVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  
  if (*DAT_80116c18 == 'c') {
    *DAT_80116c18 = '\0';
  }
  else {
    *DAT_80116c18 = *DAT_80116c18 + '\x01';
  }
  puVar1 = DAT_80116c1c;
  uVar5 = *DAT_80116c1c + 1;
  if (1000 < *DAT_80116c1c) {
    (*DAT_80116c20)();
    uVar5 = 0;
  }
  *puVar1 = uVar5;
  (*DAT_80116c24)();
  pbVar3 = DAT_80116c40;
  puVar2 = DAT_80116c3c;
  if ((((*(char *)(DAT_80116c2c + 0x16e) != '\0' || *(char *)(DAT_80116c28 + 0x1dc) != '\0') ||
       *(char *)(DAT_80116c30 + 4) != '\0') || *(char *)(DAT_80116c34 + 8) != '\0') ||
      (*(byte *)(DAT_80116c28 + 0x44) & 1) != 0) {
    uVar7 = *DAT_80116c38;
    if ((uVar7 == *DAT_80116c3c) &&
       ((iVar6 = (uVar7 & 0x7ff) - (uVar7 >> 0x10 & 0x7ff), iVar6 == 0x3fe || (iVar6 == -0x402)))) {
      bVar4 = *DAT_80116c40 + 1;
    }
    else {
      *DAT_80116c3c = uVar7;
      bVar4 = 0;
    }
    *pbVar3 = bVar4;
    bVar4 = *pbVar3;
    if (200 < bVar4) {
      (*DAT_80116c48)(2,0xfa,0x2e57,0x23af,4,PTR_DAT_80116c44,0xdead,*puVar2,uVar7,bVar4);
      (*DAT_80116c4c)(0x53);
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80116c50 @ 80116c50 */

void FUN_80116c50(undefined4 param_1)

{
  (*DAT_80116c6c)();
  (*DAT_80116c70)(param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80116c74 @ 80116c74 */

undefined4 FUN_80116c74(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x12;
  if (((*(char *)(param_1 + 2) == '\a') && (uVar1 = 0x12, *(byte *)(param_1 + 9) < 2)) &&
     (*(byte *)(param_1 + 8) < 4)) {
    if (*(byte *)(param_1 + 3) < 3) {
      uVar1 = 0x12;
      if (*(byte *)(param_1 + 8) == 1) {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
      if (*(byte *)(param_1 + 3) != 3) {
        return 0x12;
      }
    }
  }
  return uVar1;
}



/* FUNCTION FUN_80116ca8 @ 80116ca8 */

/* WARNING: Removing unreachable block (ram,0x80116cb6) */
/* WARNING: Removing unreachable block (ram,0x80116cd6) */

void FUN_80116ca8(uint param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar6;
  
  puVar2 = DAT_80116da0;
  puVar1 = DAT_80116d9c;
  uVar6 = ((param_1 / 0x14) * 0xa00000 + 5) / 10000;
  (*(code *)*DAT_80116d9c)(2,0x44,1,uVar6 & 0xffff);
  uVar3 = (*(code *)*puVar2)(2,0x45,1);
  (*(code *)*puVar1)(2,0x45,1,uVar6 >> 0x10 | uVar3 & 0xfff0);
  uVar3 = (*(code *)*puVar2)(6,0x71,1);
  (*(code *)*puVar1)(6,0x71,1,uVar3 & 0xfffe);
  (*(code *)*puVar1)(6,0x71,1,uVar3 & 0xfffe | 1);
  sVar5 = 0x96;
  do {
    uVar3 = (*(code *)*puVar2)(6,0x7a,1);
    if ((uVar3 & 1) != 0) break;
    (*DAT_80116da4)(1);
    sVar5 = sVar5 + -1;
  } while (sVar5 != 0);
  iVar4 = (*(code *)*puVar2)(6,0x7a,1);
  uVar3 = (*(code *)*puVar2)(6,0x7b,1);
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar3 | iVar4 << 0x10 & DAT_80116da8;
  }
                    /* WARNING: Could not recover jumptable at 0x80116d98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80116dac @ 80116dac */

void FUN_80116dac(undefined2 param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  puVar1 = DAT_80116e2c;
  uVar3 = (*(code *)*DAT_80116e2c)(0,0x5a,1);
  puVar2 = DAT_80116e30;
  (*(code *)*DAT_80116e30)(0,0x5a,1,uVar3 & 0xfcff);
  (*(code *)*DAT_80116e34)();
  (*(code *)*puVar2)(2,0x44,1,param_1);
  (*(code *)*puVar2)(2,0x45,1,param_2);
  uVar3 = (*(code *)*puVar1)(6,0x71,1);
  (*(code *)*puVar2)(6,0x71,1,uVar3 & 0xfffe);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80116e38 @ 80116e38 */

int FUN_80116e38(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  for (uVar2 = 1; uVar2 < param_1; uVar2 = uVar2 * param_2) {
    iVar1 = iVar1 + 1;
  }
  if (uVar2 != param_1) {
    iVar1 = iVar1 + -1;
  }
  return iVar1;
}



/* FUNCTION FUN_80116e54 @ 80116e54 */

void FUN_80116e54(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 byte param_5,undefined4 *param_6,undefined4 *param_7)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  undefined1 extraout_var;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  ushort local_20;
  
  puVar1 = DAT_80116f64;
  uVar3 = (*(code *)*DAT_80116f64)(0);
  puVar2 = DAT_80116f68;
  local_20 = uVar3 & 0xfff | 0x3000;
  (*(code *)*DAT_80116f68)(0,local_20);
  (*(code *)*puVar1)(0x3f);
  puVar1 = DAT_80116f6c;
  local_20 = CONCAT11(extraout_var,param_1) | 0x80;
  (*(code *)*puVar2)(0x3f,local_20);
  (*(code *)*puVar2)(1,param_2);
  uVar3 = (*(code *)*puVar1)(0,0x5a,1);
  puVar2 = DAT_80116f70;
  (*(code *)*DAT_80116f70)(0,0x5a,1,uVar3 | 0x300);
  (*(code *)*DAT_80116f74)();
  uVar4 = (*(code *)*puVar1)(6,0x71,1);
  pcVar9 = DAT_80116f78;
  iVar5 = (*DAT_80116f78)(param_3,2,uVar4);
  uVar8 = 7;
  uVar7 = uVar4 & 0xfffffff1 | (iVar5 - 7U & 7) << 1;
  uVar4 = (*pcVar9)(param_4,2,uVar7);
  (*(code *)*puVar2)(6,0x71,1,uVar7 & 0xf80f | (uVar4 & 0xf) << 4 | (param_5 & uVar8) << 8);
  uVar6 = (*(code *)*puVar1)(2,0x44,1);
  *param_6 = uVar6;
  uVar6 = (*(code *)*puVar1)(2,0x45,1);
  *param_7 = uVar6;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80116f7c @ 80116f7c */

uint FUN_80116f7c(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_18;
  undefined4 local_14 [2];
  
  (*DAT_80116fd0)(param_1,0xf710,0x256,0x20,0,local_14,&local_18);
  uVar3 = 0;
  uVar2 = 0x4b0;
  do {
    uVar1 = (*DAT_80116fd4)(uVar2,0);
    if (uVar3 < uVar1) {
      uVar3 = uVar1;
    }
    uVar2 = uVar2 + 0x21;
  } while (uVar2 < 0x641);
  (*DAT_80116fd8)(local_14[0],local_18);
                    /* WARNING: Treating indirect jump as return */
  return uVar3;
}



/* FUNCTION FUN_80116fdc @ 80116fdc */

void FUN_80116fdc(void)

{
  code *pcVar1;
  uint uVar2;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  code *UNRECOVERED_JUMPTABLE;
  
  pcVar1 = DAT_801170bc;
  uVar4 = (*DAT_801170bc)(0x1070,2);
  (*pcVar1)(0x1070,2);
  uVar7 = 0;
  while( true ) {
    uVar2 = DAT_801170c0;
    uVar4 = uVar4 & DAT_801170c0 | (uVar7 & 7) << 0x11;
    (*DAT_801170c4)(0x1070,uVar4,2);
    pcVar1 = DAT_801170c8;
    uVar5 = (*DAT_801170c8)(0x26);
    uVar6 = (*pcVar1)(0x4e);
    (*DAT_801170d0)(4,0xfa,0x3f47,0x23d8,4,PTR_DAT_801170cc,0x988,uVar5,0x9b0,uVar6);
    pcVar1 = DAT_801170d0;
    puVar3 = PTR_DAT_801170cc;
    if ((uVar5 < 0xf) && (uVar6 < 0xf)) break;
    uVar7 = uVar7 + 1 & 0xff;
    if (7 < uVar7) {
      (*DAT_801170c4)(0x1070,DAT_801170d4 | uVar4 & uVar2,2);
      (*pcVar1)(2,0xfa,0x3f56,0x3222,0,puVar3,0);
LAB_8011707e:
                    /* WARNING: Could not recover jumptable at 0x80117084. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
  }
  (*DAT_801170d0)(1,0xfa,0x3f4c,0x3221,1,PTR_DAT_801170cc,uVar7);
  goto LAB_8011707e;
}



/* FUNCTION FUN_801170d8 @ 801170d8 */

void FUN_801170d8(void)

{
  int iVar1;
  undefined2 *puVar2;
  
  puVar2 = DAT_80117114;
  iVar1 = DAT_80117110;
  *DAT_80117114 = *(undefined2 *)(DAT_80117110 + 0x18);
  puVar2[1] = *(undefined2 *)(iVar1 + 0x1a);
  puVar2[2] = *(undefined2 *)(iVar1 + 0x1c);
  puVar2[3] = *(undefined2 *)(iVar1 + 0x1e);
  *(undefined4 *)(iVar1 + 0x18) = DAT_80117118;
  *(undefined4 *)(iVar1 + 0x1c) = DAT_8011711c;
  *(undefined1 *)(iVar1 + 0x17c) = 1;
  (*DAT_80117120)(*(undefined1 *)(iVar1 + 0x16a));
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80117124 @ 80117124 */

/* WARNING: Removing unreachable block (ram,0x80117160) */

void FUN_80117124(int param_1)

{
  byte bVar1;
  byte *pbVar2;
  code *pcVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  pcVar3 = DAT_80117184;
  pbVar2 = DAT_8011717c;
  if (param_1 == 6) {
    bVar1 = *DAT_8011717c;
    iVar4 = (uint)bVar1 * 0x48;
    (*DAT_80117184)(DAT_80117188,PTR_DAT_80117180 + iVar4,0x18);
    (*pcVar3)(DAT_80117190,PTR_DAT_8011718c + iVar4,0x30);
    *pbVar2 = (byte)((bVar1 + 1) % 4);
  }
  else if (param_1 == 8) {
    (*DAT_80117194)();
  }
                    /* WARNING: Could not recover jumptable at 0x8011716c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80117198 @ 80117198 */

void FUN_80117198(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  code *pcVar3;
  uint uVar4;
  
  puVar1 = DAT_80117264;
  DAT_80117264[0x12] = DAT_80117268;
  puVar1[0xc] = DAT_8011726c;
  puVar1[0x18] = DAT_80117270;
  *puVar1 = DAT_80117274;
  puVar1[0xf] = PTR_LAB_801145ac_1_80117278;
  *DAT_80117280 = DAT_8011727c;
  *DAT_80117284 = DAT_80117288;
  *(undefined4 *)(DAT_8011728c + 4) = DAT_80117290;
  *DAT_80117294 = DAT_80117298;
  *DAT_801172a0 = DAT_8011729c;
  puVar1[6] = DAT_801172a4;
  (*DAT_801172a8)();
  (*DAT_801172ac)();
  pcVar2 = DAT_801172b4;
  *DAT_801172b0 = 0x4040;
  (*pcVar2)(0x40,1,2);
  pcVar3 = DAT_801172b8;
  uVar4 = (*DAT_801172b8)(0x6b,1);
  (*pcVar2)(0x6b,1,uVar4 & 0x1fff | 0xa000);
  uVar4 = (*pcVar3)(0x6c,1);
  (*pcVar2)(0x6c,1,uVar4 & 0xfff8 | 5);
  (*pcVar2)(0x40,1,0);
  (*DAT_801172bc)(6);
  (*DAT_801172c0)();
  *DAT_801172c8 = *DAT_801172c4;
  *DAT_801172d0 = *DAT_801172cc;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_801172d4 @ 801172d4 */

void FUN_801172d4(void)

{
  char *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar2 = DAT_8011733c;
  pcVar1 = DAT_80117338;
  if (*DAT_80117338 == '\x01') {
    iVar3 = (*DAT_80117344)(DAT_80117340);
    *DAT_80117348 = *(undefined1 *)(DAT_80117340 + 7);
    if (iVar3 == 0) {
      *(undefined4 *)(DAT_8011734c + 4) = 3;
      *DAT_80117350 = 1;
      *puVar2 = 1;
    }
    else {
      (*DAT_80117358)(0xc);
      *puVar2 = 0;
    }
    (*DAT_80117354)(DAT_80117340,0,0x102);
    *pcVar1 = '\0';
  }
  else {
    *DAT_8011733c = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x80117322. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011735c @ 8011735c */

void FUN_8011735c(ushort *param_1)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  byte bVar3;
  short sVar4;
  ushort uVar5;
  code *pcVar6;
  int iVar7;
  byte *pbVar8;
  ushort *puVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  byte *pbVar13;
  code *UNRECOVERED_JUMPTABLE;
  ushort local_28 [4];
  byte *local_20;
  int *local_1c;
  undefined4 local_18;
  
  puVar1 = DAT_80117730;
  iVar7 = DAT_80117710;
  if (param_1[4] == 500) {
    uVar5 = ~(ushort)(1 << (*param_1 & 0x1f)) & *DAT_80117760;
    puVar9 = DAT_80117760;
LAB_801174be:
    *puVar9 = uVar5;
  }
  else if (param_1[4] == 0x452) {
    pbVar13 = *(byte **)param_1;
    bVar3 = *pbVar13;
    if (bVar3 == 0xe) {
      sVar4 = *(short *)(pbVar13 + 3);
      if (sVar4 == 0xc28) {
        if ((pbVar13[5] == 0) &&
           (iVar7 = (*DAT_80117700)(*(undefined2 *)(pbVar13 + 6),local_28), iVar7 == 0)) {
          iVar7 = DAT_80117704 + (uint)local_28[0] * 700;
          uVar5 = *(short *)(iVar7 + 0x6e) << 1;
          if (uVar5 < 0x800) {
            if (uVar5 < 0xa0) {
              uVar5 = 0xa0;
            }
          }
          else {
            uVar5 = 0x7ff;
          }
          *(ushort *)(iVar7 + 0x6e) = uVar5;
        }
      }
      else if (sVar4 < 0xc29) {
        if (sVar4 == 0x402) {
          pbVar8 = DAT_801176e0;
          if ((pbVar13[5] == 0xc) && (*DAT_801176e0 == 0)) {
            if (*DAT_801176e4 != -1) {
              local_20 = DAT_801176e0;
              (*DAT_801176e8)();
              pbVar8 = local_20;
            }
            pbVar13[5] = 0;
          }
          *pbVar8 = 0;
          (*DAT_801176ec)(0,0xfe);
        }
      }
      else if ((sVar4 == 0x201e) || (sVar4 == 0x2034)) {
        local_18 = 0;
        if (*(char *)(DAT_801176d4 + 0x406) != '\0') {
          local_18 = (*(code *)*DAT_801176f0)();
        }
        iVar7 = DAT_801176f8;
        local_1c = DAT_801176f4;
        local_20 = (byte *)(*(code *)*DAT_801176f4)(*(undefined1 *)(DAT_801176f8 + 5),0,0);
        sVar4 = (*(code *)*local_1c)(*(undefined1 *)(iVar7 + 6),0,0,local_18);
        uVar5 = sVar4 << 8 | (ushort)local_20;
        puVar9 = DAT_801176fc;
        goto LAB_801174be;
      }
    }
    else if (bVar3 < 0xf) {
      if (bVar3 == 3) {
        if (*DAT_801176c0 == '\0') {
          (*DAT_801176c4)();
        }
        *DAT_80117720 = 0;
        (*DAT_80117724)();
LAB_801173f8:
        if (((*(byte *)(DAT_801176d4 + 0x1cf) & 1) != 0) &&
           (iVar7 = (*DAT_801176d8)(0x2000), iVar7 != 0)) {
          pcVar6 = DAT_801176dc;
LAB_80117412:
          (*pcVar6)();
        }
      }
      else if (bVar3 < 4) {
        if (bVar3 == 1) {
          if (*DAT_801176c0 == '\0') {
            if (*DAT_80117740 == '\0') {
              *DAT_8011775c = 0;
            }
            else if (*DAT_80117744 == -1) {
              local_20 = (byte *)DAT_80117744;
              iVar7 = (*DAT_8011774c)(0,DAT_80117744,DAT_80117748,0,0);
              if (iVar7 == 0) {
                (*DAT_80117750)(*(int *)local_20,2000);
              }
            }
          }
          puVar2 = DAT_80117754;
          local_20 = DAT_801176e0;
          if ((*DAT_801176e0 != 0) && (*pbVar13 == 1)) {
            local_1c = DAT_801176e4;
            if (*DAT_801176e4 != -1) {
              iVar7 = (*DAT_80117758)();
              if (iVar7 != 0) {
                (*DAT_801176ec)(0,*puVar2);
              }
              (*DAT_801176e8)(DAT_801176e4);
            }
            (*DAT_8011774c)(0,DAT_801176e4,DAT_801176ec,0,0);
            (*DAT_80117750)(*local_1c,(uint)*local_20 * 0x500);
            *puVar2 = 0;
            *local_20 = 0;
            uVar12 = *(undefined4 *)param_1;
            uVar11 = *(undefined4 *)(DAT_80117710 + 4);
LAB_80117540:
            (*DAT_80117718)(uVar11,uVar12);
            goto LAB_80117546;
          }
        }
      }
      else if (bVar3 == 5) {
        if (((*(byte *)(DAT_80117728 + 0x1d0) & 1) == 0 && *(char *)(DAT_8011772c + 0x173) == '\0')
           && (iVar7 = (*DAT_80117734)(*DAT_80117730), iVar7 == 1)) {
          (*DAT_80117738)(*puVar1,0);
        }
      }
      else if ((bVar3 == 7) && (*DAT_801176c0 == '\0')) {
        (*DAT_801176c4)();
      }
    }
    else if (bVar3 == 0x12) {
      if (*DAT_80117708 == '\x01') {
        (*DAT_8011770c)(0);
      }
    }
    else if (bVar3 < 0x13) {
      if ((bVar3 == 0x11) && (*(ushort *)(DAT_801176c8 + 10) == (ushort)pbVar13[2])) {
LAB_801175fe:
        pcVar6 = DAT_8011773c;
        goto LAB_80117412;
      }
    }
    else if (bVar3 == 0x13) {
      iVar7 = (uint)pbVar13[2] * 2;
      for (uVar10 = 0; uVar10 < pbVar13[2]; uVar10 = uVar10 + 1 & 0xff) {
        if ((ushort)((pbVar13[iVar7 + 2] & 0xf) << 8 | (ushort)pbVar13[iVar7 + 1]) ==
            *(ushort *)(DAT_801176c8 + 10)) goto LAB_801175fe;
      }
    }
    else if (bVar3 == 0x3e) {
      bVar3 = pbVar13[2];
      if (bVar3 == 2) {
LAB_8011752a:
        bVar3 = (*DAT_80117714)(*(undefined4 *)(DAT_80117710 + 4));
        if (bVar3 < 3) {
          uVar12 = *(undefined4 *)param_1;
          uVar11 = *(undefined4 *)(iVar7 + 4);
          goto LAB_80117540;
        }
      }
      else if (bVar3 < 3) {
        if (bVar3 == 1) {
          if ((pbVar13[3] == 0) && (*DAT_801176cc != '\0')) {
            (*DAT_801176d0)(0xc);
          }
          goto LAB_801173f8;
        }
      }
      else if (bVar3 == 10) {
        if (pbVar13[3] == 0) {
          if (pbVar13[6] == 1) {
            if (*(char *)(DAT_8011771c + 10) != '\0') {
LAB_80117564:
              pbVar13[0xe] = 0;
              pbVar13[0xf] = 0;
              pbVar13[0x10] = 0;
              pbVar13[0x11] = 0;
              pbVar13[0x12] = 0;
              pbVar13[0x13] = 0;
            }
          }
          else if (*(char *)(DAT_8011771c + 0xb) == '\0') goto LAB_80117564;
          if (*DAT_801176cc != '\0') {
            (*DAT_801176d0)(0xc);
          }
        }
      }
      else if (bVar3 == 0xd) goto LAB_8011752a;
    }
  }
  (*DAT_801176bc)(param_1);
LAB_80117546:
                    /* WARNING: Could not recover jumptable at 0x8011754c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80117764 @ 80117764 */

void FUN_80117764(ushort *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 undefined1 *param_6)

{
  byte bVar1;
  undefined1 uVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  piVar4 = DAT_801178d4;
  iVar5 = DAT_801178bc;
  uVar3 = *param_1;
  if (uVar3 == 0xc03) {
    (*DAT_801178c8)();
    goto LAB_80117796;
  }
  if (0xc03 < uVar3) {
    if (uVar3 == 0x1005) {
      *(undefined1 *)(param_5 + 4) = *(undefined1 *)(DAT_801178bc + 0xb6);
      uVar2 = *(undefined1 *)(iVar5 + 0xb7);
      *(undefined1 *)(param_5 + 8) = 0;
      *(undefined1 *)(param_5 + 10) = 0;
      *(undefined1 *)(param_5 + 5) = uVar2;
      *(undefined1 *)(param_5 + 6) = 0xff;
      *(undefined1 *)(param_5 + 7) = 5;
      *(undefined1 *)(param_5 + 9) = 0xb;
      *param_6 = 0xb;
      uVar6 = 0xb;
    }
    else if (uVar3 == 0x100e) {
      if (param_2 != 0) goto LAB_80117796;
      *(undefined1 *)(param_5 + 4) = 0;
      *param_6 = 5;
      uVar6 = 5;
    }
    else {
      if (uVar3 != 0x1002) goto LAB_80117796;
      (*DAT_801178b8)(param_5 + 4);
      *(byte *)(param_5 + 0x24) = *(byte *)(param_5 + 0x24) & 0xf7;
      bVar1 = *(byte *)(param_5 + 0x26);
      *(byte *)(param_5 + 0x26) = bVar1 & 0xf9;
      if ((*(byte *)(DAT_801178bc + 0xd8) & 1) == 0) {
        *(byte *)(param_5 + 0x26) = bVar1 & 1;
        *(byte *)(param_5 + 0x27) = *(byte *)(param_5 + 0x27) & 0xf8;
        *(byte *)(param_5 + 0x2b) = *(byte *)(param_5 + 0x2b) & 0xfb;
      }
      if ((byte)(*DAT_801178c0 - 1U) < 2) {
        *(byte *)(param_5 + 4) = *(byte *)(param_5 + 4) & 0xee;
        *(byte *)(param_5 + 0xb) = *(byte *)(param_5 + 0xb) & 0x7f;
      }
      uVar6 = 0x44;
    }
    (*DAT_801178c4)(0xe,param_5,uVar6);
    goto LAB_80117796;
  }
  if (uVar3 != 0x404) {
    if (uVar3 == 0x408) {
      if ((param_2 == 0) && (*DAT_801178cc != '\0')) {
        (*DAT_801178e4)();
      }
      goto LAB_80117796;
    }
    if (uVar3 != 0x402) goto LAB_80117796;
  }
  if ((param_2 == 0) && (*DAT_801178cc != '\0')) {
    if (*DAT_801178d0 == '\0') {
      *DAT_801178cc = '\0';
    }
    else if ((*DAT_801178d4 == -1) &&
            (iVar5 = (*DAT_801178dc)(0,DAT_801178d4,DAT_801178d8,0,0), iVar5 == 0)) {
      (*DAT_801178e0)(*piVar4,2000);
    }
  }
LAB_80117796:
                    /* WARNING: Could not recover jumptable at 0x8011779e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_801178e8 @ 801178e8 */

void FUN_801178e8(void)

{
  if (*DAT_80117908 == '\x01') {
    (*DAT_8011790c)();
                    /* WARNING: Treating indirect jump as return */
    return;
  }
  *DAT_80117910 = 0;
  return;
}



/* FUNCTION FUN_801178f0 @ 801178f0 */

void FUN_801178f0(void)

{
  (*DAT_8011790c)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80117914 @ 80117914 */

void FUN_80117914(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (*DAT_80117934 != -1) {
    (*DAT_80117938)();
  }
  (*DAT_8011793c)();
                    /* WARNING: Could not recover jumptable at 0x8011792e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80117944 @ 80117944 */

void FUN_80117944(undefined4 param_1)

{
  (*DAT_80117960)();
  (*DAT_80117964)(param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80117968 @ 80117968 */

undefined4 FUN_80117968(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  code *pcVar8;
  
  uVar4 = (*DAT_80117a28)();
  iVar1 = DAT_80117a30;
  (*DAT_80117a38)(1,0xfa,0x2480,0x4a39,5,PTR_DAT_80117a34,*(undefined1 *)(DAT_80117a2c + 3),
                  *(undefined1 *)(DAT_80117a30 + 0xf),*(undefined1 *)(DAT_80117a30 + 0x10),
                  *(undefined1 *)(DAT_80117a30 + 0xe),*(undefined1 *)(DAT_80117a2c + 2));
  (*DAT_80117a3c)();
  iVar3 = DAT_80117a44;
  iVar2 = DAT_80117a40;
  if ((*(char *)(iVar1 + 0xf) == '\0' && *(char *)(iVar1 + 0x10) == '\0') &&
      *(char *)(iVar1 + 0xe) == '\0') {
    if (*(char *)(DAT_80117a40 + 0x13) == *(char *)(DAT_80117a44 + 0x281)) {
      return uVar4;
    }
    *(char *)(DAT_80117a44 + 0x40e) = *(char *)(DAT_80117a44 + 0x281);
    *(undefined1 *)(iVar3 + 0x102) = 0xd8;
    uVar6 = 0xff;
    *(undefined1 *)(iVar3 + 0x103) = 0xff;
    uVar7 = 0xe2;
  }
  else {
    if (*(char *)(DAT_80117a40 + 0x13) == '\x01') {
      return uVar4;
    }
    *(undefined1 *)(DAT_80117a44 + 0x40e) = 1;
    uVar6 = 0;
    *(undefined1 *)(iVar3 + 0x102) = 0;
    *(undefined1 *)(iVar3 + 0x103) = 0;
    uVar7 = 10;
  }
  *(undefined1 *)(iVar3 + 0x105) = uVar6;
  *(undefined1 *)(iVar3 + 0x104) = uVar7;
  *(undefined1 *)(iVar2 + 0x14) = 0x80;
  pcVar8 = (code *)*DAT_80117a48;
  uVar5 = (*(code *)*DAT_80117a4c)();
  (*pcVar8)(uVar5);
                    /* WARNING: Treating indirect jump as return */
  return uVar4;
}



/* FUNCTION FUN_80117a50 @ 80117a50 */

void FUN_80117a50(ushort *param_1,undefined1 *param_2,undefined1 *param_3)

{
  ushort uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  code *pcVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  ushort local_14;
  ushort local_12;
  ushort local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  
  puVar2 = DAT_80117b9c;
  uVar1 = *param_1;
  if (uVar1 == 0xfc1b) {
    if ((*DAT_80117bb0 == '\0') &&
       ((uint)*(byte *)((int)param_1 + 3) * 6 + 1 == (uint)(byte)param_1[1])) {
      *DAT_80117bb0 = '\x01';
    }
    pcVar4 = DAT_80117bbc;
LAB_80117b60:
    uVar3 = (*pcVar4)(param_1);
  }
  else if (uVar1 < 0xfc1c) {
    if (uVar1 != 0xfc19) {
LAB_80117a70:
      *param_2 = 1;
      *param_3 = 0;
      goto LAB_80117a7a;
    }
    uVar3 = 0;
    if (*DAT_80117bb0 == '\0') {
      pcVar4 = DAT_80117bb4;
      goto LAB_80117b60;
    }
  }
  else if (uVar1 == 0xfc51) {
    uVar3 = (*DAT_80117bc0)();
  }
  else {
    if (uVar1 != 0xfc97) goto LAB_80117a70;
    DAT_80117b9c[3] = 0;
    puVar2[2] = 0;
    puVar2[1] = 0;
    *puVar2 = 0;
    local_18 = 0;
    *(undefined1 *)(puVar2 + 4) = 0;
    local_28 = CONCAT11(*(undefined1 *)((int)param_1 + 0x11),(char)param_1[9]);
    local_26 = CONCAT11(*(undefined1 *)((int)param_1 + 0xf),(char)param_1[8]);
    local_24 = CONCAT11(*(undefined1 *)((int)param_1 + 0xd),(char)param_1[7]);
    local_22 = CONCAT11(*(undefined1 *)((int)param_1 + 0xb),(char)param_1[6]);
    local_20 = CONCAT11(*(undefined1 *)((int)param_1 + 9),(char)param_1[5]);
    local_1e = CONCAT11(*(undefined1 *)((int)param_1 + 7),(char)param_1[4]);
    local_1c = CONCAT11(*(undefined1 *)((int)param_1 + 5),(char)param_1[3]);
    local_1a = CONCAT11(*(undefined1 *)((int)param_1 + 3),(char)param_1[2]);
    local_a = *(undefined2 *)(DAT_80117ba0 + 0x404);
    local_c = *(undefined2 *)(DAT_80117ba0 + 0x402);
    local_e = *(undefined2 *)(DAT_80117ba0 + 0x400);
    local_10 = *DAT_80117ba8;
    local_12 = *DAT_80117ba4;
    local_14 = local_10 ^ local_12;
    local_16 = 0xffff;
    (*DAT_80117bac)(&local_18,&local_28);
    uVar3 = 0;
  }
  (*DAT_80117bb8)(*param_1,uVar3,0);
LAB_80117a7a:
                    /* WARNING: Could not recover jumptable at 0x80117a7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80117bc4 @ 80117bc4 */

undefined4 FUN_80117bc4(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x11;
  if (*(byte *)(param_1 + 3) - 1 < 0x10) {
    *(byte *)(DAT_80117bd8 + 3) = *(byte *)(param_1 + 3);
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION FUN_80117bdc @ 80117bdc */

undefined4 FUN_80117bdc(int param_1)

{
  undefined4 uVar1;
  
  if (((param_1 - 0x10U < 0xb) || (uVar1 = 5, (*(byte *)(DAT_80117c00 + 0x13b) & 2) == 0)) &&
     (uVar1 = 0, *(char *)(DAT_80117c00 + 0x130) < '\0')) {
    uVar1 = 4;
  }
  return uVar1;
}



/* FUNCTION FUN_80117c04 @ 80117c04 */

void FUN_80117c04(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 uStack_28;
  undefined1 local_27;
  undefined1 local_24;
  undefined1 *local_20 [2];
  int local_18;
  code *local_14;
  
  iVar3 = DAT_80117ce8;
  iVar2 = (*DAT_80117cec)(*(undefined4 *)(DAT_80117ce8 + 4),local_20);
  local_18 = iVar3;
  if (iVar2 == 0) {
    local_14 = DAT_80117cf8;
    (*DAT_80117cf8)(&uStack_28,param_1,4);
    iVar3 = (*DAT_80117cfc)(local_27);
    if (iVar3 == 5) {
      iVar2 = (*DAT_80117d00)(local_27,&local_38);
      if (iVar2 != 0) {
        (*DAT_80117cf4)(2,0xfa,0x6982,0x258a,1,PTR_DAT_80117cf0,local_27);
        goto LAB_80117c80;
      }
      local_24 = *(undefined1 *)
                  (*(int *)(DAT_80117d04 + ((uint)local_38 & 0xffff) * 700 + 0x58) + 0x23);
      uVar1 = 0x59;
    }
    else {
      if (iVar3 != 4) goto LAB_80117c80;
      uVar1 = 8;
    }
    *local_20[0] = uVar1;
    (*local_14)(local_20[0] + 2,&uStack_28,iVar3);
    local_20[0][1] = (char)iVar3;
    local_30 = CONCAT22(local_30._2_2_,0x452);
    local_38 = local_20[0];
    iVar3 = (*DAT_80117d0c)(*DAT_80117d08,local_20[0],local_34,local_30,local_2c);
    if (iVar3 != 0) {
      (*DAT_80117d10)(*(undefined4 *)(local_18 + 4),local_20[0]);
    }
  }
  else {
    (*DAT_80117cf4)(0,0xfa,0x696f,0x31,0,PTR_DAT_80117cf0,0);
  }
LAB_80117c80:
                    /* WARNING: Could not recover jumptable at 0x80117c86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80117d14 @ 80117d14 */

void FUN_80117d14(char *param_1,undefined4 param_2)

{
  char cVar1;
  uint *puVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar2 = DAT_80117d6c;
  cVar1 = *param_1;
  if (cVar1 == '\b') {
    (*DAT_80117d68)(param_2);
  }
  else if (cVar1 == '6') {
    (*DAT_80117d60)(6);
    (*DAT_80117d64)();
  }
  else if (cVar1 == '\x04') {
    uVar3 = *DAT_80117d6c;
    *DAT_80117d6c = DAT_80117d70 | uVar3;
    *puVar2 = uVar3 & DAT_80117d74;
    (*DAT_80117d78)(1);
  }
                    /* WARNING: Could not recover jumptable at 0x80117d42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80117d7c @ 80117d7c */

void FUN_80117d7c(byte *param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  bVar1 = *(byte *)(DAT_80117ec8 + (uint)*param_1 * 8 + 3);
  uVar10 = (uint)bVar1;
  if (((uVar10 != 0xff) && (iVar8 = DAT_80117ecc + uVar10 * 700, *(char *)(iVar8 + 0xd0) == '\x01'))
     && (1 < *(byte *)(DAT_80117ed4 + (uint)*(byte *)(DAT_80117ed0 + 2) + 0x187))) {
    (*DAT_80117ed8)(*(undefined1 *)(iVar8 + 0xd7),*(undefined1 *)(iVar8 + 0xcc));
    (*DAT_80117edc)(*(undefined1 *)(iVar8 + 0xd7),*(undefined1 *)(iVar8 + 0xcc),0x40);
    iVar3 = DAT_80117ee0;
    uVar6 = (uint)*(byte *)(iVar8 + 0xcc);
    iVar5 = uVar6 * 0x84;
    iVar8 = DAT_80117ee0 + (*(byte *)(DAT_80117ee0 + iVar5) & 1) * 0x40 + iVar5;
    if (*(char *)(iVar8 + 0x32) != '\0') {
      if (*(byte *)(iVar8 + 0x30) == bVar1) {
        if (*(ushort *)((uint)*(ushort *)(DAT_80117ec8 + (uint)*param_1 * 8 + 6) + DAT_80117ee4) >>
            0xc != 0) {
          uVar4 = (*(code *)*DAT_80117ee8)();
          (*DAT_80117eec)(uVar6,uVar4);
        }
      }
      else {
        iVar9 = ((*(byte *)(DAT_80117ee0 + iVar5) ^ 1) & 1) * 0x40;
        iVar8 = DAT_80117ee0 + iVar9 + iVar5;
        if ((*(char *)(iVar8 + 0x32) != '\0') && (*(byte *)(iVar8 + 0x30) == bVar1)) {
          if (*(char *)(iVar8 + 0x33) == '\x01') {
            (*DAT_80117ef4)();
          }
          else {
            (*DAT_80117ef8)(*(undefined4 *)(iVar8 + 0x40),uVar6);
          }
          iVar8 = iVar3 + uVar6 * 0x84;
          cVar2 = *(char *)(iVar8 + 1);
          if (cVar2 != '\x02') {
            *(char *)(iVar8 + 1) = cVar2 + '\x01';
          }
          pbVar7 = (byte *)(iVar3 + uVar6 * 0x84);
          bVar1 = *pbVar7;
          *pbVar7 = bVar1 & 0xfd | ((bVar1 ^ 1) & 1) << 1;
          *(undefined1 *)(iVar3 + iVar9 + uVar6 * 0x84 + 0x32) = 0;
        }
      }
    }
    *DAT_80117ef0 = (ushort)(1 << (uVar10 & 0x1f)) | *DAT_80117ef0;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80117efc @ 80117efc */

undefined4 FUN_80117efc(void)

{
  (*DAT_80117f10)();
                    /* WARNING: Treating indirect jump as return */
  return 0;
}



/* FUNCTION FUN_80117f14 @ 80117f14 */

void FUN_80117f14(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar6 = DAT_80117fe4 + (uint)*(byte *)(DAT_80117fe0 + (uint)*param_1 * 8 + 3) * 700;
  if ((*(char *)(iVar6 + 0xd0) == '\x01') &&
     (1 < *(byte *)(DAT_80117fec + (uint)*(byte *)(DAT_80117fe8 + 2) + 0x187))) {
    uVar3 = 0xffffffff;
    uVar7 = 0xff;
    uVar4 = 0;
    do {
      iVar1 = DAT_80117fe4 + uVar4 * 700;
      if (((*(char *)(iVar1 + 0xcf) == '\x01') && (*(char *)(iVar1 + 0x206) == '\x01')) &&
         (*(char *)(iVar1 + 0xd0) == '\x01')) {
        uVar5 = *(uint *)(iVar1 + 0x3c);
        if ((uVar5 != 0xffffffff) && (uVar5 < uVar3)) {
          uVar7 = uVar4 & 0xff;
          uVar3 = uVar5;
          iVar6 = iVar1;
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 10);
    uVar2 = (*(code *)*DAT_80117ff0)();
    uVar3 = (*DAT_80117ff4)(uVar3,uVar2,0);
    if (uVar3 >> 1 < 0x6c) {
      iVar1 = (uVar3 >> 2) * 0x271;
    }
    else {
      iVar1 = (uVar3 >> 1) * 0x271 + -15000;
    }
    (*DAT_80117ff8)(1,iVar1,1);
    *DAT_80117ffc = *(undefined1 *)(iVar6 + 0xd7);
    *DAT_80118000 = *(undefined1 *)(iVar6 + 0xcc);
    *DAT_80118004 = (char)uVar7;
  }
                    /* WARNING: Could not recover jumptable at 0x80117fd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80118008 @ 80118008 */

undefined4 FUN_80118008(void)

{
  (*DAT_8011801c)();
                    /* WARNING: Treating indirect jump as return */
  return 0;
}



/* FUNCTION FUN_80118020 @ 80118020 */

void FUN_80118020(ushort param_1)

{
  (*(code *)*DAT_8011805c)(0x120,*DAT_80118058 & 0xffeb | (param_1 & 1) << 2 | (param_1 & 1) << 4);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80118060 @ 80118060 */

void FUN_80118060(int param_1,int param_2)

{
  undefined1 uVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  undefined2 uVar5;
  short sVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  byte bVar11;
  uint uVar12;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar8 = DAT_80118290;
  if (-1 < *DAT_8011828c) goto LAB_80118100;
  bVar10 = *(byte *)(param_1 + 4) & 1;
  uVar1 = *(undefined1 *)(param_1 + 5);
  iVar9 = DAT_80118290 + param_2 * 700;
  if (*(char *)(iVar9 + 0xb2) == '\x04') {
    *(byte *)(iVar9 + 0x20b) = *(byte *)(iVar9 + 0x20b) & 0xfe | bVar10;
LAB_801180ac:
    iVar8 = iVar8 + param_2 * 700;
    if ((*(byte *)(iVar8 + 0xd0) != bVar10) || ((*(ushort *)(iVar8 + 0x80) & 4) != 0)) {
      uVar3 = *(undefined2 *)(param_1 + 6);
      uVar4 = *(ushort *)(param_1 + 10);
      uVar5 = *(undefined2 *)(param_1 + 8);
      sVar6 = *(short *)(param_1 + 0xc);
      if ((*DAT_80118298 & 8) != 0) {
        bVar7 = *DAT_80118298 & 7;
        bVar11 = 0;
        bVar2 = *(byte *)(DAT_80118290 + param_2 * 700 + 0x20c);
        if (bVar2 < bVar7) {
          bVar11 = bVar2 + 1;
        }
        *(byte *)(DAT_80118290 + param_2 * 700 + 0x20c) = bVar11;
        if (bVar7 == bVar11) {
          uVar12 = 2;
          if (1 < uVar4) {
            uVar12 = ((int)(short)uVar4 & 0x7fU) << 1;
          }
          if (sVar6 != 0) {
            uVar12 = uVar12 + 2 & 0xff;
          }
          iVar8 = (*DAT_8011829c)(param_2,0,uVar5,uVar12,uVar3);
          iVar9 = DAT_80118290 + param_2 * 700;
          (*DAT_801182a4)(4,0xfa,0x741b,0x17da,2,PTR_DAT_801182a0,iVar8,
                          *(undefined1 *)(iVar9 + 0x20c));
          if (iVar8 != 0) {
            *(undefined1 *)(iVar9 + 0x20c) = 0;
            (*DAT_801182a8)(param_2,0x17,bVar10,0x16,0);
            *(undefined2 *)(iVar9 + 0x94) = uVar5;
            *(ushort *)(iVar9 + 0x98) = uVar4;
            *(short *)(iVar9 + 0x9c) = sVar6;
            *(undefined2 *)(iVar9 + 0x96) = uVar3;
            *(undefined1 *)(iVar9 + 0x20d) = 0;
            *(undefined1 *)(iVar9 + 0x20e) = 0;
            goto LAB_80118100;
          }
        }
      }
      iVar8 = (*DAT_801182ac)(bVar10,uVar1,param_2,uVar3,uVar5,uVar4,sVar6);
      if (iVar8 != 0) {
        (*DAT_80118294)(param_2,0x17,bVar10,iVar8);
        iVar9 = DAT_80118290 + param_2 * 700;
        (*DAT_801182b0)(iVar8,param_2,0,*(undefined2 *)(iVar9 + 0x94));
        (*DAT_801182b4)(param_2,4);
        *(undefined2 *)(iVar9 + 0x208) = 0xffff;
        *(undefined1 *)(iVar9 + 0x20a) = 0;
        (*DAT_801182b8)();
      }
      goto LAB_80118100;
    }
  }
  else if (*(char *)(iVar9 + 0xb2) == '\x10') {
    if (((*(byte *)(iVar9 + 0x20b) & 1) != bVar10) && (*(char *)(iVar9 + 0xd0) == '\x01')) {
      (*DAT_80118294)(param_2,0x17,bVar10,0x23);
      goto LAB_80118100;
    }
    goto LAB_801180ac;
  }
  (*DAT_80118294)(param_2,0x17,bVar10,0x24);
LAB_80118100:
                    /* WARNING: Could not recover jumptable at 0x80118108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_801182c8 @ 801182c8 */

void FUN_801182c8(int param_1,ushort param_2,ushort param_3)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  
  puVar3 = DAT_80118330;
  puVar2 = DAT_8011832c;
  uVar5 = *DAT_80118330;
  uVar1 = *DAT_8011832c;
  if (param_1 == 0) {
    *DAT_80118334 = (char)param_2;
    uVar4 = param_2 & 0xf | uVar5 & 0xfff0;
    uVar6 = (param_3 & 7) << 4;
    uVar5 = 0xff8f;
  }
  else {
    uVar4 = uVar5 & 0xff0f | (param_2 & 0xf) << 4;
    uVar6 = (param_3 & 7) << 7;
    uVar5 = 0xfc7f;
  }
  *puVar3 = uVar4;
  *puVar2 = uVar1 & uVar5 | uVar6;
  return;
}



/* FUNCTION FUN_80118338 @ 80118338 */

void FUN_80118338(int param_1)

{
  (*DAT_80118358)();
  if (param_1 == 0) {
    (*DAT_8011835c)(1,2,2);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80118360 @ 80118360 */

void FUN_80118360(void)

{
  (*DAT_80118380)(*(char *)(DAT_8011837c + 0x10) == '\0');
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80118384 @ 80118384 */

void FUN_80118384(void)

{
  (*DAT_80118394)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80118398 @ 80118398 */

void FUN_80118398(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 local_18 [3];
  
  (*DAT_8011841c)(local_18,param_3 & 0xff);
  (*DAT_80118428)(4,0xfa,0x171d,0xc15,0xf,PTR_DAT_80118424,local_18[0],param_2,
                  *(undefined1 *)(param_1 + 0x19),param_3,*(byte *)(param_1 + 4) & 1,
                  *(undefined2 *)(param_1 + 0x16),*(byte *)(DAT_80118420 + param_3 + 4) & 1,
                  *(byte *)(param_1 + 4),*(undefined1 *)(param_1 + 5),*(undefined1 *)(param_1 + 6),
                  *(undefined1 *)(param_1 + 7),*(undefined1 *)(param_1 + 8),
                  *(undefined1 *)(param_1 + 9),*(undefined1 *)(param_1 + 10),
                  *(undefined1 *)(param_1 + 0xb));
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011842c @ 8011842c */

void FUN_8011842c(int param_1,int param_2)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  int local_30 [2];
  uint local_28;
  uint local_24;
  undefined4 *local_20;
  uint local_1c;
  uint local_18;
  
  iVar5 = DAT_80118600;
  iVar3 = DAT_80118600 + param_2 * 700;
  local_1c = (uint)*(byte *)(iVar3 + 0xcc);
  if (((*(byte *)(iVar3 + 0xd0) == 0) && ((*(byte *)(DAT_80118604 + 4) & 8) != 0)) &&
     ((*(byte *)(iVar3 + 0xe8) & 8) != 0)) {
    local_28 = *(uint *)(param_1 + 5);
    local_20 = (undefined4 *)iVar3;
    local_18 = (uint)*(byte *)(iVar3 + 0xd0);
    (*DAT_80118608)(local_30,local_1c);
    local_24 = (uint)*(byte *)(param_1 + 9);
    if (local_24 == 1) {
      *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) & 0x7f;
      local_28 = local_28 & 0xfffffffe;
      local_20 = DAT_8011860c;
      iVar3 = (*DAT_80118610)(*DAT_8011860c);
      if (iVar3 == 0) {
        (*DAT_80118618)(*local_20,*DAT_80118614);
      }
    }
    else {
      *(char *)((int)local_20 + 0x212) = (char)local_18;
    }
    local_20 = (undefined4 *)(param_2 * 700);
    local_18 = iVar5 + (int)local_20;
    *(char *)(local_18 + 0x219) = (char)local_24;
    iVar5 = iVar5 + (int)local_20 + 0x224;
    (*DAT_8011861c)(iVar5,param_1 + 10,10);
    local_28 = local_28 << 1;
    uVar4 = (*DAT_80118620)(local_30[0],local_28);
    uVar2 = local_28;
    puVar1 = PTR_DAT_80118624;
    if (uVar4 == 2) {
      local_28 = local_18;
      (*DAT_80118628)(0,0xfa,0x61fd,0x82,0,PTR_DAT_80118624,0);
      if (local_24 == 1) {
        (*DAT_8011862c)(*(undefined1 *)(local_28 + 0xd7),*(undefined1 *)(local_28 + 0xcc),iVar5);
        (*DAT_80118628)(6,0xfa,0x6206,0x676,3,puVar1,param_2,*(undefined1 *)(local_28 + 0xd7),
                        *(undefined1 *)(local_28 + 0xcc));
      }
      else {
        (*DAT_80118630)(*(undefined1 *)(local_28 + 0xd7),*(undefined1 *)(local_28 + 0xcc));
      }
      goto LAB_80118560;
    }
    uVar6 = local_28 - local_30[0];
    if ((uVar4 ^ 3) == 0) {
      local_28 = uVar4 ^ 3;
      uVar6 = (*DAT_80118634)(uVar2,local_30[0],0);
      (*DAT_80118628)(0,0xfa,0x6214,0x83,local_28,PTR_DAT_80118624,local_28);
    }
    local_28 = (uVar6 >> 1) * 5;
    (*DAT_80118638)(param_2);
    iVar5 = DAT_80118600;
    (*DAT_80118640)(0,DAT_80118600 + (int)local_20 + 0x50,DAT_8011863c,param_2,0);
    (*DAT_80118618)(*(undefined4 *)(iVar5 + param_2 * 700 + 0x50),local_28 >> 3);
  }
  else {
    (*DAT_80118648)(param_2,0x3c,*(byte *)(param_1 + 4) & 1,0x24);
  }
  (*DAT_80118644)(param_1,*(byte *)(param_1 + 4) >> 1,local_1c);
LAB_80118560:
                    /* WARNING: Could not recover jumptable at 0x80118566. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011864c @ 8011864c */

void FUN_8011864c(int *param_1)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  code *pcVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  char cVar12;
  code *UNRECOVERED_JUMPTABLE;
  
  pcVar4 = DAT_801188e8;
  if ((short)param_1[2] == 0x480) {
    iVar8 = *param_1;
    uVar11 = (uint)*(ushort *)(iVar8 + 0x16);
    bVar1 = *(byte *)(iVar8 + 5);
    bVar10 = *(byte *)(iVar8 + 4) >> 1;
    iVar9 = uVar11 * 700 + DAT_801188cc;
    if (bVar10 == 0x18) {
LAB_80118758:
      if ((((*(char *)(iVar9 + 0xb2) == '\x0f') && (*(char *)(iVar9 + 0xd0) == '\x01')) &&
          (1 < *(byte *)(DAT_801188c0 + (uint)*(byte *)(DAT_801188dc + 2) + 0x187))) &&
         ((0x24 < *(ushort *)(iVar9 + 0x94) && (*(ushort *)(iVar9 + 0x98) < 8)))) {
        (*DAT_801188e0)(*(undefined1 *)(iVar9 + 0xd7),*(undefined1 *)(iVar9 + 0xcc));
        *DAT_801188e4 = (ushort)(1 << (uVar11 & 0x1f)) | *DAT_801188e4;
      }
    }
    else if (bVar10 < 0x19) {
      if (bVar10 == 0x13) {
        (*DAT_801188d0)(iVar9);
      }
      else {
        if (bVar10 == 0x17) {
          *(char *)(iVar8 + 0x1a) = (char)param_1[1];
          (*pcVar4)(iVar8,0x17);
          pcVar4 = DAT_801188f0;
          puVar5 = DAT_801188ec;
          if (uVar11 < 10) {
            cVar12 = *(char *)(iVar9 + 0xcf);
            if (cVar12 == '\x01') {
              (*DAT_801188f4)(uVar11,iVar8);
              (*DAT_801188f8)(iVar8,uVar11);
              (*pcVar4)(*puVar5,iVar8);
              goto LAB_80118834;
            }
          }
          else {
            cVar12 = '\0';
          }
          iVar9 = (*DAT_801188f0)(*DAT_801188ec,iVar8);
          puVar6 = PTR_DAT_801188fc;
          if (iVar9 != 0) {
            (*DAT_80118900)(6,0xfa,0x1829,0x6e5,0,PTR_DAT_801188fc,0);
          }
          (*DAT_80118900)(2,0xfa,0x182d,0x9d0,2,puVar6,uVar11,cVar12);
          goto LAB_80118834;
        }
        if ((((bVar10 == 3) && (bVar1 == 0x13)) &&
            ((*DAT_801188d0)(), *(char *)(iVar9 + 0xcf) != '\0')) &&
           ((*(byte *)(iVar9 + 0xb2) & 0xfb) == 10)) goto LAB_801186f2;
      }
    }
    else {
      if (bVar10 == 0x2e) goto LAB_80118758;
      if (bVar10 < 0x2f) {
        if ((bVar10 == 0x24) && (*(char *)(iVar9 + 0xb7) == '\x02')) {
          bVar10 = bVar1 >> 3 & 3;
          if ((((*(byte *)(iVar9 + 0xe6) & 4) == 0) && (bVar10 == 2)) ||
             (((*(byte *)(iVar9 + 0xe6) & 2) == 0 && (bVar10 == 1)))) {
            *(byte *)(iVar8 + 5) = bVar1 | 0x18;
          }
        }
      }
      else {
        if (bVar10 == 0x3c) {
          (*DAT_80118904)(iVar8,uVar11);
          (*DAT_801188f0)(*DAT_801188ec,iVar8);
          goto LAB_80118834;
        }
        if ((bVar10 == 0x3e) && (*(char *)(*(int *)(*(int *)(iVar9 + 0x5c) + 0xc) + 1) == '\x01')) {
          *(undefined4 *)(*(int *)(iVar9 + 0x5c) + 0x10) = DAT_801188d8;
        }
      }
    }
  }
  else if ((short)param_1[2] == 0x489) {
    iVar9 = *param_1;
    cVar12 = *(char *)(iVar9 + 5);
    uVar3 = *(ushort *)(iVar9 + 0x16);
    bVar1 = *(byte *)(iVar9 + 4) >> 1;
    (*DAT_80118908)((uint)uVar3);
    uVar7 = DAT_80118910;
    iVar9 = DAT_8011890c;
    if (bVar1 == 3) {
      if (cVar12 == '\x13') {
        iVar9 = (uint)uVar3 * 700 + DAT_801188cc;
        (*DAT_801188d0)(iVar9);
        if (*(char *)(iVar9 + 0xcf) != '\0') {
LAB_801186f2:
          (*DAT_801188d4)(1);
        }
      }
    }
    else if ((bVar1 == 0x3c) && (*(char *)(DAT_8011890c + 0x42) != '\0')) {
      *(undefined1 *)(DAT_8011890c + 0x42) = 0;
      *(undefined2 *)(iVar9 + 0x1c) = 0xffff;
      (*DAT_80118914)(0x27,uVar7);
    }
  }
  (*DAT_801188b8)(param_1);
  sVar2 = (short)param_1[2];
  if (((sVar2 == 0x259) && (*DAT_801188bc == '\x01')) && (*(int *)(DAT_801188c0 + 0x10) == 1)) {
    *(undefined4 *)(DAT_801188c0 + 4) = 3;
  }
  if ((*DAT_801188c4 != '\0') && ((sVar2 == 0x489 || (sVar2 == 0x480)))) {
    (*DAT_801188c8)(*(undefined2 *)(*param_1 + 0x16));
  }
LAB_80118834:
                    /* WARNING: Could not recover jumptable at 0x8011883a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80118918 @ 80118918 */

void FUN_80118918(int param_1,int param_2,uint param_3)

{
  undefined1 uVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  code *UNRECOVERED_JUMPTABLE;
  uint local_28;
  
  uVar3 = 0;
  while (uVar3 < param_3) {
    iVar4 = uVar3 * 4;
    uVar3 = uVar3 + 1 & 0xff;
    for (uVar7 = uVar3; uVar7 < param_3; uVar7 = uVar7 + 1 & 0xff) {
      if (*(char *)(param_2 + uVar7 * 4) == *(char *)(param_2 + iVar4)) goto LAB_8011893a;
    }
  }
  uVar8 = 0x12;
  local_28 = 0;
  do {
    if (param_3 <= local_28) {
LAB_8011893a:
                    /* WARNING: Could not recover jumptable at 0x80118942. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    puVar9 = (undefined1 *)(param_2 + local_28 * 4);
    uVar1 = *puVar9;
    iVar4 = (*DAT_80118a6c)(uVar1);
    if (iVar4 == 0) goto LAB_8011893a;
    if (param_1 == 0) {
      if ((*(byte *)(iVar4 + 0x1d) & 2) != 0) {
        pcVar6 = (code *)*DAT_80118a90;
        goto LAB_80118a3e;
      }
LAB_80118a42:
      if ((*(byte *)(DAT_80118a8c + 0x1e0) & 0x1f) <= local_28) goto LAB_8011893a;
    }
    else {
      if ((*(byte *)(iVar4 + 0x1d) & 2) == 0) {
        sVar2 = *(short *)(puVar9 + 1);
        if ((*(short *)(iVar4 + 0x20) == 0x1d) && (0x7f < (ushort)(sVar2 - 1U))) goto LAB_8011893a;
        if ((*(byte *)(iVar4 + 0x20) & 1) != 0) {
          iVar5 = (*DAT_80118a80)(iVar4,uVar8);
          if (iVar5 == 0xff) goto LAB_8011893a;
          (*DAT_80118a84)(iVar5,1,iVar4);
        }
        *(undefined1 *)(iVar4 + 0x1b) = 0;
        *(short *)(iVar4 + 0x22) = sVar2;
        *(undefined1 *)(iVar4 + 0x17) = puVar9[3];
        uVar3 = (*(code *)*DAT_80118a70)();
        *(uint *)(iVar4 + 0x28) = DAT_80118a74 & *(uint *)(iVar4 + 0x28) | (uVar3 & 0xfffffff) >> 1;
        *(byte *)(iVar4 + 0x1d) = *(byte *)(iVar4 + 0x1d) | 2;
        pcVar6 = DAT_80118a88;
LAB_80118a3e:
        (*pcVar6)(iVar4);
        goto LAB_80118a42;
      }
      uVar3 = (*(code *)*DAT_80118a70)();
      *(uint *)(iVar4 + 0x28) = DAT_80118a74 & *(uint *)(iVar4 + 0x28) | (uVar3 & 0xfffffff) >> 1;
      *(undefined1 *)(iVar4 + 0x1b) = 0;
      (*DAT_80118a7c)(5,0xfa,0x37a3,0xd3a,1,PTR_DAT_80118a78,uVar1);
    }
    uVar8 = 0;
    local_28 = local_28 + 1 & 0xff;
  } while( true );
}



/* FUNCTION FUN_80118a94 @ 80118a94 */

undefined4 FUN_80118a94(undefined2 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [3];
  undefined1 local_1d;
  byte *local_18;
  uint local_14;
  
  local_14 = (uint)*(byte *)((int)param_1 + 3);
  local_18 = (byte *)(uint)*(byte *)(param_1 + 2);
  iVar1 = (*DAT_80118b44)(2);
  uVar2 = 0xc;
  if (iVar1 != 0) {
    if (local_14 == 0 && local_18 == (byte *)0x0) {
      (*DAT_80118b48)();
      uVar2 = 0;
    }
    else {
      uVar2 = 0x12;
      if (local_18 <= (byte *)(uint)*DAT_80118b58) {
        uVar2 = (*DAT_80118b5c)(local_14,(int)param_1 + 5);
        iVar1 = (*DAT_80118b60)();
        if (iVar1 == 0) {
          local_18 = DAT_80118b64;
          *DAT_80118b6c = *DAT_80118b6c & 0xffef;
          (*DAT_80118b70)(0,0);
          *local_18 = *local_18 & 0xfe;
        }
        else {
          *DAT_80118b64 = *DAT_80118b64 | 1;
          iVar1 = DAT_80118b68;
          *(undefined2 *)(DAT_80118b68 + 0xce4) = *(undefined2 *)(DAT_80118b68 + 0xce6);
          *(undefined1 *)(iVar1 + 0xce8) = 0;
        }
      }
    }
  }
  (*DAT_80118b4c)();
  (*DAT_80118b50)(*param_1,auStack_20);
  local_1d = (undefined1)uVar2;
  (*DAT_80118b54)(0xe,auStack_20,4);
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}



/* FUNCTION FUN_80118b74 @ 80118b74 */

void FUN_80118b74(ushort param_1)

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  code *UNRECOVERED_JUMPTABLE;
  byte local_30;
  byte local_2f [7];
  uint local_28;
  code *local_24;
  code *local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  local_24 = (code *)0xff;
  local_28 = 0x100;
  do {
    pcVar6 = DAT_80118d98;
    (*DAT_80118d98)(local_28,local_2f);
    (*pcVar6)(local_28 + 1 & 0xffff,&local_30);
    bVar2 = local_2f[0];
    bVar1 = local_30;
    uVar9 = (uint)CONCAT11(local_30,local_2f[0]);
    (*pcVar6)(local_28 + 2 & 0xffff,local_2f);
    (*pcVar6)(local_28 + 3 & 0xffff,&local_30);
    if (uVar9 == 0xffff) break;
    if ((bVar1 >> 6 & 1) == param_1) {
      uVar11 = (uint)CONCAT11(local_30,local_2f[0]);
      uVar5 = bVar1 >> 3 & 7;
      uVar10 = uVar9 & 0x7ff;
      if (uVar5 == 3) {
        if ((bVar2 & 1) == 0) {
          iVar4 = DAT_80118db4;
          goto LAB_80118d70;
        }
      }
      else {
        if (uVar5 < 4) {
          pcVar6 = DAT_80118da8;
          if (uVar5 == 1) {
            pcVar3 = (code *)(uVar10 >> 8);
            if (local_24 != pcVar3) {
              local_24 = DAT_80118da8;
              local_20 = pcVar3;
              (*DAT_80118da8)(0x40,1,pcVar3);
              pcVar3 = local_20;
              pcVar6 = local_24;
            }
            uVar9 = (int)uVar10 >> 1 & 0x3fU | 0x40;
            uVar7 = 1;
            local_24 = pcVar3;
          }
          else {
            if (1 < uVar5) {
              if ((bVar1 & 2) != 0) {
                local_20 = (code *)(uVar9 & 0x100);
                local_1c = 1 << (uint)(local_30 >> 4);
                uVar8 = uVar11 & 0xfff;
                while (uVar8 != 0) {
                  local_18 = uVar8;
                  local_14 = uVar5;
                  uVar5 = (*DAT_80118dac)(uVar9 & 0x3f,0);
                  if (((uVar5 & local_1c) != 0) != (local_20 == (code *)0x0)) goto LAB_80118cbc;
                  (*DAT_80118db0)(1);
                  uVar5 = local_14;
                  uVar8 = local_18 - 1 & 0xffff;
                }
                goto LAB_80118c3e;
              }
              (*DAT_80118db0)(uVar11);
              goto LAB_80118cbc;
            }
            uVar9 = uVar9 & 0x3f;
            if ((bVar1 & 2) == 0) {
              uVar7 = 0;
            }
            else {
              uVar11 = 1 << (uint)(local_30 >> 4);
              local_20 = DAT_80118da8;
              if ((bVar1 & 1) == 0) {
                uVar5 = (*DAT_80118dac)(uVar9,0);
                uVar11 = ~uVar11 & uVar5 & 0xffff;
              }
              else {
                uVar5 = (*DAT_80118dac)();
                uVar11 = uVar5 & 0xffff | uVar11;
              }
              uVar7 = 0;
              pcVar6 = local_20;
            }
          }
          (*pcVar6)(uVar9,uVar7,uVar11);
          goto LAB_80118cbc;
        }
        if (uVar5 == 5) {
          if ((bVar2 & 1) == 0) {
            (*DAT_80118dbc)(uVar10,uVar11,1);
            goto LAB_80118cbc;
          }
        }
        else if (uVar5 < 5) {
          if ((bVar2 & 1) == 0) {
            iVar4 = DAT_80118db8;
LAB_80118d70:
            *(ushort *)(uVar10 + iVar4) = CONCAT11(local_30,local_2f[0]);
            goto LAB_80118cbc;
          }
        }
        else if ((uVar5 == 6) || (uVar5 != 7)) {
          if ((bVar2 & 1) == 0) {
            (*(code *)*DAT_80118da4)(uVar10,uVar11);
            goto LAB_80118cbc;
          }
        }
        else if ((bVar2 & 1) == 0) {
          iVar4 = DAT_80118dc0;
          goto LAB_80118d70;
        }
      }
LAB_80118c3e:
      (*DAT_80118da0)(2,0xfa,0x3ae1,0xc76,3,PTR_DAT_80118d9c,uVar5,uVar10,uVar11);
    }
LAB_80118cbc:
    local_28 = local_28 + 4 & 0xffff;
  } while (local_28 < 0x140);
                    /* WARNING: Could not recover jumptable at 0x80118cd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80118dc4 @ 80118dc4 */

void FUN_80118dc4(void)

{
  (*DAT_80118dd4)(1);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80118dd8 @ 80118dd8 */

void FUN_80118dd8(void)

{
  (*DAT_80118de8)(0);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80118dec @ 80118dec */

bool FUN_80118dec(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 6) {
    iVar1 = (uint)*(byte *)(DAT_80118e24 + 0x47) * 0x30;
  }
  else {
    iVar1 = (uint)*(byte *)(DAT_80118e24 + 0x47) * 0x40 + 0x90;
  }
  iVar1 = (*DAT_80118e2c)(DAT_80118e28 + iVar1,param_1,param_2 << 2);
                    /* WARNING: Treating indirect jump as return */
  return iVar1 == 0;
}



/* FUNCTION FUN_80118e30 @ 80118e30 */

void FUN_80118e30(int param_1,uint param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar4 = *(int *)(DAT_80118f4c + param_1 * 700 + 0x58);
  if (*(char *)(iVar4 + 1) != '\"') goto LAB_80118e5a;
  if (param_2 != 0) {
    (*DAT_80118f50)(param_1,param_2 & 0xff);
    goto LAB_80118e5a;
  }
  (*DAT_80118f54)(*(undefined4 *)(iVar4 + 0xe4),iVar4 + 0x17e,*(undefined1 *)(iVar4 + 0x1f1));
  iVar1 = (*DAT_80118f58)(iVar4 + 0x17e,*(undefined1 *)(iVar4 + 0x1f1));
  pcVar2 = DAT_80118f64;
  if (iVar1 == 1) {
    if (*(char *)(iVar4 + 0x50) == '\x01') {
      (*DAT_80118f60)(2,0xfa,0x424e,0x4e88,1,PTR_DAT_80118f5c,param_1);
      (*DAT_80118f68)(param_1,5);
      (*pcVar2)(*(undefined1 *)(iVar4 + 0x1f1));
      goto LAB_80118e5a;
    }
    (*DAT_80118f60)(2,0xfa,0x4256,0x4e89,1,PTR_DAT_80118f5c,param_1);
    (*pcVar2)(*(undefined1 *)(iVar4 + 0x1f1));
  }
  if (*(char *)(iVar4 + 0x50) == '\x01') {
    (*DAT_80118f6c)(param_1,*(undefined1 *)(iVar4 + 0xe0));
    goto LAB_80118e5a;
  }
  if (*(char *)(iVar4 + 0x1f1) == '\x06') {
    uVar3 = *(undefined4 *)(iVar4 + 0xe4);
    iVar1 = DAT_80118f74 + (uint)*(byte *)(DAT_80118f70 + 0x47) * 0x30;
    pcVar2 = DAT_80118f78;
LAB_80118f04:
    (*pcVar2)(iVar1,uVar3);
  }
  else if (*(char *)(iVar4 + 0x1f1) == '\b') {
    uVar3 = *(undefined4 *)(iVar4 + 0xe4);
    iVar1 = DAT_80118f90 + (uint)*(byte *)(DAT_80118f70 + 0x47) * 0x40;
    pcVar2 = DAT_80118f94;
    goto LAB_80118f04;
  }
  (*DAT_80118f80)(param_1,iVar4 + 0xe0,DAT_80118f7c,iVar4 + 0xe0);
  if (*(char *)(iVar4 + 0x214) == '\0') {
    uVar3 = DAT_80118f98;
  }
  else {
    uVar3 = DAT_80118f88;
  }
  (*DAT_80118f84)(param_1,uVar3);
  (*DAT_80118f8c)(iVar4,0x21);
LAB_80118e5a:
                    /* WARNING: Could not recover jumptable at 0x80118e60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80118f9c @ 80118f9c */

/* WARNING: Removing unreachable block (ram,0x801190b6) */

void FUN_80118f9c(ushort *param_1)

{
  byte bVar1;
  char cVar2;
  code *pcVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  ushort uVar7;
  int iVar8;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_28 [4];
  int local_20;
  code *local_1c;
  uint local_18;
  uint local_14;
  
  pcVar4 = DAT_80119320;
  pcVar6 = DAT_80119300;
  pcVar3 = DAT_801192d0;
  uVar5 = (uint)*param_1;
  if (uVar5 == 0x807) {
    local_28[0] = 0xffff;
    iVar8 = (*DAT_80119334)(*(undefined2 *)((int)param_1 + 3),local_28);
    if (iVar8 != 0) goto LAB_80118fd4;
    iVar8 = (*DAT_80119338)(param_1,local_28[0]);
    uVar7 = *param_1;
    goto LAB_801190fe;
  }
  if (uVar5 < 0x808) {
    if (uVar5 == 0x403) {
      if (*DAT_801192f0 == '\0') {
LAB_80119106:
        pcVar6 = DAT_801192f0;
LAB_80119108:
        *pcVar6 = '\x01';
        goto LAB_80118fd4;
      }
      if (*DAT_801192f0 != '\x02') goto LAB_80118fd4;
      iVar8 = (*DAT_80119308)();
      if (iVar8 == 0) {
        (*DAT_801192fc)(DAT_801192f8,param_1,0x102);
        *DAT_80119300 = '\x01';
      }
      uVar7 = 0x403;
    }
    else if (uVar5 < 0x404) {
      if (uVar5 == 0x401) {
        iVar8 = 0xc;
        if (1 < (byte)(*DAT_801192c8 - 1U)) {
          bVar1 = (byte)param_1[3];
          if (4 < bVar1) {
            *DAT_801192dc = 5;
            cVar2 = (char)((((*DAT_801192e0 & 1) + 6) * (uint)bVar1) / 10);
            *(char *)(param_1 + 3) = cVar2;
            *DAT_801192e4 = bVar1 - cVar2;
            (*DAT_801192e8)();
          }
          (*DAT_801192ec)();
          if (*DAT_801192f0 == '\0') goto LAB_80119106;
          if (*DAT_801192f0 != '\x02') goto LAB_80118fd4;
          iVar8 = (*DAT_801192f4)(param_1);
          if (iVar8 == 0) {
            (*DAT_801192fc)(DAT_801192f8,param_1,0x102);
            *DAT_80119300 = '\x01';
          }
        }
        uVar7 = 0x401;
        goto LAB_801190fe;
      }
      if (((uVar5 != 0x402) || (*DAT_801192f0 != '\x02')) || (*DAT_80119300 == '\0'))
      goto LAB_80118fd4;
      (*DAT_80119328)(DAT_801192f8,0,0x102);
      *pcVar6 = '\0';
      iVar8 = 0;
      uVar7 = 0x402;
    }
    else {
      if (uVar5 != 0x408) {
        if (uVar5 == 0x419) {
          (*DAT_80119310)();
          goto LAB_80118fd4;
        }
        if (uVar5 != 0x405) goto LAB_80118fd4;
        if (1 < (byte)(*DAT_801192c8 - 1U)) {
          (*DAT_80119310)();
          *DAT_80119314 = 1;
          (*DAT_80119318)();
          if (*DAT_801192f0 == '\0') {
            *DAT_801192f0 = '\x02';
          }
          else if (*DAT_801192f0 == '\x01') {
            iVar8 = (*DAT_8011931c)(param_1);
            if (iVar8 == 0) {
              local_20 = iVar8;
              (*DAT_801192fc)(DAT_801192f8,param_1,0x102);
              *DAT_80119320 = '\x01';
              iVar8 = local_20;
            }
            (*DAT_80119304)(0x405,iVar8);
          }
          goto LAB_80118fd4;
        }
        iVar8 = 0xc;
        uVar7 = 0x405;
LAB_801190fe:
        (*DAT_80119304)(uVar7,iVar8);
        goto LAB_80118fd4;
      }
      if ((*DAT_801192f0 != '\x01') || (*DAT_80119320 == '\0')) goto LAB_80118fd4;
      (*DAT_80119328)(DAT_801192f8,0,0x102);
      *pcVar4 = '\0';
      iVar8 = 0;
      uVar7 = 0x408;
    }
    goto LAB_80119144;
  }
  if ((uVar5 ^ 0xc1e) == 0) {
    if ((*(byte *)(DAT_801192cc + 0x16a) & 1) != 0) {
      local_14 = DAT_801192cc;
      local_1c = DAT_801192d0;
      local_18 = uVar5 ^ 0xc1e;
      (*DAT_801192d0)(0);
      local_20 = (*DAT_8011932c)(param_1);
      (*local_1c)(*(undefined1 *)(local_14 + 0x16a));
      (*DAT_8011930c)(*param_1,local_20,0,0,local_18);
    }
    goto LAB_80118fd4;
  }
  if (uVar5 < 0xc1f) {
    if (uVar5 != 0xc1a) {
      if (((code *)(uVar5 ^ 0xc1c) != (code *)0x0) || ((*(byte *)(DAT_801192cc + 0x16a) & 2) == 0))
      goto LAB_80118fd4;
      local_18 = DAT_801192cc;
      local_1c = (code *)(uVar5 ^ 0xc1c);
      (*DAT_801192d0)(0);
      local_20 = (*DAT_801192d4)(param_1);
      (*pcVar3)(*(undefined1 *)(local_18 + 0x16a));
      iVar8 = local_20;
      goto LAB_80119062;
    }
    if (1 < (byte)(*DAT_801192c8 - 1U)) {
      if ((*(byte *)((int)param_1 + 3) & 1) != 0) {
        (*DAT_80119330)();
      }
      goto LAB_80118fd4;
    }
    iVar8 = 0xc;
    uVar7 = 0xc1a;
  }
  else if (uVar5 == 0xc84) {
    iVar8 = (*DAT_8011933c)();
LAB_80119062:
    uVar7 = *param_1;
  }
  else {
    if (uVar5 != 0x100e) {
      if (uVar5 != 0xc3f) goto LAB_80118fd4;
      pcVar6 = DAT_801192d8;
      goto LAB_80119108;
    }
    iVar8 = (*DAT_80119324)();
    uVar7 = 0x100e;
  }
LAB_80119144:
  (*DAT_8011930c)(uVar7,iVar8,0);
LAB_80118fd4:
                    /* WARNING: Could not recover jumptable at 0x80118fdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80119340 @ 80119340 */

undefined4 FUN_80119340(int param_1,undefined4 param_2,undefined1 *param_3,char *param_4)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  
  pcVar2 = DAT_801193c0;
  puVar1 = DAT_801193bc;
  iVar4 = (*(code *)*DAT_801193bc)(*DAT_801193c0,0);
  iVar5 = (*(code *)*puVar1)(*pcVar2 - *(char *)(DAT_801193c4 + 0x12) * *DAT_801193c8,0);
  if (param_1 <= iVar4) {
    param_1 = iVar4;
  }
  if ((char)param_1 < iVar5) {
    iVar5 = param_1;
  }
  *param_4 = (char)iVar5;
  uVar3 = (*(code *)*DAT_801193cc)((int)(char)iVar5,0);
  *param_3 = uVar3;
                    /* WARNING: Treating indirect jump as return */
  return 1;
}



/* FUNCTION FUN_801193d0 @ 801193d0 */

undefined4 FUN_801193d0(byte *param_1)

{
  (*DAT_801193f4)(*(undefined4 *)(DAT_801193f0 + (*param_1 + 0x80) * 4));
                    /* WARNING: Treating indirect jump as return */
  return 0;
}



/* FUNCTION FUN_801193f8 @ 801193f8 */

void FUN_801193f8(uint *param_1)

{
  short sVar1;
  ushort uVar2;
  char *pcVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar4 = PTR_DAT_80119524;
  pcVar3 = DAT_80119514;
  sVar1 = (short)param_1[2];
  if (sVar1 == 0x2cd) {
    uVar2 = *(ushort *)(DAT_801194fc + 0xc);
    (*DAT_80119504)(DAT_80119500 + (uint)uVar2 * 700);
    (*DAT_80119508)(param_1);
    if (*DAT_8011950c != '\0') {
      (*DAT_80119510)((uint)uVar2);
    }
  }
  else {
    if (sVar1 == 0x2d0) {
      if ((((*param_1 & 0x1e) == 0) && (*DAT_80119514 != '\0')) && ((*param_1 & 0xc00) == 0x400)) {
        uVar6 = *DAT_80119518;
        uVar8 = uVar6 & 0x7ff;
        uVar7 = uVar6 >> 0x10 & 0x7ff;
        iVar5 = uVar8 - uVar7;
        if (uVar8 < uVar7) {
          iVar5 = iVar5 + 0x800;
        }
        uVar6 = iVar5 + (uVar6 >> 0x1b & 3);
        uVar9 = *param_1 >> 0xc & DAT_8011951c;
        *param_1 = DAT_80119520 & *param_1 | (DAT_8011951c & uVar6) << 0xc;
        (*DAT_80119528)(2,0xfa,0x20c7,0xdfd,4,puVar4,uVar9,uVar6,uVar8,uVar7);
        *pcVar3 = '\0';
      }
    }
    else if (sVar1 == 0x2be) {
      iVar5 = (*DAT_801194f4)(param_1[1]);
      if ((iVar5 != 0) && ((byte)*param_1 != 0)) {
        (*DAT_801194f8)();
      }
      goto LAB_80119452;
    }
    (*DAT_80119508)(param_1);
  }
LAB_80119452:
                    /* WARNING: Could not recover jumptable at 0x80119458. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80119598 @ 80119598 */

void FUN_80119598(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = DAT_8011963c;
  if (*(char *)(DAT_8011963c + 0x13) != '\0') {
    (*DAT_80119648)((-(uint)*DAT_80119644 >> 0x1f) << 4 |
                    (*DAT_80119634 >> 5 & 1) << 3 | *(byte *)(DAT_80119638 + 0x1d0) & 1 |
                    (*(byte *)(DAT_8011963c + 0x45) & 1) << 5 |
                    (*(byte *)(DAT_8011963c + 0x41) & 1) << 2 | (*DAT_80119640 & 1) << 6,
                    (DAT_80119644[8] < 2 ^ 1) << 7);
    (*(code *)*DAT_80119650)(0x21a,*DAT_8011964c | 1);
    *(undefined1 *)(iVar1 + 0x13) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x8011962e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80119654 @ 80119654 */

undefined4 FUN_80119654(undefined4 *param_1)

{
  (*DAT_80119680)(4,0xfe,0x1143,0x4672,1,PTR_DAT_8011967c,*param_1);
                    /* WARNING: Treating indirect jump as return */
  return 0;
}



/* FUNCTION FUN_80119684 @ 80119684 */

uint FUN_80119684(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (*(char *)(param_1 + 3) == '\x01') {
    uVar1 = (*(code *)*DAT_80119700)(uVar1 >> 8 & 1,(int)uVar1 >> 1 & 0x3fU | 0x40,1);
  }
  else if (*(char *)(param_1 + 3) == '\x03') {
    uVar1 = (uint)*(ushort *)((uVar1 & 0xffff) + DAT_80119704);
  }
  else {
    uVar1 = (*DAT_801196fc)(param_1);
  }
  (*DAT_8011970c)(4,0xfe,0x1828,0x2f24,2,PTR_DAT_80119708,*(undefined1 *)(param_1 + 3),uVar1);
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}



/* FUNCTION FUN_80119716 @ 80119716 */

void FUN_80119716(int param_1)

{
  int in_v0;
  uint uVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar2 = *(uint *)(in_v0 + 4);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(char *)(param_1 + 3) == '\x01') {
    (*(code *)*DAT_8011979c)(uVar1 >> 8 & 1,(int)uVar1 >> 1 & 0x3fU | 0x40,1,uVar2 & 0xffff);
  }
  else if (*(char *)(param_1 + 3) == '\x03') {
    *(short *)((uVar1 & 0xffff) + DAT_801197a8) = (short)uVar2;
  }
  else {
    (*DAT_80119798)();
  }
  (*DAT_801197a4)(2,0xfe,0x185b,0x2f25,2,PTR_DAT_801197a0,*(undefined1 *)(param_1 + 3),uVar2);
                    /* WARNING: Could not recover jumptable at 0x8011977c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_801197ac @ 801197ac */

void FUN_801197ac(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  
  pcVar1 = DAT_801197d4;
  iVar2 = (*DAT_801197d4)(2);
  if ((iVar2 != 0) && (iVar2 = (*pcVar1)(1), iVar2 != 0)) {
    (*DAT_801197d8)(param_1);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_801197dc @ 801197dc */

uint FUN_801197dc(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = (*DAT_80119894)();
  iVar1 = DAT_80119898;
  uVar4 = 0;
  if (*(char *)(DAT_8011989c + 0x16f) != '\0' || *(char *)(DAT_8011989c + 0x171) != '\0') {
    uVar4 = 3;
  }
  if (*(int *)(DAT_8011989c + 0x10) != 0) {
    uVar4 = uVar4 | 4;
  }
  uVar3 = -(uint)(byte)(*(byte *)(DAT_80119898 + 0x10) | *(byte *)(DAT_80119898 + 0xe) |
                       *(byte *)(DAT_80119898 + 0xf)) >> 0x1f;
  (*DAT_801198a0)(uVar2);
                    /* WARNING: Treating indirect jump as return */
  return (-(uint)*(byte *)(iVar1 + 0xe) >> 0x1f) << 7 |
         uVar4 & 0xfffffffe | uVar3 << 3 | uVar3 | (-(uint)*(byte *)(DAT_801198a4 + 3) >> 0x1f) << 4
         | (-(uint)*(byte *)(iVar1 + 0xf) >> 0x1f) << 5 |
         (-(uint)*(byte *)(iVar1 + 0x10) >> 0x1f) << 6;
}



/* FUNCTION FUN_801198a8 @ 801198a8 */

uint FUN_801198a8(void)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = (*DAT_80119904)();
  uVar2 = (uint)*(ushort *)(DAT_80119908 + 6);
  if (0xf < uVar2) {
    uVar2 = 0xf;
  }
  uVar2 = uVar2 & 0xf | (*(byte *)(DAT_80119908 + 0x3f) & 1) << 5;
  if ((*(int *)(DAT_8011990c + 0x10) == 2) && (*(byte *)(DAT_80119908 + 0x3f) == 0)) {
    uVar2 = uVar2 | 0xffffff80;
  }
  (*DAT_80119910)(uVar1);
                    /* WARNING: Treating indirect jump as return */
  return (-(uint)*DAT_80119914 >> 0x1f) << 4 | uVar2 & 0xff;
}



/* FUNCTION FUN_80119918 @ 80119918 */

void FUN_80119918(void)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar2 = 0;
  do {
    iVar1 = DAT_8011998c + uVar2 * 700;
    if (((*(char *)(iVar1 + 0xcf) == '\x01') && (*(char *)(iVar1 + 0x206) != '\0')) &&
       (iVar1 = (*DAT_80119990)(*(undefined2 *)(iVar1 + 0x254)), iVar1 == 0)) break;
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 10);
                    /* WARNING: Could not recover jumptable at 0x80119974. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80119994 @ 80119994 */

void FUN_80119994(void)

{
  (*DAT_801199a4)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_801199a8 @ 801199a8 */

void FUN_801199a8(void)

{
  (*(code *)*DAT_801199f0)(0x1a6,0x2a0);
  if (*(char *)(DAT_801199f4 + 0x10b) == '\0') {
    (*DAT_80119a00)(5,0xfe,0x8dc,0x23ac,1,PTR_DAT_801199fc,*DAT_801199f8);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80119a04 @ 80119a04 */

void FUN_80119a04(void)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  uVar1 = DAT_80119ab0;
  (*DAT_80119aac)();
  pcVar2 = DAT_80119ab4;
  (*DAT_80119ab4)(uVar1,0,0x20);
  (*pcVar2)(DAT_80119ab8,0xff,0x16);
  puVar3 = DAT_80119abc;
  DAT_80119abc[0x12] = uVar1;
  piVar4 = DAT_80119ac8;
  if ((*(uint *)(DAT_80119ac0 + 0xd8) & DAT_80119ac4) != 0) {
    if (*DAT_80119ac8 != -1) {
      (*DAT_80119acc)(DAT_80119ac8);
    }
    (*DAT_80119ad4)(1,DAT_80119ac8,DAT_80119ad0,0,0);
    (*DAT_80119ad8)(*piVar4,*puVar3);
    if (*(char *)(DAT_80119adc + 0x10b) == '\0') {
      (*DAT_80119ae4)(2,0xfe,0x5aa,0x2ee5,1,PTR_DAT_80119ae0,*piVar4);
    }
    (*DAT_80119ae8)();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80119aec @ 80119aec */

void FUN_80119aec(int param_1)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar1 = DAT_80119b40;
  if (((*DAT_80119b40 & 1) != 0) && ((ushort)DAT_80119b40[1] == (ushort)*(byte *)(param_1 + 0x2c)))
  {
    *(short *)((int)DAT_80119b40 + 10) = *(short *)((int)DAT_80119b40 + 10) + 1;
    uVar3 = (*(code *)*DAT_80119b44)(2);
    uVar4 = uVar3 >> 8 & 0xff;
    bVar2 = (byte)(uVar3 >> 8);
    bVar5 = (byte)puVar1[2];
    if ((byte)puVar1[2] < uVar4) {
      bVar5 = bVar2;
    }
    *(byte *)(puVar1 + 2) = bVar5;
    bVar5 = *(byte *)((int)puVar1 + 9);
    if (uVar4 < *(byte *)((int)puVar1 + 9)) {
      bVar5 = bVar2;
    }
    *(byte *)((int)puVar1 + 9) = bVar5;
  }
                    /* WARNING: Could not recover jumptable at 0x80119b3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80119b48 @ 80119b48 */

void FUN_80119b48(int param_1,int param_2,ushort param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((((*(char *)(param_1 + 0x2e) == '\x02') && (*(char *)(param_1 + 0x2c) != -1)) &&
      (*(char *)(param_1 + 0x30) == *(char *)(DAT_80119b98 + param_2 * 700 + 0xd7))) &&
     ((ushort)((param_3 >> 4) << 0xc) == *(short *)(param_1 + 0x28))) {
    (*DAT_80119b9c)();
  }
                    /* WARNING: Could not recover jumptable at 0x80119b94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80119ba0 @ 80119ba0 */

void FUN_80119ba0(int param_1,int param_2)

{
  short *psVar1;
  uint *puVar2;
  
  puVar2 = DAT_80119bf0;
  if (((*DAT_80119bf0 & 1) != 0) && ((ushort)DAT_80119bf0[1] == (ushort)*(byte *)(param_1 + 0x2c)))
  {
    if (param_2 == 1) {
      *(short *)(DAT_80119bf0 + 3) = (short)DAT_80119bf0[3] + 1;
      if (*(char *)(param_1 + 0x2f) == '\x02') {
        puVar2[4] = (uint)*(ushort *)(*(int *)(param_1 + 0x3c) + 2) + puVar2[4];
      }
      *(undefined1 *)((int)puVar2 + 6) = 0;
      return;
    }
    if (*(byte *)((int)DAT_80119bf0 + 6) < *(byte *)(param_1 + 0x32)) {
      psVar1 = (short *)((int)DAT_80119bf0 + 0xe);
      *(byte *)((int)DAT_80119bf0 + 6) = *(byte *)(param_1 + 0x32);
      *(short *)((int)puVar2 + 0xe) = *psVar1 + 1;
    }
  }
  return;
}



/* FUNCTION FUN_80119bf4 @ 80119bf4 */

void FUN_80119bf4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_2 == 1) {
    (*DAT_80119c28)(*(undefined4 *)(param_1 + 0x14),param_3);
  }
  (*DAT_80119c2c)(param_1,param_2,param_3,param_4);
                    /* WARNING: Could not recover jumptable at 0x80119c22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80119c30 @ 80119c30 */

void FUN_80119c30(void)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = DAT_80119c60;
  if (*DAT_80119c5c == '\0') {
    iVar3 = (*DAT_80119c64)(2);
    bVar2 = iVar3 != 0;
  }
  else {
    bVar2 = true;
  }
  *(bool *)uVar1 = bVar2;
                    /* WARNING: Could not recover jumptable at 0x80119c48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_80119c68 @ 80119c68 */

void FUN_80119c68(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = DAT_80119d30;
  *(undefined4 *)(DAT_80119d28 + 0x6c) = DAT_80119d2c;
  uVar2 = *(uint *)(iVar3 + 0xe4) | DAT_80119d34;
  *(char *)(iVar3 + 0xe5) = (char)(uVar2 >> 8);
  *(char *)(iVar3 + 0xe6) = (char)(uVar2 >> 0x10);
  puVar1 = DAT_80119d38;
  *(char *)(iVar3 + 0xe4) = (char)uVar2;
  *(char *)(iVar3 + 0xe7) = (char)(uVar2 >> 0x18);
  *puVar1 = *puVar1 | 0x4000;
  (*DAT_80119d3c)();
  (*(code *)*DAT_80119d44)(0x21a,*DAT_80119d40 | 1);
  if ((*(byte *)(iVar3 + 0x1cf) & 1) != 0) {
    (*DAT_80119d48)(8);
  }
  iVar3 = (*DAT_80119d4c)(0x8000);
  if (iVar3 == 0) {
    (*DAT_80119d48)(0x8000);
    uVar2 = (*DAT_80119d50)(0x1064,2);
    (*DAT_80119d5c)(0x1064,DAT_80119d58 | uVar2 & DAT_80119d54,2);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80119d60 @ 80119d60 */

void FUN_80119d60(void)

{
  undefined2 *puVar1;
  
  (*DAT_80119d90)();
  puVar1 = DAT_80119d94;
  *DAT_80119d94 = 10;
  puVar1[1] = 0x28;
  puVar1[2] = 0x50;
  puVar1[3] = 0x50;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  *(undefined2 *)(DAT_80119d98 + 0x16) = 0;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80119d9c @ 80119d9c */

void FUN_80119d9c(void)

{
  if (*DAT_80119dc4 != -1) {
    *(undefined4 *)(DAT_80119dc8 + *DAT_80119dc4 * 0x1c + 0xc) = DAT_80119dcc;
  }
  (*DAT_80119dd0)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80119dd4 @ 80119dd4 */

void FUN_80119dd4(void)

{
  (*DAT_80119dec)();
  *DAT_80119df0 = 0xff;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80119df4 @ 80119df4 */

void FUN_80119df4(void)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  
  uVar1 = (*DAT_80119e38)();
  uVar3 = (uint)(*(byte *)(DAT_80119e3c + 0x1dc) | *(byte *)(DAT_80119e40 + 0x16e));
  if ((uVar1 >> 0x10 & 1) != -uVar3 >> 0x1f) {
    pcVar2 = DAT_80119e48;
    if (uVar3 == 0) {
      pcVar2 = DAT_80119e4c;
    }
    (*pcVar2)(DAT_80119e44);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80119e50 @ 80119e50 */

void FUN_80119e50(void)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_80119e6c;
  *DAT_80119e6c = DAT_80119e70;
  puVar1[1] = DAT_80119e74;
  puVar1[2] = PTR_LAB_80119584_1_80119e78;
  puVar1[3] = DAT_80119e7c;
  puVar1[4] = DAT_80119e80;
  puVar1[5] = DAT_80119e84;
  return;
}



/* FUNCTION FUN_80119e88 @ 80119e88 */

void FUN_80119e88(void)

{
  code *pcVar1;
  int iVar2;
  
  *DAT_80119f28 = DAT_80119f2c;
  *DAT_80119f30 = DAT_80119f34;
  *DAT_80119f38 = PTR_LAB_80119710_1_80119f3c;
  *DAT_80119f40 = DAT_80119f44;
  *DAT_80119f4c = DAT_80119f48;
  (*DAT_80119f50)();
  *DAT_80119f54 = DAT_80119f58;
  *DAT_80119f5c = DAT_80119f60;
  *DAT_80119f64 = DAT_80119f68;
  *DAT_80119f6c = 0;
  *DAT_80119f70 = 0;
  *DAT_80119f78 = PTR_LAB_8011952c_1_80119f74;
  pcVar1 = DAT_80119f7c;
  *DAT_80119f80 = DAT_80119f84;
  (*pcVar1)();
  *DAT_80119f88 = PTR_LAB_8011aa58_1_80119f8c;
  (*pcVar1)();
  *DAT_80119f90 = 0;
  *DAT_80119f94 = 0xffff;
  *(undefined1 *)(DAT_80119f98 + 0x42) = 0;
  iVar2 = DAT_80119f9c;
  *(undefined2 *)(DAT_80119f9c + 0xe) = 7;
  *(undefined2 *)(iVar2 + 0x10) = 7;
  *DAT_80119fa0 = DAT_80119fa4;
  *DAT_80119fa8 = PTR_LAB_8011cd30_1_80119fac;
  *DAT_80119fb0 = DAT_80119fb4;
  *DAT_80119fb8 = DAT_80119fbc;
  *DAT_80119fc0 = 0;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_80119fc4 @ 80119fc4 */

void FUN_80119fc4(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  
  bVar1 = *(byte *)(param_1 + 2);
  uVar2 = (uint)bVar1;
  local_1c = 0;
  if (uVar2 == 0) {
    cVar5 = '\x04';
    local_1c = CONCAT13(*(byte *)(DAT_8011a084 + 10) & 0xf |
                        (*(byte *)(DAT_8011a080 + 0x1cf) & 1) << 4,
                        CONCAT12((char)*DAT_8011a07c,*DAT_8011a078));
  }
  else {
    uVar3 = uVar2 - 0x1e & 0xff;
    if ((2 < uVar3) || (*(char *)(param_1 + 4) != '\x01')) goto LAB_8011a064;
    iVar4 = uVar3 * 4 + DAT_8011a070;
    cVar5 = '\0';
    if (iVar4 != 0) {
      cVar5 = '\x04';
      if (uVar2 != 0x1e) {
        cVar5 = uVar2 == 0x1f;
      }
      local_18 = uVar2;
      (*DAT_8011a074)(&local_1c,iVar4,cVar5);
      bVar1 = (byte)local_18;
    }
  }
  local_20 = CONCAT13(cVar5 << 4,CONCAT12(bVar1,CONCAT11(*(byte *)(param_1 + 1) & 0xf0,0x30)));
  (*(code *)*DAT_8011a088)(2,local_20,local_1c);
LAB_8011a064:
                    /* WARNING: Could not recover jumptable at 0x8011a06a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011a08c @ 8011a08c */

void FUN_8011a08c(uint param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = DAT_8011a0ac;
  if (*DAT_8011a0a8 != param_1) {
    *DAT_8011a0a8 = (byte)param_1;
    (*DAT_8011a0b0)(0x27,uVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x8011a0a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011a0b4 @ 8011a0b4 */

void FUN_8011a0b4(int param_1)

{
  if (3 < param_1 - 4U) {
    param_1 = 7;
  }
  *(short *)(DAT_8011a0c4 + 0x10) = (short)param_1;
  return;
}



/* FUNCTION FUN_8011a0c8 @ 8011a0c8 */

void FUN_8011a0c8(int param_1)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_18;
  undefined4 local_14;
  ushort local_10 [4];
  
  local_14 = 0;
  bVar1 = *(byte *)(param_1 + 2);
  if (bVar1 == 0x2d) {
    local_14 = (uint)(byte)(*(byte *)(DAT_8011a22c + 0x34) & 1 |
                            (*(byte *)(DAT_8011a254 + 0x1a4) & 1) << 1 |
                           (*(byte *)(DAT_8011a254 + 0x44) & 1) << 2);
    cVar6 = '\x01';
  }
  else if (bVar1 < 0x2e) {
    if (bVar1 == 0x2a) {
      local_14 = 0x1655;
    }
    else {
      if (bVar1 != 0x2b) goto LAB_8011a0ea;
      local_14 = (uint)*(ushort *)PTR_DAT_8011a250;
    }
    cVar6 = '\x02';
  }
  else if (bVar1 == 0x30) {
    iVar7 = (*DAT_8011a234)(*(undefined2 *)(DAT_8011a230 + 10),local_10);
    cVar6 = '\0';
    if (iVar7 == 0) {
      iVar7 = DAT_8011a238 + (uint)local_10[0] * 700;
      local_14 = CONCAT13(*(undefined1 *)(iVar7 + 0x103),
                          CONCAT12(*(undefined1 *)(iVar7 + 0x102),
                                   CONCAT11(*(undefined1 *)(iVar7 + 0x101),
                                            (char)*(undefined2 *)(iVar7 + 0x7c))));
LAB_8011a156:
      cVar6 = '\x04';
    }
  }
  else if (bVar1 == 0x32) {
    (*DAT_8011a23c)(*(undefined1 *)(param_1 + 3));
    uVar5 = (*DAT_8011a240)();
    uVar5 = uVar5 & 0xfffffaff;
    if (4 < *(ushort *)(DAT_8011a244 + 0x10)) {
      iVar7 = *(ushort *)(DAT_8011a244 + 0x10) - 4;
      uVar5 = uVar5 | iVar7 * 0x200 & 0x400U | iVar7 * 0x100 & 0x100U;
    }
    (*DAT_8011a248)(uVar5);
    cVar6 = '\0';
  }
  else {
    if (bVar1 != 0x2e) goto LAB_8011a0ea;
    cVar2 = *(char *)(param_1 + 3);
    if (cVar2 == '\x02') {
      local_14 = CONCAT22(*(undefined2 *)(DAT_8011a254 + 0x1a8),
                          *(undefined2 *)(DAT_8011a254 + 0x1aa));
      goto LAB_8011a156;
    }
    if (cVar2 == '\x04') {
      uVar3 = *(undefined2 *)(DAT_8011a254 + 0x48);
      uVar4 = *(undefined2 *)(DAT_8011a254 + 0x46);
    }
    else {
      cVar6 = '\x04';
      if (cVar2 != '\x01') goto LAB_8011a194;
      uVar3 = *(undefined2 *)(DAT_8011a22c + 0x38);
      uVar4 = *(undefined2 *)(DAT_8011a22c + 0x36);
    }
    cVar6 = '\x04';
    local_14 = CONCAT22(uVar4,uVar3);
  }
LAB_8011a194:
  local_18 = CONCAT13(cVar6 << 4,
                      CONCAT12(*(undefined1 *)(param_1 + 2),
                               CONCAT11(*(undefined1 *)(param_1 + 1),0x30)));
  (*(code *)*DAT_8011a24c)(2,local_18,local_14);
LAB_8011a0ea:
                    /* WARNING: Could not recover jumptable at 0x8011a0ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011a258 @ 8011a258 */

void FUN_8011a258(uint param_1)

{
  int iVar1;
  undefined *puVar2;
  code *pcVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = DAT_8011a2c0;
  if (*(ushort *)(DAT_8011a2c0 + 0xe) != param_1) {
    uVar4 = (*(code *)*DAT_8011a2c4)(0,0x45,1);
    (*(code *)*DAT_8011a2c8)(0,0x45,1,(param_1 & 7) << 6 | uVar4 & 0xfe3f);
    pcVar3 = DAT_8011a2d0;
    puVar2 = PTR_DAT_8011a2cc;
    *(short *)(iVar1 + 0xe) = (short)param_1;
    (*pcVar3)(4,0xfe,0xed2,0x4679,1,puVar2,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x8011a2ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011a2e0 @ 8011a2e0 */

void FUN_8011a2e0(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_28 [2];
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  ushort local_20 [4];
  uint local_18;
  
  iVar2 = (*DAT_8011a39c)(param_1,local_20);
  pcVar1 = DAT_8011a3a4;
  if ((iVar2 != 0xff) &&
     (iVar2 = DAT_8011a3a0 + (uint)local_20[0] * 700, *(short *)(iVar2 + 0x7c) == 0)) {
    local_18 = *(uint *)(iVar2 + 0x34);
    uVar3 = (*DAT_8011a3a4)(0x26,0);
    if ((uVar3 & local_18) == 0) {
      local_28[0] = 0x25;
      local_26 = *(undefined1 *)(DAT_8011a3a8 + 0x145);
      local_25 = (undefined1)*(undefined2 *)(DAT_8011a3ac + 0xa4);
      local_24 = (undefined1)((ushort)*(undefined2 *)(DAT_8011a3ac + 0xa4) >> 8);
      local_23 = (undefined1)*DAT_8011a3b0;
      local_22 = (undefined1)((ushort)*DAT_8011a3b0 >> 8);
      (*DAT_8011a3b4)(local_20[0],local_28,7,3,100,0);
      uVar3 = (*pcVar1)(0x26,0);
      *(uint *)(iVar2 + 0x30) = uVar3 | *(uint *)(iVar2 + 0x30);
      (*DAT_8011a3bc)(4,0xfe,0xffa,0x2f22,2,PTR_DAT_8011a3b8,0x25,param_1);
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011a3c0 @ 8011a3c0 */

bool FUN_8011a3c0(undefined4 param_1,uint param_2)

{
  int iVar1;
  ushort local_10 [4];
  
  iVar1 = (*DAT_8011a3e8)(param_1,local_10);
                    /* WARNING: Treating indirect jump as return */
  return iVar1 == 0 && local_10[0] == param_2;
}



/* FUNCTION FUN_8011a3ec @ 8011a3ec */

bool FUN_8011a3ec(ushort *param_1,int param_2)

{
  bool bVar1;
  
  bVar1 = *(char *)(DAT_8011a418 + param_2 * 700 + 0xb7) == '\x02';
  if (bVar1) {
    *param_1 = *param_1 & 0xddfb | 2;
  }
  return bVar1;
}



/* FUNCTION FUN_8011a41c @ 8011a41c */

void FUN_8011a41c(void)

{
  (*DAT_8011a42c)(0);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011a430 @ 8011a430 */

bool FUN_8011a430(void)

{
  bool bVar1;
  
  bVar1 = false;
  if (*(char *)(DAT_8011a454 + 0x10) != '\0') {
    bVar1 = false;
    if ((uint)*(byte *)(DAT_8011a458 + 0x1dc) + (uint)*(byte *)(DAT_8011a45c + 0x16e) == 1) {
      bVar1 = *(int *)(DAT_8011a45c + 0x10) == 0;
    }
  }
  return bVar1;
}



/* FUNCTION FUN_8011a460 @ 8011a460 */

uint FUN_8011a460(void)

{
  int iVar1;
  
  iVar1 = (*DAT_8011a478)();
                    /* WARNING: Treating indirect jump as return */
  return (uint)-iVar1 >> 0x1f;
}



/* FUNCTION FUN_8011a47c @ 8011a47c */

void FUN_8011a47c(uint *param_1)

{
  int iVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar2 = DAT_8011a534;
  iVar1 = DAT_8011a528;
  if ((*param_1 & 0x202) == 0x202) {
    *(undefined2 *)(DAT_8011a528 + 8) = 0xff;
    iVar5 = (*DAT_8011a52c)();
    if (iVar5 == 1) {
      *(undefined2 *)(iVar1 + 8) = 1;
    }
    else if (*(char *)(DAT_8011a530 + 0xe) != '\0') {
      *(undefined2 *)(iVar1 + 8) = 2;
    }
  }
  else {
    *(undefined4 *)(DAT_8011a528 + 8) = 0;
    puVar3 = DAT_8011a538;
    (*(code *)*DAT_8011a538)(0x11c,*puVar2 & 0xfbff);
    (*(code *)*puVar3)(0x120,*DAT_8011a53c & 0xff7f);
    puVar4 = PTR_DAT_8011a540;
    *(undefined1 *)(iVar1 + 0xc) = 0;
    (*DAT_8011a544)(5,0xfe,0x11e8,0x4685,1,puVar4,0);
    (*DAT_8011a544)(5,0xfe,0x11f0,0x2f1c,1,puVar4,*(undefined2 *)(iVar1 + 8));
  }
                    /* WARNING: Could not recover jumptable at 0x8011a4aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011a54c @ 8011a54c */

void FUN_8011a54c(uint *param_1)

{
  undefined2 uVar1;
  
  uVar1 = 7;
  if ((*param_1 & 0x10) != 0) {
    uVar1 = *(undefined2 *)(DAT_8011a56c + 0x10);
  }
  (*DAT_8011a570)(uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011a574 @ 8011a574 */

void FUN_8011a574(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  
  if ((*(byte *)(DAT_8011a5e8 + 0x1cf) & 1) == 0) {
    return;
  }
  uVar1 = (*DAT_8011a5ec)();
  uVar2 = (*DAT_8011a5f0)(0x2000);
  if ((uVar1 & 0x2000) != uVar2) {
    if ((*param_1 & 0x2000) == 0) {
      (*DAT_8011a604)(0x2000);
      pcVar3 = DAT_8011a608;
    }
    else {
      (*DAT_8011a5f4)();
      (*DAT_8011a5fc)(4,0xfe,0x1296,0x2f29,1,PTR_DAT_8011a5f8,1);
      pcVar3 = DAT_8011a600;
    }
    (*pcVar3)();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011a580 @ 8011a580 */

void FUN_8011a580(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  
  uVar1 = (*DAT_8011a5ec)();
  uVar2 = (*DAT_8011a5f0)(0x2000);
  if ((uVar1 & 0x2000) != uVar2) {
    if ((*param_1 & 0x2000) == 0) {
      (*DAT_8011a604)(0x2000);
      pcVar3 = DAT_8011a608;
    }
    else {
      (*DAT_8011a5f4)();
      (*DAT_8011a5fc)(4,0xfe,0x1296,0x2f29,1,PTR_DAT_8011a5f8,1);
      pcVar3 = DAT_8011a600;
    }
    (*pcVar3)();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011a60c @ 8011a60c */

void FUN_8011a60c(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1 >> 0xc & 1;
  *DAT_8011a640 = (char)uVar1;
  (*DAT_8011a648)(4,0xfe,0x12ea,0x4684,1,PTR_DAT_8011a644,uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011a64c @ 8011a64c */

void FUN_8011a64c(uint *param_1)

{
  *(byte *)(DAT_8011a66c + 1) =
       (byte)(((*param_1 & 0x7fffffff) >> 0xe & 1) << 1) | *(byte *)(DAT_8011a66c + 1) & 0xfd;
  return;
}



/* FUNCTION FUN_8011a670 @ 8011a670 */

/* WARNING: Removing unreachable block (ram,0x8011a6d4) */

bool FUN_8011a670(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar2 = DAT_8011a724;
  iVar4 = 0x7fff;
  uVar3 = 0;
  do {
    iVar6 = DAT_8011a718 + uVar3 * 700;
    if ((*(char *)(iVar6 + 0xcf) == '\x01') &&
       (iVar6 = (int)*(short *)(iVar6 + 0x88), iVar6 < iVar4)) {
      iVar4 = iVar6;
    }
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 10);
  uVar3 = 0;
  do {
    if ((((int)(uint)*(ushort *)(DAT_8011a71c + 0x1d2) >> (uVar3 & 0x1f) & 1U) != 0) &&
       (iVar6 = (int)*(short *)(*(int *)(DAT_8011a71c + (uVar3 + 0x80) * 4) + 0x70), iVar6 < iVar4))
    {
      iVar4 = iVar6;
    }
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 0xb);
  iVar6 = (iVar4 / 0x10 + (uint)*(ushort *)(DAT_8011a720 + 0xc)) * 0x10000;
  iVar4 = (int)*(short *)(DAT_8011a724 + 4);
  if (iVar6 >> 0x10 != 0xff) {
    iVar4 = (int)(short)((ushort)((uint)iVar6 >> 0x10) & 0xff);
  }
  uVar3 = iVar4 - *(short *)(DAT_8011a724 + 4);
  uVar5 = (int)uVar3 >> 0x1f;
  bVar1 = 5 < (int)((uVar3 ^ uVar5) - uVar5);
  *(short *)(DAT_8011a724 + 6) = (short)iVar4;
  if (bVar1) {
    *(short *)(iVar2 + 4) = (short)iVar4;
  }
  return bVar1;
}



/* FUNCTION FUN_8011a728 @ 8011a728 */

void FUN_8011a728(byte *param_1)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  ushort local_10 [4];
  
  (*DAT_8011a7c0)();
  iVar2 = DAT_8011a7c8;
  iVar4 = DAT_8011a7c4;
  param_1[2] = (*(uint *)(DAT_8011a7c4 + 0x10) & 3) != 0;
  bVar1 = (uint)*(byte *)(iVar4 + 0x171) + (uint)*(byte *)(iVar4 + 0x16f) != 0;
  param_1[3] = bVar1;
  bVar5 = 0;
  if (*(char *)(iVar2 + 0xf) != '\0') {
    bVar5 = 2;
  }
  bVar3 = 4;
  if (*(char *)(iVar2 + 0x10) == '\0') {
    bVar3 = 0;
  }
  bVar6 = 8;
  if (*(char *)(iVar2 + 0xe) == '\0') {
    bVar6 = 0;
  }
  *param_1 = bVar3 | bVar5 | bVar1 | *(char *)(DAT_8011a7cc + 10) << 4 | bVar6;
  param_1[9] = 1;
  iVar4 = (*DAT_8011a7d0)(*(undefined2 *)(iVar2 + 10),local_10);
  if ((iVar4 == 0xff) || (*(char *)(DAT_8011a7d4 + (uint)local_10[0] * 700 + 0x206) == '\x01')) {
    param_1[9] = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011a7d8 @ 8011a7d8 */

uint FUN_8011a7d8(byte *param_1)

{
  return (-(uint)(param_1[9] ^ *(byte *)(DAT_8011a8c8 + 0x44)) >> 0x1f) << 10 |
         (-(uint)(param_1[7] ^ *(byte *)(DAT_8011a8c8 + 0x43)) >> 0x1f) << 8 |
         (param_1[4] & 1) << 4 |
         -(uint)(param_1[1] ^ *(byte *)(DAT_8011a8c8 + 0x3c)) >> 0x1f |
         (-(uint)(param_1[2] ^ *(byte *)(DAT_8011a8c8 + 0x3d)) >> 0x1f) << 1 |
         (-(uint)(*param_1 ^ *(byte *)(DAT_8011a8c8 + 0x3e)) >> 0x1f) << 3 |
         (-(uint)(param_1[10] ^ *(byte *)(DAT_8011a8c8 + 0x45)) >> 0x1f) << 5 |
         (param_1[8] & 1) << 9 | (uint)(param_1[5] == 1) << 6 | (uint)(param_1[6] == 1) << 7 |
         (*(byte *)(*(int *)(param_1 + 0xc) + 4) & 1) << 0xc;
}



/* FUNCTION FUN_8011a8cc @ 8011a8cc */

void FUN_8011a8cc(undefined1 *param_1)

{
  int iVar1;
  
  (*DAT_8011a8f0)();
  iVar1 = DAT_8011a8f4;
  *(undefined1 *)(DAT_8011a8f4 + 0x3e) = *param_1;
  *(undefined1 *)(iVar1 + 0x44) = param_1[9];
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011a8f8 @ 8011a8f8 */

void FUN_8011a8f8(void)

{
  (*DAT_8011a908)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011a90c @ 8011a90c */

void FUN_8011a90c(void)

{
  (*DAT_8011a91c)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011a920 @ 8011a920 */

void FUN_8011a920(byte *param_1,undefined4 param_2)

{
  uint *puVar1;
  uint *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar1 = DAT_8011a988;
  if ((*param_1 == 0) && ((*DAT_8011a988 & 1) != 0)) {
    (*DAT_8011a990)(param_2,DAT_8011a98c,0xc);
    puVar2 = puVar1 + (uint)*param_1 * 4 + 1;
    *puVar2 = 0;
    puVar2[2] = 0;
    puVar2[1] = 0;
    puVar2[3] = 0;
    *(undefined1 *)((int)puVar1 + (uint)*param_1 * 0x10 + 9) = 0xff;
    *puVar1 = ~(1 << (*param_1 & 0x1f)) & *puVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x8011a97e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011a994 @ 8011a994 */

undefined4 FUN_8011a994(undefined2 param_1)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = DAT_8011a9b8;
  uVar2 = *DAT_8011a9b8;
  if (uVar2 == 1) {
    return 0xff;
  }
  if ((uVar2 & 1) == 0) {
    *DAT_8011a9b8 = uVar2 | 1;
    *(undefined2 *)(puVar1 + 1) = param_1;
    return 0;
  }
  return 0xff;
}



/* FUNCTION FUN_8011a9bc @ 8011a9bc */

void FUN_8011a9bc(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 local_10 [6];
  
  iVar2 = (*DAT_8011a9f0)(DAT_8011a9f4,param_1);
  if ((iVar2 != 0) &&
     (iVar2 = (*DAT_8011a9fc)(*(undefined2 *)(DAT_8011a9f8 + 10),local_10), iVar2 != 0xff)) {
    uVar1 = (*DAT_8011aa00)(local_10[0]);
    *DAT_8011a9f4 = uVar1;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011aa04 @ 8011aa04 */

void FUN_8011aa04(undefined1 param_1)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  (*DAT_8011aa50)(&local_20);
  local_14 = CONCAT13((char)((uint)local_20 >> 0x10),CONCAT12(param_1,0x639));
  local_10 = CONCAT22((undefined2)local_20,CONCAT11((char)((uint)local_1c >> 0x10),(char)local_1c));
  (*(code *)*DAT_8011aa54)(2,local_14,local_10);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011aa96 @ 8011aa96 */

undefined4 FUN_8011aa96(void)

{
  (*DAT_8011aac8)(2);
  (*DAT_8011aacc)(0x200);
                    /* WARNING: Treating indirect jump as return */
  return 0;
}



/* FUNCTION FUN_8011aad0 @ 8011aad0 */

void FUN_8011aad0(void)

{
  bool bVar1;
  char *pcVar2;
  undefined *puVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 auStack_20 [12];
  undefined2 local_14 [4];
  
  iVar5 = (*DAT_8011ab6c)(*(undefined2 *)(DAT_8011ab68 + 10),local_14);
  pcVar2 = DAT_8011ab70;
  if (iVar5 == 0xff) {
    if (*DAT_8011ab70 != '\0') {
      (*DAT_8011ab84)(DAT_8011ab78,auStack_20);
      pcVar4 = DAT_8011ab80;
      puVar3 = PTR_DAT_8011ab7c;
      *pcVar2 = '\0';
      (*pcVar4)(5,0xfe,0x1883,0x4686,1,puVar3,0);
    }
  }
  else if (*DAT_8011ab70 == '\0') {
    iVar5 = (*DAT_8011ab74)(local_14[0]);
    *DAT_8011ab78 = (char)iVar5;
    pcVar4 = DAT_8011ab80;
    puVar3 = PTR_DAT_8011ab7c;
    bVar1 = iVar5 != 0xff;
    if (bVar1) {
      *pcVar2 = '\x01';
      uVar8 = 0x4686;
      uVar7 = 0x1878;
      uVar6 = 1;
    }
    else {
      uVar8 = 0x4687;
      uVar7 = 0x1873;
      uVar6 = 2;
    }
    (*pcVar4)(uVar6,0xfe,uVar7,uVar8,bVar1,puVar3,bVar1);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011ab88 @ 8011ab88 */

void FUN_8011ab88(void)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_1c = &local_18;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_18 = 0;
  local_14 = 0;
  uVar5 = (*DAT_8011ac88)();
  puVar3 = local_1c;
  local_24 = local_24 & 0xffffff00;
  *(undefined1 *)(local_1c + 1) = 0;
  iVar6 = DAT_8011ac8c;
  if ((uVar5 & 1) != 0) {
    if (*(int *)(DAT_8011ac8c + 4) != 0) {
      local_24 = CONCAT31(local_24._1_3_,1);
      *(undefined2 *)(DAT_8011ac8c + 6) = *(undefined2 *)(DAT_8011ac8c + 4);
    }
    iVar7 = *(int *)(iVar6 + 0x48);
    *(undefined2 *)(iVar6 + 4) = 0;
    cVar1 = *(char *)(iVar7 + 0x1e);
    if (*(char *)(iVar7 + 0x1f) != cVar1) {
      *(undefined1 *)(puVar3 + 1) = 1;
      *(char *)(iVar7 + 0x1f) = cVar1;
      (*DAT_8011ac94)(4,0xfe,0x6c3,0x4c32,1,PTR_DAT_8011ac90,cVar1);
    }
    *(undefined1 *)(iVar7 + 0x1e) = 0;
  }
  uVar4 = (*DAT_8011ac98)(uVar5);
  uVar2 = local_24;
  iVar6 = DAT_8011ac8c;
  local_20 = CONCAT31(local_20._1_3_,uVar4);
  if ((uVar5 & 4) == 0) {
    local_24._0_2_ = (ushort)(byte)local_24;
  }
  else {
    local_24._0_2_ = CONCAT11(1,(byte)local_24);
    *(undefined1 *)(DAT_8011ac8c + 0x41) = 0;
    *(undefined2 *)(iVar6 + 0x1a) = 0xffff;
  }
  iVar6 = DAT_8011ac8c;
  local_24._3_1_ = SUB41(uVar2,3);
  if ((uVar5 & 8) == 0) {
    local_24._0_3_ = (uint3)(ushort)local_24;
  }
  else {
    local_24._0_3_ = CONCAT12(1,(ushort)local_24);
    *(undefined1 *)(DAT_8011ac8c + 0x42) = 0;
    *(undefined2 *)(iVar6 + 0x1c) = 0xffff;
  }
  (*DAT_8011ac9c)(&local_28);
  iVar6 = (*DAT_8011aca0)(&local_28);
  (*DAT_8011aca4)(&local_28);
  if (iVar6 != 0) {
    (*DAT_8011aca8)(0x27,iVar6);
  }
  (*DAT_8011acac)();
  (*DAT_8011acb0)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011acb4 @ 8011acb4 */

void FUN_8011acb4(void)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_10;
  undefined4 local_c [2];
  
  local_c[0] = 0xffffffff;
  bVar1 = *(byte *)(DAT_8011ad0c + 2);
  uVar3 = 0;
  while (((uVar3 < bVar1 && (uVar3 < 4)) &&
         (sVar2 = *(short *)(DAT_8011ad14 + (uVar3 + 4) * 2), sVar2 != -1))) {
    *(char *)((int)local_c + uVar3) = (char)sVar2;
    uVar3 = uVar3 + 1 & 0xff;
  }
  local_10 = CONCAT13(bVar1,0x645);
  (*(code *)*DAT_8011ad10)(2,local_10,local_c[0]);
                    /* WARNING: Could not recover jumptable at 0x8011ace8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011ad18 @ 8011ad18 */

void FUN_8011ad18(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined4 local_1c;
  ushort local_18 [6];
  
  uVar4 = 0;
  local_1c = 0;
  iVar2 = (*DAT_8011adcc)(param_2,local_18,param_3,param_4,0);
  if (iVar2 != 0) {
    uVar3 = CONCAT13((char)param_2,0x200);
    local_1c = 0xffffffff;
    goto LAB_8011ad42;
  }
  if (param_1 == 1) {
    iVar2 = DAT_8011add4 + (uint)local_18[0] * 700;
    uVar1 = *(undefined1 *)(iVar2 + 0x103);
    local_1c._0_3_ =
         CONCAT12(*(undefined1 *)(iVar2 + 0x102),
                  CONCAT11(*(undefined1 *)(iVar2 + 0x101),(char)*(undefined2 *)(iVar2 + 0x7c)));
LAB_8011ad8c:
    uVar4 = (undefined2)((param_2 << 0x18) >> 0x10);
    local_1c = CONCAT13(uVar1,(undefined3)local_1c);
  }
  else if (param_1 == 2) {
    param_2 = param_2 & 0xff;
    iVar2 = DAT_8011add4 + (uint)local_18[0] * 700;
    local_1c._0_3_ = *(undefined3 *)(iVar2 + 0x104);
    uVar1 = *(undefined1 *)(iVar2 + 0x107);
    goto LAB_8011ad8c;
  }
  uVar3 = CONCAT22(uVar4,0x700);
LAB_8011ad42:
  (*(code *)*DAT_8011add0)
            (2,CONCAT13((char)((uint)uVar3 >> 0x18),
                        CONCAT12((char)param_1,(short)CONCAT31((int3)((uint)uVar3 >> 8),0x45))),
             local_1c);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011add8 @ 8011add8 */

void FUN_8011add8(void)

{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  pcVar1 = DAT_8011adfc;
  if (*DAT_8011adf8 != *(char *)(DAT_8011adf4 + 2)) {
    *DAT_8011adf8 = *(char *)(DAT_8011adf4 + 2);
    (*pcVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x8011adf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011ae00 @ 8011ae00 */

void FUN_8011ae00(void)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  
  iVar1 = DAT_8011ae68;
  if (*(char *)(DAT_8011ae68 + 0x10) == '\0') {
    pcVar2 = DAT_8011ae8c;
  }
  else {
    pcVar2 = DAT_8011ae6c;
  }
  (*pcVar2)(0x10);
  (*(code *)*DAT_8011ae70)(400,0);
  for (uVar3 = 0; uVar3 < *(byte *)(DAT_8011ae74 + 2); uVar3 = uVar3 + 1 & 0xff) {
    (*DAT_8011ae94)(*(undefined2 *)(DAT_8011ae90 + (uVar3 + 4) * 2));
  }
  (*DAT_8011ae78)();
  (*DAT_8011ae80)(0x27,DAT_8011ae7c);
  (*DAT_8011ae84)(*(undefined2 *)(iVar1 + 10));
  (*DAT_8011ae88)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011ae98 @ 8011ae98 */

void FUN_8011ae98(void)

{
  undefined4 local_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  local_10 = CONCAT13((byte)(-(uint)*(byte *)(DAT_8011aed4 + 0x10) >> 0x1f),0x100645);
  if (*(byte *)(DAT_8011aed4 + 0x10) != 0) {
    local_c = CONCAT31(0xffffff,(char)*(undefined2 *)(DAT_8011aed4 + 10));
  }
  (*(code *)*DAT_8011aed8)(2,local_10,local_c);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011aedc @ 8011aedc */

void FUN_8011aedc(void)

{
  undefined4 local_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  local_10 = CONCAT13((byte)(-(uint)*(byte *)(DAT_8011af18 + 0xe) >> 0x1f),0x200645);
  if (*(byte *)(DAT_8011af18 + 0xe) != 0) {
    local_c = CONCAT31(0xffffff,(char)*(undefined2 *)(DAT_8011af18 + 0xc));
  }
  (*(code *)*DAT_8011af1c)(2,local_10,local_c);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011af20 @ 8011af20 */

void FUN_8011af20(void)

{
  code *pcVar1;
  ushort uVar2;
  ushort uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*DAT_8011af64 & 1) == 0) {
    if ((*DAT_8011af64 & 4) == 0) goto LAB_8011af4a;
    uVar3 = 0xfdff;
    uVar2 = *DAT_8011af68;
    pcVar1 = (code *)*DAT_8011af6c;
  }
  else {
    uVar2 = 0xffff;
    uVar3 = *DAT_8011af68 | 0x200;
    pcVar1 = (code *)*DAT_8011af6c;
  }
  (*pcVar1)(0x290,uVar3 & uVar2);
LAB_8011af4a:
                    /* WARNING: Could not recover jumptable at 0x8011af4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011af70 @ 8011af70 */

void FUN_8011af70(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  
  uVar2 = *DAT_8011afa0;
  uVar1 = 0xffff;
  if (param_1 == 0) {
    uVar1 = 0xf7ff;
  }
  else {
    uVar2 = uVar2 | 0x800;
  }
  (*(code *)*DAT_8011afa4)(0x5e,uVar2 & uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011afa8 @ 8011afa8 */

void FUN_8011afa8(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  undefined *puVar6;
  undefined4 uVar7;
  
  pcVar1 = DAT_8011b0b8;
  iVar4 = (*DAT_8011b0b8)(2);
  iVar2 = DAT_8011b0bc;
  if (((iVar4 == 0) || (iVar4 = (*pcVar1)(0x200), puVar3 = DAT_8011b0c8, iVar4 == 0)) ||
     (*(char *)(DAT_8011b0c0 + 8) == '\0')) {
    puVar3 = DAT_8011b0c8;
    (*(code *)*DAT_8011b0c8)(0x11c,*DAT_8011b0c4 & 0xfbff);
    (*(code *)*puVar3)(0x120,*DAT_8011b0cc & 0xff7f);
    *(undefined1 *)(iVar2 + 0xc) = 0;
    uVar7 = 0;
    uVar5 = 0x1bbc;
    puVar6 = PTR_DAT_8011b0d0;
  }
  else if (param_1 == 0) {
    if (*(char *)(iVar2 + 0xc) != '\0') goto LAB_8011b020;
    (*(code *)*DAT_8011b0c8)(0x11c,*DAT_8011b0c4 | 0x400);
    (*(code *)*puVar3)(0x120,*DAT_8011b0cc | 0x80);
    *(undefined1 *)(iVar2 + 0xc) = 1;
    uVar7 = 1;
    uVar5 = 0x1bb4;
    puVar6 = PTR_DAT_8011b0d0;
  }
  else {
    if (*(char *)(iVar2 + 0xc) != '\x01') goto LAB_8011b020;
    (*(code *)*DAT_8011b0c8)(0x11c,*DAT_8011b0c4 & 0xfbff);
    (*(code *)*puVar3)(0x120,*DAT_8011b0cc & 0xff7f);
    puVar6 = PTR_DAT_8011b0d0;
    *(undefined1 *)(iVar2 + 0xc) = 0;
    uVar5 = 0x1bad;
    uVar7 = 0;
  }
  (*DAT_8011b0d4)(5,0xfe,uVar5,0x4685,1,puVar6,uVar7);
LAB_8011b020:
                    /* WARNING: Could not recover jumptable at 0x8011b026. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011b0d8 @ 8011b0d8 */

void FUN_8011b0d8(uint *param_1)

{
  char *pcVar1;
  code *pcVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  pcVar2 = DAT_8011b134;
  pcVar1 = DAT_8011b130;
  if ((((*(byte *)(DAT_8011b12c + 0x1cf) & 1) != 0) && ((*param_1 & 0x8000) != 0)) &&
     (*DAT_8011b130 == '\0')) {
    (*DAT_8011b134)(0xe,0,0x80c3);
    (*pcVar2)(0x22,0,0xff50);
    (*pcVar2)(0xe,0,0xc3);
    *pcVar1 = '\x01';
  }
                    /* WARNING: Could not recover jumptable at 0x8011b126. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011b138 @ 8011b138 */

void FUN_8011b138(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  undefined *puVar2;
  code *pcVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  code *pcVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(char *)((int)param_2 + 3) < '\0') {
    *DAT_8011b214 = *DAT_8011b214 | 0x80;
    puVar2 = PTR_DAT_8011b21c;
    uVar1 = DAT_8011b218;
    (*DAT_8011b220)(4,0xfe,0x10b3,0x4674,1,PTR_DAT_8011b21c,*param_2 & DAT_8011b218);
    (*DAT_8011b224)(param_2);
    (*DAT_8011b228)(param_2);
    (*DAT_8011b22c)(param_2);
    (*DAT_8011b230)(param_2);
    (*DAT_8011b234)(param_2);
    (*DAT_8011b238)(param_2);
    pcVar3 = DAT_8011b220;
    if ((uVar1 & *param_2 & 3) == 0) {
      if (*DAT_8011b23c != '\0') {
        (*(code *)*DAT_8011b240)();
      }
      if (*(char *)(DAT_8011b244 + 1) == '\x01') {
        *(undefined1 *)(DAT_8011b244 + 1) = 0;
        (*DAT_8011b248)();
        puVar4 = DAT_8011b24c;
        pcVar6 = (code *)*DAT_8011b250;
        uVar5 = (*(code *)*DAT_8011b24c)();
        (*pcVar6)(uVar5);
        uVar5 = (*(code *)*puVar4)();
        (*pcVar3)(1,0xfe,0x1122,0x2f19,1,puVar2,uVar5);
      }
    }
  }
  (*DAT_8011b254)();
                    /* WARNING: Could not recover jumptable at 0x8011b20e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011b258 @ 8011b258 */

uint FUN_8011b258(void)

{
  short sVar1;
  byte bVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  ushort local_20 [4];
  uint local_18;
  
  uVar3 = 0;
  iVar6 = DAT_8011b338;
  if (*(char *)(DAT_8011b338 + 0xf) != '\0') {
    local_18 = 0;
    uVar3 = 0;
    bVar7 = 0;
    do {
      sVar1 = *(short *)(DAT_8011b33c + (uVar3 + 4) * 2);
      if (sVar1 != 0xff) {
        local_20[0] = 0xff;
        (*DAT_8011b340)(sVar1,local_20);
        uVar5 = 0;
        do {
          uVar4 = (ushort)*(byte *)(DAT_8011b344 + uVar5 + 0x191);
          if ((uVar4 != 0xff) && (uVar4 == local_20[0])) {
            bVar2 = 2;
            if ((ushort)((ushort)*(byte *)(DAT_8011b344 + uVar5 + 0x1a9) * 5) <
                *(ushort *)(DAT_8011b344 + (uVar5 + 0xd8) * 2)) {
              bVar2 = 1;
            }
            bVar7 = bVar7 | bVar2;
          }
          uVar5 = uVar5 + 1 & 0xff;
        } while (uVar5 < 6);
        local_18 = local_18 + 1 & 0xff;
        if (bVar7 == 3) goto LAB_8011b2ea;
        if (*(byte *)(DAT_8011b348 + 2) <= local_18) break;
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < 0xb);
    if (bVar7 != 0) {
LAB_8011b2ea:
      *(byte *)(iVar6 + 0x40) = bVar7;
    }
    uVar3 = (*(byte *)(iVar6 + 0x40) & 3) << 4;
  }
  uVar5 = (uint)*(byte *)(DAT_8011b348 + 2);
  if (3 < uVar5) {
    uVar5 = 3;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar3 | (uVar5 & 3) << 6 | (*(byte *)(iVar6 + 0x42) & 1) << 1 |
         (*(byte *)(iVar6 + 0x44) & 1) << 2 | (*(byte *)(iVar6 + 0x43) & 1) << 3;
}



/* FUNCTION FUN_8011b34c @ 8011b34c */

bool FUN_8011b34c(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (*DAT_8011b374)(0xf0);
  uVar2 = (*DAT_8011b378)(2);
                    /* WARNING: Treating indirect jump as return */
  return (uVar2 & uVar1) != 0;
}



/* FUNCTION FUN_8011b37c @ 8011b37c */

void FUN_8011b37c(void)

{
  int iVar1;
  ushort *puVar2;
  char cVar3;
  char cVar4;
  code *UNRECOVERED_JUMPTABLE;
  ushort local_30 [4];
  int local_28;
  uint local_24;
  int local_20;
  int local_1c;
  ushort *local_18;
  
  puVar2 = (ushort *)*DAT_8011b454;
  local_30[0] = 0xffff;
  iVar1 = (*DAT_8011b45c)(*(undefined2 *)(DAT_8011b458 + 10),local_30);
  if (iVar1 == 0) {
    local_24 = (uint)local_30[0];
    local_1c = DAT_8011b460;
    local_20 = local_24 * 700 + DAT_8011b460;
    local_28 = (uint)*(ushort *)(local_20 + 0x6e) << 2;
    if (*(ushort *)(local_20 + 0x6e) == 0) {
      local_28 = 0x640;
    }
    cVar4 = '\0';
    cVar3 = '\0';
    for (; puVar2 != (ushort *)0x0; puVar2 = *(ushort **)(puVar2 + 0x204)) {
      if ((*puVar2 & 0xfff) == *(ushort *)(DAT_8011b458 + 10)) {
        cVar3 = cVar3 + '\x01';
        local_18 = puVar2;
        iVar1 = (*DAT_8011b470)(puVar2,local_20,local_28);
        puVar2 = local_18;
        if (iVar1 != 0) {
          cVar4 = cVar4 + '\x01';
        }
      }
    }
    if (((cVar3 != '\0') && (cVar3 == cVar4)) &&
       (iVar1 = local_1c + local_24 * 700,
       iVar1 = (*DAT_8011b464)(*(undefined1 *)(iVar1 + 0xd7),1,*(undefined1 *)(iVar1 + 0xcc)),
       iVar1 == 1)) {
      (*DAT_8011b46c)(2,0xfe,0x14ca,0x4688,2,PTR_DAT_8011b468,cVar4,local_28);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8011b3a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011b474 @ 8011b474 */

bool FUN_8011b474(void)

{
  char cVar1;
  ushort *puVar2;
  
  puVar2 = (ushort *)*DAT_8011b4b8;
  (*DAT_8011b4bc)();
  cVar1 = '\0';
  for (; puVar2 != (ushort *)0x0; puVar2 = *(ushort **)(puVar2 + 0x204)) {
    if ((*puVar2 & 0xfff) == *(ushort *)(DAT_8011b4c0 + 10)) {
      cVar1 = cVar1 + '\x01';
    }
  }
  if (cVar1 == '\0') {
    (*DAT_8011b4c4)(1);
  }
                    /* WARNING: Treating indirect jump as return */
  return cVar1 == '\0';
}



/* FUNCTION FUN_8011b4c8 @ 8011b4c8 */

void FUN_8011b4c8(void)

{
  byte bVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar2 = (*(code *)*DAT_8011b500)();
  bVar1 = 0;
  if ((iVar2 == 0) || (bVar1 = *DAT_8011b504 + 1, *DAT_8011b504 < 10)) {
    *DAT_8011b504 = bVar1;
  }
  else {
    iVar2 = (*DAT_8011b508)();
    if (iVar2 == 1) {
      (*DAT_8011b50c)(0x200);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8011b4f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011b510 @ 8011b510 */

void FUN_8011b510(int param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  ushort local_20 [4];
  int local_18;
  
  bVar1 = *(byte *)(param_2 + 4);
  bVar2 = (param_1 - 0x10U & 0xffff) < 10;
  bVar3 = bVar2 << 1;
  *(byte *)(param_2 + 4) = bVar1 & 0xfd | bVar3;
  if (bVar2) {
    *(byte *)(param_2 + 4) =
         bVar1 & 0xfc | bVar3 |
         *(byte *)(*(int *)(DAT_8011b5c4 + ((param_1 - 0x10U & 0xff) + 0x80) * 4) + 3) >> 2 & 1;
  }
  else {
    local_18 = param_1;
    iVar4 = (*DAT_8011b5c8)(param_1,local_20);
    if (iVar4 == 0xff) {
      (*DAT_8011b5d4)(2,0xfe,0x16a0,0x468a,1,PTR_DAT_8011b5d0,local_18);
    }
    else {
      iVar4 = DAT_8011b5cc + (uint)local_20[0] * 700;
      *(byte *)(param_2 + 4) =
           *(byte *)(param_2 + 4) & 0xfa | *(byte *)(iVar4 + 0xd0) & 1 |
           (*(byte *)(iVar4 + 0x206) & 1) << 2;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8011b55e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011b5d8 @ 8011b5d8 */

void FUN_8011b5d8(uint param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_20;
  undefined4 local_1c;
  ushort local_18 [6];
  
  local_20 = 0;
  local_1c = 0;
  (*DAT_8011b690)(param_1,&local_20);
  if ((local_1c & 2) == 0) {
    iVar3 = (*DAT_8011b69c)(param_1,local_18);
    if (iVar3 == 0xff) goto LAB_8011b626;
    uVar4 = *(ushort *)(DAT_8011b6a0 + (uint)local_18[0] * 700 + 0x94);
    if (0xff < uVar4) {
      uVar4 = 0xff;
    }
    local_1c._0_2_ = CONCAT11((char)uVar4,(undefined1)local_1c);
    uVar2 = (uint)*(ushort *)(DAT_8011b6a0 + (uint)local_18[0] * 700 + 0x98) << 1;
    if (0xff < uVar2) {
      uVar2 = 0xff;
    }
    uVar1 = (undefined1)uVar2;
  }
  else {
    uVar2 = (uint)*(ushort *)
                   (*(int *)(DAT_8011b694 + (((param_1 & 0xff) - 0x10 & 0xff) + 0x80) * 4) + 0x2a)
            << 1;
    if (0xff < uVar2) {
      uVar2 = 0xff;
    }
    local_1c._0_2_ = CONCAT11((char)uVar2,(undefined1)local_1c);
    uVar1 = 2;
  }
  local_1c._0_3_ = CONCAT12(uVar1,(undefined2)local_1c);
LAB_8011b626:
  local_20 = CONCAT13((char)param_1,0x30645);
  (*(code *)*DAT_8011b698)(2,local_20,local_1c);
                    /* WARNING: Could not recover jumptable at 0x8011b646. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011b6a4 @ 8011b6a4 */

void FUN_8011b6a4(undefined4 param_1)

{
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = 0;
  local_c = 0;
  (*DAT_8011b6dc)(param_1,&local_10);
  local_10 = CONCAT13((char)param_1,0x110645);
  (*(code *)*DAT_8011b6e0)(2,local_10,local_c);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011b6e4 @ 8011b6e4 */

void FUN_8011b6e4(undefined4 param_1)

{
  byte bVar1;
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = 0;
  local_c = 0;
  (*DAT_8011b72c)(param_1,&local_10);
  bVar1 = (byte)(-(uint)*(byte *)(DAT_8011b730 + 0xf) >> 0x1f) | local_c._1_1_;
  local_c._0_2_ = CONCAT11(bVar1,(undefined1)local_c);
  local_10 = CONCAT13((char)param_1,0x210645);
  (*(code *)*DAT_8011b734)(2,local_10,local_c);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011b738 @ 8011b738 */

/* WARNING: Removing unreachable block (ram,0x8011b7ac) */

void FUN_8011b738(char *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  char cVar6;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_18;
  ushort local_14 [4];
  
  iVar3 = DAT_8011b8a0;
  pcVar5 = DAT_8011b898;
  cVar6 = *param_1;
  if (cVar6 == '0') {
    (*DAT_8011b88c)();
    goto LAB_8011b756;
  }
  if (cVar6 == '#') {
    (*DAT_8011b894)(0x23,DAT_8011b890);
    goto LAB_8011b756;
  }
  if (cVar6 != 'B') {
    if (cVar6 != 'E') goto LAB_8011b756;
    (*DAT_8011b8ac)(4,0xfe,0x9d9,0x468b,2,PTR_DAT_8011b8a8,*(undefined4 *)param_1,
                    *(undefined4 *)(param_1 + 4));
    bVar1 = param_1[2];
    if (bVar1 == 3) {
      cVar6 = param_1[3];
      pcVar5 = DAT_8011b8d4;
LAB_8011b87c:
      (*pcVar5)(cVar6);
    }
    else {
      if (bVar1 < 4) {
        if (bVar1 != 0) {
          (*DAT_8011b8d0)(bVar1,param_1[3]);
          goto LAB_8011b756;
        }
        pcVar5 = DAT_8011b8c4;
      }
      else {
        if (bVar1 == 0x11) {
          cVar6 = param_1[3];
          pcVar5 = DAT_8011b8d8;
          goto LAB_8011b87c;
        }
        if (bVar1 < 0x12) {
          pcVar5 = DAT_8011b8c8;
          if (bVar1 != 0x10) goto LAB_8011b756;
        }
        else {
          if (bVar1 != 0x20) {
            if (bVar1 != 0x21) goto LAB_8011b756;
            cVar6 = param_1[3];
            pcVar5 = DAT_8011b8cc;
            goto LAB_8011b87c;
          }
          pcVar5 = DAT_8011b8dc;
        }
      }
      (*pcVar5)();
    }
    goto LAB_8011b756;
  }
  if ((param_1[2] & 1U) != 0) {
    (*DAT_8011b898)(0);
    goto LAB_8011b756;
  }
  local_18 = *DAT_8011b89c;
  (*DAT_8011b8a4)(&local_18);
  *(short *)(iVar3 + 10) = *(short *)(iVar3 + 10) + 1;
  (*pcVar5)(1);
  if (*(short *)(iVar3 + 8) == 1) {
    iVar4 = (*DAT_8011b8b0)(0x200);
    if (iVar4 != 0) {
      uVar2 = *(undefined2 *)(DAT_8011b8b4 + 10);
      goto LAB_8011b7e4;
    }
  }
  else if (*(short *)(iVar3 + 8) == 2) {
    uVar2 = *(undefined2 *)(DAT_8011b8b4 + 0xc);
LAB_8011b7e4:
    iVar4 = (*DAT_8011b8b8)(uVar2,local_14);
    if (iVar4 != 0xff) {
      (*DAT_8011b8c0)(*(undefined1 *)(DAT_8011b8bc + (uint)local_14[0] * 700 + 0xcc));
    }
  }
  if ((uint)*(ushort *)(iVar3 + 10) % 100 == 0) {
    (*DAT_8011b8ac)(4,0xfe,0x997,0x2f1b,2,PTR_DAT_8011b8a8,(uint)*(ushort *)(iVar3 + 10),
                    *(undefined2 *)(iVar3 + 8));
  }
LAB_8011b756:
                    /* WARNING: Could not recover jumptable at 0x8011b75e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011b8f2 @ 8011b8f2 */

void FUN_8011b8f2(undefined1 *param_1)

{
  undefined1 in_v0;
  
  *param_1 = in_v0;
  (*DAT_8011b910)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011b926 @ 8011b926 */

void FUN_8011b926(undefined1 *param_1)

{
  undefined1 in_v0;
  
  *param_1 = in_v0;
  (*DAT_8011b944)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011b960 @ 8011b960 */

void FUN_8011b960(int param_1)

{
  uint uVar1;
  
  uVar1 = (*DAT_8011b9bc)(*(undefined1 *)(param_1 + 0x30));
  if ((((*(char *)(param_1 + 0x2e) == '\x01') && (*(char *)(DAT_8011b9c0 + uVar1 * 8) != '\0')) &&
      (*(int *)(param_1 + 0x3c) == *DAT_8011b9c4)) && (*DAT_8011b9c4 != 0)) {
    (*(code *)*DAT_8011b9cc)(400,4 << (uVar1 & 0x1f) & 0xffffU | (uint)*DAT_8011b9c8);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011b9d0 @ 8011b9d0 */

void FUN_8011b9d0(int param_1)

{
  uint uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  for (uVar1 = 0; uVar1 < *(byte *)(DAT_8011ba48 + 2); uVar1 = uVar1 + 1 & 0xff) {
    if (*(short *)(DAT_8011ba5c + (uVar1 + 4) * 2) ==
        *(short *)(DAT_8011ba4c + param_1 * 700 + 0x254)) goto LAB_8011ba20;
  }
  iVar2 = DAT_8011ba4c + param_1 * 700;
  uVar1 = (*DAT_8011ba50)(*(undefined1 *)(iVar2 + 0xd7),*(undefined1 *)(iVar2 + 0xcc));
  (*(code *)*DAT_8011ba58)(400,~(4 << (uVar1 & 0x1f)) & (uint)*DAT_8011ba54);
LAB_8011ba20:
                    /* WARNING: Could not recover jumptable at 0x8011ba24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011ba60 @ 8011ba60 */

void FUN_8011ba60(void)

{
  return;
}



/* FUNCTION FUN_8011ba64 @ 8011ba64 */

void FUN_8011ba64(uint param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  
  pbVar4 = DAT_8011bad4;
  DAT_8011bad4[3] = (byte)param_1 & 1;
  iVar5 = DAT_8011bad8;
  *(byte *)(DAT_8011bad8 + 0xe) = (byte)(param_1 >> 3) & 1;
  bVar2 = (byte)(param_1 >> 5);
  pbVar4[4] = bVar2 & 1;
  uVar6 = param_1 >> 2 & 1;
  bVar3 = (byte)(param_1 >> 6);
  *pbVar4 = bVar3 & 1;
  pbVar4[0xf] = (byte)(param_1 >> 7) & 1;
  bVar1 = pbVar4[2];
  *(char *)(iVar5 + 0x10) = (char)uVar6;
  pbVar4[10] = (param_1 & 0x84) == 0x84;
  *(byte *)(iVar5 + 0xf) = (bVar3 | (byte)(param_1 >> 1) | bVar2) & 1;
  if (bVar1 == 0) {
    *(undefined1 *)(iVar5 + 0x40) = 0;
  }
  if (uVar6 == 0) {
    *DAT_8011badc = 0;
  }
  return;
}



/* FUNCTION FUN_8011bae0 @ 8011bae0 */

undefined4 FUN_8011bae0(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  char cVar12;
  int iVar13;
  ushort uVar14;
  uint uVar15;
  byte bVar16;
  ushort uVar17;
  uint local_38;
  
  iVar13 = DAT_8011bc5c;
  bVar1 = *(byte *)(param_1 + 2);
  *(undefined1 *)(DAT_8011bc5c + 9) = 0;
  *(undefined1 *)(iVar13 + 10) = 0;
  *(undefined2 *)(iVar13 + 0xc) = 0xffff;
  uVar2 = *(undefined1 *)(param_1 + 3);
  *(undefined1 *)(iVar13 + 1) = 0;
  *(undefined1 *)(iVar13 + 2) = 0;
  *(undefined1 *)(iVar13 + 8) = uVar2;
  *(undefined2 *)(iVar13 + 6) = 0xffff;
  iVar13 = DAT_8011bc60;
  *(undefined4 *)(DAT_8011bc60 + 8) = 0xffffffff;
  *(undefined2 *)(iVar13 + 0xc) = 0xffff;
  (*DAT_8011bc68)(DAT_8011bc64,0xff,0x16);
  bVar16 = 0;
  uVar2 = *(undefined1 *)(param_1 + (uint)bVar1 + 2);
  uVar10 = 0xffff;
  uVar9 = 0xffff;
  bVar5 = false;
  uVar8 = 0xffff;
  uVar7 = 0xffff;
  cVar12 = '\0';
  bVar4 = false;
  uVar15 = 0;
  uVar14 = 0xffff;
  for (local_38 = 0; iVar13 = DAT_8011bc5c, (int)local_38 < (int)(bVar1 - 2);
      local_38 = local_38 + 3 & 0xff) {
    iVar13 = param_1 + local_38;
    uVar11 = (*(byte *)(iVar13 + 5) & 0xf) << 8 | (ushort)*(byte *)(iVar13 + 4);
    bVar3 = *(byte *)(iVar13 + 6);
    bVar6 = bVar3 >> 1;
    uVar15 = (bVar6 & 1) + uVar15 & 0xff;
    cVar12 = cVar12 + (bVar3 >> 4 & 1);
    if ((bVar3 & 1) != 0) {
      uVar7 = uVar11;
    }
    if ((bVar6 & 1) != 0) {
      uVar8 = uVar11;
    }
    if ((uVar15 - 1 & 0xff) < 10) {
      uVar17 = uVar11;
      if ((bVar6 & 1) == 0) {
        uVar17 = *(ushort *)(DAT_8011bc70 + (uVar15 + 3) * 2);
      }
      *(ushort *)(DAT_8011bc70 + (uVar15 + 3) * 2) = uVar17;
    }
    if ((bVar3 & 8) != 0) {
      uVar9 = uVar11;
    }
    bVar6 = bVar3 >> 2;
    if (((bVar6 & 1) != 0) && (-1 < (char)bVar3)) {
      uVar10 = uVar11;
    }
    if ((bVar3 & 0x84) == 0x84) {
      if ((bVar6 & 1) == 0) {
        bVar5 = true;
        bVar16 = 1;
LAB_8011bc46:
        uVar11 = uVar14;
      }
      else {
        bVar5 = true;
        bVar16 = bVar6 & 1;
      }
    }
    else if (((bVar6 & 1) == 0) || (-1 < (char)bVar3)) goto LAB_8011bc46;
    bVar4 = true;
    uVar14 = uVar11;
  }
  if (bVar4) {
    *(char *)(DAT_8011bc5c + 2) = (char)uVar15;
    *(char *)(iVar13 + 1) = cVar12;
    *(ushort *)(iVar13 + 6) = uVar7;
    iVar13 = DAT_8011bc60;
    *(ushort *)(DAT_8011bc60 + 8) = uVar8;
    *(ushort *)(iVar13 + 0xc) = uVar9;
    *(ushort *)(iVar13 + 10) = uVar10;
    if (bVar5) goto LAB_8011bb68;
  }
  else {
    if (!bVar5) goto LAB_8011bb72;
LAB_8011bb68:
    *(byte *)(DAT_8011bc5c + 9) = bVar16;
    if (!bVar4) goto LAB_8011bb72;
  }
  *(ushort *)(DAT_8011bc5c + 0xc) = uVar14;
LAB_8011bb72:
  (*DAT_8011bc6c)(uVar2);
                    /* WARNING: Treating indirect jump as return */
  return 0;
}



/* FUNCTION FUN_8011bc74 @ 8011bc74 */

undefined4 FUN_8011bc74(int param_1)

{
  *(undefined1 *)(DAT_8011bca4 + 0xe) = *(undefined1 *)(param_1 + 3);
  (*DAT_8011bcb0)(1,0xf9,0x293,0x4a3a,1,PTR_DAT_8011bcac,*(undefined1 *)(DAT_8011bca8 + 0x11));
                    /* WARNING: Treating indirect jump as return */
  return 0;
}



/* FUNCTION FUN_8011bcb4 @ 8011bcb4 */

undefined4 FUN_8011bcb4(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  int iVar11;
  uint uVar12;
  ushort uVar13;
  uint uVar14;
  uint uVar15;
  ushort uVar16;
  ushort uVar17;
  uint uVar18;
  uint local_38;
  uint local_34;
  
  iVar11 = DAT_8011be50;
  bVar1 = *(byte *)(param_1 + 2);
  *(undefined1 *)(DAT_8011be50 + 9) = 0;
  *(undefined1 *)(iVar11 + 10) = 0;
  *(undefined2 *)(iVar11 + 0xc) = 0xffff;
  uVar2 = *(undefined1 *)(param_1 + 3);
  *(undefined1 *)(iVar11 + 1) = 0;
  *(undefined1 *)(iVar11 + 2) = 0;
  *(undefined1 *)(iVar11 + 8) = uVar2;
  *(undefined2 *)(iVar11 + 6) = 0xffff;
  iVar11 = DAT_8011be54;
  *(undefined4 *)(DAT_8011be54 + 8) = 0xffffffff;
  *(undefined2 *)(iVar11 + 0xc) = 0xffff;
  (*DAT_8011be5c)(DAT_8011be58,0xff,0x16);
  uVar13 = 0xffff;
  bVar5 = false;
  bVar6 = false;
  uVar2 = 0;
  uVar17 = 0xffff;
  uVar9 = 0xffff;
  uVar8 = 0xffff;
  uVar7 = 0xffff;
  local_34 = 0;
  uVar14 = 0;
  uVar18 = 0;
  for (local_38 = 0; iVar11 = DAT_8011be50, (int)local_38 < (int)(bVar1 - 2);
      local_38 = local_38 + 6 & 0xff) {
    iVar11 = param_1 + local_38;
    uVar10 = (*(byte *)(iVar11 + 5) & 0xf) << 8 | (ushort)*(byte *)(iVar11 + 4);
    bVar3 = *(byte *)(iVar11 + 6);
    bVar4 = *(byte *)(iVar11 + 9);
    uVar12 = (uint)*(byte *)(iVar11 + 8);
    uVar18 = uVar18 | uVar12;
    uVar14 = uVar14 + ((uVar12 & 2) >> 1) & 0xff;
    local_34 = local_34 + ((bVar3 & 0x10) >> 4) & 0xff;
    if ((*(byte *)(iVar11 + 8) & 1) != 0) {
      uVar7 = uVar10;
    }
    uVar15 = (uVar12 & 2) >> 1;
    if (uVar15 != 0) {
      uVar8 = uVar10;
    }
    if ((uVar14 - 1 & 0xff) < 10) {
      uVar16 = uVar10;
      if (uVar15 == 0) {
        uVar16 = *(ushort *)(DAT_8011be64 + (uVar14 + 3) * 2);
      }
      *(ushort *)(DAT_8011be64 + (uVar14 + 3) * 2) = uVar16;
    }
    if (((bVar4 & 0xf) << 8 | uVar12) == 8) {
      uVar9 = uVar10;
    }
    uVar12 = (uVar12 & 4) >> 2;
    if ((uVar12 != 0) && ((bVar3 & 0x80) == 0)) {
      uVar17 = uVar10;
    }
    if ((bVar3 & 0x84) == 0x84) {
      bVar6 = true;
      uVar2 = 1;
    }
    if ((uVar12 != 0) && ((bVar3 & 0x80) != 0)) {
      uVar13 = uVar10;
    }
    bVar5 = true;
  }
  if (bVar5) {
    *(char *)(DAT_8011be50 + 2) = (char)uVar14;
    *(char *)(iVar11 + 1) = (char)local_34;
    *(ushort *)(iVar11 + 6) = uVar7;
    iVar11 = DAT_8011be54;
    *(ushort *)(DAT_8011be54 + 8) = uVar8;
    *(ushort *)(iVar11 + 0xc) = uVar9;
    *(ushort *)(iVar11 + 10) = uVar17;
    if (bVar6) goto LAB_8011bd38;
  }
  else {
    if (!bVar6) goto LAB_8011bd44;
LAB_8011bd38:
    *(undefined1 *)(DAT_8011be50 + 9) = uVar2;
    if (!bVar5) goto LAB_8011bd44;
  }
  *(ushort *)(DAT_8011be50 + 0xc) = uVar13;
LAB_8011bd44:
  (*DAT_8011be60)(uVar18);
                    /* WARNING: Treating indirect jump as return */
  return 0;
}



/* FUNCTION FUN_8011be68 @ 8011be68 */

undefined4 FUN_8011be68(uint param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if (*(byte *)(DAT_8011be90 + 2) <= uVar1) {
      return 0;
    }
    if (*(ushort *)(DAT_8011be94 + (uVar1 + 4) * 2) == param_1) break;
    uVar1 = uVar1 + 1 & 0xff;
  }
  return 1;
}



/* FUNCTION FUN_8011be98 @ 8011be98 */

void FUN_8011be98(uint param_1)

{
  ushort uVar1;
  
  uVar1 = *DAT_8011bed0;
  if ((uVar1 >> 8 & 0x3f) == param_1) {
    uVar1 = uVar1 | 0x3f00;
  }
  *DAT_8011bed0 = uVar1;
  (*DAT_8011bed4)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011bed8 @ 8011bed8 */

void FUN_8011bed8(uint param_1)

{
  byte bVar1;
  undefined4 uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  if (0xd < param_1) {
    (*DAT_8011bfdc)(2,0xf7,0xc5,0xc86,1,PTR_DAT_8011bfd8,param_1);
    goto LAB_8011bf00;
  }
  if (((param_1 ^ 5) == 0) || (param_1 == 0)) {
    uVar2 = (*DAT_8011bfe0)();
    uVar4 = *DAT_8011bfe4;
    if ((param_1 ^ 5) == 0) {
      uVar3 = *DAT_8011bfe8 >> 0xc;
      uVar5 = (ushort)((uVar3 + 8 & 0xf) < 3);
LAB_8011bf3a:
      if (uVar5 != 0) {
        if ((uVar4 >> 8 & 0x3f) == uVar3) {
          uVar4 = uVar4 | 0x3f00;
        }
        if ((uVar4 & 0x3f) == uVar3) {
          uVar4 = uVar4 | 0x3f;
        }
        *DAT_8011bfe4 = uVar4;
      }
    }
    else if (param_1 == 0) {
      if (*(char *)(DAT_8011bff8 + 4) == '\0') {
        if ((*(byte *)(DAT_8011bffc + 0x1a4) & 1) == 0) goto LAB_8011bf60;
        bVar1 = *(byte *)(DAT_8011bffc + 0x1c5);
      }
      else {
        bVar1 = *(byte *)(DAT_8011bff8 + 0x11);
      }
      uVar3 = (ushort)bVar1;
      uVar5 = uVar3 ^ 0xff;
      goto LAB_8011bf3a;
    }
LAB_8011bf60:
    (*DAT_8011bfec)(uVar2);
  }
  bVar1 = *DAT_8011bff0;
  *DAT_8011bff4 = (short)param_1;
  if (((bVar1 & 1) != 0) && (1 < (param_1 - 5 & 0xff))) {
    (*DAT_8011bfdc)(5,0xf7,0x102,0x1280,1,PTR_DAT_8011bfd8,param_1);
  }
LAB_8011bf00:
                    /* WARNING: Could not recover jumptable at 0x8011bf06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011c000 @ 8011c000 */

void FUN_8011c000(void)

{
  uint uVar1;
  
  uVar1 = *DAT_8011c040;
  *DAT_8011c040 = (uVar1 >> 8 & 0xcf | 0x20) << 8 | uVar1 & 0xffff0000 | uVar1 & 0xcf | 0x20;
  return;
}



/* FUNCTION FUN_8011c044 @ 8011c044 */

void FUN_8011c044(void)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar5 = DAT_8011c12c;
  puVar4 = DAT_8011c128;
  puVar3 = DAT_8011c124;
  puVar2 = DAT_8011c120;
  puVar1 = DAT_8011c11c;
  uVar6 = *DAT_8011c11c;
  uVar10 = *DAT_8011c124;
  uVar7 = *DAT_8011c128;
  uVar11 = *DAT_8011c12c;
  uVar9 = *DAT_8011c120;
  if ((uVar10 >> 0x18 & 0xfffffff0) == 0x40) {
    uVar10 = uVar10 & DAT_8011c130;
    uVar9 = (*DAT_8011c134)(0xf0,2);
    if ((uVar9 & DAT_8011c138) != 0) {
      uVar10 = uVar10 & 0xfffffffd;
      uVar11 = uVar11 & DAT_8011c13c;
    }
    *puVar5 = uVar11 & DAT_8011c140;
    *puVar4 = uVar7;
    *puVar3 = uVar10;
    *puVar1 = uVar6;
  }
  else if ((uVar10 >> 0x1c & 3) == 1) {
    uVar10 = uVar10 & DAT_8011c144;
    uVar8 = (*DAT_8011c134)(0xf0,2);
    if ((uVar8 & DAT_8011c138) != 0) {
      uVar11 = uVar11 & DAT_8011c13c;
      uVar10 = uVar10 & 0xfffffff5;
      uVar9 = uVar9 & DAT_8011c13c;
    }
    uVar9 = DAT_8011c14c | DAT_8011c148 & uVar9;
    *puVar5 = uVar11 & DAT_8011c140;
    *puVar4 = uVar7;
    *puVar3 = uVar10;
    *puVar1 = uVar6;
    *puVar2 = uVar9;
  }
                    /* WARNING: Could not recover jumptable at 0x8011c0b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011c150 @ 8011c150 */

void FUN_8011c150(void)

{
  *DAT_8011c170 = DAT_8011c16c;
  (*DAT_8011c174)();
  (*DAT_8011c178)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011c17c @ 8011c17c */

void FUN_8011c17c(void)

{
  (*DAT_8011c194)();
  (*DAT_8011c198)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011c19c @ 8011c19c */

void FUN_8011c19c(uint *param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  
  puVar1 = DAT_8011c1f0;
  iVar3 = (*(code *)*DAT_8011c1f0)(0x22);
  uVar4 = (*(code *)*puVar1)(0x21);
  *param_1 = iVar3 << 0x10 | uVar4;
  puVar1 = DAT_8011c1f4;
  uVar2 = (*(code *)*DAT_8011c1f4)(1,0x43,1);
  *param_2 = uVar2;
  uVar2 = (*(code *)*puVar1)(1,0x44,1);
  *param_3 = uVar2;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011c1f8 @ 8011c1f8 */

void FUN_8011c1f8(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_8011c234;
  iVar1 = DAT_8011c230;
  (*(code *)*DAT_8011c234)
            (*(undefined4 *)(DAT_8011c230 + 0x38),*(undefined2 *)(DAT_8011c230 + 0x3c));
  (*(code *)*puVar2)(*(undefined4 *)(iVar1 + 0x40),*(undefined2 *)(iVar1 + 0x44));
  *DAT_8011c238 = 4;
  *(undefined1 *)(DAT_8011c23c + 0x1d1) = 0x94;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011c240 @ 8011c240 */

void FUN_8011c240(void)

{
  if ((*DAT_8011c264 & 0x20) != 0) {
    *(byte *)(DAT_8011c268 + 0x408) = DAT_8011c264[0x17];
  }
  (*(code *)*DAT_8011c26c)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011c270 @ 8011c270 */

void FUN_8011c270(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*DAT_8011c324 & 1) == 0) {
    (*DAT_8011c338)(2,0xfd,0x334,0x4e5a,1,PTR_DAT_8011c334,DAT_8011c330);
  }
  else {
    for (uVar3 = (uint)*(ushort *)(DAT_8011c324 + 0x31); uVar3 != 0xffff;
        uVar3 = (uVar3 & 0xfff) << 4) {
      if (uVar3 >> 0xf == 0) {
        if ((uVar3 >> 0xc) - 1 < 2) {
          uVar4 = *(undefined4 *)(DAT_8011c324 + 2);
          uVar1 = *(undefined2 *)(DAT_8011c324 + 6);
          uVar2 = *(undefined2 *)(DAT_8011c324 + 8);
          goto LAB_8011c2ca;
        }
        break;
      }
    }
    uVar4 = *(undefined4 *)(DAT_8011c324 + 0xd);
    uVar1 = *(undefined2 *)(DAT_8011c324 + 0x11);
    uVar2 = *(undefined2 *)(DAT_8011c324 + 0x13);
LAB_8011c2ca:
    (*DAT_8011c328)(uVar4,uVar1,uVar2);
  }
  (*(code *)*DAT_8011c32c)();
                    /* WARNING: Could not recover jumptable at 0x8011c2da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011c33c @ 8011c33c */

void FUN_8011c33c(void)

{
  byte bVar1;
  
  bVar1 = (*(code *)*DAT_8011c384)(4);
  *(byte *)(DAT_8011c388 + 8) = bVar1 & 0x3f;
  if ((*(byte *)(DAT_8011c38c + 0x35) & 2) != 0) {
    (*DAT_8011c394)(5,0xfd,0x4c7,0x4e55,1,PTR_DAT_8011c390,bVar1 & 0x3f);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011c398 @ 8011c398 */

void FUN_8011c398(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  ushort uVar4;
  short sVar5;
  undefined4 uVar6;
  code *pcVar7;
  int iVar8;
  uint uVar9;
  
  iVar8 = DAT_8011c4c8;
  if ((*(byte *)(DAT_8011c4c8 + 0x35) & 2) != 0) {
    uVar2 = *(undefined1 *)(DAT_8011c4cc + 8);
    cVar1 = *(char *)(DAT_8011c4c8 + 1);
    uVar6 = (*(code *)*DAT_8011c4d0)(2);
    (*DAT_8011c4d8)(1,0xfd,0x4d8,0x4e31,4,PTR_DAT_8011c4d4,uVar2,param_1,(int)cVar1,uVar6);
  }
  if (*(char *)(iVar8 + 0x14) != param_1) {
    pcVar7 = (code *)*DAT_8011c4dc;
    *(char *)(iVar8 + 0x14) = (char)param_1;
    (*pcVar7)();
    (*(code *)*DAT_8011c4e0)(param_1);
    (*(code *)*DAT_8011c4e4)();
    if ((code *)*DAT_8011c4e8 != (code *)0x0) {
      (*(code *)*DAT_8011c4e8)();
    }
    puVar3 = DAT_8011c4ec;
    (*(code *)*DAT_8011c4ec)(DAT_8011c4f0,0x136);
    (*(code *)*puVar3)(DAT_8011c4f4,0x1bc);
    (*(code *)*puVar3)(DAT_8011c4f8,0x1c4);
    puVar3 = DAT_8011c4fc;
    uVar4 = (*(code *)*DAT_8011c4fc)(*(undefined1 *)(iVar8 + 5),0,0,param_1);
    sVar5 = (*(code *)*puVar3)(*(undefined1 *)(iVar8 + 6),0,0,param_1);
    uVar4 = sVar5 << 8 | uVar4;
    *DAT_8011c500 = uVar4;
    *DAT_8011c504 = *(undefined2 *)(iVar8 + 0x30);
    uVar9 = 0;
    *DAT_8011c508 = *(undefined2 *)(iVar8 + 0x2e);
    *DAT_8011c50c = uVar4;
    do {
      iVar8 = *(int *)(uVar9 * 4 + DAT_8011c510);
      if ((iVar8 != 0) && ((*(byte *)(iVar8 + 3) & 1) != 0)) {
        uVar6 = (*(code *)*DAT_8011c514)(uVar9);
        (*(code *)*DAT_8011c518)(uVar9,uVar6);
      }
      uVar9 = uVar9 + 1 & 0xff;
    } while (uVar9 < 0xb);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011c51c @ 8011c51c */

uint FUN_8011c51c(void)

{
  code *pcVar1;
  code *pcVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  
  pcVar1 = DAT_8011c570;
  uVar3 = (*DAT_8011c570)(0xe,0);
  pcVar2 = DAT_8011c574;
  (*DAT_8011c574)(0xe,0,uVar3 | 0x4000);
  uVar4 = (*pcVar1)(0x2e,0);
  uVar5 = (*pcVar1)(0xe,0);
  (*pcVar2)(0xe,0,uVar5 & 0xbfff);
                    /* WARNING: Treating indirect jump as return */
  return uVar4 >> 4 & 7;
}



/* FUNCTION FUN_8011c578 @ 8011c578 */

void FUN_8011c578(void)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*DAT_8011c5a0 & 0x10) == 0) {
    uVar1 = (*DAT_8011c5a8)(0);
  }
  else {
    uVar1 = (uint)DAT_8011c5a0[0x16];
  }
  (*DAT_8011c5a4)(uVar1);
                    /* WARNING: Could not recover jumptable at 0x8011c592. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011c5ac @ 8011c5ac */

void FUN_8011c5ac(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar2 = DAT_8011c638;
  puVar1 = DAT_8011c634;
  (*(code *)*DAT_8011c638)(DAT_8011c634[0x20],*(undefined2 *)(DAT_8011c634 + 0x21));
  (*(code *)*DAT_8011c63c)();
  (*(code *)*puVar2)(*puVar1,*(undefined2 *)(puVar1 + 1));
  (*(code *)*puVar2)(puVar1[2],*(undefined2 *)(puVar1 + 3));
  iVar3 = DAT_8011c640;
  (**(code **)(DAT_8011c640 + 0xc))();
  (**(code **)(iVar3 + 0x14))();
  (*(code *)*DAT_8011c644)();
  puVar4 = DAT_8011c648;
  (*(code *)*puVar2)(puVar1[0x12],*(undefined2 *)(puVar1 + 0x13));
  (*DAT_8011c650)(*DAT_8011c64c);
  (*(code *)*puVar4)(0x21,*DAT_8011c654);
  (*(code *)*puVar4)(0x22,0);
  (*(code *)*DAT_8011c658)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011c65c @ 8011c65c */

void FUN_8011c65c(void)

{
  uint *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  uint uVar4;
  
  puVar1 = DAT_8011c6d0;
  uVar4 = *DAT_8011c6d0;
  *DAT_8011c6d0 = *DAT_8011c6d0 & DAT_8011c6d4 | DAT_8011c6d8;
  uVar3 = (*(code *)*DAT_8011c6dc)(6,0x75,1);
  puVar2 = DAT_8011c6e0;
  (*(code *)*DAT_8011c6e0)(6,0x75,1,uVar3 | 1);
  (*DAT_8011c6e4)(1);
  (*(code *)*puVar2)(6,0x75,1,uVar3 & 0xfffe);
  (*DAT_8011c6e4)(1);
  *puVar1 = uVar4;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011c6e8 @ 8011c6e8 */

void FUN_8011c6e8(void)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)*DAT_8011c704)();
  (*DAT_8011c708)(uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011c70c @ 8011c70c */

void FUN_8011c70c(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  iVar1 = DAT_8011c7c8;
  *(byte *)(DAT_8011c7c8 + 0x1cf) = *(byte *)(DAT_8011c7c8 + 0x1cf) | 1;
  (*DAT_8011c7d0)(1,0xfd,0x56b,0x4e52,1,PTR_DAT_8011c7cc,1);
  (*DAT_8011c7d4)();
  puVar2 = DAT_8011c7d8;
  *DAT_8011c7d8 = PTR_DAT_8011c7dc;
  *(undefined2 *)(puVar2 + 1) = 0x20a;
  puVar2[0x10] = PTR_DAT_8011c7e0;
  *(undefined2 *)(puVar2 + 0x11) = 0x18;
  puVar2[2] = PTR_DAT_8011c7e4;
  *(undefined2 *)(puVar2 + 3) = 0x12;
  puVar2[0xe] = PTR_DAT_8011c7e8;
  *(undefined2 *)(puVar2 + 0xf) = 0x54;
  puVar2[0x12] = PTR_DAT_8011c7ec;
  *(undefined2 *)(puVar2 + 0x13) = 0xc;
  puVar2[0x22] = PTR_DAT_8011c7f0;
  *(undefined2 *)(puVar2 + 0x23) = 0x6a;
  uVar3 = (uint)*(ushort *)(DAT_8011c7f4 + 0x31);
  do {
    if (uVar3 == 0xffff) {
LAB_8011c79a:
      if ((byte)(*DAT_8011c7f8 - 1U) < 2) {
        *(undefined1 *)(iVar1 + 0x282) = 0x2a;
        *(undefined1 *)(iVar1 + 0x283) = 0x2a;
        *(undefined1 *)(iVar1 + 0x284) = 0x2a;
      }
                    /* WARNING: Treating indirect jump as return */
      return;
    }
    if (uVar3 >> 0xf == 0) {
      *DAT_8011c7f8 = (char)(uVar3 >> 0xc);
      goto LAB_8011c79a;
    }
    uVar3 = (uVar3 & 0xfff) << 4;
  } while( true );
}



/* FUNCTION FUN_8011c7fc @ 8011c7fc */

void FUN_8011c7fc(uint param_1,undefined4 param_2,int param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_20 [8];
  int local_18;
  
  local_18 = DAT_8011c858;
  if ((*(byte *)(DAT_8011c858 + 0x278) & 0x20) != 0) {
    local_20[0] = *(undefined1 *)(DAT_8011c85c + 0xf);
    (*(code *)*DAT_8011c860)(local_20);
    param_3 = (int)*(char *)(local_18 + 0x27f);
    param_1 = *(byte *)(local_18 + 0xdc) & 8;
  }
                    /* WARNING: Could not recover jumptable at 0x8011c852. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,local_18,param_3);
  return;
}



/* FUNCTION FUN_8011c8f0 @ 8011c8f0 */

void FUN_8011c8f0(void)

{
  byte bVar1;
  code *pcVar2;
  code *pcVar3;
  ushort uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  pcVar2 = DAT_8011c96c;
  if (*(char *)(DAT_8011c968 + 1) < '\0') {
    bVar1 = *(byte *)(DAT_8011c968 + 0x2e);
    uVar4 = (*DAT_8011c96c)(0xe,0);
    pcVar3 = DAT_8011c970;
    (*DAT_8011c970)(0xe,0,uVar4 | 0x4000);
    uVar5 = (*pcVar2)(0x2e,0);
    (*pcVar3)(0x2e,0,((int)(uint)bVar1 >> 4 & 7U) << 4 | uVar5 & 0xff8f);
    uVar5 = (*pcVar2)(0xe,0);
    (*pcVar3)(0xe,0,uVar5 & 0xbfff);
  }
                    /* WARNING: Could not recover jumptable at 0x8011c962. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011c974 @ 8011c974 */

void FUN_8011c974(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*DAT_8011c998 & 8) == 0) {
    (*DAT_8011c9a0)();
  }
  else {
    (*DAT_8011c99c)(DAT_8011c998[0x15]);
  }
                    /* WARNING: Could not recover jumptable at 0x8011c98a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011c9a4 @ 8011c9a4 */

void FUN_8011c9a4(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  *DAT_8011ca60 = DAT_8011ca64;
  *DAT_8011ca68 = DAT_8011ca6c;
  puVar1 = DAT_8011ca70;
  DAT_8011ca70[4] = PTR_LAB_8011cfbc_1_8011ca74;
  puVar1[5] = DAT_8011ca78;
  *puVar1 = DAT_8011ca7c;
  puVar1[1] = DAT_8011ca80;
  puVar1[2] = DAT_8011ca84;
  puVar1[3] = DAT_8011ca88;
  *(undefined4 *)(DAT_8011ca8c + 4) = DAT_8011ca90;
  *DAT_8011ca94 = DAT_8011ca98;
  *DAT_8011ca9c = PTR_LAB_8011c864_1_8011caa0;
  *DAT_8011caa4 = PTR_LAB_8011c8bc_1_8011caa8;
  *DAT_8011caac = DAT_8011cab0;
  *DAT_8011cab4 = DAT_8011cab8;
  *DAT_8011cabc = DAT_8011cac0;
  *DAT_8011cac4 = DAT_8011cac8;
  *DAT_8011cacc = DAT_8011cad0;
  *DAT_8011cad4 = DAT_8011cad8;
  *DAT_8011cadc = DAT_8011cae0;
  *DAT_8011cae4 = DAT_8011cae8;
  iVar2 = DAT_8011caec;
  *(undefined1 *)(DAT_8011caec + 0x282) = 0x58;
  *(undefined1 *)(iVar2 + 0x285) = 0x58;
  *(undefined1 *)(iVar2 + 0x286) = 0x58;
  *(undefined1 *)(iVar2 + 0x287) = 0x58;
  *(undefined1 *)(iVar2 + 0x288) = 0x58;
  *(undefined1 *)(iVar2 + 0x289) = 0x58;
  *(undefined1 *)(iVar2 + 0x28a) = 0x70;
  *(undefined1 *)(iVar2 + 0x28b) = 0x70;
  *(undefined1 *)(iVar2 + 0x28c) = 0x70;
  *(undefined1 *)(iVar2 + 0x28d) = 0x70;
  *(undefined1 *)(iVar2 + 0x283) = 0x5c;
  *(undefined1 *)(iVar2 + 0x284) = 0x5c;
  *(undefined1 *)(iVar2 + 0x420) = 0x48;
  (*DAT_8011caf0)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011caf4 @ 8011caf4 */

void FUN_8011caf4(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_20;
  undefined2 local_1c;
  undefined2 local_1a;
  uint local_18;
  undefined4 *local_14;
  
  puVar1 = DAT_8011cbc0;
  local_14 = (undefined4 *)(*(code *)*DAT_8011cbc0)(0,0x5a,1);
  local_18 = (*(code *)*puVar1)(0,0x5c,1);
  puVar1 = DAT_8011cbc8;
  iVar2 = DAT_8011cbc4;
  (*(code *)*DAT_8011cbc8)
            (*(undefined4 *)(DAT_8011cbc4 + 0x88),*(undefined2 *)(DAT_8011cbc4 + 0x8c));
  uVar3 = (uint)local_14 & 0xffff;
  local_14 = DAT_8011cbcc;
  (*(code *)*DAT_8011cbcc)(0,0x5a,1,uVar3);
  (*(code *)*local_14)(0,0x5c,1,local_18 & 0xffff);
  (*DAT_8011cbd0)(&local_20,&local_1a,&local_1c);
  (*(code *)*DAT_8011cbd4)(0,0);
  (*(code *)*puVar1)(*(undefined4 *)(iVar2 + 0x90),*(undefined2 *)(iVar2 + 0x94));
  (*DAT_8011cbd8)(local_20,local_1a,local_1c);
  if ((*DAT_8011cbdc & 8) != 0) {
    (*DAT_8011cbe4)(5,0xfd,0x305,0x466e,3,PTR_DAT_8011cbe0,local_20,local_1a,local_1c);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011cbe8 @ 8011cbe8 */

void FUN_8011cbe8(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  (*(code *)*DAT_8011ccac)();
  if ((*DAT_8011ccb0 & 1) == 0) {
    (*DAT_8011ccc8)(2,0xfd,0x362,0x4680,1,PTR_DAT_8011ccc4,DAT_8011ccc0);
  }
  else {
    for (uVar3 = (uint)*(ushort *)(DAT_8011ccb0 + 0x31); uVar3 != 0xffff;
        uVar3 = (uVar3 & 0xfff) << 4) {
      if (uVar3 >> 0xf == 0) {
        if ((uVar3 >> 0xc) - 1 < 2) {
          uVar4 = *(undefined4 *)(DAT_8011ccb0 + 2);
          uVar1 = *(undefined2 *)(DAT_8011ccb0 + 6);
          uVar2 = *(undefined2 *)(DAT_8011ccb0 + 8);
          goto LAB_8011cc4a;
        }
        break;
      }
    }
    uVar4 = *(undefined4 *)(DAT_8011ccb0 + 0xd);
    uVar1 = *(undefined2 *)(DAT_8011ccb0 + 0x11);
    uVar2 = *(undefined2 *)(DAT_8011ccb0 + 0x13);
LAB_8011cc4a:
    (*DAT_8011ccb4)(uVar4,uVar1,uVar2);
  }
  (*(code *)*DAT_8011ccb8)();
  (*(code *)*DAT_8011ccbc)();
                    /* WARNING: Could not recover jumptable at 0x8011cc62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011ccdc @ 8011ccdc */

void FUN_8011ccdc(void)

{
  (*(code *)*DAT_8011ccf0)(PTR_DAT_8011ccf4,0x18);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011ccf8 @ 8011ccf8 */

void FUN_8011ccf8(void)

{
  (*(code *)*DAT_8011cd14)
            (*(undefined4 *)(DAT_8011cd10 + 0x40),*(undefined2 *)(DAT_8011cd10 + 0x44));
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011cd18 @ 8011cd18 */

void FUN_8011cd18(void)

{
  *(undefined1 *)(DAT_8011cd28 + 0x406) = 1;
  *(undefined1 *)(DAT_8011cd2c + 0x14) = 0;
  return;
}



/* FUNCTION FUN_8011cd4c @ 8011cd4c */

void FUN_8011cd4c(void)

{
  undefined2 *puVar1;
  code *pcVar2;
  undefined *puVar3;
  
  pcVar2 = DAT_8011ce28;
  puVar1 = DAT_8011ce24;
  puVar3 = PTR_DAT_8011ce2c;
  (*DAT_8011ce28)(3,0xfd,0x39a,0x4e53,10,PTR_DAT_8011ce2c,1,*(undefined4 *)((int)DAT_8011ce24 + 0xd)
                  ,*(undefined2 *)((int)DAT_8011ce24 + 0x11),
                  *(undefined2 *)((int)DAT_8011ce24 + 0x13),(int)*(char *)((int)DAT_8011ce24 + 0x19)
                  ,*(undefined4 *)(DAT_8011ce24 + 0xf),*(undefined1 *)(DAT_8011ce24 + 0x15),
                  *(undefined1 *)((int)DAT_8011ce24 + 0x2b),*(undefined1 *)(DAT_8011ce24 + 0x16),
                  *(undefined4 *)(DAT_8011ce24 + 0xd),PTR_DAT_8011ce2c);
  (*pcVar2)(3,0xfd,0x3a5,0x4e54,9,puVar3,*(undefined1 *)(puVar1 + 5),*puVar1,
            *(undefined1 *)((int)puVar1 + 0x15),*(undefined1 *)(puVar1 + 0xb),
            *(undefined1 *)((int)puVar1 + 0x17),(int)*(char *)(puVar1 + 0xc),
            *(undefined1 *)((int)puVar1 + 0x2d),*(undefined1 *)(puVar1 + 0x17),
            *(undefined2 *)((int)puVar1 + 0x31));
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011ce30 @ 8011ce30 */

void FUN_8011ce30(void)

{
  ushort *puVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_18 [12];
  
  sVar2 = 0x1cf;
  uVar3 = 0;
  do {
    *DAT_8011ce80 = 0x40;
    (*DAT_8011ce84)(sVar2,local_18);
    puVar1 = DAT_8011ce88;
    uVar4 = uVar3 + 1;
    *(undefined1 *)((int)DAT_8011ce88 + uVar3 + 2) = local_18[0];
    sVar2 = sVar2 + 1;
    uVar3 = uVar4;
  } while (uVar4 < 0x31);
  *puVar1 = ~*(ushort *)((int)puVar1 + 0xb);
  (*DAT_8011ce8c)();
                    /* WARNING: Could not recover jumptable at 0x8011ce7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011ce90 @ 8011ce90 */

/* WARNING: Removing unreachable block (ram,0x8011cf18) */
/* WARNING: Removing unreachable block (ram,0x8011cf24) */

void FUN_8011ce90(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  byte local_28 [8];
  byte local_20 [8];
  uint local_18;
  
  puVar1 = DAT_8011cfb4;
  local_20[0] = local_20[0] & 0xe0;
  bVar3 = *(byte *)(param_1 + 2);
  local_20[1] = local_20[1] & 0xe0 | *(byte *)(param_1 + 1) & 0x1f;
  local_20[2] = (byte)((bVar3 & 3) << 3) | *(byte *)(param_1 + 1) >> 5 | local_20[2] & 0xe0;
  local_20[3] = local_20[3] & 0xe0 | (byte)((int)(uint)bVar3 >> 2) & 0x1f;
  local_20[4] = (*(byte *)(param_1 + 3) & 0xf) << 1 | bVar3 >> 7 | local_20[4] & 0xe0;
  uVar2 = 0;
  do {
    iVar4 = (((int)((uint)local_20[uVar2] << 0x1b) >> 0x1b) * 10) / 4 + 5;
    bVar3 = (byte)(iVar4 / 10);
    if (iVar4 % 10 < 0) {
      bVar3 = bVar3 - 1;
    }
    local_28[uVar2] = bVar3;
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 5);
  (*(code *)*DAT_8011cfb4)
            (3,99,1,(local_28[0] & 0xf) << 0xc | local_28[3] & 0xf | (local_28[1] & 0xf) << 8 |
                    (local_28[2] & 0xf) << 4);
  local_18 = (uint)local_28[4] << 0xc;
  uVar2 = (*(code *)*DAT_8011cfb8)(3,0x62,1);
  (*(code *)*puVar1)(3,0x62,1,local_18 & 0xffff | uVar2 & 0xfff);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011cfe0 @ 8011cfe0 */

void FUN_8011cfe0(void)

{
  (*DAT_8011d000)();
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011d004 @ 8011d004 */

void FUN_8011d004(uint param_1)

{
  uint uVar1;
  
  uVar1 = (*(code *)*DAT_8011d038)(0x29);
  (*(code *)*DAT_8011d03c)(0x29,uVar1 & 0xfff | (param_1 & 0xf) << 0xc);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011d040 @ 8011d040 */

void FUN_8011d040(uint param_1)

{
  code *pcVar1;
  code *pcVar2;
  ushort uVar3;
  uint uVar4;
  
  pcVar1 = DAT_8011d0a4;
  uVar3 = (*DAT_8011d0a4)(0xe,0);
  pcVar2 = DAT_8011d0a8;
  (*DAT_8011d0a8)(0xe,0,uVar3 | 0x4000);
  uVar4 = (*pcVar1)(0x2a,0);
  (*pcVar2)(0x2a,0,param_1 & 0xf | uVar4 & 0xfff0);
  uVar4 = (*pcVar1)(0xe,0);
  (*pcVar2)(0xe,0,uVar4 & 0xbfff);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011d0ac @ 8011d0ac */

void FUN_8011d0ac(uint param_1)

{
  code *pcVar1;
  code *pcVar2;
  ushort uVar3;
  uint uVar4;
  
  pcVar1 = DAT_8011d110;
  uVar3 = (*DAT_8011d110)(0xe,0);
  pcVar2 = DAT_8011d114;
  (*DAT_8011d114)(0xe,0,uVar3 | 0x4000);
  uVar4 = (*pcVar1)(0x28,0);
  (*pcVar2)(0x28,0,param_1 & 0xf | uVar4 & 0xfff0);
  uVar4 = (*pcVar1)(0xe,0);
  (*pcVar2)(0xe,0,uVar4 & 0xbfff);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011d118 @ 8011d118 */

void FUN_8011d118(uint param_1)

{
  code *pcVar1;
  code *pcVar2;
  ushort uVar3;
  uint uVar4;
  
  pcVar1 = DAT_8011d188;
  uVar3 = (*DAT_8011d188)(0xe,0);
  pcVar2 = DAT_8011d18c;
  (*DAT_8011d18c)(0xe,0,uVar3 | 0x4000);
  uVar4 = (*pcVar1)(0x36,0);
  (*pcVar2)(0x36,0,(param_1 & 0x3f) << 7 | uVar4 & 0xe07f);
  uVar4 = (*pcVar1)(0xe,0);
  (*pcVar2)(0xe,0,uVar4 & 0xbfff);
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011d190 @ 8011d190 */

void FUN_8011d190(void)

{
  byte *pbVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  pbVar1 = DAT_8011d1e8;
  if ((DAT_8011d1e8[1] & 8) != 0) {
    (*DAT_8011d1ec)(DAT_8011d1e8[0x2d]);
  }
  if ((pbVar1[1] & 4) != 0) {
    (*DAT_8011d1f0)(pbVar1[0x2c]);
  }
  if ((pbVar1[1] & 0x40) != 0) {
    (*DAT_8011d1f4)(pbVar1[0x2a]);
  }
  if ((*pbVar1 & 2) != 0) {
    (*DAT_8011d1f8)(pbVar1[0x2b]);
  }
                    /* WARNING: Could not recover jumptable at 0x8011d1e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011d204 @ 8011d204 */

void FUN_8011d204(void)

{
  return;
}



/* FUNCTION FUN_8011d208 @ 8011d208 */

uint FUN_8011d208(uint param_1)

{
  uint uVar1;
  
  param_1 = param_1 - (param_1 >> 1 & DAT_8011d238);
  uVar1 = (param_1 & DAT_8011d23c) + (param_1 >> 2 & DAT_8011d23c);
  return (DAT_8011d240 & (uVar1 >> 4) + uVar1) * 0x1010101 >> 0x18;
}



/* FUNCTION FUN_8011d244 @ 8011d244 */

void FUN_8011d244(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar2 = param_2 >> 2;
  uVar1 = 0;
  do {
    pcVar4 = DAT_8011d2c4;
    (*DAT_8011d2c4)(*(undefined4 *)(param_1 + uVar1 * 4));
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < uVar2);
  uVar3 = 0;
  uVar2 = 0;
  for (uVar1 = param_2 & 0xfc; uVar1 < param_2; uVar1 = uVar1 + 1 & 0xff) {
    uVar2 = uVar2 | (uint)*(byte *)(param_1 + uVar1) << (uVar3 & 0x1f);
    uVar3 = uVar3 + 8 & 0xff;
  }
  (*pcVar4)(uVar2);
                    /* WARNING: Could not recover jumptable at 0x8011d2aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011d2c8 @ 8011d2c8 */

void FUN_8011d2c8(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    *(byte *)(param_1 + uVar1) = *(byte *)(param_2 + uVar1) & *(byte *)(param_1 + uVar1);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < param_3);
  return;
}



/* FUNCTION FUN_8011d304 @ 8011d304 */

undefined4 FUN_8011d304(byte *param_1)

{
  byte bVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  puVar3 = DAT_8011d39c;
  *DAT_8011d39c = 0;
  iVar4 = DAT_8011d3a0;
  bVar1 = *param_1;
  iVar5 = (*DAT_8011d3a4)(*(undefined2 *)(DAT_8011d3a0 + (uint)bVar1 * 0x28 + 4));
  bVar2 = false;
  if (iVar5 != 0) {
    bVar2 = *(short *)(*(int *)(iVar5 + 8) + 0x32) == 0;
  }
  (*DAT_8011d3a8)(*param_1);
  if (bVar2) {
    (*(code *)*DAT_8011d3b4)
              (0x5e,-(uint)*(byte *)(DAT_8011d3b0 +
                                     (uint)*(ushort *)(iVar4 + (uint)bVar1 * 0x28 + 6) * 700 + 0xd0)
                    >> 0x1f | *DAT_8011d3ac & 0xfffffff0);
  }
  *puVar3 = DAT_8011d3b8;
                    /* WARNING: Treating indirect jump as return */
  return 1;
}



/* FUNCTION FUN_8011d3bc @ 8011d3bc */

undefined4 FUN_8011d3bc(undefined2 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  char cVar6;
  undefined4 local_resc;
  undefined4 local_90;
  undefined2 local_8c;
  char local_8a;
  undefined1 local_89;
  undefined2 local_88;
  undefined1 local_86;
  undefined1 local_85;
  undefined4 local_84 [29];
  undefined4 *local_10;
  
  local_resc = param_4;
  uVar1 = 0xff;
  if ((*(byte *)(DAT_8011d440 + 0xd9) & 0x80) == 0) {
    local_8a = *DAT_8011d444;
    cVar6 = '\v';
    *DAT_8011d444 = local_8a + '\x01';
    local_90 = DAT_8011d448;
    local_89 = 0;
    local_88 = 0;
    local_86 = 0;
    if (param_2 != 0) {
      local_90._3_1_ = (undefined1)((uint)DAT_8011d448 >> 0x18);
      local_90._0_3_ = CONCAT12(0x6e,(short)DAT_8011d448);
      puVar2 = &local_resc;
      local_85 = (undefined1)param_2;
      puVar5 = local_84;
      cVar6 = '\f';
      local_10 = puVar2;
      for (uVar4 = 0; uVar4 < param_2; uVar4 = uVar4 + 1 & 0xff) {
        cVar6 = cVar6 + '\x04';
        *puVar5 = *puVar2;
        puVar5 = puVar5 + 1;
        puVar2 = puVar2 + 1;
      }
    }
    local_8c = param_1;
    if (((code *)*DAT_8011d44c == (code *)0x0) ||
       (iVar3 = (*(code *)*DAT_8011d44c)(&local_90,cVar6), iVar3 == 0)) {
      (*DAT_8011d450)(&local_90,cVar6);
    }
    uVar1 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}



/* FUNCTION FUN_8011d454 @ 8011d454 */

void FUN_8011d454(uint param_1)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar3 = DAT_8011d534;
  if (param_1 < 8) {
    uVar4 = (*DAT_8011d530)();
    uVar5 = (*(code *)*puVar3)();
    uVar1 = *(ushort *)(param_1 * 2 + DAT_8011d538);
    uVar2 = *(ushort *)((param_1 >> 2) * 2 + DAT_8011d53c);
    (*DAT_8011d540)(uVar4);
    uVar6 = (uint)(uVar2 >> ((param_1 & 3) << 2)) << 0xe & DAT_8011d544;
  }
  else {
    uVar4 = (*DAT_8011d530)();
    uVar5 = (*(code *)*puVar3)();
    iVar7 = (param_1 - 8 & 0xff) * 2;
    uVar1 = *(ushort *)(iVar7 + DAT_8011d554);
    uVar2 = *(ushort *)(iVar7 + DAT_8011d558);
    (*DAT_8011d540)(uVar4);
    uVar6 = (uVar2 >> 10 & 0xf) << 0xe;
  }
  uVar5 = uVar5 >> 1 & DAT_8011d548;
  if ((uVar6 | uVar1 & 0x3fff) < uVar5) {
    uVar5 = DAT_8011d550;
  }
                    /* WARNING: Could not recover jumptable at 0x8011d4da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar5);
  return;
}



/* FUNCTION FUN_8011d55c @ 8011d55c */

void FUN_8011d55c(uint param_1)

{
  byte bVar1;
  ushort uVar2;
  ushort *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar7 = DAT_8011d620;
  puVar3 = DAT_8011d61c;
  uVar2 = *DAT_8011d61c;
  if ((param_1 == (*DAT_8011d618 & 0x3f)) && ((short)uVar2 < 0)) {
    uVar8 = uVar2 >> 3 & 0x1f;
    if (uVar8 < 0xb) {
      iVar9 = *(int *)(DAT_8011d620 + (uVar8 + 0x80) * 4);
      uVar4 = (*(code *)*DAT_8011d624)();
      bVar1 = *(byte *)(iVar9 + 3);
      uVar5 = (*(code *)*DAT_8011d628)(uVar8);
      if (((*(byte *)(iVar7 + (bVar1 >> 3 & 3) + 0x1e2) == uVar8) &&
          (uVar6 = (*DAT_8011d62c)(*(undefined2 *)(iVar9 + 0xb8),uVar5,0xd), uVar6 < 3)) &&
         (iVar7 = (*DAT_8011d630)(uVar8), (iVar7 - (uVar4 >> 1) & DAT_8011d634) < 3))
      goto LAB_8011d5a6;
    }
    *puVar3 = uVar2 & 0xfff8 | 1;
  }
LAB_8011d5a6:
                    /* WARNING: Could not recover jumptable at 0x8011d5ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011d638 @ 8011d638 */

undefined4 FUN_8011d638(void)

{
  (*DAT_8011d64c)(0xc);
                    /* WARNING: Treating indirect jump as return */
  return 0;
}



/* FUNCTION FUN_8011d650 @ 8011d650 */

void FUN_8011d650(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_30 [2];
  undefined2 local_2e;
  undefined1 local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  undefined4 *local_18;
  uint local_14;
  
  iVar6 = *(int *)(param_1 + 7);
  uVar2 = *(undefined4 *)(param_1 + 0xb);
  uVar3 = *(undefined4 *)(param_1 + 0xf);
  bVar1 = *(byte *)(param_1 + 6);
  uVar4 = *(undefined4 *)(param_1 + 0x13);
  if (bVar1 < 3) {
    iVar5 = DAT_8011d88c + param_2 * 700;
    *(byte *)(iVar5 + 0xbe) = bVar1;
    *(int *)(iVar5 + 4) = iVar6;
    *(undefined4 *)(iVar5 + 0xc) = uVar2;
    *(undefined4 *)(iVar5 + 0x10) = uVar3;
    *(undefined4 *)(iVar5 + 0x14) = uVar4;
    if (bVar1 == 0) {
      (*DAT_8011d890)(param_2,0);
    }
    else if ((iVar6 == 0) || (*DAT_8011d894 == '\x01')) {
      (*DAT_8011d890)(param_2,0x27);
    }
    else {
      iVar6 = (*DAT_8011d898)(param_2,2);
      uVar7 = 0;
      if (iVar6 != 0xff) {
        local_28 = (uint)*(byte *)(DAT_8011d89c + 1);
        if (1 < local_28) {
          do {
            (*(code *)*DAT_8011d8a4)(*(undefined2 *)(DAT_8011d8a0 + uVar7 * 2),10);
            uVar7 = uVar7 + 1 & 0xff;
          } while (uVar7 < 4);
          local_20 = 0xff;
          local_24 = 0;
          uVar7 = 0;
          local_1c = 0xff;
          do {
            iVar6 = DAT_8011d88c + uVar7 * 700;
            if ((*(char *)(iVar6 + 0xcf) == '\x01') && (*(char *)(iVar6 + 0xd0) == '\0')) {
              local_18 = (undefined4 *)iVar6;
              (*DAT_8011d8ac)(1,0xfa,0x629c,0x23af,4,PTR_DAT_8011d8a8,uVar7,
                              *(undefined2 *)(iVar6 + 0x60),local_24,local_28);
              local_14 = (uint)*(ushort *)(DAT_8011d8a0 + (uint)*(byte *)((int)local_18 + 0xcc) * 2)
              ;
              if (local_24 < *(ushort *)((int)local_18 + 0x60)) {
                local_24 = *(ushort *)((int)local_18 + 0x60) & 0xff;
                local_20 = (uint)*(byte *)((int)local_18 + 0xcc);
                local_1c = uVar7;
              }
              local_18 = DAT_8011d8a4;
              (*(code *)*DAT_8011d8a4)(local_14,*(ushort *)(local_14 + DAT_8011d8b0) & 0xefff);
              (*(code *)*local_18)
                        (local_14,*(ushort *)(DAT_8011d88c + uVar7 * 700 + 0x60) >> 1 | 0x3000);
              local_28 = local_28 - 1 & 0xff;
            }
          } while ((local_28 != 0) && (uVar7 = uVar7 + 1 & 0xff, uVar7 < 10));
          if (local_20 != 0xff) {
            (*(code *)*DAT_8011d8a4)
                      (*(undefined2 *)(DAT_8011d8a0 + local_20 * 2),local_24 >> 1 | 0x1000);
          }
          (*DAT_8011d8ac)(1,0xfa,0x62c2,0x23ae,3,PTR_DAT_8011d8a8,DAT_8011d8b4,local_1c,local_24);
        }
        local_30[0] = 0x2a;
        local_2e = *(undefined2 *)(param_2 * 700 + DAT_8011d8b8);
        iVar6 = DAT_8011d88c + param_2 * 700;
        local_2c = *(undefined1 *)(iVar6 + 0xd8);
        (*DAT_8011d8bc)(param_2,local_30,5,3,100,0);
        *(undefined1 *)(iVar6 + 0xbf) = 2;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8011d6e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011d8c0 @ 8011d8c0 */

void FUN_8011d8c0(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = *(int *)(param_1 + 0x80);
  while (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(iVar1 + 0x28);
    (*DAT_8011d8f0)(*DAT_8011d8ec);
    iVar1 = *(int *)(param_1 + 0x80);
  }
                    /* WARNING: Could not recover jumptable at 0x8011d8d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011d8f4 @ 8011d8f4 */

void FUN_8011d8f4(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  ushort uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  byte bVar10;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_30;
  byte local_2e;
  byte local_2d;
  char local_2c;
  code *local_20;
  byte *local_1c;
  uint local_18;
  
  uVar1 = (*DAT_8011da98)();
  bVar10 = *DAT_8011da9c;
  local_1c = DAT_8011da9c;
  if (DAT_8011da9c[1] == bVar10) {
    (*DAT_8011daa0)(uVar1);
    uVar9 = 0x624;
    uVar7 = 0x84db;
    uVar1 = 0;
    bVar10 = 0;
LAB_8011d98e:
    (*DAT_8011dab4)(6,0xfa,uVar7,uVar9,uVar1,PTR_DAT_8011dab0,bVar10);
    goto LAB_8011d9e8;
  }
  local_20 = DAT_8011daa0;
  (*DAT_8011daa8)(&local_30,DAT_8011daa4 + (uint)bVar10 * 0x10,0x10);
  *local_1c = bVar10 + 1 & 0xf;
  (*local_20)(uVar1);
  pbVar6 = (byte *)(local_2d >> 3 & 7);
  uVar8 = (uint)(local_2e >> 4);
  pcVar3 = (code *)(local_30._1_1_ >> 2 & 1);
  bVar10 = 0;
  if ((local_2e & 0xb) == 1) {
    bVar10 = (local_30._1_1_ >> 3 ^ 1) & 1;
  }
  if (*DAT_8011daac == 0) {
    if (bVar10 == 0) goto LAB_8011d9e8;
    if ((local_2e & 4) == 0) goto LAB_8011d99e;
    if (uVar8 != 2) {
      (*DAT_8011dac4)(local_30 & 0x3ff,0);
      goto LAB_8011d9e8;
    }
LAB_8011da0c:
    if (local_2c == '\x01') goto LAB_8011d9c0;
    uVar4 = (int)pcVar3 << 1 | (uint)(local_2d >> 7);
    if (uVar8 == 2) {
      (*DAT_8011dacc)(&local_30,pbVar6,uVar4,param_1);
      goto LAB_8011d9e8;
    }
    bVar10 = local_30._1_1_ >> 4 & 3;
    uVar5 = local_30 & 0x3ff;
    if (bVar10 == 3) {
      if (((uVar8 != 3) && (uVar8 != 8)) || (0x11 < uVar5)) {
LAB_8011da7c:
        if ((local_30 & 0x3ff) != 0) {
          (*DAT_8011dac4)(uVar5,0);
        }
        uVar1 = 1;
        uVar9 = 0x641;
        uVar7 = 0x85c8;
        goto LAB_8011d98e;
      }
      if (pbVar6 != (byte *)0x0) {
        (*DAT_8011dad0)();
        goto LAB_8011d9e8;
      }
    }
    else {
      if (1 < (byte)(bVar10 - 1)) goto LAB_8011da7c;
      if (pbVar6 != (byte *)0x0) {
        (*DAT_8011dad4)(uVar5,pbVar6,uVar4,bVar10);
        goto LAB_8011d9e8;
      }
    }
  }
  else {
    local_20 = pcVar3;
    local_1c = pbVar6;
    local_18 = uVar8;
    iVar2 = (*DAT_8011dac8)(&local_30);
    if ((iVar2 != 0) || (bVar10 == 0)) goto LAB_8011d9e8;
    pcVar3 = local_20;
    pbVar6 = local_1c;
    uVar8 = local_18;
LAB_8011d99e:
    if (((uVar8 != 9) || ((*DAT_8011dab8 & 0x20) == 0)) ||
       ((*(uint *)(DAT_8011dabc + 0x178) & DAT_8011dac0) != 0)) goto LAB_8011da0c;
    local_2c = '\x01';
LAB_8011d9c0:
    pbVar6 = (byte *)0x0;
    uVar5 = local_30 & 0x3ff;
  }
  (*DAT_8011dac4)(uVar5,pbVar6);
LAB_8011d9e8:
                    /* WARNING: Could not recover jumptable at 0x8011d9f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011dad8 @ 8011dad8 */

undefined4 FUN_8011dad8(int param_1,ushort *param_2)

{
  byte bVar1;
  char *pcVar2;
  
  *param_2 = 0xff;
  if ((param_1 - 1U & 0xffff) < 0xc) {
    pcVar2 = (char *)(DAT_8011db14 + (param_1 - 1U) * 2);
    if ((*pcVar2 != '\0') && (bVar1 = pcVar2[1], *param_2 = (ushort)bVar1, bVar1 != 0xff)) {
      return 0;
    }
  }
  else if ((param_1 - 0x10U & 0xffff) < 10) {
    *param_2 = (ushort)param_1;
    return 0;
  }
  return 0xff;
}



/* FUNCTION FUN_8011db18 @ 8011db18 */

void FUN_8011db18(int param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  piVar4 = *(int **)(param_1 + 0x40c);
  if (*DAT_8011dbd0 == '\0') {
    bVar1 = *(byte *)(param_1 + 1) >> 4;
    if ((bVar1 & 3) != 0) {
      if ((bVar1 & 3) != 2) goto LAB_8011db50;
      goto LAB_8011db3e;
    }
    uVar2 = 2;
  }
  else {
    *piVar4 = -1;
    *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) & 0xcf | 0x20;
LAB_8011db3e:
    uVar2 = 0;
  }
  *(undefined1 *)(param_2 + 0x247) = uVar2;
LAB_8011db50:
  iVar6 = *piVar4;
  if (iVar6 == -1) {
    *(undefined1 *)(param_2 + 0x247) = 1;
  }
  else if (((*(char *)(param_2 + 0x247) != '\x01') && (*(char *)(param_2 + 0x247) != '\x02')) &&
          (param_3 != 0)) {
    (*DAT_8011dbd4)();
    uVar3 = (*DAT_8011dbd8)();
    uVar5 = CONCAT22(*DAT_8011dbdc,*DAT_8011dbe0) & DAT_8011dbe4;
    if ((int)uVar5 < iVar6) {
      uVar5 = uVar5 | DAT_8011dbe8;
    }
    if (param_3 < (int)(uVar5 - iVar6)) {
      *(undefined1 *)(param_2 + 0x247) = 1;
    }
    (*DAT_8011dbec)(uVar3);
  }
                    /* WARNING: Could not recover jumptable at 0x8011db66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_8011dbf0 @ 8011dbf0 */

void FUN_8011dbf0(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  char cVar1;
  ushort uVar2;
  bool bVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  
  uVar5 = (uint)*(byte *)(param_1 + 10);
  iVar12 = *(int *)(param_1 + 0x14);
  if ((*(char *)(iVar12 + 0x2e) != '\x02') ||
     (*(ushort *)(param_1 + 0x10) != (ushort)*(byte *)(iVar12 + 0x2c))) goto LAB_8011de04;
  uVar13 = (uint)*(byte *)(param_1 + 9);
  *param_2 = 1;
  cVar1 = *(char *)(param_1 + 8);
  uVar14 = (uint)*(ushort *)(param_1 + 0x10);
  if (*(char *)(iVar12 + 0x30) == cVar1) {
    *(char *)(iVar12 + 0x33) = *(char *)(iVar12 + 0x33) + '\x01';
    if ((*(byte *)(param_1 + 3) & 4) == 0) {
      *(char *)(iVar12 + 0x34) = *(char *)(iVar12 + 0x34) + '\x01';
    }
    iVar6 = DAT_8011de94 + uVar14 * 700;
    if (*(char *)(iVar6 + 0xb7) == '\x02') {
      if ((*(uint *)(param_1 + 4) & 0x4410) == 0) {
        if ((*(uint *)(param_1 + 4) & 0x8900) != 0) {
          *(short *)(iVar6 + 0xb0) = *(short *)(iVar6 + 0xb0) + 1;
        }
      }
      else {
        *(short *)(iVar6 + 0xaa) = *(short *)(iVar6 + 0xaa) + 1;
      }
    }
  }
  if ((((cVar1 == '\0') && (*(char *)(DAT_8011de94 + uVar14 * 700 + 0xd0) != '\x01')) ||
      ((*(byte *)(param_1 + 3) & 2) == 0)) ||
     ((uVar2 = *(ushort *)((uint)*(ushort *)(DAT_8011de98 + uVar5 * 8 + 6) + DAT_8011de9c),
      (uVar2 >> 8 & 0xfff0) != 0 && (uVar2 != 0xc000)))) goto LAB_8011de04;
  *param_3 = 1;
  *(undefined1 *)(iVar12 + 0x2e) = 0;
  *(char *)(DAT_8011dea0 + uVar5) = *(char *)(DAT_8011dea0 + uVar5) + '\x02';
  (*DAT_8011dea4)(uVar13 + 2 & 0xff);
  (*DAT_8011dea8)(uVar13);
  uVar7 = (uint)(char)~(byte)(1 << (uVar13 & 0x1f));
  uVar11 = *DAT_8011deac & uVar7;
  *DAT_8011deac = (byte)uVar11;
  if (uVar11 == 0) {
    (*DAT_8011deb0)();
    (*DAT_8011deb4)(0);
  }
  if (*DAT_8011deb8 == '\0') {
    if ((((int)(uint)*DAT_8011debc >> (uVar13 & 0x1f) & 1U) != 0) &&
       (uVar7 = uVar7 & *DAT_8011debc, *DAT_8011debc = (byte)uVar7, uVar7 == 0)) {
      (*(code *)*DAT_8011dec0)(*DAT_8011dec4);
    }
  }
  pcVar4 = DAT_8011dec8;
  if (*(char *)(*(int *)(DAT_8011de94 + uVar14 * 700 + 0x58) + 0x26) != '\x02') goto LAB_8011de04;
  uVar13 = (uint)*(ushort *)(param_1 + 0x10);
  uVar14 = uVar5 * 0xc - 0xc & 0xff;
  iVar8 = uVar14 + 7;
  iVar15 = uVar14 + 8;
  iVar6 = (*DAT_8011dec8)(iVar8);
  uVar14 = (*pcVar4)(iVar15);
  pcVar4 = DAT_8011ded0;
  iVar10 = DAT_8011decc;
  iVar9 = DAT_8011decc + uVar13 * 0x1c;
  if (*(char *)(iVar9 + 0x16) == '\0') {
    uVar7 = *(uint *)(iVar9 + 0xc);
    if (((uVar14 & 0xf) != uVar7) || (iVar6 - *(int *)(iVar9 + 0x10) != 1)) {
      iVar6 = *(int *)(iVar9 + 0x10) + 1;
      if (iVar6 == 0) {
        uVar7 = uVar7 + 1;
      }
      uVar14 = uVar14 ^ (uVar7 ^ uVar14) & 0xf;
      (*DAT_8011ded0)(iVar8,iVar6);
      (*pcVar4)(iVar15,uVar14);
    }
  }
  else {
    if (*(byte *)(iVar9 + 0x17) < *(byte *)(iVar12 + 0x32)) {
      if (((uVar14 & 0xf) != 0) || (iVar6 != 1)) {
        (*DAT_8011ded0)(iVar8,1);
        (*pcVar4)(iVar15,uVar14 & 0xfffffff0);
        iVar6 = 1;
LAB_8011ddde:
        uVar14 = 0;
      }
    }
    else {
      bVar3 = iVar6 != 0;
      iVar6 = 0;
      if (bVar3 || (uVar14 & 0xf) != 0) {
        (*DAT_8011ded0)(iVar8,0);
        (*pcVar4)(iVar15,uVar14 & 0xfffffff0);
        iVar6 = 0;
        goto LAB_8011ddde;
      }
    }
    *(undefined1 *)(iVar10 + uVar13 * 0x1c + 0x16) = 0;
  }
  iVar10 = iVar10 + uVar13 * 0x1c;
  *(uint *)(iVar10 + 0xc) = uVar14 & 0xf;
  *(int *)(iVar10 + 0x10) = iVar6;
LAB_8011de04:
  *(byte *)(DAT_8011de98 + uVar5 * 8) = *(byte *)(param_1 + 3) >> 2 & 1;
                    /* WARNING: Treating indirect jump as return */
  return;
}



/* FUNCTION FUN_8011ded4 @ 8011ded4 */

void FUN_8011ded4(int param_1)

{
  byte bVar1;
  
  if (param_1 == 2) {
    if (*DAT_8011df14 == '\x01') {
      bVar1 = *(byte *)(DAT_8011df18 + 0x1e6);
    }
    else {
      bVar1 = *DAT_8011df24;
    }
    if (bVar1 != 0xb) {
      (*DAT_8011df20)(DAT_8011df1c,*(int *)(DAT_8011df18 + (bVar1 + 0x80) * 4) + 0x4a,5);
                    /* WARNING: Treating indirect jump as return */
      return;
    }
  }
  return;
}



/* FUNCTION FUN_8011deea @ 8011deea */

void FUN_8011deea(void)

{
  int in_v0;
  
  (*DAT_8011df20)(DAT_8011df1c,*(int *)(DAT_8011df18 + (in_v0 + 0x80) * 4) + 0x4a,5);
                    /* WARNING: Treating indirect jump as return */
  return;
}


