// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0xfd0 处的操作。
// rea decompile_all
// name: FUN_ffffff8008607b50
// address: 0xffffff8008607b50
// body: available
// range: 0xffffff8008607b50-0xffffff8008607cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008607b50(undefined8 param_1,long param_2,byte *param_3)

{
  long lVar1;
  undefined8 uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  
  FUN_ffffff8008014090();
  if ((*(byte *)(param_2 + 0x26a) >> 6 & 1) == 0) {
    uVar6 = FUN_ffffff80086272a8(param_1,*(undefined2 *)(param_2 + 0x48),0x2f,0xc);
    return uVar6;
  }
  if (2 < *param_3) {
    uVar6 = FUN_ffffff80086272a8(param_1,*(undefined2 *)(param_2 + 0x48),0x2f,0xd);
    return uVar6;
  }
  if (((*(ulong *)(param_2 + 0x40) & 1) != 0) &&
     (((uint)*(undefined8 *)(param_2 + 0xf08) >> 2 & 1) == 0)) {
    uVar6 = FUN_ffffff80086272a8(param_1,*(undefined2 *)(param_2 + 0x48),0x2f,0xb);
    return uVar6;
  }
  lVar1 = param_2 + 0xf08;
  FUN_ffffff8008681820(param_2 + 0x10);
  FUN_ffffff800826f480(0x15,lVar1);
  if (*param_3 == 0) {
    iVar4 = FUN_ffffff800826f4f0(0x12,lVar1);
    bVar3 = iVar4 != 0;
    *(undefined8 *)(param_2 + 0xfd0) = 0;
    *(undefined8 *)(param_2 + 0xfd8) = 0;
    FUN_ffffff800826f450(0x14,lVar1);
  }
  else {
    iVar4 = FUN_ffffff800826f530(0x12);
    bVar3 = iVar4 == 0;
    uVar2 = *(undefined8 *)(param_3 + 9);
    *(undefined8 *)(param_2 + 0xfd0) = *(undefined8 *)(param_3 + 1);
    *(undefined8 *)(param_2 + 0xfd8) = uVar2;
    FUN_ffffff800826f480(0x14,lVar1);
    if (*param_3 == 2) {
      FUN_ffffff800826f480(0x13,lVar1);
      goto LAB_ffffff8008607c08;
    }
  }
  FUN_ffffff800826f450(0x13,lVar1);
LAB_ffffff8008607c08:
  uVar5 = FUN_ffffff80086009d8(param_1,0x2f,param_2);
  if (((uint)bVar3 & ~uVar5 >> 0x1f) != 0) {
    uVar5 = FUN_ffffff80086004d0(param_2,param_1);
  }
  FUN_ffffff8008681908(param_2 + 0x10);
  return (ulong)uVar5;
}

