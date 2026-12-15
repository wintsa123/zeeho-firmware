// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008344148
// address: 0xffffff8008344148
// body: available
// range: 0xffffff8008344148-0xffffff80083441a3 inclusive
// range: 0xffffff80083441a8-0xffffff80083442e3 inclusive
// range: 0xffffff80083442e8-0xffffff80083442ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008344148(int param_1,ulong param_2,int param_3)

{
  ulong uVar1;
  int *piVar2;
  ulong uVar3;
  bool bVar4;
  long lVar5;
  uint local_38;
  undefined4 uStack_34;
  undefined8 local_30;
  ulong local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  int local_8;
  
  FUN_ffffff8008014090();
  lVar5 = sp_el0;
  bVar4 = 0xfffffffffffffff7 < param_2;
  uVar1 = param_2 + 8;
  uVar3 = 0;
  if (!bVar4 || uVar1 == 0) {
    uVar3 = *(ulong *)(lVar5 + 8);
  }
  if (bVar4) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((!CARRY8(uVar1,~uVar3) && !CARRY8(uVar1 + ~uVar3,(ulong)bVar4) || uVar1 == uVar3 + !bVar4) &&
     (lVar5 = FUN_ffffff800826f680(&local_38,param_2,8), lVar5 == 0)) {
    if (param_1 != 0x4b4c) {
      if (param_1 != 0x4b4d) {
        return 0;
      }
      if (param_3 == 0) {
        return -1;
      }
      local_30 = CONCAT44(uStack_34,0x400);
      local_28 = (ulong)local_38;
      local_8 = -0x13;
      local_20 = 0;
      uStack_18 = 0;
      local_10 = 0;
      FUN_ffffff8008422b30(&DAT_ffffff8008a42258,&local_30,FUN_ffffff8008342198);
      return local_8;
    }
    local_20 = 0;
    uStack_18 = 0;
    local_30 = 0x400;
    local_28 = (ulong)local_38;
    local_10 = 0;
    local_8 = -0x13;
    FUN_ffffff8008422b30(&DAT_ffffff8008a42258,&local_30,FUN_ffffff8008342158);
    if (local_8 == 0) {
      local_8 = local_30._4_4_;
    }
    if (local_8 < 0) {
      return local_8;
    }
    lVar5 = sp_el0;
    piVar2 = (int *)(param_2 + 4);
    bVar4 = (int *)0xfffffffffffffffb < piVar2;
    param_2 = param_2 + 8;
    uVar1 = 0;
    if (!bVar4 || param_2 == 0) {
      uVar1 = *(ulong *)(lVar5 + 8);
    }
    if (bVar4) {
      param_2 = 0xffffffffffffffff;
    }
    if (!CARRY8(param_2,~uVar1) && !CARRY8(param_2 + ~uVar1,(ulong)bVar4) ||
        param_2 == uVar1 + !bVar4) {
      if (((ulong)piVar2 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
        piVar2 = (int *)0x0;
      }
      *piVar2 = local_8;
      return 0;
    }
  }
  return -0xe;
}

