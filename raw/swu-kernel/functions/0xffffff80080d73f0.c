// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080d73f0
// address: 0xffffff80080d73f0
// body: available
// range: 0xffffff80080d73f0-0xffffff80080d750b inclusive
// range: 0xffffff80080d7510-0xffffff80080d75db inclusive
// range: 0xffffff80080d7600-0xffffff80080d7603 inclusive
// range: 0xffffff80080d7628-0xffffff80080d762b inclusive
// range: 0xffffff80080d7634-0xffffff80080d76a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80080d73f0(long *param_1)

{
  code *pcVar1;
  long *plVar2;
  ulong uVar3;
  undefined **ppuVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  long *plVar8;
  
  FUN_ffffff8008681dc8(&DAT_ffffff80089d8dd0);
  if (param_1 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80080d7604);
    (*pcVar1)();
  }
  plVar8 = (long *)param_1[5];
  if (plVar8 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80080d762c);
    (*pcVar1)();
  }
  uVar6 = *(uint *)(param_1 + 4);
  plVar2 = param_1 + 2;
  param_1[2] = (long)plVar2;
  param_1[3] = (long)plVar2;
  ppuVar4 = (undefined **)PTR_PTR_ffffff80089d8dc0;
  if (uVar6 == 0) {
    if ((int)DAT_ffffff80089d8df8 < 0x10000) {
      uVar3 = (ulong)(DAT_ffffff80089d8df8 & 0x7f);
      ppuVar4 = &PTR_PTR_ffffff80089d8dc0;
      *(uint *)(param_1 + 4) = DAT_ffffff80089d8df8;
      uVar6 = DAT_ffffff80089d8df8;
      DAT_ffffff80089d8df8 = DAT_ffffff80089d8df8 + 1;
    }
    else if ((undefined **)PTR_PTR_ffffff80089d8dc0 == &PTR_PTR_ffffff80089d8dc0) {
      ppuVar4 = &PTR_PTR_ffffff80089d8dc0;
      uVar3 = 0x11;
      *(undefined4 *)(param_1 + 4) = 0x11;
      uVar6 = 0x11;
    }
    else if (((undefined **)PTR_PTR_ffffff80089d8dc0 == &PTR_PTR_ffffff80089d8dc0) ||
            (uVar5 = *(uint *)(PTR_PTR_ffffff80089d8dc0 + 0x10), uVar5 != 0x11)) {
      uVar3 = 0x11;
      *(undefined4 *)(param_1 + 4) = 0x11;
      uVar6 = 0x11;
    }
    else {
      do {
        ppuVar4 = (undefined **)*ppuVar4;
        uVar6 = uVar5 + 1;
        if (ppuVar4 == &PTR_PTR_ffffff80089d8dc0) break;
        uVar5 = *(uint *)(ppuVar4 + 2);
      } while (uVar5 == uVar6);
      if ((0xffff < (int)uVar6) || (*(uint *)(param_1 + 4) = uVar6, uVar6 == 0)) {
LAB_ffffff80080d7564:
        FUN_ffffff8008071a58(&DAT_ffffff80089d8dd0);
        return 0;
      }
      uVar3 = (ulong)(uVar6 & 0x7f);
    }
    for (plVar8 = *(long **)(&DAT_ffffff80089be1c0 + uVar3 * 8); plVar8 != (long *)0x0;
        plVar8 = (long *)*plVar8) {
      if (*(uint *)(plVar8 + 4) == uVar6) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80080d75dc);
        (*pcVar1)();
      }
    }
    plVar8 = (long *)ppuVar4[1];
    ppuVar4[1] = (undefined *)plVar2;
    param_1[2] = (long)ppuVar4;
    param_1[3] = (long)plVar8;
    *plVar8 = (long)plVar2;
    plVar8 = (long *)param_1[5];
  }
  else {
    if (0x10 < (int)uVar6) {
      FUN_ffffff80080fcfec(&DAT_ffffff800878ff48);
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80080d7564);
      (*pcVar1)();
    }
    for (plVar2 = *(long **)(&DAT_ffffff80089be1c0 + ((ulong)uVar6 & 0x7f) * 8);
        plVar2 != (long *)0x0; plVar2 = (long *)*plVar2) {
      if (uVar6 == *(uint *)(plVar2 + 4)) goto LAB_ffffff80080d7564;
    }
  }
  if (*plVar8 == 0) {
    *plVar8 = (long)FUN_ffffff80080d6a00;
    plVar8 = (long *)param_1[5];
  }
  if (plVar8[1] == 0) {
    plVar8[1] = (long)FUN_ffffff80080d6a00;
    plVar8 = (long *)param_1[5];
  }
  if (plVar8[2] == 0) {
    plVar8[2] = (long)FUN_ffffff80080d6a00;
    plVar8 = (long *)param_1[5];
  }
  if (plVar8[3] == 0) {
    plVar8[3] = (long)FUN_ffffff80080d6a00;
  }
  uVar3 = (ulong)*(uint *)(param_1 + 4) & 0x7f;
  lVar7 = *(long *)(&DAT_ffffff80089be1c0 + uVar3 * 8);
  *param_1 = lVar7;
  if (lVar7 != 0) {
    *(long **)(lVar7 + 8) = param_1;
  }
  *(long **)(&DAT_ffffff80089be1c0 + uVar3 * 8) = param_1;
  param_1[1] = (long)(&DAT_ffffff80089be1c0 + uVar3 * 8);
  lVar7 = param_1[4];
  FUN_ffffff8008071a58(&DAT_ffffff80089d8dd0);
  return (int)lVar7;
}

