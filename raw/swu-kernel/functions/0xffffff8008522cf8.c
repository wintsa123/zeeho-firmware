// 功能：功能未能确认；检查 *param_3 与掩码 0x14 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008522cf8
// address: 0xffffff8008522cf8
// body: available
// range: 0xffffff8008522cf8-0xffffff8008522deb inclusive
// range: 0xffffff8008522df0-0xffffff8008522e3b inclusive
// range: 0xffffff8008522e40-0xffffff8008522ea3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_ffffff8008522cf8
               (long param_1,long param_2,uint *param_3,int param_4,undefined8 param_5,
               ushort *param_6)

{
  undefined2 uVar1;
  ushort uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ushort *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  FUN_ffffff8008014090();
  uVar4 = *param_3;
  if (param_4 == 0) {
    puVar10 = (ushort *)(param_2 + 0x10);
    if ((uVar4 >> 1 & 1) != 0) {
LAB_ffffff8008522df8:
      uVar13 = (uint)(byte)(param_3[9] >> 8);
      uVar6 = (short)param_3[9] << 8;
      uVar8 = (uint)*(ushort *)((long)param_3 + 0x26) << 8;
      uVar7 = (uint)(*(ushort *)((long)param_3 + 0x26) >> 8);
      uVar9 = uVar13 | uVar6;
      uVar12 = uVar7 | uVar8 & 0xffff;
      uVar11 = uVar12;
      if ((uVar7 | uVar8 & 0xffff) < (uVar13 | uVar6)) {
        uVar11 = uVar9;
        uVar9 = uVar12;
      }
      uVar8 = (uVar11 + 1) - uVar9;
      goto joined_r0xffffff8008522e2c;
    }
    bVar3 = (byte)(*puVar10 >> 8);
    uVar6 = *puVar10 << 8;
    uVar2 = bVar3 | uVar6;
    uVar6 = bVar3 | uVar6;
  }
  else {
    puVar10 = (ushort *)(param_2 + 0x24);
    if ((uVar4 >> 1 & 1) != 0) goto LAB_ffffff8008522df8;
    if (param_4 == 1) {
      return;
    }
    bVar3 = (byte)(*puVar10 >> 8);
    uVar6 = *puVar10 << 8;
    uVar2 = bVar3 | uVar6;
    uVar6 = bVar3 | uVar6;
  }
  if (uVar6 < 0x400) {
    uVar9 = 600;
    if (uVar2 < 0x200) {
      uVar9 = 1;
    }
    uVar8 = 0x1a8;
    if (uVar2 < 0x200) {
      uVar8 = 0x1ff;
    }
  }
  else {
    uVar9 = 0x400;
    uVar8 = 0xfc00;
  }
joined_r0xffffff8008522e2c:
  if ((uVar4 >> 2 & 1) == 0) {
    if ((uVar4 >> 4 & 1) == 0) {
      uVar4 = (uint)*param_6;
    }
    else {
      uVar4 = FUN_ffffff800827e210();
      uVar4 = uVar4 & 0xffff;
    }
  }
  else {
    if (param_4 == 0) {
      uVar1 = *(undefined2 *)(param_2 + 0x24);
    }
    else {
      uVar1 = *(undefined2 *)(param_2 + 0x10);
    }
    uVar4 = (**(code **)(param_1 + 0x10))(param_2,uVar1);
    uVar4 = uVar4 & 0xffff;
  }
  uVar13 = 0;
  do {
    uVar11 = uVar4 + uVar13;
    uVar13 = uVar13 + 1;
    uVar7 = 0;
    uVar12 = uVar11 & 0xffff;
    if (uVar8 != 0) {
      uVar7 = uVar12 / uVar8;
    }
    uVar7 = uVar9 + (uVar12 - uVar7 * uVar8);
    *puVar10 = (ushort)(uVar7 >> 8) & 0xff | (ushort)((uVar7 & 0xff00ff) << 8);
  } while ((uVar8 != uVar13) && (iVar5 = FUN_ffffff8008521b08(param_2,param_5), iVar5 != 0));
  if ((*param_3 & 0x14) == 0) {
    *param_6 = (ushort)uVar11;
  }
  return;
}

