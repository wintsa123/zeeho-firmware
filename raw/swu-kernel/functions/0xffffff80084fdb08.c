// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084fdb08
// address: 0xffffff80084fdb08
// body: available
// range: 0xffffff80084fdb08-0xffffff80084fdb47 inclusive
// range: 0xffffff80084fdb4c-0xffffff80084fdc3b inclusive
// range: 0xffffff80084fdc40-0xffffff80084fdc77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084fdb08(long param_1)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined4 uVar8;
  
  FUN_ffffff8008014090();
  lVar7 = *(long *)(param_1 + -8);
  if (*(short *)(lVar7 + 0x10) == 2) {
    if (*(short *)(lVar7 + 0x14a) == 3) goto LAB_ffffff80084fdb44;
    cVar1 = *(char *)(lVar7 + 0x149);
    if (cVar1 != '\x06') {
      uVar8 = 2;
      goto joined_r0xffffff80084fdc60;
    }
    uVar8 = 1;
  }
  else {
    if ((*(short *)(lVar7 + 0x10) != 10) || (*(short *)(lVar7 + 0x14a) == 3))
    goto LAB_ffffff80084fdb44;
    cVar1 = *(char *)(lVar7 + 0x149);
    if (cVar1 == '\x06') {
      uVar8 = 3;
    }
    else {
      uVar8 = 4;
joined_r0xffffff80084fdc60:
      if (cVar1 != '\x11') {
LAB_ffffff80084fdb44:
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80084fdb48);
        (*pcVar2)();
      }
    }
  }
  lVar4 = FUN_ffffff80084cc840(0x10c,0x24000c0,0,0xffffffff);
  if (lVar4 != 0) {
    FUN_ffffff8008681820(&DAT_ffffff8008a6c5a0);
    lVar5 = *(long *)((ulong)*(ushort *)(lVar7 + 0x10) * 8 + -0x7ff75292b0);
    if ((lVar5 == 0) || (pcVar2 = *(code **)(lVar5 + 0x10), pcVar2 == (code *)0x0)) {
      FUN_ffffff8008681908(&DAT_ffffff8008a6c5a0);
    }
    else {
      iVar3 = (*pcVar2)(lVar4,lVar7);
      FUN_ffffff8008681908(&DAT_ffffff8008a6c5a0);
      if (iVar3 == 0) {
        uVar6 = *(undefined8 *)(*(long *)(lVar7 + 0x30) + 0x1700);
        *(undefined4 *)(lVar4 + 0x38) = uVar8;
        FUN_ffffff800850fcd0(uVar6,lVar4,0,uVar8,0x24000c0);
        goto LAB_ffffff80084fdbdc;
      }
    }
    FUN_ffffff80084c9b70(lVar4);
  }
LAB_ffffff80084fdbdc:
  FUN_ffffff80084c7810(lVar7);
  FUN_ffffff8008151e68(param_1 + -8);
  return;
}

