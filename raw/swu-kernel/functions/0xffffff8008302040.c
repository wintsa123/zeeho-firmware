// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_ffffff8008302040
// address: 0xffffff8008302040
// body: available
// range: 0xffffff8008302040-0xffffff800830212b inclusive
// range: 0xffffff8008302130-0xffffff80083022fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff8008302040
          (uint param_1,ulong param_2,int param_3,ulong param_4,undefined4 *param_5,int param_6)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  ulong uVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int local_20 [8];
  
  param_2 = param_2 & 0xffffffff;
  FUN_ffffff8008014090();
  uVar6 = (ulong)param_1;
  lVar1 = uVar6 * 0x198 + param_2 * 0x88;
  lVar2 = lVar1 + -0x7ff7534480;
  pbVar5 = *(byte **)(lVar1 + -0x7ff7534458);
  pbVar8 = *(byte **)(lVar1 + -0x7ff7534428);
  if (param_3 == 0) {
    uVar7 = param_5[1];
    if ((uVar7 == 0) || (param_6 != 0)) {
LAB_ffffff80083020b0:
      *param_5 = 0;
      *pbVar5 = *pbVar5 & 0xfe;
      lVar1 = uVar6 * 0x198 + param_2 * 0x88;
      *pbVar8 = *pbVar8 & 0xfe;
      (**(code **)(lVar1 + -0x7ff7534400))(lVar2,0,1);
      (**(code **)(lVar1 + -0x7ff7534400))(lVar2,1);
      return 0;
    }
    *param_5 = 1;
LAB_ffffff8008302148:
    uVar3 = *(undefined4 *)(&DAT_ffffff80086dbbb8 + ((ulong)uVar7 * 2 + (param_4 & 0xffffffff)) * 4)
    ;
    iVar9 = param_5[2];
  }
  else {
    if (param_6 != 0) goto LAB_ffffff80083020b0;
    *param_5 = 1;
    if (param_3 != 1) {
      uVar7 = param_5[1];
      goto LAB_ffffff8008302148;
    }
    iVar9 = param_5[2];
    uVar3 = *(undefined4 *)(&DAT_ffffff80086dbc10 + (param_4 & 0xffffffff) * 4);
  }
  if (iVar9 != 0) {
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    local_20[3] = 0;
    local_20[4] = 0;
    local_20[5] = 0;
    local_20[6] = 0;
    local_20[7] = 0;
    iVar4 = 0;
    if (iVar9 != 0) {
      iVar4 = (param_5[4] + iVar9 / 2) / iVar9;
    }
    if (7 < iVar4) {
      iVar4 = 7;
    }
    if (2 < iVar4) {
      local_20[0] = 0x40;
      local_20[iVar4] = -0x20;
      uVar10 = 0x40;
      if (iVar4 - 3U < 2) {
        uVar11 = 0x102;
        uVar7 = (local_20[5] & 0xffU) << 8 | (local_20[6] & 0xffU) << 0x10 |
                local_20[4] & 0xffU | local_20[7] << 0x18;
        iVar9 = local_20[3] << 0x10;
      }
      else {
        uVar11 = 0x202;
        uVar7 = (local_20[5] & 0xffU) << 8 | (local_20[6] & 0xffU) << 0x10 |
                local_20[4] & 0xffU | local_20[7] << 0x18;
        iVar9 = local_20[3] << 0x10;
      }
      goto LAB_ffffff8008302180;
    }
  }
  uVar7 = 0xf0;
  uVar11 = 2;
  iVar9 = -0x1f0010;
  uVar10 = 0x200040;
LAB_ffffff8008302180:
  *(undefined4 *)(pbVar5 + 0x10) = uVar10;
  *(int *)(pbVar5 + 0x14) = iVar9;
  *(uint *)(pbVar5 + 0x18) = uVar7;
  *(undefined4 *)(pbVar5 + 0x1c) = uVar3;
  *pbVar5 = *pbVar5 | 1;
  *(undefined4 *)(pbVar5 + 0x30) = uVar11;
  lVar1 = uVar6 * 0x198 + param_2 * 0x88;
  (**(code **)(lVar1 + -0x7ff7534400))(lVar2,0,1);
  *(undefined4 *)(pbVar8 + 0x10) = uVar10;
  *(int *)(pbVar8 + 0x14) = iVar9;
  *(uint *)(pbVar8 + 0x18) = uVar7;
  *(undefined4 *)(pbVar8 + 0x1c) = uVar3;
  *(undefined4 *)(pbVar8 + 0x30) = uVar11;
  *pbVar8 = *pbVar8 | 1;
  (**(code **)(lVar1 + -0x7ff7534400))(lVar2,1);
  return 0;
}

