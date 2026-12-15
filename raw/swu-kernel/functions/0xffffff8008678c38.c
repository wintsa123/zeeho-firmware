// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008678c38
// address: 0xffffff8008678c38
// body: available
// range: 0xffffff8008678c38-0xffffff8008678c8b inclusive
// range: 0xffffff8008678c90-0xffffff8008678ccb inclusive
// range: 0xffffff8008678cd0-0xffffff8008678d1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008678c38(undefined8 param_1,undefined8 param_2,undefined4 *param_3)

{
  uint uVar1;
  uint *puVar2;
  char *pcVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 extraout_x8;
  undefined8 uVar9;
  undefined8 extraout_x8_00;
  undefined8 extraout_x8_01;
  undefined4 *extraout_x9;
  uint *extraout_x9_00;
  int extraout_w10;
  int extraout_w10_00;
  int extraout_w10_01;
  int iVar10;
  
  *param_3 = 0xfffffff8;
  puVar2 = (uint *)FUN_ffffff8008678bc0(param_1,param_1,param_2,4);
  if (puVar2 != (uint *)0x0) {
    uVar6 = extraout_w10 + 4;
    uVar7 = (ulong)uVar6;
    uVar1 = (*puVar2 & 0xff00ff00) >> 8 | (*puVar2 & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    uVar8 = (ulong)uVar1;
    *extraout_x9 = 0xfffffff5;
    uVar9 = extraout_x8;
    iVar10 = extraout_w10;
    switch(uVar1) {
    case 1:
      do {
        uVar5 = uVar7 & 0xffffffff;
        uVar7 = (ulong)((int)uVar7 + 1);
        pcVar3 = (char *)FUN_ffffff8008678bc0(uVar9,uVar5);
        uVar6 = (uint)uVar7;
        if (pcVar3 == (char *)0x0) {
          return 9;
        }
        uVar9 = extraout_x8_00;
        iVar10 = extraout_w10_00;
      } while (*pcVar3 != '\0');
      break;
    case 2:
    case 4:
    case 9:
      break;
    case 3:
      puVar2 = (uint *)FUN_ffffff8008678bc0(extraout_x8,uVar7,4);
      if (puVar2 == (uint *)0x0) {
        return 9;
      }
      uVar6 = (*puVar2 & 0xff00ff00) >> 8 | (*puVar2 & 0xff00ff) << 8;
      uVar6 = extraout_w10_01 + 0xc + (uVar6 >> 0x10 | uVar6 << 0x10);
      uVar9 = extraout_x8_01;
      iVar10 = extraout_w10_01;
      break;
    default:
      goto switchD_ffffff8008678ca4_caseD_5;
    }
    lVar4 = FUN_ffffff8008678bc0(uVar9,iVar10,uVar6 - iVar10);
    if (lVar4 != 0) {
      *extraout_x9_00 = uVar6 + 3 & 0xfffffffc;
      return uVar8 & 0xffffffff;
    }
  }
switchD_ffffff8008678ca4_caseD_5:
  return 9;
}

