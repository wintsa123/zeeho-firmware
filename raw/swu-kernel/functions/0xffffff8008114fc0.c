// 功能：功能未能确认；函数体调用了 FUN_ffffff80082858d0。
// rea decompile_all
// name: FUN_ffffff8008114fc0
// address: 0xffffff8008114fc0
// body: available
// range: 0xffffff8008114fc0-0xffffff80081150bb inclusive
// range: 0xffffff80081150c0-0xffffff800811512b inclusive
// range: 0xffffff8008115130-0xffffff800811518b inclusive
// range: 0xffffff8008115190-0xffffff800811524b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008114fc0(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  iVar1 = -1;
  lVar2 = *(long *)(param_1 + 0x15a0);
  while (iVar1 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(iVar1 + 1)),
        iVar1 < DAT_ffffff80089bda00) {
    lVar2 = lVar2 + *(char *)((&DAT_ffffff80089be8c8)[iVar1] + *(long *)(param_1 + 0x1580) + 4);
  }
  if (lVar2 < 0) {
    lVar2 = 0;
  }
  iVar1 = -1;
  lVar3 = *(long *)(param_1 + 0x1598);
  while (iVar1 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(iVar1 + 1)),
        iVar1 < DAT_ffffff80089bda00) {
    lVar3 = lVar3 + *(char *)((&DAT_ffffff80089be8c8)[iVar1] + *(long *)(param_1 + 0x1580) + 3);
  }
  if (lVar3 < 0) {
    lVar3 = 0;
  }
  iVar1 = -1;
  lVar4 = *(long *)(param_1 + 0x15b8);
  while (iVar1 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(iVar1 + 1)),
        iVar1 < DAT_ffffff80089bda00) {
    lVar4 = lVar4 + *(char *)((&DAT_ffffff80089be8c8)[iVar1] + *(long *)(param_1 + 0x1580) + 7);
  }
  if (lVar4 < 0) {
    lVar4 = 0;
  }
  lVar4 = lVar4 + lVar3 + lVar2;
  if (0 < _DAT_ffffff8008ab2d88) {
    iVar1 = -1;
    lVar2 = *(long *)(param_1 + 0x1590);
    while (iVar1 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(iVar1 + 1)),
          iVar1 < DAT_ffffff80089bda00) {
      lVar2 = lVar2 + *(char *)((&DAT_ffffff80089be8c8)[iVar1] + *(long *)(param_1 + 0x1580) + 2);
    }
    if (lVar2 < 0) {
      lVar2 = 0;
    }
    iVar1 = -1;
    lVar3 = *(long *)(param_1 + 0x1588);
    while (iVar1 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(iVar1 + 1)),
          iVar1 < DAT_ffffff80089bda00) {
      lVar3 = lVar3 + *(char *)((&DAT_ffffff80089be8c8)[iVar1] + *(long *)(param_1 + 0x1580) + 1);
    }
    if (lVar3 < 0) {
      lVar3 = 0;
    }
    iVar1 = -1;
    lVar5 = *(long *)(param_1 + 0x15b0);
    while (iVar1 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(iVar1 + 1)),
          iVar1 < DAT_ffffff80089bda00) {
      lVar5 = lVar5 + *(char *)((&DAT_ffffff80089be8c8)[iVar1] + *(long *)(param_1 + 0x1580) + 6);
    }
    if (lVar5 < 0) {
      lVar5 = 0;
    }
    lVar4 = lVar5 + lVar3 + lVar2 + lVar4;
  }
  return lVar4;
}

