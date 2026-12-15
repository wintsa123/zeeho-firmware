// 功能：功能未能确认；函数体调用了 FUN_ffffff80083c5998、FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff80083c69f4
// address: 0xffffff80083c69f4
// body: available
// range: 0xffffff80083c69f4-0xffffff80083c6adb inclusive
// range: 0xffffff80083c6ae0-0xffffff80083c6b2b inclusive
// range: 0xffffff80083c6b30-0xffffff80083c6b57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80083c69f4
                (undefined8 param_1,uint param_2,char *param_3,undefined8 param_4,undefined8 param_5
                )

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  ulong uVar4;
  char *local_8;
  
  FUN_ffffff8008014090();
  if (param_3 == (char *)0x0) {
    return 0xffffffffffffffea;
  }
  if (((*param_3 == 'm') && (param_3[1] == 't')) && (param_3[2] == 'd')) {
    if ((byte)param_3[3] == 0x3a) {
      uVar4 = FUN_ffffff80083c5998(param_3 + 4);
      if (uVar4 < 0xfffffffffffff001) goto LAB_ffffff80083c6afc;
      FUN_ffffff80080fcfec(&DAT_ffffff80087c26b8,param_3 + 4);
      goto LAB_ffffff80083c6a38;
    }
    if ((9 < (byte)param_3[3] - 0x30) ||
       (uVar2 = FUN_ffffff8008279898(param_3 + 3,&local_8,0), *local_8 != '\0'))
    goto LAB_ffffff80083c6a38;
    uVar4 = FUN_ffffff80083c5868(0,uVar2);
  }
  else {
LAB_ffffff80083c6a38:
    puVar3 = (uint *)FUN_ffffff800819c898(param_3);
    if ((uint *)0xfffffffffffff000 < puVar3) {
      return (long)(int)puVar3;
    }
    uVar1 = *puVar3;
    FUN_ffffff800819b530();
    if (uVar1 >> 0x14 != 0x1f) {
      if ((param_2 >> 0xf & 1) == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087c26e8,param_3);
      }
      return 0xffffffffffffffea;
    }
    uVar4 = FUN_ffffff80083c5868(0,uVar1 & 0xfffff);
  }
  if (0xfffffffffffff000 < uVar4) {
    return uVar4;
  }
LAB_ffffff80083c6afc:
  uVar4 = FUN_ffffff80083c68f8(param_1,param_2,param_4,uVar4,param_5);
  return uVar4;
}

