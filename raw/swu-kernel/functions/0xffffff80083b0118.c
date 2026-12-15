// 功能：功能未能确认；可见将 0 写入 plVar8 偏移 0x11 处的操作。
// rea decompile_all
// name: FUN_ffffff80083b0118
// address: 0xffffff80083b0118
// body: available
// range: 0xffffff80083b0118-0xffffff80083b025b inclusive
// range: 0xffffff80083b0260-0xffffff80083b0283 inclusive
// range: 0xffffff80083b0288-0xffffff80083b02c3 inclusive
// range: 0xffffff80083b02c8-0xffffff80083b032b inclusive
// range: 0xffffff80083b0330-0xffffff80083b035b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_ffffff80083b0118(long *param_1,long *param_2,long param_3,int param_4)

{
  long *plVar1;
  bool bVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  code *pcVar7;
  long *plVar8;
  long *plVar9;
  
  FUN_ffffff8008014090();
  do {
    if (param_1 == (long *)*param_1) {
LAB_ffffff80083b0304:
      return param_2 == (long *)*param_2;
    }
    plVar4 = (long *)*param_1;
    plVar8 = plVar4 + -3;
    plVar9 = (long *)plVar4[-3];
    if (param_4 == 0) {
      lVar6 = *(long *)(*plVar9 + 0x160);
      iVar3 = *(int *)(*plVar9 + 0x15c);
      if ((lVar6 != 0 && iVar3 != -1) &&
         (bVar2 = -1 < (DAT_ffffff80089b6a80 - lVar6) - (long)iVar3, (!bVar2 && iVar3 < 0) != bVar2)
         ) {
        if (param_1 != (long *)*param_1) {
          plVar8 = (long *)param_1[1];
          lVar6 = *param_2;
          plVar4[1] = (long)param_2;
          *param_2 = (long)plVar4;
          *plVar8 = lVar6;
          *(long **)(lVar6 + 8) = plVar8;
          *param_1 = (long)param_1;
          param_1[1] = (long)param_1;
        }
        goto LAB_ffffff80083b0304;
      }
      if (*(int *)((long)plVar9 + 0x744) - 6U < 2 || *(int *)((long)plVar9 + 0x744) == 4) {
        bVar2 = true;
      }
      else {
LAB_ffffff80083b02a4:
        iVar3 = FUN_ffffff80083b0010(plVar8);
        bVar2 = iVar3 == 0;
        plVar4 = (long *)*param_1;
        plVar8 = plVar4 + -3;
      }
    }
    else if (*(int *)((long)plVar9 + 0x744) - 6U < 2 || *(int *)((long)plVar9 + 0x744) == 4) {
      bVar2 = true;
    }
    else {
      if ((((*(byte *)((long)plVar9 + 0x133) >> 2 & 1) == 0) ||
          (iVar3 = FUN_ffffff80083b00a0(plVar8), iVar3 != 0)) ||
         (iVar3 = FUN_ffffff80083b0010(plVar8), iVar3 != 0)) goto LAB_ffffff80083b02a4;
      plVar4 = (long *)*param_1;
      bVar2 = true;
      plVar8 = plVar4 + -3;
    }
    plVar5 = (long *)plVar8[3];
    while (plVar1 = plVar5, param_1 != plVar4) {
      if (plVar9 == (long *)*plVar8) {
        if ((bVar2) &&
           (((param_4 != 0 || (*(int *)(plVar8[0x1d] + 0x44) == 2)) ||
            ((pcVar7 = *(code **)(**(long **)(*(long *)(plVar8[0x1d] + 0xc0) + 0x3a8) + 0x98),
             pcVar7 == (code *)0x0 || (iVar3 = (*pcVar7)(plVar8,0x2002), iVar3 == 0x2002)))))) {
          lVar6 = plVar8[3];
          plVar5 = (long *)plVar8[4];
          *(undefined4 *)(plVar8 + 0x11) = 0;
          *(long **)(lVar6 + 8) = plVar5;
          *plVar5 = lVar6;
          plVar5 = *(long **)(param_3 + 8);
          *(long **)(param_3 + 8) = plVar4;
          plVar8[3] = param_3;
          plVar8[4] = (long)plVar5;
          *plVar5 = (long)plVar4;
        }
        else {
          lVar6 = plVar8[3];
          plVar5 = (long *)plVar8[4];
          *(long **)(lVar6 + 8) = plVar5;
          *plVar5 = lVar6;
          plVar5 = (long *)param_2[1];
          param_2[1] = (long)plVar4;
          plVar8[3] = (long)param_2;
          plVar8[4] = (long)plVar5;
          *plVar5 = (long)plVar4;
        }
      }
      plVar5 = (long *)*plVar1;
      plVar4 = plVar1;
      plVar8 = plVar1 + -3;
    }
  } while( true );
}

