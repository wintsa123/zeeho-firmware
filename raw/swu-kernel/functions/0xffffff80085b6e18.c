// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085b6e18
// address: 0xffffff80085b6e18
// body: available
// range: 0xffffff80085b6e18-0xffffff80085b6f3b inclusive
// range: 0xffffff80085b6f40-0xffffff80085b6f53 inclusive
// range: 0xffffff80085b6f58-0xffffff80085b6f73 inclusive
// range: 0xffffff80085b6f78-0xffffff80085b6fab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80085b6e18(long param_1,long param_2)

{
  int *piVar1;
  undefined8 uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008086b80();
  lVar10 = *(long *)(param_1 + 0x2f0);
  if (lVar10 == 0) {
    FUN_ffffff8008086d88();
    return 0xffffffffffffffed;
  }
  piVar1 = (int *)(lVar10 + 0xec);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = *piVar1 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  FUN_ffffff8008086d88();
  uVar11 = *(undefined8 *)(param_1 + 0x498);
  lVar7 = FUN_ffffff80085b1f58(uVar11,param_1,0);
  if (lVar7 == 0) {
    piVar1 = (int *)(lVar10 + 0xec);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar3 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    uVar11 = 0xfffffffffffffff4;
    if (iVar3 + -1 == 0) {
      FUN_ffffff80085ddb90(lVar10);
    }
  }
  else {
    *(code **)(lVar7 + 0x50) = FUN_ffffff80085a6ed8;
    *(code **)(lVar7 + 0x58) = FUN_ffffff80085a5e10;
    *(ushort *)(lVar7 + 0x60) = *(ushort *)(lVar7 + 0x60) | 1;
    *(undefined4 *)(lVar7 + 0x80) = 1;
    uVar2 = *(undefined8 *)(param_2 + 0x30);
    *(undefined8 *)(lVar7 + 0xb0) = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(lVar7 + 0xb8) = uVar2;
    uVar2 = *(undefined8 *)(param_2 + 0x30);
    *(undefined8 *)(lVar7 + 0x100) = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(lVar7 + 0x108) = uVar2;
    *(undefined4 *)(lVar7 + 0x110) = 0x80;
    uVar8 = *(ulong *)(lVar7 + 0x28);
    *(long *)(lVar7 + 0x158) = lVar10;
    if (uVar8 == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80085b6fac);
      (*pcVar6)();
    }
    uVar9 = uVar8 & 0xfffffffffffffffc;
    if ((uVar8 & 1) != 0) {
      uVar9 = (**(code **)(*(long *)(lVar7 + 0x20) + 0x28))();
    }
    if (uVar9 != 0) {
      *(undefined4 *)(uVar9 + 0x24) = 0;
    }
    FUN_ffffff8008683ea0(0xffffff8008adb998);
    lVar10 = lVar7;
    *(long *)(lVar7 + 0x98) = _DAT_ffffff8008adb9a0;
    _DAT_ffffff8008adb9a0 = lVar10;
    FUN_ffffff80086842b0(0xffffff8008adb998);
    FUN_ffffff80085b92e8(uVar11);
    uVar11 = FUN_ffffff80085912e0(uVar11,lVar7,param_2,0,0);
  }
  return uVar11;
}

