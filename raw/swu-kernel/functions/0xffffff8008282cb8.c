// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008282cb8
// address: 0xffffff8008282cb8
// body: available
// range: 0xffffff8008282cb8-0xffffff8008282ebb inclusive
// range: 0xffffff8008282ec0-0xffffff8008282ec3 inclusive
// range: 0xffffff8008282ecc-0xffffff8008282ee7 inclusive
// range: 0xffffff8008282ef0-0xffffff8008282fef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008282cb8(long param_1,ulong param_2,uint *param_3)

{
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  long *plVar10;
  long *plVar11;
  uint uVar12;
  uint uVar13;
  ulong *puVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  
  uVar9 = *param_3;
  if ((uVar9 >> 3 & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008282ec4);
    (*pcVar4)();
  }
  uVar7 = *(ulong *)(param_3 + 4);
  uVar17 = uVar7;
  if (param_2 < uVar7) {
    uVar17 = param_2;
  }
  if (uVar7 != 0) {
    uVar18 = *(ulong *)(param_3 + 2);
    if ((uVar9 >> 2 & 1) == 0) {
      if ((uVar9 >> 1 & 1) == 0) {
        puVar14 = *(ulong **)(param_3 + 6);
        uVar7 = puVar14[1] - uVar18;
        if (uVar17 < puVar14[1] - uVar18) {
          uVar7 = uVar17;
        }
        if (uVar7 == 0) {
          lVar5 = 0;
          uVar7 = uVar17;
        }
        else {
          param_1 = param_1 + uVar7;
          lVar5 = sp_el0;
          uVar15 = *puVar14 + uVar18;
          if ((uVar15 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
            uVar15 = 0;
          }
          lVar5 = FUN_ffffff800826f680(param_1 - uVar7,uVar15,uVar7);
          uVar18 = uVar18 + (uVar7 - lVar5);
          uVar7 = uVar17 - (uVar7 - lVar5);
        }
        lVar6 = sp_el0;
        while (lVar5 == 0 && uVar7 != 0) {
          puVar1 = puVar14 + 2;
          uVar15 = puVar14[3];
          if (uVar7 < puVar14[3]) {
            uVar15 = uVar7;
          }
          puVar14 = puVar1;
          if (uVar15 == 0) {
            lVar5 = 0;
          }
          else {
            param_1 = param_1 + uVar15;
            uVar18 = *puVar1;
            if ((uVar18 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
              uVar18 = 0;
            }
            lVar5 = FUN_ffffff800826f680(param_1 - uVar15,uVar18,uVar15);
            uVar18 = uVar15 - lVar5;
            uVar7 = uVar7 - uVar18;
          }
        }
        uVar17 = uVar17 - uVar7;
        if (uVar18 == puVar14[1]) {
          puVar14 = puVar14 + 2;
          uVar18 = 0;
        }
        uVar7 = *(ulong *)(param_3 + 4);
        lVar5 = *(long *)(param_3 + 6);
        *(ulong **)(param_3 + 6) = puVar14;
        *(long *)(param_3 + 8) = *(long *)(param_3 + 8) - ((long)puVar14 - lVar5 >> 4);
      }
      else {
        plVar10 = *(long **)(param_3 + 6);
        uVar7 = plVar10[1] - uVar18;
        if (uVar17 < plVar10[1] - uVar18) {
          uVar7 = uVar17;
        }
        uVar15 = uVar17;
        if (uVar7 != 0) {
          param_1 = param_1 + uVar7;
          lVar5 = *plVar10 + uVar18;
          uVar18 = uVar18 + uVar7;
          FUN_ffffff8008270300(param_1 - uVar7,lVar5,uVar7);
          uVar15 = uVar17 - uVar7;
        }
        for (; plVar11 = plVar10, uVar15 != 0; uVar15 = uVar15 - uVar18) {
          do {
            plVar10 = plVar11 + 2;
            uVar18 = plVar11[3];
            if (uVar15 < (ulong)plVar11[3]) {
              uVar18 = uVar15;
            }
            plVar11 = plVar10;
          } while (uVar18 == 0);
          param_1 = param_1 + uVar18;
          FUN_ffffff8008270300(param_1 - uVar18,*plVar10,uVar18);
        }
        if (plVar10[1] == uVar18) {
          plVar10 = plVar10 + 2;
          uVar18 = 0;
        }
        uVar7 = *(ulong *)(param_3 + 4);
        lVar5 = *(long *)(param_3 + 6);
        *(long **)(param_3 + 6) = plVar10;
        *(long *)(param_3 + 8) = *(long *)(param_3 + 8) - ((long)plVar10 - lVar5 >> 4);
      }
    }
    else {
      lVar6 = *(long *)(param_3 + 6);
      uVar15 = uVar17 & 0xffffffff;
      lVar8 = 0;
      lVar5 = lVar6;
      if ((int)uVar17 != 0) {
        uVar7 = 0;
        uVar16 = 0;
        do {
          lVar8 = uVar16 * 0x10;
          uVar9 = *(int *)(lVar5 + lVar8 + 8) - (int)uVar18;
          uVar12 = (uint)uVar15;
          if (uVar12 < uVar9) {
            uVar9 = uVar12;
          }
          if (uVar9 != 0) {
            param_1 = param_1 + (ulong)uVar9;
            FUN_ffffff8008282838
                      (param_1 - (ulong)uVar9,*(undefined8 *)(lVar5 + lVar8),
                       (int)uVar18 + *(int *)(lVar5 + lVar8 + 0xc));
            lVar5 = *(long *)(param_3 + 6);
            if ((uVar12 < uVar9) && (DAT_ffffff8008a8b66a == '\0')) {
              DAT_ffffff8008a8b66a = 1;
              FUN_ffffff80080fcfec(s_Attempted_to_advance_past_end_of_ffffff80087a37e0);
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008282ee8);
              (*pcVar4)();
            }
            do {
              while( true ) {
                lVar8 = uVar16 * 0x10;
                uVar13 = (uint)uVar15;
                uVar12 = uVar13;
                if (uVar9 < uVar13) {
                  uVar12 = uVar9;
                }
                uVar2 = *(uint *)(lVar5 + lVar8 + 8);
                uVar3 = uVar2 - (int)uVar18;
                if (uVar12 < uVar3) {
                  uVar3 = uVar12;
                }
                uVar12 = (int)uVar18 + uVar3;
                uVar18 = (ulong)uVar12;
                uVar9 = uVar9 - uVar3;
                uVar15 = (ulong)(uVar13 - uVar3);
                if (uVar2 == uVar12) break;
                if (uVar9 == 0) goto LAB_ffffff8008282e08;
              }
              uVar16 = (ulong)((int)uVar7 + 1);
              uVar18 = 0;
              lVar8 = uVar16 << 4;
              uVar7 = uVar16;
            } while (uVar9 != 0);
          }
LAB_ffffff8008282e08:
        } while ((int)uVar15 != 0);
        uVar7 = *(ulong *)(param_3 + 4);
      }
      uVar18 = uVar18 & 0xffffffff;
      *(long *)(param_3 + 6) = lVar5 + lVar8;
      *(long *)(param_3 + 8) = *(long *)(param_3 + 8) - ((lVar5 + lVar8) - lVar6 >> 4);
    }
    *(ulong *)(param_3 + 2) = uVar18;
    *(ulong *)(param_3 + 4) = uVar7 - uVar17;
  }
  return uVar17;
}

