// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff800810d668
// address: 0xffffff800810d668
// body: available
// range: 0xffffff800810d668-0xffffff800810d7ab inclusive
// range: 0xffffff800810d7b0-0xffffff800810d7e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_ffffff800810d668(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  
  FUN_ffffff8008014090();
  uVar6 = 0;
  lVar3 = param_1;
  do {
    if (*(long *)(lVar3 + 0x60) != 0) {
      lVar4 = *(long *)(lVar3 + 0x600);
      if (lVar4 < 0) {
        lVar4 = 0;
      }
      uVar6 = uVar6 + lVar4;
    }
    lVar3 = lVar3 + 0x680;
  } while (lVar3 != param_1 + 0x1380);
  uVar5 = *(ulong *)(param_1 + 0x1458);
  if (uVar6 < *(ulong *)(param_1 + 0x1458)) {
    uVar5 = uVar6;
  }
  lVar3 = DAT_ffffff80089b8490;
  if (DAT_ffffff80089b8490 < 0) {
    lVar3 = 0;
  }
  lVar4 = DAT_ffffff80089b8498;
  if (DAT_ffffff80089b8498 < 0) {
    lVar4 = 0;
  }
  lVar2 = sp_el0;
  lVar3 = (uVar6 - uVar5) + lVar3 + lVar4;
  if (_DAT_ffffff8008ab1088 == 0) {
    uVar6 = (ulong)(DAT_ffffff80089dd358 * lVar3) / 100;
  }
  else {
    uVar6 = DAT_ffffff80089b8400;
    if ((long)DAT_ffffff80089b8400 < 0) {
      uVar6 = 0;
    }
    lVar4 = DAT_ffffff80089b8490;
    if (DAT_ffffff80089b8490 < 0) {
      lVar4 = 0;
    }
    lVar1 = DAT_ffffff80089b8498;
    if (DAT_ffffff80089b8498 < 0) {
      lVar1 = 0;
    }
    uVar5 = DAT_ffffff80089be800;
    if (uVar6 < DAT_ffffff80089be800) {
      uVar5 = uVar6;
    }
    uVar5 = (lVar4 + uVar6 + lVar1 + 1) - uVar5;
    uVar6 = 0;
    if (uVar5 != 0) {
      uVar6 = ((_DAT_ffffff8008ab1088 + 0xfffU >> 0xc) * lVar3) / uVar5;
    }
  }
  if (((*(uint *)(lVar2 + 0x2c) >> 0x14 & 1) != 0) || (*(int *)(lVar2 + 0x68) < 100)) {
    uVar6 = uVar6 + (uVar6 >> 2);
  }
  lVar3 = DAT_ffffff80089b8530;
  if (DAT_ffffff80089b8530 < 0) {
    lVar3 = 0;
  }
  lVar4 = DAT_ffffff80089b84f8;
  if (DAT_ffffff80089b84f8 < 0) {
    lVar4 = 0;
  }
  lVar2 = DAT_ffffff80089b8500;
  if (DAT_ffffff80089b8500 < 0) {
    lVar2 = 0;
  }
  return (ulong)(lVar2 + lVar3 + lVar4) <= uVar6;
}

