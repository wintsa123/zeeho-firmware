// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_ffffff80084687e8
// address: 0xffffff80084687e8
// body: available
// range: 0xffffff80084687e8-0xffffff800846889b inclusive
// range: 0xffffff80084688a0-0xffffff8008468903 inclusive
// range: 0xffffff8008468908-0xffffff8008468923 inclusive
// range: 0xffffff8008468928-0xffffff8008468973 inclusive
// range: 0xffffff8008468978-0xffffff80084689a3 inclusive
// range: 0xffffff80084689a8-0xffffff80084689b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80084687e8(long param_1)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683b40(0xffffff8008ad4a98);
  if ((param_1 == 0) || (*(int *)(param_1 + 0x3d8) == 0)) {
    uVar4 = 0xffffffea;
  }
  else {
    iVar2 = FUN_ffffff8008467cc8();
    if (iVar2 == 0) {
      puVar3 = *(undefined8 **)(param_1 + 0x3e0);
      *(undefined4 *)(param_1 + 0x10) = 0;
      if (puVar3 == (undefined8 *)0x0) {
        puVar3 = &DAT_ffffff80089bd8d8;
        *(undefined8 **)(param_1 + 0x3e0) = &DAT_ffffff80089bd8d8;
      }
      iVar2 = *(int *)(param_1 + 0x3d8) + -1;
      if (-1 < iVar2) {
        uVar1 = *(uint *)(param_1 + (long)iVar2 * 0x60 + 0x48);
        while ((uVar1 >> 2 & 1) == 0) {
          iVar2 = iVar2 + -1;
          if (iVar2 == -1) goto LAB_ffffff8008468880;
          uVar1 = *(uint *)(param_1 + (long)iVar2 * 0x60 + 0x48);
        }
        *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 1;
      }
LAB_ffffff8008468880:
      iVar2 = -1;
      while (iVar2 = FUN_ffffff80082858d0(puVar3,4,(long)(iVar2 + 1)), iVar2 < DAT_ffffff80089bda00)
      {
        if (*(long *)(&DAT_ffffff8008982750 + (&DAT_ffffff80089be8c8)[iVar2]) != 0) {
          iVar2 = -1;
          while (iVar2 = FUN_ffffff80082858d0(*(undefined8 *)(param_1 + 0x3e0),4,(long)(iVar2 + 1)),
                iVar2 < DAT_ffffff80089bda00) {
            if (param_1 == *(long *)(&DAT_ffffff8008982750 + (&DAT_ffffff80089be8c8)[iVar2])) {
              *(undefined8 *)(&DAT_ffffff8008982750 + (&DAT_ffffff80089be8c8)[iVar2]) = 0;
            }
          }
          uVar4 = 0xfffffff0;
          goto LAB_ffffff80084688e0;
        }
        *(long *)(&DAT_ffffff8008982750 + (&DAT_ffffff80089be8c8)[iVar2]) = param_1;
        puVar3 = *(undefined8 **)(param_1 + 0x3e0);
      }
      uVar4 = 0;
      if ((*(byte *)(param_1 + 0x14) & 1) != 0) {
        FUN_ffffff80080a9d80(*(undefined8 *)(param_1 + 0x3e0),FUN_ffffff80084687a0,1,1);
      }
    }
    else {
      uVar4 = 0xffffffed;
    }
  }
LAB_ffffff80084688e0:
  FUN_ffffff8008683fb8(0xffffff8008ad4a98);
  return uVar4;
}

