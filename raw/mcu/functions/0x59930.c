// 功能：功能未能确认；可见对 VectorUnsignedToFloat、NAN 的调用。
// rea decompile_all
// name: FUN_00059930
// address: 0x59930
// body: available
// range: 0x59930-0x59bc7 inclusive
// range: 0x59c04-0x59e61 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00059c56 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_00059930(void)

{
  byte bVar1;
  float fVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  char cVar13;
  char cVar14;
  short sVar15;
  uint uVar16;
  bool bVar17;
  uint in_fpscr;
  uint uVar18;
  byte bVar19;
  float fVar20;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  float fVar21;
  float fVar22;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  
  pfVar7 = DAT_00059bc8;
  FUN_000598dc(&local_38,(int)DAT_00059bc8 + 0x19);
  FUN_000598dc(&local_40,pfVar7 + 8);
  iVar10 = FUN_00018d70(local_40,uStack_3c,0,0);
  pfVar8 = DAT_00059bc8;
  if (*(char *)((int)pfVar7 + 0x1e) == '\0') {
    cVar14 = *(char *)((int)pfVar7 + 0x1f);
  }
  else {
    cVar14 = iVar10 == 0;
  }
  *(undefined1 *)((int)DAT_00059bc8 + 0x1e) = 0;
  *(bool *)((int)pfVar8 + 0x1f) = iVar10 == 0;
  iVar10 = FUN_00018d70(local_40,uStack_3c,0,0);
  if (iVar10 == 0) {
    bVar5 = false;
    bVar17 = false;
  }
  else if (cVar14 == '\0') {
    bVar17 = false;
    bVar5 = false;
  }
  else {
    bVar17 = *DAT_00059eb8 != '\0';
    bVar5 = true;
  }
  if (*(char *)(DAT_00059bc8 + 5) != '\0') {
    *(undefined2 *)(DAT_00059bc8 + 4) = 0x2d0;
  }
  if (*DAT_00059bcc != '\0') {
    *(undefined2 *)(DAT_00059bc8 + 4) = *DAT_00059bd0;
  }
  cVar14 = *DAT_00059bd4;
  if ((*(char *)((int)DAT_00059bc8 + 0x12) == cVar14) || (cVar14 == '\0')) {
    cVar14 = *DAT_00059bd8;
    if (cVar14 != '\0') {
      bVar3 = false;
      goto LAB_00059db2;
    }
    bVar3 = false;
    if ((*DAT_00059bdc == '\0') || (*DAT_00059be0 == '\0')) {
      *(undefined1 *)((int)DAT_00059bc8 + 0x12) = 3;
    }
    else {
      *(char *)((int)DAT_00059bc8 + 0x12) = *DAT_00059bdc;
    }
  }
  else {
    *DAT_00059e9c = cVar14;
    bVar3 = true;
LAB_00059db2:
    *(char *)((int)DAT_00059e84 + 0x12) = cVar14;
  }
  puVar9 = DAT_00059e84;
  iVar10 = FUN_00059fe8(*(undefined1 *)((int)DAT_00059e84 + 0x12),PTR_DAT_00059ea0,2);
  bVar1 = PTR_DAT_00059ea4[iVar10];
  *(byte *)((int)puVar9 + 0x12) = bVar1;
  uVar16 = (uint)*(ushort *)(puVar9 + 4);
  if (uVar16 < 100) {
    uVar16 = 100;
  }
  if (0x4f5 < uVar16) {
    uVar16 = 0x4f6;
  }
  fVar22 = (float)VectorUnsignedToFloat(uVar16,(byte)(in_fpscr >> 0x16) & 3);
  fVar21 = (float)VectorUnsignedToFloat((uint)bVar1,(byte)(in_fpscr >> 0x16) & 3);
  fVar22 = fVar22 / fVar21;
  fVar20 = (float)FUN_00059f04(fVar22,PTR_DAT_00059eac,PTR_DAT_00059ea8,0x19);
  fVar21 = (float)FUN_00059f04(fVar22,PTR_DAT_00059eb4,PTR_DAT_00059eb0,10);
  puVar9 = DAT_00059e84;
  cVar14 = *DAT_00059eb8;
  if (bVar5) {
    if (cVar14 == '\0') {
      if (*(char *)(DAT_00059e84 + 7) != '\0') goto LAB_00059d96;
      cVar13 = *(char *)((int)DAT_00059e84 + 0x1d);
      *(undefined1 *)((int)DAT_00059e84 + 0x1d) = 0;
LAB_00059e58:
      bVar6 = true;
      if (cVar13 != '\0') goto LAB_00059a0a;
    }
    else {
      if (*(char *)(DAT_00059e84 + 7) == '\0') goto LAB_000599f8;
      bVar5 = false;
      *(undefined1 *)(DAT_00059e84 + 7) = 0;
      *(char *)((int)puVar9 + 0x1d) = cVar14;
    }
LAB_00059a08:
    bVar6 = false;
  }
  else {
    if (*(char *)(DAT_00059bc8 + 7) == '\0') {
LAB_000599f8:
      cVar13 = *(char *)((int)DAT_00059bc8 + 0x1d);
      *(char *)((int)DAT_00059bc8 + 0x1d) = cVar14;
      if (cVar14 == '\0') {
        bVar5 = false;
        goto LAB_00059e58;
      }
      bVar5 = false;
      goto LAB_00059a08;
    }
LAB_00059d96:
    *(undefined1 *)(DAT_00059e84 + 7) = 0;
    *(char *)((int)puVar9 + 0x1d) = cVar14;
    if (cVar14 != '\0') goto LAB_00059a08;
    bVar6 = false;
  }
LAB_00059a0a:
  iVar10 = FUN_00018d70(local_38,uStack_34,0,0);
  if (iVar10 == 0) {
    *(undefined1 *)((int)DAT_00059bc8 + 0x15) = 1;
LAB_00059a20:
    *DAT_00059bc8 = fVar22;
  }
  else if (*(char *)((int)DAT_00059bc8 + 0x15) != '\0') goto LAB_00059a20;
  pfVar7 = DAT_00059bc8;
  uVar16 = in_fpscr & 0xfffffff | (uint)(DAT_00059bc8[1] < DAT_00059be4) << 0x1f;
  uVar18 = uVar16 | (uint)(NAN(DAT_00059bc8[1]) || NAN(DAT_00059be4)) << 0x1c;
  fVar2 = DAT_00059be8;
  if ((byte)(uVar16 >> 0x1f) != ((byte)(uVar18 >> 0x1c) & 1)) {
    fVar2 = DAT_00059bec;
  }
  *DAT_00059bc8 = (fVar22 - *DAT_00059bc8) * fVar2 + *DAT_00059bc8;
  fVar22 = (float)FUN_00059f04(DAT_00059bf4,DAT_00059bf0,0x1e);
  if ((*(char *)((int)pfVar7 + 0x13) == '\0') || (*DAT_00059bf8 == '\0')) {
    if (bVar3) {
      bVar1 = 0;
    }
    else if (bVar17) {
      bVar1 = 0;
      fVar21 = fVar20;
    }
    else if ((bool)(bVar5 | bVar6)) {
      bVar1 = 0;
    }
    else {
      bVar1 = 0;
      fVar21 = fVar22;
    }
  }
  else {
    fVar21 = (float)VectorSignedToFloat((int)*DAT_00059e78,(byte)(uVar18 >> 0x16) & 3);
    fVar21 = fVar21 * DAT_00059e7c;
    bVar1 = 1;
  }
  fVar21 = fVar21 * DAT_00059e80;
  uVar16 = uVar18 & 0xfffffff | (uint)(fVar21 < 0.0) << 0x1f | (uint)(fVar21 == 0.0) << 0x1e |
           (uint)(0.0 <= fVar21) << 0x1d;
  if ((int)uVar16 < 0) {
    uVar11 = FUN_000187f0(fVar21);
    uVar11 = FUN_00083278(uVar11);
    FUN_00018e40(uVar11,extraout_s1);
    uVar11 = extraout_s1;
  }
  else {
    uVar11 = FUN_000187f0(fVar21);
    uVar11 = FUN_00083378(uVar11);
    FUN_00018e40(uVar11,extraout_s1_00);
    uVar11 = extraout_s1_00;
  }
  uVar12 = FUN_000187f0();
  uVar11 = FUN_000835b8(uVar12,uVar11,(int)DAT_00059e68);
  fVar21 = (float)FUN_00018e40(uVar11,extraout_s1_01);
  uVar16 = uVar16 & 0xfffffff;
  uVar18 = uVar16 | (uint)(fVar21 < 0.0) << 0x1f | (uint)(fVar21 == 0.0) << 0x1e |
           (uint)(0.0 <= fVar21) << 0x1d;
  bVar19 = (byte)(uVar18 >> 0x18);
  if ((int)uVar18 < 0) {
    uVar11 = VectorFloatToUnsigned(-fVar21,3);
    sVar15 = -(short)uVar11;
  }
  else {
    uVar11 = VectorFloatToUnsigned(fVar21,3);
    sVar15 = (short)uVar11;
  }
  bVar4 = true;
  if ((((bool)(bVar1 | bVar5 | bVar3 | bVar17)) || (bVar4 = bVar6, bVar6)) ||
     (bVar5 = false, *(char *)((int)DAT_00059e84 + 0x16) != '\0')) {
    fVar21 = (float)VectorSignedFixedToFloat((int)sVar15,0x20,7);
    DAT_00059bc8[2] = fVar21;
    bVar5 = bVar4;
  }
  puVar9 = DAT_00059e84;
  if (*(char *)((int)DAT_00059e84 + 0x17) == '\0') {
    *(undefined1 *)((int)DAT_00059e84 + 0x17) = 1;
    *(undefined1 *)(puVar9 + 6) = 2;
LAB_00059cb6:
    pfVar7 = DAT_00059bc8;
    if (!bVar5) {
      fVar21 = DAT_00059bc8[2];
      fVar20 = (fVar22 - fVar21) * DAT_00059bec + fVar21;
      uVar16 = uVar16 | (uint)(fVar21 < fVar20) << 0x1f | (uint)(fVar21 == fVar20) << 0x1e |
               (uint)(fVar20 <= fVar21) << 0x1d;
      bVar19 = (byte)(uVar16 >> 0x18);
      if ((int)uVar16 < 0) {
        DAT_00059bc8[3] = fVar21;
      }
      if (-1 < (int)uVar16) {
        pfVar7[3] = fVar20;
      }
      goto LAB_00059cc6;
    }
  }
  else {
    if (*(char *)(DAT_00059bc8 + 6) != '\x01') {
      if (*(char *)(DAT_00059bc8 + 6) == '\x02') {
        if (*DAT_00059bfc == '\0') {
          *(undefined1 *)(DAT_00059bc8 + 6) = 3;
          goto LAB_00059b32;
        }
      }
      else {
        if (*DAT_00059bfc == '\0') {
          if (*DAT_00059c00 != '\0') {
            *(undefined1 *)(DAT_00059bc8 + 6) = 1;
            goto LAB_00059b48;
          }
LAB_00059b32:
          if (!bVar5) goto LAB_00059cc6;
          goto LAB_00059cbc;
        }
        *(undefined1 *)(DAT_00059bc8 + 6) = 2;
      }
      goto LAB_00059cb6;
    }
    if (*DAT_00059bfc != '\0') {
      *(undefined1 *)(DAT_00059bc8 + 6) = 2;
      goto LAB_00059cb6;
    }
    if (cVar14 == '\0') {
      *(undefined1 *)(DAT_00059bc8 + 6) = 3;
      goto LAB_00059b32;
    }
LAB_00059b48:
    fVar21 = DAT_00059bc8[2];
    fVar20 = fVar21 + (fVar20 - fVar21) * DAT_00059bec;
    if (!bVar5) {
      bVar19 = (byte)(uVar16 >> 0x18);
      if (fVar20 < fVar21) {
        DAT_00059bc8[3] = fVar21;
      }
      else {
        DAT_00059bc8[3] = fVar20;
      }
      goto LAB_00059cc6;
    }
  }
LAB_00059cbc:
  uVar11 = VectorSignedFixedToFloat((int)sVar15,0x20,7);
  DAT_00059e84[3] = uVar11;
LAB_00059cc6:
  fVar20 = (float)DAT_00059e84[3];
  uVar11 = FUN_000187f0(fVar20 * DAT_00059e88);
  uVar11 = FUN_00083278(uVar11);
  FUN_00018e40(uVar11,extraout_s1_02);
  uVar11 = FUN_000187f0();
  uVar11 = FUN_000835b8(uVar11,extraout_s1_02,(int)DAT_00059e68);
  fVar21 = (float)FUN_00018e40(uVar11,extraout_s1_03);
  if ((char)(bVar19 & 0xf | (byte)(((uint)(fVar21 < 0.0) << 0x1f) >> 0x18) |
             (byte)(((uint)(fVar21 == 0.0) << 0x1e) >> 0x18) |
            (byte)(((uint)(0.0 <= fVar21) << 0x1d) >> 0x18)) < '\0') {
    uVar11 = VectorFloatToUnsigned(-fVar21,3);
    sVar15 = -(short)uVar11;
  }
  else {
    uVar11 = VectorFloatToUnsigned(fVar21,3);
    sVar15 = (short)uVar11;
  }
  *DAT_00059e8c = sVar15;
  *DAT_00059e90 = sVar15;
  uVar11 = FUN_000187f0(*DAT_00059e84);
  uVar11 = FUN_00083378(uVar11);
  FUN_00018e40(uVar11,extraout_s1_04);
  uVar11 = FUN_000187f0();
  uVar11 = FUN_000835b8(uVar11,extraout_s1_04,(int)DAT_00059e70);
  fVar21 = (float)FUN_00018e40(uVar11,extraout_s1_05);
  if (fVar21 < 0.0) {
    iVar10 = VectorFloatToUnsigned(-fVar21,3);
    iVar10 = -iVar10;
  }
  else {
    iVar10 = VectorFloatToUnsigned(fVar21,3);
  }
  *DAT_00059e94 = iVar10;
  puVar9 = DAT_00059e84;
  *(undefined1 *)(DAT_00059e84 + 5) = 0;
  *(undefined1 *)((int)puVar9 + 0x12) = *DAT_00059e98;
  *(undefined1 *)((int)puVar9 + 0x15) = 0;
  puVar9[1] = fVar20;
  *(undefined1 *)((int)puVar9 + 0x13) = 0;
  *(undefined1 *)((int)puVar9 + 0x16) = 0;
  puVar9[2] = fVar20;
  return;
}

