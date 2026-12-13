// 功能：功能未能确认；原映射按 ARM 解码截断，强制 Thumb 时跨越分散地址，保留原结果，正文不完整。
// 名称：FUN_00f083a8
// 地址：0xf083a8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

undefined8 FUN_00f083a8(uint *param_1,uint *param_2,int param_3,uint param_4)

{
  uint *puVar1;
  uint *puVar2;
  byte *pbVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  byte bVar10;
  uint unaff_r4;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  byte bVar14;
  uint in_r12;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  bool bVar20;
  undefined8 uVar21;

  bVar10 = (byte)unaff_r4;
  bVar8 = (byte)param_4;
  if (param_1 == param_2) {
    return CONCAT44(param_2,param_1);
  }
  uVar6 = param_3 - 4;
  puVar4 = param_1;
  uVar9 = uVar6;
  if (param_3 < 4) goto LAB_00f0848c;
  HintPreloadData(param_2);
  if (((uint)param_1 & 3) != 0) {
    in_r12 = 4 - ((uint)param_1 & 3);
    puVar4 = param_2;
    if (2 < (int)in_r12) {
      puVar4 = (uint *)((int)param_2 + 1);
      param_4 = (uint)(byte)*param_2;
    }
    bVar8 = (byte)param_4;
    puVar2 = puVar4;
    if (1 < (int)in_r12) {
      puVar2 = (uint *)((int)puVar4 + 1);
      unaff_r4 = (uint)(byte)*puVar4;
    }
    bVar10 = (byte)unaff_r4;
    param_2 = (uint *)((int)puVar2 + 1);
    uVar7 = *puVar2;
    puVar4 = param_1;
    if (2 < (int)in_r12) {
      puVar4 = (uint *)((int)param_1 + 1);
      *(byte *)param_1 = bVar8;
    }
    puVar2 = puVar4;
    if (1 < (int)in_r12) {
      puVar2 = (uint *)((int)puVar4 + 1);
      *(byte *)puVar4 = bVar10;
    }
    uVar9 = uVar6 - in_r12;
    puVar4 = (uint *)((int)puVar2 + 1);
    *(byte *)puVar2 = (byte)uVar7;
    bVar19 = (int)uVar6 < (int)in_r12;
    uVar6 = uVar9;
    if (bVar19) goto LAB_00f0848c;
  }
  uVar9 = (uint)param_2 & 3;
  if (uVar9 != 0) {
    puVar2 = (uint *)((uint)param_2 & 0xfffffffc) + 1;
    uVar7 = *(uint *)((uint)param_2 & 0xfffffffc);
    if (uVar9 == 2) {
      bVar19 = 0x1b < uVar6;
      uVar9 = uVar6 - 0x1c;
      if ((int)uVar6 < 0x1c) goto LAB_00f08658;
      uVar6 = 0x20 - ((uint)puVar4 & 0x1f);
      bVar20 = bVar19;
      if (((uint)puVar4 & 0x1f) != 0) {
        bVar20 = uVar9 < uVar6 || uVar6 - uVar9 < (uint)bVar19;
        unaff_r4 = uVar6 - (uVar9 + !bVar19);
      }
      if (!bVar20) {
        uVar9 = uVar9 - uVar6;
        puVar1 = puVar4;
        puVar5 = puVar2;
        goto LAB_00f08660;
      }
LAB_00f085d8:
      HintPreloadData(puVar2);
      uVar15 = uVar9 - 0x60;
      HintPreloadData(puVar2 + 7);
      uVar6 = uVar15;
      if ((int)uVar9 < 0x60) goto LAB_00f085f8;
      HintPreloadData(puVar2 + 0xf);
      HintPreloadData(puVar2 + 0x17);
      do {
        HintPreloadData(puVar2 + 0x1f);
        uVar6 = uVar15;
LAB_00f085f8:
        while( true ) {
          uVar9 = *puVar2;
          uVar11 = puVar2[1];
          uVar12 = puVar2[2];
          uVar16 = puVar2[3];
          param_4 = uVar7 >> 0x10;
          uVar15 = uVar6 - 0x20;
          uVar18 = puVar2[4];
          uVar13 = puVar2[5];
          uVar17 = puVar2[6];
          uVar7 = puVar2[7];
          puVar2 = puVar2 + 8;
          param_4 = param_4 | uVar9 << 0x10;
          unaff_r4 = uVar9 >> 0x10 | uVar11 << 0x10;
          *puVar4 = param_4;
          puVar4[1] = unaff_r4;
          puVar4[2] = uVar11 >> 0x10 | uVar12 << 0x10;
          puVar4[3] = uVar12 >> 0x10 | uVar16 << 0x10;
          puVar4[4] = uVar16 >> 0x10 | uVar18 << 0x10;
          puVar4[5] = uVar18 >> 0x10 | uVar13 << 0x10;
          puVar4[6] = uVar13 >> 0x10 | uVar17 << 0x10;
          puVar4[7] = uVar17 >> 0x10 | uVar7 << 0x10;
          puVar4 = puVar4 + 8;
          if (0x1f < (int)uVar6) break;
          uVar6 = uVar15;
          uVar9 = uVar15;
          if ((int)uVar15 < -0x60) goto LAB_00f08658;
        }
      } while( true );
    }
    if (2 < uVar9) {
      bVar19 = 0x1b < uVar6;
      uVar9 = uVar6 - 0x1c;
      if ((int)uVar6 < 0x1c) goto LAB_00f08724;
      uVar6 = 0x20 - ((uint)puVar4 & 0x1f);
      bVar20 = bVar19;
      if (((uint)puVar4 & 0x1f) != 0) {
        bVar20 = uVar9 < uVar6 || uVar6 - uVar9 < (uint)bVar19;
        unaff_r4 = uVar6 - (uVar9 + !bVar19);
      }
      if (!bVar20) {
        uVar9 = uVar9 - uVar6;
        puVar1 = puVar4;
        puVar5 = puVar2;
        goto LAB_00f0872c;
      }
LAB_00f086a4:
      HintPreloadData(puVar2);
      uVar15 = uVar9 - 0x60;
      HintPreloadData(puVar2 + 7);
      uVar6 = uVar15;
      if ((int)uVar9 < 0x60) goto LAB_00f086c4;
      HintPreloadData(puVar2 + 0xf);
      HintPreloadData(puVar2 + 0x17);
      do {
        HintPreloadData(puVar2 + 0x1f);
        uVar6 = uVar15;
LAB_00f086c4:
        while( true ) {
          uVar9 = *puVar2;
          uVar11 = puVar2[1];
          uVar12 = puVar2[2];
          uVar16 = puVar2[3];
          param_4 = uVar7 >> 0x18;
          uVar15 = uVar6 - 0x20;
          uVar18 = puVar2[4];
          uVar13 = puVar2[5];
          uVar17 = puVar2[6];
          uVar7 = puVar2[7];
          puVar2 = puVar2 + 8;
          param_4 = param_4 | uVar9 << 8;
          unaff_r4 = uVar9 >> 0x18 | uVar11 << 8;
          *puVar4 = param_4;
          puVar4[1] = unaff_r4;
          puVar4[2] = uVar11 >> 0x18 | uVar12 << 8;
          puVar4[3] = uVar12 >> 0x18 | uVar16 << 8;
          puVar4[4] = uVar16 >> 0x18 | uVar18 << 8;
          puVar4[5] = uVar18 >> 0x18 | uVar13 << 8;
          puVar4[6] = uVar13 >> 0x18 | uVar17 << 8;
          puVar4[7] = uVar17 >> 0x18 | uVar7 << 8;
          puVar4 = puVar4 + 8;
          if (0x1f < (int)uVar6) break;
          uVar6 = uVar15;
          uVar9 = uVar15;
          if ((int)uVar15 < -0x60) goto LAB_00f08724;
        }
      } while( true );
    }
    bVar19 = 0x1b < uVar6;
    uVar9 = uVar6 - 0x1c;
    if ((int)uVar6 < 0x1c) goto LAB_00f0858c;
    uVar6 = 0x20 - ((uint)puVar4 & 0x1f);
    bVar20 = bVar19;
    if (((uint)puVar4 & 0x1f) != 0) {
      bVar20 = uVar9 < uVar6 || uVar6 - uVar9 < (uint)bVar19;
      unaff_r4 = uVar6 - (uVar9 + !bVar19);
    }
    if (!bVar20) {
      uVar9 = uVar9 - uVar6;
      puVar1 = puVar4;
      puVar5 = puVar2;
      goto LAB_00f08594;
    }
LAB_00f0850c:
    HintPreloadData(puVar2);
    uVar15 = uVar9 - 0x60;
    HintPreloadData(puVar2 + 7);
    uVar6 = uVar15;
    if ((int)uVar9 < 0x60) goto LAB_00f0852c;
    HintPreloadData(puVar2 + 0xf);
    HintPreloadData(puVar2 + 0x17);
    do {
      HintPreloadData(puVar2 + 0x1f);
      uVar6 = uVar15;
LAB_00f0852c:
      while( true ) {
        uVar9 = *puVar2;
        uVar11 = puVar2[1];
        uVar12 = puVar2[2];
        uVar16 = puVar2[3];
        param_4 = uVar7 >> 8;
        uVar15 = uVar6 - 0x20;
        uVar18 = puVar2[4];
        uVar13 = puVar2[5];
        uVar17 = puVar2[6];
        uVar7 = puVar2[7];
        puVar2 = puVar2 + 8;
        param_4 = param_4 | uVar9 << 0x18;
        unaff_r4 = uVar9 >> 8 | uVar11 << 0x18;
        *puVar4 = param_4;
        puVar4[1] = unaff_r4;
        puVar4[2] = uVar11 >> 8 | uVar12 << 0x18;
        puVar4[3] = uVar12 >> 8 | uVar16 << 0x18;
        puVar4[4] = uVar16 >> 8 | uVar18 << 0x18;
        puVar4[5] = uVar18 >> 8 | uVar13 << 0x18;
        puVar4[6] = uVar13 >> 8 | uVar17 << 0x18;
        puVar4[7] = uVar17 >> 8 | uVar7 << 0x18;
        puVar4 = puVar4 + 8;
        if (0x1f < (int)uVar6) break;
        uVar6 = uVar15;
        uVar9 = uVar15;
        if ((int)uVar15 < -0x60) goto LAB_00f0858c;
      }
    } while( true );
  }
  bVar19 = 0x1b < uVar6;
  uVar7 = uVar6 - 0x1c;
  uVar9 = uVar7;
  if ((int)uVar6 < 0x1c) {
LAB_00f0842c:
    bVar10 = (byte)unaff_r4;
    bVar8 = (byte)param_4;
    uVar15 = 0x20 - (uVar9 & 0x1c);
    switch(uVar9 & 0x1c) {
    case 4:
      goto code_r0x00f08458;
    case 8:
      goto code_r0x00f08454;
    case 0xc:
      goto code_r0x00f08450;
    case 0x10:
      goto code_r0x00f0844c;
    case 0x14:
      goto code_r0x00f08448;
    case 0x18:
      goto code_r0x00f08444;
    case 0x1c:
      goto code_r0x00f08440;
    default:
      in_r12 = 0x20;
      goto LAB_00f0848c;
    }
  }
  uVar15 = (uint)puVar4 & 0x1f;
  uVar9 = 0x20 - uVar15;
  if (uVar15 != 0) {
    bVar19 = uVar7 < uVar9 || uVar9 - uVar7 < (uint)bVar19;
  }
  if (bVar19) {
    uVar9 = uVar6 - 0x7c;
    HintPreloadData(param_2 + 7);
    uVar6 = uVar9;
    if ((int)uVar7 < 0x60) goto LAB_00f08414;
    HintPreloadData(param_2 + 0xf);
    HintPreloadData(param_2 + 0x17);
    do {
      HintPreloadData(param_2 + 0x1f);
      uVar6 = uVar9;
LAB_00f08414:
      while( true ) {
        param_4 = *param_2;
        unaff_r4 = param_2[1];
        uVar7 = param_2[2];
        uVar15 = param_2[3];
        uVar11 = param_2[4];
        uVar12 = param_2[5];
        uVar16 = param_2[6];
        uVar18 = param_2[7];
        param_2 = param_2 + 8;
        uVar9 = uVar6 - 0x20;
        *puVar4 = param_4;
        puVar4[1] = unaff_r4;
        puVar4[2] = uVar7;
        puVar4[3] = uVar15;
        puVar4[4] = uVar11;
        puVar4[5] = uVar12;
        puVar4[6] = uVar16;
        puVar4[7] = uVar18;
        puVar4 = puVar4 + 8;
        if (0x1f < (int)uVar6) break;
        uVar6 = uVar9;
        if ((int)uVar9 < -0x60) goto LAB_00f0842c;
      }
    } while( true );
  }
  uVar9 = uVar7 - uVar9;
  switch(uVar15) {
  default:
code_r0x00f08440:
    param_2 = param_2 + 1;
  case 8:
  case 9:
code_r0x00f08444:
    param_2 = param_2 + 1;
  case 0xc:
  case 0xd:
code_r0x00f08448:
    param_2 = param_2 + 1;
  case 0x10:
  case 0x11:
code_r0x00f0844c:
    param_2 = param_2 + 1;
  case 0x14:
  case 0x15:
code_r0x00f08450:
    param_2 = param_2 + 1;
  case 0x18:
  case 0x19:
code_r0x00f08454:
    param_2 = param_2 + 1;
code_r0x00f08458:
                    /* WARNING: Could not recover jumptable at 0x00f0845c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar21 = (*(code *)(&UNK_00f08464 + uVar15))(puVar4,param_2 + 1,uVar9);
    return uVar21;
  case 2:
  case 3:
  case 6:
  case 7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 10:
  case 0xb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe:
  case 0xf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x12:
  case 0x13:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x16:
  case 0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1a:
  case 0x1b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1c:
  case 0x1d:
    goto code_r0x00f08458;
  case 0x1e:
  case 0x1f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_00f08658:
  bVar10 = (byte)unaff_r4;
  in_r12 = 0;
  puVar1 = puVar4;
  puVar5 = puVar2;
  uVar6 = uVar9 & 0x1c;
  if ((uVar9 & 0x1c) == 0) goto LAB_00f08680;
LAB_00f08660:
  do {
    bVar10 = (byte)unaff_r4;
    param_4 = uVar7 >> 0x10;
    puVar2 = puVar5 + 1;
    uVar7 = *puVar5;
    in_r12 = uVar6 - 4;
    param_4 = param_4 | uVar7 << 0x10;
    puVar4 = puVar1 + 1;
    *puVar1 = param_4;
    bVar19 = 3 < (int)uVar6;
    puVar1 = puVar4;
    puVar5 = puVar2;
    uVar6 = in_r12;
  } while (in_r12 != 0 && bVar19);
  if ((int)uVar9 < 0) goto LAB_00f08680;
  goto LAB_00f085d8;
LAB_00f08680:
  bVar8 = (byte)param_4;
  param_2 = (uint *)((int)puVar2 + -2);
  goto LAB_00f0848c;
LAB_00f08724:
  bVar10 = (byte)unaff_r4;
  in_r12 = 0;
  puVar1 = puVar4;
  puVar5 = puVar2;
  uVar6 = uVar9 & 0x1c;
  if ((uVar9 & 0x1c) == 0) goto LAB_00f0874c;
LAB_00f0872c:
  do {
    bVar10 = (byte)unaff_r4;
    param_4 = uVar7 >> 0x18;
    puVar2 = puVar5 + 1;
    uVar7 = *puVar5;
    in_r12 = uVar6 - 4;
    param_4 = param_4 | uVar7 << 8;
    puVar4 = puVar1 + 1;
    *puVar1 = param_4;
    bVar19 = 3 < (int)uVar6;
    puVar1 = puVar4;
    puVar5 = puVar2;
    uVar6 = in_r12;
  } while (in_r12 != 0 && bVar19);
  if ((int)uVar9 < 0) goto LAB_00f0874c;
  goto LAB_00f086a4;
LAB_00f0874c:
  bVar8 = (byte)param_4;
  param_2 = (uint *)((int)puVar2 + -1);
  goto LAB_00f0848c;
LAB_00f0858c:
  bVar10 = (byte)unaff_r4;
  in_r12 = 0;
  puVar1 = puVar4;
  puVar5 = puVar2;
  uVar6 = uVar9 & 0x1c;
  if ((uVar9 & 0x1c) == 0) goto LAB_00f085b4;
LAB_00f08594:
  do {
    bVar10 = (byte)unaff_r4;
    param_4 = uVar7 >> 8;
    puVar2 = puVar5 + 1;
    uVar7 = *puVar5;
    in_r12 = uVar6 - 4;
    param_4 = param_4 | uVar7 << 0x18;
    puVar4 = puVar1 + 1;
    *puVar1 = param_4;
    bVar19 = 3 < (int)uVar6;
    puVar1 = puVar4;
    puVar5 = puVar2;
    uVar6 = in_r12;
  } while (in_r12 != 0 && bVar19);
  if ((int)uVar9 < 0) goto LAB_00f085b4;
  goto LAB_00f0850c;
LAB_00f085b4:
  bVar8 = (byte)param_4;
  param_2 = (uint *)((int)puVar2 + -3);
LAB_00f0848c:
  bVar14 = (byte)in_r12;
  bVar20 = (bool)((byte)(uVar9 >> 1) & 1);
  bVar19 = (uVar9 & 1) != 0;
  puVar2 = param_2;
  if (bVar19) {
    puVar2 = (uint *)((int)param_2 + 1);
    bVar8 = (byte)*param_2;
  }
  if (bVar20) {
    pbVar3 = (byte *)((int)puVar2 + 1);
    bVar10 = (byte)*puVar2;
    puVar2 = (uint *)((int)puVar2 + 2);
    bVar14 = *pbVar3;
  }
  puVar1 = puVar4;
  if (bVar19) {
    puVar1 = (uint *)((int)puVar4 + 1);
    *(byte *)puVar4 = bVar8;
  }
  if (bVar20) {
    *(byte *)puVar1 = bVar10;
    *(byte *)((int)puVar1 + 1) = bVar14;
  }
  return CONCAT44(puVar2,param_1);
}
