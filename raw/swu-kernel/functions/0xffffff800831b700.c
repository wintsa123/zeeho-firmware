// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff800831b700
// address: 0xffffff800831b700
// body: available
// range: 0xffffff800831b700-0xffffff800831b78b inclusive
// range: 0xffffff800831b790-0xffffff800831b7bb inclusive
// range: 0xffffff800831b7c0-0xffffff800831b803 inclusive
// range: 0xffffff800831b808-0xffffff800831b823 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800831b700(uint param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  
  FUN_ffffff8008014090();
  uVar1 = *param_2;
  if (param_1 == 0) {
    param_1 = 24000000;
  }
  uVar6 = (uint)param_2[3];
  if (uVar1 == 0x20) {
    uVar5 = (uint)param_2[4];
    uVar8 = (uint)param_2[4];
    if (uVar6 == 0x11) {
      uVar8 = (uint)param_2[5];
      if ((uVar5 == 0) && (uVar8 == 1)) {
        return 0x1588800;
      }
      goto LAB_ffffff800831b75c;
    }
  }
  else {
    if (uVar1 == 0x27) {
      if (uVar6 == 0x13) {
        uVar8 = (uint)param_2[5];
        uVar5 = (uint)param_2[4];
        if (uVar5 != 0) goto LAB_ffffff800831b75c;
        uVar4 = 0x1770000;
      }
      else {
        uVar5 = (uint)param_2[4];
        uVar8 = (uint)param_2[5];
        if ((uVar6 != 4) || (uVar5 != 0)) goto LAB_ffffff800831b75c;
        uVar4 = 0x5dc0000;
      }
      if (uVar8 == 1) {
        return uVar4;
      }
      goto LAB_ffffff800831b75c;
    }
    uVar2 = param_2[4];
    uVar5 = (uint)uVar2;
    uVar8 = (uint)uVar2;
    if ((uVar1 == 0x15) && (uVar6 == 2)) {
      uVar8 = (uint)param_2[5];
      if ((uVar5 == 0) && (uVar8 == 1)) {
        return 0x5622000;
      }
      goto LAB_ffffff800831b75c;
    }
  }
  uVar5 = uVar8;
  uVar8 = (uint)param_2[5];
LAB_ffffff800831b75c:
  iVar3 = (uVar6 + 1) * 4;
  iVar3 = iVar3 + uVar5 * iVar3;
  uVar7 = (ulong)(int)(iVar3 + uVar8 * iVar3);
  uVar4 = 0;
  if (uVar7 != 0) {
    uVar4 = ((long)(int)(uVar1 + 1) * (ulong)param_1) / uVar7;
  }
  return uVar4;
}

