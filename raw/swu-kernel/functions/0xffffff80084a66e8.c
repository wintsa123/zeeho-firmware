// 功能：功能未能确认；函数体调用了 FUN_ffffff8008150a88、FUN_ffffff8008681820。
// rea decompile_all
// name: FUN_ffffff80084a66e8
// address: 0xffffff80084a66e8
// body: available
// range: 0xffffff80084a66e8-0xffffff80084a6813 inclusive
// range: 0xffffff80084a6818-0xffffff80084a682f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff80084a66e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  lVar3 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1358,0x24000c0,0x1000);
  if (lVar3 == 0) {
    uVar4 = 0xfffffffffffffff4;
  }
  else {
    FUN_ffffff8008681820(&DAT_ffffff8008a670a0);
    puVar5 = DAT_ffffff8008a670c8 + -2;
    if ((undefined8 **)DAT_ffffff8008a670c8 == &DAT_ffffff8008a670c8) {
      lVar6 = 0;
    }
    else {
      lVar6 = 0;
      do {
        while( true ) {
          iVar2 = FUN_ffffff800827cb48
                            (lVar3 + lVar6,0x1000 - lVar6,
                             s_0percpu__failed_to_initialize____ffffff8008794c19 + 0x1f,puVar5[4]);
          if (-1 < (long)iVar2) break;
          puVar1 = puVar5 + 2;
          puVar5 = (undefined8 *)*puVar1 + -2;
          if ((undefined8 **)*puVar1 == &DAT_ffffff8008a670c8) goto LAB_ffffff80084a67c0;
        }
        lVar6 = lVar6 + iVar2;
        if (0x1000 < lVar6) {
          lVar6 = 0x1000;
          break;
        }
        puVar1 = puVar5 + 2;
        puVar5 = (undefined8 *)*puVar1 + -2;
      } while ((undefined8 **)*puVar1 != &DAT_ffffff8008a670c8);
    }
LAB_ffffff80084a67c0:
    FUN_ffffff8008681908(&DAT_ffffff8008a670a0);
    uVar4 = FUN_ffffff8008188440(param_2,param_3,param_4,lVar3,lVar6);
    FUN_ffffff8008151e68(lVar3);
  }
  return uVar4;
}

