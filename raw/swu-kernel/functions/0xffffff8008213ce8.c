// 功能：功能未能确认；函数体调用了 FUN_ffffff80082139e8、FUN_ffffff8008212318。
// rea decompile_all
// name: FUN_ffffff8008213ce8
// address: 0xffffff8008213ce8
// body: available
// range: 0xffffff8008213ce8-0xffffff8008213d33 inclusive
// range: 0xffffff8008213d38-0xffffff8008213dd3 inclusive
// range: 0xffffff8008213dd8-0xffffff8008213e17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008213ce8(long param_1,int param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  
  FUN_ffffff8008014090();
  uVar6 = *(ulong *)(param_1 + 0xce0);
  if (uVar6 == 0) {
    iVar5 = FUN_ffffff80082139e8(param_1,0,0);
    if (iVar5 != 0) {
      return (long)iVar5;
    }
    uVar6 = *(ulong *)(param_1 + 0xce0);
  }
  uVar3 = param_2 - *(int *)(param_1 + 0x948);
  uVar8 = *(int *)(param_1 + 0xc74) << 1;
  if (1 < *(int *)(param_1 + 0xc74)) {
    iVar5 = 1;
    do {
      uVar2 = uVar8 & 0x1f;
      uVar8 = uVar8 - 2;
      lVar1 = uVar6 + (long)(int)((int)uVar3 >> uVar2 & 3) * 0x10;
      uVar6 = *(ulong *)(lVar1 + 0x30);
      if (uVar6 == 0) {
        iVar4 = FUN_ffffff80082139e8(param_1);
        if (iVar4 == 0) {
          uVar6 = *(ulong *)(lVar1 + 0x30);
        }
        else {
          uVar6 = (ulong)iVar4;
        }
      }
      iVar5 = iVar5 + 1;
      if (0xfffffffffffff000 < uVar6) {
        return uVar6;
      }
    } while (iVar5 < *(int *)(param_1 + 0xc74));
  }
  uVar7 = *(ulong *)(uVar6 + (long)(int)((int)uVar3 >> (uVar8 & 0x1f) & 3) * 0x10 + 0x30);
  if (uVar7 == 0) {
    uVar7 = FUN_ffffff8008212318(param_1,uVar6);
  }
  if (uVar7 < 0xfffffffffffff001) {
    return uVar7 + ((ulong)uVar3 & 3) * 0x20 + 0x28;
  }
  return uVar7;
}

