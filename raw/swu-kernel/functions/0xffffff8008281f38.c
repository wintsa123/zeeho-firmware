// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008281f38
// address: 0xffffff8008281f38
// body: available
// range: 0xffffff8008281f38-0xffffff8008281fdb inclusive
// range: 0xffffff8008281fe0-0xffffff8008282073 inclusive
// range: 0xffffff8008282078-0xffffff80082820cb inclusive
// range: 0xffffff80082820d0-0xffffff80082820d3 inclusive
// range: 0xffffff80082820dc-0xffffff8008282103 inclusive
// range: 0xffffff8008282114-0xffffff8008282197 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008281f38(uint *param_1)

{
  ulong *puVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  code *pcVar5;
  ulong *puVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  
  uVar13 = *(ulong *)(param_1 + 4);
  if (uVar13 != 0) {
    uVar9 = *param_1;
    if ((uVar9 >> 3 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80082820d4);
      (*pcVar5)();
    }
    uVar10 = *(ulong *)(param_1 + 2);
    if ((uVar9 >> 2 & 1) == 0) {
      if ((uVar9 >> 1 & 1) != 0) {
        puVar6 = *(ulong **)(param_1 + 6);
        uVar8 = puVar6[1] - uVar10;
        if (uVar13 < puVar6[1] - uVar10) {
          uVar8 = uVar13;
        }
        if (uVar8 == 0) {
          uVar14 = 0;
          uVar10 = uVar13;
        }
        else {
          if (uVar13 == uVar8) {
            return 0;
          }
          uVar10 = uVar13 - uVar8;
          uVar14 = uVar13;
          if (uVar13 - uVar8 == 0) {
            return uVar13;
          }
        }
        do {
          do {
            puVar1 = puVar6 + 2;
            uVar13 = puVar6[3];
            if (uVar10 < puVar6[3]) {
              uVar13 = uVar10;
            }
            puVar6 = puVar1;
          } while (uVar13 == 0);
          uVar8 = *puVar1;
          if (uVar14 == 0) {
            uVar8 = 0;
          }
          uVar15 = uVar10;
          if (uVar10 == uVar13) {
            uVar15 = 0;
          }
          uVar10 = uVar10 - uVar13;
          uVar14 = uVar15 | uVar8 | uVar14;
        } while (uVar10 != 0);
        return uVar14;
      }
      puVar6 = *(ulong **)(param_1 + 6);
      uVar8 = puVar6[1] - uVar10;
      if (uVar13 < puVar6[1] - uVar10) {
        uVar8 = uVar13;
      }
      if (uVar8 == 0) {
        uVar14 = 0;
        uVar10 = uVar13;
      }
      else {
        if (uVar13 == uVar8) {
          return 0;
        }
        uVar10 = uVar13 - uVar8;
        uVar14 = uVar13;
        if (uVar13 - uVar8 == 0) {
          return uVar13;
        }
      }
      do {
        do {
          puVar1 = puVar6 + 2;
          uVar13 = puVar6[3];
          if (uVar10 < puVar6[3]) {
            uVar13 = uVar10;
          }
          puVar6 = puVar1;
        } while (uVar13 == 0);
        uVar8 = *puVar1;
        if (uVar14 == 0) {
          uVar8 = 0;
        }
        uVar15 = uVar10;
        if (uVar10 == uVar13) {
          uVar15 = 0;
        }
        uVar10 = uVar10 - uVar13;
        uVar14 = uVar15 | uVar8 | uVar14;
      } while (uVar10 != 0);
      return uVar14;
    }
    uVar14 = uVar13 & 0xffffffff;
    uVar8 = 0;
    uVar15 = 0;
    if ((int)uVar13 != 0) {
      do {
        lVar3 = *(long *)(param_1 + 6) + uVar8 * 0x10;
        uVar7 = *(uint *)(lVar3 + 8);
        uVar9 = uVar7 - (int)uVar10;
        uVar11 = (uint)uVar14;
        if (uVar11 < uVar9) {
          uVar9 = uVar11;
        }
        if (uVar9 != 0) {
          uVar2 = *(int *)(lVar3 + 0xc) + (int)uVar10;
          if (uVar15 == 0) {
            uVar2 = 0;
          }
          uVar4 = uVar13;
          if (uVar13 == uVar9) {
            uVar4 = 0;
          }
          uVar15 = uVar4 | uVar15 | uVar2;
          if ((uVar11 < uVar9) && (DAT_ffffff8008a8b66a == '\0')) {
            DAT_ffffff8008a8b66a = 1;
            FUN_ffffff80080fcfec(s_Attempted_to_advance_past_end_of_ffffff80087a37e0);
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008282104);
            (*pcVar5)();
          }
          while( true ) {
            uVar12 = (uint)uVar14;
            uVar2 = uVar7 - (int)uVar10;
            uVar11 = uVar12;
            if (uVar9 < uVar12) {
              uVar11 = uVar9;
            }
            if (uVar2 < uVar11) {
              uVar11 = uVar2;
            }
            uVar2 = (int)uVar10 + uVar11;
            uVar10 = (ulong)uVar2;
            uVar9 = uVar9 - uVar11;
            uVar14 = (ulong)(uVar12 - uVar11);
            if (uVar7 == uVar2) {
              uVar8 = (ulong)((int)uVar8 + 1);
              uVar10 = 0;
            }
            if (uVar9 == 0) break;
            uVar7 = *(uint *)(*(long *)(param_1 + 6) + uVar8 * 0x10 + 8);
          }
        }
        if ((int)uVar14 == 0) {
          return uVar15;
        }
      } while( true );
    }
  }
  return 0;
}

