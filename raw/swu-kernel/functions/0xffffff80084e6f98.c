// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80084e6f98
// address: 0xffffff80084e6f98
// body: available
// range: 0xffffff80084e6f98-0xffffff80084e701b inclusive
// range: 0xffffff80084e7020-0xffffff80084e7153 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084e6f98(long param_1,int param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  int local_c0 [46];
  uint local_8;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 0x218);
  if (*(long *)(lVar8 + 0xe8) == 0) {
    return -0x5f;
  }
  lVar5 = sp_el0;
  uVar2 = 0xc0;
  if (param_2 == 0x29) {
    uVar2 = 0x10;
  }
  bVar3 = CARRY8(param_3,uVar2);
  uVar1 = param_3 + uVar2;
  uVar7 = 0;
  if (!bVar3 || uVar1 == 0) {
    uVar7 = *(ulong *)(lVar5 + 8);
  }
  if (bVar3) {
    uVar1 = 0xffffffffffffffff;
  }
  if (((CARRY8(uVar1,~uVar7) || CARRY8(uVar1 + ~uVar7,(ulong)bVar3)) && uVar1 != uVar7 + !bVar3) ||
     (lVar5 = FUN_ffffff800826f680(local_c0,param_3,uVar2), lVar5 != 0)) {
    return -0xe;
  }
  if ((local_c0[0] == 0x30) && (local_8 != 0)) {
    if ((0x100000 < local_8) ||
       (lVar5 = FUN_ffffff8008150d68((ulong)local_8 << 2,0x24280c0), lVar5 == 0)) {
      return -0xc;
    }
  }
  else {
    lVar5 = 0;
  }
  iVar4 = (**(code **)(lVar8 + 0xe8))(param_1,local_c0,lVar5);
  if (iVar4 < 0) goto LAB_ffffff80084e70c8;
  lVar8 = sp_el0;
  bVar3 = CARRY8(param_3,uVar2);
  uVar1 = param_3 + uVar2;
  uVar7 = 0;
  if (!bVar3 || uVar1 == 0) {
    uVar7 = *(ulong *)(lVar8 + 8);
  }
  if (bVar3) {
    uVar1 = 0xffffffffffffffff;
  }
  if (((CARRY8(uVar1,~uVar7) || CARRY8(uVar1 + ~uVar7,(ulong)bVar3)) && uVar1 != uVar7 + !bVar3) ||
     (lVar6 = FUN_ffffff800826fd00(param_3,local_c0,uVar2), lVar6 != 0)) {
LAB_ffffff80084e70c4:
    iVar4 = -0xe;
  }
  else {
    if (lVar5 != 0) {
      uVar7 = (ulong)local_8;
      param_3 = param_3 + 0xbc;
      bVar3 = CARRY8(param_3,uVar7 * 4);
      uVar2 = param_3 + uVar7 * 4;
      uVar1 = 0;
      if (!bVar3 || uVar2 == 0) {
        uVar1 = *(ulong *)(lVar8 + 8);
      }
      if (bVar3) {
        uVar2 = 0xffffffffffffffff;
      }
      if (!CARRY8(uVar2,~uVar1) && !CARRY8(uVar2 + ~uVar1,(ulong)bVar3) || uVar2 == uVar1 + !bVar3)
      {
        uVar7 = FUN_ffffff800826fd00(param_3,lVar5);
      }
      if (uVar7 != 0) goto LAB_ffffff80084e70c4;
    }
    iVar4 = 0;
  }
LAB_ffffff80084e70c8:
  FUN_ffffff8008151e68(lVar5);
  return iVar4;
}

