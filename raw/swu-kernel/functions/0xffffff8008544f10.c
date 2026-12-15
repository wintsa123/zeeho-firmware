// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff8008544f10
// address: 0xffffff8008544f10
// body: available
// range: 0xffffff8008544f10-0xffffff8008544fdb inclusive
// range: 0xffffff8008544fe0-0xffffff8008545057 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008544f10(long param_1)

{
  ushort uVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  
  FUN_ffffff8008014090();
  uVar5 = DAT_ffffff80089c2bf8;
  if (*(uint *)(param_1 + 0x708) >> 3 <=
      (uint)((int)DAT_ffffff80089b6a80 - *(int *)(param_1 + 0x71c)) &&
      *(uint *)(param_1 + 0x708) != 0) {
    uVar6 = *(uint *)(param_1 + 0x714);
    uVar2 = *(int *)(param_1 + 0x4e4) - *(int *)(param_1 + 0x718);
    if (uVar6 < uVar2) {
      if ((DAT_ffffff80089c2c18 != 0) && ((*(byte *)(param_1 + 0x148) >> 5 & 1) == 0)) {
        uVar1 = *(ushort *)(param_1 + 0x588);
        uVar8 = (ulong)uVar1 * 0x10 + (ulong)uVar2 * 2;
        if (uVar6 + (uVar6 >> 2) <= uVar2) {
          if (uVar2 < uVar6 + (uVar6 >> 1)) {
            uVar8 = uVar8 + (uVar8 >> 1);
          }
          else {
            uVar8 = uVar8 * 2;
          }
        }
        iVar7 = uVar1 + 0x390;
        while( true ) {
          uVar6 = iVar7 - (iVar7 >> (DAT_ffffff80089c2bf8 & 0x1f));
          if ((int)DAT_ffffff80089c2bf8 < 1) {
            uVar6 = iVar7 >> (-DAT_ffffff80089c2bf8 & 0x1f);
          }
          if (uVar1 == uVar6 || (int)(uint)uVar1 < (int)uVar6) break;
          iVar7 = iVar7 + 0x80;
        }
        uVar3 = 0;
        if ((ulong)uVar1 != 0) {
          uVar3 = uVar8 / uVar1;
        }
        uVar8 = uVar3 * (long)iVar7;
        if ((ulong)(long)DAT_ffffff80089c2bb8 < uVar3 * (long)iVar7) {
          uVar8 = (long)DAT_ffffff80089c2bb8;
        }
        iVar7 = (int)uVar8;
        if (*(int *)(param_1 + 0xec) < iVar7) {
          *(int *)(param_1 + 0xec) = iVar7;
          if ((int)uVar5 < 1) {
            *(int *)(param_1 + 0x570) = iVar7 >> (-uVar5 & 0x1f);
          }
          else {
            *(int *)(param_1 + 0x570) = iVar7 - (iVar7 >> (uVar5 & 0x1f));
          }
        }
      }
      *(uint *)(param_1 + 0x714) = uVar2;
    }
    uVar4 = DAT_ffffff80089b6a80;
    *(int *)(param_1 + 0x718) = *(int *)(param_1 + 0x4e4);
    *(int *)(param_1 + 0x71c) = (int)uVar4;
  }
  return;
}

