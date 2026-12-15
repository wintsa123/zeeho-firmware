// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800806b940
// address: 0xffffff800806b940
// body: available
// range: 0xffffff800806b940-0xffffff800806ba9b inclusive
// range: 0xffffff800806baa0-0xffffff800806baeb inclusive
// range: 0xffffff800806baf0-0xffffff800806baf3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_ffffff800806b940(long param_1,undefined *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  code *pcVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  
  iVar9 = 3;
  FUN_ffffff8008014090();
  do {
    iVar7 = FUN_ffffff800806b718(param_1);
    if (iVar7 == -1) {
      return (undefined *)0x0;
    }
    if (iVar7 == *(int *)(param_2 + 0x918)) {
      return (undefined *)0x0;
    }
    lVar8 = (&DAT_ffffff80089be8c8)[iVar7];
    puVar1 = &DAT_ffffff8008983700 + lVar8;
    if ((*(long *)(&DAT_ffffff8008983f10 + lVar8) != 0) &&
       (-1 < *(long *)(param_1 + 0x280) - *(long *)(&DAT_ffffff8008983f18 + lVar8))) {
      return (undefined *)0x0;
    }
    uVar5 = daif;
    if (((uint)uVar5 >> 7 & 1) == 0) {
      FUN_ffffff8008683fb8(param_2);
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800806baec);
      (*pcVar6)();
    }
    FUN_ffffff8008683fb8(param_2);
    uVar5 = daif;
    if (((uint)uVar5 >> 7 & 1) == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800806baf4);
      (*pcVar6)();
    }
    if (param_2 == puVar1) {
LAB_ffffff800806baa8:
      FUN_ffffff8008683b40(param_2);
      puVar2 = &DAT_ffffff8008983700 + (&DAT_ffffff80089be8c8)[*(uint *)(param_1 + 0x44)];
    }
    else {
      if (puVar1 <= param_2) {
        FUN_ffffff8008683b40(puVar1);
        goto LAB_ffffff800806baa8;
      }
      FUN_ffffff8008683b40(param_2);
      FUN_ffffff8008683b40(puVar1);
      puVar2 = &DAT_ffffff8008983700 + (&DAT_ffffff80089be8c8)[*(uint *)(param_1 + 0x44)];
    }
    if (param_2 != puVar2) {
LAB_ffffff800806bac8:
      if (param_2 == puVar1) {
        return (undefined *)0x0;
      }
      FUN_ffffff8008683fb8(puVar1);
      return (undefined *)0x0;
    }
    uVar4 = *(uint *)(&DAT_ffffff8008984018 + lVar8);
    uVar3 = uVar4 + 0x3f;
    if (-1 < (int)uVar4) {
      uVar3 = uVar4;
    }
    if (((((*(ulong *)(param_1 + 0x2e0 + (long)((int)uVar3 >> 6) * 8) >> ((ulong)uVar4 & 0x3f) & 1)
           == 0) || (*(int *)(param_1 + 0x40) != 0)) || (-1 < *(int *)(param_1 + 0x68))) ||
       (*(int *)(param_1 + 100) != 1)) goto LAB_ffffff800806bac8;
    if (*(long *)(&DAT_ffffff8008983f10 + lVar8) == 0) {
      return puVar1;
    }
    if (*(long *)(param_1 + 0x280) - *(long *)(&DAT_ffffff8008983f18 + lVar8) < 0) {
      return puVar1;
    }
    if (param_2 != puVar1) {
      FUN_ffffff8008683fb8(puVar1);
    }
    iVar9 = iVar9 + -1;
    if (iVar9 == 0) {
      return (undefined *)0x0;
    }
  } while( true );
}

