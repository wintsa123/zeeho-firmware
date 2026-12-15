// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080c1920
// address: 0xffffff80080c1920
// body: available
// range: 0xffffff80080c1920-0xffffff80080c19a3 inclusive
// range: 0xffffff80080c19a8-0xffffff80080c1a0b inclusive
// range: 0xffffff80080c1a10-0xffffff80080c1afb inclusive
// range: 0xffffff80080c1b00-0xffffff80080c1b77 inclusive
// range: 0xffffff80080c1b80-0xffffff80080c1ba3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80080c1920(long param_1,long param_2,long param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  long *plVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(&DAT_ffffff80089d88e0);
  if ((*(long *)(param_1 + 0x20) != 0) && (iVar2 = FUN_ffffff80080fba08(param_1 + 8), iVar2 < 1)) {
    (**(code **)(param_1 + 0x20))();
  }
  plVar7 = *(long **)(param_1 + 0x30);
  if (param_2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80080c1b78);
    (*pcVar1)();
  }
  if (plVar7 == (long *)0x0) {
    lVar8 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x40);
    if (lVar8 == 0) {
LAB_ffffff80080c1b3c:
      plVar7 = (long *)0xfffffff4;
      goto LAB_ffffff80080c1ad4;
    }
    lVar3 = lVar8 + 0x10;
    *(long *)(lVar8 + 0x10) = param_2;
    *(long *)(lVar8 + 0x18) = param_3;
    *(int *)(lVar8 + 0x20) = param_4;
    *(undefined8 *)(lVar8 + 0x28) = 0;
  }
  else {
    lVar3 = *plVar7;
    iVar2 = -1;
    if (lVar3 == 0) {
      lVar3 = 0x40;
      iVar6 = 0;
    }
    else {
      plVar5 = plVar7;
      iVar4 = 0;
      while( true ) {
        iVar6 = iVar4 + 1;
        if ((iVar2 < 0) && (iVar2 = iVar4, param_4 <= (int)plVar5[2])) {
          iVar2 = -1;
        }
        if ((param_2 == lVar3) && (param_3 == plVar5[1])) {
          plVar7 = (long *)0xffffffef;
          goto LAB_ffffff80080c19f4;
        }
        lVar3 = plVar7[(long)iVar6 * 3];
        plVar5 = plVar7 + (long)iVar6 * 3;
        if (lVar3 == 0) break;
        iVar4 = iVar6;
      }
      lVar3 = (long)(iVar4 + 3) * 0x18 + 0x10;
    }
    lVar3 = FUN_ffffff8008150d68(lVar3,0x24000c0);
    if (lVar3 == 0) goto LAB_ffffff80080c1b3c;
    lVar3 = lVar3 + 0x10;
    if (iVar2 == -1) {
      lVar8 = (long)iVar6 * 0x18;
      FUN_ffffff8008270300(lVar3,plVar7,lVar8);
    }
    else {
      lVar8 = (long)iVar2 * 0x18;
      FUN_ffffff8008270300(lVar3,plVar7,lVar8);
      FUN_ffffff8008270300
                (lVar3 + lVar8 + 0x18,plVar7 + (long)iVar2 * 3,(long)(iVar6 - iVar2) * 0x18);
    }
    *(long *)(lVar3 + lVar8) = param_2;
    *(long *)(lVar3 + lVar8 + 8) = param_3;
    *(int *)(lVar3 + lVar8 + 0x10) = param_4;
    *(undefined8 *)(lVar3 + ((long)iVar6 + 1) * 0x18) = 0;
    if ((long *)0xfffffffffffff000 < plVar7) {
      if (plVar7 != (long *)&DAT_fffffffffffffff4) {
LAB_ffffff80080c19f4:
        if (DAT_ffffff8008a8b578 == '\0') {
          DAT_ffffff8008a8b578 = 1;
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80080c1a0c);
          (*pcVar1)();
        }
      }
      goto LAB_ffffff80080c1ad4;
    }
  }
  *(long *)(param_1 + 0x30) = lVar3;
  iVar2 = FUN_ffffff80080fba08(param_1 + 8);
  if (iVar2 < 1) {
    FUN_ffffff80080fc048(param_1 + 8);
  }
  if (plVar7 == (long *)0x0) {
    plVar7 = (long *)0x0;
  }
  else {
    plVar5 = plVar7 + -2;
    plVar7 = (long *)0x0;
    FUN_ffffff800808c4a8(plVar5,FUN_ffffff80080c1bf0);
  }
LAB_ffffff80080c1ad4:
  FUN_ffffff8008681908(&DAT_ffffff80089d88e0);
  return (ulong)plVar7 & 0xffffffff;
}

