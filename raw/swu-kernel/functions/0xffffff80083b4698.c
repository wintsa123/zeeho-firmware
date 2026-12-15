// 功能：功能未能确认；可见将 param_2 写入 lVar4 偏移 0xe8 处的操作。
// rea decompile_all
// name: FUN_ffffff80083b4698
// address: 0xffffff80083b4698
// body: available
// range: 0xffffff80083b4698-0xffffff80083b470b inclusive
// range: 0xffffff80083b4710-0xffffff80083b47e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083b4698(long param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  lVar5 = *(long *)(param_1 + 0x438);
  iVar2 = FUN_ffffff80083b45d0(lVar5,param_2 + 0x48);
  if (iVar2 == 0) {
    lVar4 = *(long *)(param_2 + 0xe0);
    if (lVar4 == 0) {
      lVar4 = FUN_ffffff8008370450(lVar5 + 400);
      if (lVar4 != 0) {
        lVar4 = FUN_ffffff80083acb08(lVar5,0x2080020);
        if (lVar4 != 0) {
          *(long *)(param_2 + 0xe0) = lVar4;
          goto LAB_ffffff80083b4758;
        }
        FUN_ffffff80083704c8(lVar5 + 400);
      }
      lVar5 = *(long *)(param_1 + 0x438);
      goto LAB_ffffff80083b478c;
    }
LAB_ffffff80083b4758:
    uVar1 = *(undefined4 *)(param_2 + 0xe8);
    *(long *)(lVar4 + 0xe8) = param_2;
    *(char *)(lVar4 + 0x150) = (char)uVar1;
    uVar3 = *(undefined8 *)(param_2 + 0x100);
    *(undefined1 *)(lVar4 + 0xa8) = 0;
    *(undefined8 *)(lVar4 + 0xb8) = uVar3;
    iVar2 = FUN_ffffff80083b4478(lVar5,param_2);
    lVar5 = *(long *)(param_1 + 0x438);
  }
  else {
    lVar5 = *(long *)(param_1 + 0x438);
  }
  if (iVar2 != 2) {
    if ((iVar2 != 3) && (iVar2 != 1)) {
      *(ulong *)(param_2 + 0x48) = *(ulong *)(param_2 + 0x48) | 0x10000;
      return iVar2;
    }
    lVar4 = *(long *)(param_2 + 0xe0);
    *(undefined4 *)(param_2 + 0xec) = 0x10000;
    if (lVar4 == 0) {
      return iVar2;
    }
    FUN_ffffff80083b2fe0(lVar4);
    FUN_ffffff80083acc68(lVar4);
    FUN_ffffff80083704c8(lVar5 + 400);
    *(undefined8 *)(param_2 + 0xe0) = 0;
    return iVar2;
  }
LAB_ffffff80083b478c:
  if (*(int *)(lVar5 + 0x30) == 0) {
    FUN_ffffff8008249898(param_1,3);
  }
  return 2;
}

