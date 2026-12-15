// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008496f0c
// address: 0xffffff8008496f0c
// body: available
// range: 0xffffff8008496f0c-0xffffff8008496feb inclusive
// range: 0xffffff8008496ff0-0xffffff8008497013 inclusive
// range: 0xffffff8008497018-0xffffff8008497027 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008496f0c(long param_1,undefined8 param_2,long *param_3)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  code *pcVar8;
  
  FUN_ffffff8008014090();
  if (*(int *)(param_1 + 0x3c) == 0) {
    uVar6 = param_3[10] & 3;
  }
  else {
    uVar6 = param_3[10] & 1;
  }
  if (uVar6 == 0) {
    return 0xffffffea;
  }
  lVar5 = *(long *)(param_1 + 0x118);
  if (**(int **)(lVar5 + 0x100) == 0) {
    uVar7 = 0xffffffb3;
  }
  else {
    if ((*(uint *)(lVar5 + 0xa0) & 1) != 0) {
      if (1 < *(int *)(lVar5 + 0x58) - 3U) {
        uVar6 = *(long *)(lVar5 + 0x2c8) + 0xfffU & 0xfffffffffffff000;
        if (((ulong)(param_3[1] - *param_3) <= uVar6) &&
           ((ulong)(param_3[0x13] * 0x1000) <= uVar6 - (param_3[1] - *param_3))) {
          param_3[0x15] = param_1;
          param_3[0x12] = (long)&DAT_ffffff80086fdcb0;
          pcVar8 = *(code **)(*(long *)(param_1 + 0x110) + 0x60);
          if (pcVar8 == (code *)0x0) {
            uVar7 = FUN_ffffff8008496e10(param_1,param_3);
            iVar4 = (int)uVar7;
          }
          else {
            uVar7 = (*pcVar8)();
            iVar4 = (int)uVar7;
          }
          if (iVar4 != 0) {
            return uVar7;
          }
          piVar1 = (int *)(param_1 + 0x1a4);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = *piVar1 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          return uVar7;
        }
      }
      return 0xffffffea;
    }
    uVar7 = 0xfffffffa;
  }
  return uVar7;
}

