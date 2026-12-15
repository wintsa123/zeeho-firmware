// 功能：功能未能确认；检查 param_1[2] 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800849eb00
// address: 0xffffff800849eb00
// body: available
// range: 0xffffff800849eb00-0xffffff800849ebcb inclusive
// range: 0xffffff800849ebd0-0xffffff800849ec8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800849eb00(uint *param_1,uint *param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  FUN_ffffff8008014090();
  if ((((byte)param_1[2] >> 3 & 1) != 0) || (((byte)param_2[2] >> 3 & 1) != 0)) {
    *(byte *)(param_4 + 2) = *(byte *)(param_4 + 2) | 8;
    return;
  }
  bVar3 = *(byte *)(param_4 + 2) & 0xf7;
  *(byte *)(param_4 + 2) = bVar3;
  if (param_3 == 0) {
    *param_4 = 0xffffffff;
    if ((param_1[2] & 1) == 0) goto LAB_ffffff800849eb58;
    *(byte *)(param_4 + 2) = bVar3 | 1;
LAB_ffffff800849eb6c:
    param_4[1] = 0xffffffff;
  }
  else {
    uVar1 = *param_2;
    uVar5 = (ulong)param_3;
    uVar2 = *param_1;
    uVar4 = 0;
    if (uVar5 != 0) {
      uVar4 = ((ulong)uVar2 * (ulong)uVar1) / uVar5;
    }
    if (uVar4 < 0xffffffff) {
      *param_4 = (int)uVar4;
      if (((ulong)uVar2 * (ulong)uVar1 == uVar4 * uVar5) && ((param_1[2] & 1) == 0)) {
LAB_ffffff800849eb58:
        *(byte *)(param_4 + 2) = *(byte *)(param_4 + 2) & 0xfe | (byte)param_2[2] & 1;
        if (param_3 == 0) goto LAB_ffffff800849eb6c;
        goto LAB_ffffff800849ec58;
      }
      *(byte *)(param_4 + 2) = bVar3 | 1;
      uVar4 = (ulong)param_1[1] * (ulong)param_2[1];
    }
    else {
      *param_4 = 0xffffffff;
      if ((param_1[2] & 1) == 0) goto LAB_ffffff800849eb58;
      *(byte *)(param_4 + 2) = bVar3 | 1;
LAB_ffffff800849ec58:
      uVar4 = (ulong)param_1[1] * (ulong)param_2[1];
    }
    uVar6 = (ulong)param_3;
    uVar5 = 0;
    if (uVar6 != 0) {
      uVar5 = uVar4 / uVar6;
    }
    if (0xfffffffe < uVar5) goto LAB_ffffff800849eb6c;
    if (uVar4 != uVar5 * uVar6) {
      param_4[1] = (int)uVar5 + 1;
      *(byte *)(param_4 + 2) = *(byte *)(param_4 + 2) | 2;
      goto LAB_ffffff800849eb94;
    }
    param_4[1] = (int)uVar5;
  }
  bVar3 = 1;
  if (((byte)param_1[2] >> 1 & 1) == 0) {
    bVar3 = (byte)param_2[2] >> 1 & 1;
  }
  *(byte *)(param_4 + 2) = *(byte *)(param_4 + 2) & 0xfc | *(byte *)(param_4 + 2) & 1 | bVar3 << 1;
LAB_ffffff800849eb94:
  *(byte *)(param_4 + 2) = *(byte *)(param_4 + 2) & 0xfb;
  return;
}

