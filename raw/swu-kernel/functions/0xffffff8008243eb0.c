// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008243eb0
// address: 0xffffff8008243eb0
// body: available
// range: 0xffffff8008243eb0-0xffffff800824404b inclusive
// range: 0xffffff8008244050-0xffffff80082440db inclusive
// range: 0xffffff80082440e0-0xffffff800824412b inclusive
// range: 0xffffff8008244130-0xffffff800824413b inclusive
// range: 0xffffff8008244140-0xffffff800824417b inclusive
// range: 0xffffff8008244188-0xffffff80082441a7 inclusive
// range: 0xffffff80082441b4-0xffffff80082441bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008243eb0(long param_1,undefined4 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  ushort uVar6;
  uint uVar7;
  long lVar8;
  code *pcVar9;
  ulong uVar10;
  undefined8 uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  ulong uVar16;
  ulong uVar17;
  uint uVar18;
  long lVar19;
  
  FUN_ffffff8008014090();
  uVar10 = (ulong)*(uint *)(param_1 + 0x18);
  uVar18 = *(uint *)(param_1 + 0x18) >> 0x1d;
  uVar17 = (ulong)uVar18;
  if (uVar18 - 2 < 3) {
    iVar15 = 1;
  }
  else {
    uVar13 = *(uint *)(param_1 + 0x28);
    uVar18 = *(uint *)(param_1 + 0x2c);
    iVar15 = 0;
    iVar14 = *(int *)(param_1 + 0x30);
    if (uVar13 != 0) {
      lVar19 = *(long *)(param_1 + 0x60);
      uVar16 = (ulong)uVar18;
      do {
        iVar15 = iVar15 + 1;
        uVar12 = *(int *)(lVar19 + uVar16 * 0x10 + 8) - iVar14;
        if (uVar13 < uVar12) {
          uVar12 = uVar13;
        }
        if ((int)uVar17 - 2U < 3) {
          uVar13 = uVar13 - uVar12;
LAB_ffffff8008243f48:
          if (uVar13 == 0) break;
          uVar10 = (ulong)*(uint *)(param_1 + 0x18);
          uVar16 = (ulong)uVar18;
          lVar19 = *(long *)(param_1 + 0x60);
        }
        else {
          if (uVar13 < uVar12) {
            if (DAT_ffffff8008a8b646 == '\0') {
              DAT_ffffff8008a8b646 = 1;
              FUN_ffffff80080fcfec(s_Attempted_to_advance_past_end_of_ffffff80087a37e0);
                    /* WARNING: Does not return */
              pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff80082441a8);
              (*pcVar9)();
            }
LAB_ffffff8008244004:
            while( true ) {
              uVar4 = uVar13;
              if (uVar12 < uVar13) {
                uVar4 = uVar12;
              }
              iVar5 = *(int *)(lVar19 + uVar16 * 0x10 + 8);
              uVar7 = iVar5 - iVar14;
              if (uVar4 < uVar7) {
                uVar7 = uVar4;
              }
              iVar14 = iVar14 + uVar7;
              uVar12 = uVar12 - uVar7;
              uVar13 = uVar13 - uVar7;
              if (iVar5 == iVar14) {
                uVar18 = uVar18 + 1;
                iVar14 = 0;
              }
              if (uVar12 == 0) break;
              uVar16 = (ulong)uVar18;
            }
            goto LAB_ffffff8008243f48;
          }
          if (uVar12 != 0) goto LAB_ffffff8008244004;
        }
        uVar17 = uVar10 >> 0x1d;
      } while( true );
    }
  }
  lVar19 = FUN_ffffff8008243ae8(param_2,iVar15,param_3);
  if (lVar19 == 0) {
    lVar19 = 0;
  }
  else {
    *(undefined8 *)(lVar19 + 8) = *(undefined8 *)(param_1 + 8);
    uVar18 = *(uint *)(param_1 + 0x18);
    *(uint *)(lVar19 + 0x18) = uVar18;
    uVar18 = uVar18 >> 0x1d;
    *(undefined8 *)(lVar19 + 0x20) = *(undefined8 *)(param_1 + 0x20);
    *(undefined4 *)(lVar19 + 0x28) = *(undefined4 *)(param_1 + 0x28);
    if (uVar18 < 2) {
LAB_ffffff8008244050:
      uVar13 = *(uint *)(param_1 + 0x28);
      uVar18 = *(uint *)(param_1 + 0x2c);
      iVar15 = *(int *)(param_1 + 0x30);
      if (uVar13 == 0) {
        return lVar19;
      }
      uVar17 = (ulong)uVar18;
LAB_ffffff8008244074:
      lVar2 = *(long *)(param_1 + 0x60) + uVar17 * 0x10;
      lVar8 = (ulong)*(ushort *)(lVar19 + 0x58) * 0x10;
      uVar11 = *(undefined8 *)(*(long *)(param_1 + 0x60) + uVar17 * 0x10);
      lVar3 = *(long *)(lVar19 + 0x60) + lVar8;
      iVar14 = *(int *)(lVar2 + 8);
      iVar5 = *(int *)(lVar2 + 0xc);
      *(ushort *)(lVar19 + 0x58) = *(ushort *)(lVar19 + 0x58) + 1;
      *(undefined8 *)(*(long *)(lVar19 + 0x60) + lVar8) = uVar11;
      uVar12 = iVar14 - iVar15;
      if (uVar13 < uVar12) {
        uVar12 = uVar13;
      }
      *(uint *)(lVar3 + 8) = uVar12;
      *(int *)(lVar3 + 0xc) = iVar15 + iVar5;
      if (2 < (*(uint *)(param_1 + 0x18) >> 0x1d) - 2) goto LAB_ffffff80082440e0;
      uVar13 = uVar13 - uVar12;
      goto LAB_ffffff80082440d0;
    }
    if (3 < uVar18) {
      if (uVar18 != 4) goto LAB_ffffff8008244050;
      uVar6 = *(ushort *)(lVar19 + 0x58);
      *(ushort *)(lVar19 + 0x58) = uVar6 + 1;
      puVar1 = (undefined8 *)(*(long *)(lVar19 + 0x60) + (ulong)uVar6 * 0x10);
      uVar11 = (*(undefined8 **)(param_1 + 0x60))[1];
      *puVar1 = **(undefined8 **)(param_1 + 0x60);
      puVar1[1] = uVar11;
    }
  }
  return lVar19;
LAB_ffffff80082440e0:
  if ((uVar13 < uVar12) && (DAT_ffffff8008a8b646 == '\0')) {
    DAT_ffffff8008a8b646 = 1;
    FUN_ffffff80080fcfec(s_Attempted_to_advance_past_end_of_ffffff80087a37e0);
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800824417c);
    (*pcVar9)();
  }
  if (uVar12 != 0) {
    while( true ) {
      uVar4 = uVar12;
      if (uVar13 < uVar12) {
        uVar4 = uVar13;
      }
      iVar14 = *(int *)(*(long *)(param_1 + 0x60) + uVar17 * 0x10 + 8);
      uVar7 = iVar14 - iVar15;
      if (uVar4 < uVar7) {
        uVar7 = uVar4;
      }
      iVar15 = iVar15 + uVar7;
      uVar12 = uVar12 - uVar7;
      uVar13 = uVar13 - uVar7;
      if (iVar14 == iVar15) {
        uVar18 = uVar18 + 1;
        iVar15 = 0;
      }
      if (uVar12 == 0) break;
      uVar17 = (ulong)uVar18;
    }
LAB_ffffff80082440d0:
    if (uVar13 == 0) {
      return lVar19;
    }
    uVar17 = (ulong)uVar18;
  }
  goto LAB_ffffff8008244074;
}

