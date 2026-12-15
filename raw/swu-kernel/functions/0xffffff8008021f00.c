// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008021f00
// address: 0xffffff8008021f00
// body: available
// range: 0xffffff8008021f00-0xffffff80080220a3 inclusive
// range: 0xffffff80080220a8-0xffffff800802210b inclusive
// range: 0xffffff8008022110-0xffffff800802218b inclusive
// range: 0xffffff8008022194-0xffffff800802219b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff8008021f00
               (uint param_1,undefined *param_2,byte param_3,undefined *param_4,undefined *param_5,
               undefined1 param_6)

{
  bool bVar1;
  byte bVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  undefined **ppuVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  
  FUN_ffffff8008014090();
  if (param_1 - 1 < 0x94 && param_2 != (undefined *)0x0) {
    FUN_ffffff8008021198();
    FUN_ffffff8008681820(&DAT_ffffff80089cabe0);
    if (param_1 == 0x73) {
      plVar7 = &DAT_ffffff80089c96d8;
      while (lVar8 = *plVar7, plVar7 = plVar7 + 5, lVar8 != 0) {
        param_1 = param_1 + 1;
        if (param_1 == 0x92) {
          FUN_ffffff80080fcfec(s_No_more_dynamic_states_available_ffffff8008786fc8);
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800802218c);
          (*pcVar3)();
        }
      }
      uVar9 = (ulong)param_1;
      ppuVar6 = (undefined **)&DAT_ffffff80089c84e0;
      *(char **)(&DAT_ffffff80089c84e0 + uVar9 * 0x28) = s_Reserved_ffffff8008786fb8;
      bVar1 = param_1 != 0x5f && 0x2e < param_1;
      bVar2 = 1;
      uVar5 = param_1;
    }
    else {
      bVar1 = 0x2e < param_1 && param_1 != 0x5f;
      bVar2 = 0;
      uVar5 = 0;
      if (bVar1) {
        uVar9 = (ulong)param_1;
        ppuVar6 = (undefined **)&DAT_ffffff80089c84e0;
      }
      else {
        uVar9 = (ulong)param_1;
        ppuVar6 = &PTR_DAT_ffffff80089c9c50;
      }
    }
    ppuVar6[uVar9 * 5 + 1] = param_4;
    ppuVar6[uVar9 * 5 + 2] = param_5;
    ppuVar6[uVar9 * 5] = param_2;
    *(undefined1 *)((long)ppuVar6 + uVar9 * 0x28 + 0x22) = param_6;
    ppuVar6[uVar9 * 5 + 3] = (undefined *)0x0;
    if ((param_4 == (undefined *)0x0) < param_3) {
      iVar4 = -1;
      while (iVar4 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d0,4,(long)(iVar4 + 1)),
            iVar4 < DAT_ffffff80089bda00) {
        if ((param_1 <= *(uint *)(&DAT_ffffff800897ca08 + (&DAT_ffffff80089be8c8)[iVar4])) &&
           (uVar5 = FUN_ffffff8008021ac8(iVar4,param_1,1,0), uVar5 != 0)) {
          if (param_5 != (undefined *)0x0) {
            FUN_ffffff8008021c20(iVar4,param_1,0);
          }
          if (bVar1) {
            ppuVar6 = (undefined **)&DAT_ffffff80089c84e0;
          }
          else {
            ppuVar6 = &PTR_DAT_ffffff80089c9c50;
          }
          ppuVar6[uVar9 * 5 + 1] = (undefined *)0x0;
          ppuVar6[uVar9 * 5 + 2] = (undefined *)0x0;
          ppuVar6[uVar9 * 5] = (undefined *)0x0;
          *(undefined1 *)((long)ppuVar6 + uVar9 * 0x28 + 0x22) = 0;
          ppuVar6[uVar9 * 5 + 3] = (undefined *)0x0;
          FUN_ffffff8008681908(&DAT_ffffff80089cabe0);
          FUN_ffffff8008021cd8();
          return uVar5;
        }
      }
    }
    FUN_ffffff8008681908(&DAT_ffffff80089cabe0);
    FUN_ffffff8008021cd8();
    if ((bool)(uVar5 == 0 & bVar2)) {
      uVar5 = param_1;
    }
  }
  else {
    uVar5 = 0xffffffea;
  }
  return uVar5;
}

