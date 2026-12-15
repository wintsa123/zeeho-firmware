// 功能：功能未能确认；检查 uVar4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008193550
// address: 0xffffff8008193550
// body: available
// range: 0xffffff8008193550-0xffffff8008193673 inclusive
// range: 0xffffff8008193678-0xffffff80081936bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008193550(int param_1,long param_2,long param_3,uint param_4)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  undefined1 auStack_10 [16];
  
  FUN_ffffff8008014090();
  if (((param_3 == 0) ||
      (((*(ulong *)(param_3 + 8) - 0x3ffffffe < 2 ||
        (lVar3 = -0x16, *(ulong *)(param_3 + 8) < 1000000000)) &&
       ((*(ulong *)(param_3 + 0x18) - 0x3ffffffe < 2 ||
        (lVar3 = -0x16, *(ulong *)(param_3 + 0x18) < 1000000000)))))) &&
     (lVar3 = -0x16, (param_4 & 0xfffffeff) == 0)) {
    if (param_2 != 0 || param_1 == -100) {
      uVar5 = (uint)((param_4 & 0x100) == 0);
      while( true ) {
        iVar2 = FUN_ffffff800816c7f0(param_1,param_2,uVar5,auStack_10,0);
        if (iVar2 != 0) break;
        iVar2 = FUN_ffffff80081933c8(auStack_10,param_3);
        FUN_ffffff8008166990(auStack_10);
        if ((iVar2 != -0x74) || (uVar5 >> 5 != 0)) break;
        uVar5 = uVar5 | 0x20;
      }
LAB_ffffff8008193650:
      return (long)iVar2;
    }
    if ((param_4 >> 8 & 1) == 0) {
      uVar4 = FUN_ffffff800817c7b8(param_1);
      uVar1 = uVar4 & 0xfffffffffffffffc;
      if (uVar1 == 0) {
        lVar3 = -9;
      }
      else {
        iVar2 = FUN_ffffff80081933c8(uVar1 + 0x10,param_3);
        if ((uVar4 & 1) == 0) goto LAB_ffffff8008193650;
        FUN_ffffff800815d7d8(uVar1);
        lVar3 = (long)iVar2;
      }
    }
  }
  return lVar3;
}

