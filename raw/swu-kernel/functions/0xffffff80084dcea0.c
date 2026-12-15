// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683b40、FUN_ffffff80084c9b70。
// rea decompile_all
// name: FUN_ffffff80084dcea0
// address: 0xffffff80084dcea0
// body: available
// range: 0xffffff80084dcea0-0xffffff80084dcf03 inclusive
// range: 0xffffff80084dcf08-0xffffff80084dd013 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084dcea0(void)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  
  FUN_ffffff8008014090();
  lVar2 = sp_el0;
  *(int *)(lVar2 + 0x10) = *(int *)(lVar2 + 0x10) + 0x200;
  lVar2 = tpidr_el1;
  uVar3 = daif;
  daif = uVar3 | 0x80;
  FUN_ffffff8008683b40(&DAT_ffffff800898494c + lVar2);
  plVar5 = *(long **)(&DAT_ffffff8008984938 + lVar2);
  plVar6 = (long *)*plVar5;
  if (plVar5 != (long *)(&DAT_ffffff8008984938 + lVar2)) {
    while( true ) {
      if (*(char *)(plVar5[4] + 0x488) == '\x02') {
        *(int *)(&DAT_ffffff8008984948 + lVar2) = *(int *)(&DAT_ffffff8008984948 + lVar2) + -1;
        lVar1 = *plVar5;
        plVar7 = (long *)plVar5[1];
        *plVar5 = 0;
        plVar5[1] = 0;
        *(long **)(lVar1 + 8) = plVar7;
        *plVar7 = lVar1;
        FUN_ffffff80084c9b70(plVar5);
        *(int *)(&DAT_ffffff8008984880 + lVar2) = *(int *)(&DAT_ffffff8008984880 + lVar2) + 1;
        plVar7 = (long *)*plVar6;
      }
      else {
        plVar7 = (long *)*plVar6;
      }
      if ((long *)(&DAT_ffffff8008984938 + lVar2) == plVar6) break;
      plVar5 = plVar6;
      plVar6 = plVar7;
    }
  }
  FUN_ffffff8008683fb8(&DAT_ffffff800898494c + lVar2);
  uVar3 = daif;
  daif = uVar3 & 0xffffffffffffff7f;
  plVar7 = (long *)(&DAT_ffffff8008984810 + lVar2);
  plVar5 = (long *)*plVar7;
  plVar6 = (long *)*plVar5;
  if (plVar5 != plVar7) {
    while( true ) {
      if (*(char *)(plVar5[4] + 0x488) == '\x02') {
        *(int *)(&DAT_ffffff8008984820 + lVar2) = *(int *)(&DAT_ffffff8008984820 + lVar2) + -1;
        lVar1 = *plVar5;
        plVar4 = (long *)plVar5[1];
        *plVar5 = 0;
        plVar5[1] = 0;
        *(long **)(lVar1 + 8) = plVar4;
        *plVar4 = lVar1;
        FUN_ffffff80084c9b70(plVar5);
        *(int *)(&DAT_ffffff8008984880 + lVar2) = *(int *)(&DAT_ffffff8008984880 + lVar2) + 1;
        plVar4 = (long *)*plVar6;
      }
      else {
        plVar4 = (long *)*plVar6;
      }
      if (plVar7 == plVar6) break;
      plVar5 = plVar6;
      plVar6 = plVar4;
    }
  }
  FUN_ffffff8008026538(0xffffff80084dcff4,0x200);
  return;
}

