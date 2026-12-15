// 功能：功能未能确认；函数体调用了 FUN_ffffff80082f2b20、FUN_ffffff80082f2a88。
// rea decompile_all
// name: FUN_ffffff80082fe850
// address: 0xffffff80082fe850
// body: available
// range: 0xffffff80082fe850-0xffffff80082fe973 inclusive
// range: 0xffffff80082fe978-0xffffff80082fe99f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80082fe850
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
  lVar1 = param_1 * 0x2a0 + (param_2 & 0xffffffff) * 0xe0;
  *(long *)(lVar1 + -0x7ff7535a90) = lVar5;
  lVar4 = *param_5;
  *(undefined4 *)(lVar1 + -0x7ff7535a80) = 0x400;
  *(undefined4 *)(lVar1 + -0x7ff7535a60) = 0x20;
  *(undefined4 *)(lVar1 + -0x7ff7535a78) = 2;
  *(long *)(lVar1 + -0x7ff7535a70) = lVar5;
  *(long *)(lVar1 + -0x7ff7535a68) = lVar4;
  *(long *)(lVar1 + -0x7ff7535a88) = lVar4;
  *(long *)(lVar1 + -0x7ff7535a40) = lVar5 + 0x100;
  *(long *)(lVar1 + -0x7ff7535a38) = lVar4 + 0x100;
  *(undefined4 *)(lVar1 + -0x7ff7535a30) = 0x48;
  *(long *)(lVar1 + -0x7ff7535a58) = param_3 + 0x14000;
  *(long *)(lVar1 + -0x7ff7535a28) = param_3 + 0x14100;
  *param_4 = *param_4 + 0x400;
  *param_5 = *param_5 + 0x400;
  *param_6 = *param_6 + -0x400;
  if (iVar2 == 0) {
    *(code **)(lVar1 + -0x7ff75359b8) = FUN_ffffff80082fe790;
    return 0;
  }
  *(code **)(lVar1 + -0x7ff75359b8) = FUN_ffffff80082fe7d8;
  return 0;
}

