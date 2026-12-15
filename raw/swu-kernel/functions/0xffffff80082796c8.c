// 功能：功能未能确认；函数体调用了 FUN_ffffff8008279158。
// rea decompile_all
// name: FUN_ffffff80082796c8
// address: 0xffffff80082796c8
// body: available
// range: 0xffffff80082796c8-0xffffff80082797a3 inclusive
// range: 0xffffff80082797a8-0xffffff80082797bb inclusive
// range: 0xffffff80082797c0-0xffffff80082797c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80082796c8(undefined1 *param_1,long param_2,long param_3)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  int extraout_w8;
  int extraout_w9;
  undefined1 *extraout_x10;
  uint extraout_w11;
  long extraout_x12;
  undefined1 extraout_w13;
  int extraout_w14;
  undefined1 extraout_w15;
  undefined1 auStack_8 [8];
  
  if ((*(char *)(param_3 + 2) == 'h') || (*(char *)(param_3 + 2) == 'l')) {
    iVar2 = 3;
  }
  else {
    iVar2 = 0;
  }
  puVar4 = auStack_8;
  iVar6 = 4;
  while( true ) {
    iVar2 = FUN_ffffff8008279158(iVar6,puVar4,*(undefined1 *)(param_2 + iVar2));
    iVar2 = iVar2 - (int)extraout_x10;
    puVar4 = param_1;
    if ((extraout_w11 & iVar2 < 3) != 0) {
      *param_1 = extraout_w15;
      if (iVar2 == 2) {
        puVar4 = param_1 + 1;
      }
      else {
        param_1[1] = extraout_w15;
        puVar4 = param_1 + 2;
      }
    }
    if (iVar2 != 0) {
      puVar5 = puVar4;
      uVar3 = iVar2 - 1U;
      do {
        lVar1 = (long)(int)uVar3;
        uVar3 = uVar3 - 1;
        *puVar5 = auStack_8[lVar1];
        puVar5 = puVar5 + 1;
      } while (uVar3 != 0xffffffff);
      puVar4 = puVar4 + (ulong)(iVar2 - 1U) + 1;
    }
    if (extraout_w8 == 1) break;
    param_1 = puVar4 + 1;
    *puVar4 = extraout_w13;
    iVar2 = extraout_w9 + extraout_w14;
    iVar6 = extraout_w8 + -1;
    puVar4 = extraout_x10;
    param_2 = extraout_x12;
  }
  *puVar4 = 0;
  return;
}

