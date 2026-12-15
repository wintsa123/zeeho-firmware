// 功能：功能未能确认；可见检测 64 位加法进位、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008096810
// address: 0xffffff8008096810
// body: available
// range: 0xffffff8008096810-0xffffff80080968cb inclusive
// range: 0xffffff80080968d0-0xffffff80080968fb inclusive
// range: 0xffffff8008096900-0xffffff800809694b inclusive
// range: 0xffffff8008096950-0xffffff800809695b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008096810(undefined4 param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  code *pcVar4;
  bool bVar5;
  long lVar6;
  undefined **ppuVar7;
  undefined8 local_28;
  undefined1 auStack_20 [32];
  
  FUN_ffffff8008014090();
  lVar6 = FUN_ffffff8008095e20(param_1,&local_28);
  if (lVar6 == 0) {
    return 0xffffffffffffffea;
  }
  uVar3 = *(uint *)(lVar6 + 0x24);
  if ((int)uVar3 < 0) {
    if ((uVar3 & 7) == 3) {
      ppuVar7 = &PTR_LAB_ffffff80089d6368;
    }
    else {
      ppuVar7 = (undefined **)&DAT_ffffff80089d5d80;
    }
  }
  else {
    if ((0xf < (int)uVar3) || (*(long *)((long)(int)uVar3 * 0x50 + -0x7ff7554070) == 0))
    goto LAB_ffffff80080968d0;
    ppuVar7 = (undefined **)((long)(int)uVar3 * 0x50 + -0x7ff7554070);
  }
  if ((code *)ppuVar7[9] != (code *)0x0) {
    (*(code *)ppuVar7[9])(lVar6,auStack_20);
    FUN_ffffff8008684008(lVar6 + 0x20,local_28);
    lVar6 = sp_el0;
    bVar5 = 0xffffffffffffffdf < param_2;
    uVar1 = param_2 + 0x20;
    uVar2 = 0;
    if (!bVar5 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar6 + 8);
    }
    if (bVar5) {
      uVar1 = 0xffffffffffffffff;
    }
    if (((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar5)) && uVar1 != uVar2 + !bVar5)
       || (lVar6 = FUN_ffffff800826fd00(param_2,auStack_20,0x20), lVar6 != 0)) {
      return 0xfffffffffffffff2;
    }
    return 0;
  }
LAB_ffffff80080968d0:
  if (DAT_ffffff8008a8b54f == '\0') {
    DAT_ffffff8008a8b54f = 1;
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800809695c);
    (*pcVar4)();
  }
  FUN_ffffff8008684008(lVar6 + 0x20,local_28);
  return 0xffffffffffffffea;
}

