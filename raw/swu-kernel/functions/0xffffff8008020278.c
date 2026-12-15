// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_ffffff8008020278
// address: 0xffffff8008020278
// body: available
// range: 0xffffff8008020278-0xffffff8008020333 inclusive
// range: 0xffffff8008020338-0xffffff800802038f inclusive
// range: 0xffffff8008020628-0xffffff800802069b inclusive
// range: 0xffffff80080207d8-0xffffff80080207fb inclusive
// range: 0xffffff8008020800-0xffffff800802082f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_ffffff8008020278(undefined4 param_1,uint param_2,char param_3,long param_4)

{
  undefined **ppuVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined8 *puVar6;
  int local_4;
  
  FUN_ffffff8008014090();
  if (param_2 < 0x2f || param_2 == 0x5f) {
    ppuVar1 = &PTR_DAT_ffffff80089c9c50 + (ulong)param_2 * 5;
    cVar2 = (&DAT_ffffff80089c9c72)[(ulong)param_2 * 0x28];
  }
  else {
    ppuVar1 = (undefined **)(&DAT_ffffff80089c84e0 + (ulong)param_2 * 0x28);
    cVar2 = (&DAT_ffffff80089c8502)[(ulong)param_2 * 0x28];
  }
  if (cVar2 == '\0') {
    if (param_3 == '\0') {
      pcVar5 = (code *)ppuVar1[2];
    }
    else {
      pcVar5 = (code *)ppuVar1[1];
    }
    if (pcVar5 == (code *)0x0) {
      return 0;
    }
    iVar3 = (*pcVar5)(param_1);
  }
  else {
    if (param_3 == '\0') {
      pcVar5 = (code *)ppuVar1[2];
    }
    else {
      pcVar5 = (code *)ppuVar1[1];
    }
    if (pcVar5 == (code *)0x0) {
      return 0;
    }
    if (param_4 == 0) {
      puVar6 = (undefined8 *)ppuVar1[3];
      if (puVar6 == (undefined8 *)0x0) {
        return 0;
      }
      local_4 = 0;
      while (iVar3 = (*pcVar5)(param_1,puVar6), iVar3 == 0) {
        puVar6 = (undefined8 *)*puVar6;
        local_4 = local_4 + 1;
        if (puVar6 == (undefined8 *)0x0) {
          return 0;
        }
      }
      if (param_3 == '\0') {
        pcVar5 = (code *)ppuVar1[1];
      }
      else {
        pcVar5 = (code *)ppuVar1[2];
      }
      if (((pcVar5 != (code *)0x0) &&
          (puVar6 = (undefined8 *)ppuVar1[3], puVar6 != (undefined8 *)0x0)) &&
         (iVar4 = local_4 + -1, local_4 != 0)) {
        do {
          iVar4 = iVar4 + -1;
          (*pcVar5)(param_1,puVar6);
          puVar6 = (undefined8 *)*puVar6;
          if (puVar6 == (undefined8 *)0x0) {
            return iVar3;
          }
        } while (iVar4 != -1);
      }
      return iVar3;
    }
    iVar3 = (*pcVar5)(param_1,param_4);
  }
  return iVar3;
}

