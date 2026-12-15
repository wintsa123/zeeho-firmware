// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800858f5d8
// address: 0xffffff800858f5d8
// body: available
// range: 0xffffff800858f5d8-0xffffff800858f6fb inclusive
// range: 0xffffff800858f700-0xffffff800858f73b inclusive
// range: 0xffffff800858f740-0xffffff800858f787 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800858f5d8(undefined8 param_1,long param_2,long *param_3)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  uVar5 = param_3[0xb] & 0xfffffffffffffffe;
  lVar9 = *(long *)(uVar5 + 400);
  if ((((*(byte *)((long)param_3 + 0x86) & 0xc) == 4) && (1 < (int)param_3[0x36])) &&
     (param_2 == param_3[0x1e])) {
    FUN_ffffff80084c9b70(param_3);
    return 0;
  }
  if (*(uint *)(lVar9 + 0x140) < 0x65) {
    if (((uint)(uVar5 != 0) & (uint)param_3[0xb]) != 0) {
      param_3[0xb] = uVar5;
      piVar1 = (int *)(uVar5 + 0x80);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = *piVar1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    FUN_ffffff8008683ea0(lVar9 + 0x144);
    lVar7 = *(long *)(lVar9 + 0x178);
    if (lVar7 == 0) {
      lVar7 = 0x19;
      *(undefined8 *)(lVar9 + 0x178) = 0x19;
    }
    lVar7 = DAT_ffffff80089b6a80 + lVar7;
    iVar4 = FUN_ffffff80080919a8(lVar9 + 0x148);
    if (iVar4 != 0) {
      piVar1 = (int *)(lVar9 + 0x2c);
      if (*(long *)(lVar9 + 0x158) - lVar7 < 0) {
        lVar7 = *(long *)(lVar9 + 0x158);
      }
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar4 = *piVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar4 + -1 == 0) {
        FUN_ffffff800858e680(lVar9);
      }
    }
    puVar8 = *(undefined8 **)(lVar9 + 0x138);
    *param_3 = lVar9 + 0x130;
    param_3[1] = (long)puVar8;
    *puVar8 = param_3;
    *(long **)(lVar9 + 0x138) = param_3;
    *(int *)(lVar9 + 0x140) = *(int *)(lVar9 + 0x140) + 1;
    iVar4 = FUN_ffffff8008092968(lVar9 + 0x148,lVar7);
    if (iVar4 == 0 && lVar9 != 0) {
      piVar1 = (int *)(lVar9 + 0x2c);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = *piVar1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    FUN_ffffff80086842b0(lVar9 + 0x144);
    uVar6 = 0;
  }
  else {
    FUN_ffffff80084c9b70(param_3);
    uVar6 = 0xfffffff5;
  }
  return uVar6;
}

