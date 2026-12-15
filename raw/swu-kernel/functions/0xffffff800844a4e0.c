// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x785 处的操作。
// rea decompile_all
// name: FUN_ffffff800844a4e0
// address: 0xffffff800844a4e0
// body: available
// range: 0xffffff800844a4e0-0xffffff800844a5f3 inclusive
// range: 0xffffff800844a5f8-0xffffff800844a643 inclusive
// range: 0xffffff800844a648-0xffffff800844a697 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800844a4e0(undefined8 param_1,long param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  
  FUN_ffffff8008014090();
  *(undefined1 *)(param_2 + 0x785) = 0;
  *(undefined1 *)(param_2 + 0x786) = 0;
  *(undefined1 *)(param_2 + 0x784) = 0;
  iVar1 = FUN_ffffff800844a258(param_2);
  if ((iVar1 == 2) && (iVar1 = FUN_ffffff8008448310(param_2), iVar1 != 0)) {
    lVar3 = *(long *)(param_2 + 0x20);
    iVar1 = 2;
    if (lVar3 == 0) {
      iVar1 = FUN_ffffff8008449640(param_1,param_2);
      if (iVar1 != 0) {
        return iVar1;
      }
      lVar3 = *(long *)(param_2 + 0x20);
      iVar1 = 0;
    }
    lVar3 = FUN_ffffff8008443370(lVar3);
    *(long *)(param_2 + 0x7c8) = lVar3;
    if (lVar3 == 0) {
      return 4;
    }
    uVar4 = *(undefined8 *)(lVar3 + 0x90);
    iVar2 = FUN_ffffff8008445ae8(*(undefined8 *)(param_2 + 0x20),1);
    *(int *)(param_2 + 0x7e0) = iVar2 + (int)uVar4;
    uVar4 = *(undefined8 *)(*(long *)(param_2 + 0x7c8) + 0x98);
    iVar2 = FUN_ffffff8008445ae8(*(undefined8 *)(param_2 + 0x20),0);
    *(int *)(param_2 + 0x7e4) = iVar2 + (int)uVar4;
    if (((*(int *)(param_2 + 0x7a4) == 1) || (*(int *)(param_2 + 0x7f8) == 1)) ||
       (*(int *)(param_2 + 0x7fc) == 1)) {
      lVar3 = FUN_ffffff8008443370(*(undefined8 *)(param_2 + 0x28));
      *(long *)(param_2 + 2000) = lVar3;
      if (lVar3 == 0) {
        FUN_ffffff80084434f8(*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x7c8),0);
        *(undefined8 *)(param_2 + 0x7c8) = 0;
        return 4;
      }
      uVar4 = *(undefined8 *)(lVar3 + 0x90);
      iVar2 = FUN_ffffff8008445ae8(*(undefined8 *)(param_2 + 0x28),1);
      *(int *)(param_2 + 0x7e8) = iVar2 + (int)uVar4;
      uVar4 = *(undefined8 *)(*(long *)(param_2 + 2000) + 0x98);
      iVar2 = FUN_ffffff8008445ae8(*(undefined8 *)(param_2 + 0x28),0);
      *(int *)(param_2 + 0x7ec) = iVar2 + (int)uVar4;
    }
    iVar2 = FUN_ffffff80084488b0(param_2,param_1);
    if ((iVar2 != 0) && (iVar2 = FUN_ffffff8008448a28(param_2,param_1), iVar2 != 0)) {
      return iVar1;
    }
    if (*(long *)(param_2 + 0x7c8) != 0) {
      FUN_ffffff80084434f8(*(undefined8 *)(param_2 + 0x20),*(long *)(param_2 + 0x7c8),0);
      *(undefined8 *)(param_2 + 0x7c8) = 0;
    }
    if (*(long *)(param_2 + 2000) != 0) {
      FUN_ffffff80084434f8(*(undefined8 *)(param_2 + 0x28),*(long *)(param_2 + 2000),0);
      *(undefined8 *)(param_2 + 2000) = 0;
    }
  }
  return -1;
}

