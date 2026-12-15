// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008168288
// address: 0xffffff8008168288
// body: available
// range: 0xffffff8008168288-0xffffff80081683c3 inclusive
// range: 0xffffff80081683c8-0xffffff80081683d3 inclusive
// range: 0xffffff80081683d8-0xffffff80081683db inclusive
// range: 0xffffff80081683e0-0xffffff80081683e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008168288(undefined8 param_1,ushort *param_2,uint *param_3,char param_4)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  ushort *puVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  lVar7 = *(long *)(param_3 + 0xc);
  if ((*param_3 & 0x700000) != 0) {
    if (lVar7 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80081683d4);
      (*pcVar2)();
    }
    puVar6 = *(ushort **)(*(long *)(param_3 + 6) + 0x30);
    if (puVar6 != param_2) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80081683dc);
      (*pcVar2)();
    }
    uVar5 = FUN_ffffff8008167998(param_1,puVar6,3);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    if ((((*(uint *)(puVar6 + 6) >> 2 & 1) != 0) ||
        ((((*puVar6 >> 9 & 1) != 0 && (iVar3 = FUN_ffffff8008167648(puVar6,lVar7), iVar3 != 0)) ||
         ((*(uint *)(lVar7 + 0xc) & 0x10c) != 0)))) ||
       ((*(int *)(lVar7 + 4) == -1 || (*(int *)(lVar7 + 8) == -1)))) {
      return 0xffffffff;
    }
    if (param_4 == '\0') {
      uVar1 = *param_3;
      if ((uVar1 & 0x600000) == 0x200000) {
        return 0xffffffeb;
      }
    }
    else {
      uVar1 = *param_3;
      if ((uVar1 & 0x600000) != 0x200000) {
        return 0xffffffec;
      }
      if (param_3 == *(uint **)(param_3 + 6)) {
        return 0xfffffff0;
      }
    }
    if ((*(uint *)(puVar6 + 6) >> 4 & 1) == 0) {
      uVar4 = 0xfffffff0;
      if ((uVar1 & 0x1000) == 0) {
        uVar4 = 0;
      }
      return (ulong)uVar4;
    }
  }
  return 0xfffffffe;
}

