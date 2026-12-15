// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80082822b0
// address: 0xffffff80082822b0
// body: available
// range: 0xffffff80082822b0-0xffffff8008282353 inclusive
// range: 0xffffff8008282358-0xffffff80082823db inclusive
// range: 0xffffff80082823e0-0xffffff8008282453 inclusive
// range: 0xffffff8008282464-0xffffff80082825b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80082822b0(uint *param_1,int param_2)

{
  ulong *puVar1;
  uint uVar2;
  code *pcVar3;
  char cVar4;
  ulong uVar5;
  uint uVar6;
  ulong *puVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  
  uVar5 = *(ulong *)(param_1 + 4);
  if (uVar5 == 0) {
    return 0;
  }
  uVar8 = *param_1;
  if ((uVar8 >> 3 & 1) == 0) {
    uVar11 = *(ulong *)(param_1 + 2);
    if ((uVar8 >> 2 & 1) == 0) {
      puVar7 = *(ulong **)(param_1 + 6);
      uVar15 = puVar7[1] - uVar11;
      if (uVar5 < puVar7[1] - uVar11) {
        uVar15 = uVar5;
      }
      if ((uVar8 >> 1 & 1) != 0) {
        if (uVar15 == 0) {
          iVar10 = 0;
        }
        else {
          iVar10 = (int)(uVar15 + *puVar7 + uVar11 + 0xfff >> 0xc) - (int)(*puVar7 + uVar11 >> 0xc);
          if (param_2 <= iVar10) {
            return param_2;
          }
          uVar5 = uVar5 - uVar15;
          if (uVar5 == 0) {
            return iVar10;
          }
        }
        while( true ) {
          do {
            puVar1 = puVar7 + 2;
            uVar11 = puVar7[3];
            if (uVar5 < puVar7[3]) {
              uVar11 = uVar5;
            }
            puVar7 = puVar1;
          } while (uVar11 == 0);
          iVar10 = (iVar10 - (int)(*puVar1 >> 0xc)) + (int)(*puVar1 + 0xfff + uVar11 >> 0xc);
          if (param_2 <= iVar10) break;
          uVar5 = uVar5 - uVar11;
          if (uVar5 == 0) {
            return iVar10;
          }
        }
        return param_2;
      }
      if (uVar15 == 0) {
        iVar10 = 0;
      }
      else {
        iVar10 = (int)(uVar15 + *puVar7 + uVar11 + 0xfff >> 0xc) - (int)(*puVar7 + uVar11 >> 0xc);
        if (param_2 <= iVar10) {
          return param_2;
        }
        uVar5 = uVar5 - uVar15;
        if (uVar5 == 0) {
          return iVar10;
        }
      }
      while( true ) {
        do {
          puVar1 = puVar7 + 2;
          uVar11 = puVar7[3];
          if (uVar5 < puVar7[3]) {
            uVar11 = uVar5;
          }
          puVar7 = puVar1;
        } while (uVar11 == 0);
        iVar10 = (iVar10 - (int)(*puVar1 >> 0xc)) + (int)(*puVar1 + 0xfff + uVar11 >> 0xc);
        if (param_2 <= iVar10) break;
        uVar5 = uVar5 - uVar11;
        if (uVar5 == 0) {
          return iVar10;
        }
      }
      return param_2;
    }
    uVar14 = uVar5 & 0xffffffff;
    uVar15 = 0;
    iVar10 = 0;
    if ((int)uVar5 != 0) {
      do {
        uVar6 = *(uint *)(*(long *)(param_1 + 6) + uVar15 * 0x10 + 8);
        uVar8 = uVar6 - (int)uVar11;
        uVar12 = (uint)uVar14;
        if (uVar12 < uVar8) {
          uVar8 = uVar12;
        }
        if (uVar8 != 0) {
          iVar10 = iVar10 + 1;
          if (param_2 <= iVar10) {
            return param_2;
          }
          if ((uVar12 < uVar8) && (DAT_ffffff8008a8b66a == '\0')) {
            DAT_ffffff8008a8b66a = 1;
            FUN_ffffff80080fcfec(s_Attempted_to_advance_past_end_of_ffffff80087a37e0);
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008282454);
            (*pcVar3)();
          }
          while( true ) {
            uVar13 = (uint)uVar14;
            uVar2 = uVar6 - (int)uVar11;
            uVar12 = uVar8;
            if (uVar13 < uVar8) {
              uVar12 = uVar13;
            }
            if (uVar2 < uVar12) {
              uVar12 = uVar2;
            }
            uVar2 = (int)uVar11 + uVar12;
            uVar11 = (ulong)uVar2;
            uVar8 = uVar8 - uVar12;
            uVar14 = (ulong)(uVar13 - uVar12);
            if (uVar2 == uVar6) {
              uVar15 = (ulong)((int)uVar15 + 1);
              uVar11 = 0;
            }
            if (uVar8 == 0) break;
            uVar6 = *(uint *)(*(long *)(param_1 + 6) + uVar15 * 0x10 + 8);
          }
        }
        if ((int)uVar14 == 0) {
          return iVar10;
        }
      } while( true );
    }
  }
  else {
    lVar9 = *(long *)(param_1 + 6);
    cVar4 = FUN_ffffff8008282198();
    if (cVar4 != '\0') {
      uVar8 = param_1[8];
      if ((*(long *)(param_1 + 2) != 0) &&
         (*(undefined **)(*(long *)(*(long *)(param_1 + 6) + 0x80) + (long)(int)uVar8 * 0x28 + 0x10)
          != &DAT_ffffff80086aabc0 || *(long *)(param_1 + 2) == 0x1000)) {
        uVar8 = *(int *)(*(long *)(param_1 + 6) + 0x48) - 1U & uVar8 + 1;
      }
      iVar10 = ((*(int *)(lVar9 + 0x44) + -1) - uVar8 & *(int *)(lVar9 + 0x48) - 1U) + 1;
      if (param_2 < iVar10) {
        iVar10 = param_2;
      }
      return iVar10;
    }
  }
  return 0;
}

