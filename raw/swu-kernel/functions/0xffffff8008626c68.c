// 功能：功能未能确认；函数体调用了 FUN_ffffff8008624640、FUN_ffffff800803d568。
// rea decompile_all
// name: FUN_ffffff8008626c68
// address: 0xffffff8008626c68
// body: available
// range: 0xffffff8008626c68-0xffffff8008626cfb inclusive
// range: 0xffffff8008626d00-0xffffff8008626da7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008626c68(long *param_1)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined2 local_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  
  FUN_ffffff8008014090();
  lVar2 = *param_1;
  if ((*(int *)(lVar2 + 0xa9c) - 2U & 0xfffffffd) == 0) {
    if (((uint)*(undefined8 *)(lVar2 + 0x40) >> 7 & 1) == 0) {
      uVar1 = (uint)*(undefined8 *)(lVar2 + 0xf08);
    }
    else {
      FUN_ffffff8008624640(param_1,0x402,0,0,0);
      uVar1 = (uint)*(undefined8 *)(lVar2 + 0xf08);
    }
    uVar3 = 1;
    if ((uVar1 >> 0xe & 1) != 0) {
      uVar3 = 1;
      FUN_ffffff800803d568(lVar2 + 0x928);
      FUN_ffffff8008624f90(param_1);
    }
  }
  else {
    uVar3 = 0;
    if (((uint)*(undefined8 *)(lVar2 + 0xf08) >> 0xe & 1) != 0) {
      uVar3 = 1;
      FUN_ffffff8008624f90(param_1);
    }
  }
  if ((*(int *)(lVar2 + 0xa98) != 6) && (*(int *)(lVar2 + 0xa9c) - 3U < 2)) {
    local_8 = 0;
    local_7 = 0;
    local_6 = 0;
    local_5 = 0;
    local_4 = 0;
    local_3 = 0;
    lVar2 = FUN_ffffff80085f1f80(lVar2,&local_8,2);
    if (lVar2 != 0) {
      local_10 = (undefined2)*(undefined4 *)(lVar2 + 0x28);
      uStack_e = (undefined2)*(undefined4 *)(lVar2 + 0x2a);
      uStack_c = (undefined2)((uint)*(undefined4 *)(lVar2 + 0x2a) >> 0x10);
      FUN_ffffff8008624640(param_1,0x41a,6,&local_10,0);
      return 1;
    }
  }
  return uVar3;
}

