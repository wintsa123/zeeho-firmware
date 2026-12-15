// 功能：功能未能确认；可见发出让步提示、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80080c0bf0
// address: 0xffffff80080c0bf0
// body: available
// range: 0xffffff80080c0bf0-0xffffff80080c0d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80080c0bf0(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  undefined8 uVar9;
  int iVar10;
  uint uVar11;
  
  FUN_ffffff8008014090();
  lVar7 = tpidr_el1;
  uVar11 = *(uint *)(&DAT_ffffff8008978018 + lVar7);
  uVar5 = daif;
  if (param_1[3] == 0) {
    uVar8 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,0);
    uVar11 = (uint)(uVar11 == uVar8);
  }
  else {
    uVar8 = uVar11 + 0x3f;
    if (-1 < (int)uVar11) {
      uVar8 = uVar11;
    }
    uVar11 = (uint)(*(ulong *)(param_1[3] + (long)((int)uVar8 >> 6) * 8) >> ((ulong)uVar11 & 0x3f))
             & 1;
  }
  piVar1 = (int *)((long)param_1 + 0x24);
  uVar9 = 0;
  iVar10 = 0;
  do {
    Yield();
    iVar2 = *(int *)(param_1 + 4);
    if (iVar10 != iVar2) {
      if (iVar2 == 2) {
        uVar6 = daif;
        daif = uVar6 | 0x80;
      }
      else if ((iVar2 == 3) && (uVar11 != 0)) {
        uVar9 = (*(code *)*param_1)(param_1[1]);
      }
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar10 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar10 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar10 + -1 == 0) {
        *(undefined4 *)((long)param_1 + 0x24) = *(undefined4 *)(param_1 + 2);
        DataMemoryBarrier(2,2);
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      }
      if (iVar2 == 4) {
        daif = uVar5;
        return uVar9;
      }
    }
    iVar10 = iVar2;
  } while( true );
}

