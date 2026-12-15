// 功能：功能未能确认；可见返回表达式 uVar1 - uVar6。
// rea decompile_all
// name: FUN_ffffff80082825b8
// address: 0xffffff80082825b8
// body: available
// range: 0xffffff80082825b8-0xffffff8008282613 inclusive
// range: 0xffffff8008282618-0xffffff80082826cb inclusive
// range: 0xffffff80082826d0-0xffffff8008282733 inclusive
// range: 0xffffff8008282738-0xffffff800828274b inclusive
// range: 0xffffff8008282750-0xffffff80082827af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80082825b8(long param_1,ulong param_2,uint *param_3,long *param_4)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  
  lVar2 = *(long *)(param_1 + 0x18);
  uVar1 = *(ulong *)(param_1 + 0x10);
  if (param_2 < *(ulong *)(param_1 + 0x10)) {
    uVar1 = param_2;
  }
  if (uVar1 == 0) {
    return 0;
  }
  lVar4 = *(long *)(param_1 + 8);
  uVar5 = *(uint *)(param_1 + 0x20);
  if (lVar4 != 0) {
    lVar3 = (long)(int)uVar5 * 0x28;
    if (*(undefined **)(*(long *)(lVar2 + 0x80) + lVar3 + 0x10) == &DAT_ffffff80086aabc0 &&
        lVar4 != 0x1000) {
      *param_3 = uVar5;
      uVar6 = lVar4 + -0x1000 + uVar1;
      *param_4 = lVar4;
      if ((long)uVar6 < 1) {
        lVar3 = *(long *)(lVar2 + 0x80) + lVar3;
        *(int *)(lVar3 + 0xc) = *(int *)(lVar3 + 0xc) + (int)uVar1;
        return uVar1;
      }
      *(undefined4 *)(*(long *)(lVar2 + 0x80) + lVar3 + 0xc) = 0x1000;
      uVar5 = *(int *)(lVar2 + 0x48) - 1U & uVar5 + 1;
      goto LAB_ffffff8008282670;
    }
    uVar5 = *(int *)(lVar2 + 0x48) - 1U & uVar5 + 1;
  }
  *param_3 = uVar5;
  *param_4 = 0;
  uVar6 = uVar1;
LAB_ffffff8008282670:
  while ((*(uint *)(lVar2 + 0x44) != uVar5 || (*(int *)(lVar2 + 0x40) == 0))) {
    lVar4 = FUN_ffffff8008108e18(0x24200c0,0,&DAT_ffffff8008a86a00,0);
    lVar3 = (long)(int)uVar5 * 0x28;
    if (lVar4 == 0) break;
    *(int *)(lVar2 + 0x40) = *(int *)(lVar2 + 0x40) + 1;
    *(undefined **)(*(long *)(lVar2 + 0x80) + lVar3 + 0x10) = &DAT_ffffff80086aabc0;
    *(undefined4 *)(*(long *)(lVar2 + 0x80) + lVar3 + 0x18) = 0;
    *(long *)(*(long *)(lVar2 + 0x80) + lVar3) = lVar4;
    *(undefined4 *)(*(long *)(lVar2 + 0x80) + lVar3 + 8) = 0;
    if (uVar6 < 0x1001) {
      *(int *)(*(long *)(lVar2 + 0x80) + lVar3 + 0xc) = (int)uVar6;
      return uVar1;
    }
    *(undefined4 *)(*(long *)(lVar2 + 0x80) + lVar3 + 0xc) = 0x1000;
    uVar5 = *(int *)(lVar2 + 0x48) - 1U & uVar5 + 1;
    uVar6 = uVar6 - 0x1000;
  }
  return uVar1 - uVar6;
}

