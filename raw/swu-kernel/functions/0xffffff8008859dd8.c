// 功能：功能未能确认；可见将 0 写入 DAT_ffffff800888e9d0 的操作。
// rea decompile_all
// name: FUN_ffffff8008859dd8
// address: 0xffffff8008859dd8
// body: available
// range: 0xffffff8008859dd8-0xffffff8008859f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008859dd8(int param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  
  if (DAT_ffffff80089d3040 != -0x7ff75599f0) {
    return;
  }
  if (param_1 == 0) {
    if (DAT_ffffff800888e9d0 == 0) {
      iVar2 = FUN_ffffff800828b4a8(DAT_ffffff80089bd8d8 & 0xf);
      if (iVar2 != 1) {
        iVar2 = FUN_ffffff800828b4a8(DAT_ffffff80089bd8d8 & 0xf);
        uVar1 = (iVar2 + 0xfffff) * 0x1000;
        if (0x2000 < uVar1) {
          FUN_ffffff80080fcfec(&DAT_ffffff800878a968,0x1000);
          FUN_ffffff80080fcfec(&DAT_ffffff800878a9a8,uVar1);
          FUN_ffffff80080fcfec(&DAT_ffffff800878a9e0,0x4000);
          FUN_ffffff8008859b50(uVar1 + 0x4000);
        }
      }
      goto LAB_ffffff8008859e94;
    }
  }
  else {
LAB_ffffff8008859e94:
    if (DAT_ffffff800888e9d0 == 0) {
      return;
    }
    if (param_1 != 0) {
      lVar3 = FUN_ffffff8008864fc4(DAT_ffffff800888e9d0,4,0,0,0xffffffff);
      goto LAB_ffffff8008859ed4;
    }
  }
  lVar3 = FUN_ffffff8008864f38(DAT_ffffff800888e9d0,4,0,0,0xffffffff);
LAB_ffffff8008859ed4:
  if (lVar3 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff800878aa08,DAT_ffffff800888e9d0);
  }
  else {
    uVar4 = FUN_ffffff8008683c10(&DAT_ffffff8008aa3888);
    iVar2 = _DAT_ffffff8008aa3874;
    DAT_ffffff80089d3038 = (undefined4)DAT_ffffff800888e9d0;
    DAT_ffffff800888e9d0 = 0;
    DAT_ffffff80089d3040 = lVar3;
    FUN_ffffff8008270300(lVar3,0xffffff8008aa6610,0x4000);
    FUN_ffffff8008684008(&DAT_ffffff8008aa3888,uVar4);
    FUN_ffffff80080fcfec(&DAT_ffffff800878aa30,DAT_ffffff80089d3038);
    FUN_ffffff80080fcfec(&DAT_ffffff800878aa50,0x4000 - iVar2,((0x4000 - iVar2) * 100) / 0x4000);
  }
  return;
}

