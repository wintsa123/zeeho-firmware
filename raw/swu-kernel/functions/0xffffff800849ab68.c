// 功能：功能未能确认；检查 uVar4 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800849ab68
// address: 0xffffff800849ab68
// body: available
// range: 0xffffff800849ab68-0xffffff800849ace3 inclusive
// range: 0xffffff800849ace8-0xffffff800849ad13 inclusive
// range: 0xffffff800849ad18-0xffffff800849ad27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800849ab68(uint *param_1,uint *param_2)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  
  FUN_ffffff8008014090();
  bVar2 = (byte)param_1[2];
  if ((bVar2 >> 3 & 1) != 0) {
    return 0xffffffea;
  }
  uVar4 = *param_1;
  uVar6 = *param_2;
  if (uVar4 < uVar6) {
    *param_1 = uVar6;
    uVar5 = param_1[1];
    uVar7 = 1;
    *(byte *)(param_1 + 2) = bVar2 & 0xfe | (byte)param_2[2] & 1;
    uVar1 = param_2[1];
    bVar3 = uVar5 == uVar1;
    if (uVar5 <= uVar1) goto LAB_ffffff800849ac48;
LAB_ffffff800849abb4:
    uVar5 = uVar1;
    param_1[1] = uVar5;
    uVar7 = 1;
    bVar2 = (byte)param_1[2] & 0xfc | (byte)param_1[2] & 1 | ((byte)param_2[2] >> 1 & 1) << 1;
    *(byte *)(param_1 + 2) = bVar2;
    uVar4 = (uint)bVar2;
LAB_ffffff800849abd8:
    if ((uVar4 >> 2 & 1) != 0) goto LAB_ffffff800849ac70;
LAB_ffffff800849abdc:
    if (((byte)param_2[2] >> 2 & 1) != 0) {
      uVar7 = 1;
      bVar2 = (byte)param_1[2] | 4;
      *(byte *)(param_1 + 2) = bVar2;
      uVar4 = (uint)bVar2;
      goto LAB_ffffff800849ac70;
    }
    if ((uVar4 & 3) != 0) goto LAB_ffffff800849aca4;
    if (uVar6 != uVar5) {
      if (uVar6 < uVar5) {
        return uVar7;
      }
      goto LAB_ffffff800849acac;
    }
    *(byte *)(param_1 + 2) = (byte)param_1[2] | 4;
  }
  else {
    uVar7 = 0;
    if (((uVar4 == uVar6) && ((bVar2 & 1) == 0)) && ((param_2[2] & 1) != 0)) {
      uVar7 = 1;
      *(byte *)(param_1 + 2) = bVar2 | 1;
    }
    uVar5 = param_1[1];
    uVar1 = param_2[1];
    bVar3 = uVar5 == uVar1;
    uVar6 = uVar4;
    if (uVar1 < uVar5) goto LAB_ffffff800849abb4;
LAB_ffffff800849ac48:
    bVar2 = (byte)param_1[2];
    uVar4 = (uint)bVar2;
    if (((!bVar3) || ((bVar2 >> 1 & 1) != 0)) || (((byte)param_2[2] >> 1 & 1) == 0))
    goto LAB_ffffff800849abd8;
    uVar4 = bVar2 | 2;
    uVar7 = 1;
    *(char *)(param_1 + 2) = (char)uVar4;
    if ((bVar2 >> 2 & 1) == 0) goto LAB_ffffff800849abdc;
LAB_ffffff800849ac70:
    if ((uVar4 & 1) != 0) {
      uVar6 = uVar6 + 1;
      *param_1 = uVar6;
      *(byte *)(param_1 + 2) = (byte)param_1[2] & 0xfe;
    }
    if (((byte)param_1[2] >> 1 & 1) != 0) {
      uVar5 = uVar5 - 1;
      *(byte *)(param_1 + 2) = (byte)param_1[2] & 0xfd;
      param_1[1] = uVar5;
    }
LAB_ffffff800849aca4:
    if (uVar5 < uVar6) goto LAB_ffffff800849acac;
    if (uVar5 != uVar6) {
      return uVar7;
    }
  }
  if ((param_1[2] & 3) == 0) {
    return uVar7;
  }
LAB_ffffff800849acac:
  *(byte *)(param_1 + 2) = (byte)param_1[2] | 8;
  return 0xffffffea;
}

