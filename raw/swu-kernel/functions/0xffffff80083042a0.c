// 功能：功能未能确认；可见将 4 写入 lVar20 偏移 0x44 处的操作。
// rea decompile_all
// name: FUN_ffffff80083042a0
// address: 0xffffff80083042a0
// body: available
// range: 0xffffff80083042a0-0xffffff80083043c3 inclusive
// range: 0xffffff80083043c8-0xffffff80083044c3 inclusive
// range: 0xffffff80083044c8-0xffffff800830457b inclusive
// range: 0xffffff8008304580-0xffffff8008304683 inclusive
// range: 0xffffff8008304688-0xffffff8008304717 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083042a0(ulong param_1)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined8 uVar18;
  long lVar19;
  long lVar20;
  uint uVar21;
  uint uVar22;
  ulong uVar23;
  uint uVar24;
  undefined4 *puVar25;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  param_1 = param_1 & 0xffffffff;
  FUN_ffffff8008014090();
  lVar19 = param_1 * 0x198;
  puVar2 = &DAT_ffffff8008acc9e0 + lVar19;
  iVar16 = *(int *)(lVar19 + -0x7ff7533534);
  iVar17 = *(int *)(lVar19 + -0x7ff7533530);
  uVar22 = *(uint *)(lVar19 + -0x7ff7533514);
  uVar23 = (ulong)uVar22;
  uVar15 = *(uint *)(lVar19 + -0x7ff7533510);
  lVar20 = *(long *)(&DAT_ffffff8008acca08 + lVar19);
  uVar24 = *(uint *)(lVar19 + -0x7ff753351c);
  iVar3 = *(int *)(lVar19 + -0x7ff7533518);
  iVar6 = *(int *)(lVar19 + -0x7ff75334e8);
  uVar12 = (uVar15 - 1) * 0x10000;
  uVar21 = uVar22 - 1 | uVar12;
  iVar7 = *(int *)(lVar19 + -0x7ff75334cc);
  uVar8 = *(uint *)(lVar19 + -0x7ff75334c4);
  uVar9 = *(uint *)(lVar19 + -0x7ff75334c0);
  uVar10 = *(uint *)(lVar19 + -0x7ff75334e4);
  uVar4 = *(undefined8 *)(lVar19 + -0x7ff75334b8);
  uVar5 = *(undefined8 *)(lVar19 + -0x7ff75334b0);
  uVar18 = *(undefined8 *)(lVar19 + -0x7ff75334a8);
  iVar11 = *(int *)(lVar19 + -0x7ff75334c8);
  *(ushort *)(lVar20 + 0x50) = *(ushort *)(lVar20 + 0x50) & 0xfc00 | 0x20;
  *(uint *)(lVar20 + 4) = iVar16 - 1U | (iVar17 + -1) * 0x10000;
  *(uint *)(lVar20 + 8) = uVar24 | iVar3 << 0x10;
  *(uint *)(lVar20 + 0xc) = uVar21;
  iVar16 = (int)uVar4;
  if (iVar6 == 0) {
LAB_ffffff80083043c8:
    *(undefined4 *)(lVar20 + 0x44) = 4;
LAB_ffffff80083043d0:
    *(uint *)(lVar20 + 0x30) = uVar10 << 2;
    *(uint *)(lVar20 + 0x10) = iVar16 + (iVar7 + uVar10 * iVar11) * 4;
  }
  else {
    if (iVar6 == 1) {
      *(undefined4 *)(lVar20 + 0x44) = 5;
      goto LAB_ffffff80083043d0;
    }
    if (iVar6 == 2) {
      *(undefined4 *)(lVar20 + 0x44) = 7;
      goto LAB_ffffff80083043d0;
    }
    if (iVar6 == 3) {
      *(undefined4 *)(lVar20 + 0x44) = 6;
      goto LAB_ffffff80083043d0;
    }
    if (iVar6 == 8) {
      *(undefined4 *)(lVar20 + 0x44) = 0;
LAB_ffffff8008304698:
      *(uint *)(lVar20 + 0x30) = uVar10 * 3;
      *(uint *)(lVar20 + 0x10) = (iVar7 + uVar10 * iVar11) * 3 + iVar16;
    }
    else {
      if (iVar6 == 9) {
        *(undefined4 *)(lVar20 + 0x44) = 1;
        goto LAB_ffffff8008304698;
      }
      iVar17 = (int)uVar5;
      if (iVar6 == 0x48) {
        uVar13 = iVar7 + uVar10 * iVar11;
        *(uint *)(lVar20 + 0x30) = uVar10;
        uVar24 = uVar13 >> 1;
        *(uint *)(lVar20 + 0x34) = uVar10 >> 1;
        *(uint *)(lVar20 + 0x18) = uVar24 + (int)uVar18;
        *(uint *)(lVar20 + 0x10) = uVar13 + iVar16;
        *(uint *)(lVar20 + 0x14) = uVar24 + iVar17;
        *(undefined4 *)(lVar20 + 0x44) = 8;
      }
      else {
        if (iVar6 == 0x4d) {
          *(undefined4 *)(lVar20 + 0x44) = 0xd;
        }
        else {
          if (iVar6 != 0x4c) {
            if (iVar6 != 0x40) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_wb_set_para_ffffff80086dbe88,0x11a);
              FUN_ffffff80080fcfec(&DAT_ffffff80087af9e8,iVar6);
              return 0xffffffff;
            }
            goto LAB_ffffff80083043c8;
          }
          *(undefined4 *)(lVar20 + 0x44) = 0xc;
        }
        *(uint *)(lVar20 + 0x30) = uVar10;
        *(uint *)(lVar20 + 0x34) = uVar10;
        *(uint *)(lVar20 + 0x10) = iVar7 + iVar16 + uVar10 * iVar11;
        *(uint *)(lVar20 + 0x14) = iVar7 + iVar17 + (uVar10 * iVar11 >> 1);
      }
    }
  }
  uVar24 = uVar8 * 2;
  if (uVar24 < uVar22) {
    uVar10 = uVar9 * 2;
    *(uint *)(lVar20 + 0x70) = uVar22 | uVar8 << 0x11;
    if (uVar15 <= uVar10) {
      uVar21 = uVar24 - 1 | uVar12;
      uVar23 = (ulong)uVar24;
LAB_ffffff8008304590:
      *(undefined4 *)(lVar20 + 0x74) = 0;
      uVar24 = uVar15;
      goto LAB_ffffff8008304594;
    }
    uVar23 = (ulong)uVar24;
    *(uint *)(lVar20 + 0x74) = uVar15 | uVar9 << 0x11;
    uVar14 = (ulong)uVar10;
    uVar21 = uVar24 - 1 | (uVar10 - 1) * 0x10000;
    uVar22 = *(uint *)(lVar20 + 0x54) | 2;
    *(uint *)(lVar20 + 0x54) = uVar22;
    if (iVar6 - 0x4cU < 2 || iVar6 == 0x48) goto LAB_ffffff80083045b4;
LAB_ffffff8008304440:
    uVar24 = uVar8;
    uVar15 = uVar9;
    if (uVar8 == (uint)uVar23 && uVar9 == (uint)uVar14) {
LAB_ffffff80083045c8:
      if ((uint)uVar23 == uVar24 && uVar15 == (uint)uVar14) {
        *(uint *)(lVar20 + 0x54) = uVar22 & 0xfffffffb;
        *(undefined4 *)(lVar20 + 0x88) = 0x100000;
        *(undefined4 *)(lVar20 + 0x8c) = 0x100000;
        goto LAB_ffffff80083045e4;
      }
    }
  }
  else {
    uVar24 = uVar9 * 2;
    *(undefined4 *)(lVar20 + 0x70) = 0;
    if (uVar15 <= uVar24) goto LAB_ffffff8008304590;
    *(uint *)(lVar20 + 0x74) = uVar15 | uVar9 << 0x11;
    uVar21 = uVar22 - 1 | (uVar24 - 1) * 0x10000;
LAB_ffffff8008304594:
    uVar14 = (ulong)uVar24;
    uVar22 = *(uint *)(lVar20 + 0x54) & 0xfffffffd;
    *(uint *)(lVar20 + 0x54) = uVar22;
    if (1 < iVar6 - 0x4cU && iVar6 != 0x48) goto LAB_ffffff8008304440;
LAB_ffffff80083045b4:
    uVar24 = uVar8 >> 1;
    uVar15 = uVar9 >> 1;
    if (uVar8 == (uint)uVar23 && uVar9 == (uint)uVar14) goto LAB_ffffff80083045c8;
  }
  *(uint *)(lVar20 + 0x54) = uVar22 | 4;
  uStack_78 = DAT_ffffff80086dbea0;
  local_80 = DAT_ffffff80086dbe98;
  lVar19 = 0;
  iVar16 = 0;
  if ((ulong)uVar8 != 0) {
    iVar16 = (int)((uVar23 << 0x12) / (ulong)uVar8);
  }
  *(int *)(lVar20 + 0x88) = iVar16 << 2;
  uStack_38 = DAT_ffffff80086dbee0;
  local_40 = DAT_ffffff80086dbed8;
  uStack_48 = DAT_ffffff80086dbed0;
  local_50 = DAT_ffffff80086dbec8;
  uStack_58 = DAT_ffffff80086dbec0;
  local_60 = DAT_ffffff80086dbeb8;
  uStack_68 = DAT_ffffff80086dbeb0;
  local_70 = DAT_ffffff80086dbea8;
  iVar16 = 0;
  if ((ulong)uVar9 != 0) {
    iVar16 = (int)((uVar14 << 0x12) / (ulong)uVar9);
  }
  *(int *)(lVar20 + 0x8c) = iVar16 << 2;
  uStack_8 = DAT_ffffff80086dbf10;
  local_10 = DAT_ffffff80086dbf08;
  uStack_18 = DAT_ffffff80086dbf00;
  local_20 = DAT_ffffff80086dbef8;
  uStack_28 = DAT_ffffff80086dbef0;
  local_30 = DAT_ffffff80086dbee8;
  puVar25 = (undefined4 *)(lVar20 + 0x200);
  do {
    while( true ) {
      uVar22 = (uint)uVar23;
      if (uVar8 < uVar22) break;
      *puVar25 = *(undefined4 *)((long)&local_80 + lVar19);
      if (uVar24 < uVar22) goto LAB_ffffff80083044d8;
LAB_ffffff8008304528:
      puVar1 = (undefined4 *)((long)&local_80 + lVar19);
      lVar19 = lVar19 + 4;
      puVar25[0x20] = *puVar1;
      puVar25 = puVar25 + 1;
      if (lVar19 == 0x40) goto LAB_ffffff8008304540;
    }
    *puVar25 = *(undefined4 *)((long)&local_40 + lVar19);
    if (uVar22 <= uVar24) goto LAB_ffffff8008304528;
LAB_ffffff80083044d8:
    puVar1 = (undefined4 *)((long)&local_40 + lVar19);
    lVar19 = lVar19 + 4;
    puVar25[0x20] = *puVar1;
    puVar25 = puVar25 + 1;
  } while (lVar19 != 0x40);
LAB_ffffff8008304540:
  (**(code **)(&DAT_ffffff8008accb70 + param_1 * 0x198))(puVar2,1);
  (**(code **)(&DAT_ffffff8008accb70 + param_1 * 0x198))(puVar2,2,1);
LAB_ffffff80083045e4:
  *(uint *)(lVar20 + 0x80) = uVar21;
  *(uint *)(lVar20 + 0x84) = uVar8 - 1 | (uVar9 - 1) * 0x10000;
  (**(code **)(&DAT_ffffff8008accb70 + param_1 * 0x198))(puVar2,0,1);
  return 0;
}

