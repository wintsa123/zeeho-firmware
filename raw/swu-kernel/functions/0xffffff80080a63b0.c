// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080a63b0
// address: 0xffffff80080a63b0
// body: available
// range: 0xffffff80080a63b0-0xffffff80080a64fb inclusive
// range: 0xffffff80080a6500-0xffffff80080a6547 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80080a63b0(int *param_1,int param_2,uint param_3,long param_4,undefined8 *param_5)

{
  char cVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  int *piVar6;
  uint uVar7;
  int local_4;
  
  lVar2 = sp_el0;
  FUN_ffffff8008014090();
  do {
    uVar5 = FUN_ffffff80080a5fb0(param_1,param_3 & 1,param_4 + 0x38,0);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    do {
      piVar6 = (int *)FUN_ffffff80080a5190(param_4 + 0x38);
      Hint_Prefetch(piVar6,2,0,1);
      do {
        cVar1 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = *piVar6 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      DataMemoryBarrier(2,3);
      *(int **)(param_4 + 0x30) = piVar6 + 1;
      FUN_ffffff8008683b40(piVar6 + 1);
      *param_5 = piVar6;
      iVar4 = FUN_ffffff80080a5420(&local_4,param_1);
      if (iVar4 == 0) {
        if (local_4 == param_2) {
          return 0;
        }
        piVar6 = (int *)*param_5;
        FUN_ffffff8008683fb8(piVar6 + 1);
        Hint_Prefetch(piVar6,2,0,1);
        do {
          cVar1 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
          if (bVar3) {
            *piVar6 = *piVar6 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        uVar7 = 0xfffffff5;
LAB_ffffff80080a64d0:
        FUN_ffffff80080a5e78(*(undefined8 *)(param_4 + 0x40),param_4 + 0x48);
        return (ulong)uVar7;
      }
      piVar6 = (int *)*param_5;
      FUN_ffffff8008683fb8(piVar6 + 1);
      Hint_Prefetch(piVar6,2,0,1);
      do {
        cVar1 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = *piVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      bVar3 = (int *)0xfffffffffffffffb < param_1;
      piVar6 = param_1 + 1;
      uVar5 = 0;
      if (!bVar3 || piVar6 == (int *)0x0) {
        uVar5 = *(ulong *)(lVar2 + 8);
      }
      if (bVar3) {
        piVar6 = (int *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)piVar6,~uVar5) || CARRY8((long)piVar6 + ~uVar5,(ulong)bVar3)) &&
          piVar6 != (int *)(uVar5 + !bVar3)) {
        uVar7 = 0xfffffff2;
        local_4 = 0;
        goto LAB_ffffff80080a64d0;
      }
      piVar6 = param_1;
      if (((ulong)param_1 & (*(ulong *)(lVar2 + 8) ^ 0xffffffffffffffff)) != 0) {
        piVar6 = (int *)0x0;
      }
      local_4 = *piVar6;
    } while ((param_3 & 1) == 0);
    FUN_ffffff80080a5e78(*(undefined8 *)(param_4 + 0x40),param_4 + 0x48);
  } while( true );
}

