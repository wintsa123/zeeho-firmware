// 功能：功能未能确认；可见将 param_1 写入 _DAT_ffffff8008ad2908 的操作。
// rea decompile_all
// name: FUN_ffffff800845e288
// address: 0xffffff800845e288
// body: available
// range: 0xffffff800845e288-0xffffff800845e363 inclusive
// range: 0xffffff800845e368-0xffffff800845e3c3 inclusive
// range: 0xffffff800845e3c8-0xffffff800845e44b inclusive
// range: 0xffffff800845e450-0xffffff800845e457 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800845e288(long param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  FUN_ffffff8008014090();
  if (DAT_ffffff80089bf6ac != 0) {
    return -0x13;
  }
  if (((param_1 == 0) || (*(long *)(param_1 + 0x28) == 0)) || (*(long *)(param_1 + 0x20) == 0)) {
    return -0x16;
  }
  if (*(long *)(param_1 + 0x30) == 0) {
    if ((*(long *)(param_1 + 0x40) == 0) && (*(long *)(param_1 + 0x38) == 0)) {
      return -0x16;
    }
  }
  else {
    if (*(long *)(param_1 + 0x40) != 0) {
      return -0x16;
    }
    if (*(long *)(param_1 + 0x38) != 0) {
      return -0x16;
    }
  }
  if ((*(long *)(param_1 + 0x58) != 0) != (*(long *)(param_1 + 0x60) != 0)) {
    return -0x16;
  }
  FUN_ffffff8008021198();
  uVar3 = FUN_ffffff8008683e40(0xffffff8008ad2a08);
  if (_DAT_ffffff8008ad2908 != 0) {
    iVar1 = -0x11;
    FUN_ffffff8008684210(0xffffff8008ad2a08,uVar3);
    goto LAB_ffffff800845e328;
  }
  _DAT_ffffff8008ad2908 = param_1;
  FUN_ffffff8008684210(0xffffff8008ad2a08,uVar3);
  if (*(long *)(param_1 + 0x30) != 0) {
    *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) | 2;
  }
  if ((_DAT_ffffff8008ad2908 == 0) || (*(long *)(_DAT_ffffff8008ad2908 + 0xb0) == 0)) {
LAB_ffffff800845e3c8:
    iVar1 = FUN_ffffff8008373930(&DAT_ffffff8008a64450);
    if (iVar1 == 0) {
      if (((*(byte *)(_DAT_ffffff8008ad2908 + 0x10) & 1) == 0) &&
         ((undefined8 **)DAT_ffffff8008a64420 == &DAT_ffffff8008a64420)) {
        iVar2 = -0x13;
      }
      else {
        iVar2 = FUN_ffffff8008021f00
                          (0x73,s_cpufreq_online_ffffff80087d8e30,0,FUN_ffffff800845f8e0,
                           FUN_ffffff800845e098,0);
        if (-1 < iVar2) {
          _DAT_ffffff8008ad2a14 = iVar2;
          goto LAB_ffffff800845e328;
        }
      }
      FUN_ffffff80083739f8(&DAT_ffffff8008a64450);
      iVar1 = iVar2;
    }
    FUN_ffffff800845d868();
  }
  else {
    iVar1 = FUN_ffffff800845d7b0();
    if (iVar1 == 0) goto LAB_ffffff800845e3c8;
  }
  uVar3 = FUN_ffffff8008683e40(0xffffff8008ad2a08);
  _DAT_ffffff8008ad2908 = 0;
  FUN_ffffff8008684210(0xffffff8008ad2a08,uVar3);
LAB_ffffff800845e328:
  FUN_ffffff8008021cd8();
  return iVar1;
}

