// 功能：功能未能确认；可见触发软件断点、计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff800813f998
// address: 0xffffff800813f998
// body: available
// range: 0xffffff800813f998-0xffffff800813faab inclusive
// range: 0xffffff800813fab0-0xffffff800813facb inclusive
// range: 0xffffff800813fad0-0xffffff800813fae3 inclusive
// range: 0xffffff800813fae8-0xffffff800813faeb inclusive
// range: 0xffffff800813faf0-0xffffff800813faf3 inclusive
// range: 0xffffff800813faf8-0xffffff800813fafb inclusive
// range: 0xffffff800813fb00-0xffffff800813fb03 inclusive
// range: 0xffffff800813fb08-0xffffff800813fb2b inclusive
// range: 0xffffff800813fb30-0xffffff800813fb33 inclusive
// range: 0xffffff800813fb38-0xffffff800813fb3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800813f998(code *param_1,uint param_2)

{
  ulong uVar1;
  code *pcVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  
  FUN_ffffff8008014090();
  if (param_1 == (code *)0x0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800813faec);
    (*pcVar2)();
  }
  if (param_1 < thunk_FUN_ffffff8008850000) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800813faf4);
    (*pcVar2)();
  }
  if ((code *)0xffffffbebfff0000 < param_1) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800813fafc);
    (*pcVar2)();
  }
  if (((ulong)param_1 & 0xfff) != 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800813fb04);
    (*pcVar2)();
  }
  if (param_2 < 0x41) {
    uVar7 = 0;
    uVar3 = (ulong)param_2 * 0x1000 - 1 >> 0xc;
    if (uVar3 != 0) {
      uVar7 = (ulong)(0x40 - (int)LZCOUNT(uVar3));
    }
    FUN_ffffff8008086b80();
    uVar3 = (ulong)param_1 >> 0xc & 0x3ff;
    lVar4 = FUN_ffffff8008276cf8(&DAT_ffffff80089e4e00,(ulong)(param_1 + 0x7ff8000000) >> 0x16);
    FUN_ffffff8008086d88();
    if (lVar4 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800813fb3c);
      (*pcVar2)();
    }
    FUN_ffffff800813f7b8(param_1,param_1 + (ulong)param_2 * 0x1000);
    FUN_ffffff8008683b40(lVar4);
    lVar6 = 1L << (uVar7 & 0x3f);
    uVar7 = uVar3 + lVar6;
    lVar6 = lVar6 + *(long *)(lVar4 + 0x18);
    uVar1 = *(ulong *)(lVar4 + 0x20);
    if (uVar3 < *(ulong *)(lVar4 + 0x20)) {
      uVar1 = uVar3;
    }
    uVar3 = *(ulong *)(lVar4 + 0x28);
    if (*(ulong *)(lVar4 + 0x28) < uVar7) {
      uVar3 = uVar7;
    }
    *(long *)(lVar4 + 0x18) = lVar6;
    *(ulong *)(lVar4 + 0x20) = uVar1;
    *(ulong *)(lVar4 + 0x28) = uVar3;
    if (lVar6 == 0x400) {
      if (*(long *)(lVar4 + 0x10) != 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800813fb34);
        (*pcVar2)();
      }
      FUN_ffffff8008683fb8(lVar4);
      FUN_ffffff800813ecb8(lVar4);
      return;
    }
    FUN_ffffff8008683fb8(lVar4);
  }
  else {
    puVar5 = (undefined8 *)FUN_ffffff800813e3e0(param_1);
    if (puVar5 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800813fb40);
      (*pcVar2)();
    }
    FUN_ffffff800813f7b8(*puVar5,puVar5[1]);
    FUN_ffffff800813f1a8(puVar5);
  }
  return;
}

