// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800851d8a8
// address: 0xffffff800851d8a8
// body: available
// range: 0xffffff800851d8a8-0xffffff800851d993 inclusive
// range: 0xffffff800851d998-0xffffff800851da2b inclusive
// range: 0xffffff800851da30-0xffffff800851da73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800851d8a8(long *param_1)

{
  uint uVar1;
  undefined1 uVar2;
  ushort uVar3;
  undefined2 uVar4;
  uint uVar5;
  long lVar6;
  code *pcVar7;
  int iVar8;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  undefined8 uVar12;
  uint uVar13;
  long *plVar14;
  
  FUN_ffffff8008014090();
  if (param_1[5] == 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800851da08);
    (*pcVar7)();
  }
  if (3 < *(uint *)(param_1 + 0x10)) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800851da0c);
    (*pcVar7)();
  }
  uVar9 = FUN_ffffff8008270990(param_1 + 2);
  uVar5 = DAT_ffffff80089c0c34;
  if (0xf < uVar9) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800851da10);
    (*pcVar7)();
  }
  uVar3 = *(ushort *)(param_1 + 9);
  uVar4 = *(undefined2 *)((long)param_1 + 0x4a);
  uVar2 = *(undefined1 *)((long)param_1 + 0x5e);
  FUN_ffffff8008681820(&DAT_ffffff8008a6f580);
  lVar6 = DAT_ffffff80089c0c38;
  uVar1 = DAT_ffffff80089c0c34;
  if (DAT_ffffff80089c0c34 != 0) {
    uVar13 = 0;
    do {
      for (plVar14 = *(long **)(lVar6 + (long)(int)uVar13 * 8); plVar14 != (long *)0x0;
          plVar14 = (long *)*plVar14) {
        iVar8 = FUN_ffffff8008270830(plVar14 + 2,param_1 + 2);
        if ((iVar8 == 0) &&
           (((*(short *)((long)plVar14 + 0x4a) == 0 ||
             (*(short *)((long)param_1 + 0x4a) == *(short *)((long)plVar14 + 0x4a))) &&
            (*(char *)((long)plVar14 + 0x5e) == *(char *)((long)param_1 + 0x5e)))))
        goto LAB_ffffff800851d9d4;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 != uVar1);
  }
  uVar1 = (uint)CONCAT21(uVar4,uVar2) ^ (uint)uVar3;
  uVar13 = 0;
  if (uVar5 != 0) {
    uVar13 = uVar1 / uVar5;
  }
  uVar9 = (ulong)(uVar1 - uVar13 * uVar5);
  plVar14 = (long *)(lVar6 + uVar9 * 8);
  if ((*(uint *)((long)param_1 + 0x84) & 1) == 0) {
    plVar10 = *(long **)(lVar6 + uVar9 * 8);
    plVar11 = plVar10;
    if (plVar10 == (long *)0x0) {
      plVar10 = (long *)0x0;
    }
    else {
      do {
        if ((((short)plVar11[9] == (short)param_1[9]) &&
            (*(short *)((long)plVar11 + 0x4a) == *(short *)((long)param_1 + 0x4a))) &&
           (*(char *)((long)plVar11 + 0x5e) == *(char *)((long)param_1 + 0x5e)))
        goto LAB_ffffff800851d9d4;
        plVar11 = (long *)*plVar11;
      } while (plVar11 != (long *)0x0);
    }
  }
  else {
    plVar10 = *(long **)(lVar6 + uVar9 * 8);
  }
  *param_1 = (long)plVar10;
  param_1[1] = (long)plVar14;
  *plVar14 = (long)param_1;
  if (plVar10 != (long *)0x0) {
    plVar10[1] = (long)param_1;
  }
  uVar12 = 0;
  DAT_ffffff80089c0c30 = DAT_ffffff80089c0c30 + 1;
LAB_ffffff800851d9d8:
  FUN_ffffff8008681908(&DAT_ffffff8008a6f580);
  return uVar12;
LAB_ffffff800851d9d4:
  uVar12 = 0xffffffef;
  goto LAB_ffffff800851d9d8;
}

