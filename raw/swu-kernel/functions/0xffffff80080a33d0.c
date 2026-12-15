// 功能：功能未能确认；可见将 1 写入 _DAT_ffffff8008aacb18 的操作。
// rea decompile_all
// name: FUN_ffffff80080a33d0
// address: 0xffffff80080a33d0
// body: available
// range: 0xffffff80080a33d0-0xffffff80080a342b inclusive
// range: 0xffffff80080a3430-0xffffff80080a34bb inclusive
// range: 0xffffff80080a34c0-0xffffff80080a34fb inclusive
// range: 0xffffff80080a3500-0xffffff80080a3563 inclusive
// range: 0xffffff80080a3568-0xffffff80080a3573 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80080a33d0(int param_1)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  
  FUN_ffffff8008014090();
  lVar5 = tpidr_el1;
  lVar5 = *(long *)(&DAT_ffffff800897f5b0 + lVar5);
  if (((lVar5 == 0) || ((*(uint *)(lVar5 + 0x3c) >> 3 & 1) == 0)) ||
     ((*(uint *)(lVar5 + 0x3c) >> 4 & 1) != 0)) {
    return;
  }
  FUN_ffffff8008683b40(0xffffff8008aacae8);
  lVar3 = _DAT_ffffff8008aacad8;
  uVar6 = _DAT_ffffff8008aacb08 & 0xf;
  lVar2 = tpidr_el1;
  uVar1 = *(undefined4 *)(&DAT_ffffff8008978018 + lVar2);
  if (param_1 == 1) {
LAB_ffffff80080a347c:
    FUN_ffffff800826f480(uVar1,&DAT_ffffff8008aacb10);
    iVar4 = FUN_ffffff800826f530(uVar1,&DAT_ffffff8008aacb08);
    if (iVar4 != 0) goto LAB_ffffff80080a3540;
    if (lVar3 == 0) goto LAB_ffffff80080a34d8;
    if (((*(uint *)(lVar3 + 0x3c) >> 7 & 1) == 0) && (_DAT_ffffff8008aacae0 == 0)) {
      FUN_ffffff80080a1100(lVar5);
    }
  }
  else {
    if (param_1 == 0) {
      if (((_DAT_ffffff8008aacb18 == 0) &&
          (FUN_ffffff800826f450(uVar1,&DAT_ffffff8008aacb10),
          (*(uint *)(lVar5 + 0x3c) >> 4 & 1) == 0)) &&
         ((iVar4 = FUN_ffffff800826f4f0(uVar1,&DAT_ffffff8008aacb08), iVar4 != 0 &&
          (_DAT_ffffff8008aacae0 == 0)))) {
        FUN_ffffff80080a1b70(lVar5,0);
      }
    }
    else if (param_1 == 2) {
      _DAT_ffffff8008aacb18 = 1;
      goto LAB_ffffff80080a347c;
    }
LAB_ffffff80080a3540:
    if (lVar3 == 0) goto LAB_ffffff80080a34d8;
  }
  if ((_DAT_ffffff8008aacb08 & 0xf) == 0) {
    if (uVar6 != 0) {
      FUN_ffffff80080a1100(lVar3);
    }
  }
  else if (uVar6 == 0) {
    if (_DAT_ffffff8008aacae0 == 0) {
      FUN_ffffff80080a1b70(lVar3,1);
    }
    else {
      FUN_ffffff80080a30a0(lVar3);
    }
  }
LAB_ffffff80080a34d8:
  FUN_ffffff8008683fb8(0xffffff8008aacae8);
  return;
}

