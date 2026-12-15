// 功能：功能未能确认；函数体调用了 FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff8008249500
// address: 0xffffff8008249500
// body: available
// range: 0xffffff8008249500-0xffffff80082495d3 inclusive
// range: 0xffffff80082495d8-0xffffff8008249627 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008249500(long param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_1 + 0xc0) == 0) {
    puVar3 = &DAT_ffffff8008782a00;
  }
  else {
    puVar3 = (undefined2 *)(*(long *)(param_1 + 0xc0) + 0xc);
  }
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087a3bc0,param_2,puVar3,*(undefined4 *)(param_1 + 0x44),
             *(undefined8 *)(param_1 + 0x48));
  iVar5 = 0;
  lVar6 = *(long *)(param_1 + 0x68);
  if (lVar6 != 0) {
    uVar4 = *(uint *)(lVar6 + 0x28);
    if ((uVar4 != 0) && (1 < (*(uint *)(lVar6 + 0x18) >> 0x1d) - 2)) {
      uVar2 = *(int *)(*(long *)(lVar6 + 0x60) + (ulong)*(uint *)(lVar6 + 0x2c) * 0x10 + 8) -
              *(int *)(lVar6 + 0x30);
      if (uVar2 < uVar4) {
        uVar4 = uVar2;
      }
    }
    iVar5 = (int)uVar4 >> 9;
  }
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087a3b68,*(undefined8 *)(param_1 + 0x60),*(uint *)(param_1 + 0x58) >> 9,
             iVar5);
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087a3b88,*(undefined8 *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x70),
             *(undefined4 *)(param_1 + 0x58));
  if (*(int *)(param_1 + 0x44) == 2) {
    lVar6 = 0;
    FUN_ffffff80080fcfec(&DAT_ffffff80087a3ba8);
    do {
      puVar1 = (undefined1 *)(*(long *)(param_1 + 0x100) + lVar6);
      lVar6 = lVar6 + 1;
      FUN_ffffff80080fcfec(s__02x_ffffff80087a3bb8,*puVar1);
    } while (lVar6 != 0x10);
    FUN_ffffff80080fcfec(s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
  }
  return;
}

