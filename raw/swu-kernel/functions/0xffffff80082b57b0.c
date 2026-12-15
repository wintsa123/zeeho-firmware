// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff80082b57b0
// address: 0xffffff80082b57b0
// body: available
// range: 0xffffff80082b57b0-0xffffff80082b581b inclusive
// range: 0xffffff80082b5820-0xffffff80082b58c3 inclusive
// range: 0xffffff80082b58c8-0xffffff80082b590b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082b57b0(long param_1,long param_2)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  
  FUN_ffffff8008014090();
  uVar1 = *(uint *)(param_2 + 0x14);
  iVar7 = *(int *)(param_1 + 100);
  if (uVar1 == 0) {
LAB_ffffff80082b5830:
    uVar5 = *(uint *)(param_2 + 0x10);
    if (uVar5 == 0) goto LAB_ffffff80082b5838;
    iVar8 = 0;
  }
  else {
    if ((*(uint *)(param_2 + 0x84) >> 8 & 1) == 0) {
      uVar2 = *(ushort *)(param_1 + 0x12a);
      if (uVar2 != 0) {
        uVar5 = 0;
        if (uVar2 != 0) {
          uVar5 = uVar1 / uVar2;
        }
        if (uVar1 == uVar5 * uVar2) goto LAB_ffffff80082b5830;
      }
    }
    else {
      uVar2 = *(ushort *)(param_1 + 300);
      if (uVar2 != 0) {
        uVar5 = 0;
        if (uVar2 != 0) {
          uVar5 = uVar1 / uVar2;
        }
        if (uVar1 == uVar5 * uVar2) {
          iVar7 = 0;
          goto LAB_ffffff80082b5830;
        }
      }
    }
    uVar5 = *(uint *)(param_2 + 0x10);
    iVar8 = -0x16;
    if (uVar5 == 0) {
      return 0xffffffea;
    }
  }
  uVar2 = *(ushort *)(param_1 + 0x128);
  if (uVar2 == 0) {
    return 0xffffffea;
  }
  uVar3 = 0;
  if (uVar2 != 0) {
    uVar3 = uVar5 / uVar2;
  }
  if (uVar5 != uVar3 * uVar2) {
    return 0xffffffea;
  }
  if (iVar8 != 0) {
    return 0xffffffea;
  }
LAB_ffffff80082b5838:
  pcVar6 = *(code **)(*(long *)(param_1 + 0x2b0) + 0x50);
  if (((pcVar6 == (code *)0x0) || ((uint)(*(int *)(param_1 + 0x6c) - iVar7) < uVar1)) ||
     ((uint)(*(int *)(param_1 + 0x68) - *(int *)(param_1 + 0x60)) < uVar5)) {
    return 0xffffffea;
  }
  uVar4 = (*pcVar6)(param_2,param_1);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_2 + 0x14);
  if ((*(uint *)(param_2 + 0x84) >> 8 & 1) == 0) {
    *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) & 0xfffffeff;
    return uVar4;
  }
  *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) | 0x100;
  return uVar4;
}

