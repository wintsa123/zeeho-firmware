// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008283328
// address: 0xffffff8008283328
// body: available
// range: 0xffffff8008283328-0xffffff800828346b inclusive
// range: 0xffffff8008283490-0xffffff8008283493 inclusive
// range: 0xffffff8008283498-0xffffff8008283543 inclusive
// range: 0xffffff8008283548-0xffffff8008283573 inclusive
// range: 0xffffff800828357c-0xffffff80082835e3 inclusive
// range: 0xffffff80082835e8-0xffffff800828363b inclusive
// range: 0xffffff8008283640-0xffffff8008283653 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008283328(ulong param_1,uint *param_2,long param_3,ulong param_4)

{
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  undefined8 *puVar5;
  code *pcVar6;
  long lVar7;
  ulong uVar8;
  int iVar9;
  uint uVar10;
  long *plVar11;
  long *plVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  ulong *puVar16;
  ulong uVar17;
  
  lVar7 = sp_el0;
  *(int *)(lVar7 + 0x10) = *(int *)(lVar7 + 0x10) + 1;
  *(int *)(lVar7 + 0x7e8) = *(int *)(lVar7 + 0x7e8) + 1;
  uVar10 = *param_2;
  param_3 = ((param_1 & 0xffffffff) << 6 | 0xffffffc000000000) + param_3;
  if ((uVar10 >> 3 & 1) != 0) {
    iVar9 = *(int *)(lVar7 + 0x7e8) + -1;
    *(int *)(lVar7 + 0x7e8) = iVar9;
    if (iVar9 < 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800828363c);
      (*pcVar6)();
    }
    puVar5 = (undefined8 *)sp_el0;
    iVar9 = *(int *)(puVar5 + 2);
    *(int *)(puVar5 + 2) = iVar9 + -1;
    if ((iVar9 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800828346c);
    (*pcVar6)();
  }
  uVar13 = *(ulong *)(param_2 + 2);
  if ((uVar10 >> 2 & 1) == 0) {
    if ((uVar10 >> 1 & 1) == 0) {
      puVar16 = *(ulong **)(param_2 + 6);
      uVar17 = puVar16[1] - uVar13;
      if (param_4 < puVar16[1] - uVar13) {
        uVar17 = param_4;
      }
      if (uVar17 == 0) {
        lVar7 = 0;
        uVar13 = param_4;
      }
      else {
        param_3 = param_3 + uVar17;
        uVar13 = *puVar16 + uVar13;
        if ((uVar13 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          uVar13 = 0;
        }
        lVar7 = FUN_ffffff800826f680(param_3 - uVar17,uVar13,uVar17);
        uVar13 = param_4 - (uVar17 - lVar7);
      }
      lVar4 = sp_el0;
      while (lVar7 == 0 && uVar13 != 0) {
        puVar1 = puVar16 + 2;
        uVar17 = puVar16[3];
        if (uVar13 < puVar16[3]) {
          uVar17 = uVar13;
        }
        puVar16 = puVar1;
        if (uVar17 == 0) {
          lVar7 = 0;
        }
        else {
          param_3 = param_3 + uVar17;
          uVar8 = *puVar1;
          if ((uVar8 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
            uVar8 = 0;
          }
          lVar7 = FUN_ffffff800826f680(param_3 - uVar17,uVar8,uVar17);
          uVar13 = uVar13 - (uVar17 - lVar7);
        }
      }
      param_4 = param_4 - uVar13;
    }
    else {
      plVar11 = *(long **)(param_2 + 6);
      uVar17 = plVar11[1] - uVar13;
      if (param_4 < plVar11[1] - uVar13) {
        uVar17 = param_4;
      }
      uVar8 = param_4;
      if (uVar17 != 0) {
        param_3 = param_3 + uVar17;
        FUN_ffffff8008270300(param_3 - uVar17,*plVar11 + uVar13);
        uVar8 = param_4 - uVar17;
      }
      for (; plVar12 = plVar11, uVar8 != 0; uVar8 = uVar8 - uVar13) {
        do {
          plVar11 = plVar12 + 2;
          uVar13 = plVar12[3];
          if (uVar8 < (ulong)plVar12[3]) {
            uVar13 = uVar8;
          }
          plVar12 = plVar11;
        } while (uVar13 == 0);
        param_3 = param_3 + uVar13;
        FUN_ffffff8008270300(param_3 - uVar13,*plVar11,uVar13);
      }
    }
  }
  else {
    uVar17 = param_4 & 0xffffffff;
    uVar8 = 0;
    iVar9 = (int)param_4;
    while (iVar9 != 0) {
      lVar7 = *(long *)(param_2 + 6) + uVar8 * 0x10;
      uVar10 = *(int *)(lVar7 + 8) - (int)uVar13;
      uVar14 = (uint)uVar17;
      if (uVar14 < uVar10) {
        uVar10 = uVar14;
      }
      if (uVar10 != 0) {
        param_3 = param_3 + (ulong)uVar10;
        FUN_ffffff8008282838
                  (param_3 - (ulong)uVar10,*(undefined8 *)(*(long *)(param_2 + 6) + uVar8 * 0x10),
                   (int)uVar13 + *(int *)(lVar7 + 0xc));
        if ((uVar14 < uVar10) && (DAT_ffffff8008a8b66a == '\0')) {
          DAT_ffffff8008a8b66a = 1;
          FUN_ffffff80080fcfec(s_Attempted_to_advance_past_end_of_ffffff80087a37e0);
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008283574);
          (*pcVar6)();
        }
        do {
          uVar15 = (uint)uVar17;
          uVar14 = uVar15;
          if (uVar10 < uVar15) {
            uVar14 = uVar10;
          }
          uVar2 = *(uint *)(*(long *)(param_2 + 6) + uVar8 * 0x10 + 8);
          uVar3 = uVar2 - (int)uVar13;
          if (uVar14 < uVar3) {
            uVar3 = uVar14;
          }
          uVar14 = (int)uVar13 + uVar3;
          uVar13 = (ulong)uVar14;
          uVar10 = uVar10 - uVar3;
          uVar17 = (ulong)(uVar15 - uVar3);
          if (uVar2 == uVar14) {
            uVar8 = (ulong)((int)uVar8 + 1);
            uVar13 = 0;
          }
        } while (uVar10 != 0);
      }
      iVar9 = (int)uVar17;
    }
  }
  lVar7 = sp_el0;
  iVar9 = *(int *)(lVar7 + 0x7e8) + -1;
  *(int *)(lVar7 + 0x7e8) = iVar9;
  if (iVar9 < 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008283494);
    (*pcVar6)();
  }
  puVar5 = (undefined8 *)sp_el0;
  iVar9 = *(int *)(puVar5 + 2);
  *(int *)(puVar5 + 2) = iVar9 + -1;
  if ((iVar9 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  return param_4;
}

