// 功能：功能未能确认；检查条件 *param_3 < 1。
// rea decompile_all
// name: FUN_ffffff8008201fd0
// address: 0xffffff8008201fd0
// body: available
// range: 0xffffff8008201fd0-0xffffff800820201b inclusive
// range: 0xffffff8008202020-0xffffff8008202053 inclusive
// range: 0xffffff8008202058-0xffffff800820207b inclusive
// range: 0xffffff8008202080-0xffffff80082020bb inclusive
// range: 0xffffff80082020c0-0xffffff80082020e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008201fd0(undefined8 param_1,ulong *param_2,int *param_3)

{
  int iVar1;
  ulong uVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong *puVar5;
  
  FUN_ffffff8008014090();
  if (*param_3 < 1) {
    puVar5 = (ulong *)*param_2;
    do {
      puVar3 = (ulong *)*puVar5;
      if (puVar3 == (ulong *)0x0) {
        return 0xfffffffe;
      }
      iVar1 = (int)puVar5[5] + -1;
      puVar5 = puVar3;
    } while (iVar1 < 0);
    uVar4 = (puVar3 + ((long)iVar1 + 2) * 4)[1];
    if (uVar4 == 0) {
      uVar4 = FUN_ffffff800821d358(param_1,puVar3 + ((long)iVar1 + 2) * 4,puVar3);
    }
    uVar2 = uVar4 & 0xffffffff;
    while (uVar4 < 0xfffffffffffff001) {
      if (*(int *)(uVar4 + 0x20) == 0) {
        iVar1 = *(int *)(uVar4 + 0x24);
        *param_2 = uVar4;
        *param_3 = iVar1 + -1;
        return 0;
      }
      uVar2 = *(ulong *)(uVar4 + ((long)(*(int *)(uVar4 + 0x24) + -1) + 2) * 0x20 + 8);
      uVar4 = uVar2;
      if (uVar2 == 0) {
        uVar2 = FUN_ffffff800821d358(param_1);
        uVar4 = uVar2;
      }
    }
  }
  else {
    uVar2 = 0;
    *param_3 = *param_3 + -1;
  }
  return uVar2;
}

