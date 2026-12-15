// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080ca510
// address: 0xffffff80080ca510
// body: available
// range: 0xffffff80080ca510-0xffffff80080ca5fb inclusive
// range: 0xffffff80080ca600-0xffffff80080ca653 inclusive
// range: 0xffffff80080ca658-0xffffff80080ca673 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_ffffff80080ca510(long param_1,ulong param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  int extraout_w11;
  long lVar11;
  
  iVar10 = (int)param_2;
  iVar8 = iVar10 + 0x3f;
  if (-1 < iVar10) {
    iVar8 = iVar10;
  }
  lVar5 = sp_el0;
  lVar11 = *(long *)(*(long *)(param_1 + 0x48) + (long)iVar10 * 8);
  if ((*(ulong *)(param_1 + 0x10 + (long)(iVar8 >> 6) * 8) >> (param_2 & 0x3f) & 1) == 0) {
    return (byte *)0x0;
  }
  lVar1 = lVar11 + 0x10;
  do {
    uVar6 = daif;
    uVar7 = daif;
    daif = uVar7 | 0x80;
    if ((*(uint *)(lVar5 + 0x10) >> 0x14 & 1) == 0) {
      FUN_ffffff8008683b40(lVar1);
LAB_ffffff80080ca5a0:
      pbVar9 = (byte *)FUN_ffffff80080ca410(lVar11,param_3,param_4);
      if ((pbVar9 == (byte *)0x0) || ((*pbVar9 & 0x1f) != 0x1d)) {
LAB_ffffff80080ca568:
        FUN_ffffff8008683fb8(lVar1);
        goto LAB_ffffff80080ca570;
      }
LAB_ffffff80080ca5cc:
      FUN_ffffff80080ca2c8(lVar11);
      if (extraout_w11 != 0) goto LAB_ffffff80080ca568;
      daif = uVar6;
    }
    else {
      iVar8 = FUN_ffffff8008684498(lVar1);
      if (iVar8 != 0) goto LAB_ffffff80080ca5a0;
      piVar2 = (int *)(lVar11 + 4);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = *piVar2 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      pbVar9 = (byte *)FUN_ffffff80080ca410(lVar11,param_3,param_4);
      if ((pbVar9 != (byte *)0x0) && ((*pbVar9 & 0x1f) == 0x1d)) goto LAB_ffffff80080ca5cc;
LAB_ffffff80080ca570:
      daif = uVar6;
    }
    if (pbVar9 == (byte *)0x0) {
      return (byte *)0x0;
    }
    if ((*pbVar9 & 0x1f) != 0x1d) {
      return pbVar9;
    }
  } while( true );
}

