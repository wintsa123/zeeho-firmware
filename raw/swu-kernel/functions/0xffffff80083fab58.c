// 功能：功能未能确认；可见将 param_1 写入 param_2 偏移 0x410 处的操作。
// rea decompile_all
// name: FUN_ffffff80083fab58
// address: 0xffffff80083fab58
// body: available
// range: 0xffffff80083fab58-0xffffff80083fac93 inclusive
// range: 0xffffff80083fac98-0xffffff80083fad5b inclusive
// range: 0xffffff80083fad60-0xffffff80083fad7b inclusive
// range: 0xffffff80083fad80-0xffffff80083fad97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083fab58(long param_1,long param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined *puVar3;
  code *pcVar4;
  long lVar5;
  long *plVar6;
  
  FUN_ffffff8008014090();
  plVar6 = *(long **)(param_2 + 0x2b8);
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x4b8) + 0x90) + 0x10);
  if ((lVar5 != *plVar6) && (cVar1 = FUN_ffffff80080abf30(), cVar1 == '\0')) {
    FUN_ffffff8008371618(param_1 + 0x4b8,s_failed_to_get_the_bus_module_ffffff80087cb2d8);
    return -5;
  }
  FUN_ffffff8008370450(param_2);
  if (*(long *)(param_2 + 0x90) == 0) {
    if (*(char *)(param_2 + 0x310) == '\0') {
      puVar3 = &DAT_ffffff8008a5af28;
      *(undefined **)(param_2 + 0x90) = &DAT_ffffff8008a5af28;
    }
    else {
      puVar3 = &DAT_ffffff8008a5b0a8;
      *(undefined **)(param_2 + 0x90) = &DAT_ffffff8008a5b0a8;
    }
    cVar1 = FUN_ffffff80080abf30(*(undefined8 *)(puVar3 + 0x10));
    if (cVar1 != '\0') {
      iVar2 = (**(code **)(*(long *)(param_2 + 0x90) + 0x38))(param_2);
      if ((-1 < iVar2) && (iVar2 = FUN_ffffff8008375370(param_2), iVar2 == 0))
      goto LAB_ffffff80083fabd0;
      FUN_ffffff80080ac0f8(*(undefined8 *)(*(long *)(param_2 + 0x90) + 0x10));
      goto LAB_ffffff80083fac5c;
    }
  }
  else {
    cVar1 = FUN_ffffff80080abf30(*(undefined8 *)(*(long *)(param_2 + 0x90) + 0x10));
    if (cVar1 != '\0') {
LAB_ffffff80083fabd0:
      if (*(long *)(param_2 + 0x410) != 0) {
        FUN_ffffff8008371618(param_1 + 0x4b8,s_PHY_already_attached_ffffff80087cb320);
        FUN_ffffff80083f9de0(param_2);
        return -0x10;
      }
      *(long *)(param_2 + 0x410) = param_1;
      *(long *)(param_1 + 0x7f0) = param_2;
      *(undefined4 *)(param_2 + 0x318) = 2;
      *(undefined4 *)(param_2 + 0x31c) = param_3;
      *(undefined4 *)(param_2 + 800) = param_4;
      FUN_ffffff800850c550(*(undefined8 *)(param_2 + 0x410));
      iVar2 = FUN_ffffff80083faad8(param_2);
      if (iVar2 != 0) {
        FUN_ffffff80083f9de0(param_2);
        return iVar2;
      }
      pcVar4 = *(code **)(*(long *)(param_2 + 0x90) + 200);
      if ((pcVar4 == (code *)0x0) || (iVar2 = (*pcVar4)(param_2), iVar2 == 0)) {
        *(undefined1 *)(param_2 + 0x314) = 0;
        return 0;
      }
      return 0;
    }
  }
  iVar2 = -5;
  FUN_ffffff8008371618(param_1 + 0x4b8,s_failed_to_get_the_device_driver_m_ffffff80087cb2f8);
LAB_ffffff80083fac5c:
  FUN_ffffff80083704c8(param_2);
  if (lVar5 != *plVar6) {
    FUN_ffffff80080ac0f8();
  }
  return iVar2;
}

