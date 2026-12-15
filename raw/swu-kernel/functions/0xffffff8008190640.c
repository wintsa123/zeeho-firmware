// 功能：功能未能确认；检查 uVar1 与掩码 0x10000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008190640
// address: 0xffffff8008190640
// body: available
// range: 0xffffff8008190640-0xffffff800819071b inclusive
// range: 0xffffff8008190720-0xffffff800819072b inclusive
// range: 0xffffff8008190730-0xffffff800819073b inclusive
// range: 0xffffff8008190740-0xffffff800819076f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008190640(long param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined1 auStack_50 [8];
  undefined8 local_48;
  long local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  FUN_ffffff80082855b8(auStack_50,8,param_3,param_4);
  uVar1 = *(uint *)(param_1 + 0x40);
  uVar2 = (uVar1 >> 10 & 1) << 1;
  uVar3 = uVar2 | 4;
  if ((uVar1 & 0x10000) == 0) {
    uVar3 = uVar2;
  }
  if ((((uVar1 >> 0xc & 1) != 0) ||
      (((uint)*(undefined8 *)(*(long *)(**(long **)(param_1 + 0xf0) + 0x28) + 0x50) >> 4 & 1) != 0))
     || ((*(uint *)(**(long **)(param_1 + 0xf0) + 0xc) & 1) != 0)) {
    uVar3 = uVar3 | 0x10;
  }
  uVar2 = uVar3 | 0x20;
  if ((uVar1 & 0x100000) == 0) {
    uVar2 = uVar3;
  }
  local_18 = 0;
  uStack_10 = 0;
  local_8 = (ulong)uVar2;
  local_20 = *param_2;
  local_28 = param_1;
  iVar4 = (**(code **)(*(long *)(param_1 + 0x28) + 0x20))(&local_28,auStack_50);
  if (iVar4 < 1) {
    lVar5 = 0;
    if (iVar4 != 0) {
      local_48 = 0;
      FUN_ffffff8008281928(auStack_50,0);
      lVar5 = (long)iVar4;
      if (iVar4 == -0xe) {
        lVar5 = -0xb;
      }
    }
  }
  else {
    *param_2 = local_20;
    if ((*(uint *)(param_1 + 0x40) >> 0x12 & 1) == 0) {
      FUN_ffffff800817b120(param_1 + 0x10);
    }
    lVar5 = (long)iVar4;
  }
  return lVar5;
}

