// 功能：功能未能确认；函数体调用了 FUN_ffffff80084f33e8、FUN_ffffff8008086b80。
// rea decompile_all
// name: FUN_ffffff80085db4c4
// address: 0xffffff80085db4c4
// body: available
// range: 0xffffff80085db4c4-0xffffff80085db5d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085db4c4(long param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  undefined8 ***local_10;
  undefined8 ***pppuStack_8;
  
  FUN_ffffff8008014090();
  local_10 = &local_10;
  pppuStack_8 = &local_10;
  FUN_ffffff80084f33e8();
  iVar1 = DAT_ffffff80089c3aa0;
  FUN_ffffff8008086b80();
  lVar3 = *(long *)(*(long *)(param_1 + 0x1190) + (long)(iVar1 + -1) * 8 + 0x18);
  FUN_ffffff8008086d88();
  plVar5 = *(long **)(param_1 + 0x120);
  plVar2 = (long *)**(long **)(param_1 + 0x120);
  while ((long *)(param_1 + 0x120) != plVar5) {
    if ((undefined *)plVar5[0xe8] == &DAT_ffffff80089c3990) {
      FUN_ffffff80084e1d50(plVar5 + -10,&local_10);
    }
    plVar5 = plVar2;
    plVar2 = (long *)*plVar2;
  }
  plVar5 = (long *)(lVar3 + 400);
  do {
    lVar4 = 0;
    do {
      for (plVar2 = *(long **)(*plVar5 + lVar4); plVar2 != (long *)0x0; plVar2 = (long *)*plVar2) {
        if (param_1 != *(long *)(plVar2[3] + 0x498)) {
          FUN_ffffff80084e1d50(plVar2[3],&local_10);
        }
      }
      lVar4 = lVar4 + 8;
    } while (lVar4 != 0x80);
    plVar5 = plVar5 + 1;
  } while (plVar5 != (long *)(lVar3 + 0x1a8));
  FUN_ffffff80084dea28(&local_10);
  FUN_ffffff80084f3410();
  return;
}

