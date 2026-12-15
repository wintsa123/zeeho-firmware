// 功能：功能未能确认；可见将 0 写入 DAT_ffffff8008aac958 的操作。
// rea decompile_all
// name: FUN_ffffff800809ce64
// address: 0xffffff800809ce64
// body: available
// range: 0xffffff800809ce64-0xffffff800809ce67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800809ce64(char param_1)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  undefined *puVar7;
  
  FUN_ffffff8008014090();
  iVar3 = FUN_ffffff80080a3dc0();
  ppuVar2 = _DAT_ffffff8008aac950;
  if (_DAT_ffffff8008aac948 == 0) {
    return;
  }
  if ((undefined **)PTR_s_ET_______0x06___ABORT________pri_ffffff8008a54d18_0x11f0_ffffff80089d5f08
      == &PTR_s_ET_______0x06___ABORT________pri_ffffff8008a54d18_0x11f0_ffffff80089d5f08) {
    return;
  }
  ppuVar5 = (undefined **)
            (PTR_s_ET_______0x06___ABORT________pri_ffffff8008a54d18_0x11f0_ffffff80089d5f08 + -0x38
            );
  if ((undefined **)PTR_s_ET_______0x06___ABORT________pri_ffffff8008a54d18_0x11f0_ffffff80089d5f08
      == &PTR_s_ET_______0x06___ABORT________pri_ffffff8008a54d18_0x11f0_ffffff80089d5f08) {
    return;
  }
  ppuVar6 = ppuVar5;
  while (((param_1 != '\0' && (_DAT_ffffff8008aac950 == ppuVar6)) ||
         ((iVar3 != 0 && (((uint)ppuVar6[0xc] >> 5 & 1) == 0))))) {
    ppuVar1 = ppuVar6 + 7;
    ppuVar6 = (undefined **)((long)*ppuVar1 + -0x38);
    if ((undefined **)*ppuVar1 ==
        &PTR_s_ET_______0x06___ABORT________pri_ffffff8008a54d18_0x11f0_ffffff80089d5f08) {
      return;
    }
  }
  if (ppuVar6 == (undefined **)0x0) {
    return;
  }
  do {
    if ((param_1 == '\0') || (ppuVar2 != ppuVar5)) {
      puVar7 = ppuVar5[6];
      iVar4 = FUN_ffffff8008270830(puVar7,&DAT_ffffff8008aac958);
      if (iVar4 == 0) {
        if (((ulong)ppuVar5[0xc] & 0x20) == 0 && iVar3 != 0) {
          if (((uint)ppuVar5[0xc] >> 6 & 1) == 0) {
            FUN_ffffff80080fcfec(&DAT_ffffff800878c890,puVar7);
            ppuVar5 = ppuVar6;
          }
          else {
            FUN_ffffff80080fcfec(&DAT_ffffff800878c818,puVar7);
            DAT_ffffff8008aac958 = 0;
            ppuVar5 = ppuVar6;
          }
        }
        goto LAB_ffffff800809cf5c;
      }
    }
    ppuVar1 = ppuVar5 + 7;
    ppuVar5 = (undefined **)((long)*ppuVar1 + -0x38);
  } while ((undefined **)*ppuVar1 !=
           &PTR_s_ET_______0x06___ABORT________pri_ffffff8008a54d18_0x11f0_ffffff80089d5f08);
  ppuVar5 = ppuVar6;
LAB_ffffff800809cf5c:
  if ((ppuVar5 != _DAT_ffffff8008aac950) && (iVar3 = FUN_ffffff800809b0e8(ppuVar5), iVar3 == 0)) {
    FUN_ffffff80080fcfec(&DAT_ffffff800878c8e8,ppuVar5[6]);
    _DAT_ffffff8008aac950 = ppuVar5;
  }
  return;
}

