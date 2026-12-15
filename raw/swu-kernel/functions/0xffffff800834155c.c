// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800834155c
// address: 0xffffff800834155c
// body: available
// range: 0xffffff800834155c-0xffffff800834155f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800834155c(long param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  undefined8 uStack_28;
  long lStack_20;
  code *pcStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  lVar1 = sp_el0;
  FUN_ffffff8008014090();
  lVar7 = *(long *)(param_1 + 0x288);
  uStack_8 = 0;
  uStack_28 = 0;
  uStack_10 = 0;
  pcStack_18 = FUN_ffffff8008050418;
  lStack_20 = lVar1;
  FUN_ffffff80080780b8();
  FUN_ffffff800834a3f8();
  FUN_ffffff8008079870();
  lVar4 = FUN_ffffff8008339bd8(param_1);
  if (lVar4 == 0) {
    uVar5 = 0xfffffffb;
  }
  else {
    iVar6 = 0;
    FUN_ffffff800833a7b8(lVar7);
    FUN_ffffff800806d920(lVar7 + 0x268,&uStack_28);
    while (_DAT_ffffff8008acd5d0 != 0) {
      while( true ) {
        if (_DAT_ffffff8008acd5d8 <= iVar6) goto LAB_ffffff8008341628;
        *(undefined8 *)(lVar1 + 0x18) = 1;
        iVar3 = _DAT_ffffff8008acd5d8;
        lVar2 = _DAT_ffffff8008acd5d0;
        DataMemoryBarrier(2,3);
        if ((*(ulong *)(param_1 + 0x1e0) & 1) == 0) break;
        FUN_ffffff800867fc20();
        if (_DAT_ffffff8008acd5d0 == 0) goto LAB_ffffff8008341628;
      }
      *(undefined8 *)(lVar1 + 0x18) = 0;
      iVar3 = FUN_ffffff800833ace0(lVar4,lVar2 + iVar6,0,iVar3 - iVar6);
      iVar6 = iVar3 + iVar6;
    }
LAB_ffffff8008341628:
    FUN_ffffff800806da00(lVar7 + 0x268,&uStack_28);
    lVar1 = sp_el0;
    *(undefined8 *)(lVar1 + 0x18) = 0;
    FUN_ffffff800833ae80(lVar7);
    FUN_ffffff8008339c30(lVar4);
    uVar5 = 0;
  }
  return uVar5;
}

