// 功能：功能未能确认；可见将 0 写入 lVar4 偏移 0x90 处的操作。
// rea decompile_all
// name: FUN_ffffff80085ab1c0
// address: 0xffffff80085ab1c0
// body: available
// range: 0xffffff80085ab1c0-0xffffff80085ab2c3 inclusive
// range: 0xffffff80085ab2c8-0xffffff80085ab2d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80085ab1c0(long param_1)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  FUN_ffffff8008014090();
  lVar3 = FUN_ffffff800811e8e0(&DAT_ffffff80089c3760,0xb8,0x24000c0);
  if (lVar3 == 0) {
    return -0xc;
  }
  lVar4 = FUN_ffffff800811e8e0(&DAT_ffffff80089c3818,0xb8,0x24000c0);
  if (lVar4 == 0) {
    iVar2 = -0xc;
  }
  else {
    *(undefined1 *)(lVar4 + 0x90) = 0;
    uVar1 = DAT_ffffff8008a754bc;
    *(undefined4 *)(lVar4 + 0x70) = DAT_ffffff8008a754b8;
    *(undefined4 *)(lVar4 + 0x14) = uVar1;
    *(undefined1 *)(lVar3 + 0x90) = 0;
    *(long *)(param_1 + 0x6f0) = lVar3;
    *(long *)(param_1 + 0x6f8) = lVar4;
    iVar2 = FUN_ffffff80085aa9e0(param_1,&DAT_ffffff800878de20,0,lVar3);
    if (-1 < iVar2) {
      iVar2 = FUN_ffffff80085aa9e0(param_1,s_default_ffffff800879d650,0,lVar4);
      if (-1 < iVar2) {
        return 0;
      }
      FUN_ffffff80085a9d60(lVar3 + 0xb0);
    }
    FUN_ffffff8008151e68(lVar4);
  }
  FUN_ffffff8008151e68(lVar3);
  return iVar2;
}

