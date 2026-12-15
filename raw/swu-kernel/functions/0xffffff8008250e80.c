// 功能：功能未能确认；可见将 0 写入 lVar3 偏移 0x50 处的操作。
// rea decompile_all
// name: FUN_ffffff8008250e80
// address: 0xffffff8008250e80
// body: available
// range: 0xffffff8008250e80-0xffffff8008250f3b inclusive
// range: 0xffffff8008250f40-0xffffff8008250f5b inclusive
// range: 0xffffff8008250f60-0xffffff8008250f8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008250e80(long param_1,undefined8 param_2,int param_3)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  
  FUN_ffffff8008014090();
  lVar3 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x58);
  if (lVar3 == 0) {
    lVar3 = 0;
  }
  else {
    if (*(long *)(param_1 + 200) == 0) {
      lVar4 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24080c0,0x168);
    }
    else {
      *(undefined2 *)(lVar3 + 0x50) = 0;
      *(undefined2 *)(lVar3 + 0x52) = 0;
      uVar2 = ctr_el0;
      if ((uVar2 >> 0x18 & 0xf) == 0) {
        uVar1 = param_3 + 0x167U | 0x7f;
      }
      else {
        uVar1 = (4 << (ulong)((uint)(uVar2 >> 0x18) & 0xf)) - 1U | param_3 + 0x167U;
      }
      lVar4 = FUN_ffffff8008150d68((long)(int)(uVar1 + 1),0x24080c0);
    }
    *(long *)(lVar3 + 0x40) = lVar4;
    if (lVar4 == 0) {
      FUN_ffffff8008151e68(lVar3);
      lVar3 = 0;
    }
    else {
      *(long *)(lVar3 + 0x10) = lVar3 + 0x10;
      *(long *)(lVar3 + 0x20) = lVar3 + 0x20;
      *(long *)(lVar3 + 0x30) = lVar3 + 0x30;
      *(long *)(lVar3 + 0x38) = lVar3 + 0x30;
      *(long *)(lVar3 + 0x18) = lVar3 + 0x10;
      *(long *)(lVar3 + 0x28) = lVar3 + 0x20;
    }
  }
  return lVar3;
}

