// 功能：功能未能确认；可见触发软件断点、检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80084e6e00
// address: 0xffffff80084e6e00
// body: available
// range: 0xffffff80084e6e00-0xffffff80084e6f23 inclusive
// range: 0xffffff80084e6f28-0xffffff80084e6f7b inclusive
// range: 0xffffff80084e6f80-0xffffff80084e6f83 inclusive
// range: 0xffffff80084e6f88-0xffffff80084e6f97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80084e6e00(long param_1,ulong param_2)

{
  ulong uVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined1 auStack_8 [4];
  int local_4;
  
  FUN_ffffff8008014090();
  lVar9 = *(long *)(param_1 + 0x218);
  if ((*(long *)(lVar9 + 0xb8) == 0) || (*(code **)(lVar9 + 0xe0) == (code *)0x0)) {
    return 0xffffffa1;
  }
  uVar5 = (**(code **)(lVar9 + 0xe0))(param_1,1);
  iVar4 = (int)uVar5;
  uVar8 = uVar5 & 0xffffffff;
  if (iVar4 < 0) {
    return uVar5;
  }
  if (iVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80084e6f84);
    (*pcVar2)();
  }
  lVar6 = sp_el0;
  bVar3 = 0xfffffffffffffff7 < param_2;
  uVar5 = param_2 + 8;
  uVar1 = 0;
  if (!bVar3 || uVar5 == 0) {
    uVar1 = *(ulong *)(lVar6 + 8);
  }
  if (bVar3) {
    uVar5 = 0xffffffffffffffff;
  }
  if (((CARRY8(uVar5,~uVar1) || CARRY8(uVar5 + ~uVar1,(ulong)bVar3)) && uVar5 != uVar1 + !bVar3) ||
     (lVar6 = FUN_ffffff800826f680(auStack_8,param_2,8), lVar6 != 0)) {
    return 0xfffffff2;
  }
  lVar6 = 0;
  local_4 = iVar4;
  if (iVar4 != 0) {
    lVar6 = FUN_ffffff8008150d68(-(uVar8 >> 0x1f) & 0xfffffff800000000 | uVar8 << 3,0x24200c0);
    if (lVar6 == 0) {
      return 0xfffffff4;
    }
    (**(code **)(lVar9 + 0xb8))(param_1,auStack_8,lVar6);
  }
  lVar9 = sp_el0;
  bVar3 = 0xfffffffffffffff7 < param_2;
  uVar5 = param_2 + 8;
  uVar1 = 0;
  if (!bVar3 || uVar5 == 0) {
    uVar1 = *(ulong *)(lVar9 + 8);
  }
  if (bVar3) {
    uVar5 = 0xffffffffffffffff;
  }
  if (((CARRY8(uVar5,~uVar1) || CARRY8(uVar5 + ~uVar1,(ulong)bVar3)) && uVar5 != uVar1 + !bVar3) ||
     (lVar7 = FUN_ffffff800826fd00(param_2,auStack_8,8), lVar7 != 0)) {
LAB_ffffff80084e6f00:
    uVar5 = 0xfffffff2;
  }
  else {
    if (iVar4 != 0) {
      param_2 = param_2 + 8;
      uVar5 = -(uVar8 >> 0x1f) & 0xfffffff800000000 | uVar8 << 3;
      bVar3 = CARRY8(param_2,uVar5);
      uVar5 = param_2 + uVar5;
      uVar8 = 0;
      if (!bVar3 || uVar5 == 0) {
        uVar8 = *(ulong *)(lVar9 + 8);
      }
      if (bVar3) {
        uVar5 = 0xffffffffffffffff;
      }
      if (((CARRY8(uVar5,~uVar8) || CARRY8(uVar5 + ~uVar8,(ulong)bVar3)) && uVar5 != uVar8 + !bVar3)
         || (lVar9 = FUN_ffffff800826fd00(param_2,lVar6), lVar9 != 0)) goto LAB_ffffff80084e6f00;
    }
    uVar5 = 0;
  }
  FUN_ffffff8008151e68(lVar6);
  return uVar5;
}

