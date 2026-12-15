// 功能：功能未能确认；根据 param_4 & 0xffffffff 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80083396c8
// address: 0xffffff80083396c8
// body: available
// range: 0xffffff80083396c8-0xffffff800833972b inclusive
// range: 0xffffff8008339730-0xffffff800833974b inclusive
// range: 0xffffff8008339750-0xffffff8008339773 inclusive
// range: 0xffffff8008339778-0xffffff80083397db inclusive
// range: 0xffffff80083397e0-0xffffff8008339817 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083396c8(long param_1,undefined8 param_2,int param_3,ulong param_4)

{
  char cVar1;
  undefined8 uVar2;
  
  FUN_ffffff8008014090();
  if (param_3 != 0x540a) {
    if (param_3 != 0x540b) {
      uVar2 = FUN_ffffff8008339078(param_1,param_2,param_3,param_4);
      return uVar2;
    }
    uVar2 = FUN_ffffff8008331b68(param_1);
    if ((int)uVar2 == 0) {
      uVar2 = FUN_ffffff8008338b98(param_1,param_4);
      return uVar2;
    }
    return uVar2;
  }
  uVar2 = FUN_ffffff8008331b68(param_1);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  if (3 < param_4) {
LAB_ffffff800833971c:
    return 0xffffffea;
  }
  switch(param_4 & 0xffffffff) {
  case 0:
    FUN_ffffff8008683ba8(param_1 + 300);
    if ((*(byte *)(param_1 + 500) >> 1 & 1) == 0) {
      *(byte *)(param_1 + 500) = *(byte *)(param_1 + 500) | 2;
      FUN_ffffff80083333c0(param_1);
    }
    break;
  case 1:
    FUN_ffffff8008683ba8(param_1 + 300);
    if ((*(byte *)(param_1 + 500) >> 1 & 1) != 0) {
      *(byte *)(param_1 + 500) = *(byte *)(param_1 + 500) & 0xfd;
      FUN_ffffff8008333408(param_1);
    }
    break;
  case 2:
    cVar1 = *(char *)(param_1 + 0x14a);
    goto joined_r0xffffff8008339810;
  case 3:
    cVar1 = *(char *)(param_1 + 0x149);
joined_r0xffffff8008339810:
    if (cVar1 == '\0') {
      return 0;
    }
    uVar2 = FUN_ffffff80083334d0(param_1);
    return uVar2;
  default:
    goto LAB_ffffff800833971c;
  }
  FUN_ffffff8008684060(param_1 + 300);
  return 0;
}

