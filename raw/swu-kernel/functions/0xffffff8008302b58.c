// 功能：功能未能确认；函数体调用了 FUN_ffffff80082f2b20、FUN_ffffff80082f2a88。
// rea decompile_all
// name: FUN_ffffff8008302b58
// address: 0xffffff8008302b58
// body: available
// range: 0xffffff8008302b58-0xffffff8008302cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff8008302b58
          (ulong param_1,ulong param_2,long param_3,long *param_4,long *param_5,int *param_6)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  
  param_1 = param_1 & 0xffffffff;
  FUN_ffffff8008014090();
  iVar2 = FUN_ffffff80082f2b20(param_1);
  iVar3 = FUN_ffffff80082f2a88(param_1,param_2 & 0xffffffff);
  lVar5 = *param_4;
  param_3 = ((ulong)(iVar3 + 8) & 0x7fff) * 0x20000 + param_3;
  lVar1 = param_1 * 0x228 + (param_2 & 0xffffffff) * 0xb8;
  *(long *)(lVar1 + -0x7ff7533f40) = lVar5;
  lVar4 = *param_5;
  *(undefined4 *)(lVar1 + -0x7ff7533f30) = 0x800;
  *(undefined4 *)(lVar1 + -0x7ff7533f10) = 0x58;
  *(undefined4 *)(lVar1 + -0x7ff7533f28) = 3;
  *(long *)(lVar1 + -0x7ff7533f20) = lVar5;
  *(long *)(lVar1 + -0x7ff7533f18) = lVar4;
  *(undefined4 *)(lVar1 + -0x7ff7533ee0) = 0x80;
  *(long *)(lVar1 + -0x7ff7533f38) = lVar4;
  *(long *)(lVar1 + -0x7ff7533f08) = param_3 + 0x11400;
  *(long *)(lVar1 + -0x7ff7533ed8) = param_3 + 0x11460;
  *(long *)(lVar1 + -0x7ff7533ee8) = lVar4 + 0x60;
  *(long *)(lVar1 + -0x7ff7533eb8) = lVar4 + 0x100;
  *(undefined4 *)(lVar1 + -0x7ff7533eb0) = 0x400;
  *(long *)(lVar1 + -0x7ff7533ea8) = param_3 + 0x11500;
  *(long *)(lVar1 + -0x7ff7533ef0) = lVar5 + 0x60;
  *(long *)(lVar1 + -0x7ff7533ec0) = lVar5 + 0x100;
  *param_4 = *param_4 + 0x800;
  *param_5 = *param_5 + 0x800;
  *param_6 = *param_6 + -0x800;
  if (iVar2 == 0) {
    *(code **)(lVar1 + -0x7ff7533e90) = FUN_ffffff8008302a98;
    return 0;
  }
  *(code **)(lVar1 + -0x7ff7533e90) = FUN_ffffff8008302ae0;
  return 0;
}

