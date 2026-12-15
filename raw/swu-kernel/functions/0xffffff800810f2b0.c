// 功能：功能未能确认；可见将 param_3 写入 lVar5 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_ffffff800810f2b0
// address: 0xffffff800810f2b0
// body: available
// range: 0xffffff800810f2b0-0xffffff800810f2eb inclusive
// range: 0xffffff800810f2f0-0xffffff800810f3db inclusive
// range: 0xffffff800810f3e0-0xffffff800810f403 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800810f2b0(long param_1,ulong *param_2,undefined4 param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  undefined1 auStack_30 [48];
  
  uVar7 = (uint)*(undefined8 *)(param_1 + 0x48);
  if ((uVar7 >> 7 & 1) == 0) {
    if ((uVar7 >> 6 & 1) != 0) {
      FUN_ffffff80080e4890(param_1,0);
    }
    if ((uVar7 >> 5 & 1) != 0) {
      return;
    }
    if (((uVar7 >> 8 & 1) != 0) && (cVar3 = FUN_ffffff80080dcdc0(param_1), cVar3 != '\0')) {
      return;
    }
  }
  lVar5 = FUN_ffffff80080dd160(auStack_30,param_1,0x28);
  if (lVar5 == 0) {
    return;
  }
  *(undefined4 *)(lVar5 + 0x18) = param_3;
  lVar6 = DAT_ffffff80087f04b0 >> 0xc;
  *(ulong **)(lVar5 + 8) = param_2;
  *(long *)(lVar5 + 0x10) = (long)(param_2 + lVar6 * 8 + 0x820000000) >> 6;
  puVar1 = param_2;
  if ((param_2[4] & 1) != 0) {
    puVar1 = (ulong *)(param_2[4] - 1);
  }
  uVar7 = 2;
  if ((puVar1[1] & 1) == 0) {
    uVar7 = 4;
  }
  uVar4 = FUN_ffffff800811ee38(param_2);
  puVar1 = param_2;
  if ((param_2[4] & 1) != 0) {
    puVar1 = (ulong *)(param_2[4] - 1);
  }
  puVar2 = param_2;
  if ((param_2[4] & 1) != 0) {
    puVar2 = (ulong *)(param_2[4] - 1);
  }
  *(ulong *)(lVar5 + 0x20) =
       (ulong)((uint)((*param_2 & 0x6000) != 0) << 6 | ((uint)(*puVar2 >> 0x12) & 1) << 5 |
              ((uint)(*puVar1 >> 0x14) & 1) << 4 | ((uint)(*param_2 >> 0x11) & 1) << 3 |
              uVar4 & 0xff | uVar7);
  FUN_ffffff80080df710(auStack_30);
  return;
}

