// 功能：功能未能确认；函数体调用了 FUN_ffffff80083dce98、FUN_ffffff8008681820。
// rea decompile_all
// name: FUN_ffffff80083d9f58
// address: 0xffffff80083d9f58
// body: available
// range: 0xffffff80083d9f58-0xffffff80083da04f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083d9f58(long param_1,int param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  int iVar4;
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [72];
  
  FUN_ffffff8008014090();
  FUN_ffffff80083dce98(param_1,auStack_68);
  FUN_ffffff8008681820(param_1 + 0x770);
  iVar1 = *(int *)(param_1 + 0x75c);
  if (iVar1 < 1) {
    iVar4 = 0;
  }
  else {
    plVar3 = (long *)(param_1 + 0x330);
    iVar4 = 0;
    iVar2 = 0;
    do {
      if (*plVar3 != 0) {
        FUN_ffffff80083ddf68(param_1,*plVar3,auStack_48);
        if (param_3 == (undefined8 *)0x0) {
          FUN_ffffff8008045050(&DAT_ffffff8008a59ab0,(long)param_2,auStack_68);
        }
        else {
          (*(code *)*param_3)(param_3,(long)param_2,auStack_68);
        }
        iVar1 = *(int *)(param_1 + 0x75c);
        iVar4 = iVar4 + 1;
      }
      iVar2 = iVar2 + 1;
      plVar3 = plVar3 + 1;
    } while (iVar2 < iVar1);
  }
  FUN_ffffff8008681908(param_1 + 0x770);
  return iVar4;
}

