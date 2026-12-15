// 功能：功能未能确认；可见将 0 写入 iVar6 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_1005ede0
// address: 0x1005ede0
// body: available
// range: 0x1005ede0-0x1005f1e3 inclusive
// range: 0x1005f224-0x1005f4c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1005ede0(int param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort *puVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined1 uVar12;
  int iVar13;
  undefined4 uVar14;
  ushort *puVar15;
  uint uVar16;
  int iVar17;
  undefined4 uVar18;
  
  iVar17 = DAT_1005f1e4;
  if (*(int *)(DAT_1005f1e4 + param_1 * 4) != 0) {
    return 0xc;
  }
  iVar6 = FUN_10048888(0xa0,0,param_3,param_4,param_1,param_2,param_3,param_4);
  *(int *)(iVar17 + param_1 * 4) = iVar6;
  if (iVar6 == 0) {
    return 0xc;
  }
  iVar7 = FUN_10064860();
  FUN_1003818a(iVar6,0xa0);
  *(undefined4 *)(iVar6 + 0x24) = DAT_1005f1e8;
  *(undefined4 *)(iVar6 + 0x1c) = DAT_1005f1ec;
  iVar17 = DAT_1005f1f0;
  *(undefined4 *)(iVar6 + 0x20) = 0;
  *(undefined1 *)(iVar6 + 0x1a) = *(undefined1 *)(iVar17 + 0x32);
  *(undefined2 *)(iVar6 + 8) = 0;
  uVar8 = FUN_1003b3c6();
  *(ushort *)(iVar6 + 0x18) =
       (short)uVar8 + (short)(uVar8 / 4) * -4 + (ushort)*(byte *)(iVar17 + 0x33) & 0x3f | 0x6000;
  *(char *)(iVar6 + 0x8f) = (char)param_1;
  *(undefined4 *)(iVar6 + 0x6c) = *(undefined4 *)(param_2 + 6);
  *(undefined2 *)(iVar6 + 0x7c) = param_2[0xc];
  *(undefined1 *)(iVar6 + 0x92) = *(undefined1 *)(param_2 + 0x13);
  *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)(param_2 + 3);
  *(undefined2 *)(iVar6 + 0x34) = param_2[5];
  *(undefined1 *)(iVar6 + 0x93) = *(undefined1 *)(param_2 + 0xf);
  *(undefined1 *)(iVar6 + 0x94) = *(undefined1 *)((int)param_2 + 0x1f);
  *(undefined1 *)(iVar6 + 0x95) = *(undefined1 *)((int)param_2 + 0x21);
  *(undefined1 *)(iVar6 + 0x97) = *(undefined1 *)((int)param_2 + 0x23);
  iVar17 = DAT_1005f1f4;
  bVar2 = *(byte *)(param_2 + 0x11);
  if ((bVar2 < 3) || (*(char *)(DAT_1005f1f4 + 0xe2) == '\0')) {
    bVar2 = bVar2 - 1;
  }
  *(byte *)(iVar6 + 0x96) = bVar2;
  bVar2 = *(byte *)(param_2 + 0x12);
  if ((bVar2 < 3) || (*(char *)(iVar17 + 0xe2) == '\0')) {
    bVar2 = bVar2 - 1;
  }
  *(byte *)(iVar6 + 0x98) = bVar2;
  *(char *)(iVar6 + 0x9b) =
       *(char *)(DAT_1005f1f8 + (uint)(*(byte *)((int)param_2 + 0x1d) >> 4)) +
       *(char *)(DAT_1005f1f8 + (*(byte *)((int)param_2 + 0x1d) & 0xf));
  puVar15 = (ushort *)(iVar6 + 0x7c);
  uVar3 = FUN_1003b42a();
  *(ushort *)(iVar6 + 0x7e) = *(ushort *)(iVar6 + 0x7e) & 0xf000 | uVar3 & 0xfff;
  *(ushort *)(iVar6 + 0x7e) = uVar3 & 0xfff | (ushort)*(byte *)((int)param_2 + 0x25) << 0xc;
  *(ushort *)(iVar6 + 0x80) = (ushort)*(byte *)(param_2 + 0xe);
  *(undefined1 *)(iVar6 + 0x90) = 0xff;
  *(undefined2 *)(iVar6 + 0x8a) = param_2[10];
  *(undefined2 *)(iVar6 + 0x86) = param_2[8];
  *(undefined2 *)(iVar6 + 0x8c) = param_2[0xb];
  *(undefined2 *)(iVar6 + 0x88) = param_2[9];
  iVar17 = DAT_1005f200;
  puVar1 = DAT_1005f1fc;
  *(undefined2 *)((uint)*DAT_1005f1fc + param_1 * 0x94 + DAT_1005f200 + 0x36) = 0;
  *(undefined2 *)((uint)*puVar1 + param_1 * 0x94 + iVar17 + 6) = 0;
  *(undefined2 *)((uint)*puVar1 + param_1 * 0x94 + iVar17 + 0x44) = 0;
  iVar17 = DAT_1005f20c;
  uVar8 = (uint)*puVar15;
  if ((int)(uVar8 << 0x1b) < 0) {
    uVar9 = (uint)*(byte *)(iVar6 + 0x8f) * (*(byte *)(DAT_1005f20c + 2) + 2);
    uVar16 = uVar9 & 0xff;
    uVar9 = uVar9 + 1 & 0xff;
    iVar11 = 0;
    if (uVar8 == 0x13) {
LAB_1005efc8:
      bVar2 = *(byte *)(iVar6 + 0x9b);
      iVar13 = 0x397;
LAB_1005efe4:
      *(uint *)(iVar6 + 0x14) = iVar13 * (uint)bVar2 * 2 + 0x14;
    }
    else if (uVar8 < 0x14) {
      if (uVar8 == 0x10) {
        bVar2 = *(byte *)(iVar6 + 0x9b);
        iVar11 = 2;
        iVar13 = 0x2d9;
        goto LAB_1005efe4;
      }
      if (uVar8 == 0x12) {
        iVar11 = 6;
        goto LAB_1005efc8;
      }
    }
    else if ((uVar8 == 0x15) || (uVar8 == 0x1d)) {
      iVar11 = 1;
      goto LAB_1005efc8;
    }
    uVar10 = 1;
    if ((iVar11 != 1) || ((*(byte *)((int)param_2 + 0x1f) & 1) == 0)) {
      uVar10 = 0;
    }
    FUN_1003ceec(uVar16,6,uVar10,*(byte *)(param_2 + 0xf) & 1,1,0,iVar11);
    if ((int)((uint)*(byte *)puVar15 << 0x1d) < 0) {
      sVar4 = (ushort)*(byte *)(iVar6 + 0x8f) * ((ushort)*(byte *)(iVar17 + 2) * 6 + 0x21) +
              *DAT_1005f210;
      FUN_1003e038(param_2 + 3,sVar4,6);
      uVar12 = 6;
LAB_1005f024:
      FUN_1005ce80(param_1,uVar12,sVar4,0);
    }
    else {
      if (param_2[10] != 0) {
        sVar4 = param_2[8];
        uVar12 = (undefined1)param_2[10];
        goto LAB_1005f024;
      }
      FUN_1003ceb4(uVar16,0);
    }
    FUN_1003ceec(uVar9,0,0,*(byte *)(param_2 + 0xf) & 1,0,0,4);
    if ((int)((uint)*(byte *)puVar15 << 0x1d) < 0) {
LAB_1005f0c4:
      FUN_1003cdb4(uVar16,0);
    }
    else {
      if (param_2[0xb] == 0) {
        FUN_1003cf24(uVar9,6);
        FUN_1003ceb4(uVar9,0);
        FUN_1003cdb4(uVar9,(uint)*DAT_1005f214 + uVar16 * 0x10 >> 2);
      }
      else {
        FUN_1005ecc8(param_1,(char)param_2[0xb],param_2[9],0);
      }
      if (((int)((uint)*puVar15 << 0x1d) < 0) || (-1 < (int)((uint)*puVar15 << 0x1e)))
      goto LAB_1005f0c4;
      FUN_1003cdb4(uVar16,(uint)*DAT_1005f214 + uVar9 * 0x10 >> 2);
      FUN_1003ce0c(uVar9,0);
    }
    FUN_1003ce0c(uVar16,0);
  }
  else {
    *(bool *)(iVar6 + 0x9d) = *(char *)(iVar6 + 0x97) != '\0';
    FUN_1005d7d8(*(undefined1 *)(iVar6 + 0x8f));
    if (*(char *)(iVar6 + 0x9d) != '\0') {
      *(undefined4 *)(iVar6 + 0x5c) = DAT_1005f204;
      *(undefined4 *)(iVar6 + 0x54) = DAT_1005f208;
      iVar17 = DAT_1005f1f0;
      *(undefined4 *)(iVar6 + 0x58) = 0;
      *(undefined1 *)(iVar6 + 0x52) = *(undefined1 *)(iVar17 + 0x36);
      *(undefined4 *)(iVar6 + 0x4c) = *(undefined4 *)(iVar6 + 0x14);
      *(undefined2 *)(iVar6 + 0x40) = 0;
      uVar8 = FUN_1003b3c6();
      *(ushort *)(iVar6 + 0x50) =
           (short)uVar8 + (short)(uVar8 / 4) * -4 + (ushort)*(byte *)(iVar17 + 0x37) & 0x3f | 0x6000
      ;
    }
  }
  uVar8 = (uint)*(byte *)(DAT_1005f218 + 0xb);
  if ((int)((uint)*(ushort *)(iVar6 + 0x7c) << 0x1c) < 0) {
    thunk_EXT_FUN_1ffff726(2,iVar7 + 0x1000U & 0xfffffff);
    uVar10 = 5;
    *(uint *)(iVar6 + 0x14) = (uint)*(ushort *)(DAT_1005f21c + 4);
  }
  else if ((int)((uint)*(ushort *)(iVar6 + 0x7c) << 0x1b) < 0) {
    uVar10 = 4;
  }
  else {
    uVar10 = 6;
  }
  FUN_1003c384(param_1,uVar8 & 1,(uVar8 & 3) >> 1,(uVar8 & 7) >> 2,uVar10);
  uVar5 = 0;
  iVar17 = 0;
  sVar4 = 0;
  uVar3 = 0;
  if (*(byte *)(param_2 + 0x14) < 3) {
    if (((int)((uint)*(byte *)(param_2 + 0xf) << 0x1e) < 0) &&
       (uVar8 = (uint)*DAT_1005f220 + (uint)*(byte *)(param_2 + 0x14) * 0x38,
       (int)((uint)*(ushort *)(uVar8 + DAT_1005f200) << 0x1a) < 0)) {
      iVar17 = 1;
    }
    else {
      if (*(char *)((int)param_2 + 0x27) == '\0') goto LAB_1005f1b6;
      if (-1 < (int)((uint)*(byte *)(iVar6 + 0x7c) << 0x1d)) goto LAB_1005f1b2;
      iVar11 = FUN_1003c8bc();
      if (iVar11 == 0) goto LAB_1005f1a4;
      uVar8 = (uint)*DAT_1005f220 + (uint)*(byte *)(param_2 + 0x14) * 0x38;
    }
    sVar4 = 1;
    uVar3 = 1;
    uVar5 = (undefined2)(uVar8 >> 2);
  }
  else {
LAB_1005f1a4:
    if ((*(char *)((int)param_2 + 0x27) == '\0') ||
       ((int)((uint)*(byte *)(iVar6 + 0x7c) << 0x1d) < 0)) goto LAB_1005f1b6;
LAB_1005f1b2:
    uVar3 = 1;
  }
LAB_1005f1b6:
  puVar1 = DAT_1005f1fc;
  *(ushort *)(DAT_1005f200 + (uint)*DAT_1005f1fc + param_1 * 0x94 + 0x16) =
       (ushort)*(byte *)(param_2 + 0x10) << 8 | (ushort)*(byte *)((int)param_2 + 0x27) << 4 |
       (ushort)(iVar17 << 2) | sVar4 << 1 | uVar3;
  if (sVar4 == 0) {
    FUN_1003e038(param_2 + 3,(uint)*puVar1 + param_1 * 0x94 + 0x3c & 0xffff,6);
    *(ushort *)(DAT_1005f4c4 + (uint)*puVar1 + param_1 * 0x94 + 0x42) =
         (ushort)*(byte *)((int)param_2 + 0x1f);
  }
  else {
    *(undefined2 *)(DAT_1005f4c4 + (uint)*puVar1 + param_1 * 0x94 + 0x3c) = uVar5;
  }
  if ((int)((uint)*(byte *)(iVar6 + 0x7c) << 0x1c) < 0) {
    uVar14 = 0;
    uVar10 = 0;
    uVar18 = 0x27;
  }
  else {
    uVar14 = 0x11;
    uVar10 = 3;
    uVar18 = 0;
  }
  FUN_1003c59c(param_1,1,uVar10,uVar14,uVar18);
  if (*(char *)(iVar6 + 0x95) == 0x7f) {
    uVar8 = (uint)*(byte *)(DAT_1005f4c8 + 0x2e);
  }
  else {
    uVar8 = (**(code **)(DAT_1005f4c8 + 0x18))((int)*(char *)(iVar6 + 0x95),0);
  }
  FUN_1003cfe0(param_1,uVar8);
  iVar17 = DAT_1005f4c4;
  *(short *)((uint)*puVar1 + param_1 * 0x94 + DAT_1005f4c4 + 0x24) =
       (short)((uint)*DAT_1005f4d0 +
               (uint)(byte)(*(char *)(iVar6 + 0x8f) * (*(char *)(DAT_1005f4cc + 2) + '\x02')) * 0x10
              >> 2);
  *(undefined2 *)((uint)*puVar1 + param_1 * 0x94 + iVar17 + 0xe) = 0xbed6;
  *(undefined2 *)((uint)*puVar1 + param_1 * 0x94 + iVar17 + 0x10) = 0x8e89;
  *(undefined2 *)((uint)*puVar1 + param_1 * 0x94 + iVar17 + 0x12) = 0x5555;
  *(undefined2 *)((uint)*puVar1 + param_1 * 0x94 + iVar17 + 0x14) = 0x55;
  *(undefined2 *)((uint)*puVar1 + param_1 * 0x94 + iVar17 + 0x38) = 0;
  *(undefined2 *)((uint)*puVar1 + param_1 * 0x94 + iVar17 + 0x3a) = 0;
  FUN_1003c768(param_1,*(ushort *)(iVar6 + 0x7c) >> 1 & 8);
  *(ushort *)((uint)*puVar1 + param_1 * 0x94 + iVar17 + 6) =
       (ushort)*(byte *)(iVar6 + 0x98) << 4 | (ushort)*(byte *)(iVar6 + 0x96) << 2 |
       (ushort)*(byte *)(iVar6 + 0x96);
  *(ushort *)((uint)*puVar1 + param_1 * 0x94 + iVar17 + 2) =
       (ushort)(param_1 << 8) | 0x20 | *(byte *)(param_2 + 0xf) & 1;
  FUN_1003c5fc(param_1,0,*param_2);
  FUN_1003c5fc(param_1,1,param_2[1]);
  FUN_1003c5fc(param_1,2,param_2[2]);
  *(undefined2 *)((uint)*puVar1 + param_1 * 0x94 + iVar17 + 0x32) = 0;
  *(undefined2 *)((uint)*puVar1 + param_1 * 0x94 + iVar17 + 0x34) = 0;
  iVar11 = (uint)*puVar1 + param_1 * 0x94 + iVar17;
  *(ushort *)(iVar11 + 0x36) =
       *(ushort *)(iVar11 + 0x36) & 0xff1f | (ushort)*(byte *)((int)param_2 + 0x1d) << 5;
  *(undefined2 *)((uint)*puVar1 + param_1 * 0x94 + iVar17 + 0x1e) = 0;
  *(undefined2 *)((uint)*puVar1 + param_1 * 0x94 + iVar17 + 0x2a) = 0;
  *(undefined2 *)((uint)*puVar1 + param_1 * 0x94 + iVar17 + 0x2e) = 0;
  *(undefined2 *)((uint)*puVar1 + param_1 * 0x94 + iVar17 + 0x60) = 0;
  if (*(char *)(iVar6 + 0x9d) != '\0') {
    *(uint *)(iVar6 + 0x14) = (uint)*(ushort *)(iVar6 + 0x82) * 0x1e + 0x271;
  }
  *(int *)(iVar6 + 4) = iVar7;
  *(undefined2 *)(iVar6 + 8) = 0;
  uVar10 = thunk_EXT_FUN_1fffe168();
  iVar17 = thunk_EXT_FUN_1fffef9e(iVar6);
  if (iVar17 == 0) {
    FUN_1005d14c(param_1,param_2[0xd]);
    *(undefined1 *)(iVar6 + 0x91) = 0;
    *(undefined4 *)(iVar6 + 100) = *(undefined4 *)(iVar6 + 4);
    if (*(char *)(iVar6 + 0x9d) != '\0') {
      if (*(int *)(iVar6 + 0x60) != -1) {
        uVar8 = FUN_1003b3c6();
        *(ushort *)(iVar6 + 0x50) =
             (short)uVar8 + (short)(uVar8 / 4) * -4 + (ushort)*(byte *)(DAT_1005f4d4 + 0x37) & 0x3f
             | 0xa000;
        *(undefined4 *)(iVar6 + 0x48) = *(undefined4 *)(iVar6 + 0x60);
      }
      *(uint *)(iVar6 + 0x3c) =
           (uint)*(byte *)(iVar6 + 0x97) * 2 * *(int *)(iVar6 + 0x6c) + *(int *)(iVar6 + 4) &
           0xfffffff;
      iVar17 = thunk_EXT_FUN_1fffef9e(iVar6 + 0x38);
      if (iVar17 == 0) {
        *(undefined4 *)(iVar6 + 0x68) = *(undefined4 *)(iVar6 + 0x3c);
      }
      else {
        *(undefined1 *)(iVar6 + 0x9d) = 0;
        *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar6 + 0x4c);
      }
    }
  }
  thunk_EXT_FUN_1fffe176(uVar10);
  return 0;
}

