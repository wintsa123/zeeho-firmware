// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_ffffff8008392018
// address: 0xffffff8008392018
// body: available
// range: 0xffffff8008392018-0xffffff8008392173 inclusive
// range: 0xffffff80083922a0-0xffffff80083922ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff8008392018(long param_1,long param_2,ulong param_3)

{
  long lVar1;
  byte *pbVar2;
  undefined4 uVar3;
  long lVar4;
  byte *pbVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  byte *pbVar9;
  int iVar10;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 0x60) + *(long *)(param_1 + 0x68);
  lVar1 = lVar8 + *(long *)(param_1 + 0x70);
  lVar4 = lVar1 * param_3;
  if (lVar4 == 0) {
    uVar3 = 0xffffffea;
  }
  else {
    pbVar5 = (byte *)FUN_ffffff8008150d68(lVar4,0x24080c0);
    if (pbVar5 == (byte *)0x0) {
      uVar3 = 0xfffffff4;
    }
    else if (param_3 == 0) {
      lVar8 = *(long *)(param_1 + 0xa0);
      uVar7 = *(undefined8 *)(param_1 + 0xa8);
      *pbVar5 = *pbVar5 | (byte)*(undefined8 *)(param_1 + 0x1c8);
      uVar3 = (**(code **)(lVar8 + 8))(uVar7,pbVar5,lVar4);
      FUN_ffffff8008151e68(pbVar5);
    }
    else {
      uVar6 = 0;
      iVar10 = 0;
      pbVar9 = pbVar5;
      do {
        uVar3 = *(undefined4 *)(param_2 + uVar6 * 0xc + 4);
        iVar10 = iVar10 + 1;
        (**(code **)(param_1 + 0x80))
                  (pbVar9,*(undefined4 *)(param_2 + uVar6 * 0xc),*(undefined4 *)(param_1 + 0x1d0));
        pbVar2 = pbVar9 + lVar8;
        pbVar9 = pbVar9 + lVar1;
        (**(code **)(param_1 + 0x88))(pbVar2,uVar3,0);
        uVar6 = (ulong)iVar10;
      } while (uVar6 < param_3);
      lVar8 = *(long *)(param_1 + 0xa0);
      iVar10 = 0;
      uVar7 = *(undefined8 *)(param_1 + 0xa8);
      *pbVar5 = *pbVar5 | (byte)*(undefined8 *)(param_1 + 0x1c8);
      uVar3 = (**(code **)(lVar8 + 8))(uVar7,pbVar5,lVar4);
      FUN_ffffff8008151e68(pbVar5);
      do {
        iVar10 = iVar10 + 1;
      } while ((ulong)(long)iVar10 < param_3);
    }
  }
  return uVar3;
}

