// 功能：功能未能确认；函数体调用了 FUN_ffffff80080938e0、FUN_ffffff80080a0540。
// rea decompile_all
// name: FUN_ffffff80086833d0
// address: 0xffffff80086833d0
// body: available
// range: 0xffffff80086833d0-0xffffff800868348b inclusive
// range: 0xffffff8008683490-0xffffff80086834a3 inclusive
// range: 0xffffff80086834a8-0xffffff80086834cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80086833d0(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 ****local_78 [4];
  undefined1 auStack_58 [40];
  code *local_30;
  code *local_18;
  uint local_10;
  undefined4 uStack_c;
  
  FUN_ffffff8008014090();
  uVar1 = *(uint *)(param_1 + 8);
  uVar6 = *(undefined8 *)(param_1 + 0x20);
  local_78[0] = local_78;
  FUN_ffffff80080938e0(auStack_58,*(undefined4 *)(&DAT_ffffff8008aaca28 + (ulong)uVar1 * 0x28),0);
  uStack_c = 0;
  local_30 = FUN_ffffff80080a0188;
  local_18 = FUN_ffffff800809ff10;
  local_10 = uVar1;
  iVar4 = FUN_ffffff80080a0540(local_78,uVar6);
  if (iVar4 != 0) {
    return 0;
  }
  uVar2 = sp_el0;
  if ((_DAT_ffffff8008aaaf38 != 0) && (cVar3 = FUN_ffffff800808dca0(uVar2), cVar3 != '\0')) {
    FUN_ffffff800809f770(uVar6,uVar1);
  }
  if ((*(long *)(param_1 + 0x10) == 0) || (iVar4 = FUN_ffffff800809ff48(uVar6,uVar1), 0 < iVar4)) {
    lVar5 = -0x204;
  }
  else {
    lVar5 = (long)iVar4;
  }
  return lVar5;
}

