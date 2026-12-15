// 功能：功能未能确认；函数体调用了 FUN_ffffff80081d21d0、FUN_ffffff8008683b40。
// rea decompile_all
// name: FUN_ffffff80081d2fbc
// address: 0xffffff80081d2fbc
// body: available
// range: 0xffffff80081d2fbc-0xffffff80081d3103 inclusive
// range: 0xffffff80081d3108-0xffffff80081d3123 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081d2fbc(long param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined **ppuVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  ulong local_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  ppuVar3 = *(undefined ***)(param_1 + -0x28);
  if (ppuVar3 == (undefined **)0x0) {
    ppuVar3 = &PTR_DAT_ffffff80089ec178;
  }
  uVar4 = FUN_ffffff80081d21d0(ppuVar3);
  local_10 = 0;
  if (0xfffffffffffff000 < uVar4) {
    return uVar4;
  }
  uVar7 = *(undefined8 *)(param_2 + 0x28);
  uVar1 = *(undefined4 *)(param_2 + 0x24);
  FUN_ffffff8008683b40(0xffffff8008abb398);
  uVar5 = FUN_ffffff80081d1f00(&local_8,*(undefined8 *)(uVar4 + 0x50),uVar7,uVar1);
  if ((uVar5 == 0) || (*(long *)(local_8 + 0x18) != 0)) {
    uVar5 = 0xfffffffffffffffe;
    FUN_ffffff8008683fb8(0xffffff8008abb398);
    local_8 = 0;
  }
  else {
    local_10 = local_8;
    *(int *)(local_8 + 8) = *(int *)(local_8 + 8) + 1;
    FUN_ffffff8008683fb8(0xffffff8008abb398);
    local_8 = uVar5;
    if ((*(ushort *)(uVar5 + 0x14) & 0xf000) == 0xa000) {
      iVar2 = FUN_ffffff80081d2a50(&local_10,&local_8);
      uVar5 = (ulong)iVar2;
      if (iVar2 != 0) goto LAB_ffffff80081d30b4;
    }
    uVar5 = local_10;
    if (local_10 == 0) {
      uVar5 = uVar4;
    }
    uVar6 = FUN_ffffff80081d1980(*(undefined8 *)(param_1 + 0x28),uVar5,local_8);
    uVar5 = uVar6;
    if (uVar6 < 0xfffffffffffff001) {
      FUN_ffffff80081728b8(param_2,&DAT_ffffff80086b1f80);
      uVar5 = 0;
      FUN_ffffff8008175070(param_2,uVar6);
    }
  }
LAB_ffffff80081d30b4:
  if (local_10 != 0) {
    FUN_ffffff80081d2b58();
  }
  FUN_ffffff80081d2b58(uVar4);
  return uVar5;
}

