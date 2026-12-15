// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084ca220
// address: 0xffffff80084ca220
// body: available
// range: 0xffffff80084ca220-0xffffff80084ca32f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_ffffff80084ca220(undefined8 *param_1,long param_2)

{
  int *piVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  bool bVar6;
  short sVar7;
  
  FUN_ffffff8008014090();
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  FUN_ffffff80084ca130(param_1,param_2);
  *(undefined4 *)(param_1 + 0xf) = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)((long)param_1 + 0x7c) = *(undefined4 *)(param_2 + 0x7c);
  *(undefined2 *)(param_1 + 0x10) = *(undefined2 *)(param_2 + 0x80);
  if ((*(byte *)(param_2 + 0x86) >> 1 & 1) == 0) {
    sVar7 = *(short *)(param_2 + 0x82);
  }
  else {
    sVar7 = (short)*(undefined8 *)(param_2 + 200) - (short)*(undefined8 *)(param_2 + 0xc0);
  }
  bVar3 = *(byte *)((long)param_1 + 0x86);
  *(short *)((long)param_1 + 0x82) = sVar7;
  *(byte *)((long)param_1 + 0x86) = bVar3 & 0xed | 1;
  bVar4 = *(byte *)(param_2 + 0x86);
  param_1[0xc] = 0;
  bVar4 = bVar4 & 0x80;
  *(byte *)((long)param_1 + 0x86) = bVar3 & 0x6d | 1 | bVar4;
  *(undefined4 *)(param_1 + 0x17) = *(undefined4 *)(param_2 + 0xb8);
  *(undefined4 *)((long)param_1 + 0xbc) = *(undefined4 *)(param_2 + 0xbc);
  param_1[0x18] = *(undefined8 *)(param_2 + 0xc0);
  *(byte *)((long)param_1 + 0x86) =
       bVar3 & 0x40 | bVar4 | bVar3 & 0xd | 1 | (*(byte *)(param_2 + 0x86) >> 5 & 1) << 5;
  param_1[0x19] = *(undefined8 *)(param_2 + 200);
  uVar2 = *(undefined4 *)(param_2 + 0xd0);
  *(undefined4 *)((long)param_1 + 0xd4) = 1;
  *(undefined4 *)(param_1 + 0x1a) = uVar2;
  piVar1 = (int *)(*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc) + 0x20);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar6) {
      *piVar1 = *piVar1 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  *(byte *)(param_2 + 0x86) = *(byte *)(param_2 + 0x86) | 1;
  return param_1;
}

