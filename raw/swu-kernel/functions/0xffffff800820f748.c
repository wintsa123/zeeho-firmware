// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681820、FUN_ffffff8008270300。
// rea decompile_all
// name: FUN_ffffff800820f748
// address: 0xffffff800820f748
// body: available
// range: 0xffffff800820f748-0xffffff800820f87b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800820f748(long param_1)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  
  lVar1 = param_1 + 0xc80;
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(lVar1);
  uVar2 = *(uint *)(param_1 + 0xd08);
  *(uint *)(param_1 + 0xd28) = uVar2;
  FUN_ffffff8008270300
            (*(undefined8 *)(param_1 + 0xd20),*(undefined8 *)(param_1 + 0xd00),
             -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3);
  FUN_ffffff800827d6a8
            (*(undefined8 *)(param_1 + 0xd20),(long)*(int *)(param_1 + 0xd28),8,FUN_ffffff800820e3c0
             ,FUN_ffffff800820e408);
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0xd28)) {
    do {
      lVar4 = (long)iVar3;
      iVar3 = iVar3 + 1;
      *(long *)(*(long *)(param_1 + 0xd20) + lVar4 * 8) =
           (long)*(int *)(*(long *)(*(long *)(param_1 + 0xd20) + lVar4 * 8) + 0xc);
    } while (iVar3 < *(int *)(param_1 + 0xd28));
  }
  if (*(int *)(param_1 + 0xc80) == 1) {
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_release_lprops_ffffff80086b9bd8,0x113,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
  }
  if ((*(int *)(param_1 + 0x9c8) < 0) || (*(int *)(param_1 + 0x944) < *(int *)(param_1 + 0x9c8))) {
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_release_lprops_ffffff80086b9bd8,0x115,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
    FUN_ffffff8008681908(lVar1);
    return 0;
  }
  FUN_ffffff8008681908(lVar1);
  return 0;
}

