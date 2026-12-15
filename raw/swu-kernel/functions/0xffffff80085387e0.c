// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_ffffff80085387e0
// address: 0xffffff80085387e0
// body: available
// range: 0xffffff80085387e0-0xffffff800853883b inclusive
// range: 0xffffff8008538840-0xffffff80085388db inclusive
// range: 0xffffff80085388e0-0xffffff800853896b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_ffffff80085387e0(long param_1,long param_2,byte param_3)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  
  FUN_ffffff8008014090();
  bVar1 = *(byte *)(param_1 + 0x13);
  iVar4 = FUN_ffffff80084c3bd0(param_1);
  plVar6 = *(long **)(param_2 + 0x28);
  do {
    while( true ) {
      if ((plVar6 == (long *)0x0) || (lVar3 = (long)(plVar6 + -3), lVar3 == 0)) {
        return 0;
      }
      if (((param_1 != lVar3) && (bVar2 = *(byte *)((long)plVar6 + -5), (bVar2 >> 5 & 1) == 0)) &&
         ((*(int *)(param_1 + 0x14) == 0 ||
          (*(int *)(param_1 + 0x14) == *(int *)((long)plVar6 + -4) ||
           *(int *)((long)plVar6 + -4) == 0)))) break;
LAB_ffffff8008538850:
      plVar6 = (long *)*plVar6;
    }
    if ((((bVar1 & 0xf) != 0) && ((bVar2 & 0xf) != 0)) && (*(char *)((long)plVar6 + -6) != '\n')) {
      if (param_3 == 0) {
LAB_ffffff8008538898:
        if ((*(char *)((long)plVar6 + -6) != '\n') &&
           ((*(int *)((long)plVar6 + -0x14) == 0 ||
            (*(int *)((long)plVar6 + -0x14) == *(int *)(param_1 + 4) || *(int *)(param_1 + 4) == 0))
           )) {
          return 1;
        }
      }
      goto LAB_ffffff8008538850;
    }
    if ((((bVar1 >> 4 & 1) == 0) || ((bVar2 >> 4 & 1) == 0)) ||
       ((*(long *)(param_1 + 0x290) != 0 ||
        ((*(char *)((long)plVar6 + -6) != '\x06' &&
         (iVar5 = FUN_ffffff80084c3bd0(lVar3), iVar4 != iVar5)))))) {
      if (*(int *)((long)plVar6 + -0x14) == 0) {
        return 1;
      }
      if (*(int *)(param_1 + 4) == 0 || *(int *)((long)plVar6 + -0x14) == *(int *)(param_1 + 4)) {
        return 1;
      }
    }
    if (((bVar1 & 0xf) != 0) <= param_3) goto LAB_ffffff8008538850;
    if ((*(byte *)((long)plVar6 + -5) & 0xf) != 0) goto LAB_ffffff8008538898;
    plVar6 = (long *)*plVar6;
  } while( true );
}

