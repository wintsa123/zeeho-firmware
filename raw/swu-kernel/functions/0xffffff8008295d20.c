// 功能：功能未能确认；可见将 0x10 写入 param_3 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_ffffff8008295d20
// address: 0xffffff8008295d20
// body: available
// range: 0xffffff8008295d20-0xffffff8008295f0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008295d20(long param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  undefined4 uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong local_8;
  
  if (*(long *)(param_1 + 0x30) != 0) {
    FUN_ffffff8008295718(param_1,param_3);
    if (*(long *)(param_1 + 0x30) != 0) {
      return 0;
    }
    if (*(int *)(param_1 + 4) == 1) {
      return 1;
    }
  }
  uVar3 = *(ulong *)(param_3 + 0x20);
  uVar4 = *(ulong *)(param_3 + 0x28);
  if (*(ulong *)(param_1 + 0x38) < uVar4 - uVar3 || *(ulong *)(param_1 + 0x38) == 0) {
    local_8 = uVar3;
    FUN_ffffff8008270300(*(long *)(param_3 + 0x18) + uVar3,param_1 + 0x40);
    *(long *)(param_3 + 0x20) = *(long *)(param_3 + 0x20) + *(long *)(param_1 + 0x38);
    uVar3 = FUN_ffffff8008294d60(param_2,param_3);
    iVar1 = (int)uVar3;
    *(int *)(param_1 + 4) = iVar1;
    if (iVar1 != 1) {
      if (iVar1 != 0) {
        return uVar3;
      }
      if (*(char *)(param_1 + 8) != '\0') {
        return 0;
      }
    }
    FUN_ffffff8008295798
              (param_1,*(undefined8 *)(param_3 + 0x18),&local_8,*(undefined8 *)(param_3 + 0x20));
    if (*(int *)(param_1 + 4) == 1) {
      return 1;
    }
    lVar5 = *(long *)(param_3 + 0x20) - local_8;
    *(long *)(param_1 + 0x38) = lVar5;
    lVar5 = *(long *)(param_3 + 0x20) - lVar5;
    *(long *)(param_3 + 0x20) = lVar5;
    lVar6 = *(long *)(param_1 + 0x38);
    FUN_ffffff8008270300(param_1 + 0x40,*(long *)(param_3 + 0x18) + lVar5,lVar6);
    uVar3 = *(ulong *)(param_3 + 0x20);
    uVar4 = *(ulong *)(param_3 + 0x28);
    if (lVar6 + uVar3 < uVar4) {
      return 0;
    }
  }
  if (uVar3 < uVar4) {
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_3 + 0x18);
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_3 + 0x20);
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_3 + 0x28);
    *(long *)(param_3 + 0x18) = param_1 + 0x40;
    *(undefined8 *)(param_3 + 0x20) = *(undefined8 *)(param_1 + 0x38);
    *(undefined8 *)(param_3 + 0x28) = 0x10;
    uVar2 = FUN_ffffff8008294d60(param_2,param_3);
    *(undefined4 *)(param_1 + 4) = uVar2;
    *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_3 + 0x20);
    *(undefined8 *)(param_3 + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_3 + 0x20) = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_3 + 0x28) = *(undefined8 *)(param_1 + 0x28);
    if (1 < *(uint *)(param_1 + 4)) {
      return (ulong)*(uint *)(param_1 + 4);
    }
    FUN_ffffff8008295798(param_1,param_1 + 0x40,param_1 + 0x30,*(undefined8 *)(param_1 + 0x38));
    if (*(int *)(param_1 + 4) == 1) {
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x38);
    }
    FUN_ffffff8008295718(param_1,param_3);
    if (*(long *)(param_1 + 0x30) != 0) {
      return 0;
    }
  }
  return (ulong)*(uint *)(param_1 + 4);
}

