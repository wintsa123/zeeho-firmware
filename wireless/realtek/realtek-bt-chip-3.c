void FUN_80113730(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  uint uVar6;

  iVar2 = DAT_801139e8;
  uVar5 = *(undefined4 *)(PTR_DAT_801139e0 + 4);
  *DAT_801139e4 = (short)((uint)uVar5 >> 0x10);
  *DAT_801139ec = (short)uVar5;
  (*DAT_801139f0)();
  (*DAT_801139f4)();
  *DAT_801139f8 = DAT_801139fc;
  *DAT_80113a00 = DAT_80113a04;
  *(undefined4 *)(iVar2 + 0x14) = DAT_80113a08;
  *(undefined4 *)(iVar2 + 8) = DAT_80113a0c;
  *(undefined4 *)(iVar2 + 0x180) = DAT_80113a10;
  *(undefined4 *)(iVar2 + 0xe4) = DAT_80113a14;
  iVar3 = DAT_80113a20;
  *DAT_80113a1c = PTR_LAB_80115d04_1_80113a18;
  uVar5 = *(undefined4 *)(iVar3 + 0xd8);
  *(byte *)(iVar3 + 0xd8) = (byte)uVar5 & 0xfe;
  *(char *)(iVar3 + 0xd9) = (char)((uint)uVar5 >> 8);
  *(char *)(iVar3 + 0xda) = (char)((uint)uVar5 >> 0x10);
  *(char *)(iVar3 + 0xdb) = (char)((uint)uVar5 >> 0x18);
  *DAT_80113a28 = PTR_LAB_80113be4_1_80113a24;
  *DAT_80113a2c = DAT_80113a30;
  *DAT_80113a34 = DAT_80113a38;
  *DAT_80113a3c = DAT_80113a40;
  *DAT_80113a44 = DAT_80113a48;
  *DAT_80113a4c = DAT_80113a50;
  *DAT_80113a54 = DAT_80113a58;
  *DAT_80113a5c = DAT_80113a60;
  *DAT_80113a64 = PTR_LAB_80113c4c_1_80113a68;
  *DAT_80113a6c = PTR_LAB_80113ca8_1_80113a70;
  *DAT_80113a74 = PTR_LAB_80115cac_1_80113a78;
  *DAT_80113a7c = PTR_LAB_80113bd4_1_80113a80;
  *DAT_80113a84 = DAT_80113a88;
  *DAT_80113a8c = DAT_80113a90;
  *DAT_80113a98 = DAT_80113a94;
  (*DAT_80113a9c)();
  *DAT_80113aa0 = DAT_80113aa4;
  *DAT_80113aa8 = DAT_80113aac;
  *DAT_80113ab0 = PTR_LAB_80113c28_1_80113ab4;
  *DAT_80113ab8 = DAT_80113abc;
  *DAT_80113ac0 = DAT_80113ac4;
  uVar5 = DAT_80113ac8;
  *(undefined1 *)(iVar3 + 0x128) = 0;
  *DAT_80113acc = uVar5;
  (*DAT_80113ad0)();
  *DAT_80113ad4 = PTR_LAB_80113d28_1_80113ad8;
  *DAT_80113adc = 0;
  *(undefined1 *)(iVar3 + 0x6b) = 0x71;
  *(undefined1 *)(iVar3 + 0x73) = 0x71;
  *(undefined1 *)(iVar3 + 0x75) = 0x71;
  *(undefined1 *)(iVar3 + 0x11d) = 0x71;
  *(undefined4 *)(iVar2 + 0x74) = DAT_80113ae0;
  *(undefined4 *)(iVar2 + 0xcc) = DAT_80113ae4;
  *(undefined4 *)(iVar2 + 0x13c) = DAT_80113ae8;
  pcVar4 = DAT_80113aec;
  *(undefined1 *)(iVar3 + 0x6a) = 0x82;
  *(undefined1 *)(iVar3 + 0x72) = 0x82;
  *(undefined1 *)(iVar3 + 0x74) = 0x82;
  *(undefined1 *)(iVar3 + 0x11c) = 0x82;
  (*pcVar4)();
  (*DAT_80113af0)();
  *DAT_80113af4 = PTR_LAB_80115df4_1_80113af8;
  *(byte *)(iVar3 + 0xed) = *(byte *)(iVar3 + 0xed) | 1;
  uVar6 = CONCAT13(*(undefined1 *)(iVar3 + 0xdb),
                   CONCAT12(*(undefined1 *)(iVar3 + 0xda),
                            CONCAT11(*(undefined1 *)(iVar3 + 0xd9),*(undefined1 *)(iVar3 + 0xd8))))
          | DAT_80113afc;
  *(char *)(iVar3 + 0xd8) = (char)uVar6;
  *(char *)(iVar3 + 0xdb) = (char)(uVar6 >> 0x18);
  bVar1 = *DAT_80113b00;
  *(char *)(iVar3 + 0xd9) = (char)(uVar6 >> 8);
  *(char *)(iVar3 + 0xda) = (char)(uVar6 >> 0x10);
  if ((bVar1 & 6) == 6) {
    (*DAT_80113b04)(0x14);
  }
  *DAT_80113b08 = DAT_80113b0c;
  *DAT_80113b10 = DAT_80113b14;
  *DAT_80113b18 = PTR_LAB_80113d04_1_80113b1c;
  *(undefined4 *)(iVar2 + 0x7c) = DAT_80113b20;
  *DAT_80113b24 = 0;
  *DAT_80113b28 = 0;
  *DAT_80113b2c = 0;
  *DAT_80113b30 = 0;
  *DAT_80113b34 = DAT_80113b38;
  *DAT_80113b3c = DAT_80113b40;
  *(byte *)(iVar3 + 0x129) = *(byte *)(iVar3 + 0x129) & 0xf9;
  *DAT_80113b48 = DAT_80113b44;
  *DAT_80113b4c = DAT_80113b50;
  *DAT_80113b54 = DAT_80113b58;
  *DAT_80113b5c = DAT_80113b60;
  *(undefined1 *)(iVar3 + 0xae) = 0x16;
  *(undefined1 *)(iVar3 + 0xaf) = 0;
  *(undefined1 *)(iVar3 + 0xac) = 0x16;
  *(undefined1 *)(iVar3 + 0xad) = 0;
  *DAT_80113b68 = DAT_80113b64;
  *DAT_80113b6c = DAT_80113b70;
  *DAT_80113b74 = DAT_80113b78;
  *DAT_80113b7c = PTR_LAB_80115dc4_1_80113b80;
  *(undefined **)(iVar2 + 0x38) = PTR_LAB_80116544_1_80113b84;
  *DAT_80113b8c = DAT_80113b88;
  *DAT_80113b90 = DAT_80113b94;
  *(undefined4 *)(DAT_80113b98 + 0x14) = DAT_80113b9c;
  *(undefined4 *)(iVar2 + 0xb4) = DAT_80113ba0;
  *DAT_80113ba8 = DAT_80113ba4;
  *DAT_80113bac = DAT_80113bb0;
  *DAT_80113bb4 = 4;
  *DAT_80113bb8 = PTR_LAB_80116080_1_80113bbc;
  *(undefined1 *)(iVar3 + 0x10e) = 0x36;
  *(undefined1 *)(iVar3 + 0x10f) = 0x95;
  *DAT_80113bc4 = DAT_80113bc0;
  *(undefined4 *)(iVar2 + 0x108) = DAT_80113bc8;
  *DAT_80113bcc = DAT_80113bd0;

  return;
}

undefined4 FUN_80113c30(void)

{
  (*DAT_80113c48)();

  return 0;
}

void FUN_80113d14(void)

{
  (*DAT_80113d24)();

  return;
}

undefined4 FUN_80113d88(int param_1)

{
  (*DAT_80113da4)(DAT_80113da0,param_1 + 0x4a,5);

  return 0;
}

void FUN_80113da8(void)

{
  code *UNRECOVERED_JUMPTABLE;

  if ((*DAT_80113e00 & 0x4000) != 0) {
    (*(code *)*DAT_80113e04)(0x5e,*DAT_80113e00 & 0xbfff);
  }
  if ((*DAT_80113e08 & 0x100) != 0) {
    (*(code *)*DAT_80113e04)(0x120,*DAT_80113e08 & 0xfeff);
  }


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

undefined4 FUN_80113e0c(int param_1,byte *param_2)

{
  undefined2 uVar1;
  short sVar2;
  undefined2 *puVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;

  puVar3 = DAT_80113ecc;
  sVar2 = *(short *)(param_1 + 3);
  bVar5 = *param_2;
  uVar6 = (uint)bVar5;
  if (sVar2 == -0x2ad) {
    (*DAT_80113ed0)(param_1 + uVar6 + 2,0,0x18);
    *(undefined1 *)(param_1 + 0xf) = 1;
    *(undefined1 *)(param_1 + 0xe) = 0;
    bVar5 = bVar5 + 0x18;
  }
  else if (sVar2 == -0x255) {
    iVar4 = param_1 + uVar6;
    *(undefined1 *)(iVar4 + 2) = 0x1b;
    *(undefined1 *)(iVar4 + 3) = 0;
    *(undefined1 *)(iVar4 + 4) = 0x1e;
    *(undefined1 *)(iVar4 + 5) = 0;
    bVar5 = bVar5 + 4;
  }
  else {
    if (sVar2 != -0x369) {
      return 0;
    }
    uVar1 = DAT_80113ecc[7];
    iVar4 = param_1 + uVar6;
    bVar5 = bVar5 + 0x10;
    *(char *)(iVar4 + 2) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar4 + 3) = (char)uVar1;
    uVar1 = puVar3[6];
    *(char *)(iVar4 + 4) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar4 + 5) = (char)uVar1;
    uVar1 = puVar3[5];
    *(char *)(iVar4 + 6) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar4 + 7) = (char)uVar1;
    uVar1 = puVar3[4];
    *(char *)(iVar4 + 8) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar4 + 9) = (char)uVar1;
    uVar1 = puVar3[3];
    *(char *)(iVar4 + 10) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar4 + 0xb) = (char)uVar1;
    uVar1 = puVar3[2];
    *(char *)(iVar4 + 0xc) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar4 + 0xd) = (char)uVar1;
    uVar1 = puVar3[1];
    *(char *)(iVar4 + 0xf) = (char)uVar1;
    *(char *)(iVar4 + 0xe) = (char)((ushort)uVar1 >> 8);
    uVar1 = *puVar3;
    *(char *)(iVar4 + 0x10) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar4 + 0x11) = (char)uVar1;
  }
  *(byte *)(param_1 + 1) = bVar5;
  *param_2 = bVar5;

  return 1;
}

void FUN_80113ed4(void)

{
  undefined4 uVar1;
  uint uVar2;

  uVar1 = (*DAT_80113f20)();
  uVar2 = 0;
  if ((*DAT_80113f24 & 4) != 0) {
    uVar2 = *DAT_80113f28;
  }
  *DAT_80113f28 = 0;
  *DAT_80113f2c = uVar2 & 0xffff0000 | *DAT_80113f2c & 0xffff;
  (*DAT_80113f30)(0);
  (*DAT_80113f34)(uVar1);

  return;
}

void FUN_80113f38(undefined4 *param_1)

{
  undefined1 uVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  ushort uVar12;
  int iVar13;
  uint uVar14;
  code *UNRECOVERED_JUMPTABLE;
  uint local_2c;

  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  param_1[1] = 0x777;
  if ((*(char *)((int)param_1 + 0x12) == '\0') || (*(char *)(param_1 + 10) == '\0')) {
    (*DAT_801142e8)(0x1f,0);
    uVar4 = *(ushort *)((int)param_1 + 0x2a);
    uVar12 = 0x20;
  }
  else {
    iVar5 = (*(code *)*DAT_801142ac)();
    if (iVar5 == 0) {
      iVar5 = (*(code *)*DAT_801142b0)(param_1);
      if (iVar5 != 0) {
        *(ushort *)((int)param_1 + 0x2a) = *(ushort *)((int)param_1 + 0x2a) | 0x40;
      }
      iVar5 = DAT_801142b4;
      *(short *)(DAT_801142b4 + 0xc28) = (short)param_1[3];
      *(undefined4 *)(iVar5 + 0xc24) = param_1[2];
      if ((*(byte *)(iVar5 + 0x1d0) & 1) != 0) {
        uVar14 = 0;
        for (uVar7 = (uint)*(ushort *)(iVar5 + 0x1d2); uVar7 != 0; uVar7 = uVar7 >> 1) {
          if (((uVar7 & 1) != 0) && (*(byte *)(param_1 + 4) != uVar14)) {
            iVar6 = iVar5 + (uVar14 + 0xc3) * 0x10;
            *(short *)(iVar6 + 4) = *(short *)(iVar6 + 4) + 1;
          }
          uVar14 = uVar14 + 1 & 0xff;
        }
      }
      if ((((*(byte *)(iVar5 + 0x28) | *DAT_801142b8) & 1) != 0) && (*(char *)(param_1 + 4) != '\v')
         ) {
        *(short *)(iVar5 + 0xce4) = *(short *)(iVar5 + 0xce4) + 1;
      }
      if (((*(byte *)(iVar5 + 0x1a4) & 1) != 0 || *(char *)(DAT_801142bc + 4) != '\0') &&
         (*(char *)(param_1 + 4) != '\f')) {
        *(short *)(iVar5 + 0xcf4) = *(short *)(iVar5 + 0xcf4) + 1;
      }
      if (((*(byte *)(iVar5 + 0x44) & 1) != 0 || *(char *)(DAT_801142c0 + 4) != '\0') &&
         (*(char *)(param_1 + 4) != '\r')) {
        *(short *)(iVar5 + 0xd04) = *(short *)(iVar5 + 0xd04) + 1;
      }
      if (*(char *)(iVar5 + 0x27c) != '\0') {
        uVar14 = 0x10;
        for (uVar7 = (uint)*(byte *)(iVar5 + 0x27e); uVar7 != 0; uVar7 = uVar7 >> 1) {
          if (((uVar7 & 1) != 0) && (*(byte *)(param_1 + 4) != uVar14)) {
            iVar6 = iVar5 + (uVar14 + 0xc3) * 0x10;
            *(short *)(iVar6 + 4) = *(short *)(iVar6 + 4) + 1;
          }
          uVar14 = uVar14 + 1 & 0xff;
        }
      }
      sVar3 = -1;
      uVar14 = 0;
      for (local_2c = 0; iVar6 = DAT_801142b4, local_2c < *(byte *)(param_1 + 10);
          local_2c = local_2c + 1 & 0xff) {
        uVar7 = (uint)*(byte *)((int)param_1 + local_2c + 0x14);
        iVar13 = uVar7 + 0xc3;
        if (uVar7 < 0xb) {
          piVar8 = (int *)(DAT_801142b4 + (uVar7 + 0x80) * 4);
          iVar9 = *piVar8;
          iVar10 = (*DAT_801142d4)(uVar7);
          if (iVar10 == 0) {
            iVar6 = (*DAT_801142e0)(uVar7);
            if ((iVar6 == 0) || (iVar6 = (*DAT_801142e4)(uVar7), iVar6 == 0)) {
              *(undefined2 *)(DAT_801142b4 + iVar13 * 0x10 + 4) = 0x3ff;
            }
          }
          else {
            uVar11 = (*DAT_801142d8)(uVar7);
            uVar4 = (*DAT_801142dc)(*(undefined2 *)(iVar9 + 0xb8),uVar11,0x10);
            if (uVar4 < 4) {
              *(undefined2 *)(iVar6 + iVar13 * 0x10 + 4) = 0x400;
              (*DAT_801142d0)(1,0xfa,0x1fa0,0xffd9,10,PTR_DAT_801142cc,0,uVar7,
                              *(undefined2 *)(*piVar8 + 0x30),*(undefined1 *)(iVar6 + 0x1e2),
                              *(undefined1 *)(param_1 + 10),param_1[3],*(undefined1 *)(param_1 + 5),
                              *(undefined1 *)((int)param_1 + 0x15),
                              *(undefined1 *)((int)param_1 + 0x16),
                              *(undefined1 *)((int)param_1 + 0x17));
            }
          }
        }
        iVar6 = iVar5 + iVar13 * 0x10;
        *(char *)(iVar6 + 8) = *(char *)(iVar6 + 8) + '\x01';
        sVar2 = *(short *)(iVar6 + 4);
        *(undefined4 *)(iVar5 + uVar7 * 0x10 + 0xc40) = param_1[2];
        if (sVar3 < sVar2) {
          uVar14 = uVar7;
          sVar3 = sVar2;
        }
      }
      if ((*(short *)(DAT_801142b4 + (uVar14 + 0xc3) * 0x10 + 4) < 0x3ff) &&
         (iVar6 = (*(code *)*DAT_801142c4)(param_1,uVar14), iVar6 != 0)) {
        uVar4 = *(ushort *)((int)param_1 + 0x2a);
        uVar12 = 8;
      }
      else {
        iVar6 = iVar5 + (uVar14 + 0xc3) * 0x10;
        uVar1 = *(undefined1 *)(iVar6 + 8);
        *(char *)(iVar5 + 0xc2a) = (char)uVar14;
        *(undefined1 *)(iVar5 + 0xc2c) = uVar1;
        *(undefined2 *)(iVar5 + 0xc2e) = *(undefined2 *)(iVar6 + 4);
        iVar13 = iVar5 + uVar14 * 0x10;
        *(undefined4 *)(iVar5 + 0xc30) = *(undefined4 *)(iVar13 + 0xc3c);
        *(undefined1 *)(iVar5 + 0xc2b) = 2;
        *(undefined1 *)(iVar6 + 8) = 0;
        *(undefined2 *)(iVar6 + 4) = *(undefined2 *)(iVar6 + 6);
        *(undefined4 *)(iVar13 + 0xc3c) = param_1[2];
        (*DAT_801142e8)(uVar14,2);
        uVar4 = *(ushort *)((int)param_1 + 0x2a);
        uVar12 = 0x10;
      }
      *(ushort *)((int)param_1 + 0x2a) = uVar4 | uVar12;
      goto LAB_80114046;
    }
    uVar4 = *(ushort *)((int)param_1 + 0x2a);
    uVar12 = 4;
  }
  *(ushort *)((int)param_1 + 0x2a) = uVar4 | uVar12;
  uVar14 = 0;
LAB_80114046:
  if ((*DAT_801142c8 & 2) != 0) {
    if (uVar14 < 0xb) {
      uVar7 = (uint)*(ushort *)(*(int *)(DAT_801142b4 + (uVar14 + 0x80) * 4) + 0x30);
    }
    else {
      uVar7 = 0xffff;
      if ((uVar14 - 0x10 & 0xff) < 4) {
        uVar7 = *(uint *)(DAT_801142b4 + (uVar14 - 0x10) * 0x22c + 0x438) & 0xffff;
      }
    }
    (*DAT_801142d0)(5,0xfa,0x201a,0xda7,0xd,PTR_DAT_801142cc,*(undefined2 *)((int)param_1 + 0x2a),
                    *(undefined1 *)(DAT_801142b4 + 0xc2a),*(undefined1 *)(DAT_801142b4 + 0xc2b),
                    uVar14,*(undefined1 *)(param_1 + 4),param_1[3],param_1[2],uVar7,
                    *(undefined1 *)((int)param_1 + 0x11),*(undefined1 *)((int)param_1 + 0x12),
                    param_1[1],*param_1,(int)*(short *)(DAT_801142b4 + 0xc2e));
  }


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

undefined4 FUN_801142ec(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = (*DAT_80114320)(0x400);
  if (iVar1 != 0) {
    (*DAT_80114324)(param_1,param_3);
  }
  *DAT_80114328 = (ushort)(iVar1 != 0);

  return 0;
}

void FUN_8011432c(void)

{
  (*DAT_8011433c)();

  return;
}

undefined4 FUN_80114340(undefined2 *param_1)

{
  undefined1 auStack_10 [3];
  undefined1 local_d;
  undefined2 local_c;
  undefined1 local_a;

  (*DAT_8011436c)(*param_1,auStack_10);
  local_d = 0;
  local_c = 0xfb;
  local_a = 7;
  (*DAT_80114370)(0xe,auStack_10,7);

  return 0;
}

undefined4 FUN_80114374(undefined2 *param_1)

{
  undefined1 auStack_18 [3];
  undefined1 local_15;
  undefined4 local_14;
  undefined1 local_10;
  undefined1 local_f;

  (*DAT_801143b4)(*param_1,auStack_18);
  local_15 = 0;
  local_14 = DAT_801143b8;
  local_10 = 0;
  local_f = 0xc;
  if ((*(byte *)(DAT_801143bc + 0xd8) & 0x20) != 0) {
    local_f = 6;
  }
  (*DAT_801143c0)(0xe,auStack_18,10);

  return 0;
}

void FUN_801143c4(void)

{
  (*DAT_801143d4)(0);

  return;
}

void FUN_801143d8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5,undefined1 param_6)

{
  int iVar1;

  iVar1 = (*DAT_80114428)(param_1 + 8,DAT_80114424,6);
  *(bool *)(DAT_8011442c + 10) = iVar1 == 0;
  (*DAT_80114430)(param_1,param_2,param_3,param_4,param_5,param_6);

  return;
}

void FUN_80114434(int param_1)

{
  int iVar1;

  iVar1 = (*DAT_80114458)();
  if (iVar1 == 0) {
    *(byte *)(DAT_8011445c + 3) = (byte)(-(uint)*(byte *)(param_1 + 3) >> 0x1f);
  }

  return;
}

void FUN_80114460(void)

{
  undefined4 local_c;

  (*DAT_801144a8)(1,0,0);
  (*DAT_801144b8)(*DAT_801144b4,*DAT_801144ac,*DAT_801144b0,0x329,local_c);
  *DAT_801144c0 = ~(ushort)(1 << (*DAT_801144bc & 0x1f)) & *DAT_801144c0;

  return;
}

undefined4 FUN_801144c4(byte *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_14;

  uVar2 = (uint)*(byte *)(DAT_8011452c + (uint)*param_1 * 8 + 3);
  iVar3 = DAT_80114530 + uVar2 * 700;
  iVar1 = (*DAT_80114534)(*(undefined1 *)(iVar3 + 0xd7),*(undefined1 *)(iVar3 + 0xcc));
  if (iVar1 != 0) {
    (*DAT_8011453c)(*DAT_80114538,*(undefined1 *)(iVar3 + 0xd7),*(undefined1 *)(iVar3 + 0xcc),0x329,
                    local_14);
    *DAT_80114540 = ~(ushort)(1 << (uVar2 & 0x1f)) & *DAT_80114540;
  }

  return 0;
}

undefined4 FUN_80114544(ushort *param_1)

{
  int iVar1;

  iVar1 = DAT_8011457c + (uint)*param_1 * 700;
  iVar1 = (*DAT_80114580)(*(undefined1 *)(iVar1 + 0xd7),*(undefined1 *)(iVar1 + 0xcc));
  *(byte *)(DAT_80114584 + iVar1) = *(byte *)(DAT_80114584 + iVar1) & 0xbf;

  return 0;
}

void FUN_80114588(void)

{
  (*DAT_80114598)();

  return;
}

void FUN_8011459c(void)

{
  (*DAT_801145b0)(0x290,3);

  return;
}

void FUN_801145b4(undefined2 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_10 [3];
  undefined1 local_d;

  if ((*(char *)((int)param_1 + 3) == '\0') || (*(char *)(DAT_801145fc + 4) == '\0')) {
    (*DAT_80114608)();
  }
  else {
    *(byte *)(DAT_801145fc + 5) = *(byte *)(DAT_801145fc + 5) & 0xfc | *(byte *)(param_1 + 2) & 3;
    (*DAT_80114600)(*param_1,auStack_10);
    local_d = 0;
    (*DAT_80114604)(0xe,auStack_10,4);
  }


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_8011460c(undefined2 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_18 [3];
  undefined1 local_15;

  if ((((*(char *)(DAT_80114680 + 4) == '\0' && *(char *)(DAT_80114684 + 4) == '\0') &&
       (*(byte *)(DAT_80114688 + 0x28) & 1) == 0) && (*(byte *)(DAT_80114688 + 0x44) & 1) == 0) &&
      (*(byte *)(DAT_80114688 + 0x1a4) & 1) == 0) {
    (*DAT_80114690)(DAT_8011468c,(int)param_1 + 3,6);
    (*DAT_80114694)();
    (*DAT_80114698)(DAT_8011468c);
    local_15 = 0;
  }
  else {
    local_15 = 0xc;
  }
  (*DAT_8011469c)(*param_1,auStack_18);
  (*DAT_801146a0)(0xe,auStack_18,4);


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

undefined4 FUN_801146a4(void)

{
  (*DAT_801146c8)(0x80);
  *DAT_801146d0 = 0x80;
  (*DAT_801146d4)();

  return 0;
}

void FUN_801146d8(void)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  code *UNRECOVERED_JUMPTABLE;
  byte local_30;
  undefined1 local_2f [7];
  uint local_28;
  code *local_24;
  uint local_20;
  code *local_1c;
  uint local_18;
  uint local_14;

  local_24 = (code *)0xff;
  local_28 = 0x100;
  do {
    pcVar1 = DAT_801148f8;
    (*DAT_801148f8)(local_28,local_2f);
    (*pcVar1)(local_28 + 1 & 0xffff,&local_30);
    local_20 = (uint)CONCAT11(local_30,local_2f[0]);
    (*pcVar1)(local_28 + 2 & 0xffff,local_2f);
    (*pcVar1)(local_28 + 3 & 0xffff,&local_30);
    if (local_20 == 0xffff) break;
    if ((local_20 & 0x4000) != 0) {
      uVar7 = (uint)CONCAT11(local_30,local_2f[0]);
      uVar4 = local_20 >> 0xb & 7;
      uVar3 = local_20 & 0x7ff;
      if (uVar4 == 3) {
        if ((local_20 & 1) == 0) {
          iVar2 = DAT_80114914;
          goto LAB_801148c6;
        }
      }
      else {
        if (uVar4 < 4) {
          if (uVar4 == 1) {
            pcVar6 = (code *)(uVar3 >> 8);
            pcVar1 = DAT_80114908;
            if (local_24 != pcVar6) {
              local_24 = DAT_80114908;
              local_20 = uVar3;
              (*DAT_80114908)(0x40,1,pcVar6);
              pcVar1 = local_24;
              uVar3 = local_20;
            }
            (*pcVar1)((int)uVar3 >> 1 & 0x3fU | 0x40,1,uVar7);
            local_24 = pcVar6;
          }
          else if (uVar4 < 2) {
            uVar3 = local_20 & 0x3f;
            if ((local_20 & 0x200) == 0) {
              pcVar1 = DAT_80114908;
            }
            else {
              uVar7 = 1 << (uint)(local_30 >> 4);
              local_1c = DAT_80114908;
              if ((local_20 & 0x100) == 0) {
                local_20 = uVar3;
                uVar3 = (*DAT_8011490c)(uVar3,0);
                uVar7 = ~uVar7 & uVar3 & 0xffff;
              }
              else {
                local_20 = uVar3;
                uVar3 = (*DAT_8011490c)();
                uVar7 = uVar3 & 0xffff | uVar7;
              }
              uVar3 = local_20;
              pcVar1 = local_1c;
            }
            (*pcVar1)(uVar3,0,uVar7);
          }
          else {
            if ((local_20 & 0x200) != 0) {
              local_20 = local_20 & 0x100;
              local_1c = (code *)(1 << (uint)(local_30 >> 4));
              for (uVar5 = uVar7 & 0xfff; uVar5 != 0; uVar5 = uVar5 - 1 & 0xffff) {
                local_18 = uVar3;
                local_14 = uVar4;
                uVar3 = (*DAT_8011490c)(uVar3 & 0x3f,0);
                if (((uVar3 & (uint)local_1c) != 0) != (local_20 == 0)) goto LAB_80114810;
                (*DAT_80114910)(1);
                uVar3 = local_18;
                uVar4 = local_14;
              }
              goto LAB_8011478e;
            }
            (*DAT_80114910)(uVar7);
          }
          goto LAB_80114810;
        }
        if (uVar4 == 5) {
          if ((local_20 & 1) == 0) {
            (*DAT_8011491c)(uVar3,uVar7,1);
            goto LAB_80114810;
          }
        }
        else if (uVar4 < 5) {
          if ((local_20 & 1) == 0) {
            iVar2 = DAT_80114918;
LAB_801148c6:
            *(ushort *)(uVar3 + iVar2) = CONCAT11(local_30,local_2f[0]);
            goto LAB_80114810;
          }
        }
        else if ((uVar4 == 6) || (uVar4 != 7)) {
          if ((local_20 & 1) == 0) {
            (*(code *)*DAT_80114904)(uVar3,uVar7);
            goto LAB_80114810;
          }
        }
        else if ((local_20 & 1) == 0) {
          iVar2 = DAT_80114920;
          goto LAB_801148c6;
        }
      }
LAB_8011478e:
      (*DAT_80114900)(2,0xfa,0x2c97,0xc76,3,PTR_DAT_801148fc,uVar4,uVar3,uVar7);
    }
LAB_80114810:
    local_28 = local_28 + 4 & 0xffff;
  } while (local_28 < 0x140);


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_80114924(void)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  code *UNRECOVERED_JUMPTABLE;
  byte local_30;
  undefined1 local_2f [7];
  uint local_28;
  code *local_24;
  uint local_20;
  code *local_1c;
  uint local_18;
  uint local_14;

  local_24 = (code *)0xff;
  local_28 = 0x100;
  do {
    pcVar1 = DAT_80114b44;
    (*DAT_80114b44)(local_28,local_2f);
    (*pcVar1)(local_28 + 1 & 0xffff,&local_30);
    local_20 = (uint)CONCAT11(local_30,local_2f[0]);
    (*pcVar1)(local_28 + 2 & 0xffff,local_2f);
    (*pcVar1)(local_28 + 3 & 0xffff,&local_30);
    if (local_20 == 0xffff) break;
    if ((local_20 & 0x4000) == 0) {
      uVar7 = (uint)CONCAT11(local_30,local_2f[0]);
      uVar4 = local_20 >> 0xb & 7;
      uVar3 = local_20 & 0x7ff;
      if (uVar4 == 3) {
        if ((local_20 & 1) == 0) {
          iVar2 = DAT_80114b60;
          goto LAB_80114b12;
        }
      }
      else {
        if (uVar4 < 4) {
          if (uVar4 == 1) {
            pcVar6 = (code *)(uVar3 >> 8);
            pcVar1 = DAT_80114b54;
            if (local_24 != pcVar6) {
              local_24 = DAT_80114b54;
              local_20 = uVar3;
              (*DAT_80114b54)(0x40,1,pcVar6);
              pcVar1 = local_24;
              uVar3 = local_20;
            }
            (*pcVar1)((int)uVar3 >> 1 & 0x3fU | 0x40,1,uVar7);
            local_24 = pcVar6;
          }
          else if (uVar4 < 2) {
            uVar3 = local_20 & 0x3f;
            if ((local_20 & 0x200) == 0) {
              pcVar1 = DAT_80114b54;
            }
            else {
              uVar7 = 1 << (uint)(local_30 >> 4);
              local_1c = DAT_80114b54;
              if ((local_20 & 0x100) == 0) {
                local_20 = uVar3;
                uVar3 = (*DAT_80114b58)(uVar3,0);
                uVar7 = ~uVar7 & uVar3 & 0xffff;
              }
              else {
                local_20 = uVar3;
                uVar3 = (*DAT_80114b58)();
                uVar7 = uVar3 & 0xffff | uVar7;
              }
              uVar3 = local_20;
              pcVar1 = local_1c;
            }
            (*pcVar1)(uVar3,0,uVar7);
          }
          else {
            if ((local_20 & 0x200) != 0) {
              local_20 = local_20 & 0x100;
              local_1c = (code *)(1 << (uint)(local_30 >> 4));
              for (uVar5 = uVar7 & 0xfff; uVar5 != 0; uVar5 = uVar5 - 1 & 0xffff) {
                local_18 = uVar3;
                local_14 = uVar4;
                uVar3 = (*DAT_80114b58)(uVar3 & 0x3f,0);
                if (((uVar3 & (uint)local_1c) != 0) != (local_20 == 0)) goto LAB_80114a5c;
                (*DAT_80114b5c)(1);
                uVar3 = local_18;
                uVar4 = local_14;
              }
              goto LAB_801149da;
            }
            (*DAT_80114b5c)(uVar7);
          }
          goto LAB_80114a5c;
        }
        if (uVar4 == 5) {
          if ((local_20 & 1) == 0) {
            (*DAT_80114b68)(uVar3,uVar7,1);
            goto LAB_80114a5c;
          }
        }
        else if (uVar4 < 5) {
          if ((local_20 & 1) == 0) {
            iVar2 = DAT_80114b64;
LAB_80114b12:
            *(ushort *)(uVar3 + iVar2) = CONCAT11(local_30,local_2f[0]);
            goto LAB_80114a5c;
          }
        }
        else if ((uVar4 == 6) || (uVar4 != 7)) {
          if ((local_20 & 1) == 0) {
            (*(code *)*DAT_80114b50)(uVar3,uVar7);
            goto LAB_80114a5c;
          }
        }
        else if ((local_20 & 1) == 0) {
          iVar2 = DAT_80114b6c;
          goto LAB_80114b12;
        }
      }
LAB_801149da:
      (*DAT_80114b4c)(2,0xfa,0x2d5f,0xc76,3,PTR_DAT_80114b48,uVar4,uVar3,uVar7);
    }
LAB_80114a5c:
    local_28 = local_28 + 4 & 0xffff;
  } while (local_28 < 0x140);


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

undefined4 FUN_80114b70(undefined2 *param_1)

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

  iVar8 = DAT_80114d70;
  local_18 = (uint)*(byte *)(DAT_80114d70 + 2);
  local_20 = (code *)DAT_80114d74;
  *DAT_80114d74 = *DAT_80114d74 & 0xfffe;
  if (local_18 == 2) {
    local_1c = (code *)(uint)*DAT_80114d78;
    *DAT_80114d7c = *DAT_80114d78;
    if ((*(byte *)(iVar8 + 0x25b) & 1) != 0) {
      sVar5 = *DAT_80114d80;
      *(byte *)(iVar8 + 0x25b) = (byte)((ushort)sVar5 >> 0xf) << 1 | *(byte *)(iVar8 + 0x25b) & 0xfd
      ;
      if ((short)-(sVar5 >> 0xf) != 0) {
        (*DAT_80114d88)(2,0xfa,0x2da5,0x124b,2,PTR_DAT_80114d84,-(sVar5 >> 0xf),sVar5);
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
  puVar3 = DAT_80114d8c;
  *(undefined1 *)(iVar8 + 2) = 0;
  uVar1 = *puVar3;
  uVar6 = uVar1 & 0xdfcf;
  if (local_18 == 1) {
    uVar6 = uVar1 & 0xdfcc;
  }
  *puVar3 = uVar6;
  *DAT_80114d90 = *DAT_80114d90 & 0x7fff;
  puVar2 = PTR_DAT_80114d84;
  (*DAT_80114d88)(6,0xfa,0x2dd6,0xcd9,7,PTR_DAT_80114d84,local_18,0,sVar5,local_1c,uVar10,
                  *(undefined2 *)(iVar8 + 0x254),*(undefined2 *)(iVar8 + 600));
  *(ushort *)local_20 = *(ushort *)local_20 | 1;
  local_20 = DAT_80114d88;
  if (*(char *)(DAT_80114d94 + 0x406) == '\0') {
    (*(code *)*DAT_80114d98)(0);
  }
  else {
    local_1c = (code *)*DAT_80114d98;
    uVar7 = (*(code *)*DAT_80114d9c)();
    (*local_1c)(uVar7);
  }
  *DAT_80114da0 = 1;
  pbVar4 = DAT_80114da4;
  (*local_20)(2,0xfa,0x2df7,0xdfe,0,puVar2,0);
  if (*pbVar4 == 0) {
    (*(code *)*DAT_80114dac)(0xda,*DAT_80114da8 | 0x100);
    *DAT_80114db0 = 0x100;
  }
  iVar8 = (*pbVar4 + 1) * 0x1000000;
  *pbVar4 = (byte)((uint)iVar8 >> 0x18);
  if (iVar8 >> 0x18 == 1) {
    for (uVar9 = 0; ((*DAT_80114db4 & 0x200) == 0 && (uVar9 <= DAT_80114db8)); uVar9 = uVar9 + 1) {
    }
  }
  (*DAT_80114dbc)(0x800,1);
  if ('\0' < (char)*pbVar4) {
    *pbVar4 = *pbVar4 - 1;
  }
  if (*pbVar4 == 0) {
    (*(code *)*DAT_80114dac)(0xda,*DAT_80114da8);
    *DAT_80114db0 = 0;
  }
  (*DAT_80114dc0)(*param_1,auStack_28);
  local_25 = 0;
  local_24 = sVar5;
  (*DAT_80114dc4)(0xe,auStack_28,6);

  return 0;
}

undefined4 FUN_80114dc8(void)

{
  (*DAT_80114ddc)(0x80);

  return 0;
}

void FUN_80114de0(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;

  iVar3 = DAT_80114e28;
  puVar2 = DAT_80114e24;
  *(undefined2 *)(DAT_80114e28 + 0x18) = *DAT_80114e24;
  *(undefined2 *)(iVar3 + 0x1a) = puVar2[1];
  uVar1 = puVar2[3];
  *(undefined2 *)(iVar3 + 0x1c) = puVar2[2];
  *(undefined2 *)(iVar3 + 0x1e) = uVar1;
  *(undefined1 *)(iVar3 + 0x17c) = 0;
  if (*(int *)(iVar3 + 4) == 0) {
    (*DAT_80114e2c)(*(undefined1 *)(iVar3 + 0x16a));
  }
  if (param_2 == '\0') {
    (*DAT_80114e30)(0);
  }


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_80114e34(char *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;

  iVar4 = *(int *)(DAT_80114eb8 + 8);
  if (iVar4 != 0) {
    iVar2 = (*DAT_80114ebc)(iVar4);
    uVar3 = *(byte *)(iVar4 + 8) & 7;
    if ((uVar3 < 4) && ((1 << uVar3 & 0xbU) != 0)) {
      bVar1 = *(byte *)(iVar2 + 0x1d);
      if (*param_1 == '\x05') {
        (*DAT_80114ec8)(0);
      }
      if ((((bVar1 >> 1 & 1) != 0) && (*(byte *)(iVar2 + 0x17) != 0)) &&
         ((int)(*(byte *)(iVar2 + 0x17) - 1) <= (int)(uint)*(byte *)(iVar2 + 0x1b))) {
        *(byte *)(iVar2 + 0x1b) = *(byte *)(iVar2 + 0x1b) + 1;
      }
    }
    else {
      (*DAT_80114ec4)(2,0xfa,0x34e3,0xd39,1,PTR_DAT_80114ec0,uVar3);
    }
  }


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_80114ecc(code *param_1,uint param_2,uint *param_3,uint *param_4,byte param_5,byte param_6,
                 uint *param_7)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  code *pcVar8;
  code *pcVar9;
  uint uVar10;
  code *UNRECOVERED_JUMPTABLE;
  uint in_hi;
  uint local_80 [4];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  uint local_54 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  uint local_28;
  code *local_24;
  uint *local_20;
  code *local_1c;
  uint local_18;
  uint local_14;

  local_1c = (code *)(uint)param_5;
  local_18 = (uint)param_6;
  local_20 = (uint *)(uint)*DAT_801151ac;
  (*DAT_801151b0)(local_54,0,0x2c);
  pcVar9 = (code *)0x0;
  local_24 = (code *)0x0;
  uVar10 = 0xffffffff;
  local_28 = 0;
  uVar3 = 0;
  do {
    if ((((int)local_20 >> (uVar3 & 0x1f) & 1U) != 0) &&
       (local_14 = uVar3, uVar2 = (*(code *)*DAT_801151b4)(uVar3 * 0x14 & 0xff), uVar3 = local_14,
       (uVar2 & 0xf) == 3)) {
      if ((local_1c == (code *)0x1) && (local_18 == local_14)) {
        *param_7 = (uVar2 & 0x3fffff) >> 4 | DAT_801151b8 & (uint)param_1;
      }
      else if (((int)(uint)*(ushort *)(DAT_801151c4 + 0x1d2) >> (local_14 & 0x1f) & 1U) != 0) {
        uVar5 = (uint)*(ushort *)(*(int *)(DAT_801151c4 + (local_14 + 0x80) * 4) + 0x2a);
        uVar4 = uVar5 << 1;
        if ((uVar5 != 0) && (param_2 != 0)) {
          if (param_2 < uVar4) {
LAB_80115020:
            if (param_2 == 0) {
              trap(7);
            }
            else {
              in_hi = uVar4 % param_2;
            }
            if (in_hi != 0) goto LAB_80114f5e;
          }
          else {
            if (uVar5 == 0) {
              trap(7);
            }
            else {
              in_hi = param_2 % uVar4;
            }
            if (in_hi != 0) {
              if (uVar4 != param_2) goto LAB_80114f5e;
              goto LAB_80115020;
            }
          }
          uVar2 = (uVar2 & 0x3fffff) >> 4 | DAT_801151b8 & (uint)param_1;
          local_54[(int)pcVar9] = uVar2;
          if (uVar4 < uVar10) {
            uVar10 = uVar4;
            local_28 = uVar2;
            local_24 = pcVar9;
          }
          pcVar9 = (code *)((uint)(pcVar9 + 1) & 0xff);
        }
      }
    }
LAB_80114f5e:
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 0xb);
  local_1c = DAT_801151bc;
  (*DAT_801151bc)(4,0xfa,0x4a17,0x23b7,0xc,PTR_DAT_801151c0,local_54[0],local_54[1],local_54[2],
                  local_54[3],local_44,local_40,local_3c,local_38,local_24,uVar10,local_28,param_2);
  puVar1 = PTR_DAT_801151c0;
  local_20 = (uint *)PTR_DAT_801151c0;
  if (param_2 < uVar10) {
    uVar10 = param_2;
  }
  *param_4 = uVar10;
  if (pcVar9 == (code *)0x0) {
    uVar7 = 0xd97;
    uVar6 = 0x4a26;
    *param_3 = 0;
    uVar3 = 0;
  }
  else {
    if (pcVar9 != (code *)0x1) {
      uVar3 = 0;
      pcVar8 = (code *)0x0;
      do {
        if (local_24 != pcVar8) {
          local_18 = uVar3;
          local_1c = pcVar8;
          uVar2 = (*(code *)*DAT_801151c8)(uVar10,local_28,local_54[(int)pcVar8]);
          uVar3 = local_18;
          pcVar8 = local_1c;
          local_80[local_18] = uVar2;
          uVar3 = uVar3 + 1 & 0xff;
        }
        pcVar8 = (code *)((uint)(pcVar8 + 1) & 0xff);
      } while (pcVar8 < pcVar9);
      local_24 = (code *)uVar3;
      (*DAT_801151cc)(local_80,uVar3);
      (*DAT_801151bc)(4,0xfa,0x4a52,0x23b5,10,local_20,local_80[0],local_80[1],local_80[2],
                      local_80[3],local_70,local_6c,local_68,local_64,pcVar9,local_24);
      uVar3 = 0;
      pcVar9 = (code *)0x0;
      for (uVar2 = 0; uVar2 < local_24; uVar2 = uVar2 + 1 & 0xff) {
        if (uVar2 == 0) {
          uVar5 = local_80[0];
          if (local_80[0] < uVar3) {
            uVar5 = uVar3;
          }
          pcVar8 = pcVar9;
        }
        else {
          uVar5 = local_80[uVar2] - (int)local_80[uVar2 - 1];
          pcVar8 = (code *)local_80[uVar2 - 1];
          if (uVar5 <= uVar3) {
            uVar5 = uVar3;
            pcVar8 = pcVar9;
          }
        }
        uVar3 = uVar5;
        pcVar9 = pcVar8;
      }
      local_20 = local_80 + (uVar2 - 1);
      uVar10 = uVar10 - *local_20;
      local_24 = pcVar9;
      (*DAT_801151bc)(4,0xfa,0x4a6e,0xd96,5,PTR_DAT_801151c0,param_1,uVar10,uVar3,pcVar9,uVar2);
      pcVar9 = local_24;
      if (uVar3 < uVar10) {
        pcVar9 = (code *)*local_20;
        uVar3 = uVar10;
      }
      if (pcVar9 + (uVar3 >> 1) + local_28 < param_1) {
        *param_3 = 0;
      }
      else {
        *param_3 = (uint)(pcVar9 + (uVar3 >> 1) + local_28);
      }
      goto LAB_80114fe0;
    }
    uVar3 = 10;
    if (0x13 < uVar10) {
      uVar3 = uVar10 >> 1;
    }
    uVar7 = 0xd98;
    uVar6 = 0x4a39;
    uVar3 = local_28 + uVar3;
    *param_3 = uVar3;
  }
  (*local_1c)(5,0xfa,uVar6,uVar7,1,puVar1,uVar3);
LAB_80114fe0:


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_801151d0(int param_1,int param_2,undefined4 param_3,int param_4,int *param_5)

{
  char cVar1;
  short sVar2;
  code *pcVar3;
  undefined *puVar4;
  undefined1 uVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  short *psVar11;
  uint uVar12;
  uint uVar13;
  code *UNRECOVERED_JUMPTABLE;
  short local_250 [80];
  short local_1b0 [80];
  short local_110 [80];
  undefined1 auStack_70 [80];
  undefined *local_20;
  int local_1c;
  int local_18;
  int local_14;

  cVar1 = *(char *)(param_1 + 0xd);
  if ((*DAT_80115710 & 8) != 0) {
    (*DAT_80115718)(5,0xfa,0x4b91,0x1b86,0,PTR_DAT_80115714,0);
  }
  if (*(int *)(param_1 + 0x1c) < 9) {
    (*DAT_8011571c)(param_4,0xff,10);
    *(undefined1 *)(param_4 + 9) = 0x7f;
    *(undefined1 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0x20;
    iVar7 = 0x4f;
  }
  else {
    local_20 = (undefined *)(param_1 + 0x20);
    local_14 = (int)*(char *)(param_1 + (uint)*(byte *)(param_1 + 10) + 4) << 7;
    local_1c = ((*(char *)(param_1 + 0x10) * -0x10000 >> 0x10) << 0x17) >> 0x10;
    local_18 = (int)*(char *)(param_1 + 0x11);
    (*DAT_80115720)(param_3,local_250);
    iVar7 = 0;
    do {
      psVar11 = local_250 + iVar7;
      sVar2 = *(short *)((int)local_20 + iVar7 * 2);
      local_1b0[iVar7] = (short)iVar7;
      iVar7 = iVar7 + 1;
      *psVar11 = (short)cVar1 * *psVar11 * 0x80 + sVar2;
    } while (iVar7 < 0x50);
    (*DAT_80115724)(local_250,local_110,0x50);
    if ((*DAT_80115710 & 8) != 0) {
      iVar7 = 0;
      do {
        psVar11 = (short *)((int)local_20 + iVar7 * 2);
        iVar8 = iVar7 + 0x14;
        (*DAT_80115718)(1,0xfa,0x4bc0,0x1b81,0x15,PTR_DAT_80115714,iVar7,(int)*psVar11 >> 7,
                        (int)psVar11[1] >> 7,(int)psVar11[2] >> 7,(int)psVar11[3] >> 7,
                        (int)psVar11[4] >> 7,(int)psVar11[5] >> 7,(int)psVar11[6] >> 7,
                        (int)psVar11[7] >> 7,(int)psVar11[8] >> 7,(int)psVar11[9] >> 7,
                        (int)psVar11[10] >> 7,(int)psVar11[0xb] >> 7,(int)psVar11[0xc] >> 7,
                        (int)psVar11[0xd] >> 7,(int)psVar11[0xe] >> 7,(int)psVar11[0xf] >> 7,
                        (int)psVar11[0x10] >> 7,(int)psVar11[0x11] >> 7,(int)psVar11[0x12] >> 7,
                        (int)psVar11[0x13] >> 7);
        iVar7 = iVar8;
      } while (iVar8 < 0x50);
      iVar7 = 0;
      do {
        iVar8 = iVar7 + 0x14;
        (*DAT_80115718)(4,0xfa,0x4bcb,0x1b82,0x15,PTR_DAT_80115714,iVar7,(int)local_110[iVar7] >> 7,
                        (int)local_110[iVar7 + 1] >> 7,(int)local_110[iVar7 + 2] >> 7,
                        (int)local_110[iVar7 + 3] >> 7,(int)local_110[iVar7 + 4] >> 7,
                        (int)local_110[iVar7 + 5] >> 7,(int)local_110[iVar7 + 6] >> 7,
                        (int)local_110[iVar7 + 7] >> 7,(int)local_110[iVar7 + 8] >> 7,
                        (int)local_110[iVar7 + 9] >> 7,(int)local_110[iVar7 + 10] >> 7,
                        (int)local_110[iVar7 + 0xb] >> 7,(int)local_110[iVar7 + 0xc] >> 7,
                        (int)local_110[iVar7 + 0xd] >> 7,(int)local_110[iVar7 + 0xe] >> 7,
                        (int)local_110[iVar7 + 0xf] >> 7,(int)local_110[iVar7 + 0x10] >> 7,
                        (int)local_110[iVar7 + 0x11] >> 7,(int)local_110[iVar7 + 0x12] >> 7,
                        (int)local_110[iVar7 + 0x13] >> 7);
        iVar7 = iVar8;
      } while (iVar8 < 0x50);
    }
    (*DAT_80115728)(local_110,local_1b0,0,0x4e);
    iVar7 = (*DAT_8011572c)(local_110,0x4f,10);
    *param_5 = 0;
    iVar8 = 0x4e;
    do {
      if (local_14 < param_2 * 0x80 - (int)local_110[iVar8]) {
        *param_5 = iVar8 + 1;
        break;
      }
      iVar8 = iVar8 + -1;
    } while (-1 < iVar8);
    if ((*DAT_80115710 & 8) != 0) {
      (*DAT_80115718)(1,0xfa,0x4be1,0x1b88,3,PTR_DAT_80115714,param_2,*param_5,
                      (int)local_110[*param_5]);
    }
    iVar8 = 0x4e;
    do {
      if (local_110[iVar8] < local_1c) {
        local_20 = (undefined *)(iVar8 + 1);
        if (((int)local_20 < 0x14) || (-local_18 < iVar7)) goto LAB_80115356;
        if ((int)local_20 < *param_5) {
          iVar8 = iVar8 + -4;
          goto LAB_80115358;
        }
        *param_5 = *param_5 + -5;
        goto LAB_8011535a;
      }
      iVar8 = iVar8 + -1;
    } while (-1 < iVar8);
    local_20 = (undefined *)0x0;
LAB_80115356:
    iVar8 = 0x14;
LAB_80115358:
    *param_5 = iVar8;
LAB_8011535a:
    uVar5 = (*DAT_80115730)(param_1,*param_5);
    puVar4 = local_20;
    *(undefined1 *)(param_1 + 0x18) = uVar5;
    pcVar3 = DAT_80115718;
    if ((*DAT_80115710 & 8) != 0) {
      local_20 = PTR_DAT_80115714;
      (*DAT_80115718)(4,0xfa,0x4c01,0x1b89,3,PTR_DAT_80115714,puVar4,iVar7,local_1c);
      (*pcVar3)(4,0xfa,0x4c03,0x1b88,3,local_20,param_2,*param_5,(int)local_110[*param_5]);
    }
    if (*param_5 < 0x14) {
      *param_5 = 0x14;
    }
    if (*(char *)(param_1 + 0xe) != 0) {
      *param_5 = (int)*(char *)(param_1 + 0xe);
    }
    pcVar3 = DAT_8011571c;
    (*DAT_8011571c)(auStack_70,0,0x50);
    (*pcVar3)(param_4,0,10);
    iVar8 = *param_5;
    for (iVar7 = 0; iVar7 < iVar8; iVar7 = iVar7 + 1) {
      auStack_70[local_1b0[iVar7]] = 1;
    }
    uVar9 = (*DAT_80115734)(local_110,0x4f);
    *(short *)(param_1 + 0x1a) = (short)uVar9;
    if ((*DAT_80115710 & 8) != 0) {
      (*DAT_80115718)(3,0xfa,0x4c1e,0x1b8a,1,PTR_DAT_80115714,uVar9);
    }
    (*DAT_80115738)(auStack_70,param_4);
    (*DAT_80115740)(param_4,DAT_8011573c,10);
    bVar6 = (*DAT_80115744)(param_4,10);
    if (bVar6 < 0x14) {
      iVar7 = 0;
      for (uVar10 = 0; (iVar7 < (int)(uint)(byte)(0x14 - bVar6) && (uVar10 < 0x50));
          uVar10 = uVar10 + 1 & 0xff) {
        iVar8 = (int)local_1b0[uVar10];
        uVar13 = iVar8 >> 3 & 0xff;
        uVar12 = 1 << (iVar8 % 8 & 0x1fU) & 0xff;
        if (((*(byte *)(DAT_8011573c + uVar13) & uVar12) == uVar12) &&
           ((uVar12 & *(byte *)(param_4 + uVar13)) == 0)) {
          auStack_70[iVar8] = 1;
          iVar7 = iVar7 + 1;
        }
      }
      (*DAT_80115738)(auStack_70,param_4);
      (*DAT_80115718)(2,0xfa,0x4c3c,0x1b97,1,PTR_DAT_80115714,(uint)(byte)(0x14 - bVar6));
    }
    iVar7 = (*DAT_80115744)(param_4,10);
  }
  *param_5 = iVar7;


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_80115748(int param_1)

{
  if (*(byte *)(param_1 + 3) < 0x28) {
    *DAT_80115784 = *DAT_80115784 & 0xff00 | *DAT_80115784 & 0xfc | 3;
  }
  (*DAT_80115788)();

  return;
}

void FUN_8011578c(int param_1)

{
  if (*(byte *)(param_1 + 3) < 0x28) {
    *DAT_801157c8 = *DAT_801157c8 & 0xff00 | *DAT_801157c8 & 0xfc | 3;
  }
  (*DAT_801157cc)();

  return;
}

void FUN_801157d0(undefined2 *param_1)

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
    *(byte *)(DAT_80115a18 + 0x25c) = *(byte *)(DAT_80115a18 + 0x25c) & 0x7f;
LAB_80115802:
    if (local_20 < 0x28) {
      *DAT_80115a1c = *DAT_80115a1c & 0xff00 | *DAT_80115a1c & 0xfc | 3;
    }
    local_2a[0] = (*DAT_80115a20)(*param_1,local_20,local_18,local_14);
    uVar9 = 1;
  }
  else {
    if (uVar9 < 0x15) {
      if (bVar2 < 3) {
        local_28 = (uint)*(byte *)(param_1 + 4);
        bVar6 = *(byte *)((int)param_1 + 9);
        uVar7 = (uint)bVar6;
        if (bVar2 == 1) {
          uVar9 = *(byte *)(DAT_80115a18 + 0xc19) & 4;
          if ((*(byte *)(DAT_80115a18 + 0xc19) & 4) != 0) {
            uVar9 = 2;
            goto LAB_8011599e;
          }
          local_2a[0] = 0x11;
          goto LAB_8011586c;
        }
        if (bVar2 != 0) {
          if (bVar2 == 0) {
LAB_80115992:
            uVar9 = -(local_28 ^ 1) >> 0x1f;
          }
          else {
            if (bVar2 != 2) goto LAB_80115912;
            uVar9 = 3;
          }
LAB_8011599e:
          iVar5 = DAT_80115a18;
          bVar3 = *(byte *)(DAT_80115a18 + 0x25c);
          pbVar1 = (byte *)(DAT_80115a18 + 0x25d);
          *(byte *)(DAT_80115a18 + 0x262) = bVar8;
          *(byte *)(iVar5 + 0x25d) = *pbVar1 & 0xf0 | bVar2 & 0xf;
          *(byte *)(iVar5 + 0x25c) = bVar3 & 0x8f | 0x80 | (byte)(uVar9 << 4);
          *(byte *)(iVar5 + 0x264) = bVar6;
          *(char *)(iVar5 + 0x263) = (char)local_28;
          if (((code *)*DAT_80115a40 != (code *)0x0) &&
             (iVar5 = (*(code *)*DAT_80115a40)(0,param_1,local_2a), iVar5 != 0)) goto LAB_801159fa;
          goto LAB_80115802;
        }
        if ((local_28 - 1 & 0xff) < 2) {
          if ((local_28 == 1) && ((*(byte *)(DAT_80115a18 + 0xc19) & 4) == 0)) {
LAB_8011590a:
            local_2a[0] = 0x11;
          }
          else if ((uVar7 - 2 & 0xff) < 0xb) {
            uVar4 = (uint)*(byte *)(param_1 + 1) ^ uVar7 + 7;
            if (uVar4 == 0) {
              local_30 = uVar4;
              local_2c = 0;
              local_1c = *(byte *)(DAT_80115a18 + 0xc1a) & 0xf;
              uVar4 = 0;
              do {
                bVar8 = *(byte *)((int)param_1 + uVar4 + 10);
                local_24 = (uint)bVar8;
                if (local_1c <= bVar8) goto LAB_8011590a;
                local_2a[(uVar4 >> 1) - 6] =
                     bVar8 << ((uVar4 & 1) << 2) | local_2a[(uVar4 >> 1) - 6];
                uVar4 = uVar4 + 1 & 0xff;
              } while (uVar4 < uVar7);
              local_24 = uVar7;
              local_1c = uVar9;
              if (uVar4 == uVar7) {
                (*DAT_80115a3c)(DAT_80115a38,&local_30,6);
                bVar6 = (byte)local_24;
                bVar8 = (byte)local_1c;
                goto LAB_80115992;
              }
            }
          }
        }
      }
    }
LAB_80115912:
    uVar9 = 0;
  }
LAB_8011586c:
  local_28 = uVar9;
  (*DAT_80115a2c)(3,0xfa,0xdc5,0xd87,8,PTR_DAT_80115a28,local_2a[0],
                  *(byte *)(DAT_80115a18 + 0x25c) >> 7,*(undefined1 *)(DAT_80115a18 + 0x262),bVar2,
                  *(undefined1 *)(DAT_80115a18 + 0x263),*(byte *)(DAT_80115a18 + 0x25c) >> 4 & 7,
                  *(undefined1 *)(DAT_80115a18 + 0x264),*DAT_80115a24);
  if (local_28 == 0) {
    (*DAT_80115a30)(*param_1,&local_30);
    local_30 = CONCAT13(local_2a[0],(undefined3)local_30);
    (*DAT_80115a34)(0xe,&local_30,4);
  }
LAB_801159fa:


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_80115a44(void)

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

  piVar3 = DAT_80115c74;
  uVar1 = *DAT_80115c70;
  if ((char)DAT_80115c74[1] == '\0') {
    local_1c = (uint)*(byte *)(DAT_80115ca4 + 0x1be);
    uVar1 = *(ushort *)(DAT_80115ca4 + 0x1bc);
    uVar2 = *(ushort *)(DAT_80115ca4 + 0x1cc);
    iVar5 = 0;
  }
  else {
    iVar5 = (*DAT_80115c78)();
    if (*(char *)(iVar5 + 8) == '\n') {
      iVar5 = *(int *)(iVar5 + 0x20);
    }
    else {
      if ((*(byte *)(DAT_80115c9c + 8) & 0x10) == 0) {
        uVar1 = uVar1 >> 8;
      }
      else {
        uVar1 = uVar1 >> 2;
      }
      iVar5 = (*DAT_80115ca0)(uVar1 & 3);
      iVar5 = *piVar3 + iVar5 * 0x14 + 0x22;
    }
    uVar1 = *(ushort *)(iVar5 + 0x10);
    uVar2 = *(ushort *)(iVar5 + 4);
    local_1c = (uint)*(ushort *)(iVar5 + 0x12);
  }
  local_20 = (uint)uVar1;
  uVar6 = (*(code *)*DAT_80115c7c)();
  local_28 = (uint)(*DAT_80115c80 >> 0xc);
  if ((uVar6 >> 1 & 0xf) < local_28) {
    iVar7 = (*DAT_80115c84)(uVar6 >> 5,1,5);
    local_18 = local_28 | iVar7 << 4;
  }
  else {
    local_18 = local_28 | uVar6 >> 1 & 0xfffffff0;
  }
  local_24 = local_18 & 0xfffffffe;
  local_28 = local_24 + 2;
  uVar8 = (*DAT_80115c88)();
  uVar6 = local_18;
  if (((local_18 & 1) != 0) && (uVar8 < 0x1f6)) {
    local_28 = local_24 + 4;
  }
  local_14 = local_20 * 2;
  local_28 = local_14 + 2 + local_28;
  local_18 = local_1c * 2 + -3 + local_28;
  local_24 = (uVar2 & 0x7fff) << 1;
  (*(code *)*DAT_80115c8c)(uVar6,local_24,local_30,&local_34,0,0xff,auStack_38);
  uVar8 = local_20;
  pcVar4 = DAT_80115c90;
  local_20 = uVar6;
  uVar11 = local_18;
  uVar12 = local_1c;
  uVar13 = local_24;
  (*DAT_80115c90)(1,0xfa,0x56b4,0xd94,8,PTR_DAT_80115c94,uVar6,local_30[0],local_34,local_28,
                  local_18,uVar8,local_1c,local_24);
  uVar6 = 1;
  if (local_30[0] == 0) goto LAB_80115b70;
  if ((local_28 <= local_30[0]) && (local_30[0] <= local_18)) {
    uVar6 = local_30[0] - local_28 >> 1 & 0xffff;
    goto LAB_80115b70;
  }
  uVar6 = local_30[0] - local_20;
  uVar10 = local_28 - (local_14 + local_20) & 0xff;
  if (uVar6 < uVar10) {
LAB_80115bf4:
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
    goto LAB_80115bf4;
  }
  local_28 = local_20;
  (*pcVar4)(1,0xfa,0x56df,0xd95,4,PTR_DAT_80115c94,uVar6,uVar10,local_30[0],local_20,uVar11,uVar8,
            uVar12,uVar13);
  uVar6 = 0;
  uVar10 = (local_30[0] - local_28) - uVar10;
  if (uVar10 <= local_24) {
    uVar9 = (undefined2)((uVar10 & 0x1ffff) >> 1);
    *DAT_80115ca8 = uVar9;
    if ((char)DAT_80115c74[1] == '\0') {
      *(undefined2 *)(DAT_80115ca4 + 0x1f0) = uVar9;
    }
    else {
      *(undefined2 *)(iVar5 + 0x10) = uVar9;
    }
  }
LAB_80115b70:
  (*DAT_80115c98)(uVar6 & 0xff);

  return;
}

undefined4 FUN_80115e00(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = (*DAT_80115e50)(0xff);
  if (iVar1 == 0x20) {
    uVar3 = 3;
    uVar2 = 0x26cd;
  }
  else {
    uVar3 = 2;
    uVar2 = 0x26d1;
  }
  (*DAT_80115e58)(1,0xfa,uVar2,30000,1,PTR_DAT_80115e54,uVar3);

  return 0;
}

void FUN_80115e5c(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;

  pcVar1 = DAT_80115ea4;
  (*DAT_80115ea4)(param_1,param_2,10);
  (*DAT_80115eac)(param_1,DAT_80115ea8,10);
  bVar2 = (*DAT_80115eb0)();
  if (bVar2 < 0x14) {
    iVar3 = (*(code *)*DAT_80115eb4)();
    uVar4 = DAT_80115eb8;
    if (iVar3 == 0) {
      uVar4 = DAT_80115ea8;
    }
    (*pcVar1)(param_1,uVar4,10);
  }

  return;
}

void FUN_80115ebc(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = DAT_80115ee0;
  if (*(char *)(DAT_80115ee0 + 3) != '\0') {
    (*DAT_80115ee4)(*(undefined1 *)(DAT_80115ee0 + 2));
    *(bool *)(iVar1 + 2) = *(char *)(iVar1 + 2) == '\0';
  }


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_80115ee8(uint *param_1)

{
  ushort uVar1;
  code *UNRECOVERED_JUMPTABLE;

  *param_1 = *param_1 & 0xfffffffe;
  uVar1 = *DAT_80115f34;
  if ((uVar1 & 4) != 0) {
    (*DAT_80115f38)();
  }
  if ((uVar1 & 8) != 0) {
    (*DAT_80115f3c)();
    (*DAT_80115f44)(*DAT_80115f40,0);
    *DAT_80115f48 = 0;
  }


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_80115f4c(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 auStack_20 [8];
  code *local_18;

  pcVar1 = DAT_80115fa8;
  (*DAT_80115fa8)(param_1,param_2,5);
  local_18 = DAT_80115fac;
  (*DAT_80115fac)(param_1,DAT_80115fb0,5);
  (*DAT_80115fb4)(DAT_80115fb8,auStack_20);
  (*local_18)(param_1,auStack_20,5);
  bVar2 = (*DAT_80115fbc)();
  if (bVar2 < 2) {
    iVar3 = (*(code *)*DAT_80115fc0)();
    puVar4 = auStack_20;
    if (iVar3 == 0) {
      puVar4 = DAT_80115fb0;
    }
    (*pcVar1)(param_1,puVar4,5);
  }

  return;
}

void FUN_80115fc4(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_10 [2];

  iVar1 = (*DAT_80116004)(*(undefined1 *)(param_1 + 5));
  if (((iVar1 == 0) || (*(char *)(param_1 + 3) != '\x01')) || ((*(byte *)(iVar1 + 0x1d) & 2) == 0))
  {
    (*DAT_80116010)(param_1);
  }
  else {
    local_10[0] = DAT_80116008;
    (*DAT_8011600c)(0xe,local_10,4);
  }


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_80116014(int param_1)

{
  int iVar1;

  iVar1 = (*DAT_80116068)();
  if (iVar1 != 0) {
    *(byte *)(param_1 + 0x1d) = *(byte *)(param_1 + 0x1d) & 0xfd;
    if ((*(int *)(DAT_80116070 + 8) == param_1) && ((*DAT_8011606c & 10) == 0)) {
      (*(code *)*DAT_80116074)();
    }
    else {
      (*DAT_80116078)(param_1);
      (*DAT_8011607c)(0x44,param_1,0);
    }
  }

  return;
}

undefined4 FUN_801160a2(undefined4 param_1,int param_2)

{
  (*DAT_801160c0)(param_1,param_2 + 0xc2);

  return 0;
}

void FUN_801160c4(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = (*DAT_80116104)();
  iVar3 = DAT_80116108;
  if (iVar4 != 0) {
    bVar1 = *(byte *)(param_1 + 0x10);
    iVar4 = DAT_80116108 + (bVar1 + 0xc3) * 0x10;
    uVar2 = *(undefined2 *)(iVar4 + 6);
    *(undefined2 *)(iVar4 + 4) = uVar2;
    *(undefined2 *)(iVar3 + 0xc2e) = uVar2;
    *(undefined2 *)(iVar3 + 0xc2a) = 0x11f;
    if (*(char *)(param_1 + 0x11) == '\x02') {
      *(byte *)(iVar3 + 0xc2a) = bVar1;
      *(undefined1 *)(iVar3 + 0xc2b) = 2;
    }
  }

  return;
}

void FUN_8011610c(void)

{
  byte bVar1;
  byte *pbVar2;
  code *pcVar3;
  int iVar4;

  pcVar3 = DAT_8011615c;
  pbVar2 = DAT_80116154;
  bVar1 = *DAT_80116154;
  iVar4 = (uint)bVar1 * 0x60;
  (*DAT_8011615c)(DAT_80116160,PTR_DAT_80116158 + iVar4,0x20);
  (*pcVar3)(DAT_80116168,PTR_DAT_80116164 + iVar4,0x40);
  *pbVar2 = (byte)((bVar1 + 1) % 4);

  return;
}

void FUN_8011616c(void)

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

  local_24 = (*DAT_80116318)(local_30,&local_32);
  iVar3 = DAT_8011631c;
  if (local_24 == 0) {
    local_28 = (uint)local_32;
    (*DAT_80116324)(&local_38,DAT_80116320,6);
    iVar4 = DAT_80116328 + local_28 * 700;
    (*DAT_80116330)(4,0xfa,0x4f66,0xcea,9,PTR_DAT_8011632c,local_38,local_37,local_36,local_35,
                    local_34,local_33,local_30[0],local_28,*(undefined1 *)(iVar4 + 0xcc));
    local_20 = (uint)*(ushort *)(iVar3 + 9);
    local_1c = (uint)*(byte *)(iVar3 + 0xb);
    local_14 = (uint)*(byte *)(iVar3 + 0xf);
    local_18 = (uint)*(byte *)(iVar3 + 0xc);
    uVar1 = *(ushort *)(iVar3 + 0xd);
    (*DAT_80116324)(iVar4 + 0xd1,&local_38,6);
    *(short *)(iVar4 + 0x256) = (short)local_20;
    *(char *)(iVar4 + 0xe1) = (char)local_14;
    *(char *)(iVar4 + 0xde) = (char)local_1c;
    *(char *)(iVar4 + 0xe0) = (char)local_18;
    *(undefined1 *)(iVar4 + 0xd7) = local_30[0];
    *(undefined1 *)(iVar4 + 600) = 1;
    (*DAT_80116334)(local_32);
    *(char *)(iVar4 + 0x100) = (char)local_24;
    iVar3 = DAT_8011631c;
    uVar2 = 0;
    if ((short)uVar1 < 0) {
      uVar2 = uVar1 & 0x7fff;
    }
    iVar4 = DAT_80116328 + local_28 * 700;
    *(ushort *)(iVar4 + 0x78) = uVar2;
    iVar3 = (*DAT_80116338)(iVar3);
    if (iVar3 == 0) {
      (*DAT_8011634c)(local_32,1);
      *(undefined4 *)(DAT_80116350 + 4) = 1;
      *DAT_80116354 = 1;
      *DAT_80116348 = 2;
      goto LAB_801162fa;
    }
    (*DAT_8011633c)(local_30[0],*(undefined1 *)(iVar4 + 0xcc));
    (*DAT_80116340)(&local_38);
  }
  local_138 = 2;
  local_136 = 0;
  (*DAT_80116324)(auStack_135,DAT_80116320,6);
  local_12f = 1;
  local_12e = 0;
  (*DAT_80116344)(3,&local_138,0xb);
  *DAT_80116348 = 0;
LAB_801162fa:
  (*DAT_80116358)(DAT_8011631c,0,0x102);
  *DAT_8011635c = 0;


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_80116360(void)

{
  (*DAT_80116370)();

  return;
}

void FUN_80116374(void)

{
  (*DAT_80116394)(DAT_8011638c,0,DAT_80116390 - DAT_8011638c);

  return;
}

void FUN_80116398(void)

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
    (*(code *)*DAT_8011647c)(0x1f0,(uVar6 & 0xf) << 0xc);
    *(undefined2 *)(local_28 + uVar6 * 2) = *DAT_80116480;
    if ((local_28[uVar6 * 2] >> 6 & 1) != 0) {
      cVar1 = *(char *)(DAT_80116484 + uVar6 + 1);
      if (uVar6 < 7) {
        if (cVar1 == '\0') {
          uVar5 = 0xffda;
          uVar4 = 0x5d2f;
LAB_801163ec:
          (*DAT_8011648c)(2,0xfa,uVar4,uVar5,1,PTR_DAT_80116488,uVar6);
        }
      }
      else if ((cVar1 == '\0') ||
              (((int)(uint)*(byte *)(DAT_80116490 + 3) >> (uVar6 - 7 & 0x1f) & 1U) == 0)) {
        uVar5 = 0xffdb;
        uVar4 = 0x5d36;
        goto LAB_801163ec;
      }
    }
    uVar6 = uVar6 + 1 & 0xff;
    if (0xb < uVar6) {
      uVar6 = 0xff;
      uVar3 = 0;
      do {
        bVar2 = *(byte *)(DAT_80116490 + uVar3 + 4);
        if (((bVar2 >> 1 & 1) != 0) && ((bVar2 & 1) != 0)) {
          uVar6 = uVar3;
        }
        uVar3 = uVar3 + 1 & 0xff;
      } while (uVar3 < 4);
      if ((uVar6 != 0xff) && (*DAT_80116494 == '\0')) {
        uVar3 = 1;
        do {
          if (*(char *)(DAT_80116498 + ((uVar3 - 1) * 4 + uVar6) * 2) == '\0') {
            (*DAT_8011649c)(uVar3,uVar6);
          }
          uVar3 = uVar3 + 1 & 0xff;
        } while (uVar3 < 8);
      }

      return;
    }
  } while( true );
}

undefined4 FUN_801164a0(void)

{
  undefined4 uVar1;

  uVar1 = (*DAT_801164f0)();
  (*DAT_80116500)(1,0xfa,0x1a36,0x4a39,5,PTR_DAT_801164fc,*(undefined1 *)(DAT_801164f4 + 3),
                  *(undefined1 *)(DAT_801164f8 + 0xf),*(undefined1 *)(DAT_801164f8 + 0x10),
                  *(undefined1 *)(DAT_801164f8 + 0xe),*(undefined1 *)(DAT_801164f4 + 2));
  (*DAT_80116504)();

  return uVar1;
}

void FUN_80116508(undefined1 param_1)

{
  undefined1 auStack_10 [3];
  undefined1 local_d;

  (*DAT_80116538)(0x200e,auStack_10);
  local_d = param_1;
  (*DAT_8011653c)(0xe,auStack_10,4);
  *DAT_80116540 = 0;

  return;
}

undefined4 FUN_80116562(void)

{
  (*DAT_80116580)(0xc);

  return 0;
}

void FUN_80116584(void)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  code *UNRECOVERED_JUMPTABLE;

  pcVar2 = DAT_80116674;
  if (DAT_80116674[3] != '\0') {
    (*DAT_80116678)(*DAT_80116674);
    *pcVar2 = *pcVar2 == '\0';
  }
  if (*DAT_8011667c == '\x01') {
    *DAT_80116680 = *DAT_80116680 & 0xfffe;
    *DAT_80116684 = 0;
    *DAT_80116688 = 0;
    *DAT_8011668c = 0;
    iVar4 = DAT_8011669c;
    iVar3 = DAT_80116690;
    if (*(char *)(DAT_80116690 + 4) == '\0') {
      bVar7 = *(byte *)(DAT_8011669c + 0x1a4) & 1;
      bVar6 = bVar7;
      if ((*(byte *)(DAT_8011669c + 0x1a4) & 1) != 0) {
        iVar5 = (*DAT_801166a4)();
        if (iVar5 == 4) {
          (*DAT_801166b0)(*DAT_801166a8,DAT_801166ac,0,0x456,0);
          goto LAB_80116646;
        }
        *(byte *)(iVar4 + 0x1a4) = *(byte *)(iVar4 + 0x1a4) & 0xfe;
        bVar6 = 0;
      }
    }
    else {
      (*(code *)*DAT_80116694)(0);
      bVar7 = 1;
      bVar6 = 1;
    }
    (*DAT_80116698)(0);
    iVar4 = DAT_8011669c;
    if (bVar7 != 0) {
      iVar5 = (*(byte *)(DAT_8011669c + 5) & 2) << 8;
      bVar1 = (*(byte *)(DAT_8011669c + 5) & 2) == 0;
      if (!bVar1) {
        iVar5 = 0;
      }
      (*DAT_801166a0)(2,0,!bVar1,bVar6,iVar5);
      if (bVar6 == 0) {
        bVar7 = *(byte *)(iVar4 + 0x1c5);
      }
      else {
        bVar7 = *(byte *)(iVar3 + 0x11);
      }
      *(ushort *)(iVar4 + 0x1d2) = ~(ushort)(1 << (bVar7 & 0x1f)) & *(ushort *)(iVar4 + 0x1d2);
    }
  }
LAB_80116646:


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_801166b4(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 != -1) {
    *DAT_801166d0 = 1;
    *DAT_801166d4 = iVar1;
    *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  }
  return;
}

void FUN_801166d8(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  *DAT_80116768 = 0;
  uVar2 = (*DAT_8011676c)();
  iVar1 = DAT_80116770;
  iVar3 = *(int *)(DAT_80116770 + 0x68);
  uVar4 = 0;
  do {
    if (*(int *)(DAT_80116770 + 0x74) <= (int)uVar4) {
LAB_8011672e:
      if (uVar4 == *(uint *)(iVar1 + 0x74)) {
        *(undefined4 *)(DAT_80116780 + param_1 * 700 + 0x50) = *DAT_80116778;
      }
      (*DAT_80116784)(uVar2);

      return;
    }
    if ((*(short *)(*(int *)(DAT_80116770 + 100) + iVar3 * 0x10 + 8) == 0x32c) &&
       (*(ushort *)(DAT_80116774 + 0xc) == param_1)) {
      (*DAT_8011677c)(DAT_80116778);
      *(undefined4 *)(DAT_80116780 + param_1 * 700 + 0x50) = 0xffffffff;
      goto LAB_8011672e;
    }
    iVar3 = iVar3 + 1;
    if (*(int *)(DAT_80116770 + 0x70) == iVar3) {
      iVar3 = 0;
    }
    uVar4 = uVar4 + 1 & 0xff;
  } while( true );
}

void FUN_80116788(uint *param_1)

{
  char *pcVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  uVar8 = 0xff;
  if ((short)param_1[2] == 0x2cd) {
    uVar8 = (uint)*(ushort *)(DAT_80116870 + 0xc);
    (*DAT_80116878)(DAT_80116874 + uVar8 * 700);
  }
  puVar2 = PTR_DAT_8011688c;
  pcVar1 = DAT_8011687c;
  if (((((short)param_1[2] == 0x2d0) && ((*param_1 & 0x1e) == 0)) && (*DAT_8011687c != '\0')) &&
     ((*param_1 & 0xc00) == 0x400)) {
    uVar4 = *DAT_80116880;
    uVar7 = uVar4 & 0x7ff;
    uVar6 = uVar4 >> 0x10 & 0x7ff;
    iVar5 = uVar7 - uVar6;
    if (uVar7 < uVar6) {
      iVar5 = iVar5 + 0x800;
    }
    uVar4 = iVar5 + (uVar4 >> 0x1b & 3);
    uVar3 = *param_1 >> 0xc & DAT_80116884;
    *param_1 = DAT_80116888 & *param_1 | (DAT_80116884 & uVar4) << 0xc;
    (*DAT_80116890)(2,0xfa,0x1741,0xdfd,4,puVar2,uVar3,uVar4,uVar7,uVar6);
    *pcVar1 = '\0';
  }
  (*DAT_80116894)(param_1);
  if ((*DAT_80116898 != '\0') && ((short)param_1[2] == 0x2cd)) {
    (*DAT_8011689c)(uVar8);
  }

  return;
}

void FUN_801168a0(void)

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

  uVar3 = DAT_80116a40;
  iVar2 = DAT_80116a3c;
  *(byte *)(DAT_80116a3c + 0x2a) = *(byte *)(DAT_80116a3c + 0x2a) | 1;
  iVar4 = DAT_80116a44;
  *(undefined4 *)(DAT_80116a44 + 0x38) = uVar3;
  *(undefined1 *)(iVar4 + 0x3c) = 0x54;
  *(undefined1 *)(iVar4 + 0x164) = 5;
  iVar4 = DAT_80116a50;
  *DAT_80116a48 = *DAT_80116a48 & DAT_80116a4c | DAT_80116a54;
  if ((*(uint *)(iVar4 + 0xd8) & 1) == 0) {
    *(byte *)(iVar2 + 0xc18) = *(byte *)(iVar2 + 0xc18) & 0xfd;
    *(byte *)(iVar2 + 0x1d4) = *(byte *)(iVar2 + 0x1d4) & 0xbf;
  }
  *DAT_80116a58 = 0;
  iVar2 = DAT_80116a60;
  *DAT_80116a5c = 0xffffffff;
  *DAT_80116a64 = 0;
  *(byte *)(iVar2 + 0x11) = *(byte *)(iVar2 + 0x11) & 0xfe;
  (*DAT_80116a68)();
  (*DAT_80116a6c)();
  *DAT_80116a70 = *DAT_80116a70 | 0x8000;
  iVar2 = DAT_80116a74;
  *(byte *)(DAT_80116a74 + 0x167) = *(byte *)(DAT_80116a74 + 0x167) | 0x80;
  pbVar5 = DAT_80116a78;
  bVar1 = *DAT_80116a78;
  *(undefined1 *)(iVar2 + 0x10a) = 0;
  *(undefined1 *)(iVar4 + 0xa9) = 0;
  puVar6 = DAT_80116a7c;
  *pbVar5 = bVar1 | 4;
  uVar7 = DAT_80116a80;
  uVar11 = *puVar6;
  *(undefined1 *)(iVar4 + 0xa8) = 0x80;
  *puVar6 = uVar11 & uVar7;
  *puVar6 = *puVar6 & DAT_80116a84;
  puVar8 = DAT_80116a88;
  (*(code *)*DAT_80116a88)(0xca,0x4040);
  (*(code *)*puVar8)(0xcc,0x4040);
  *DAT_80116a8c = 0x4040;
  piVar9 = DAT_80116a90;
  if (*DAT_80116a90 != -1) {
    (*DAT_80116a94)(DAT_80116a90);
  }
  *piVar9 = -1;
  *DAT_80116a98 = 0;
  *DAT_80116a9c = 0xff;
  *DAT_80116aa0 = 0;
  (*DAT_80116aa8)(DAT_80116aa4,0,0x102);
  *DAT_80116aac = 0;
  piVar9 = DAT_80116ab0;
  *DAT_80116ab4 = 0;
  if (*piVar9 != -1) {
    (*DAT_80116a94)(piVar9);
  }
  *piVar9 = -1;
  puVar10 = DAT_80116abc;
  *DAT_80116ab8 = 0xbe6c;
  *puVar10 = *puVar10 & 0xfff | 0x9000;
  *DAT_80116ac0 = *DAT_80116ac0 & 0xfff1;
  *DAT_80116ac4 = 100;
  *DAT_80116ac8 = 0;

  return;
}

void FUN_80116acc(void)

{
  ushort *puVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;

  puVar1 = DAT_80116b4c;
  if (DAT_80116b40 < PTR_DAT_80116b3c) {
    return;
  }
  if (DAT_80116b48 == *DAT_80116b44) {
    uVar4 = (uint)*(ushort *)(DAT_80116b44 + 1);
    puVar3 = DAT_80116b50;
    while ((uVar4 != 0 && (puVar3 + 1 <= puVar1))) {
      uVar2 = (byte)puVar3[1] + 3;
      if (uVar4 < uVar2) {
        return;
      }
      if (puVar1 < (ushort *)((int)puVar3 + uVar2)) {
        return;
      }
      uVar4 = uVar4 - uVar2 & 0xffff;
      if (0x420 < *puVar3) {
        return;
      }
      (*DAT_80116b58)(DAT_80116b54 + (uint)*puVar3,(int)puVar3 + 3);
      puVar3 = (ushort *)((int)puVar3 + uVar2);
    }
  }

  return;
}

void FUN_80116ad4(void)

{
  ushort *puVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;

  puVar1 = DAT_80116b4c;
  if (DAT_80116b48 == *DAT_80116b44) {
    uVar4 = (uint)*(ushort *)(DAT_80116b44 + 1);
    puVar3 = DAT_80116b50;
    while ((uVar4 != 0 && (puVar3 + 1 <= puVar1))) {
      uVar2 = (byte)puVar3[1] + 3;
      if (uVar4 < uVar2) {
        return;
      }
      if (puVar1 < (ushort *)((int)puVar3 + uVar2)) {
        return;
      }
      uVar4 = uVar4 - uVar2 & 0xffff;
      if (0x420 < *puVar3) {
        return;
      }
      (*DAT_80116b58)(DAT_80116b54 + (uint)*puVar3,(int)puVar3 + 3);
      puVar3 = (ushort *)((int)puVar3 + uVar2);
    }
  }

  return;
}

void FUN_80116b5c(void)

{
  ushort uVar1;

  if (*(char *)(DAT_80116ba0 + 0x16e) == '\0') {
    return;
  }
  uVar1 = *DAT_80116ba4 & 0xfdbf;
  if (*(char *)(DAT_80116ba8 + 0x10) == '\0') {
    uVar1 = uVar1 | 0x240;
  }
  (*(code *)*DAT_80116bac)(0x11c,uVar1);

  return;
}

void FUN_80116b64(void)

{
  ushort uVar1;

  uVar1 = *DAT_80116ba4 & 0xfdbf;
  if (*(char *)(DAT_80116ba8 + 0x10) == '\0') {
    uVar1 = uVar1 | 0x240;
  }
  (*(code *)*DAT_80116bac)(0x11c,uVar1);

  return;
}

void FUN_80116bb0(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;

  uVar5 = 0;
  do {
    iVar2 = DAT_80116c10 + uVar5 * 700;
    if (*(char *)(iVar2 + 0xcf) == '\x01') {
      iVar3 = (*DAT_80116c14)(*(undefined1 *)(iVar2 + 0xd7),*(undefined1 *)(iVar2 + 0xcc));
      uVar4 = (*DAT_80116c18)();
      iVar2 = DAT_80116c20;
      *(undefined1 *)(DAT_80116c1c + iVar3) = 0;
      pcVar1 = DAT_80116c24;
      *(undefined1 *)(iVar2 + iVar3) = 0;
      (*pcVar1)(uVar4);
    }
    uVar5 = uVar5 + 1 & 0xff;
  } while (uVar5 < 10);


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_80116c2c(int param_1)

{
  ushort *puVar1;
  ushort uVar2;
  code *UNRECOVERED_JUMPTABLE;

  if (*(short *)(param_1 + 8) != 0x67) {
    return;
  }
  if (*DAT_80116c78 == 'c') {
    *DAT_80116c78 = '\0';
  }
  else {
    *DAT_80116c78 = *DAT_80116c78 + '\x01';
  }
  puVar1 = DAT_80116c7c;
  uVar2 = *DAT_80116c7c + 1;
  if (1000 < *DAT_80116c7c) {
    (*DAT_80116c80)();
    uVar2 = 0;
  }
  *puVar1 = uVar2;
  (*DAT_80116c84)();


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_80116c32(void)

{
  ushort *puVar1;
  ushort uVar2;
  code *UNRECOVERED_JUMPTABLE;

  if (*DAT_80116c78 == 'c') {
    *DAT_80116c78 = '\0';
  }
  else {
    *DAT_80116c78 = *DAT_80116c78 + '\x01';
  }
  puVar1 = DAT_80116c7c;
  uVar2 = *DAT_80116c7c + 1;
  if (1000 < *DAT_80116c7c) {
    (*DAT_80116c80)();
    uVar2 = 0;
  }
  *puVar1 = uVar2;
  (*DAT_80116c84)();


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_80116c88(undefined4 param_1)

{
  (*DAT_80116ca4)();
  (*DAT_80116ca8)(param_1);

  return;
}

undefined4 FUN_80116cac(int param_1)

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

void FUN_80116ce0(uint param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar6;

  puVar2 = DAT_80116dd8;
  puVar1 = DAT_80116dd4;
  uVar6 = ((param_1 / 0x14) * 0xa00000 + 5) / 10000;
  (*(code *)*DAT_80116dd4)(2,0x44,1,uVar6 & 0xffff);
  uVar3 = (*(code *)*puVar2)(2,0x45,1);
  (*(code *)*puVar1)(2,0x45,1,uVar6 >> 0x10 | uVar3 & 0xfff0);
  uVar3 = (*(code *)*puVar2)(6,0x71,1);
  (*(code *)*puVar1)(6,0x71,1,uVar3 & 0xfffe);
  (*(code *)*puVar1)(6,0x71,1,uVar3 & 0xfffe | 1);
  sVar5 = 0x96;
  do {
    uVar3 = (*(code *)*puVar2)(6,0x7a,1);
    if ((uVar3 & 1) != 0) break;
    (*DAT_80116ddc)(1);
    sVar5 = sVar5 + -1;
  } while (sVar5 != 0);
  iVar4 = (*(code *)*puVar2)(6,0x7a,1);
  uVar3 = (*(code *)*puVar2)(6,0x7b,1);
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar3 | iVar4 << 0x10 & DAT_80116de0;
  }


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_80116de4(undefined2 param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;

  puVar1 = DAT_80116e64;
  uVar3 = (*(code *)*DAT_80116e64)(0,0x5a,1);
  puVar2 = DAT_80116e68;
  (*(code *)*DAT_80116e68)(0,0x5a,1,uVar3 & 0xfcff);
  (*(code *)*DAT_80116e6c)();
  (*(code *)*puVar2)(2,0x44,1,param_1);
  (*(code *)*puVar2)(2,0x45,1,param_2);
  uVar3 = (*(code *)*puVar1)(6,0x71,1);
  (*(code *)*puVar2)(6,0x71,1,uVar3 & 0xfffe);

  return;
}

int FUN_80116e70(uint param_1,int param_2)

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

void FUN_80116e8c(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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

  puVar1 = DAT_80116f9c;
  uVar3 = (*(code *)*DAT_80116f9c)(0);
  puVar2 = DAT_80116fa0;
  local_20 = uVar3 & 0xfff | 0x3000;
  (*(code *)*DAT_80116fa0)(0,local_20);
  (*(code *)*puVar1)(0x3f);
  puVar1 = DAT_80116fa4;
  local_20 = CONCAT11(extraout_var,param_1) | 0x80;
  (*(code *)*puVar2)(0x3f,local_20);
  (*(code *)*puVar2)(1,param_2);
  uVar3 = (*(code *)*puVar1)(0,0x5a,1);
  puVar2 = DAT_80116fa8;
  (*(code *)*DAT_80116fa8)(0,0x5a,1,uVar3 | 0x300);
  (*(code *)*DAT_80116fac)();
  uVar4 = (*(code *)*puVar1)(6,0x71,1);
  pcVar9 = DAT_80116fb0;
  iVar5 = (*DAT_80116fb0)(param_3,2,uVar4);
  uVar8 = 7;
  uVar7 = uVar4 & 0xfffffff1 | (iVar5 - 7U & 7) << 1;
  uVar4 = (*pcVar9)(param_4,2,uVar7);
  (*(code *)*puVar2)(6,0x71,1,uVar7 & 0xf80f | (uVar4 & 0xf) << 4 | (param_5 & uVar8) << 8);
  uVar6 = (*(code *)*puVar1)(2,0x44,1);
  *param_6 = uVar6;
  uVar6 = (*(code *)*puVar1)(2,0x45,1);
  *param_7 = uVar6;

  return;
}

uint FUN_80116fb4(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_18;
  undefined4 local_14 [2];

  (*DAT_80117008)(param_1,0xf710,0x256,0x20,0,local_14,&local_18);
  uVar3 = 0;
  uVar2 = 0x4b0;
  do {
    uVar1 = (*DAT_8011700c)(uVar2,0);
    if (uVar3 < uVar1) {
      uVar3 = uVar1;
    }
    uVar2 = uVar2 + 0x21;
  } while (uVar2 < 0x641);
  (*DAT_80117010)(local_14[0],local_18);

  return uVar3;
}

void FUN_80117014(void)

{
  code *pcVar1;
  uint uVar2;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  code *UNRECOVERED_JUMPTABLE;

  pcVar1 = DAT_801170f4;
  uVar4 = (*DAT_801170f4)(0x1070,2);
  (*pcVar1)(0x1070,2);
  uVar7 = 0;
  while( true ) {
    uVar2 = DAT_801170f8;
    uVar4 = uVar4 & DAT_801170f8 | (uVar7 & 7) << 0x11;
    (*DAT_801170fc)(0x1070,uVar4,2);
    pcVar1 = DAT_80117100;
    uVar5 = (*DAT_80117100)(0x26);
    uVar6 = (*pcVar1)(0x4e);
    (*DAT_80117108)(4,0xfa,0x3143,0x23d8,4,PTR_DAT_80117104,0x988,uVar5,0x9b0,uVar6);
    pcVar1 = DAT_80117108;
    puVar3 = PTR_DAT_80117104;
    if ((uVar5 < 0xf) && (uVar6 < 0xf)) break;
    uVar7 = uVar7 + 1 & 0xff;
    if (7 < uVar7) {
      (*DAT_801170fc)(0x1070,DAT_8011710c | uVar4 & uVar2,2);
      (*pcVar1)(2,0xfa,0x3152,0x3222,0,puVar3,0);
LAB_801170b6:


      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
  }
  (*DAT_80117108)(1,0xfa,0x3148,0x3221,1,PTR_DAT_80117104,uVar7);
  goto LAB_801170b6;
}

void FUN_80117110(void)

{
  int iVar1;
  undefined2 *puVar2;

  puVar2 = DAT_8011714c;
  iVar1 = DAT_80117148;
  *DAT_8011714c = *(undefined2 *)(DAT_80117148 + 0x18);
  puVar2[1] = *(undefined2 *)(iVar1 + 0x1a);
  puVar2[2] = *(undefined2 *)(iVar1 + 0x1c);
  puVar2[3] = *(undefined2 *)(iVar1 + 0x1e);
  *(undefined4 *)(iVar1 + 0x18) = DAT_80117150;
  *(undefined4 *)(iVar1 + 0x1c) = DAT_80117154;
  *(undefined1 *)(iVar1 + 0x17c) = 1;
  (*DAT_80117158)(*(undefined1 *)(iVar1 + 0x16a));

  return;
}

void FUN_8011715c(int param_1)

{
  byte bVar1;
  byte *pbVar2;
  code *pcVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;

  pcVar3 = DAT_801171bc;
  pbVar2 = DAT_801171b4;
  if (param_1 == 6) {
    bVar1 = *DAT_801171b4;
    iVar4 = (uint)bVar1 * 0x48;
    (*DAT_801171bc)(DAT_801171c0,PTR_DAT_801171b8 + iVar4,0x18);
    (*pcVar3)(DAT_801171c8,PTR_DAT_801171c4 + iVar4,0x30);
    *pbVar2 = (byte)((bVar1 + 1) % 4);
  }
  else if (param_1 == 8) {
    (*DAT_801171cc)();
  }


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_801171d0(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  code *pcVar3;
  uint uVar4;

  puVar1 = DAT_80117298;
  DAT_80117298[0x12] = DAT_8011729c;
  puVar1[0xc] = DAT_801172a0;
  puVar1[0x18] = DAT_801172a4;
  *puVar1 = DAT_801172a8;
  *DAT_801172b0 = DAT_801172ac;
  *DAT_801172b4 = DAT_801172b8;
  *(undefined4 *)(DAT_801172bc + 4) = DAT_801172c0;
  *DAT_801172c4 = DAT_801172c8;
  *DAT_801172d0 = DAT_801172cc;
  puVar1[6] = DAT_801172d4;
  (*DAT_801172d8)();
  (*DAT_801172dc)();
  pcVar2 = DAT_801172e4;
  *DAT_801172e0 = 0x4040;
  (*pcVar2)(0x40,1,2);
  pcVar3 = DAT_801172e8;
  uVar4 = (*DAT_801172e8)(0x6b,1);
  (*pcVar2)(0x6b,1,uVar4 & 0x1fff | 0xa000);
  uVar4 = (*pcVar3)(0x6c,1);
  (*pcVar2)(0x6c,1,uVar4 & 0xfff8 | 5);
  (*pcVar2)(0x40,1,0);
  (*DAT_801172ec)(6);
  (*DAT_801172f0)();
  *DAT_801172f8 = *DAT_801172f4;
  *DAT_80117300 = *DAT_801172fc;

  return;
}

void FUN_80117304(void)

{
  char *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;

  puVar2 = DAT_8011736c;
  pcVar1 = DAT_80117368;
  if (*DAT_80117368 == '\x01') {
    iVar3 = (*DAT_80117374)(DAT_80117370);
    *DAT_80117378 = *(undefined1 *)(DAT_80117370 + 7);
    if (iVar3 == 0) {
      *(undefined4 *)(DAT_8011737c + 4) = 3;
      *DAT_80117380 = 1;
      *puVar2 = 1;
    }
    else {
      (*DAT_80117388)(0xc);
      *puVar2 = 0;
    }
    (*DAT_80117384)(DAT_80117370,0,0x102);
    *pcVar1 = '\0';
  }
  else {
    *DAT_8011736c = 0;
  }


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_8011738c(ushort *param_1)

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

  puVar1 = DAT_80117760;
  iVar7 = DAT_80117740;
  if (param_1[4] == 500) {
    uVar5 = ~(ushort)(1 << (*param_1 & 0x1f)) & *DAT_80117790;
    puVar9 = DAT_80117790;
LAB_801174ee:
    *puVar9 = uVar5;
  }
  else if (param_1[4] == 0x452) {
    pbVar13 = *(byte **)param_1;
    bVar3 = *pbVar13;
    if (bVar3 == 0xe) {
      sVar4 = *(short *)(pbVar13 + 3);
      if (sVar4 == 0xc28) {
        if ((pbVar13[5] == 0) &&
           (iVar7 = (*DAT_80117730)(*(undefined2 *)(pbVar13 + 6),local_28), iVar7 == 0)) {
          iVar7 = DAT_80117734 + (uint)local_28[0] * 700;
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
          pbVar8 = DAT_80117710;
          if ((pbVar13[5] == 0xc) && (*DAT_80117710 == 0)) {
            if (*DAT_80117714 != -1) {
              local_20 = DAT_80117710;
              (*DAT_80117718)();
              pbVar8 = local_20;
            }
            pbVar13[5] = 0;
          }
          *pbVar8 = 0;
          (*DAT_8011771c)(0,0xfe);
        }
      }
      else if ((sVar4 == 0x201e) || (sVar4 == 0x2034)) {
        local_18 = 0;
        if (*(char *)(DAT_80117704 + 0x406) != '\0') {
          local_18 = (*(code *)*DAT_80117720)();
        }
        iVar7 = DAT_80117728;
        local_1c = DAT_80117724;
        local_20 = (byte *)(*(code *)*DAT_80117724)(*(undefined1 *)(DAT_80117728 + 5),0,0);
        sVar4 = (*(code *)*local_1c)(*(undefined1 *)(iVar7 + 6),0,0,local_18);
        uVar5 = sVar4 << 8 | (ushort)local_20;
        puVar9 = DAT_8011772c;
        goto LAB_801174ee;
      }
    }
    else if (bVar3 < 0xf) {
      if (bVar3 == 3) {
        if (*DAT_801176f0 == '\0') {
          (*DAT_801176f4)();
        }
        *DAT_80117750 = 0;
        (*DAT_80117754)();
LAB_80117428:
        if (((*(byte *)(DAT_80117704 + 0x1cf) & 1) != 0) &&
           (iVar7 = (*DAT_80117708)(0x2000), iVar7 != 0)) {
          pcVar6 = DAT_8011770c;
LAB_80117442:
          (*pcVar6)();
        }
      }
      else if (bVar3 < 4) {
        if (bVar3 == 1) {
          if (*DAT_801176f0 == '\0') {
            if (*DAT_80117770 == '\0') {
              *DAT_8011778c = 0;
            }
            else if (*DAT_80117774 == -1) {
              local_20 = (byte *)DAT_80117774;
              iVar7 = (*DAT_8011777c)(0,DAT_80117774,DAT_80117778,0,0);
              if (iVar7 == 0) {
                (*DAT_80117780)(*(int *)local_20,2000);
              }
            }
          }
          puVar2 = DAT_80117784;
          local_20 = DAT_80117710;
          if ((*DAT_80117710 != 0) && (*pbVar13 == 1)) {
            local_1c = DAT_80117714;
            if (*DAT_80117714 != -1) {
              iVar7 = (*DAT_80117788)();
              if (iVar7 != 0) {
                (*DAT_8011771c)(0,*puVar2);
              }
              (*DAT_80117718)(DAT_80117714);
            }
            (*DAT_8011777c)(0,DAT_80117714,DAT_8011771c,0,0);
            (*DAT_80117780)(*local_1c,(uint)*local_20 * 0x500);
            *puVar2 = 0;
            *local_20 = 0;
            uVar12 = *(undefined4 *)param_1;
            uVar11 = *(undefined4 *)(DAT_80117740 + 4);
LAB_80117570:
            (*DAT_80117748)(uVar11,uVar12);
            goto LAB_80117576;
          }
        }
      }
      else if (bVar3 == 5) {
        if (((*(byte *)(DAT_80117758 + 0x1d0) & 1) == 0 && *(char *)(DAT_8011775c + 0x173) == '\0')
           && (iVar7 = (*DAT_80117764)(*DAT_80117760), iVar7 == 1)) {
          (*DAT_80117768)(*puVar1,0);
        }
      }
      else if ((bVar3 == 7) && (*DAT_801176f0 == '\0')) {
        (*DAT_801176f4)();
      }
    }
    else if (bVar3 == 0x12) {
      if (*DAT_80117738 == '\x01') {
        (*DAT_8011773c)(0);
      }
    }
    else if (bVar3 < 0x13) {
      if ((bVar3 == 0x11) && (*(ushort *)(DAT_801176f8 + 10) == (ushort)pbVar13[2])) {
LAB_8011762e:
        pcVar6 = DAT_8011776c;
        goto LAB_80117442;
      }
    }
    else if (bVar3 == 0x13) {
      iVar7 = (uint)pbVar13[2] * 2;
      for (uVar10 = 0; uVar10 < pbVar13[2]; uVar10 = uVar10 + 1 & 0xff) {
        if ((ushort)((pbVar13[iVar7 + 2] & 0xf) << 8 | (ushort)pbVar13[iVar7 + 1]) ==
            *(ushort *)(DAT_801176f8 + 10)) goto LAB_8011762e;
      }
    }
    else if (bVar3 == 0x3e) {
      bVar3 = pbVar13[2];
      if (bVar3 == 2) {
LAB_8011755a:
        bVar3 = (*DAT_80117744)(*(undefined4 *)(DAT_80117740 + 4));
        if (bVar3 < 3) {
          uVar12 = *(undefined4 *)param_1;
          uVar11 = *(undefined4 *)(iVar7 + 4);
          goto LAB_80117570;
        }
      }
      else if (bVar3 < 3) {
        if (bVar3 == 1) {
          if ((pbVar13[3] == 0) && (*DAT_801176fc != '\0')) {
            (*DAT_80117700)(0xc);
          }
          goto LAB_80117428;
        }
      }
      else if (bVar3 == 10) {
        if (pbVar13[3] == 0) {
          if (pbVar13[6] == 1) {
            if (*(char *)(DAT_8011774c + 10) != '\0') {
LAB_80117594:
              pbVar13[0xe] = 0;
              pbVar13[0xf] = 0;
              pbVar13[0x10] = 0;
              pbVar13[0x11] = 0;
              pbVar13[0x12] = 0;
              pbVar13[0x13] = 0;
            }
          }
          else if (*(char *)(DAT_8011774c + 0xb) == '\0') goto LAB_80117594;
          if (*DAT_801176fc != '\0') {
            (*DAT_80117700)(0xc);
          }
        }
      }
      else if (bVar3 == 0xd) goto LAB_8011755a;
    }
  }
  (*DAT_801176ec)(param_1);
LAB_80117576:


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_80117794(ushort *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 undefined1 *param_6)

{
  byte bVar1;
  undefined1 uVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  code *UNRECOVERED_JUMPTABLE;

  piVar4 = DAT_80117904;
  iVar5 = DAT_801178ec;
  uVar3 = *param_1;
  if (uVar3 == 0xc03) {
    (*DAT_801178f8)();
    goto LAB_801177c6;
  }
  if (0xc03 < uVar3) {
    if (uVar3 == 0x1005) {
      *(undefined1 *)(param_5 + 4) = *(undefined1 *)(DAT_801178ec + 0xb6);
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
      if (param_2 != 0) goto LAB_801177c6;
      *(undefined1 *)(param_5 + 4) = 0;
      *param_6 = 5;
      uVar6 = 5;
    }
    else {
      if (uVar3 != 0x1002) goto LAB_801177c6;
      (*DAT_801178e8)(param_5 + 4);
      *(byte *)(param_5 + 0x24) = *(byte *)(param_5 + 0x24) & 0xf7;
      bVar1 = *(byte *)(param_5 + 0x26);
      *(byte *)(param_5 + 0x26) = bVar1 & 0xf9;
      if ((*(byte *)(DAT_801178ec + 0xd8) & 1) == 0) {
        *(byte *)(param_5 + 0x26) = bVar1 & 1;
        *(byte *)(param_5 + 0x27) = *(byte *)(param_5 + 0x27) & 0xf8;
        *(byte *)(param_5 + 0x2b) = *(byte *)(param_5 + 0x2b) & 0xfb;
      }
      if ((byte)(*DAT_801178f0 - 1U) < 2) {
        *(byte *)(param_5 + 4) = *(byte *)(param_5 + 4) & 0xee;
        *(byte *)(param_5 + 0xb) = *(byte *)(param_5 + 0xb) & 0x7f;
      }
      uVar6 = 0x44;
    }
    (*DAT_801178f4)(0xe,param_5,uVar6);
    goto LAB_801177c6;
  }
  if (uVar3 != 0x404) {
    if (uVar3 == 0x408) {
      if ((param_2 == 0) && (*DAT_801178fc != '\0')) {
        (*DAT_80117914)();
      }
      goto LAB_801177c6;
    }
    if (uVar3 != 0x402) goto LAB_801177c6;
  }
  if ((param_2 == 0) && (*DAT_801178fc != '\0')) {
    if (*DAT_80117900 == '\0') {
      *DAT_801178fc = '\0';
    }
    else if ((*DAT_80117904 == -1) &&
            (iVar5 = (*DAT_8011790c)(0,DAT_80117904,DAT_80117908,0,0), iVar5 == 0)) {
      (*DAT_80117910)(*piVar4,2000);
    }
  }
LAB_801177c6:


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_80117918(void)

{
  if (*DAT_80117938 == '\x01') {
    (*DAT_8011793c)();

    return;
  }
  *DAT_80117940 = 0;
  return;
}

void FUN_80117920(void)

{
  (*DAT_8011793c)();

  return;
}

void FUN_80117944(void)

{
  code *UNRECOVERED_JUMPTABLE;

  if (*DAT_80117964 != -1) {
    (*DAT_80117968)();
  }
  (*DAT_8011796c)();


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_80117970(int param_1,int param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  code *UNRECOVERED_JUMPTABLE;
  int local_30 [2];
  uint local_28;
  uint local_24;
  undefined4 *local_20;
  uint local_1c;
  uint local_18;
  uint local_14;

  local_1c = DAT_80117b9c;
  iVar5 = DAT_80117b9c + param_2 * 700;
  local_28 = (uint)*(byte *)(iVar5 + 0xcc);
  if (((*(byte *)(iVar5 + 0xd0) == 0) && ((*(byte *)(DAT_80117ba0 + 4) & 8) != 0)) &&
     ((*(byte *)(iVar5 + 0xe8) & 8) != 0)) {
    uVar7 = *(uint *)(param_1 + 5);
    local_20 = (undefined4 *)iVar5;
    local_18 = (uint)*(byte *)(iVar5 + 0xd0);
    (*DAT_80117ba4)(local_30,local_28);
    puVar2 = DAT_80117ba8;
    local_24 = (uint)*(byte *)(param_1 + 9);
    if (local_24 == 1) {
      *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) & 0x7f;
      uVar7 = uVar7 & 0xfffffffe;
      local_20 = puVar2;
      iVar5 = (*DAT_80117bac)(*puVar2);
      if (iVar5 == 0) {
        (*DAT_80117bb4)(*local_20,*DAT_80117bb0);
      }
    }
    else {
      *(char *)((int)local_20 + 0x212) = (char)local_18;
    }
    local_20 = (undefined4 *)(param_2 * 700);
    local_14 = local_1c + (int)local_20;
    *(char *)(local_14 + 0x219) = (char)local_24;
    local_1c = local_1c + (int)local_20 + 0x224;
    (*DAT_80117bb8)(local_1c,param_1 + 10,10);
    local_18 = uVar7 << 1;
    uVar7 = (*DAT_80117bbc)(local_30[0],local_18);
    pcVar4 = DAT_80117bc4;
    puVar3 = PTR_DAT_80117bc0;
    if (uVar7 == 2) {
      local_28 = local_14;
      (*DAT_80117bc4)(0,0xfa,0x501e,0x82,0,PTR_DAT_80117bc0,0);
      if (local_24 == 1) {
        (*DAT_80117bc8)(*(undefined1 *)(local_28 + 0xd7),*(undefined1 *)(local_28 + 0xcc),local_1c);
        (*pcVar4)(6,0xfa,0x5027,0x676,3,puVar3,param_2,*(undefined1 *)(local_28 + 0xd7),
                  *(undefined1 *)(local_28 + 0xcc));
      }
      else {
        (*DAT_80117bcc)(*(undefined1 *)(local_28 + 0xd7),*(undefined1 *)(local_28 + 0xcc));
      }
      goto LAB_80117aa8;
    }
    uVar6 = local_18 - local_30[0];
    if ((uVar7 ^ 3) == 0) {
      local_1c = uVar7 ^ 3;
      local_24 = (*DAT_80117bd0)(local_18,local_30[0],0);
      (*DAT_80117bc4)(0,0xfa,0x5035,0x83,local_1c,puVar3,local_1c);
      uVar6 = local_24;
    }
    local_24 = (uVar6 >> 1) * 5;
    (*DAT_80117bd4)(param_2);
    uVar7 = DAT_80117b9c;
    (*DAT_80117bdc)(0,DAT_80117b9c + (int)local_20 + 0x50,DAT_80117bd8,param_2,0);
    (*DAT_80117bb4)(*(undefined4 *)(uVar7 + param_2 * 700 + 0x50),local_24 >> 3);
  }
  else {
    (*DAT_80117be4)(param_2,0x3c,*(byte *)(param_1 + 4) & 1,0x24);
  }
  bVar1 = *(byte *)(param_1 + 4);
  (*DAT_80117bc4)(4,0xfa,0x505f,0xc15,0xf,PTR_DAT_80117bc0,local_30[0],bVar1 >> 1,
                  *(undefined1 *)(param_1 + 0x19),local_28,bVar1 & 1,*(undefined2 *)(param_1 + 0x16)
                  ,*(byte *)(DAT_80117be0 + local_28 + 4) & 1,bVar1,*(undefined1 *)(param_1 + 5),
                  *(undefined1 *)(param_1 + 6),*(undefined1 *)(param_1 + 7),
                  *(undefined1 *)(param_1 + 8),*(undefined1 *)(param_1 + 9),
                  *(undefined1 *)(param_1 + 10),*(undefined1 *)(param_1 + 0xb));
LAB_80117aa8:


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_80117bec(undefined4 param_1)

{
  (*DAT_80117c08)();
  (*DAT_80117c0c)(param_1);

  return;
}

undefined4 FUN_80117c10(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0x11;
  if (*(byte *)(param_1 + 3) - 1 < 0x10) {
    *(byte *)(DAT_80117c24 + 3) = *(byte *)(param_1 + 3);
    uVar1 = 0;
  }
  return uVar1;
}

undefined4 FUN_80117c28(int param_1)

{
  undefined4 uVar1;

  if (((param_1 - 0x10U < 0xb) || (uVar1 = 5, (*(byte *)(DAT_80117c4c + 0x13b) & 2) == 0)) &&
     (uVar1 = 0, *(char *)(DAT_80117c4c + 0x130) < '\0')) {
    uVar1 = 4;
  }
  return uVar1;
}

void FUN_80117c50(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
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

  iVar3 = DAT_80117d50;
  iVar2 = (*DAT_80117d54)(*(undefined4 *)(DAT_80117d50 + 4),local_20);
  local_18 = iVar3;
  if (iVar2 == 0) {
    local_14 = DAT_80117d60;
    (*DAT_80117d60)(&uStack_28,param_1,4);
    iVar3 = (*DAT_80117d64)(local_27);
    if (iVar3 == 5) {
      iVar2 = (*DAT_80117d68)(local_27,&local_38);
      if (iVar2 != 0) {
        (*DAT_80117d5c)(2,0xfa,0x57ca,0x258a,1,PTR_DAT_80117d58,local_27);
        goto LAB_80117ccc;
      }
      local_24 = *(undefined1 *)
                  (*(int *)(DAT_80117d6c + ((uint)local_38 & 0xffff) * 700 + 0x58) + 0x23);
      uVar1 = 0x59;
    }
    else {
      if (iVar3 != 4) goto LAB_80117ccc;
      uVar1 = 8;
    }
    *local_20[0] = uVar1;
    (*local_14)(local_20[0] + 2,&uStack_28,iVar3);
    local_20[0][1] = (char)iVar3;
    local_30 = CONCAT22(local_30._2_2_,0x452);
    local_38 = local_20[0];
    iVar3 = (*DAT_80117d74)(*DAT_80117d70,local_20[0],local_34,local_30,local_2c);
    if (iVar3 == 0) goto LAB_80117ccc;
    (*DAT_80117d78)(*(undefined4 *)(local_18 + 4),local_20[0]);
    uVar6 = 0x543;
    uVar5 = 0x57e8;
    uVar4 = 2;
  }
  else {
    uVar6 = 0x31;
    uVar5 = 0x57b7;
    uVar4 = 0;
  }
  (*DAT_80117d5c)(uVar4,0xfa,uVar5,uVar6,0,PTR_DAT_80117d58,0);
LAB_80117ccc:


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_80117d7c(char *param_1,undefined4 param_2)

{
  code *UNRECOVERED_JUMPTABLE;

  if (*param_1 == '\b') {
    (*DAT_80117db8)(param_2);
  }
  else if (*param_1 == '6') {
    (*DAT_80117db0)(6);
    (*DAT_80117db4)();
  }


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_80117dbc(byte *param_1)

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

  bVar1 = *(byte *)(DAT_80117f08 + (uint)*param_1 * 8 + 3);
  uVar10 = (uint)bVar1;
  if (((uVar10 != 0xff) && (iVar8 = DAT_80117f0c + uVar10 * 700, *(char *)(iVar8 + 0xd0) == '\x01'))
     && (1 < *(byte *)(DAT_80117f14 + (uint)*(byte *)(DAT_80117f10 + 2) + 0x187))) {
    (*DAT_80117f18)(*(undefined1 *)(iVar8 + 0xd7),*(undefined1 *)(iVar8 + 0xcc));
    (*DAT_80117f1c)(*(undefined1 *)(iVar8 + 0xd7),*(undefined1 *)(iVar8 + 0xcc),0x40);
    iVar3 = DAT_80117f20;
    uVar6 = (uint)*(byte *)(iVar8 + 0xcc);
    iVar5 = uVar6 * 0x84;
    iVar8 = DAT_80117f20 + (*(byte *)(DAT_80117f20 + iVar5) & 1) * 0x40 + iVar5;
    if (*(char *)(iVar8 + 0x32) != '\0') {
      if (*(byte *)(iVar8 + 0x30) == bVar1) {
        if (*(ushort *)((uint)*(ushort *)(DAT_80117f08 + (uint)*param_1 * 8 + 6) + DAT_80117f24) >>
            0xc != 0) {
          uVar4 = (*(code *)*DAT_80117f28)();
          (*DAT_80117f2c)(uVar6,uVar4);
        }
      }
      else {
        iVar9 = ((*(byte *)(DAT_80117f20 + iVar5) ^ 1) & 1) * 0x40;
        iVar8 = DAT_80117f20 + iVar9 + iVar5;
        if ((*(char *)(iVar8 + 0x32) != '\0') && (*(byte *)(iVar8 + 0x30) == bVar1)) {
          if (*(char *)(iVar8 + 0x33) == '\x01') {
            (*DAT_80117f34)();
          }
          else {
            (*DAT_80117f38)(*(undefined4 *)(iVar8 + 0x40),uVar6);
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
    *DAT_80117f30 = (ushort)(1 << (uVar10 & 0x1f)) | *DAT_80117f30;
  }

  return;
}

undefined4 FUN_80117f3c(void)

{
  (*DAT_80117f50)();

  return 0;
}

void FUN_80117f54(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  code *UNRECOVERED_JUMPTABLE;

  iVar6 = DAT_80118024 + (uint)*(byte *)(DAT_80118020 + (uint)*param_1 * 8 + 3) * 700;
  if ((*(char *)(iVar6 + 0xd0) == '\x01') &&
     (1 < *(byte *)(DAT_8011802c + (uint)*(byte *)(DAT_80118028 + 2) + 0x187))) {
    uVar3 = 0xffffffff;
    uVar7 = 0xff;
    uVar4 = 0;
    do {
      iVar1 = DAT_80118024 + uVar4 * 700;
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
    uVar2 = (*(code *)*DAT_80118030)();
    uVar3 = (*DAT_80118034)(uVar3,uVar2,0);
    if (uVar3 >> 1 < 0x6c) {
      iVar1 = (uVar3 >> 2) * 0x271;
    }
    else {
      iVar1 = (uVar3 >> 1) * 0x271 + -15000;
    }
    (*DAT_80118038)(1,iVar1,1);
    *DAT_8011803c = *(undefined1 *)(iVar6 + 0xd7);
    *DAT_80118040 = *(undefined1 *)(iVar6 + 0xcc);
    *DAT_80118044 = (char)uVar7;
  }


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

undefined4 FUN_80118048(void)

{
  (*DAT_8011805c)();

  return 0;
}

void FUN_80118060(void)

{
  (*(code *)*DAT_80118084)(0x120,*DAT_80118080 & 0xffeb);

  return;
}

void FUN_80118088(void)

{
  (*(code *)*DAT_801180c0)(0x120,*DAT_801180bc & 0xff00 | *DAT_801180bc & 0xeb | 0x14);

  return;
}

void FUN_801180c4(void)

{
  code *pcVar1;

  if (*(char *)(DAT_801180e0 + 0x10) == '\0') {
    pcVar1 = DAT_801180e8;
  }
  else {
    pcVar1 = DAT_801180e4;
  }
  (*pcVar1)();

  return;
}

undefined4 FUN_801180ec(void)

{
  undefined4 uVar1;

  uVar1 = (*DAT_80118140)();
  (*DAT_80118144)();
  (*DAT_80118154)(1,0xfa,0x1a5a,0x4a39,5,PTR_DAT_80118150,*(undefined1 *)(DAT_80118148 + 3),
                  *(undefined1 *)(DAT_8011814c + 0xf),*(undefined1 *)(DAT_8011814c + 0x10),
                  *(undefined1 *)(DAT_8011814c + 0xe),*(undefined1 *)(DAT_80118148 + 2));
  (*DAT_80118158)();

  return uVar1;
}

void FUN_8011815c(ushort *param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined2 *puVar3;
  code *pcVar5;
  undefined4 uVar4;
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

  puVar3 = DAT_801182c0;
  uVar2 = *param_1;
  if (uVar2 == 0xfc51) {
    uVar4 = (*DAT_801182bc)();
  }
  else if (uVar2 < 0xfc52) {
    if (uVar2 == 0xfc19) {
      uVar4 = 0;
      if (*DAT_801182b0 != '\0') goto LAB_801181a2;
      pcVar5 = DAT_801182b4;
    }
    else {
      if (uVar2 != 0xfc1b) {
LAB_80118180:
        *param_2 = 1;
        *param_3 = 0;
        goto LAB_8011818a;
      }
      if ((*DAT_801182b0 == '\0') &&
         ((uint)*(byte *)((int)param_1 + 3) * 6 + 1 == (uint)(byte)param_1[1])) {
        *DAT_801182b0 = '\x01';
      }
      pcVar5 = DAT_801182b8;
    }
    uVar4 = (*pcVar5)(param_1);
  }
  else if (uVar2 == 0xfc97) {
    local_18 = 0;
    *(undefined1 *)(DAT_801182c0 + 4) = 0;
    uVar1 = *(undefined1 *)((int)param_1 + 0x11);
    puVar3[3] = 0;
    puVar3[2] = 0;
    puVar3[1] = 0;
    *puVar3 = 0;
    local_28 = CONCAT11(uVar1,(char)param_1[9]);
    local_26 = CONCAT11(*(undefined1 *)((int)param_1 + 0xf),(char)param_1[8]);
    local_24 = CONCAT11(*(undefined1 *)((int)param_1 + 0xd),(char)param_1[7]);
    local_22 = CONCAT11(*(undefined1 *)((int)param_1 + 0xb),(char)param_1[6]);
    local_20 = CONCAT11(*(undefined1 *)((int)param_1 + 9),(char)param_1[5]);
    local_1e = CONCAT11(*(undefined1 *)((int)param_1 + 7),(char)param_1[4]);
    local_1c = CONCAT11(*(undefined1 *)((int)param_1 + 5),(char)param_1[3]);
    local_1a = CONCAT11(*(undefined1 *)((int)param_1 + 3),(char)param_1[2]);
    local_a = *(undefined2 *)(DAT_801182c4 + 0x404);
    local_c = *(undefined2 *)(DAT_801182c4 + 0x402);
    local_e = *(undefined2 *)(DAT_801182c4 + 0x400);
    local_10 = *DAT_801182cc;
    local_12 = *DAT_801182c8;
    local_14 = local_10 ^ local_12;
    local_16 = 0xffff;
    (*DAT_801182d0)(&local_18,&local_28);
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    if (uVar2 != 0xfdab) goto LAB_80118180;
  }
LAB_801181a2:
  (*DAT_801182ac)(*param_1,uVar4,0);
LAB_8011818a:


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

ushort FUN_801182d4(void)

{
  return *DAT_801182e8 >> 0xc & 1;
}

void FUN_801182ec(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 uVar3;

  uVar1 = (*DAT_80118324)();
  if (param_1 == 0) {
    uVar3 = 0xefff;
    pcVar2 = DAT_80118330;
  }
  else {
    uVar3 = 0x1000;
    pcVar2 = DAT_80118328;
  }
  (*pcVar2)(0xac,uVar3);
  (*DAT_8011832c)(uVar1);

  return;
}

void FUN_80118334(int param_1)

{
  int iVar1;

  iVar1 = (*DAT_80118354)();
  if ((iVar1 != 0) && ((*(byte *)(param_1 + 0x12) & 2) != 0)) {
    (*DAT_80118358)(0);
  }

  return;
}

void FUN_8011835c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;

  uVar2 = DAT_801183ac;
  iVar1 = DAT_801183a8;
  if (((*(byte *)(param_1 + 2) & 0xf0) == 0x20) && (*(int *)(DAT_801183a4 + 0x10) != 1)) {
    if (*(short *)(DAT_801183a8 + 0x1a) == -1) {
      *(undefined1 *)(DAT_801183a8 + 0x41) = 1;
      *(undefined2 *)(iVar1 + 0x1a) = 0;
      (*DAT_801183b0)(0x27,uVar2);
    }
  }
  (*DAT_801183b4)(param_1);


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_801183b8(void)

{
  int iVar1;

  iVar1 = (*DAT_801183d0)();
  if (iVar1 == 0) {
    (*DAT_801183d4)(1);
  }

  return;
}

void FUN_801183d8(byte *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;

  uVar3 = DAT_80118440;
  iVar2 = DAT_8011843c;
  bVar1 = *param_1 >> 4;
  if (bVar1 == 2) {
    if ((*(int *)(DAT_80118434 + 0x10) == 2) && (*DAT_80118438 == '\x01')) {
      if (*(short *)(DAT_8011843c + 0x1a) == -1) {
        *(undefined1 *)(DAT_8011843c + 0x41) = 1;
        *(undefined2 *)(iVar2 + 0x1a) = 0;
        (*DAT_80118444)(0x27,uVar3);
      }
    }
  }
  else if ((bVar1 == 8) || ((bVar1 & 0xb) == 0xb)) {
    *(undefined1 *)(*(int *)(DAT_8011843c + 0x48) + 0x1e) = 1;
  }
  (*DAT_80118448)();


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_8011844c(int param_1,int param_2)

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

  iVar8 = DAT_8011867c;
  if (-1 < *DAT_80118678) goto LAB_801184ec;
  bVar10 = *(byte *)(param_1 + 4) & 1;
  uVar1 = *(undefined1 *)(param_1 + 5);
  iVar9 = DAT_8011867c + param_2 * 700;
  if (*(char *)(iVar9 + 0xb2) == '\x04') {
    *(byte *)(iVar9 + 0x20b) = *(byte *)(iVar9 + 0x20b) & 0xfe | bVar10;
LAB_80118498:
    iVar8 = iVar8 + param_2 * 700;
    if ((*(byte *)(iVar8 + 0xd0) != bVar10) || ((*(ushort *)(iVar8 + 0x80) & 4) != 0)) {
      uVar3 = *(undefined2 *)(param_1 + 6);
      uVar4 = *(ushort *)(param_1 + 10);
      uVar5 = *(undefined2 *)(param_1 + 8);
      sVar6 = *(short *)(param_1 + 0xc);
      if ((*DAT_80118684 & 8) != 0) {
        bVar7 = *DAT_80118684 & 7;
        bVar11 = 0;
        bVar2 = *(byte *)(DAT_8011867c + param_2 * 700 + 0x20c);
        if (bVar2 < bVar7) {
          bVar11 = bVar2 + 1;
        }
        *(byte *)(DAT_8011867c + param_2 * 700 + 0x20c) = bVar11;
        if (bVar7 == bVar11) {
          uVar12 = 2;
          if (1 < uVar4) {
            uVar12 = ((int)(short)uVar4 & 0x7fU) << 1;
          }
          if (sVar6 != 0) {
            uVar12 = uVar12 + 2 & 0xff;
          }
          iVar8 = (*DAT_80118688)(param_2,0,uVar5,uVar12,uVar3);
          iVar9 = DAT_8011867c + param_2 * 700;
          (*DAT_80118690)(4,0xfa,0x62b8,0x17da,2,PTR_DAT_8011868c,iVar8,
                          *(undefined1 *)(iVar9 + 0x20c));
          if (iVar8 != 0) {
            *(undefined1 *)(iVar9 + 0x20c) = 0;
            (*DAT_80118694)(param_2,0x17,bVar10,0x16,0);
            *(undefined2 *)(iVar9 + 0x94) = uVar5;
            *(ushort *)(iVar9 + 0x98) = uVar4;
            *(short *)(iVar9 + 0x9c) = sVar6;
            *(undefined2 *)(iVar9 + 0x96) = uVar3;
            *(undefined1 *)(iVar9 + 0x20d) = 0;
            *(undefined1 *)(iVar9 + 0x20e) = 0;
            goto LAB_801184ec;
          }
        }
      }
      iVar8 = (*DAT_80118698)(bVar10,uVar1,param_2,uVar3,uVar5,uVar4,sVar6);
      if (iVar8 != 0) {
        (*DAT_80118680)(param_2,0x17,bVar10,iVar8);
        iVar9 = DAT_8011867c + param_2 * 700;
        (*DAT_8011869c)(iVar8,param_2,0,*(undefined2 *)(iVar9 + 0x94));
        (*DAT_801186a0)(param_2,4);
        *(undefined2 *)(iVar9 + 0x208) = 0xffff;
        *(undefined1 *)(iVar9 + 0x20a) = 0;
        (*DAT_801186a4)();
      }
      goto LAB_801184ec;
    }
  }
  else if (*(char *)(iVar9 + 0xb2) == '\x10') {
    if (((*(byte *)(iVar9 + 0x20b) & 1) != bVar10) && (*(char *)(iVar9 + 0xd0) == '\x01')) {
      (*DAT_80118680)(param_2,0x17,bVar10,0x23);
      goto LAB_801184ec;
    }
    goto LAB_80118498;
  }
  (*DAT_80118680)(param_2,0x17,bVar10,0x24);
LAB_801184ec:


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_801186a8(int *param_1)

{
  short sVar1;
  byte bVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_28 [2];
  uint local_20;
  code *local_1c;
  int local_18;

  iVar7 = DAT_80118980;
  if ((short)param_1[2] == 0x480) {
    iVar7 = *param_1;
    local_20 = (uint)*(ushort *)(iVar7 + 0x16);
    bVar2 = *(byte *)(iVar7 + 4) >> 1;
    iVar6 = local_20 * 700 + DAT_80118948;
    if (bVar2 == 0x18) {
LAB_80118768:
      iVar7 = DAT_80118948 + local_20 * 700;
      if ((((*(char *)(iVar7 + 0xb2) == '\x0f') && (*(char *)(iVar7 + 0xd0) == '\x01')) &&
          (1 < *(byte *)(DAT_8011893c + (uint)*(byte *)(DAT_80118954 + 2) + 0x187))) &&
         ((0x24 < *(ushort *)(iVar7 + 0x94) && (*(ushort *)(iVar7 + 0x98) < 8)))) {
        (*DAT_80118958)(*(undefined1 *)(iVar7 + 0xd7),*(undefined1 *)(iVar7 + 0xcc));
        *DAT_8011895c = (ushort)(1 << (local_20 & 0x1f)) | *DAT_8011895c;
      }
    }
    else if (bVar2 < 0x19) {
      if (bVar2 == 0x13) {
        (*DAT_8011894c)(iVar6);
      }
      else {
        if (bVar2 == 0x17) {
          iVar9 = param_1[1];
          *(char *)(iVar7 + 0x1a) = (char)iVar9;
          local_1c = (code *)iVar7;
          (*DAT_80118964)(local_28);
          puVar3 = PTR_DAT_80118968;
          local_18 = (int)local_1c;
          (*DAT_8011896c)(4,0xfa,0xfd2,0xc15,0xf,PTR_DAT_80118968,local_28[0],0x17,
                          *(undefined1 *)((int)local_1c + 0x19),iVar9,
                          *(byte *)((int)local_1c + 4) & 1,*(undefined2 *)((int)local_1c + 0x16),
                          *(byte *)(DAT_80118954 + iVar9 + 4) & 1,*(byte *)((int)local_1c + 4),
                          *(undefined1 *)((int)local_1c + 5),*(undefined1 *)((int)local_1c + 6),
                          *(undefined1 *)((int)local_1c + 7),*(undefined1 *)((int)local_1c + 8),
                          *(undefined1 *)((int)local_1c + 9),*(undefined1 *)((int)local_1c + 10),
                          *(undefined1 *)((int)local_1c + 0xb));
          iVar7 = local_18;
          puVar4 = DAT_80118970;
          local_1c = DAT_8011896c;
          if (local_20 < 10) {
            cVar8 = *(char *)(iVar6 + 0xcf);
            if (cVar8 == '\x01') {
              local_1c = DAT_80118974;
              (*DAT_80118978)(local_18,local_20);
              (*local_1c)(*puVar4,iVar7);
              goto LAB_801188be;
            }
          }
          else {
            cVar8 = '\0';
          }
          iVar7 = (*DAT_80118974)(*DAT_80118970,local_18);
          if (iVar7 != 0) {
            (*local_1c)(6,0xfa,0xfdb,0x6e5,0,puVar3,0);
          }
          (*local_1c)(2,0xfa,0xfe0,0x9d0,2,puVar3,local_20,cVar8);
          goto LAB_801188be;
        }
        if (((bVar2 == 3) && (*(char *)(iVar7 + 5) == '\x13')) &&
           (((*DAT_8011894c)(iVar6), *(char *)(iVar6 + 0xcf) != '\0' &&
            ((*(byte *)(iVar6 + 0xb2) & 0xfb) == 10)))) goto LAB_80118752;
      }
    }
    else {
      if (bVar2 == 0x3c) {
        (*DAT_8011897c)(iVar7,local_20);
        (*DAT_80118974)(*DAT_80118970,iVar7);
        goto LAB_801188be;
      }
      if (bVar2 == 0x3e) {
        if (*(char *)(*(int *)(*(int *)(iVar6 + 0x5c) + 0xc) + 1) == '\x01') {
          *(undefined4 *)(*(int *)(iVar6 + 0x5c) + 0x10) = DAT_80118960;
        }
      }
      else if (bVar2 == 0x2e) goto LAB_80118768;
    }
  }
  else if ((short)param_1[2] == 0x489) {
    iVar6 = *param_1;
    bVar2 = *(byte *)(iVar6 + 4) >> 1;
    if (bVar2 == 3) {
      if (*(char *)(iVar6 + 5) == '\x13') {
        iVar7 = (uint)*(ushort *)(iVar6 + 0x16) * 700 + DAT_80118948;
        (*DAT_8011894c)(iVar7);
        if (*(char *)(iVar7 + 0xcf) != '\0') {
LAB_80118752:
          (*DAT_80118950)(1);
        }
      }
    }
    else if ((bVar2 == 0x3c) && (*(char *)(DAT_80118980 + 0x42) != '\0')) {
      *(undefined1 *)(DAT_80118980 + 0x42) = 0;
      uVar5 = DAT_80118984;
      *(undefined2 *)(iVar7 + 0x1c) = 0xffff;
      (*DAT_80118988)(0x27,uVar5);
    }
  }
  (*DAT_80118934)(param_1);
  sVar1 = (short)param_1[2];
  if (((sVar1 == 0x259) && (*DAT_80118938 == '\x01')) && (*(int *)(DAT_8011893c + 0x10) == 1)) {
    *(undefined4 *)(DAT_8011893c + 4) = 3;
  }
  if ((*DAT_80118940 != '\0') && ((sVar1 == 0x489 || (sVar1 == 0x480)))) {
    (*DAT_80118944)(*(undefined2 *)(*param_1 + 0x16));
  }
LAB_801188be:


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_8011898c(int *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  ushort local_20 [4];
  uint local_18;

  iVar4 = DAT_80118a5c;
  uVar2 = DAT_80118a58;
  uVar1 = *(ushort *)(param_1 + 2);
  if (uVar1 == 0x32a) {
    if (*(byte *)(*param_1 + 4) >> 1 == 0x3c) {
      *(undefined1 *)(DAT_80118a5c + 0x42) = 1;
      *(undefined2 *)(iVar4 + 0x1c) = 0;
      (*DAT_80118a60)(0x27,uVar2);
    }
  }
  else if (uVar1 < 0x32b) {
    if (uVar1 == 0x329) {
      local_18 = (uint)*(byte *)(param_1 + 1);
      iVar4 = *param_1;
      iVar3 = (*DAT_80118a54)((char)iVar4,local_18,local_20);
      if (iVar3 != 0) goto LAB_801189cc;
      iVar3 = DAT_80118a64 + (uint)local_20[0] * 700;
      if ((*(char *)(iVar3 + 0xb2) == '\x0f') && (*(char *)(iVar3 + 0xd0) == '\x01')) {
        if (((int)(uint)*DAT_80118a68 >> (local_20[0] & 0x1f) & 1U) != 0) goto LAB_801189cc;
        iVar4 = (*DAT_80118a6c)((char)iVar4,local_18);
        *(byte *)(DAT_80118a70 + iVar4) = *(byte *)(DAT_80118a70 + iVar4) & 0xbf;
      }
    }
  }
  else if ((uVar1 == 0x32d) ||
          ((uVar1 == 0x32e &&
           (iVar4 = (*DAT_80118a54)(*(undefined1 *)(*param_1 + 0x19),
                                    *(undefined1 *)(*param_1 + 0x1a),local_20), iVar4 != 0))))
  goto LAB_801189cc;
  (*DAT_80118a50)(param_1);
LAB_801189cc:


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

bool FUN_80118a74(undefined4 param_1,int param_2)

{
  int iVar1;

  if (param_2 == 6) {
    iVar1 = (uint)*(byte *)(DAT_80118aac + 0x47) * 0x30;
  }
  else {
    iVar1 = (uint)*(byte *)(DAT_80118aac + 0x47) * 0x40 + 0x90;
  }
  iVar1 = (*DAT_80118ab4)(DAT_80118ab0 + iVar1,param_1,param_2 << 2);

  return iVar1 == 0;
}

void FUN_80118ab8(int param_1,uint param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;

  iVar4 = *(int *)(DAT_80118bd4 + param_1 * 700 + 0x58);
  if (*(char *)(iVar4 + 1) != '\"') goto LAB_80118ae2;
  if (param_2 != 0) {
    (*DAT_80118bd8)(param_1,param_2 & 0xff);
    goto LAB_80118ae2;
  }
  (*DAT_80118bdc)(*(undefined4 *)(iVar4 + 0xe4),iVar4 + 0x17e,*(undefined1 *)(iVar4 + 0x1f1));
  iVar1 = (*DAT_80118be0)(iVar4 + 0x17e,*(undefined1 *)(iVar4 + 0x1f1));
  pcVar2 = DAT_80118bec;
  if (iVar1 == 1) {
    if (*(char *)(iVar4 + 0x50) == '\x01') {
      (*DAT_80118be8)(2,0xfa,0x3442,0x4e88,1,PTR_DAT_80118be4,param_1);
      (*DAT_80118bf0)(param_1,5);
      (*pcVar2)(*(undefined1 *)(iVar4 + 0x1f1));
      goto LAB_80118ae2;
    }
    (*DAT_80118be8)(2,0xfa,0x344a,0x4e89,1,PTR_DAT_80118be4,param_1);
    (*pcVar2)(*(undefined1 *)(iVar4 + 0x1f1));
  }
  if (*(char *)(iVar4 + 0x50) == '\x01') {
    (*DAT_80118bf4)(param_1,*(undefined1 *)(iVar4 + 0xe0));
    goto LAB_80118ae2;
  }
  if (*(char *)(iVar4 + 0x1f1) == '\x06') {
    uVar3 = *(undefined4 *)(iVar4 + 0xe4);
    iVar1 = DAT_80118bfc + (uint)*(byte *)(DAT_80118bf8 + 0x47) * 0x30;
    pcVar2 = DAT_80118c00;
LAB_80118b8c:
    (*pcVar2)(iVar1,uVar3);
  }
  else if (*(char *)(iVar4 + 0x1f1) == '\b') {
    uVar3 = *(undefined4 *)(iVar4 + 0xe4);
    iVar1 = DAT_80118c18 + (uint)*(byte *)(DAT_80118bf8 + 0x47) * 0x40;
    pcVar2 = DAT_80118c1c;
    goto LAB_80118b8c;
  }
  (*DAT_80118c08)(param_1,iVar4 + 0xe0,DAT_80118c04,iVar4 + 0xe0);
  if (*(char *)(iVar4 + 0x214) == '\0') {
    uVar3 = DAT_80118c20;
  }
  else {
    uVar3 = DAT_80118c10;
  }
  (*DAT_80118c0c)(param_1,uVar3);
  (*DAT_80118c14)(iVar4,0x21);
LAB_80118ae2:


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_80118c24(ushort *param_1)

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

  pcVar4 = DAT_80118fa8;
  pcVar6 = DAT_80118f88;
  pcVar3 = DAT_80118f58;
  uVar5 = (uint)*param_1;
  if (uVar5 == 0x807) {
    local_28[0] = 0xffff;
    iVar8 = (*DAT_80118fbc)(*(undefined2 *)((int)param_1 + 3),local_28);
    if (iVar8 != 0) goto LAB_80118c5c;
    iVar8 = (*DAT_80118fc0)(param_1,local_28[0]);
    uVar7 = *param_1;
    goto LAB_80118d86;
  }
  if (uVar5 < 0x808) {
    if (uVar5 == 0x403) {
      if (*DAT_80118f78 == '\0') {
LAB_80118d8e:
        pcVar6 = DAT_80118f78;
LAB_80118d90:
        *pcVar6 = '\x01';
        goto LAB_80118c5c;
      }
      if (*DAT_80118f78 != '\x02') goto LAB_80118c5c;
      iVar8 = (*DAT_80118f90)();
      if (iVar8 == 0) {
        (*DAT_80118f84)(DAT_80118f80,param_1,0x102);
        *DAT_80118f88 = '\x01';
      }
      uVar7 = 0x403;
    }
    else if (uVar5 < 0x404) {
      if (uVar5 == 0x401) {
        iVar8 = 0xc;
        if (1 < (byte)(*DAT_80118f50 - 1U)) {
          bVar1 = (byte)param_1[3];
          if (4 < bVar1) {
            *DAT_80118f64 = 5;
            cVar2 = (char)((((*DAT_80118f68 & 1) + 5) * (uint)bVar1) / 10);
            *(char *)(param_1 + 3) = cVar2;
            *DAT_80118f6c = bVar1 - cVar2;
            (*DAT_80118f70)();
          }
          (*DAT_80118f74)();
          if (*DAT_80118f78 == '\0') goto LAB_80118d8e;
          if (*DAT_80118f78 != '\x02') goto LAB_80118c5c;
          iVar8 = (*DAT_80118f7c)(param_1);
          if (iVar8 == 0) {
            (*DAT_80118f84)(DAT_80118f80,param_1,0x102);
            *DAT_80118f88 = '\x01';
          }
        }
        uVar7 = 0x401;
        goto LAB_80118d86;
      }
      if (((uVar5 != 0x402) || (*DAT_80118f78 != '\x02')) || (*DAT_80118f88 == '\0'))
      goto LAB_80118c5c;
      (*DAT_80118fb0)(DAT_80118f80,0,0x102);
      *pcVar6 = '\0';
      iVar8 = 0;
      uVar7 = 0x402;
    }
    else {
      if (uVar5 != 0x408) {
        if (uVar5 == 0x419) {
          (*DAT_80118f98)();
          goto LAB_80118c5c;
        }
        if (uVar5 != 0x405) goto LAB_80118c5c;
        if (1 < (byte)(*DAT_80118f50 - 1U)) {
          (*DAT_80118f98)();
          *DAT_80118f9c = 1;
          (*DAT_80118fa0)();
          if (*DAT_80118f78 == '\0') {
            *DAT_80118f78 = '\x02';
          }
          else if (*DAT_80118f78 == '\x01') {
            iVar8 = (*DAT_80118fa4)(param_1);
            if (iVar8 == 0) {
              local_20 = iVar8;
              (*DAT_80118f84)(DAT_80118f80,param_1,0x102);
              *DAT_80118fa8 = '\x01';
              iVar8 = local_20;
            }
            (*DAT_80118f8c)(0x405,iVar8);
          }
          goto LAB_80118c5c;
        }
        iVar8 = 0xc;
        uVar7 = 0x405;
LAB_80118d86:
        (*DAT_80118f8c)(uVar7,iVar8);
        goto LAB_80118c5c;
      }
      if ((*DAT_80118f78 != '\x01') || (*DAT_80118fa8 == '\0')) goto LAB_80118c5c;
      (*DAT_80118fb0)(DAT_80118f80,0,0x102);
      *pcVar4 = '\0';
      iVar8 = 0;
      uVar7 = 0x408;
    }
    goto LAB_80118dcc;
  }
  if ((uVar5 ^ 0xc1e) == 0) {
    if ((*(byte *)(DAT_80118f54 + 0x16a) & 1) != 0) {
      local_14 = DAT_80118f54;
      local_1c = DAT_80118f58;
      local_18 = uVar5 ^ 0xc1e;
      (*DAT_80118f58)(0);
      local_20 = (*DAT_80118fb4)(param_1);
      (*local_1c)(*(undefined1 *)(local_14 + 0x16a));
      (*DAT_80118f94)(*param_1,local_20,0,0,local_18);
    }
    goto LAB_80118c5c;
  }
  if (uVar5 < 0xc1f) {
    if (uVar5 != 0xc1a) {
      if (((code *)(uVar5 ^ 0xc1c) != (code *)0x0) || ((*(byte *)(DAT_80118f54 + 0x16a) & 2) == 0))
      goto LAB_80118c5c;
      local_18 = DAT_80118f54;
      local_1c = (code *)(uVar5 ^ 0xc1c);
      (*DAT_80118f58)(0);
      local_20 = (*DAT_80118f5c)(param_1);
      (*pcVar3)(*(undefined1 *)(local_18 + 0x16a));
      iVar8 = local_20;
      goto LAB_80118cea;
    }
    if (1 < (byte)(*DAT_80118f50 - 1U)) {
      if ((*(byte *)((int)param_1 + 3) & 1) != 0) {
        (*DAT_80118fb8)();
      }
      goto LAB_80118c5c;
    }
    iVar8 = 0xc;
    uVar7 = 0xc1a;
  }
  else if (uVar5 == 0xc84) {
    iVar8 = (*DAT_80118fc4)();
LAB_80118cea:
    uVar7 = *param_1;
  }
  else {
    if (uVar5 != 0x100e) {
      if (uVar5 != 0xc3f) goto LAB_80118c5c;
      pcVar6 = DAT_80118f60;
      goto LAB_80118d90;
    }
    iVar8 = (*DAT_80118fac)();
    uVar7 = 0x100e;
  }
LAB_80118dcc:
  (*DAT_80118f94)(uVar7,iVar8,0);
LAB_80118c5c:


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_80119034(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = DAT_801190d8;
  if (*(char *)(DAT_801190d8 + 0x13) != '\0') {
    (*DAT_801190e4)((-(uint)*DAT_801190e0 >> 0x1f) << 4 |
                    (*DAT_801190d0 >> 5 & 1) << 3 | *(byte *)(DAT_801190d4 + 0x1d0) & 1 |
                    (*(byte *)(DAT_801190d8 + 0x45) & 1) << 5 |
                    (*(byte *)(DAT_801190d8 + 0x41) & 1) << 2 | (*DAT_801190dc & 1) << 6,
                    (DAT_801190e0[8] < 2 ^ 1) << 7);
    (*(code *)*DAT_801190ec)(0x21a,*DAT_801190e8 | 1);
    *(undefined1 *)(iVar1 + 0x13) = 0;
  }


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

undefined4 FUN_801190f0(undefined4 *param_1)

{
  (*DAT_8011911c)(4,0xfe,0x1032,0x4672,1,PTR_DAT_80119118,*param_1);

  return 0;
}

uint FUN_80119120(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 4);
  if (*(char *)(param_1 + 3) == '\x01') {
    uVar1 = (*(code *)*DAT_8011919c)(uVar1 >> 8 & 1,(int)uVar1 >> 1 & 0x3fU | 0x40,1);
  }
  else if (*(char *)(param_1 + 3) == '\x03') {
    uVar1 = (uint)*(ushort *)((uVar1 & 0xffff) + DAT_801191a0);
  }
  else {
    uVar1 = (*DAT_80119198)(param_1);
  }
  (*DAT_801191a8)(4,0xfe,0x16ce,0x2f24,2,PTR_DAT_801191a4,*(undefined1 *)(param_1 + 3),uVar1);

  return uVar1;
}

void FUN_801191b2(int param_1)

{
  int in_v0;
  uint uVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;

  uVar2 = *(uint *)(in_v0 + 4);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(char *)(param_1 + 3) == '\x01') {
    (*(code *)*DAT_80119238)(uVar1 >> 8 & 1,(int)uVar1 >> 1 & 0x3fU | 0x40,1,uVar2 & 0xffff);
  }
  else if (*(char *)(param_1 + 3) == '\x03') {
    *(short *)((uVar1 & 0xffff) + DAT_80119244) = (short)uVar2;
  }
  else {
    (*DAT_80119234)();
  }
  (*DAT_80119240)(2,0xfe,0x1700,0x2f25,2,PTR_DAT_8011923c,*(undefined1 *)(param_1 + 3),uVar2);


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_80119248(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;

  pcVar1 = DAT_80119270;
  iVar2 = (*DAT_80119270)(2);
  if ((iVar2 != 0) && (iVar2 = (*pcVar1)(1), iVar2 != 0)) {
    (*DAT_80119274)(param_1);
  }

  return;
}

uint FUN_80119278(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = (*DAT_80119344)();
  iVar1 = DAT_80119348;
  uVar4 = (uint)(*(char *)(DAT_80119348 + 0x3c) != '\0');
  if (*(char *)(DAT_8011934c + 0x16f) != '\0' || *(char *)(DAT_8011934c + 0x171) != '\0') {
    uVar4 = 3;
  }
  if (*(int *)(DAT_8011934c + 0x10) != 0) {
    uVar4 = uVar4 | 4;
  }
  uVar3 = -(uint)(byte)(*(byte *)(DAT_80119348 + 0x10) | *(byte *)(DAT_80119348 + 0xe) |
                       *(byte *)(DAT_80119348 + 0xf)) >> 0x1f;
  (*DAT_80119350)(uVar2);

  return uVar4 & 0xfffffffe | uVar3 << 3 | uVar3 | uVar4 & 1 |
         (-(uint)*(byte *)(DAT_80119354 + 3) >> 0x1f) << 4 |
         (-(uint)*(byte *)(iVar1 + 0xf) >> 0x1f) << 5 |
         (-(uint)*(byte *)(iVar1 + 0x10) >> 0x1f) << 6 |
         (-(uint)*(byte *)(iVar1 + 0xe) >> 0x1f) << 7;
}

uint FUN_80119358(void)

{
  undefined4 uVar1;
  uint uVar2;

  uVar1 = (*DAT_801193b4)();
  uVar2 = (uint)*(ushort *)(DAT_801193b8 + 6);
  if (0xf < uVar2) {
    uVar2 = 0xf;
  }
  uVar2 = uVar2 & 0xf | (*(byte *)(DAT_801193b8 + 0x3f) & 1) << 5;
  if ((*(int *)(DAT_801193bc + 0x10) == 2) && (*(byte *)(DAT_801193b8 + 0x3f) == 0)) {
    uVar2 = uVar2 | 0xffffff80;
  }
  (*DAT_801193c0)(uVar1);

  return (-(uint)*DAT_801193c4 >> 0x1f) << 4 | uVar2 & 0xff;
}

void FUN_801193c8(void)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;

  uVar2 = 0;
  do {
    iVar1 = DAT_8011943c + uVar2 * 700;
    if (((*(char *)(iVar1 + 0xcf) == '\x01') && (*(char *)(iVar1 + 0x206) != '\0')) &&
       (iVar1 = (*DAT_80119440)(*(undefined2 *)(iVar1 + 0x254)), iVar1 == 0)) break;
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 10);


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_80119444(void)

{
  (*DAT_80119454)();

  return;
}

void FUN_80119458(void)

{
  (*(code *)*DAT_801194a0)(0x1a6,0x2a0);
  if (*(char *)(DAT_801194a4 + 0x10b) == '\0') {
    (*DAT_801194b0)(5,0xfe,0x840,0x23ac,1,PTR_DAT_801194ac,*DAT_801194a8);
  }

  return;
}

void FUN_801194b4(void)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int *piVar4;

  uVar1 = DAT_80119560;
  (*DAT_8011955c)();
  pcVar2 = DAT_80119564;
  (*DAT_80119564)(uVar1,0,0x20);
  (*pcVar2)(DAT_80119568,0xff,0x16);
  puVar3 = DAT_8011956c;
  DAT_8011956c[0x12] = uVar1;
  piVar4 = DAT_80119578;
  if ((*(uint *)(DAT_80119570 + 0xd8) & DAT_80119574) != 0) {
    if (*DAT_80119578 != -1) {
      (*DAT_8011957c)(DAT_80119578);
    }
    (*DAT_80119584)(1,DAT_80119578,DAT_80119580,0,0);
    (*DAT_80119588)(*piVar4,*puVar3);
    if (*(char *)(DAT_8011958c + 0x10b) == '\0') {
      (*DAT_80119594)(2,0xfe,0x573,0x2ee5,1,PTR_DAT_80119590,*piVar4);
    }
    (*DAT_80119598)();
  }

  return;
}

void FUN_8011959c(int param_1)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  code *UNRECOVERED_JUMPTABLE;

  puVar1 = DAT_801195f0;
  if (((*DAT_801195f0 & 1) != 0) && ((ushort)DAT_801195f0[1] == (ushort)*(byte *)(param_1 + 0x2c)))
  {
    *(short *)((int)DAT_801195f0 + 10) = *(short *)((int)DAT_801195f0 + 10) + 1;
    uVar3 = (*(code *)*DAT_801195f4)(2);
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


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_801195f8(int param_1,int param_2,ushort param_3)

{
  code *UNRECOVERED_JUMPTABLE;

  if ((((*(char *)(param_1 + 0x2e) == '\x02') && (*(char *)(param_1 + 0x2c) != -1)) &&
      (*(char *)(param_1 + 0x30) == *(char *)(DAT_80119648 + param_2 * 700 + 0xd7))) &&
     ((ushort)((param_3 >> 4) << 0xc) == *(short *)(param_1 + 0x28))) {
    (*DAT_8011964c)();
  }


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_80119650(int param_1,int param_2)

{
  short *psVar1;
  uint *puVar2;

  puVar2 = DAT_801196a0;
  if (((*DAT_801196a0 & 1) != 0) && ((ushort)DAT_801196a0[1] == (ushort)*(byte *)(param_1 + 0x2c)))
  {
    if (param_2 == 1) {
      *(short *)(DAT_801196a0 + 3) = (short)DAT_801196a0[3] + 1;
      if (*(char *)(param_1 + 0x2f) == '\x02') {
        puVar2[4] = (uint)*(ushort *)(*(int *)(param_1 + 0x3c) + 2) + puVar2[4];
      }
      *(undefined1 *)((int)puVar2 + 6) = 0;
      return;
    }
    if (*(byte *)((int)DAT_801196a0 + 6) < *(byte *)(param_1 + 0x32)) {
      psVar1 = (short *)((int)DAT_801196a0 + 0xe);
      *(byte *)((int)DAT_801196a0 + 6) = *(byte *)(param_1 + 0x32);
      *(short *)((int)puVar2 + 0xe) = *psVar1 + 1;
    }
  }
  return;
}

void FUN_801196a4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *UNRECOVERED_JUMPTABLE;

  if (param_2 == 1) {
    (*DAT_801196d8)(*(undefined4 *)(param_1 + 0x14),param_3);
  }
  (*DAT_801196dc)(param_1,param_2,param_3,param_4);


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_801196e0(void)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;

  uVar1 = DAT_80119710;
  if (*DAT_8011970c == '\0') {
    iVar3 = (*DAT_80119714)(2);
    bVar2 = iVar3 != 0;
  }
  else {
    bVar2 = true;
  }
  *(bool *)uVar1 = bVar2;


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_80119718(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;

  iVar3 = DAT_801197e0;
  *(undefined4 *)(DAT_801197d8 + 0x6c) = DAT_801197dc;
  uVar2 = *(uint *)(iVar3 + 0xe4) | DAT_801197e4;
  *(char *)(iVar3 + 0xe5) = (char)(uVar2 >> 8);
  *(char *)(iVar3 + 0xe6) = (char)(uVar2 >> 0x10);
  puVar1 = DAT_801197e8;
  *(char *)(iVar3 + 0xe4) = (char)uVar2;
  *(char *)(iVar3 + 0xe7) = (char)(uVar2 >> 0x18);
  *puVar1 = *puVar1 | 0x4000;
  (*DAT_801197ec)();
  (*(code *)*DAT_801197f4)(0x21a,*DAT_801197f0 | 1);
  if ((*(byte *)(iVar3 + 0x1cf) & 1) != 0) {
    (*DAT_801197f8)(8);
  }
  iVar3 = (*DAT_801197fc)(0x8000);
  if (iVar3 == 0) {
    (*DAT_801197f8)(0x8000);
    uVar2 = (*DAT_80119800)(0x1064,2);
    (*DAT_8011980c)(0x1064,DAT_80119808 | uVar2 & DAT_80119804,2);
  }

  return;
}

void FUN_80119810(void)

{
  undefined2 *puVar1;

  (*DAT_80119840)();
  puVar1 = DAT_80119844;
  *DAT_80119844 = 10;
  puVar1[1] = 0x28;
  puVar1[2] = 0x50;
  puVar1[3] = 0x50;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  *(undefined2 *)(DAT_80119848 + 0x16) = 0;

  return;
}

void FUN_8011984c(void)

{
  if (*DAT_80119874 != -1) {
    *(undefined4 *)(DAT_80119878 + *DAT_80119874 * 0x1c + 0xc) = DAT_8011987c;
  }
  (*DAT_80119880)();

  return;
}

void FUN_80119884(void)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;

  uVar1 = (*DAT_801198c8)();
  uVar3 = (uint)(*(byte *)(DAT_801198cc + 0x1dc) | *(byte *)(DAT_801198d0 + 0x16e));
  if ((uVar1 >> 0x10 & 1) != -uVar3 >> 0x1f) {
    pcVar2 = DAT_801198d8;
    if (uVar3 == 0) {
      pcVar2 = DAT_801198dc;
    }
    (*pcVar2)(DAT_801198d4);
  }

  return;
}

void FUN_801198e4(void)

{
  undefined4 *puVar1;

  puVar1 = DAT_80119900;
  *DAT_80119900 = DAT_80119904;
  puVar1[1] = DAT_80119908;
  puVar1[2] = PTR_LAB_80119020_1_8011990c;
  puVar1[3] = DAT_80119910;
  puVar1[4] = DAT_80119914;
  puVar1[5] = DAT_80119918;
  return;
}

void FUN_8011991c(void)

{
  code *pcVar1;
  int iVar2;

  *DAT_801199bc = DAT_801199c0;
  *DAT_801199c4 = DAT_801199c8;
  *DAT_801199cc = PTR_LAB_801191ac_1_801199d0;
  *DAT_801199d4 = DAT_801199d8;
  *DAT_801199e0 = DAT_801199dc;
  (*DAT_801199e4)();
  *DAT_801199e8 = DAT_801199ec;
  *DAT_801199f0 = DAT_801199f4;
  *DAT_801199f8 = DAT_801199fc;
  *DAT_80119a00 = 0;
  *DAT_80119a04 = 0;
  *DAT_80119a0c = PTR_LAB_80118fc8_1_80119a08;
  pcVar1 = DAT_80119a10;
  *DAT_80119a14 = DAT_80119a18;
  (*pcVar1)();
  *DAT_80119a1c = PTR_LAB_8011a4cc_1_80119a20;
  (*pcVar1)();
  *DAT_80119a24 = 0;
  *DAT_80119a28 = 0xffff;
  *(undefined1 *)(DAT_80119a2c + 0x42) = 0;
  iVar2 = DAT_80119a30;
  *(undefined2 *)(DAT_80119a30 + 0x26) = 7;
  *(undefined2 *)(iVar2 + 0x28) = 7;
  *DAT_80119a34 = DAT_80119a38;
  *DAT_80119a3c = PTR_LAB_8011c9ec_1_80119a40;
  *DAT_80119a44 = DAT_80119a48;
  *DAT_80119a4c = DAT_80119a50;
  *DAT_80119a54 = 0;

  return;
}

void FUN_80119a58(int param_1)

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
    local_1c = CONCAT13(*(byte *)(DAT_80119b18 + 10) & 0xf |
                        (*(byte *)(DAT_80119b14 + 0x1cf) & 1) << 4,
                        CONCAT12((char)*DAT_80119b10,*DAT_80119b0c));
  }
  else {
    uVar3 = uVar2 - 0x1e & 0xff;
    if ((2 < uVar3) || (*(char *)(param_1 + 4) != '\x01')) goto LAB_80119af8;
    iVar4 = uVar3 * 4 + DAT_80119b04;
    cVar5 = '\0';
    if (iVar4 != 0) {
      cVar5 = '\x04';
      if (uVar2 != 0x1e) {
        cVar5 = uVar2 == 0x1f;
      }
      local_18 = uVar2;
      (*DAT_80119b08)(&local_1c,iVar4,cVar5);
      bVar1 = (byte)local_18;
    }
  }
  local_20 = CONCAT13(cVar5 << 4,CONCAT12(bVar1,CONCAT11(*(byte *)(param_1 + 1) & 0xf0,0x30)));
  (*(code *)*DAT_80119b1c)(2,local_20,local_1c);
LAB_80119af8:


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_80119b20(uint param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  uVar1 = DAT_80119b40;
  if (*DAT_80119b3c != param_1) {
    *DAT_80119b3c = (byte)param_1;
    (*DAT_80119b44)(0x27,uVar1);
  }


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_80119b48(int param_1)

{
  if (3 < param_1 - 4U) {
    param_1 = 7;
  }
  *(short *)(DAT_80119b58 + 0x28) = (short)param_1;
  return;
}

void FUN_80119b5c(uint param_1)

{
  int iVar1;
  undefined *puVar2;
  code *pcVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = DAT_80119bc4;
  if (*(ushort *)(DAT_80119bc4 + 0x26) != param_1) {
    uVar4 = (*(code *)*DAT_80119bc8)(0,0x45,1);
    (*(code *)*DAT_80119bcc)(0,0x45,1,(param_1 & 7) << 6 | uVar4 & 0xfe3f);
    pcVar3 = DAT_80119bd4;
    puVar2 = PTR_DAT_80119bd0;
    *(short *)(iVar1 + 0x26) = (short)param_1;
    (*pcVar3)(4,0xfe,0xdd3,0x4679,1,puVar2,param_1);
  }


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_80119be4(int param_1)

{
  int iVar1;

  iVar1 = DAT_80119c00 + param_1 * 6;
  *(undefined2 *)(iVar1 + 0xe) = 0xff;
  *(undefined2 *)(iVar1 + 0x10) = 0xffff;
  *(undefined1 *)(iVar1 + 0x12) = 0;
  return;
}

void FUN_80119c04(void)

{
  code *extraout_v1;
  code *extraout_v1_00;
  code *extraout_v1_01;

  (*DAT_80119c30)();
  (*DAT_80119c34)(0);
  (*extraout_v1)(1);
  (*extraout_v1_00)(2);
  (*extraout_v1_01)(3);
  *DAT_80119c38 = 0xff;

  return;
}

void FUN_80119c3c(uint param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  ushort local_20 [4];
  int local_18;

  uVar2 = 0;
  while( true ) {
    local_18 = DAT_80119c94 + uVar2 * 6;
    iVar1 = (*DAT_80119c98)(*(undefined2 *)(local_18 + 0x10),local_20);
    if ((iVar1 != 0xff) && (local_20[0] == param_1)) break;
    uVar2 = uVar2 + 1 & 0xff;
    if (3 < uVar2) {
LAB_80119c76:


      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
  }
  *param_2 = *(undefined1 *)(local_18 + 0x12);
  goto LAB_80119c76;
}

void FUN_80119c9c(void)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_20 [4];
  uint local_18;

  iVar1 = DAT_80119d00;
  *(undefined2 *)(DAT_80119d00 + 0x10) = *(undefined2 *)(DAT_80119cfc + 6);
  iVar5 = DAT_80119d04;
  *(undefined2 *)(iVar1 + 0x16) = *(undefined2 *)(DAT_80119d04 + 8);
  uVar2 = *(undefined2 *)(iVar5 + 0xc);
  *(undefined2 *)(iVar1 + 0x1c) = *(undefined2 *)(iVar5 + 10);
  *(undefined2 *)(iVar1 + 0x22) = uVar2;
  uVar4 = 0;
  do {
    iVar5 = iVar1 + uVar4 * 6;
    if (*(short *)(iVar5 + 0x10) == -1) {
      *(undefined1 *)(iVar5 + 0x12) = 0;
      uVar2 = 0xff;
LAB_80119cd2:
      *(undefined2 *)(iVar5 + 0xe) = uVar2;
    }
    else {
      local_18 = uVar4;
      iVar3 = (*DAT_80119d08)(*(short *)(iVar5 + 0x10),local_20);
      uVar4 = local_18;
      if (iVar3 != 0xff) {
        uVar2 = local_20[0];
        goto LAB_80119cd2;
      }
    }
    uVar4 = uVar4 + 1 & 0xff;
    if (3 < uVar4) {


      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
  } while( true );
}

void FUN_80119d0c(undefined4 param_1)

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

  iVar2 = (*DAT_80119dc8)(param_1,local_20);
  pcVar1 = DAT_80119dd0;
  if ((iVar2 != 0xff) &&
     (iVar2 = DAT_80119dcc + (uint)local_20[0] * 700, *(short *)(iVar2 + 0x7c) == 0)) {
    local_18 = *(uint *)(iVar2 + 0x34);
    uVar3 = (*DAT_80119dd0)(0x26,0);
    if ((uVar3 & local_18) == 0) {
      local_28[0] = 0x25;
      local_26 = *(undefined1 *)(DAT_80119dd4 + 0x145);
      local_25 = (undefined1)*(undefined2 *)(DAT_80119dd8 + 0xa4);
      local_24 = (undefined1)((ushort)*(undefined2 *)(DAT_80119dd8 + 0xa4) >> 8);
      local_23 = (undefined1)*DAT_80119ddc;
      local_22 = (undefined1)((ushort)*DAT_80119ddc >> 8);
      (*DAT_80119de0)(local_20[0],local_28,7,3,100,0);
      uVar3 = (*pcVar1)(0x26,0);
      *(uint *)(iVar2 + 0x30) = uVar3 | *(uint *)(iVar2 + 0x30);
      (*DAT_80119de8)(4,0xfe,0xef2,0x2f22,2,PTR_DAT_80119de4,0x25,param_1);
    }
  }

  return;
}

bool FUN_80119dec(undefined4 param_1,uint param_2)

{
  int iVar1;
  ushort local_10 [4];

  iVar1 = (*DAT_80119e14)(param_1,local_10);

  return iVar1 == 0 && local_10[0] == param_2;
}

bool FUN_80119e18(ushort *param_1,int param_2)

{
  bool bVar1;

  bVar1 = *(char *)(DAT_80119e48 + param_2 * 700 + 0xb7) == '\x02';
  if (bVar1) {
    *param_1 = *param_1 & 0xddfb | 0x1102;
  }
  return bVar1;
}

void FUN_80119e4c(void)

{
  (*DAT_80119e5c)(0);

  return;
}

void FUN_80119e60(uint *param_1)

{
  int iVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  code *UNRECOVERED_JUMPTABLE;

  puVar2 = DAT_80119f04;
  iVar1 = DAT_80119efc;
  if ((*param_1 & 0x202) == 0x202) {
    *(undefined2 *)(DAT_80119efc + 8) = 0xff;
    if (*(char *)(DAT_80119f00 + 0xe) != '\0') {
      *(undefined2 *)(iVar1 + 8) = 2;
    }
  }
  else {
    *(undefined4 *)(DAT_80119efc + 8) = 0;
    puVar3 = DAT_80119f08;
    (*(code *)*DAT_80119f08)(0x11c,*puVar2 & 0xfbff);
    (*(code *)*puVar3)(0x120,*DAT_80119f0c & 0xff7f);
    puVar4 = PTR_DAT_80119f10;
    *(undefined1 *)(iVar1 + 0xc) = 0;
    (*DAT_80119f14)(5,0xfe,0x10d5,0x4685,1,puVar4,0);
    (*DAT_80119f14)(5,0xfe,0x10dc,0x2f1c,1,puVar4,*(undefined2 *)(iVar1 + 8));
  }


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_80119f4c(uint *param_1)

{
  undefined2 uVar1;

  uVar1 = 7;
  if ((*param_1 & 0x10) != 0) {
    uVar1 = *(undefined2 *)(DAT_80119f6c + 0x28);
  }
  (*DAT_80119f70)(uVar1);

  return;
}

void FUN_80119f74(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;

  if ((*(byte *)(DAT_80119fe8 + 0x1cf) & 1) == 0) {
    return;
  }
  uVar1 = (*DAT_80119fec)();
  uVar2 = (*DAT_80119ff0)(0x2000);
  if ((uVar1 & 0x2000) != uVar2) {
    if ((*param_1 & 0x2000) == 0) {
      (*DAT_8011a004)(0x2000);
      pcVar3 = DAT_8011a008;
    }
    else {
      (*DAT_80119ff4)();
      (*DAT_80119ffc)(4,0xfe,0x117c,0x2f29,1,PTR_DAT_80119ff8,1);
      pcVar3 = DAT_8011a000;
    }
    (*pcVar3)();
  }

  return;
}

void FUN_80119f80(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;

  uVar1 = (*DAT_80119fec)();
  uVar2 = (*DAT_80119ff0)(0x2000);
  if ((uVar1 & 0x2000) != uVar2) {
    if ((*param_1 & 0x2000) == 0) {
      (*DAT_8011a004)(0x2000);
      pcVar3 = DAT_8011a008;
    }
    else {
      (*DAT_80119ff4)();
      (*DAT_80119ffc)(4,0xfe,0x117c,0x2f29,1,PTR_DAT_80119ff8,1);
      pcVar3 = DAT_8011a000;
    }
    (*pcVar3)();
  }

  return;
}

void FUN_8011a00c(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1 >> 0xc & 1;
  *DAT_8011a040 = (char)uVar1;
  (*DAT_8011a048)(4,0xfe,0x11be,0x4684,1,PTR_DAT_8011a044,uVar1);

  return;
}

void FUN_8011a04c(uint *param_1)

{
  *(byte *)(DAT_8011a06c + 1) =
       (byte)(((*param_1 & 0x7fffffff) >> 0xe & 1) << 1) | *(byte *)(DAT_8011a06c + 1) & 0xfd;
  return;
}

void FUN_8011a070(uint *param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = (*DAT_8011a0cc)();
  uVar2 = (*DAT_8011a0d0)(0x800);
  if ((uVar1 & 0x800) != uVar2) {
    if ((*param_1 & 0x800) == 0) {
      (*DAT_8011a0e0)(0x800);
    }
    else {
      (*DAT_8011a0d4)();
      (*DAT_8011a0dc)(4,0xfe,0x11a2,0x2f23,1,PTR_DAT_8011a0d8,1);
    }
  }

  return;
}

bool FUN_8011a0e4(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  iVar2 = DAT_8011a198;
  iVar4 = 0x7fff;
  uVar3 = 0;
  do {
    iVar6 = DAT_8011a18c + uVar3 * 700;
    if ((*(char *)(iVar6 + 0xcf) == '\x01') &&
       (iVar6 = (int)*(short *)(iVar6 + 0x88), iVar6 < iVar4)) {
      iVar4 = iVar6;
    }
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 10);
  uVar3 = 0;
  do {
    if ((((int)(uint)*(ushort *)(DAT_8011a190 + 0x1d2) >> (uVar3 & 0x1f) & 1U) != 0) &&
       (iVar6 = (int)*(short *)(*(int *)(DAT_8011a190 + (uVar3 + 0x80) * 4) + 0x70), iVar6 < iVar4))
    {
      iVar4 = iVar6;
    }
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 0xb);
  iVar6 = (iVar4 / 0x10 + (uint)*(ushort *)(DAT_8011a194 + 0xc)) * 0x10000;
  iVar4 = (int)*(short *)(DAT_8011a198 + 4);
  if (iVar6 >> 0x10 != 0xff) {
    iVar4 = (int)(short)((ushort)((uint)iVar6 >> 0x10) & 0xff);
  }
  uVar3 = iVar4 - *(short *)(DAT_8011a198 + 4);
  uVar5 = (int)uVar3 >> 0x1f;
  bVar1 = 5 < (int)((uVar3 ^ uVar5) - uVar5);
  *(short *)(DAT_8011a198 + 6) = (short)iVar4;
  if (bVar1) {
    *(short *)(iVar2 + 4) = (short)iVar4;
  }
  return bVar1;
}

void FUN_8011a19c(byte *param_1)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  ushort local_10 [4];

  (*DAT_8011a234)();
  iVar2 = DAT_8011a23c;
  iVar4 = DAT_8011a238;
  param_1[2] = (*(uint *)(DAT_8011a238 + 0x10) & 3) != 0;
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
  *param_1 = bVar3 | bVar5 | bVar1 | *(char *)(DAT_8011a240 + 10) << 4 | bVar6;
  param_1[9] = 1;
  iVar4 = (*DAT_8011a244)(*(undefined2 *)(iVar2 + 10),local_10);
  if ((iVar4 == 0xff) || (*(char *)(DAT_8011a248 + (uint)local_10[0] * 700 + 0x206) == '\x01')) {
    param_1[9] = 0;
  }

  return;
}

uint FUN_8011a24c(byte *param_1)

{
  return (-(uint)(param_1[9] ^ *(byte *)(DAT_8011a33c + 0x44)) >> 0x1f) << 10 |
         (-(uint)(param_1[7] ^ *(byte *)(DAT_8011a33c + 0x43)) >> 0x1f) << 8 |
         (param_1[4] & 1) << 4 |
         -(uint)(param_1[1] ^ *(byte *)(DAT_8011a33c + 0x3c)) >> 0x1f |
         (-(uint)(param_1[2] ^ *(byte *)(DAT_8011a33c + 0x3d)) >> 0x1f) << 1 |
         (-(uint)(*param_1 ^ *(byte *)(DAT_8011a33c + 0x3e)) >> 0x1f) << 3 |
         (-(uint)(param_1[10] ^ *(byte *)(DAT_8011a33c + 0x45)) >> 0x1f) << 5 |
         (param_1[8] & 1) << 9 | (uint)(param_1[5] == 1) << 6 | (uint)(param_1[6] == 1) << 7 |
         (*(byte *)(*(int *)(param_1 + 0xc) + 4) & 1) << 0xc;
}

void FUN_8011a340(undefined1 *param_1)

{
  int iVar1;

  (*DAT_8011a364)();
  iVar1 = DAT_8011a368;
  *(undefined1 *)(DAT_8011a368 + 0x3e) = *param_1;
  *(undefined1 *)(iVar1 + 0x44) = param_1[9];

  return;
}

void FUN_8011a36c(void)

{
  (*DAT_8011a37c)();

  return;
}

void FUN_8011a380(void)

{
  (*DAT_8011a390)();

  return;
}

void FUN_8011a394(byte *param_1,undefined4 param_2)

{
  uint *puVar1;
  uint *puVar2;
  code *UNRECOVERED_JUMPTABLE;

  puVar1 = DAT_8011a3fc;
  if ((*param_1 == 0) && ((*DAT_8011a3fc & 1) != 0)) {
    (*DAT_8011a404)(param_2,DAT_8011a400,0xc);
    puVar2 = puVar1 + (uint)*param_1 * 4 + 1;
    *puVar2 = 0;
    puVar2[2] = 0;
    puVar2[1] = 0;
    puVar2[3] = 0;
    *(undefined1 *)((int)puVar1 + (uint)*param_1 * 0x10 + 9) = 0xff;
    *puVar1 = ~(1 << (*param_1 & 0x1f)) & *puVar1;
  }


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

undefined4 FUN_8011a408(undefined2 param_1)

{
  uint *puVar1;
  uint uVar2;

  puVar1 = DAT_8011a42c;
  uVar2 = *DAT_8011a42c;
  if (uVar2 == 1) {
    return 0xff;
  }
  if ((uVar2 & 1) == 0) {
    *DAT_8011a42c = uVar2 | 1;
    *(undefined2 *)(puVar1 + 1) = param_1;
    return 0;
  }
  return 0xff;
}

void FUN_8011a430(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 local_10 [6];

  iVar2 = (*DAT_8011a464)(DAT_8011a468,param_1);
  if ((iVar2 != 0) &&
     (iVar2 = (*DAT_8011a470)(*(undefined2 *)(DAT_8011a46c + 10),local_10), iVar2 != 0xff)) {
    uVar1 = (*DAT_8011a474)(local_10[0]);
    *DAT_8011a468 = uVar1;
  }

  return;
}

void FUN_8011a478(undefined1 param_1)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;

  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  (*DAT_8011a4c4)(&local_20);
  local_14 = CONCAT13((char)((uint)local_20 >> 0x10),CONCAT12(param_1,0x639));
  local_10 = CONCAT22((undefined2)local_20,CONCAT11((char)((uint)local_1c >> 0x10),(char)local_1c));
  (*(code *)*DAT_8011a4c8)(2,local_14,local_10);

  return;
}

undefined4 FUN_8011a50a(void)

{
  (*DAT_8011a53c)(2);
  (*DAT_8011a540)(0x200);

  return 0;
}

void FUN_8011a544(void)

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

  iVar5 = (*DAT_8011a5e0)(*(undefined2 *)(DAT_8011a5dc + 10),local_14);
  pcVar2 = DAT_8011a5e4;
  if (iVar5 == 0xff) {
    if (*DAT_8011a5e4 != '\0') {
      (*DAT_8011a5f8)(DAT_8011a5ec,auStack_20);
      pcVar4 = DAT_8011a5f4;
      puVar3 = PTR_DAT_8011a5f0;
      *pcVar2 = '\0';
      (*pcVar4)(5,0xfe,0x1727,0x4686,1,puVar3,0);
    }
  }
  else if (*DAT_8011a5e4 == '\0') {
    iVar5 = (*DAT_8011a5e8)(local_14[0]);
    *DAT_8011a5ec = (char)iVar5;
    pcVar4 = DAT_8011a5f4;
    puVar3 = PTR_DAT_8011a5f0;
    bVar1 = iVar5 != 0xff;
    if (bVar1) {
      *pcVar2 = '\x01';
      uVar8 = 0x4686;
      uVar7 = 0x171c;
      uVar6 = 1;
    }
    else {
      uVar8 = 0x4687;
      uVar7 = 0x1717;
      uVar6 = 2;
    }
    (*pcVar4)(uVar6,0xfe,uVar7,uVar8,bVar1,puVar3,bVar1);
  }

  return;
}

void FUN_8011a5fc(void)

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
  uVar5 = (*DAT_8011a6fc)();
  puVar3 = local_1c;
  local_24 = local_24 & 0xffffff00;
  *(undefined1 *)(local_1c + 1) = 0;
  iVar6 = DAT_8011a700;
  if ((uVar5 & 1) != 0) {
    if (*(int *)(DAT_8011a700 + 4) != 0) {
      local_24 = CONCAT31(local_24._1_3_,1);
      *(undefined2 *)(DAT_8011a700 + 6) = *(undefined2 *)(DAT_8011a700 + 4);
    }
    iVar7 = *(int *)(iVar6 + 0x48);
    *(undefined2 *)(iVar6 + 4) = 0;
    cVar1 = *(char *)(iVar7 + 0x1e);
    if (*(char *)(iVar7 + 0x1f) != cVar1) {
      *(undefined1 *)(puVar3 + 1) = 1;
      *(char *)(iVar7 + 0x1f) = cVar1;
      (*DAT_8011a708)(4,0xfe,0x654,0x4c32,1,PTR_DAT_8011a704,cVar1);
    }
    *(undefined1 *)(iVar7 + 0x1e) = 0;
  }
  uVar4 = (*DAT_8011a70c)(uVar5);
  uVar2 = local_24;
  iVar6 = DAT_8011a700;
  local_20 = CONCAT31(local_20._1_3_,uVar4);
  if ((uVar5 & 4) == 0) {
    local_24._0_2_ = (ushort)(byte)local_24;
  }
  else {
    local_24._0_2_ = CONCAT11(1,(byte)local_24);
    *(undefined1 *)(DAT_8011a700 + 0x41) = 0;
    *(undefined2 *)(iVar6 + 0x1a) = 0xffff;
  }
  iVar6 = DAT_8011a700;
  local_24._3_1_ = SUB41(uVar2,3);
  if ((uVar5 & 8) == 0) {
    local_24._0_3_ = (uint3)(ushort)local_24;
  }
  else {
    local_24._0_3_ = CONCAT12(1,(ushort)local_24);
    *(undefined1 *)(DAT_8011a700 + 0x42) = 0;
    *(undefined2 *)(iVar6 + 0x1c) = 0xffff;
  }
  (*DAT_8011a710)(&local_28);
  iVar6 = (*DAT_8011a714)(&local_28);
  (*DAT_8011a718)(&local_28);
  if (iVar6 != 0) {
    (*DAT_8011a71c)(0x27,iVar6);
  }
  (*DAT_8011a720)();
  (*DAT_8011a724)();

  return;
}

void FUN_8011a728(void)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_10;
  undefined4 local_c [2];

  local_c[0] = 0xffffffff;
  bVar1 = *(byte *)(DAT_8011a780 + 2);
  uVar3 = 0;
  while (((uVar3 < bVar1 && (uVar3 < 4)) &&
         (sVar2 = *(short *)(DAT_8011a788 + (uVar3 + 4) * 2), sVar2 != -1))) {
    *(char *)((int)local_c + uVar3) = (char)sVar2;
    uVar3 = uVar3 + 1 & 0xff;
  }
  local_10 = CONCAT13(bVar1,0x645);
  (*(code *)*DAT_8011a784)(2,local_10,local_c[0]);


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_8011a78c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined4 local_1c;
  ushort local_18 [6];

  uVar4 = 0;
  local_1c = 0;
  iVar2 = (*DAT_8011a840)(param_2,local_18,param_3,param_4,0);
  if (iVar2 != 0) {
    uVar3 = CONCAT13((char)param_2,0x200);
    local_1c = 0xffffffff;
    goto LAB_8011a7b6;
  }
  if (param_1 == 1) {
    iVar2 = DAT_8011a848 + (uint)local_18[0] * 700;
    uVar1 = *(undefined1 *)(iVar2 + 0x103);
    local_1c._0_3_ =
         CONCAT12(*(undefined1 *)(iVar2 + 0x102),
                  CONCAT11(*(undefined1 *)(iVar2 + 0x101),(char)*(undefined2 *)(iVar2 + 0x7c)));
LAB_8011a800:
    uVar4 = (undefined2)((param_2 << 0x18) >> 0x10);
    local_1c = CONCAT13(uVar1,(undefined3)local_1c);
  }
  else if (param_1 == 2) {
    param_2 = param_2 & 0xff;
    iVar2 = DAT_8011a848 + (uint)local_18[0] * 700;
    local_1c._0_3_ = *(undefined3 *)(iVar2 + 0x104);
    uVar1 = *(undefined1 *)(iVar2 + 0x107);
    goto LAB_8011a800;
  }
  uVar3 = CONCAT22(uVar4,0x700);
LAB_8011a7b6:
  (*(code *)*DAT_8011a844)
            (2,CONCAT13((char)((uint)uVar3 >> 0x18),
                        CONCAT12((char)param_1,(short)CONCAT31((int3)((uint)uVar3 >> 8),0x45))),
             local_1c);

  return;
}

void FUN_8011a84c(void)

{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;

  pcVar1 = DAT_8011a870;
  if (*DAT_8011a86c != *(char *)(DAT_8011a868 + 2)) {
    *DAT_8011a86c = *(char *)(DAT_8011a868 + 2);
    (*pcVar1)();
  }


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_8011a874(void)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;

  iVar1 = DAT_8011a8e4;
  if (*(char *)(DAT_8011a8e4 + 0x10) == '\0') {
    pcVar2 = DAT_8011a90c;
  }
  else {
    pcVar2 = DAT_8011a8e8;
  }
  (*pcVar2)(0x10);
  (*(code *)*DAT_8011a8ec)(400,0);
  for (uVar3 = 0; uVar3 < *(byte *)(DAT_8011a8f0 + 2); uVar3 = uVar3 + 1 & 0xff) {
    (*DAT_8011a914)(*(undefined2 *)(DAT_8011a910 + (uVar3 + 4) * 2));
  }
  (*DAT_8011a8f4)();
  (*DAT_8011a8f8)();
  (*DAT_8011a900)(0x27,DAT_8011a8fc);
  (*DAT_8011a904)(*(undefined2 *)(iVar1 + 10));
  (*DAT_8011a908)();

  return;
}

void FUN_8011a918(void)

{
  undefined4 local_10;
  undefined4 local_c;

  local_c = 0xffffffff;
  local_10 = CONCAT13((byte)(-(uint)*(byte *)(DAT_8011a954 + 0x10) >> 0x1f),0x100645);
  if (*(byte *)(DAT_8011a954 + 0x10) != 0) {
    local_c = CONCAT31(0xffffff,(char)*(undefined2 *)(DAT_8011a954 + 10));
  }
  (*(code *)*DAT_8011a958)(2,local_10,local_c);

  return;
}

void FUN_8011a95c(void)

{
  undefined4 local_10;
  undefined4 local_c;

  local_c = 0xffffffff;
  local_10 = CONCAT13((byte)(-(uint)*(byte *)(DAT_8011a998 + 0xe) >> 0x1f),0x200645);
  if (*(byte *)(DAT_8011a998 + 0xe) != 0) {
    local_c = CONCAT31(0xffffff,(char)*(undefined2 *)(DAT_8011a998 + 0xc));
  }
  (*(code *)*DAT_8011a99c)(2,local_10,local_c);

  return;
}

void FUN_8011a9a0(void)

{
  code *pcVar1;
  ushort uVar2;
  ushort uVar3;
  code *UNRECOVERED_JUMPTABLE;

  if ((*DAT_8011a9e4 & 1) == 0) {
    if ((*DAT_8011a9e4 & 4) == 0) goto LAB_8011a9ca;
    uVar3 = 0xfdff;
    uVar2 = *DAT_8011a9e8;
    pcVar1 = (code *)*DAT_8011a9ec;
  }
  else {
    uVar2 = 0xffff;
    uVar3 = *DAT_8011a9e8 | 0x200;
    pcVar1 = (code *)*DAT_8011a9ec;
  }
  (*pcVar1)(0x290,uVar3 & uVar2);
LAB_8011a9ca:


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_8011a9f0(int param_1)

{
  ushort uVar1;
  ushort uVar2;

  uVar2 = *DAT_8011aa20;
  uVar1 = 0xffff;
  if (param_1 == 0) {
    uVar1 = 0xf7ff;
  }
  else {
    uVar2 = uVar2 | 0x800;
  }
  (*(code *)*DAT_8011aa24)(0x5e,uVar2 & uVar1);

  return;
}

void FUN_8011aa28(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  undefined *puVar6;
  undefined4 uVar7;

  pcVar1 = DAT_8011ab24;
  iVar4 = (*DAT_8011ab24)(2);
  iVar2 = DAT_8011ab28;
  if (((iVar4 == 0) || (iVar4 = (*pcVar1)(0x200), puVar3 = DAT_8011ab34, iVar4 == 0)) ||
     (*(char *)(DAT_8011ab2c + 8) == '\0')) {
    puVar3 = DAT_8011ab34;
    (*(code *)*DAT_8011ab34)(0x11c,*DAT_8011ab30 & 0xfbff);
    (*(code *)*puVar3)(0x120,*DAT_8011ab38 & 0xff7f);
    *(undefined1 *)(iVar2 + 0xc) = 0;
  }
  else {
    if (param_1 == 0) {
      if (*(char *)(iVar2 + 0xc) != '\0') goto LAB_8011aaa0;
      (*(code *)*DAT_8011ab34)(0x11c,*DAT_8011ab30 | 0x400);
      (*(code *)*puVar3)(0x120,*DAT_8011ab38 | 0x80);
      *(undefined1 *)(iVar2 + 0xc) = 1;
      uVar7 = 1;
      uVar5 = 0x1a39;
      puVar6 = PTR_DAT_8011ab3c;
    }
    else {
      if (*(char *)(iVar2 + 0xc) != '\x01') goto LAB_8011aaa0;
      (*(code *)*DAT_8011ab34)(0x11c,*DAT_8011ab30 & 0xfbff);
      (*(code *)*puVar3)(0x120,*DAT_8011ab38 & 0xff7f);
      puVar6 = PTR_DAT_8011ab3c;
      *(undefined1 *)(iVar2 + 0xc) = 0;
      uVar5 = 0x1a32;
      uVar7 = 0;
    }
    (*DAT_8011ab40)(5,0xfe,uVar5,0x4685,1,puVar6,uVar7);
  }
LAB_8011aaa0:


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_8011ab44(uint *param_1)

{
  char *pcVar1;
  code *pcVar2;
  code *UNRECOVERED_JUMPTABLE;

  pcVar2 = DAT_8011aba0;
  pcVar1 = DAT_8011ab9c;
  if ((((*(byte *)(DAT_8011ab98 + 0x1cf) & 1) != 0) && ((*param_1 & 0x8000) != 0)) &&
     (*DAT_8011ab9c == '\0')) {
    (*DAT_8011aba0)(0xe,0,0x80c3);
    (*pcVar2)(0x22,0,0xff50);
    (*pcVar2)(0xe,0,0xc3);
    *pcVar1 = '\x01';
  }


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_8011aba4(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  undefined *puVar2;
  code *pcVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  code *extraout_v1;
  code *extraout_v1_00;
  code *extraout_v1_01;
  code *pcVar6;
  code *UNRECOVERED_JUMPTABLE;

  if (*(char *)((int)param_2 + 3) < '\0') {
    *DAT_8011ac98 = *DAT_8011ac98 | 0x80;
    puVar2 = PTR_DAT_8011aca0;
    uVar1 = DAT_8011ac9c;
    (*DAT_8011aca4)(4,0xfe,0xfa8,0x4674,1,PTR_DAT_8011aca0,*param_2 & DAT_8011ac9c);
    (*DAT_8011aca8)(param_2);
    (*DAT_8011acac)(param_2);
    (*DAT_8011acb0)(param_2);
    (*DAT_8011acb4)(param_2);
    (*DAT_8011acb8)(param_2);
    (*DAT_8011acbc)(param_2);
    (*DAT_8011acc0)(param_2);
    pcVar3 = DAT_8011aca4;
    if ((uVar1 & *param_2 & 3) == 0) {
      if (*DAT_8011acc4 != '\0') {
        (*(code *)*DAT_8011acc8)();
      }
      if (*(char *)(DAT_8011accc + 1) == '\x01') {
        *(undefined1 *)(DAT_8011accc + 1) = 0;
        (*DAT_8011acd0)();
        puVar4 = DAT_8011acd4;
        pcVar6 = (code *)*DAT_8011acd8;
        uVar5 = (*(code *)*DAT_8011acd4)();
        (*pcVar6)(uVar5);
        uVar5 = (*(code *)*puVar4)();
        (*pcVar3)(1,0xfe,0x1012,0x2f19,1,puVar2,uVar5);
      }
      (*DAT_8011acdc)(0);
      (*extraout_v1)(1);
      (*extraout_v1_00)(2);
      (*extraout_v1_01)(3);
    }
  }
  (*DAT_8011ace0)();


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

uint FUN_8011ace4(void)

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
  iVar6 = DAT_8011adc4;
  if (*(char *)(DAT_8011adc4 + 0xf) != '\0') {
    local_18 = 0;
    uVar3 = 0;
    bVar7 = 0;
    do {
      sVar1 = *(short *)(DAT_8011adc8 + (uVar3 + 4) * 2);
      if (sVar1 != 0xff) {
        local_20[0] = 0xff;
        (*DAT_8011adcc)(sVar1,local_20);
        uVar5 = 0;
        do {
          uVar4 = (ushort)*(byte *)(DAT_8011add0 + uVar5 + 0x191);
          if ((uVar4 != 0xff) && (uVar4 == local_20[0])) {
            bVar2 = 2;
            if ((ushort)((ushort)*(byte *)(DAT_8011add0 + uVar5 + 0x1a9) * 5) <
                *(ushort *)(DAT_8011add0 + (uVar5 + 0xd8) * 2)) {
              bVar2 = 1;
            }
            bVar7 = bVar7 | bVar2;
          }
          uVar5 = uVar5 + 1 & 0xff;
        } while (uVar5 < 6);
        local_18 = local_18 + 1 & 0xff;
        if (bVar7 == 3) goto LAB_8011ad76;
        if (*(byte *)(DAT_8011add4 + 2) <= local_18) break;
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < 0xb);
    if (bVar7 != 0) {
LAB_8011ad76:
      *(byte *)(iVar6 + 0x40) = bVar7;
    }
    uVar3 = (*(byte *)(iVar6 + 0x40) & 3) << 4;
  }
  uVar5 = (uint)*(byte *)(DAT_8011add4 + 2);
  if (3 < uVar5) {
    uVar5 = 3;
  }

  return uVar3 | (uVar5 & 3) << 6 | (*(byte *)(iVar6 + 0x42) & 1) << 1 |
         (*(byte *)(iVar6 + 0x44) & 1) << 2 | (*(byte *)(iVar6 + 0x43) & 1) << 3;
}

undefined1 FUN_8011add8(int param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;

  iVar1 = DAT_8011ae6c;
  if (*(short *)(DAT_8011ae6c + param_1 * 6 + 0x10) == -1) {
    uVar2 = 0xff;
  }
  else {
    if ((*(short *)(DAT_8011ae70 + 0x102) + param_2 < 0xffa6) ||
       (10 < *(short *)(DAT_8011ae70 + 0x104) + param_2)) {
      (*DAT_8011ae78)(2,0xfe,0xe26,0x467c,1,PTR_DAT_8011ae74,0);
      param_2 = 0;
    }
    *(char *)(iVar1 + param_1 * 6 + 0x12) = (char)param_2;
    uVar2 = 0;
  }

  return uVar2;
}

void FUN_8011ae7c(uint param_1)

{
  if (param_1 < 4) {
    (*DAT_8011ae94)();

    return;
  }
  return;
}

void FUN_8011ae80(void)

{
  (*DAT_8011ae94)();

  return;
}

void FUN_8011ae98(int param_1)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_30;
  undefined4 local_2c;
  ushort local_28 [4];
  int local_20;
  uint local_1c;
  uint local_18;

  local_2c = 0;
  bVar1 = *(byte *)(param_1 + 2);
  if (bVar1 == 0x2e) {
    cVar2 = *(char *)(param_1 + 3);
    if (cVar2 != '\x02') {
      if (cVar2 == '\x04') {
        uVar4 = *(undefined2 *)(DAT_8011b0fc + 0x48);
        uVar5 = *(undefined2 *)(DAT_8011b0fc + 0x46);
      }
      else {
        cVar8 = '\x04';
        if (cVar2 != '\x01') goto LAB_8011afd8;
        uVar4 = *(undefined2 *)(DAT_8011b0f8 + 0x38);
        uVar5 = *(undefined2 *)(DAT_8011b0f8 + 0x36);
      }
      cVar8 = '\x04';
      local_2c = CONCAT22(uVar5,uVar4);
      goto LAB_8011afd8;
    }
    local_2c = CONCAT22(*(undefined2 *)(DAT_8011b0fc + 0x1a8),*(undefined2 *)(DAT_8011b0fc + 0x1aa))
    ;
LAB_8011af1e:
    cVar8 = '\x04';
  }
  else {
    if (bVar1 < 0x2f) {
      if (bVar1 == 0x2b) {
        local_2c = (uint)*(ushort *)PTR_DAT_8011b0f4;
      }
      else {
        if (bVar1 == 0x2d) {
          local_2c = (uint)(byte)(*(byte *)(DAT_8011b0f8 + 0x34) & 1 |
                                  (*(byte *)(DAT_8011b0fc + 0x1a4) & 1) << 1 |
                                 (*(byte *)(DAT_8011b0fc + 0x44) & 1) << 2);
          cVar8 = '\x01';
          goto LAB_8011afd8;
        }
        if (bVar1 != 0x2a) goto LAB_8011aec6;
        local_2c = 0x1655;
      }
    }
    else {
      if (bVar1 != 0x31) {
        if (bVar1 < 0x32) {
          if (bVar1 != 0x30) goto LAB_8011aec6;
          iVar6 = (*DAT_8011b0cc)(*(undefined2 *)(DAT_8011b0c8 + 10),local_28);
          cVar8 = '\0';
          if (iVar6 == 0) {
            iVar6 = DAT_8011b0d0 + (uint)local_28[0] * 700;
            local_2c = CONCAT13(*(undefined1 *)(iVar6 + 0x103),
                                CONCAT12(*(undefined1 *)(iVar6 + 0x102),
                                         CONCAT11(*(undefined1 *)(iVar6 + 0x101),
                                                  (char)*(undefined2 *)(iVar6 + 0x7c))));
            goto LAB_8011af1e;
          }
        }
        else {
          if (bVar1 != 0x32) {
            if (bVar1 != 0x33) goto LAB_8011aec6;
            local_20 = (int)*(char *)(param_1 + 3);
            sVar3 = *(short *)(DAT_8011b0d4 + (uint)*(byte *)(param_1 + 4) * 6 + 0x10);
            if (sVar3 == -1) {
LAB_8011af42:
              local_1c = 0xff;
            }
            else {
              local_18 = (uint)*(byte *)(param_1 + 4);
              iVar6 = (*DAT_8011b0cc)(sVar3,local_28);
              if (iVar6 == 0xff) goto LAB_8011af42;
              local_1c = (uint)local_28[0];
              (*DAT_8011b0f0)(local_18,local_20);
              local_1c = (uint)*(byte *)(DAT_8011b0d0 + local_1c * 700 + 0xdc);
            }
            (*DAT_8011b0dc)(1,0xfe,0xd35,0x467b,3,PTR_DAT_8011b0d8,sVar3,local_20,local_1c);
            local_2c = local_1c & 0xff;
            goto LAB_8011af1e;
          }
          (*DAT_8011b0e0)(*(undefined1 *)(param_1 + 3));
          uVar7 = (*DAT_8011b0e4)();
          uVar7 = uVar7 & 0xfffffaff;
          if (4 < *(ushort *)(DAT_8011b0d4 + 0x28)) {
            iVar6 = *(ushort *)(DAT_8011b0d4 + 0x28) - 4;
            uVar7 = uVar7 | iVar6 * 0x200 & 0x400U | iVar6 * 0x100 & 0x100U;
          }
          (*DAT_8011b0e8)(uVar7);
          cVar8 = '\0';
        }
        goto LAB_8011afd8;
      }
      local_28[0] = 0xff;
      iVar6 = (*DAT_8011b0cc)(*(undefined2 *)(DAT_8011b0c8 + 10),local_28);
      if (iVar6 == 0) {
        local_2c = (uint)*(ushort *)(DAT_8011b0d0 + (uint)local_28[0] * 700 + 0x6e);
      }
    }
    cVar8 = '\x02';
  }
LAB_8011afd8:
  local_30 = CONCAT13(cVar8 << 4,
                      CONCAT12(*(undefined1 *)(param_1 + 2),
                               CONCAT11(*(undefined1 *)(param_1 + 1),0x30)));
  (*(code *)*DAT_8011b0ec)(2,local_30,local_2c);
LAB_8011aec6:


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

bool FUN_8011b100(void)

{
  uint uVar1;
  uint uVar2;

  uVar1 = (*DAT_8011b128)(0xf0);
  uVar2 = (*DAT_8011b12c)(2);

  return (uVar2 & uVar1) != 0;
}

void FUN_8011b130(void)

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

  puVar2 = (ushort *)*DAT_8011b208;
  local_30[0] = 0xffff;
  iVar1 = (*DAT_8011b210)(*(undefined2 *)(DAT_8011b20c + 10),local_30);
  if (iVar1 == 0) {
    local_24 = (uint)local_30[0];
    local_1c = DAT_8011b214;
    local_20 = local_24 * 700 + DAT_8011b214;
    local_28 = (uint)*(ushort *)(local_20 + 0x6e) << 2;
    if (*(ushort *)(local_20 + 0x6e) == 0) {
      local_28 = 0x640;
    }
    cVar4 = '\0';
    cVar3 = '\0';
    for (; puVar2 != (ushort *)0x0; puVar2 = *(ushort **)(puVar2 + 0x204)) {
      if ((*puVar2 & 0xfff) == *(ushort *)(DAT_8011b20c + 10)) {
        cVar3 = cVar3 + '\x01';
        local_18 = puVar2;
        iVar1 = (*DAT_8011b224)(puVar2,local_20,local_28);
        puVar2 = local_18;
        if (iVar1 != 0) {
          cVar4 = cVar4 + '\x01';
        }
      }
    }
    if (((cVar3 != '\0') && (cVar3 == cVar4)) &&
       (iVar1 = local_1c + local_24 * 700,
       iVar1 = (*DAT_8011b218)(*(undefined1 *)(iVar1 + 0xd7),1,*(undefined1 *)(iVar1 + 0xcc)),
       iVar1 == 1)) {
      (*DAT_8011b220)(2,0xfe,0x1390,0x4688,2,PTR_DAT_8011b21c,cVar4,local_28);
    }
  }


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

bool FUN_8011b228(void)

{
  char cVar1;
  ushort *puVar2;

  puVar2 = (ushort *)*DAT_8011b26c;
  (*DAT_8011b270)();
  cVar1 = '\0';
  for (; puVar2 != (ushort *)0x0; puVar2 = *(ushort **)(puVar2 + 0x204)) {
    if ((*puVar2 & 0xfff) == *(ushort *)(DAT_8011b274 + 10)) {
      cVar1 = cVar1 + '\x01';
    }
  }
  if (cVar1 == '\0') {
    (*DAT_8011b278)(1);
  }

  return cVar1 == '\0';
}

void FUN_8011b27c(void)

{
  byte bVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  iVar2 = (*(code *)*DAT_8011b2b4)();
  bVar1 = 0;
  if ((iVar2 == 0) || (bVar1 = *DAT_8011b2b8 + 1, *DAT_8011b2b8 < 10)) {
    *DAT_8011b2b8 = bVar1;
  }
  else {
    iVar2 = (*DAT_8011b2bc)();
    if (iVar2 == 1) {
      (*DAT_8011b2c0)(0x200);
    }
  }


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_8011b2c4(int param_1,int param_2)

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
         *(byte *)(*(int *)(DAT_8011b378 + ((param_1 - 0x10U & 0xff) + 0x80) * 4) + 3) >> 2 & 1;
  }
  else {
    local_18 = param_1;
    iVar4 = (*DAT_8011b37c)(param_1,local_20);
    if (iVar4 == 0xff) {
      (*DAT_8011b388)(2,0xfe,0x1563,0x468a,1,PTR_DAT_8011b384,local_18);
    }
    else {
      iVar4 = DAT_8011b380 + (uint)local_20[0] * 700;
      *(byte *)(param_2 + 4) =
           *(byte *)(param_2 + 4) & 0xfa | *(byte *)(iVar4 + 0xd0) & 1 |
           (*(byte *)(iVar4 + 0x206) & 1) << 2;
    }
  }


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_8011b38c(uint param_1)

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
  (*DAT_8011b444)(param_1,&local_20);
  if ((local_1c & 2) == 0) {
    iVar3 = (*DAT_8011b450)(param_1,local_18);
    if (iVar3 == 0xff) goto LAB_8011b3da;
    uVar4 = *(ushort *)(DAT_8011b454 + (uint)local_18[0] * 700 + 0x94);
    if (0xff < uVar4) {
      uVar4 = 0xff;
    }
    local_1c._0_2_ = CONCAT11((char)uVar4,(undefined1)local_1c);
    uVar2 = (uint)*(ushort *)(DAT_8011b454 + (uint)local_18[0] * 700 + 0x98) << 1;
    if (0xff < uVar2) {
      uVar2 = 0xff;
    }
    uVar1 = (undefined1)uVar2;
  }
  else {
    uVar2 = (uint)*(ushort *)
                   (*(int *)(DAT_8011b448 + (((param_1 & 0xff) - 0x10 & 0xff) + 0x80) * 4) + 0x2a)
            << 1;
    if (0xff < uVar2) {
      uVar2 = 0xff;
    }
    local_1c._0_2_ = CONCAT11((char)uVar2,(undefined1)local_1c);
    uVar1 = 2;
  }
  local_1c._0_3_ = CONCAT12(uVar1,(undefined2)local_1c);
LAB_8011b3da:
  local_20 = CONCAT13((char)param_1,0x30645);
  (*(code *)*DAT_8011b44c)(2,local_20,local_1c);


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_8011b458(undefined4 param_1)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = 0;
  (*DAT_8011b490)(param_1,&local_10);
  local_10 = CONCAT13((char)param_1,0x110645);
  (*(code *)*DAT_8011b494)(2,local_10,local_c);

  return;
}

void FUN_8011b498(undefined4 param_1)

{
  byte bVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = 0;
  (*DAT_8011b4e0)(param_1,&local_10);
  bVar1 = (byte)(-(uint)*(byte *)(DAT_8011b4e4 + 0xf) >> 0x1f) | local_c._1_1_;
  local_c._0_2_ = CONCAT11(bVar1,(undefined1)local_c);
  local_10 = CONCAT13((char)param_1,0x210645);
  (*(code *)*DAT_8011b4e8)(2,local_10,local_c);

  return;
}

void FUN_8011b4ec(uint *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  char cVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_18;
  ushort local_14 [4];

  iVar3 = DAT_8011b678;
  pcVar6 = DAT_8011b670;
  cVar8 = (char)*param_1;
  if (cVar8 == '0') {
    (*DAT_8011b664)();
    goto LAB_8011b50a;
  }
  if (cVar8 == '#') {
    (*DAT_8011b66c)(0x23,DAT_8011b668);
    goto LAB_8011b50a;
  }
  if (cVar8 == 'B') {
    if ((*param_1 & 0x10000) != 0) {
      (*DAT_8011b670)(0);
      goto LAB_8011b50a;
    }
    local_18 = *DAT_8011b674;
    (*DAT_8011b67c)(&local_18);
    *(short *)(iVar3 + 10) = *(short *)(iVar3 + 10) + 1;
    (*pcVar6)(1);
    if (*(short *)(iVar3 + 8) == 1) {
      iVar5 = (*DAT_8011b688)(0x200);
      if (iVar5 != 0) {
        uVar2 = *(undefined2 *)(DAT_8011b68c + 10);
        goto LAB_8011b598;
      }
    }
    else if (*(short *)(iVar3 + 8) == 2) {
      uVar2 = *(undefined2 *)(DAT_8011b68c + 0xc);
LAB_8011b598:
      iVar5 = (*DAT_8011b690)(uVar2,local_14);
      if (iVar5 != 0xff) {
        (*DAT_8011b698)(*(undefined1 *)(DAT_8011b694 + (uint)local_14[0] * 700 + 0xcc));
      }
    }
    uVar4 = (uint)*(ushort *)(iVar3 + 10);
    if (uVar4 % 100 != 0) goto LAB_8011b50a;
    uVar7 = (uint)*(ushort *)(iVar3 + 8);
    uVar10 = 0x2f1b;
    uVar9 = 0x8e2;
  }
  else {
    if (cVar8 != 'C') {
      if (cVar8 != 'E') goto LAB_8011b50a;
      (*DAT_8011b684)(4,0xfe,0x8fa,0x468b,2,PTR_DAT_8011b680,*param_1,param_1[1]);
      bVar1 = *(byte *)((int)param_1 + 2);
      if (bVar1 == 3) {
        cVar8 = *(char *)((int)param_1 + 3);
        pcVar6 = DAT_8011b6ac;
LAB_8011b652:
        (*pcVar6)(cVar8);
      }
      else {
        if (bVar1 < 4) {
          if (bVar1 != 0) {
            (*DAT_8011b6a8)(bVar1,*(char *)((int)param_1 + 3));
            goto LAB_8011b50a;
          }
          pcVar6 = DAT_8011b69c;
        }
        else {
          if (bVar1 == 0x11) {
            cVar8 = *(char *)((int)param_1 + 3);
            pcVar6 = DAT_8011b6b0;
            goto LAB_8011b652;
          }
          if (bVar1 < 0x12) {
            pcVar6 = DAT_8011b6a0;
            if (bVar1 != 0x10) goto LAB_8011b50a;
          }
          else {
            if (bVar1 != 0x20) {
              if (bVar1 != 0x21) goto LAB_8011b50a;
              cVar8 = *(char *)((int)param_1 + 3);
              pcVar6 = DAT_8011b6a4;
              goto LAB_8011b652;
            }
            pcVar6 = DAT_8011b6b4;
          }
        }
        (*pcVar6)();
      }
      goto LAB_8011b50a;
    }
    uVar7 = param_1[1];
    uVar10 = 0x2f21;
    uVar9 = 0x8f2;
    uVar4 = *param_1;
  }
  (*DAT_8011b684)(4,0xfe,uVar9,uVar10,2,PTR_DAT_8011b680,uVar4,uVar7);
LAB_8011b50a:


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_8011b6ca(undefined1 *param_1)

{
  undefined1 in_v0;

  *param_1 = in_v0;
  (*DAT_8011b6e8)();

  return;
}

void FUN_8011b6fe(undefined1 *param_1)

{
  undefined1 in_v0;

  *param_1 = in_v0;
  (*DAT_8011b71c)();

  return;
}

void FUN_8011b738(void)

{
  return;
}

void FUN_8011b73c(uint param_1)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;

  pbVar3 = DAT_8011b798;
  DAT_8011b798[3] = (byte)param_1 & 1;
  iVar4 = DAT_8011b79c;
  *(byte *)(DAT_8011b79c + 0xe) = (byte)(param_1 >> 3) & 1;
  bVar1 = (byte)(param_1 >> 5);
  pbVar3[4] = bVar1 & 1;
  uVar5 = param_1 >> 2 & 1;
  bVar2 = (byte)(param_1 >> 6);
  *pbVar3 = bVar2 & 1;
  *(byte *)(iVar4 + 0xf) = (bVar2 | (byte)(param_1 >> 1) | bVar1) & 1;
  bVar1 = pbVar3[2];
  *(char *)(iVar4 + 0x10) = (char)uVar5;
  pbVar3[0xf] = (byte)(param_1 >> 7) & 1;
  if (bVar1 == 0) {
    *(undefined1 *)(iVar4 + 0x40) = 0;
  }
  if (uVar5 == 0) {
    *DAT_8011b7a0 = 0;
  }
  return;
}

undefined4 FUN_8011b7a4(int param_1)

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

  iVar13 = DAT_8011b920;
  bVar1 = *(byte *)(param_1 + 2);
  *(undefined1 *)(DAT_8011b920 + 9) = 0;
  *(undefined1 *)(iVar13 + 10) = 0;
  *(undefined2 *)(iVar13 + 0xc) = 0xffff;
  uVar2 = *(undefined1 *)(param_1 + 3);
  *(undefined1 *)(iVar13 + 1) = 0;
  *(undefined1 *)(iVar13 + 2) = 0;
  *(undefined1 *)(iVar13 + 8) = uVar2;
  *(undefined2 *)(iVar13 + 6) = 0xffff;
  iVar13 = DAT_8011b924;
  *(undefined4 *)(DAT_8011b924 + 8) = 0xffffffff;
  *(undefined2 *)(iVar13 + 0xc) = 0xffff;
  (*DAT_8011b92c)(DAT_8011b928,0xff,0x16);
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
  for (local_38 = 0; iVar13 = DAT_8011b920, (int)local_38 < (int)(bVar1 - 2);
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
        uVar17 = *(ushort *)(DAT_8011b934 + (uVar15 + 3) * 2);
      }
      *(ushort *)(DAT_8011b934 + (uVar15 + 3) * 2) = uVar17;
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
LAB_8011b90a:
        uVar11 = uVar14;
      }
      else {
        bVar5 = true;
        bVar16 = bVar6 & 1;
      }
    }
    else if (((bVar6 & 1) == 0) || (-1 < (char)bVar3)) goto LAB_8011b90a;
    bVar4 = true;
    uVar14 = uVar11;
  }
  if (bVar4) {
    *(char *)(DAT_8011b920 + 2) = (char)uVar15;
    *(char *)(iVar13 + 1) = cVar12;
    *(ushort *)(iVar13 + 6) = uVar7;
    iVar13 = DAT_8011b924;
    *(ushort *)(DAT_8011b924 + 8) = uVar8;
    *(ushort *)(iVar13 + 0xc) = uVar9;
    *(ushort *)(iVar13 + 10) = uVar10;
    if (bVar5) goto LAB_8011b82c;
  }
  else {
    if (!bVar5) goto LAB_8011b836;
LAB_8011b82c:
    *(byte *)(DAT_8011b920 + 9) = bVar16;
    if (!bVar4) goto LAB_8011b836;
  }
  *(ushort *)(DAT_8011b920 + 0xc) = uVar14;
LAB_8011b836:
  (*DAT_8011b930)(uVar2);

  return 0;
}

undefined4 FUN_8011b938(int param_1)

{
  *(undefined1 *)(DAT_8011b968 + 0xe) = *(undefined1 *)(param_1 + 3);
  (*DAT_8011b974)(1,0xf9,0x267,0x4a3a,1,PTR_DAT_8011b970,*(undefined1 *)(DAT_8011b96c + 0x11));

  return 0;
}

undefined4 FUN_8011b978(int param_1)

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

  iVar11 = DAT_8011bb14;
  bVar1 = *(byte *)(param_1 + 2);
  *(undefined1 *)(DAT_8011bb14 + 9) = 0;
  *(undefined1 *)(iVar11 + 10) = 0;
  *(undefined2 *)(iVar11 + 0xc) = 0xffff;
  uVar2 = *(undefined1 *)(param_1 + 3);
  *(undefined1 *)(iVar11 + 1) = 0;
  *(undefined1 *)(iVar11 + 2) = 0;
  *(undefined1 *)(iVar11 + 8) = uVar2;
  *(undefined2 *)(iVar11 + 6) = 0xffff;
  iVar11 = DAT_8011bb18;
  *(undefined4 *)(DAT_8011bb18 + 8) = 0xffffffff;
  *(undefined2 *)(iVar11 + 0xc) = 0xffff;
  (*DAT_8011bb20)(DAT_8011bb1c,0xff,0x16);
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
  for (local_38 = 0; iVar11 = DAT_8011bb14, (int)local_38 < (int)(bVar1 - 2);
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
        uVar16 = *(ushort *)(DAT_8011bb28 + (uVar14 + 3) * 2);
      }
      *(ushort *)(DAT_8011bb28 + (uVar14 + 3) * 2) = uVar16;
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
    *(char *)(DAT_8011bb14 + 2) = (char)uVar14;
    *(char *)(iVar11 + 1) = (char)local_34;
    *(ushort *)(iVar11 + 6) = uVar7;
    iVar11 = DAT_8011bb18;
    *(ushort *)(DAT_8011bb18 + 8) = uVar8;
    *(ushort *)(iVar11 + 0xc) = uVar9;
    *(ushort *)(iVar11 + 10) = uVar17;
    if (bVar6) goto LAB_8011b9fc;
  }
  else {
    if (!bVar6) goto LAB_8011ba08;
LAB_8011b9fc:
    *(undefined1 *)(DAT_8011bb14 + 9) = uVar2;
    if (!bVar5) goto LAB_8011ba08;
  }
  *(ushort *)(DAT_8011bb14 + 0xc) = uVar13;
LAB_8011ba08:
  (*DAT_8011bb24)(uVar18);

  return 0;
}

undefined4 FUN_8011bb2c(uint param_1)

{
  uint uVar1;

  uVar1 = 0;
  while( true ) {
    if (*(byte *)(DAT_8011bb54 + 2) <= uVar1) {
      return 0;
    }
    if (*(ushort *)(DAT_8011bb58 + (uVar1 + 4) * 2) == param_1) break;
    uVar1 = uVar1 + 1 & 0xff;
  }
  return 1;
}

void FUN_8011bb5c(uint param_1)

{
  ushort uVar1;

  uVar1 = *DAT_8011bb94;
  if ((uVar1 >> 8 & 0x3f) == param_1) {
    uVar1 = uVar1 | 0x3f00;
  }
  *DAT_8011bb94 = uVar1;
  (*DAT_8011bb98)();

  return;
}

void FUN_8011bb9c(uint param_1)

{
  byte bVar1;
  undefined4 uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  code *UNRECOVERED_JUMPTABLE;

  if (0xd < param_1) {
    (*DAT_8011bca0)(2,0xf7,0xc5,0xc86,1,PTR_DAT_8011bc9c,param_1);
    goto LAB_8011bbc4;
  }
  if (((param_1 ^ 5) == 0) || (param_1 == 0)) {
    uVar2 = (*DAT_8011bca4)();
    uVar4 = *DAT_8011bca8;
    if ((param_1 ^ 5) == 0) {
      uVar3 = *DAT_8011bcac >> 0xc;
      uVar5 = (ushort)((uVar3 + 8 & 0xf) < 3);
LAB_8011bbfe:
      if (uVar5 != 0) {
        if ((uVar4 >> 8 & 0x3f) == uVar3) {
          uVar4 = uVar4 | 0x3f00;
        }
        if ((uVar4 & 0x3f) == uVar3) {
          uVar4 = uVar4 | 0x3f;
        }
        *DAT_8011bca8 = uVar4;
      }
    }
    else if (param_1 == 0) {
      if (*(char *)(DAT_8011bcbc + 4) == '\0') {
        if ((*(byte *)(DAT_8011bcc0 + 0x1a4) & 1) == 0) goto LAB_8011bc24;
        bVar1 = *(byte *)(DAT_8011bcc0 + 0x1c5);
      }
      else {
        bVar1 = *(byte *)(DAT_8011bcbc + 0x11);
      }
      uVar3 = (ushort)bVar1;
      uVar5 = uVar3 ^ 0xff;
      goto LAB_8011bbfe;
    }
LAB_8011bc24:
    (*DAT_8011bcb0)(uVar2);
  }
  bVar1 = *DAT_8011bcb4;
  *DAT_8011bcb8 = (short)param_1;
  if (((bVar1 & 1) != 0) && (1 < (param_1 - 5 & 0xff))) {
    (*DAT_8011bca0)(5,0xf7,0x102,0x1280,1,PTR_DAT_8011bc9c,param_1);
  }
LAB_8011bbc4:


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_8011bcc4(void)

{
  uint uVar1;

  uVar1 = *DAT_8011bd04;
  *DAT_8011bd04 = (uVar1 >> 8 & 0xcf | 0x20) << 8 | uVar1 & 0xffff0000 | uVar1 & 0xcf | 0x20;
  return;
}

void FUN_8011bd08(void)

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

  puVar5 = DAT_8011bdf0;
  puVar4 = DAT_8011bdec;
  puVar3 = DAT_8011bde8;
  puVar2 = DAT_8011bde4;
  puVar1 = DAT_8011bde0;
  uVar6 = *DAT_8011bde0;
  uVar10 = *DAT_8011bde8;
  uVar7 = *DAT_8011bdec;
  uVar11 = *DAT_8011bdf0;
  uVar9 = *DAT_8011bde4;
  if ((uVar10 >> 0x18 & 0xfffffff0) == 0x40) {
    uVar10 = uVar10 & DAT_8011bdf4;
    uVar9 = (*DAT_8011bdf8)(0xf0,2);
    if ((uVar9 & DAT_8011bdfc) != 0) {
      uVar10 = uVar10 & 0xfffffffd;
      uVar11 = uVar11 & DAT_8011be00;
    }
    *puVar5 = uVar11 & DAT_8011be04;
    *puVar4 = uVar7;
    *puVar3 = uVar10;
    *puVar1 = uVar6;
  }
  else if ((uVar10 >> 0x1c & 3) == 1) {
    uVar10 = uVar10 & DAT_8011be08;
    uVar8 = (*DAT_8011bdf8)(0xf0,2);
    if ((uVar8 & DAT_8011bdfc) != 0) {
      uVar11 = uVar11 & DAT_8011be00;
      uVar10 = uVar10 & 0xfffffff5;
      uVar9 = uVar9 & DAT_8011be00;
    }
    uVar9 = DAT_8011be10 | DAT_8011be0c & uVar9;
    *puVar5 = uVar11 & DAT_8011be04;
    *puVar4 = uVar7;
    *puVar3 = uVar10;
    *puVar1 = uVar6;
    *puVar2 = uVar9;
  }


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_8011be14(void)

{
  *DAT_8011be34 = DAT_8011be30;
  (*DAT_8011be38)();
  (*DAT_8011be3c)();

  return;
}

void FUN_8011be40(void)

{
  (*DAT_8011be58)();
  (*DAT_8011be5c)();

  return;
}

void FUN_8011be60(uint *param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;

  puVar1 = DAT_8011beb4;
  iVar3 = (*(code *)*DAT_8011beb4)(0x22);
  uVar4 = (*(code *)*puVar1)(0x21);
  *param_1 = iVar3 << 0x10 | uVar4;
  puVar1 = DAT_8011beb8;
  uVar2 = (*(code *)*DAT_8011beb8)(1,0x43,1);
  *param_2 = uVar2;
  uVar2 = (*(code *)*puVar1)(1,0x44,1);
  *param_3 = uVar2;

  return;
}

void FUN_8011bebc(void)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = DAT_8011bef8;
  iVar1 = DAT_8011bef4;
  (*(code *)*DAT_8011bef8)
            (*(undefined4 *)(DAT_8011bef4 + 0x38),*(undefined2 *)(DAT_8011bef4 + 0x3c));
  (*(code *)*puVar2)(*(undefined4 *)(iVar1 + 0x40),*(undefined2 *)(iVar1 + 0x44));
  *DAT_8011befc = 4;
  *(undefined1 *)(DAT_8011bf00 + 0x1d1) = 0x94;

  return;
}

void FUN_8011bf04(void)

{
  if ((*DAT_8011bf28 & 0x20) != 0) {
    *(byte *)(DAT_8011bf2c + 0x408) = DAT_8011bf28[0x17];
  }
  (*(code *)*DAT_8011bf30)();

  return;
}

void FUN_8011bf34(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;

  if ((*DAT_8011bfe8 & 1) == 0) {
    (*DAT_8011bffc)(2,0xfd,0x334,0x4e5a,1,PTR_DAT_8011bff8,DAT_8011bff4);
  }
  else {
    for (uVar3 = (uint)*(ushort *)(DAT_8011bfe8 + 0x31); uVar3 != 0xffff;
        uVar3 = (uVar3 & 0xfff) << 4) {
      if (uVar3 >> 0xf == 0) {
        if ((uVar3 >> 0xc) - 1 < 2) {
          uVar4 = *(undefined4 *)(DAT_8011bfe8 + 2);
          uVar1 = *(undefined2 *)(DAT_8011bfe8 + 6);
          uVar2 = *(undefined2 *)(DAT_8011bfe8 + 8);
          goto LAB_8011bf8e;
        }
        break;
      }
    }
    uVar4 = *(undefined4 *)(DAT_8011bfe8 + 0xd);
    uVar1 = *(undefined2 *)(DAT_8011bfe8 + 0x11);
    uVar2 = *(undefined2 *)(DAT_8011bfe8 + 0x13);
LAB_8011bf8e:
    (*DAT_8011bfec)(uVar4,uVar1,uVar2);
  }
  (*(code *)*DAT_8011bff0)();


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_8011c000(void)

{
  byte bVar1;

  bVar1 = (*(code *)*DAT_8011c048)(4);
  *(byte *)(DAT_8011c04c + 8) = bVar1 & 0x3f;
  if ((*(byte *)(DAT_8011c050 + 0x35) & 2) != 0) {
    (*DAT_8011c058)(5,0xfd,0x4c7,0x4e55,1,PTR_DAT_8011c054,bVar1 & 0x3f);
  }

  return;
}

void FUN_8011c05c(int param_1)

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

  iVar8 = DAT_8011c188;
  if ((*(byte *)(DAT_8011c188 + 0x35) & 2) != 0) {
    uVar2 = *(undefined1 *)(DAT_8011c18c + 8);
    cVar1 = *(char *)(DAT_8011c188 + 1);
    uVar6 = (*(code *)*DAT_8011c190)(2);
    (*DAT_8011c198)(1,0xfd,0x4d8,0x4e31,4,PTR_DAT_8011c194,uVar2,param_1,(int)cVar1,uVar6);
  }
  if (*(char *)(iVar8 + 0x14) != param_1) {
    pcVar7 = (code *)*DAT_8011c19c;
    *(char *)(iVar8 + 0x14) = (char)param_1;
    (*pcVar7)();
    (*(code *)*DAT_8011c1a0)(param_1);
    (*(code *)*DAT_8011c1a4)();
    if ((code *)*DAT_8011c1a8 != (code *)0x0) {
      (*(code *)*DAT_8011c1a8)();
    }
    puVar3 = DAT_8011c1ac;
    (*(code *)*DAT_8011c1ac)(DAT_8011c1b0,0x136);
    (*(code *)*puVar3)(DAT_8011c1b4,0x1bc);
    (*(code *)*puVar3)(DAT_8011c1b8,0x1c4);
    puVar3 = DAT_8011c1bc;
    uVar4 = (*(code *)*DAT_8011c1bc)(*(undefined1 *)(iVar8 + 5),0,0,param_1);
    sVar5 = (*(code *)*puVar3)(*(undefined1 *)(iVar8 + 6),0,0,param_1);
    *DAT_8011c1c0 = sVar5 << 8 | uVar4;
    *DAT_8011c1c4 = *(undefined2 *)(iVar8 + 0x30);
    uVar9 = 0;
    *DAT_8011c1c8 = *(undefined2 *)(iVar8 + 0x2e);
    do {
      iVar8 = *(int *)(uVar9 * 4 + DAT_8011c1cc);
      if ((iVar8 != 0) && ((*(byte *)(iVar8 + 3) & 1) != 0)) {
        uVar6 = (*(code *)*DAT_8011c1d0)(uVar9);
        (*(code *)*DAT_8011c1d4)(uVar9,uVar6);
      }
      uVar9 = uVar9 + 1 & 0xff;
    } while (uVar9 < 0xb);
  }

  return;
}

uint FUN_8011c1d8(void)

{
  code *pcVar1;
  code *pcVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;

  pcVar1 = DAT_8011c22c;
  uVar3 = (*DAT_8011c22c)(0xe,0);
  pcVar2 = DAT_8011c230;
  (*DAT_8011c230)(0xe,0,uVar3 | 0x4000);
  uVar4 = (*pcVar1)(0x2e,0);
  uVar5 = (*pcVar1)(0xe,0);
  (*pcVar2)(0xe,0,uVar5 & 0xbfff);

  return uVar4 >> 4 & 7;
}

void FUN_8011c234(void)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if ((*DAT_8011c25c & 0x10) == 0) {
    uVar1 = (*DAT_8011c264)(0);
  }
  else {
    uVar1 = (uint)DAT_8011c25c[0x16];
  }
  (*DAT_8011c260)(uVar1);


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_8011c268(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;

  puVar2 = DAT_8011c2f4;
  puVar1 = DAT_8011c2f0;
  (*(code *)*DAT_8011c2f4)(DAT_8011c2f0[0x20],*(undefined2 *)(DAT_8011c2f0 + 0x21));
  (*(code *)*DAT_8011c2f8)();
  (*(code *)*puVar2)(*puVar1,*(undefined2 *)(puVar1 + 1));
  (*(code *)*puVar2)(puVar1[2],*(undefined2 *)(puVar1 + 3));
  iVar3 = DAT_8011c2fc;
  (**(code **)(DAT_8011c2fc + 0xc))();
  (**(code **)(iVar3 + 0x14))();
  (*(code *)*DAT_8011c300)();
  puVar4 = DAT_8011c304;
  (*(code *)*puVar2)(puVar1[0x12],*(undefined2 *)(puVar1 + 0x13));
  (*DAT_8011c30c)(*DAT_8011c308);
  (*(code *)*puVar4)(0x21,*DAT_8011c310);
  (*(code *)*puVar4)(0x22,0);
  (*(code *)*DAT_8011c314)();

  return;
}

void FUN_8011c318(void)

{
  uint *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  uint uVar4;

  puVar1 = DAT_8011c38c;
  uVar4 = *DAT_8011c38c;
  *DAT_8011c38c = *DAT_8011c38c & DAT_8011c390 | DAT_8011c394;
  uVar3 = (*(code *)*DAT_8011c398)(6,0x75,1);
  puVar2 = DAT_8011c39c;
  (*(code *)*DAT_8011c39c)(6,0x75,1,uVar3 | 1);
  (*DAT_8011c3a0)(1);
  (*(code *)*puVar2)(6,0x75,1,uVar3 & 0xfffe);
  (*DAT_8011c3a0)(1);
  *puVar1 = uVar4;

  return;
}

void FUN_8011c3a4(void)

{
  undefined4 uVar1;

  uVar1 = (*(code *)*DAT_8011c3c0)();
  (*DAT_8011c3c4)(uVar1);

  return;
}

void FUN_8011c3c8(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;

  iVar1 = DAT_8011c484;
  *(byte *)(DAT_8011c484 + 0x1cf) = *(byte *)(DAT_8011c484 + 0x1cf) | 1;
  (*DAT_8011c48c)(1,0xfd,0x564,0x4e52,1,PTR_DAT_8011c488,1);
  (*DAT_8011c490)();
  puVar2 = DAT_8011c494;
  *DAT_8011c494 = PTR_DAT_8011c498;
  *(undefined2 *)(puVar2 + 1) = 0x20a;
  puVar2[0x10] = PTR_DAT_8011c49c;
  *(undefined2 *)(puVar2 + 0x11) = 0x18;
  puVar2[2] = PTR_DAT_8011c4a0;
  *(undefined2 *)(puVar2 + 3) = 0x12;
  puVar2[0xe] = PTR_DAT_8011c4a4;
  *(undefined2 *)(puVar2 + 0xf) = 0x54;
  puVar2[0x12] = PTR_DAT_8011c4a8;
  *(undefined2 *)(puVar2 + 0x13) = 0xc;
  puVar2[0x22] = PTR_DAT_8011c4ac;
  *(undefined2 *)(puVar2 + 0x23) = 0x6a;
  uVar3 = (uint)*(ushort *)(DAT_8011c4b0 + 0x31);
  do {
    if (uVar3 == 0xffff) {
LAB_8011c456:
      if ((byte)(*DAT_8011c4b4 - 1U) < 2) {
        *(undefined1 *)(iVar1 + 0x282) = 0x2a;
        *(undefined1 *)(iVar1 + 0x283) = 0x2a;
        *(undefined1 *)(iVar1 + 0x284) = 0x2a;
      }

      return;
    }
    if (uVar3 >> 0xf == 0) {
      *DAT_8011c4b4 = (char)(uVar3 >> 0xc);
      goto LAB_8011c456;
    }
    uVar3 = (uVar3 & 0xfff) << 4;
  } while( true );
}

void FUN_8011c4b8(uint param_1,undefined4 param_2,int param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_20 [8];
  int local_18;

  local_18 = DAT_8011c514;
  if ((*(byte *)(DAT_8011c514 + 0x278) & 0x20) != 0) {
    local_20[0] = *(undefined1 *)(DAT_8011c518 + 0xf);
    (*(code *)*DAT_8011c51c)(local_20);
    param_3 = (int)*(char *)(local_18 + 0x27f);
    param_1 = *(byte *)(local_18 + 0xdc) & 8;
  }


  (*UNRECOVERED_JUMPTABLE)(param_1,local_18,param_3);
  return;
}

void FUN_8011c5ac(void)

{
  byte bVar1;
  code *pcVar2;
  code *pcVar3;
  ushort uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;

  pcVar2 = DAT_8011c628;
  if (*(char *)(DAT_8011c624 + 1) < '\0') {
    bVar1 = *(byte *)(DAT_8011c624 + 0x2e);
    uVar4 = (*DAT_8011c628)(0xe,0);
    pcVar3 = DAT_8011c62c;
    (*DAT_8011c62c)(0xe,0,uVar4 | 0x4000);
    uVar5 = (*pcVar2)(0x2e,0);
    (*pcVar3)(0x2e,0,((int)(uint)bVar1 >> 4 & 7U) << 4 | uVar5 & 0xff8f);
    uVar5 = (*pcVar2)(0xe,0);
    (*pcVar3)(0xe,0,uVar5 & 0xbfff);
  }


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_8011c630(void)

{
  code *UNRECOVERED_JUMPTABLE;

  if ((*DAT_8011c654 & 8) == 0) {
    (*DAT_8011c65c)();
  }
  else {
    (*DAT_8011c658)(DAT_8011c654[0x15]);
  }


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_8011c660(void)

{
  undefined4 *puVar1;
  int iVar2;

  *DAT_8011c71c = DAT_8011c720;
  *DAT_8011c724 = DAT_8011c728;
  puVar1 = DAT_8011c72c;
  DAT_8011c72c[4] = PTR_LAB_8011cc78_1_8011c730;
  puVar1[5] = DAT_8011c734;
  *puVar1 = DAT_8011c738;
  puVar1[1] = DAT_8011c73c;
  puVar1[2] = DAT_8011c740;
  puVar1[3] = DAT_8011c744;
  *(undefined4 *)(DAT_8011c748 + 4) = DAT_8011c74c;
  *DAT_8011c750 = DAT_8011c754;
  *DAT_8011c758 = PTR_LAB_8011c520_1_8011c75c;
  *DAT_8011c760 = PTR_LAB_8011c578_1_8011c764;
  *DAT_8011c768 = DAT_8011c76c;
  *DAT_8011c770 = DAT_8011c774;
  *DAT_8011c778 = DAT_8011c77c;
  *DAT_8011c780 = DAT_8011c784;
  *DAT_8011c788 = DAT_8011c78c;
  *DAT_8011c790 = DAT_8011c794;
  *DAT_8011c798 = DAT_8011c79c;
  *DAT_8011c7a0 = DAT_8011c7a4;
  iVar2 = DAT_8011c7a8;
  *(undefined1 *)(DAT_8011c7a8 + 0x282) = 0x58;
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
  (*DAT_8011c7ac)();

  return;
}

void FUN_8011c7b0(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_20;
  undefined2 local_1c;
  undefined2 local_1a;
  uint local_18;
  undefined4 *local_14;

  puVar1 = DAT_8011c87c;
  local_14 = (undefined4 *)(*(code *)*DAT_8011c87c)(0,0x5a,1);
  local_18 = (*(code *)*puVar1)(0,0x5c,1);
  puVar1 = DAT_8011c884;
  iVar2 = DAT_8011c880;
  (*(code *)*DAT_8011c884)
            (*(undefined4 *)(DAT_8011c880 + 0x88),*(undefined2 *)(DAT_8011c880 + 0x8c));
  uVar3 = (uint)local_14 & 0xffff;
  local_14 = DAT_8011c888;
  (*(code *)*DAT_8011c888)(0,0x5a,1,uVar3);
  (*(code *)*local_14)(0,0x5c,1,local_18 & 0xffff);
  (*DAT_8011c88c)(&local_20,&local_1a,&local_1c);
  (*(code *)*DAT_8011c890)(0,0);
  (*(code *)*puVar1)(*(undefined4 *)(iVar2 + 0x90),*(undefined2 *)(iVar2 + 0x94));
  (*DAT_8011c894)(local_20,local_1a,local_1c);
  if ((*DAT_8011c898 & 8) != 0) {
    (*DAT_8011c8a0)(5,0xfd,0x305,0x466e,3,PTR_DAT_8011c89c,local_20,local_1a,local_1c);
  }

  return;
}

void FUN_8011c8a4(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;

  (*(code *)*DAT_8011c968)();
  if ((*DAT_8011c96c & 1) == 0) {
    (*DAT_8011c984)(2,0xfd,0x362,0x4680,1,PTR_DAT_8011c980,DAT_8011c97c);
  }
  else {
    for (uVar3 = (uint)*(ushort *)(DAT_8011c96c + 0x31); uVar3 != 0xffff;
        uVar3 = (uVar3 & 0xfff) << 4) {
      if (uVar3 >> 0xf == 0) {
        if ((uVar3 >> 0xc) - 1 < 2) {
          uVar4 = *(undefined4 *)(DAT_8011c96c + 2);
          uVar1 = *(undefined2 *)(DAT_8011c96c + 6);
          uVar2 = *(undefined2 *)(DAT_8011c96c + 8);
          goto LAB_8011c906;
        }
        break;
      }
    }
    uVar4 = *(undefined4 *)(DAT_8011c96c + 0xd);
    uVar1 = *(undefined2 *)(DAT_8011c96c + 0x11);
    uVar2 = *(undefined2 *)(DAT_8011c96c + 0x13);
LAB_8011c906:
    (*DAT_8011c970)(uVar4,uVar1,uVar2);
  }
  (*(code *)*DAT_8011c974)();
  (*(code *)*DAT_8011c978)();


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_8011c998(void)

{
  (*(code *)*DAT_8011c9ac)(PTR_DAT_8011c9b0,0x18);

  return;
}

void FUN_8011c9b4(void)

{
  (*(code *)*DAT_8011c9d0)
            (*(undefined4 *)(DAT_8011c9cc + 0x40),*(undefined2 *)(DAT_8011c9cc + 0x44));

  return;
}

void FUN_8011c9d4(void)

{
  *(undefined1 *)(DAT_8011c9e4 + 0x406) = 1;
  *(undefined1 *)(DAT_8011c9e8 + 0x14) = 0;
  return;
}

void FUN_8011ca08(void)

{
  undefined2 *puVar1;
  code *pcVar2;
  undefined *puVar3;

  pcVar2 = DAT_8011cae4;
  puVar1 = DAT_8011cae0;
  puVar3 = PTR_DAT_8011cae8;
  (*DAT_8011cae4)(3,0xfd,0x39a,0x4e53,10,PTR_DAT_8011cae8,1,*(undefined4 *)((int)DAT_8011cae0 + 0xd)
                  ,*(undefined2 *)((int)DAT_8011cae0 + 0x11),
                  *(undefined2 *)((int)DAT_8011cae0 + 0x13),(int)*(char *)((int)DAT_8011cae0 + 0x19)
                  ,*(undefined4 *)(DAT_8011cae0 + 0xf),*(undefined1 *)(DAT_8011cae0 + 0x15),
                  *(undefined1 *)((int)DAT_8011cae0 + 0x2b),*(undefined1 *)(DAT_8011cae0 + 0x16),
                  *(undefined4 *)(DAT_8011cae0 + 0xd),PTR_DAT_8011cae8);
  (*pcVar2)(3,0xfd,0x3a5,0x4e54,9,puVar3,*(undefined1 *)(puVar1 + 5),*puVar1,
            *(undefined1 *)((int)puVar1 + 0x15),*(undefined1 *)(puVar1 + 0xb),
            *(undefined1 *)((int)puVar1 + 0x17),(int)*(char *)(puVar1 + 0xc),
            *(undefined1 *)((int)puVar1 + 0x2d),*(undefined1 *)(puVar1 + 0x17),
            *(undefined2 *)((int)puVar1 + 0x31));

  return;
}

void FUN_8011caec(void)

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
    *DAT_8011cb3c = 0x40;
    (*DAT_8011cb40)(sVar2,local_18);
    puVar1 = DAT_8011cb44;
    uVar4 = uVar3 + 1;
    *(undefined1 *)((int)DAT_8011cb44 + uVar3 + 2) = local_18[0];
    sVar2 = sVar2 + 1;
    uVar3 = uVar4;
  } while (uVar4 < 0x31);
  *puVar1 = ~*(ushort *)((int)puVar1 + 0xb);
  (*DAT_8011cb48)();


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_8011cb4c(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  byte local_28 [8];
  byte local_20 [8];
  uint local_18;

  puVar1 = DAT_8011cc70;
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
  (*(code *)*DAT_8011cc70)
            (3,99,1,(local_28[0] & 0xf) << 0xc | local_28[3] & 0xf | (local_28[1] & 0xf) << 8 |
                    (local_28[2] & 0xf) << 4);
  local_18 = (uint)local_28[4] << 0xc;
  uVar2 = (*(code *)*DAT_8011cc74)(3,0x62,1);
  (*(code *)*puVar1)(3,0x62,1,local_18 & 0xffff | uVar2 & 0xfff);

  return;
}

void FUN_8011cc9c(void)

{
  (*DAT_8011ccbc)();

  return;
}

void FUN_8011ccc0(uint param_1)

{
  uint uVar1;

  uVar1 = (*(code *)*DAT_8011ccf4)(0x29);
  (*(code *)*DAT_8011ccf8)(0x29,uVar1 & 0xfff | (param_1 & 0xf) << 0xc);

  return;
}

void FUN_8011ccfc(uint param_1)

{
  code *pcVar1;
  code *pcVar2;
  ushort uVar3;
  uint uVar4;

  pcVar1 = DAT_8011cd60;
  uVar3 = (*DAT_8011cd60)(0xe,0);
  pcVar2 = DAT_8011cd64;
  (*DAT_8011cd64)(0xe,0,uVar3 | 0x4000);
  uVar4 = (*pcVar1)(0x2a,0);
  (*pcVar2)(0x2a,0,param_1 & 0xf | uVar4 & 0xfff0);
  uVar4 = (*pcVar1)(0xe,0);
  (*pcVar2)(0xe,0,uVar4 & 0xbfff);

  return;
}

void FUN_8011cd68(uint param_1)

{
  code *pcVar1;
  code *pcVar2;
  ushort uVar3;
  uint uVar4;

  pcVar1 = DAT_8011cdcc;
  uVar3 = (*DAT_8011cdcc)(0xe,0);
  pcVar2 = DAT_8011cdd0;
  (*DAT_8011cdd0)(0xe,0,uVar3 | 0x4000);
  uVar4 = (*pcVar1)(0x28,0);
  (*pcVar2)(0x28,0,param_1 & 0xf | uVar4 & 0xfff0);
  uVar4 = (*pcVar1)(0xe,0);
  (*pcVar2)(0xe,0,uVar4 & 0xbfff);

  return;
}

void FUN_8011cdd4(uint param_1)

{
  code *pcVar1;
  code *pcVar2;
  ushort uVar3;
  uint uVar4;

  pcVar1 = DAT_8011ce44;
  uVar3 = (*DAT_8011ce44)(0xe,0);
  pcVar2 = DAT_8011ce48;
  (*DAT_8011ce48)(0xe,0,uVar3 | 0x4000);
  uVar4 = (*pcVar1)(0x36,0);
  (*pcVar2)(0x36,0,(param_1 & 0x3f) << 7 | uVar4 & 0xe07f);
  uVar4 = (*pcVar1)(0xe,0);
  (*pcVar2)(0xe,0,uVar4 & 0xbfff);

  return;
}

void FUN_8011ce4c(void)

{
  byte *pbVar1;
  code *UNRECOVERED_JUMPTABLE;

  pbVar1 = DAT_8011cea4;
  if ((DAT_8011cea4[1] & 8) != 0) {
    (*DAT_8011cea8)(DAT_8011cea4[0x2d]);
  }
  if ((pbVar1[1] & 4) != 0) {
    (*DAT_8011ceac)(pbVar1[0x2c]);
  }
  if ((pbVar1[1] & 0x40) != 0) {
    (*DAT_8011ceb0)(pbVar1[0x2a]);
  }
  if ((*pbVar1 & 2) != 0) {
    (*DAT_8011ceb4)(pbVar1[0x2b]);
  }


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_8011cec0(void)

{
  return;
}

uint FUN_8011cec4(uint param_1)

{
  uint uVar1;

  param_1 = param_1 - (param_1 >> 1 & DAT_8011cef4);
  uVar1 = (param_1 & DAT_8011cef8) + (param_1 >> 2 & DAT_8011cef8);
  return (DAT_8011cefc & (uVar1 >> 4) + uVar1) * 0x1010101 >> 0x18;
}

void FUN_8011cf00(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  code *UNRECOVERED_JUMPTABLE;

  uVar2 = param_2 >> 2;
  uVar1 = 0;
  do {
    pcVar4 = DAT_8011cf80;
    (*DAT_8011cf80)(*(undefined4 *)(param_1 + uVar1 * 4));
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < uVar2);
  uVar3 = 0;
  uVar2 = 0;
  for (uVar1 = param_2 & 0xfc; uVar1 < param_2; uVar1 = uVar1 + 1 & 0xff) {
    uVar2 = uVar2 | (uint)*(byte *)(param_1 + uVar1) << (uVar3 & 0x1f);
    uVar3 = uVar3 + 8 & 0xff;
  }
  (*pcVar4)(uVar2);


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_8011cf84(int param_1,int param_2,uint param_3)

{
  uint uVar1;

  uVar1 = 0;
  do {
    *(byte *)(param_1 + uVar1) = *(byte *)(param_2 + uVar1) & *(byte *)(param_1 + uVar1);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < param_3);
  return;
}

undefined4 FUN_8011cfa8(byte *param_1)

{
  byte bVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;

  puVar3 = DAT_8011d040;
  *DAT_8011d040 = 0;
  iVar4 = DAT_8011d044;
  bVar1 = *param_1;
  iVar5 = (*DAT_8011d048)(*(undefined2 *)(DAT_8011d044 + (uint)bVar1 * 0x28 + 4));
  bVar2 = false;
  if (iVar5 != 0) {
    bVar2 = *(short *)(*(int *)(iVar5 + 8) + 0x32) == 0;
  }
  (*DAT_8011d04c)(*param_1);
  if (bVar2) {
    (*(code *)*DAT_8011d058)
              (0x5e,-(uint)*(byte *)(DAT_8011d054 +
                                     (uint)*(ushort *)(iVar4 + (uint)bVar1 * 0x28 + 6) * 700 + 0xd0)
                    >> 0x1f | *DAT_8011d050 & 0xfffffff0);
  }
  *puVar3 = DAT_8011d05c;

  return 1;
}

void FUN_8011d060(int param_1,int param_2)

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
    iVar5 = DAT_8011d29c + param_2 * 700;
    *(byte *)(iVar5 + 0xbe) = bVar1;
    *(int *)(iVar5 + 4) = iVar6;
    *(undefined4 *)(iVar5 + 0xc) = uVar2;
    *(undefined4 *)(iVar5 + 0x10) = uVar3;
    *(undefined4 *)(iVar5 + 0x14) = uVar4;
    if (bVar1 == 0) {
      (*DAT_8011d2a0)(param_2,0);
    }
    else if ((iVar6 == 0) || (*DAT_8011d2a4 == '\x01')) {
      (*DAT_8011d2a0)(param_2,0x27);
    }
    else {
      iVar6 = (*DAT_8011d2a8)(param_2,2);
      uVar7 = 0;
      if (iVar6 != 0xff) {
        local_28 = (uint)*(byte *)(DAT_8011d2ac + 1);
        if (1 < local_28) {
          do {
            (*(code *)*DAT_8011d2b4)(*(undefined2 *)(DAT_8011d2b0 + uVar7 * 2),10);
            uVar7 = uVar7 + 1 & 0xff;
          } while (uVar7 < 4);
          local_20 = 0xff;
          local_24 = 0;
          uVar7 = 0;
          local_1c = 0xff;
          do {
            iVar6 = DAT_8011d29c + uVar7 * 700;
            if ((*(char *)(iVar6 + 0xcf) == '\x01') && (*(char *)(iVar6 + 0xd0) == '\0')) {
              local_18 = (undefined4 *)iVar6;
              (*DAT_8011d2bc)(1,0xfa,0x50ca,0x23af,4,PTR_DAT_8011d2b8,uVar7,
                              *(undefined2 *)(iVar6 + 0x60),local_24,local_28);
              local_14 = (uint)*(ushort *)(DAT_8011d2b0 + (uint)*(byte *)((int)local_18 + 0xcc) * 2)
              ;
              if (local_24 < *(ushort *)((int)local_18 + 0x60)) {
                local_24 = *(ushort *)((int)local_18 + 0x60) & 0xff;
                local_20 = (uint)*(byte *)((int)local_18 + 0xcc);
                local_1c = uVar7;
              }
              local_18 = DAT_8011d2b4;
              (*(code *)*DAT_8011d2b4)(local_14,*(ushort *)(local_14 + DAT_8011d2c0) & 0xefff);
              (*(code *)*local_18)
                        (local_14,*(ushort *)(DAT_8011d29c + uVar7 * 700 + 0x60) >> 1 | 0x3000);
              local_28 = local_28 - 1 & 0xff;
            }
          } while ((local_28 != 0) && (uVar7 = uVar7 + 1 & 0xff, uVar7 < 10));
          if (local_20 != 0xff) {
            (*(code *)*DAT_8011d2b4)
                      (*(undefined2 *)(DAT_8011d2b0 + local_20 * 2),local_24 >> 1 | 0x1000);
          }
          (*DAT_8011d2bc)(1,0xfa,0x50ef,0x23ae,3,PTR_DAT_8011d2b8,DAT_8011d2c4,local_1c,local_24);
        }
        local_30[0] = 0x2a;
        local_2e = *(undefined2 *)(param_2 * 700 + DAT_8011d2c8);
        iVar6 = DAT_8011d29c + param_2 * 700;
        local_2c = *(undefined1 *)(iVar6 + 0xd8);
        (*DAT_8011d2cc)(param_2,local_30,5,3,100,0);
        *(undefined1 *)(iVar6 + 0xbf) = 2;
      }
    }
  }


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

undefined4 FUN_8011d2d0(int param_1,ushort *param_2)

{
  byte bVar1;
  char *pcVar2;

  *param_2 = 0xff;
  if ((param_1 - 1U & 0xffff) < 0xc) {
    pcVar2 = (char *)(DAT_8011d30c + (param_1 - 1U) * 2);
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

void FUN_8011d310(int param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;

  piVar4 = *(int **)(param_1 + 0x40c);
  if (*DAT_8011d3c8 == '\0') {
    bVar1 = *(byte *)(param_1 + 1) >> 4;
    if ((bVar1 & 3) != 0) {
      if ((bVar1 & 3) != 2) goto LAB_8011d348;
      goto LAB_8011d336;
    }
    uVar2 = 2;
  }
  else {
    *piVar4 = -1;
    *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) & 0xcf | 0x20;
LAB_8011d336:
    uVar2 = 0;
  }
  *(undefined1 *)(param_2 + 0x247) = uVar2;
LAB_8011d348:
  iVar6 = *piVar4;
  if (iVar6 == -1) {
    *(undefined1 *)(param_2 + 0x247) = 1;
  }
  else if (((*(char *)(param_2 + 0x247) != '\x01') && (*(char *)(param_2 + 0x247) != '\x02')) &&
          (param_3 != 0)) {
    (*DAT_8011d3cc)();
    uVar3 = (*DAT_8011d3d0)();
    uVar5 = CONCAT22(*DAT_8011d3d4,*DAT_8011d3d8) & DAT_8011d3dc;
    if ((int)uVar5 < iVar6) {
      uVar5 = uVar5 | DAT_8011d3e0;
    }
    if (param_3 < (int)(uVar5 - iVar6)) {
      *(undefined1 *)(param_2 + 0x247) = 1;
    }
    (*DAT_8011d3e4)(uVar3);
  }


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

void FUN_8011d3e8(int param_1)

{
  byte bVar1;

  if (param_1 == 2) {
    if (*DAT_8011d428 == '\x01') {
      bVar1 = *(byte *)(DAT_8011d42c + 0x1e6);
    }
    else {
      bVar1 = *DAT_8011d438;
    }
    if (bVar1 != 0xb) {
      (*DAT_8011d434)(DAT_8011d430,*(int *)(DAT_8011d42c + (bVar1 + 0x80) * 4) + 0x4a,5);

      return;
    }
  }
  return;
}

void FUN_8011d3fe(void)

{
  int in_v0;

  (*DAT_8011d434)(DAT_8011d430,*(int *)(DAT_8011d42c + (in_v0 + 0x80) * 4) + 0x4a,5);

  return;
}
