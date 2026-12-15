// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683c10、FUN_ffffff8008684008。
// rea decompile_all
// name: FUN_ffffff80081a7b74
// address: 0xffffff80081a7b74
// body: available
// range: 0xffffff80081a7b74-0xffffff80081a7b77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_ffffff80081a7b74(long *param_1,code *param_2,undefined8 param_3,long param_4,long param_5)

{
  long *plVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  int iVar6;
  long *plStack_20;
  long *plStack_18;
  long lStack_10;
  long lStack_8;
  
  plVar1 = param_1 + 2;
  FUN_ffffff8008014090();
  uVar3 = FUN_ffffff8008683c10(plVar1);
  plVar4 = (long *)*param_1;
  if (param_1 == plVar4) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    plVar5 = plVar4;
    do {
      if (plVar5[3] == param_5) {
        iVar6 = iVar6 + 1;
        if ((plVar5[2] == param_4) || (4 < iVar6)) {
          uVar2 = 0xffffffff;
          goto LAB_ffffff80081a7c6c;
        }
      }
      plVar5 = (long *)*plVar5;
    } while (param_1 != plVar5);
  }
  plVar4[1] = (long)&plStack_20;
  *param_1 = (long)&plStack_20;
  plStack_20 = plVar4;
  plStack_18 = param_1;
  lStack_10 = param_4;
  lStack_8 = param_5;
  FUN_ffffff8008684008(plVar1,uVar3);
  uVar2 = (*param_2)(param_3,param_4,iVar6);
  uVar3 = FUN_ffffff8008683c10(plVar1);
  plStack_20[1] = (long)plStack_18;
  *plStack_18 = (long)plStack_20;
  plStack_20 = (long *)&DAT_dead000000000100;
  plStack_18 = (long *)&DAT_dead000000000200;
LAB_ffffff80081a7c6c:
  FUN_ffffff8008684008(plVar1,uVar3);
  return uVar2;
}

