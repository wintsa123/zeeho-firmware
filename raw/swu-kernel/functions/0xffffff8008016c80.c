// 功能：功能未能确认；检查 *puVar2 与掩码 0x400000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008016c80
// address: 0xffffff8008016c80
// body: available
// range: 0xffffff8008016c80-0xffffff8008016d5b inclusive
// range: 0xffffff8008016d60-0xffffff8008016d77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_ffffff8008016c80(long param_1)

{
  ulong uVar1;
  ulong *puVar2;
  bool bVar3;
  ushort uVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  uVar4 = *(ushort *)(param_1 + 0x15a) >> 3 & 0xff;
  if (uVar4 == 0xf) {
    lVar5 = 4;
    goto LAB_ffffff8008016cd4;
  }
  if (uVar4 < 0x10) {
    if (uVar4 == 3) {
      lVar5 = 2;
      goto LAB_ffffff8008016cd4;
    }
    lVar5 = 3;
    if ((uVar4 == 7) || (lVar5 = 1, uVar4 == 1)) goto LAB_ffffff8008016cd4;
  }
  else {
    if (uVar4 == 0x3f) {
      lVar5 = 6;
      goto LAB_ffffff8008016cd4;
    }
    if (uVar4 < 0x40) {
      lVar5 = 5;
      if (uVar4 != 0x1f) {
        lVar5 = 0;
      }
      goto LAB_ffffff8008016cd4;
    }
    lVar5 = 7;
    if ((uVar4 == 0x7f) || (lVar5 = 8, uVar4 == 0xff)) goto LAB_ffffff8008016cd4;
  }
  lVar5 = 0;
LAB_ffffff8008016cd4:
  puVar2 = (ulong *)sp_el0;
  bVar3 = false;
  uVar1 = 0x100000000;
  if ((*puVar2 & 0x400000) == 0) {
    uVar1 = 0x8000000000;
  }
  if (uVar1 <= *(ulong *)(param_1 + 0x148)) {
    uVar1 = 0x100000000;
    if ((*puVar2 & 0x400000) == 0) {
      uVar1 = 0x8000000000;
    }
    bVar3 = uVar1 <= (*(ulong *)(param_1 + 0x148) - 1) + lVar5;
  }
  return bVar3;
}

