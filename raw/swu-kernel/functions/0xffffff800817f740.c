// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800817f740
// address: 0xffffff800817f740
// body: available
// range: 0xffffff800817f740-0xffffff800817f8eb inclusive
// range: 0xffffff800817f8f0-0xffffff800817f973 inclusive
// range: 0xffffff800817f978-0xffffff800817f9d3 inclusive
// range: 0xffffff800817f9d8-0xffffff800817f9e3 inclusive
// range: 0xffffff800817f9e8-0xffffff800817fa03 inclusive
// range: 0xffffff800817fa08-0xffffff800817fa23 inclusive
// range: 0xffffff800817fa28-0xffffff800817fa2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800817f740(long param_1,long param_2,uint param_3)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  code *pcVar9;
  long *plVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  lVar11 = *(long *)(param_1 + 0x28);
  lVar6 = FUN_ffffff800817f348(*(undefined8 *)(param_1 + 0x88));
  if (lVar6 == 0) {
    return -0xc;
  }
  pcVar9 = *(code **)(*(long *)(lVar11 + 0x30) + 0x78);
  if (pcVar9 != (code *)0x0) {
    lVar7 = (*pcVar9)(*(undefined8 *)(param_1 + 0x38));
    *(long *)(lVar6 + 0x38) = lVar7;
    if (lVar7 == 0) {
      lVar11 = -0xc;
      goto LAB_ffffff800817f90c;
    }
  }
  if ((param_3 & 0x32) == 0) {
    iVar4 = *(int *)(param_1 + 0x128);
    *(int *)(lVar6 + 0x128) = iVar4;
    if (((param_3 >> 3 & 1) == 0) || (iVar4 != 0)) goto LAB_ffffff800817f7bc;
  }
  else {
    *(undefined4 *)(lVar6 + 0x128) = 0;
    if ((param_3 >> 3 & 1) == 0) goto LAB_ffffff800817f7bc;
  }
  iVar4 = FUN_ffffff800817e418(lVar6);
  if (iVar4 != 0) {
    lVar11 = (long)iVar4;
LAB_ffffff800817f90c:
    FUN_ffffff800817f2e0(*(undefined4 *)(lVar6 + 0x124));
    FUN_ffffff800817e568(lVar6);
    return lVar11;
  }
LAB_ffffff800817f7bc:
  uVar5 = *(uint *)(param_1 + 0x30) & 0xfbffbdff;
  if ((param_3 >> 6 & 1) == 0) {
    *(uint *)(lVar6 + 0x30) = uVar5;
  }
  else {
    if ((*(uint *)(param_1 + 0x30) >> 6 & 1) == 0) {
      uVar5 = uVar5 | 0x40000;
      *(uint *)(lVar6 + 0x30) = uVar5;
    }
    else {
      uVar5 = uVar5 | 0x440000;
      *(uint *)(lVar6 + 0x30) = uVar5;
    }
    if ((uVar5 >> 1 & 1) != 0) {
      uVar5 = uVar5 | 0x200000;
      *(uint *)(lVar6 + 0x30) = uVar5;
    }
    if ((uVar5 & 1) != 0) {
      uVar5 = uVar5 | 0x100000;
      *(uint *)(lVar6 + 0x30) = uVar5;
    }
    if ((uVar5 >> 2 & 1) != 0) {
      *(uint *)(lVar6 + 0x30) = uVar5 | 0x80000;
    }
    if (((param_3 & 1) == 0) || ((long *)(param_1 + 0xa0) == *(long **)(param_1 + 0xa0))) {
      *(uint *)(lVar6 + 0x30) = *(uint *)(lVar6 + 0x30) | 0x800000;
    }
  }
  piVar1 = (int *)(lVar11 + 0x9c);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  *(long *)(lVar6 + 0x28) = lVar11;
  if (param_2 != 0) {
    FUN_ffffff800827d1b8(param_2 + 0x58);
  }
  *(long *)(lVar6 + 0x10) = lVar6;
  *(long *)(lVar6 + 0x18) = param_2;
  *(long *)(lVar6 + 0x20) = param_2;
  FUN_ffffff8008683b40(&DAT_ffffff80089b8704);
  DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
  DataMemoryBarrier(2,2);
  plVar10 = *(long **)(lVar11 + 0xc0);
  *(long *)(lVar11 + 0xc0) = lVar6 + 0x78;
  *(long *)(lVar6 + 0x78) = lVar11 + 0xb8;
  *(long **)(lVar6 + 0x80) = plVar10;
  *plVar10 = lVar6 + 0x78;
  DataMemoryBarrier(2,2);
  DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
  FUN_ffffff8008683fb8(&DAT_ffffff80089b8704);
  if (((param_3 >> 1 & 1) == 0) &&
     (((param_3 >> 5 & 1) == 0 || ((*(uint *)(param_1 + 0x30) >> 0xc & 1) == 0)))) {
    if ((param_3 >> 4 & 1) == 0) {
      if (((param_3 & 8) != 0) || ((*(uint *)(param_1 + 0x30) >> 0xc & 1) != 0)) {
        lVar11 = *(long *)(param_1 + 0xb0);
        *(long *)(lVar11 + 8) = lVar6 + 0xb0;
        *(long *)(lVar6 + 0xb0) = lVar11;
        *(long **)(lVar6 + 0xb8) = (long *)(param_1 + 0xb0);
        *(long *)(param_1 + 0xb0) = lVar6 + 0xb0;
      }
      uVar8 = 0;
      if (*(long *)(param_1 + 0xe0) != 0) {
        lVar11 = *(long *)(param_1 + 0xd0);
        *(long *)(lVar11 + 8) = lVar6 + 0xd0;
        *(long *)(lVar6 + 0xd0) = lVar11;
        *(long **)(lVar6 + 0xd8) = (long *)(param_1 + 0xd0);
        *(long *)(param_1 + 0xd0) = lVar6 + 0xd0;
        uVar8 = *(undefined8 *)(param_1 + 0xe0);
      }
      *(undefined8 *)(lVar6 + 0xe0) = uVar8;
    }
  }
  else {
    lVar11 = *(long *)(param_1 + 0xc0);
    *(long *)(lVar11 + 8) = lVar6 + 0xd0;
    *(long *)(lVar6 + 0xd0) = lVar11;
    *(long **)(lVar6 + 0xd8) = (long *)(param_1 + 0xc0);
    *(long *)(param_1 + 0xc0) = lVar6 + 0xd0;
    *(long *)(lVar6 + 0xe0) = param_1;
    *(uint *)(lVar6 + 0x30) = *(uint *)(lVar6 + 0x30) & 0xffffefff;
  }
  if ((param_3 & 8) != 0) {
    *(uint *)(lVar6 + 0x30) = *(uint *)(lVar6 + 0x30) & 0xffffdfff | 0x1000;
  }
  if (((param_3 & 1) != 0) && (param_1 + 0xa0 != *(long *)(param_1 + 0xa0))) {
    lVar11 = *(long *)(param_1 + 0xa0);
    *(long *)(lVar11 + 8) = lVar6 + 0xa0;
    *(long *)(lVar6 + 0xa0) = lVar11;
    *(long *)(lVar6 + 0xa8) = param_1 + 0xa0;
    *(long *)(param_1 + 0xa0) = lVar6 + 0xa0;
  }
  return lVar6;
}

