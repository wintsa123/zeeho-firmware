// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80083ccdd0
// address: 0xffffff80083ccdd0
// body: available
// range: 0xffffff80083ccdd0-0xffffff80083cce83 inclusive
// range: 0xffffff80083cce88-0xffffff80083ccf17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083ccdd0(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  
  FUN_ffffff8008014090();
  if (DAT_ffffff8008a59088 == 0) {
    FUN_ffffff80083c4e28();
  }
  FUN_ffffff8008681820(&DAT_ffffff8008a58bc0);
  iVar3 = FUN_ffffff800825d6a8(*(undefined4 *)(param_1 + 1),*param_1);
  if (iVar3 < 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087c2c88,*param_1,*(undefined4 *)(param_1 + 1),iVar3);
    FUN_ffffff8008681908(&DAT_ffffff8008a58bc0);
  }
  else {
    if (iVar3 != 0) {
      *(int *)(param_1 + 1) = iVar3;
    }
    uVar1 = *(uint *)(param_1 + 2);
    uVar2 = (uVar1 & 0xaaaaaaaa) >> 1 | (uVar1 & 0x55555555) << 1;
    uVar2 = (uVar2 & 0xcccccccc) >> 2 | (uVar2 & 0x33333333) << 2;
    uVar2 = (uVar2 & 0xf0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f) << 4;
    uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
    param_1[0xd] = param_1 + 0xd;
    uVar4 = (undefined4)LZCOUNT(uVar2 >> 0x10 | uVar2 << 0x10);
    if (uVar1 == 0) {
      uVar4 = 0xffffffff;
    }
    *(undefined4 *)((long)param_1 + 0x14) = uVar4;
    param_1[0xe] = param_1 + 0xd;
    DAT_ffffff8008a59040[1] = param_1 + 0xf;
    param_1[0xf] = DAT_ffffff8008a59040;
    param_1[0x10] = &DAT_ffffff8008a59040;
    DAT_ffffff8008a59040 = param_1 + 0xf;
    for (pcVar5 = (char *)FUN_ffffff80083c4d70(0); pcVar5 != (char *)0x0;
        pcVar5 = (char *)FUN_ffffff80083c4d70(*(int *)(pcVar5 + 0x40) + 1)) {
      while (*pcVar5 == '\0') {
        pcVar5 = (char *)FUN_ffffff80083c4d70(*(int *)(pcVar5 + 0x40) + 1);
        if (pcVar5 == (char *)0x0) goto LAB_ffffff80083ccec8;
      }
      (*(code *)param_1[0xb])(param_1,pcVar5);
    }
LAB_ffffff80083ccec8:
    FUN_ffffff8008681908(&DAT_ffffff8008a58bc0);
    iVar3 = 0;
  }
  return iVar3;
}

