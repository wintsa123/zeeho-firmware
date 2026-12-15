// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681d60、FUN_ffffff8008683b40。
// rea decompile_all
// name: FUN_ffffff80083e4974
// address: 0xffffff80083e4974
// body: available
// range: 0xffffff80083e4974-0xffffff80083e4977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083e4974(long param_1,int param_2,int param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  
  lVar1 = param_1 + 0x1188;
  FUN_ffffff8008014090();
  lVar2 = param_1 + 0x115c;
  FUN_ffffff8008681d60(lVar1);
  FUN_ffffff8008683b40(lVar2);
  plVar7 = *(long **)(param_1 + 0x11d8);
  plVar5 = (long *)*plVar7;
  while ((long *)(param_1 + 0x11d8) != plVar7) {
    while (((plVar6 = plVar5, param_2 != -1 && (param_2 != (int)plVar7[4])) ||
           ((param_3 != -1 && (param_3 != *(int *)((long)plVar7 + 0x24)))))) {
      plVar5 = (long *)*plVar6;
      plVar7 = plVar6;
      if (plVar6 == (long *)(param_1 + 0x11d8)) goto LAB_ffffff80083e4ac0;
    }
    lVar3 = *plVar7;
    plVar5 = (long *)plVar7[1];
    *(long **)(lVar3 + 8) = plVar5;
    *plVar5 = lVar3;
    *plVar7 = (long)&DAT_dead000000000100;
    plVar7[1] = (long)&DAT_dead000000000200;
    iVar4 = *(int *)(param_1 + 0x11e8) + -1;
    *(int *)(param_1 + 0x11e8) = iVar4;
    if (iVar4 < 0) {
      lVar3 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087c5620,s_ubi_wl_flush_ffffff80086f46c0,0x572,
                 *(undefined4 *)(lVar3 + 0x408));
      FUN_ffffff8008271810();
    }
    FUN_ffffff8008683fb8(lVar2);
    iVar4 = (*(code *)plVar7[2])(param_1,plVar7,0);
    if (iVar4 != 0) {
      FUN_ffffff8008071a08(lVar1);
      return iVar4;
    }
    FUN_ffffff8008683b40(lVar2);
    FUN_ffffff8008683fb8(lVar2);
    FUN_ffffff8008071a08(lVar1);
    FUN_ffffff8008681d60(lVar1);
    FUN_ffffff8008683b40(lVar2);
    plVar7 = *(long **)(param_1 + 0x11d8);
    plVar5 = (long *)*plVar7;
  }
LAB_ffffff80083e4ac0:
  FUN_ffffff8008683fb8(lVar2);
  FUN_ffffff8008071a08(lVar1);
  FUN_ffffff8008681dc8(lVar1);
  FUN_ffffff8008071a58(lVar1);
  return 0;
}

