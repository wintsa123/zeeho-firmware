// 功能：功能未能确认；函数体调用了 FUN_ffffff800817aef0、FUN_ffffff80081786e0。
// rea decompile_all
// name: FUN_ffffff80081c9c88
// address: 0xffffff80081c9c88
// body: available
// range: 0xffffff80081c9c88-0xffffff80081c9d43 inclusive
// range: 0xffffff80081c9d48-0xffffff80081c9db7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081c9c88(undefined8 param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  FUN_ffffff8008014090();
  lVar1 = FUN_ffffff800817aef0(param_1);
  if (lVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_ffffff80081786e0();
  *(ulong *)(lVar1 + 0x38) = uVar2 & 0xffffffff;
  auVar5 = FUN_ffffff8008179398(lVar1);
  *(undefined1 (*) [16])(lVar1 + 0x70) = auVar5;
  *(undefined1 (*) [16])(lVar1 + 0x50) = auVar5;
  *(undefined1 (*) [16])(lVar1 + 0x60) = auVar5;
  *(undefined **)(lVar1 + 0x20) = &DAT_ffffff80086ad600;
  lVar3 = FUN_ffffff800803ff78(param_2,0);
  *(long *)(lVar1 + -0x48) = lVar3;
  if (lVar3 == 0) {
    lVar3 = 0;
    FUN_ffffff8008179be0(lVar1);
  }
  else {
    lVar3 = param_2 + 0x680;
    FUN_ffffff8008683b40(lVar3);
    if (*(long *)(param_2 + 0x358) == 0) {
      FUN_ffffff8008683fb8(lVar3);
      return lVar1;
    }
    uVar4 = *(undefined8 *)(*(long *)(param_2 + 0x358) + 0x2e0);
    FUN_ffffff8008683fb8(lVar3);
    lVar3 = lVar1;
    if (((uint)uVar4 & 3) == 1) {
      FUN_ffffff8008086b80();
      lVar3 = *(long *)(param_2 + 0x5b8);
      *(undefined4 *)(lVar1 + 4) = *(undefined4 *)(lVar3 + 0x14);
      *(undefined4 *)(lVar1 + 8) = *(undefined4 *)(lVar3 + 0x18);
      FUN_ffffff8008086d88();
      return lVar1;
    }
  }
  return lVar3;
}

