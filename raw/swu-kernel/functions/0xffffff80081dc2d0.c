// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x70 处的操作。
// rea decompile_all
// name: FUN_ffffff80081dc2d0
// address: 0xffffff80081dc2d0
// body: available
// range: 0xffffff80081dc2d0-0xffffff80081dc3e3 inclusive
// range: 0xffffff80081dc3e8-0xffffff80081dc43f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081dc2d0(long param_1,long param_2,int param_3)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  if (param_3 != 0) {
    if (param_3 != 1) {
      return -0x16;
    }
    param_2 = param_2 + *(long *)(param_1 + 0x70);
  }
  if (param_2 < 0) {
    return -0x16;
  }
  lVar3 = *(long *)(param_1 + 0x70);
  if (param_2 != *(long *)(param_1 + 0x70)) {
    *(long *)(param_1 + 0x70) = param_2;
    if (param_2 < 2) {
      return param_2;
    }
    lVar7 = *(long *)(param_1 + 200);
    lVar6 = *(long *)(*(long *)(param_1 + 0x18) + 0x78);
    lVar5 = param_2 + -2;
    FUN_ffffff8008683b40(0xffffff8008abc418);
    lVar1 = lVar7 + 8;
    lVar3 = *(long *)(lVar7 + 8);
    plVar2 = *(long **)(lVar7 + 0x10);
    *(long **)(lVar3 + 8) = plVar2;
    *plVar2 = lVar3;
    *(undefined1 **)(lVar7 + 8) = &DAT_dead000000000100;
    *(undefined1 **)(lVar7 + 0x10) = &DAT_dead000000000200;
    plVar2 = *(long **)(lVar6 + 0x18);
    lVar3 = param_2;
    if (lVar5 == 0) {
LAB_ffffff80081dc418:
      plVar4 = (long *)plVar2[1];
      plVar2[1] = lVar1;
      *(long **)(lVar7 + 8) = plVar2;
      *(long **)(lVar7 + 0x10) = plVar4;
      *plVar4 = lVar1;
      FUN_ffffff8008683fb8(0xffffff8008abc418);
    }
    else {
      plVar4 = (long *)(lVar6 + 0x18);
      for (; plVar2 != plVar4; plVar2 = (long *)*plVar2) {
        while (plVar2[6] != 0) {
          lVar5 = lVar5 + -1;
          plVar2 = (long *)*plVar2;
          if (lVar5 == 0) goto LAB_ffffff80081dc418;
          if (plVar4 == plVar2) goto LAB_ffffff80081dc3b0;
        }
      }
LAB_ffffff80081dc3b0:
      plVar2 = *(long **)(lVar6 + 0x20);
      *(long *)(lVar6 + 0x20) = lVar1;
      *(long **)(lVar7 + 8) = plVar4;
      *(long **)(lVar7 + 0x10) = plVar2;
      *plVar2 = lVar1;
      FUN_ffffff8008683fb8(0xffffff8008abc418);
    }
  }
  return lVar3;
}

