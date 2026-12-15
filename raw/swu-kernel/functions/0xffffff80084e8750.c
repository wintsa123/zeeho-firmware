// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80084e8750
// address: 0xffffff80084e8750
// body: available
// range: 0xffffff80084e8750-0xffffff80084e8813 inclusive
// range: 0xffffff80084e8818-0xffffff80084e890b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084e8750(undefined8 param_1,ulong param_2)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined8 local_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  lVar7 = sp_el0;
  bVar5 = 0xffffffffffffffef < param_2;
  uVar2 = param_2 + 0x10;
  uVar8 = 0;
  if (!bVar5 || uVar2 == 0) {
    uVar8 = *(ulong *)(lVar7 + 8);
  }
  if (bVar5) {
    uVar2 = 0xffffffffffffffff;
  }
  if (((CARRY8(uVar2,~uVar8) || CARRY8(uVar2 + ~uVar8,(ulong)bVar5)) && uVar2 != uVar8 + !bVar5) ||
     (lVar7 = FUN_ffffff800826f680(&local_10,param_2,0x10), uVar2 = local_8, lVar7 != 0)) {
    return 0xfffffff2;
  }
  if (local_8 == 0) {
    return 0;
  }
  uVar8 = FUN_ffffff800828b4a8(local_8);
  local_8 = 0;
  local_10 = 0x37;
  lVar7 = FUN_ffffff8008150d68
                    (-(uVar8 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar8 & 0xffffffff) << 2,0x24280c0
                    );
  if (lVar7 == 0) {
    return 0xfffffff4;
  }
  uVar11 = 0;
  uVar8 = 0;
  do {
    while ((uVar2 >> (uVar8 & 0x3f) & 1) == 0) {
LAB_ffffff80084e8818:
      uVar1 = (int)uVar8 + 1;
      uVar8 = (ulong)uVar1;
      if (uVar1 == 0x40) goto LAB_ffffff80084e8860;
    }
    iVar6 = FUN_ffffff80084e86c0(param_1,uVar8);
    uVar3 = uVar8 & 0x3f;
    if (iVar6 < 0) goto LAB_ffffff80084e8818;
    uVar1 = (int)uVar8 + 1;
    uVar8 = (ulong)uVar1;
    *(int *)(lVar7 + (long)(int)uVar11 * 4) = iVar6;
    local_8 = local_8 | 1L << uVar3;
    uVar11 = (ulong)((int)uVar11 + 1);
  } while (uVar1 != 0x40);
LAB_ffffff80084e8860:
  lVar4 = sp_el0;
  bVar5 = 0xffffffffffffffef < param_2;
  uVar2 = param_2 + 0x10;
  uVar8 = 0;
  if (!bVar5 || uVar2 == 0) {
    uVar8 = *(ulong *)(lVar4 + 8);
  }
  if (bVar5) {
    uVar2 = 0xffffffffffffffff;
  }
  if ((!CARRY8(uVar2,~uVar8) && !CARRY8(uVar2 + ~uVar8,(ulong)bVar5) || uVar2 == uVar8 + !bVar5) &&
     (lVar9 = FUN_ffffff800826fd00(param_2,&local_10,0x10), lVar9 == 0)) {
    param_2 = param_2 + 0x10;
    uVar11 = -(uVar11 >> 0x1f) & 0xfffffffc00000000 | uVar11 << 2;
    bVar5 = CARRY8(param_2,uVar11);
    uVar2 = param_2 + uVar11;
    uVar8 = 0;
    if (!bVar5 || uVar2 == 0) {
      uVar8 = *(ulong *)(lVar4 + 8);
    }
    if (bVar5) {
      uVar2 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar2,~uVar8) && !CARRY8(uVar2 + ~uVar8,(ulong)bVar5) || uVar2 == uVar8 + !bVar5) {
      uVar11 = FUN_ffffff800826fd00(param_2,lVar7);
    }
    if (uVar11 == 0) {
      uVar10 = 0;
      goto LAB_ffffff80084e8888;
    }
  }
  uVar10 = 0xfffffff2;
LAB_ffffff80084e8888:
  FUN_ffffff8008151e68(lVar7);
  return uVar10;
}

