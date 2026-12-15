// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084df690
// address: 0xffffff80084df690
// body: available
// range: 0xffffff80084df690-0xffffff80084df763 inclusive
// range: 0xffffff80084df768-0xffffff80084df7c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084df690(long param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  undefined2 uVar6;
  int iVar7;
  uint uVar8;
  
  FUN_ffffff8008014090();
  if ((((*(byte *)(*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc) + 1) >> 3 & 1) != 0)
      && (iVar7 = FUN_ffffff80084ca408(param_2,0x2080020), iVar7 != 0)) ||
     (cVar5 = FUN_ffffff80084df618(param_1,param_2), cVar5 == '\0')) {
    plVar1 = (long *)(param_1 + 0x1e8);
    Hint_Prefetch(plVar1,2,0,1);
    do {
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *plVar1 = *plVar1 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    FUN_ffffff80084c9b70(param_2);
    return 1;
  }
  FUN_ffffff80084cb238(param_2,1);
  *(undefined4 *)(param_2 + 0x90) = 0;
  uVar6 = FUN_ffffff800850b580(param_2,param_1);
  *(undefined2 *)(param_2 + 0xb0) = uVar6;
  bVar3 = *(byte *)(param_2 + 0x89) & 3;
  if (bVar3 == 2) {
    iVar7 = *(int *)(param_2 + 0x8c);
    uVar8 = FUN_ffffff8008298de8
                      (*(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb6),0xe,0);
    uVar2 = iVar7 + ~uVar8;
    if (uVar2 < ~uVar8) {
      uVar2 = uVar2 + 1;
    }
    *(uint *)(param_2 + 0x8c) = uVar2;
  }
  else if ((bVar3 == 3) &&
          ((int)(((uint)*(ushort *)(param_2 + 0x8c) - (int)*(undefined8 *)(param_2 + 200)) +
                (int)*(long *)(param_2 + 0xc0)) < 0)) {
    *(byte *)(param_2 + 0x89) = *(byte *)(param_2 + 0x89) & 0xfc;
    return 0;
  }
  return 0;
}

