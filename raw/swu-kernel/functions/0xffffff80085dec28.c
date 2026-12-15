// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_ffffff80085dec28
// address: 0xffffff80085dec28
// body: available
// range: 0xffffff80085dec28-0xffffff80085decdb inclusive
// range: 0xffffff80085dece0-0xffffff80085ded03 inclusive
// range: 0xffffff80085ded10-0xffffff80085ded33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085dec28(undefined8 param_1,long param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [32];
  
  FUN_ffffff8008014090();
  iVar3 = (((int)*(undefined8 *)(param_2 + 0xc0) + (uint)*(ushort *)(param_2 + 0xb4)) -
          (int)*(long *)(param_2 + 200)) + 8;
  if ((*(int *)(param_2 + 0x78) - *(int *)(param_2 + 0x7c)) - iVar3 < 0x20) {
    if (param_2 == 0) {
      return;
    }
    iVar3 = FUN_ffffff80084ca788(param_2,iVar3,auStack_20,0x20);
    if (iVar3 < 0) {
      return;
    }
    puVar4 = auStack_20;
  }
  else {
    puVar4 = (undefined1 *)(*(long *)(param_2 + 200) + (long)iVar3);
    if (puVar4 == (undefined1 *)0x0) {
      return;
    }
  }
  cVar1 = FUN_ffffff80082890c0(0xffffff8008adcb58,auStack_28);
  if (cVar1 != '\0') {
    FUN_ffffff80083592f0(&DAT_ffffff80089c3ab0,4);
    FUN_ffffff8008289128(0xffffff8008adcb58,&DAT_ffffff8008a77c28,auStack_28);
  }
  uVar2 = FUN_ffffff80085deae8(param_1,DAT_ffffff80089c3ab0,puVar4 + 0x10,puVar4);
  uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
  *(uint *)(*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc) + 0x1c) =
       uVar2 >> 0x10 | uVar2 << 0x10;
  return;
}

