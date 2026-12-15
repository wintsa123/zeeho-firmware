// 功能：功能未能确认；可见将 0 写入 lVar2 偏移 0x3a8 处的操作。
// rea decompile_all
// name: FUN_ffffff8008539620
// address: 0xffffff8008539620
// body: available
// range: 0xffffff8008539620-0xffffff80085396df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008539620(undefined8 param_1,long param_2,undefined4 param_3)

{
  ushort uVar1;
  long lVar2;
  undefined8 uVar3;
  
  FUN_ffffff8008014090();
  lVar2 = FUN_ffffff80084c7d00(param_1,param_3);
  if (lVar2 != 0) {
    *(undefined8 *)(lVar2 + 0x3a8) = 0;
    *(undefined1 *)(lVar2 + 0x12) = 3;
    *(undefined2 *)(lVar2 + 0xc) = *(undefined2 *)(param_2 + 0xc);
    *(undefined2 *)(lVar2 + 0xe) = *(undefined2 *)(param_2 + 0xe);
    uVar1 = *(ushort *)(param_2 + 0xe);
    *(ulong *)(lVar2 + 0x60) = *(ulong *)(lVar2 + 0x60) & 0xfffffffffeffffff;
    *(code **)(lVar2 + 0x270) = FUN_ffffff80084d35c0;
    *(undefined8 *)(lVar2 + 0x2e0) = 0;
    *(ushort *)(lVar2 + 0x2b8) = uVar1 >> 8 | uVar1 << 8;
    *(undefined4 *)(lVar2 + 0x1c0) = *(undefined4 *)(param_2 + 0xec);
    uVar3 = *(undefined8 *)(param_2 + 0x58);
    *(undefined1 *)(lVar2 + 0x439) = 0;
    *(undefined1 *)(lVar2 + 0x43b) = 0;
    *(undefined1 *)(lVar2 + 0x43d) = 0;
    *(undefined8 *)(lVar2 + 0x58) = uVar3;
    *(undefined8 *)(lVar2 + 0x360) = 0;
    *(undefined8 *)(lVar2 + 0x368) = 0;
    *(undefined8 *)(lVar2 + 0x370) = 0;
    *(undefined8 *)(lVar2 + 0x378) = 0;
    *(undefined8 *)(lVar2 + 0x380) = 0;
    *(undefined8 *)(lVar2 + 0x388) = 0;
    *(undefined8 *)(lVar2 + 0x390) = 0;
    *(undefined8 *)(lVar2 + 0x398) = 0;
    *(undefined8 *)(lVar2 + 0x3a0) = 0;
  }
  return;
}

