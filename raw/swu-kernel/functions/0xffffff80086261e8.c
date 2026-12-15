// 功能：功能未能确认；可见将 0 写入 lVar4 偏移 0xf6e 处的操作。
// rea decompile_all
// name: FUN_ffffff80086261e8
// address: 0xffffff80086261e8
// body: available
// range: 0xffffff80086261e8-0xffffff80086262b3 inclusive
// range: 0xffffff80086262b8-0xffffff80086262eb inclusive
// range: 0xffffff80086262f0-0xffffff800862632b inclusive
// range: 0xffffff8008626330-0xffffff80086263a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80086261e8(long *param_1,undefined2 param_2)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_8;
  undefined2 local_7;
  undefined2 local_5;
  undefined1 local_3;
  undefined1 local_2;
  
  FUN_ffffff8008014090();
  lVar4 = *param_1;
  if (((uint)*(undefined8 *)(lVar4 + 0xf08) >> 0xd & 1) != 0) {
    lVar1 = lVar4 + 0x10;
    FUN_ffffff8008681820(lVar1);
    FUN_ffffff8008086b80();
    for (plVar3 = *(long **)(lVar4 + 0xb20); (long *)(lVar4 + 0xb20) != plVar3;
        plVar3 = (long *)*plVar3) {
      if (((plVar3[6] & 0xff00ffff0000U) == 0x800000050000) &&
         (((uint)plVar3[0x14] >> 0x15 & 1) == 0)) {
        FUN_ffffff8008086d88();
        if (plVar3 != (long *)0x0) {
          FUN_ffffff8008681908(lVar1);
          return 0xfffffff0;
        }
        goto LAB_ffffff8008626364;
      }
    }
    FUN_ffffff8008086d88();
LAB_ffffff8008626364:
    if (*(short *)(lVar4 + 0xf6e) != 0) {
      *(undefined2 *)(lVar4 + 0xf6e) = 0;
      FUN_ffffff800803d568(lVar4 + 0xf70);
    }
    FUN_ffffff8008681908(lVar1);
    local_8 = 0;
    FUN_ffffff8008624640(param_1,0x200a,1,&local_8,0);
  }
  if (((uint)*(undefined8 *)(lVar4 + 0xf08) >> 0xe & 1) == 0) {
    iVar2 = FUN_ffffff80086254e0(param_1,1,*(ulong *)(lVar4 + 0xf08) >> 0x12 & 1,&local_11);
  }
  else {
    FUN_ffffff8008624f90(param_1);
    iVar2 = FUN_ffffff80086254e0(param_1,1,*(ulong *)(lVar4 + 0xf08) >> 0x12 & 1,&local_11);
  }
  if (iVar2 < 0) {
    local_11 = 0;
  }
  local_5 = 0x12;
  local_2 = 0;
  local_8 = 1;
  local_7 = param_2;
  local_3 = local_11;
  FUN_ffffff8008624640(param_1,0x200b,7,&local_8,0);
  local_10 = 1;
  local_f = 1;
  FUN_ffffff8008624640(param_1,0x200c,2,&local_10,0);
  return 0;
}

