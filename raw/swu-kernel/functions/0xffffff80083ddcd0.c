// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270c30、FUN_ffffff80083da0b8。
// rea decompile_all
// name: FUN_ffffff80083ddcd0
// address: 0xffffff80083ddcd0
// body: available
// range: 0xffffff80083ddcd0-0xffffff80083ddd43 inclusive
// range: 0xffffff80083ddd48-0xffffff80083ddd7b inclusive
// range: 0xffffff80083ddd80-0xffffff80083dddeb inclusive
// range: 0xffffff80083dddf0-0xffffff80083dde23 inclusive
// range: 0xffffff80083dde28-0xffffff80083dde2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083ddcd0(uint param_1,long param_2,int param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  int iVar9;
  
  FUN_ffffff8008014090();
  if (((param_2 == 0) || (iVar3 = FUN_ffffff8008270c30(param_2,0x80), 0x7f < iVar3)) ||
     (0x1f < param_1)) {
    uVar5 = 0xffffffffffffffea;
  }
  else {
    lVar6 = FUN_ffffff80083da0b8(param_1);
    if (lVar6 != 0) {
      lVar1 = lVar6 + 0x738;
      FUN_ffffff8008683b40(lVar1);
      iVar2 = *(int *)(lVar6 + 0x75c);
      if (0 < iVar2) {
        plVar8 = (long *)(lVar6 + 0x330);
        iVar9 = 0;
        do {
          lVar7 = *plVar8;
          plVar8 = plVar8 + 1;
          if (((lVar7 != 0) && (iVar3 == *(int *)(lVar7 + 0x360))) &&
             (iVar4 = FUN_ffffff8008270830(param_2,lVar7 + 0x364), iVar4 == 0)) {
            uVar5 = 0xffffffffffffffed;
            FUN_ffffff8008683fb8(lVar1);
            if ((-1 < iVar9) && (uVar5 = 0xffffffffffffffea, param_3 - 1U < 4)) {
              uVar5 = FUN_ffffff80083dd9c8(param_1,iVar9,param_3);
            }
            goto LAB_ffffff80083dddfc;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 != iVar2);
      }
      uVar5 = 0xffffffffffffffed;
      FUN_ffffff8008683fb8(lVar1);
LAB_ffffff80083dddfc:
      FUN_ffffff80083da158(lVar6);
      return uVar5;
    }
    uVar5 = 0xffffffffffffffed;
  }
  return uVar5;
}

