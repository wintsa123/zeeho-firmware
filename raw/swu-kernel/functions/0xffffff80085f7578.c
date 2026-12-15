// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085f7578
// address: 0xffffff80085f7578
// body: available
// range: 0xffffff80085f7578-0xffffff80085f76b3 inclusive
// range: 0xffffff80085f76b8-0xffffff80085f76eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085f7578(long param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  
  FUN_ffffff8008014090();
  lVar5 = *(long *)(param_1 + 0x540);
  FUN_ffffff800803d770(param_1 + 0xe8);
  FUN_ffffff800803d770(param_1 + 0x148);
  FUN_ffffff800803d770(param_1 + 0x1a8);
  if (*(char *)(param_1 + 0x35) == '\x01') {
    if (*(long *)(param_1 + 0x560) != 0) {
      *(undefined8 *)(*(long *)(param_1 + 0x560) + 0x560) = 0;
    }
  }
  else {
    if (*(char *)(param_1 + 0x35) != -0x80) {
      lVar5 = *(long *)(param_1 + 0x560);
      if (lVar5 == 0) goto LAB_ffffff80085f75f0;
      piVar1 = (int *)(lVar5 + 0x10);
      *(undefined8 *)(lVar5 + 0x560) = 0;
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar2 + -1 != 0) goto LAB_ffffff80085f75f0;
      cVar3 = *(char *)(lVar5 + 0x35);
      if (cVar3 == -0x80) {
LAB_ffffff80085f76b8:
        uVar6 = 0;
        FUN_ffffff800803d568(lVar5 + 0x1a8);
        if (*(short *)(lVar5 + 0x32) == 1) {
          uVar6 = (ulong)*(ushort *)(lVar5 + 0x66) << 1;
          if (*(char *)(lVar5 + 0x37) != '\0') {
            uVar6 = (ulong)*(ushort *)(lVar5 + 0x66);
          }
        }
      }
      else if (cVar3 == -0x7f) {
        uVar6 = (ulong)*(ushort *)(lVar5 + 0x66);
      }
      else {
        uVar6 = 0;
        if (cVar3 == '\x01') goto LAB_ffffff80085f76b8;
      }
      FUN_ffffff800803d568(lVar5 + 0xe8);
      FUN_ffffff800803c1d0(4,*(undefined8 *)(*(long *)(lVar5 + 0x540) + 0x650),lVar5 + 0xe8,uVar6);
      goto LAB_ffffff80085f75f0;
    }
    FUN_ffffff800803d568(param_1 + 0x208);
    if (*(int *)(lVar5 + 0x62c) != 0) {
      *(int *)(lVar5 + 0x614) = *(int *)(lVar5 + 0x614) + *(int *)(param_1 + 0xbc);
      goto LAB_ffffff80085f75f0;
    }
  }
  *(int *)(lVar5 + 0x60c) = *(int *)(lVar5 + 0x60c) + *(int *)(param_1 + 0xbc);
LAB_ffffff80085f75f0:
  if (*(long *)(param_1 + 0x558) != 0) {
    FUN_ffffff8008629c20();
  }
  FUN_ffffff80084c9e50(param_1 + 0xc0);
  FUN_ffffff80085f7370(param_1);
  return 0;
}

