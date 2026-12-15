// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080eeb88
// address: 0xffffff80080eeb88
// body: available
// range: 0xffffff80080eeb88-0xffffff80080eec9b inclusive
// range: 0xffffff80080eeca0-0xffffff80080eecc7 inclusive
// range: 0xffffff80080eecd0-0xffffff80080eed03 inclusive
// range: 0xffffff80080eed08-0xffffff80080eed2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080eeb88(long *param_1,long param_2)

{
  uint uVar1;
  code *pcVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x9;
  long extraout_x9_00;
  long extraout_x10;
  long extraout_x10_00;
  long lVar6;
  undefined8 extraout_x11;
  undefined8 extraout_x11_00;
  undefined8 uVar7;
  
  if (param_1[0x41] == 0) {
    uVar1 = *(uint *)((long)param_1 + 0x8c);
    lVar6 = 0;
  }
  else {
    lVar6 = *(long *)(param_1[0x41] + 0xa0);
    uVar1 = *(uint *)((long)param_1 + 0x8c);
  }
  if (((uVar1 & 1) != 0) && (DAT_ffffff8008a8b5b6 == '\0')) {
    DAT_ffffff8008a8b5b6 = 1;
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80080eed30);
    (*pcVar2)();
  }
  *(uint *)((long)param_1 + 0x8c) = uVar1 | 1;
  if (param_1 == (long *)param_1[0xe]) {
    *(undefined4 *)(param_1 + 0xd) = *(undefined4 *)((long)param_1 + 100);
    lVar3 = param_2 + 0x58;
    if ((*(byte *)(param_1 + 0x1f) & 4) != 0) {
      lVar3 = param_2 + 0x48;
    }
    plVar5 = *(long **)(lVar3 + 8);
    *(long **)(lVar3 + 8) = param_1 + 2;
    param_1[2] = lVar3;
    param_1[3] = (long)plVar5;
    *plVar5 = (long)(param_1 + 2);
  }
  lVar3 = *(long *)(param_2 + 0x68);
  *param_1 = lVar3;
  param_1[1] = param_2 + 0x68;
  *(long **)(param_2 + 0x68) = param_1;
  *(long **)(lVar3 + 8) = param_1;
  *(int *)(param_2 + 0x78) = *(int *)(param_2 + 0x78) + 1;
  if ((*(byte *)((long)param_1 + 0xf9) >> 3 & 1) != 0) {
    *(int *)(param_2 + 0x84) = *(int *)(param_2 + 0x84) + 1;
  }
  *(long *)(param_2 + 0xc0) = *(long *)(param_2 + 0xc0) + 1;
  if ((*(uint *)((long)param_1 + 0x8c) >> 1 & 1) == 0) {
    plVar5 = (long *)param_1[0xe];
    *(uint *)((long)param_1 + 0x8c) = *(uint *)((long)param_1 + 0x8c) | 2;
    if (param_1 != plVar5) {
      if ((plVar5[0x41] != param_1[0x41]) && (DAT_ffffff8008a8b5b7 == '\0')) {
        DAT_ffffff8008a8b5b7 = 1;
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80080eecc8);
        (*pcVar2)();
      }
      uVar1 = *(uint *)((long)param_1 + 100);
      plVar4 = (long *)plVar5[5];
      plVar5[5] = (long)(param_1 + 2);
      *(uint *)(plVar5 + 0xd) = *(uint *)(plVar5 + 0xd) & uVar1;
      param_1[2] = (long)(plVar5 + 4);
      param_1[3] = (long)plVar4;
      *plVar4 = (long)(param_1 + 2);
      *(int *)(plVar5 + 0xc) = (int)plVar5[0xc] + 1;
      FUN_ffffff80080ee918(plVar5);
      lVar3 = *(long *)(extraout_x8 + 0x20);
      lVar6 = extraout_x9;
      uVar7 = extraout_x11;
      if (extraout_x10 != lVar3) {
        do {
          FUN_ffffff80080ee918(lVar3 + -0x10);
          lVar3 = *(long *)(extraout_x8_00 + 0x10);
          lVar6 = extraout_x9_00;
          uVar7 = extraout_x11_00;
        } while (extraout_x10_00 != lVar3);
      }
      *(undefined8 *)(lVar6 + 0xb0) = uVar7;
      *(undefined8 *)(lVar6 + 0xb8) = uVar7;
      *(undefined8 *)(lVar6 + 0xc0) = uVar7;
      return;
    }
  }
  param_1[0x16] = lVar6;
  param_1[0x17] = lVar6;
  param_1[0x18] = lVar6;
  return;
}

