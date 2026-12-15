// 功能：功能未能确认；函数体调用了 FUN_ffffff8008099c60、FUN_ffffff800808f6d8。
// rea decompile_all
// name: FUN_ffffff80084c0d08
// address: 0xffffff80084c0d08
// body: available
// range: 0xffffff80084c0d08-0xffffff80084c0dfb inclusive
// range: 0xffffff80084c0e00-0xffffff80084c0e23 inclusive
// range: 0xffffff80084c0e28-0xffffff80084c0e3b inclusive
// range: 0xffffff80084c0e40-0xffffff80084c0e5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084c0d08(undefined8 param_1,long param_2,long param_3)

{
  ushort uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  long lVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined1 local_30 [16];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined1 local_10 [16];
  
  FUN_ffffff8008014090();
  lVar4 = *(long *)(param_3 + 0xc0) + (ulong)*(uint *)(param_3 + 0xbc);
  if (((uint)*(undefined8 *)(param_2 + 0x60) >> 0xb & 1) != 0) {
    if (*(long *)(param_3 + 0x10) == 0) {
      uVar5 = FUN_ffffff8008099c60();
      *(undefined8 *)(param_3 + 0x10) = uVar5;
      uVar6 = (uint)*(undefined8 *)(param_2 + 0x60);
    }
    else {
      uVar6 = (uint)*(undefined8 *)(param_2 + 0x60);
    }
    if ((uVar6 >> 0xc & 1) == 0) {
      local_30 = FUN_ffffff800808f6d8();
      FUN_ffffff80084d3a78(param_1,1,0x1d,0x10);
    }
    else {
      local_30 = FUN_ffffff800808f7c0();
      FUN_ffffff80084d3a78(param_1,1,0x23,0x10);
    }
  }
  uVar1 = *(ushort *)(param_2 + 0x220);
  local_30._0_8_ = 0;
  local_30._8_8_ = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10._0_8_ = 0;
  local_10._8_8_ = 0;
  if ((uVar1 >> 4 & 1) == 0) {
    if (lVar4 == -0x10) {
      return;
    }
    if ((uVar1 >> 6 & 1) == 0) {
      return;
    }
    lVar4 = *(long *)(lVar4 + 0x10);
joined_r0xffffff80084c0dc4:
    local_30 = ZEXT816(0);
    if (lVar4 == 0) {
      return;
    }
  }
  else {
    if (*(long *)(param_3 + 0x10) == 0) {
      if (lVar4 == -0x10) {
        return;
      }
      if ((uVar1 >> 6 & 1) == 0) {
        return;
      }
      lVar4 = *(long *)(lVar4 + 0x10);
      goto joined_r0xffffff80084c0dc4;
    }
    local_30 = FUN_ffffff800808f7c0();
    auVar3._8_8_ = local_10._8_8_;
    auVar3._0_8_ = local_10._0_8_;
    auVar2._8_8_ = local_10._8_8_;
    auVar2._0_8_ = local_10._0_8_;
    if (((lVar4 == -0x10) || (local_10 = auVar2, (*(ushort *)(param_2 + 0x220) >> 6 & 1) == 0)) ||
       (local_10 = auVar3, *(long *)(lVar4 + 0x10) == 0)) goto LAB_ffffff80084c0dd0;
  }
  local_10 = FUN_ffffff800808f7c0();
LAB_ffffff80084c0dd0:
  FUN_ffffff80084d3a78(param_1,1,0x25,0x30,local_30);
  return;
}

