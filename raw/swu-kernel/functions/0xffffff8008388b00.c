// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683c10、FUN_ffffff8008099b58。
// rea decompile_all
// name: FUN_ffffff8008388b00
// address: 0xffffff8008388b00
// body: available
// range: 0xffffff8008388b00-0xffffff8008388bf3 inclusive
// range: 0xffffff8008388bf8-0xffffff8008388c43 inclusive
// range: 0xffffff8008388c48-0xffffff8008388c67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008388b00(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  uVar1 = FUN_ffffff8008683c10(param_2 + 3);
  lVar6 = param_2[0xc];
  lVar5 = param_2[0xd];
  lVar8 = param_2[0x10];
  uVar7 = param_2[0x12];
  if ((*(byte *)(param_2 + 0x16) & 1) == 0) {
    lVar3 = param_2[0xe];
    lVar4 = 0;
  }
  else {
    lVar2 = FUN_ffffff8008099b58();
    lVar3 = param_2[0xe];
    lVar4 = lVar2 - lVar3;
    lVar6 = lVar6 + lVar4;
    if (lVar5 < lVar4) {
      lVar5 = lVar4;
    }
    if ((*(byte *)(param_2 + 0x16) >> 1 & 1) == 0) {
      lVar4 = lVar4 / 1000000;
    }
    else {
      lVar4 = lVar4 / 1000000;
      lVar8 = lVar8 + (lVar2 - param_2[0xf]);
    }
  }
  FUN_ffffff8008184a18
            (param_1,s___32s__lu__lu__lu__lu__lld__lld___ffffff80087b9868,*param_2,uVar7,
             param_2[0x11],param_2[0x15],param_2[0x14],lVar4,lVar6 / 1000000,lVar5 / 1000000,
             lVar3 / 1000000,lVar8 / 1000000);
  FUN_ffffff8008684008(param_2 + 3,uVar1);
  return 0;
}

