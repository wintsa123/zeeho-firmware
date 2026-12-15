// 功能：功能未能确认；函数体调用了 FUN_ffffff80080a9550、FUN_ffffff800867ff68。
// rea decompile_all
// name: FUN_ffffff80080efbd8
// address: 0xffffff80080efbd8
// body: available
// range: 0xffffff80080efbd8-0xffffff80080efc1b inclusive
// range: 0xffffff80080efc20-0xffffff80080efc6b inclusive
// range: 0xffffff80080efc70-0xffffff80080efd2b inclusive
// range: 0xffffff80080efd30-0xffffff80080efd53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80080efbd8(long param_1,char param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long local_10;
  char local_8;
  undefined4 local_4;
  
  if (*(int *)(param_1 + 0x88) == 1) {
    uVar2 = *(uint *)(param_1 + 0x268);
    uVar7 = (ulong)uVar2;
    local_4 = 0;
    if (uVar2 < DAT_ffffff80089bda00) {
      lVar9 = sp_el0;
      *(int *)(lVar9 + 0x10) = *(int *)(lVar9 + 0x10) + 1;
      if ((*(uint *)(param_1 + 0x68) >> 1 & 1) != 0) {
        lVar9 = tpidr_el1;
        uVar4 = *(uint *)(&DAT_ffffff8008978018 + lVar9);
        if (*(short *)((-(ulong)(uVar2 >> 0x1f) & 0xffffffe000000000 | uVar7 << 5) - 0x7ff75608e8)
            != *(short *)((-(ulong)(uVar4 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar4 << 5) -
                         0x7ff75608e8)) {
          uVar4 = uVar2;
        }
        uVar7 = (ulong)uVar4;
      }
      local_10 = param_1;
      local_8 = param_2;
      FUN_ffffff80080a9550(uVar7,FUN_ffffff80080ec040,&local_10,1);
      puVar5 = (undefined8 *)sp_el0;
      iVar3 = *(int *)(puVar5 + 2);
      *(int *)(puVar5 + 2) = iVar3 + -1;
      if ((iVar3 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      return local_4;
    }
  }
  else {
    if (*(int *)(param_1 + 0x88) != 0) {
      return 0;
    }
    lVar9 = *(long *)(param_1 + 0x208);
    uVar6 = FUN_ffffff8008683c10(lVar9 + 8);
    if (*(int *)(lVar9 + 0x80) != 0) {
      lVar8 = FUN_ffffff80080a3b20();
      lVar1 = *(long *)(lVar9 + 0xa8);
      *(long *)(lVar9 + 0xa8) = lVar8;
      *(long *)(lVar9 + 0xa0) = (*(long *)(lVar9 + 0xa0) - lVar1) + lVar8;
    }
    if (param_2 == '\0') {
      FUN_ffffff80080ebbe0();
    }
    else {
      FUN_ffffff80080ebc50(param_1);
    }
    FUN_ffffff8008684008(lVar9 + 8,uVar6);
  }
  return 0;
}

