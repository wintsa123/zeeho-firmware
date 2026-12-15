// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80084e7560
// address: 0xffffff80084e7560
// body: available
// range: 0xffffff80084e7560-0xffffff80084e7713 inclusive
// range: 0xffffff80084e7718-0xffffff80084e7753 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084e7560(long param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined1 auStack_50 [20];
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  local_8 = 0;
  local_20 = 0;
  local_28 = 0x3c;
  local_18 = 0;
  uStack_10 = 0;
  if ((*(long *)(*(long *)(param_1 + 0x218) + 0x130) == 0) ||
     (*(long *)(*(long *)(param_1 + 0x218) + 0x128) == 0)) {
    return 0xffffffa1;
  }
  lVar7 = sp_el0;
  bVar4 = 0xffffffffffffffdb < param_2;
  uVar1 = param_2 + 0x24;
  uVar2 = 0;
  if (!bVar4 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar7 + 8);
  }
  if (bVar4) {
    uVar1 = 0xffffffffffffffff;
  }
  if (((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar4)) && uVar1 != uVar2 + !bVar4) ||
     (lVar7 = FUN_ffffff800826f680(auStack_50,param_2,0x24), lVar7 != 0)) {
    return 0xfffffff2;
  }
  (**(code **)(*(long *)(param_1 + 0x218) + 0x128))(param_1,&local_28);
  if ((((local_28._4_4_ < local_3c) || ((uint)local_20 < local_38)) || ((uint)local_18 < local_30))
     || (local_20._4_4_ < local_34)) {
    return 0xffffffea;
  }
  if ((*(uint *)(param_1 + 0x234) >> 0x19 & 1) != 0) {
    lVar7 = *(long *)(param_1 + 0x218);
    if ((*(code **)(lVar7 + 0x110) == (code *)0x0) || (*(long *)(lVar7 + 0x118) == 0))
    goto LAB_ffffff80084e76f4;
    uVar5 = (**(code **)(lVar7 + 0x110))(param_1);
    if ((uVar5 != 0) && (lVar7 = FUN_ffffff8008150d68((ulong)uVar5 << 2,0x24280c0), lVar7 != 0)) {
      iVar6 = (**(code **)(*(long *)(param_1 + 0x218) + 0x118))(param_1,lVar7,0,0);
      if (iVar6 != 0) {
        FUN_ffffff8008151e68(lVar7);
        uVar8 = (**(code **)(*(long *)(param_1 + 0x218) + 0x130))(param_1,auStack_50);
        return uVar8;
      }
      uVar5 = uVar5 - 1;
      uVar9 = 0;
      do {
        uVar3 = *(uint *)(lVar7 + (ulong)uVar5 * 4);
        uVar5 = uVar5 - 1;
        if (uVar9 < uVar3) {
          uVar9 = uVar3;
        }
      } while (uVar5 != 0xffffffff);
      FUN_ffffff8008151e68(lVar7);
      if (local_30 + local_3c <= uVar9) {
        return 0xffffffea;
      }
    }
  }
  lVar7 = *(long *)(param_1 + 0x218);
LAB_ffffff80084e76f4:
  uVar8 = (**(code **)(lVar7 + 0x130))(param_1,auStack_50);
  return uVar8;
}

