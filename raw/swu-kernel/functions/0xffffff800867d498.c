// 功能：功能未能确认；检查 param_2 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800867d498
// address: 0xffffff800867d498
// body: available
// range: 0xffffff800867d498-0xffffff800867d697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800867d498(ulong *param_1,ulong param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar9;
  ulong *puVar8;
  ulong *puVar10;
  
  puVar10 = (ulong *)((long)param_1 + (param_2 & 0xfffffffffffffff8));
  uVar2 = param_3[1] ^ 0x7465646279746573;
  uVar1 = param_2 << 0x38;
  uVar3 = param_3[1] ^ 0x646f72616e646f6d;
  uVar7 = *param_3 ^ 0x6c7967656e657261;
  uVar6 = *param_3 ^ 0x736f6d6570736575;
  if (param_1 != puVar10) {
    puVar8 = param_1;
    do {
      puVar9 = puVar8 + 1;
      uVar6 = uVar6 + uVar3;
      uVar2 = *puVar8 ^ uVar2;
      uVar4 = uVar6 ^ (uVar3 >> 0x33 | uVar3 << 0xd);
      uVar3 = uVar4 + uVar2 + uVar7;
      uVar7 = uVar2 + uVar7 ^ (uVar2 >> 0x30 | uVar2 << 0x10);
      uVar2 = uVar7 + (uVar6 >> 0x20 | uVar6 << 0x20);
      uVar5 = uVar3 ^ (uVar4 >> 0x2f | uVar4 << 0x11);
      uVar6 = uVar2 + uVar5;
      uVar2 = uVar2 ^ (uVar7 >> 0x2b | uVar7 << 0x15);
      uVar4 = uVar2 + (uVar3 >> 0x20 | uVar3 << 0x20);
      uVar3 = uVar6 ^ (uVar5 >> 0x33 | uVar5 << 0xd);
      uVar7 = uVar3 + uVar4;
      uVar4 = uVar4 ^ (uVar2 >> 0x30 | uVar2 << 0x10);
      uVar2 = uVar4 + (uVar6 >> 0x20 | uVar6 << 0x20);
      uVar3 = uVar7 ^ (uVar3 >> 0x2f | uVar3 << 0x11);
      uVar7 = uVar7 >> 0x20 | uVar7 << 0x20;
      uVar6 = uVar2 ^ *puVar8;
      uVar2 = uVar2 ^ (uVar4 >> 0x2b | uVar4 << 0x15);
      puVar8 = puVar9;
    } while (puVar10 != puVar9);
    puVar10 = (ulong *)((long)param_1 +
                       ((long)puVar10 - (long)(param_1 + 1) & 0xfffffffffffffff8U) + 8);
  }
  if ((param_2 & 7) != 0) {
    uVar1 = uVar1 | *puVar10 & (-1L << (((uint)param_2 & 7) << 3) ^ 0xffffffffffffffffU);
  }
  uVar2 = uVar1 ^ uVar2;
  uVar6 = uVar6 + uVar3;
  uVar4 = uVar6 ^ (uVar3 >> 0x33 | uVar3 << 0xd);
  uVar3 = uVar2 + uVar7 ^ (uVar2 >> 0x30 | uVar2 << 0x10);
  uVar2 = uVar4 + uVar2 + uVar7;
  uVar6 = (uVar6 >> 0x20 | uVar6 << 0x20) + uVar3;
  uVar7 = uVar2 ^ (uVar4 >> 0x2f | uVar4 << 0x11);
  uVar3 = uVar6 ^ (uVar3 >> 0x2b | uVar3 << 0x15);
  uVar6 = uVar6 + uVar7;
  uVar2 = (uVar2 >> 0x20 | uVar2 << 0x20) + uVar3;
  uVar7 = uVar6 ^ (uVar7 >> 0x33 | uVar7 << 0xd);
  uVar3 = uVar2 ^ (uVar3 >> 0x30 | uVar3 << 0x10);
  uVar2 = uVar7 + uVar2;
  uVar6 = (uVar6 >> 0x20 | uVar6 << 0x20) + uVar3;
  uVar7 = uVar2 ^ (uVar7 >> 0x2f | uVar7 << 0x11);
  uVar3 = uVar6 ^ (uVar3 >> 0x2b | uVar3 << 0x15);
  uVar6 = uVar7 + (uVar1 ^ uVar6);
  uVar2 = uVar3 + ((uVar2 >> 0x20 | uVar2 << 0x20) ^ 0xff);
  uVar7 = uVar6 ^ (uVar7 >> 0x33 | uVar7 << 0xd);
  uVar1 = uVar7 + uVar2;
  uVar2 = uVar2 ^ (uVar3 >> 0x30 | uVar3 << 0x10);
  uVar6 = (uVar6 >> 0x20 | uVar6 << 0x20) + uVar2;
  uVar7 = uVar1 ^ (uVar7 >> 0x2f | uVar7 << 0x11);
  uVar3 = uVar6 + uVar7;
  uVar6 = uVar6 ^ (uVar2 >> 0x2b | uVar2 << 0x15);
  uVar2 = (uVar1 >> 0x20 | uVar1 << 0x20) + uVar6;
  uVar7 = uVar3 ^ (uVar7 >> 0x33 | uVar7 << 0xd);
  uVar1 = uVar2 ^ (uVar6 >> 0x30 | uVar6 << 0x10);
  uVar2 = uVar7 + uVar2;
  uVar6 = (uVar3 >> 0x20 | uVar3 << 0x20) + uVar1;
  uVar3 = uVar2 ^ (uVar7 >> 0x2f | uVar7 << 0x11);
  uVar1 = uVar6 ^ (uVar1 >> 0x2b | uVar1 << 0x15);
  uVar6 = uVar6 + uVar3;
  uVar2 = (uVar2 >> 0x20 | uVar2 << 0x20) + uVar1;
  uVar3 = uVar6 ^ (uVar3 >> 0x33 | uVar3 << 0xd);
  uVar1 = uVar2 ^ (uVar1 >> 0x30 | uVar1 << 0x10);
  uVar2 = uVar3 + uVar2;
  uVar6 = (uVar6 >> 0x20 | uVar6 << 0x20) + uVar1;
  uVar3 = uVar2 ^ (uVar3 >> 0x2f | uVar3 << 0x11);
  uVar1 = uVar6 ^ (uVar1 >> 0x2b | uVar1 << 0x15);
  uVar2 = (uVar2 >> 0x20 | uVar2 << 0x20) + uVar1;
  uVar3 = uVar6 + uVar3 ^ (uVar3 >> 0x33 | uVar3 << 0xd);
  uVar6 = uVar3 + uVar2;
  uVar2 = uVar2 ^ (uVar1 >> 0x30 | uVar1 << 0x10);
  return uVar6 ^ (uVar2 >> 0x2b | uVar2 << 0x15) ^
         (uVar6 >> 0x20 | uVar6 << 0x20) ^ (uVar3 >> 0x2f | uVar3 << 0x11);
}

