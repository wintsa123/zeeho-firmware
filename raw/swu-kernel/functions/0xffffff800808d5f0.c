// 功能：功能未能确认；可见触发软件断点、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800808d5f0
// address: 0xffffff800808d5f0
// body: available
// range: 0xffffff800808d5f0-0xffffff800808d69b inclusive
// range: 0xffffff800808d6a0-0xffffff800808d793 inclusive
// range: 0xffffff800808d798-0xffffff800808d7c3 inclusive
// range: 0xffffff800808d7c8-0xffffff800808d7eb inclusive
// range: 0xffffff800808d7f0-0xffffff800808d82f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800808d5f0(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  char cVar5;
  ulong uVar6;
  code *pcVar7;
  bool bVar8;
  bool bVar9;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  
  FUN_ffffff8008014090();
  lVar13 = sp_el0;
  if ((*(uint *)(lVar13 + 0x10) >> 0x14 & 1) != 0) {
    return;
  }
  uVar10 = daif;
  uVar6 = daif;
  daif = uVar6 | 0x80;
  cVar4 = *(char *)(param_1 + 0x2ec);
  cVar5 = *(char *)(param_1 + 0x2ee);
  if (*(char *)(param_1 + 0x2ed) != '\0') {
    FUN_ffffff8008088310();
    *(undefined1 *)(param_1 + 0x2ed) = 0;
    if (*(int *)(param_1 + 0x2ec) == 0) {
      daif = uVar10;
      return;
    }
  }
  if (cVar5 != '\0') {
    if ((cVar4 != '\0') && (DAT_ffffff8008a8b544 == '\0')) {
      DAT_ffffff8008a8b544 = 1;
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800808d794);
      (*pcVar7)();
    }
    *(undefined1 *)(param_1 + 0x2ee) = 0;
    lVar13 = tpidr_el1;
    FUN_ffffff8008088658
              (&DAT_ffffff80089d3a00,*(undefined8 *)(PTR_DAT_ffffff80089d3c98 + lVar13 + 0x20),
               *(undefined8 *)(PTR_DAT_ffffff80089d3c98 + lVar13 + 0x28),1);
    if (*(int *)(param_1 + 0x2ec) == 0) goto LAB_ffffff800808d688;
  }
  lVar13 = sp_el0;
  if (((*(uint *)(lVar13 + 0x10) & 0xf0000) != 0) || ((*(uint *)(lVar13 + 0x10) >> 8 & 1) != 0)) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff800878bd90,*(undefined4 *)(param_1 + 0x2ec),
               *(undefined1 *)(param_1 + 0x2ec),*(undefined1 *)(param_1 + 0x2ee),
               *(undefined1 *)(param_1 + 0x2ed));
    daif = uVar10;
    return;
  }
  if (cVar4 != '\0') {
    lVar13 = *(long *)(param_1 + 0x300);
    *(undefined1 *)(param_1 + 0x2ec) = 0;
    FUN_ffffff8008683b40(lVar13);
    if ((lVar13 != *(long *)(param_1 + 0x300)) && (DAT_ffffff8008a8b545 == '\0')) {
      DAT_ffffff8008a8b545 = 1;
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800808d7ec);
      (*pcVar7)();
    }
    lVar3 = *(long *)(lVar13 + 0x78);
    bVar9 = false;
    if (*(long *)(lVar13 + 0x80) == 0) {
      bVar9 = *(long *)(lVar13 + 0x30) == 0;
    }
    DataMemoryBarrier(2,3);
    lVar1 = param_1 + 0x2f0;
    lVar11 = *(long *)(param_1 + 0x2f0);
    plVar12 = *(long **)(param_1 + 0x2f8);
    lVar2 = lVar11;
    if (lVar11 == lVar13 + 0x68) {
      lVar2 = 0;
    }
    *(long **)(lVar11 + 8) = plVar12;
    *plVar12 = lVar11;
    *(long *)(param_1 + 0x2f0) = lVar1;
    *(long *)(param_1 + 0x2f8) = lVar1;
    *(undefined8 *)(param_1 + 0x300) = 0;
    if (lVar1 == *(long *)(lVar13 + 0x78)) {
      *(long *)(lVar13 + 0x78) = lVar2;
    }
    lVar11 = *(long *)(lVar13 + 0x80);
    if (lVar1 == *(long *)(lVar13 + 0x80)) {
      *(long *)(lVar13 + 0x80) = lVar2;
      lVar11 = lVar2;
    }
    bVar8 = false;
    if (lVar11 == 0) {
      bVar8 = *(long *)(lVar13 + 0x30) == 0;
    }
    if ((lVar3 == 0) || (*(long *)(lVar13 + 0x78) != 0)) {
      FUN_ffffff8008684008(lVar13,uVar10);
    }
    else {
      FUN_ffffff800808a228(&DAT_ffffff80089d3a00,lVar13,uVar10);
    }
    if (bVar9 < bVar8) {
      uVar10 = FUN_ffffff8008683c10(lVar13);
      FUN_ffffff8008088548(&DAT_ffffff80089d3a00,lVar13,1,uVar10);
      return;
    }
    return;
  }
LAB_ffffff800808d688:
  daif = uVar10;
  return;
}

