// 功能：功能未能确认；函数体调用了 FUN_ffffff80083dd140。
// rea decompile_all
// name: FUN_ffffff80083e9898
// address: 0xffffff80083e9898
// body: available
// range: 0xffffff80083e9898-0xffffff80083e9987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083e9898(long param_1,ulong param_2,ulong param_3,long *param_4,long param_5)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  
  FUN_ffffff8008014090();
  uVar9 = *(uint *)(param_1 + 0x10);
  uVar3 = (ulong)uVar9;
  uVar10 = 0;
  if (uVar3 != 0) {
    uVar10 = param_2 / uVar3;
  }
  param_2 = param_2 - uVar10 * uVar3;
  uVar1 = *(uint *)(param_1 + 0x14);
  uVar8 = param_2 & 0xffffffff;
  uVar7 = (ulong)uVar1;
  uVar3 = 0;
  if (uVar7 != 0) {
    uVar3 = param_3 / uVar7;
  }
  if (param_3 == uVar3 * uVar7) {
    uVar2 = 0;
    uVar5 = (uint)param_2;
    if (uVar1 != 0) {
      uVar2 = uVar5 / uVar1;
    }
    if (uVar5 == uVar2 * uVar1) {
      uVar3 = param_3 & 0xffffffff;
      if ((int)param_3 != 0) {
        while( true ) {
          uVar7 = (ulong)(uVar9 - (int)uVar8);
          uVar11 = (ulong)(int)uVar3;
          if (uVar11 < uVar7) {
            uVar7 = uVar11;
          }
          uVar6 = uVar10 & 0xffffffff;
          uVar10 = (ulong)((int)uVar10 + 1);
          uVar4 = FUN_ffffff80083dd140
                            (*(undefined8 *)(param_1 + 0x458),uVar6,param_5,uVar8,uVar7 & 0xffffffff
                            );
          uVar9 = (int)uVar3 - (int)uVar7;
          uVar3 = (ulong)uVar9;
          uVar8 = 0;
          if ((int)uVar4 != 0) goto LAB_ffffff80083e9954;
          if (uVar9 == 0) break;
          uVar9 = *(uint *)(param_1 + 0x10);
          param_5 = param_5 + uVar7;
        }
      }
      uVar4 = 0;
      uVar11 = 0;
LAB_ffffff80083e9954:
      *param_4 = param_3 - uVar11;
      return uVar4;
    }
  }
  return 0xffffffea;
}

