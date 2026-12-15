// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008281928
// address: 0xffffff8008281928
// body: available
// range: 0xffffff8008281928-0xffffff8008281a8b inclusive
// range: 0xffffff8008281a90-0xffffff8008281ba7 inclusive
// range: 0xffffff8008281bbc-0xffffff8008281c43 inclusive
// range: 0xffffff8008281c48-0xffffff8008281ca3 inclusive
// range: 0xffffff8008281ca8-0xffffff8008281cc3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008281928(uint *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  code *pcVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  
  uVar9 = *param_1;
  if ((uVar9 >> 3 & 1) == 0) {
    uVar5 = *(ulong *)(param_1 + 4);
    if (uVar5 != 0) {
      uVar12 = *(ulong *)(param_1 + 2);
      if (uVar5 < param_2) {
        param_2 = uVar5;
      }
      if ((uVar9 >> 2 & 1) == 0) {
        lVar6 = *(long *)(param_1 + 6);
        uVar7 = *(ulong *)(lVar6 + 8);
        if ((uVar9 >> 1 & 1) == 0) {
          uVar13 = uVar7 - uVar12;
          if (param_2 < uVar7 - uVar12) {
            uVar13 = param_2;
          }
          lVar14 = lVar6;
          uVar3 = param_2;
          if (uVar13 != 0) {
            uVar12 = uVar12 + uVar13;
            uVar3 = param_2 - uVar13;
          }
          for (; uVar3 != 0; uVar3 = uVar3 - uVar12) {
            do {
              lVar8 = lVar14 + 0x10;
              uVar7 = *(ulong *)(lVar14 + 0x18);
              uVar12 = uVar3;
              if (uVar7 < uVar3) {
                uVar12 = uVar7;
              }
              lVar14 = lVar8;
            } while (uVar12 == 0);
          }
          if (uVar12 == uVar7) {
            lVar14 = lVar14 + 0x10;
            uVar12 = 0;
          }
          *(long *)(param_1 + 6) = lVar14;
          *(long *)(param_1 + 8) = *(long *)(param_1 + 8) - (lVar14 - lVar6 >> 4);
        }
        else {
          uVar13 = uVar7 - uVar12;
          if (param_2 < uVar7 - uVar12) {
            uVar13 = param_2;
          }
          lVar14 = lVar6;
          uVar3 = param_2;
          if (uVar13 != 0) {
            uVar12 = uVar12 + uVar13;
            uVar3 = param_2 - uVar13;
          }
          for (; uVar3 != 0; uVar3 = uVar3 - uVar12) {
            do {
              lVar8 = lVar14 + 0x10;
              uVar7 = *(ulong *)(lVar14 + 0x18);
              uVar12 = uVar3;
              if (uVar7 < uVar3) {
                uVar12 = uVar7;
              }
              lVar14 = lVar8;
            } while (uVar12 == 0);
          }
          if (uVar12 == uVar7) {
            lVar14 = lVar14 + 0x10;
            uVar12 = 0;
          }
          *(long *)(param_1 + 6) = lVar14;
          *(long *)(param_1 + 8) = *(long *)(param_1 + 8) - (lVar14 - lVar6 >> 4);
        }
      }
      else {
        lVar14 = *(long *)(param_1 + 6);
        uVar7 = param_2 & 0xffffffff;
        lVar6 = 0;
        if ((int)param_2 != 0) {
          uVar5 = 0;
          uVar13 = 0;
          do {
            lVar6 = uVar13 * 0x10;
            uVar9 = *(int *)(lVar14 + lVar6 + 8) - (int)uVar12;
            uVar10 = (uint)uVar7;
            if (uVar10 < uVar9) {
              uVar9 = uVar10;
            }
            if ((uVar10 < uVar9) && (DAT_ffffff8008a8b66a == '\0')) {
              DAT_ffffff8008a8b66a = 1;
              FUN_ffffff80080fcfec(s_Attempted_to_advance_past_end_of_ffffff80087a37e0);
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008281ba8);
              (*pcVar4)();
            }
            while( true ) {
              if (uVar9 == 0) break;
              while( true ) {
                lVar6 = uVar13 * 0x10;
                uVar11 = (uint)uVar7;
                uVar10 = uVar9;
                if (uVar11 < uVar9) {
                  uVar10 = uVar11;
                }
                uVar1 = *(uint *)(lVar14 + lVar6 + 8);
                uVar2 = uVar1 - (int)uVar12;
                if (uVar2 < uVar10) {
                  uVar10 = uVar2;
                }
                uVar2 = (int)uVar12 + uVar10;
                uVar12 = (ulong)uVar2;
                uVar9 = uVar9 - uVar10;
                uVar7 = (ulong)(uVar11 - uVar10);
                if (uVar1 != uVar2) break;
                uVar13 = (ulong)((int)uVar5 + 1);
                uVar12 = 0;
                lVar6 = uVar13 << 4;
                uVar5 = uVar13;
                if (uVar9 == 0) goto LAB_ffffff8008281a74;
              }
            }
LAB_ffffff8008281a74:
          } while ((int)uVar7 != 0);
          uVar5 = *(ulong *)(param_1 + 4);
        }
        uVar12 = uVar12 & 0xffffffff;
        *(long *)(param_1 + 6) = lVar14 + lVar6;
        *(long *)(param_1 + 8) = *(long *)(param_1 + 8) - ((lVar14 + lVar6) - lVar14 >> 4);
      }
      *(ulong *)(param_1 + 2) = uVar12;
      *(ulong *)(param_1 + 4) = uVar5 - param_2;
    }
  }
  else {
    uVar5 = *(ulong *)(param_1 + 4);
    lVar6 = *(long *)(param_1 + 6);
    if (uVar5 < param_2) {
      param_2 = uVar5;
    }
    if (param_2 != 0) {
      uVar9 = param_1[8];
      lVar14 = *(long *)(lVar6 + 0x80);
      if (*(long *)(param_1 + 2) == 0) {
        lVar8 = lVar14 + (long)(int)uVar9 * 0x28;
        uVar12 = param_2;
      }
      else {
        lVar8 = lVar14 + (long)(int)uVar9 * 0x28;
        uVar12 = (*(long *)(param_1 + 2) - (ulong)*(uint *)(lVar8 + 8)) + param_2;
      }
      uVar7 = (ulong)*(uint *)(lVar8 + 0xc);
      if (uVar7 < uVar12) {
        do {
          uVar12 = uVar12 - uVar7;
          uVar9 = uVar9 + 1 & *(int *)(lVar6 + 0x48) - 1U;
          lVar8 = lVar14 + (long)(int)uVar9 * 0x28;
          uVar7 = (ulong)*(uint *)(lVar8 + 0xc);
        } while (uVar7 < uVar12);
      }
      param_1[8] = uVar9;
      *(ulong *)(param_1 + 2) = *(uint *)(lVar8 + 8) + uVar12;
    }
    *(ulong *)(param_1 + 4) = uVar5 - param_2;
    uVar9 = *(uint *)(lVar6 + 0x40);
    if (uVar9 != 0) {
      uVar11 = param_1[8];
      uVar10 = uVar11 - *(int *)(lVar6 + 0x44) & *(int *)(lVar6 + 0x48) - 1U;
      if (*(long *)(param_1 + 2) != 0) {
        uVar10 = uVar10 + 1;
        lVar14 = *(long *)(lVar6 + 0x80) + (long)(int)uVar11 * 0x28;
        *(int *)(lVar14 + 0xc) = (int)*(long *)(param_1 + 2) - *(int *)(lVar14 + 8);
        uVar9 = *(uint *)(lVar6 + 0x40);
        uVar11 = *(int *)(lVar6 + 0x48) - 1U & uVar11 + 1;
      }
      while (uVar10 < uVar9) {
        lVar14 = *(long *)(lVar6 + 0x80) + (long)(int)uVar11 * 0x28;
        lVar8 = *(long *)(lVar14 + 0x10);
        *(undefined8 *)(lVar14 + 0x10) = 0;
        (**(code **)(lVar8 + 0x10))(lVar6,lVar14);
        uVar9 = *(int *)(lVar6 + 0x40) - 1;
        *(uint *)(lVar6 + 0x40) = uVar9;
        uVar11 = *(int *)(lVar6 + 0x48) - 1U & uVar11 + 1;
      }
    }
  }
  return;
}

