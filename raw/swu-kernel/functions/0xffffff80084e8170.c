// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80084e8170
// address: 0xffffff80084e8170
// body: available
// range: 0xffffff80084e8170-0xffffff80084e8213 inclusive
// range: 0xffffff80084e8218-0xffffff80084e8413 inclusive
// range: 0xffffff80084e8418-0xffffff80084e8453 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084e8170(long param_1,ulong param_2)

{
  ulong uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  undefined1 auStack_d8 [4];
  int local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  int local_c4;
  undefined4 local_c0 [2];
  uint local_b8 [46];
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)(param_1 + 0x218);
  if ((*(long *)(lVar10 + 0xe8) == 0) || (*(long *)(lVar10 + 0x120) == 0)) {
    return -0x5f;
  }
  if (*(code **)(lVar10 + 0x110) == (code *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(lVar10 + 0x110))(param_1);
  }
  if (*(code **)(lVar10 + 0x108) == (code *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (**(code **)(lVar10 + 0x108))(param_1);
  }
  lVar6 = sp_el0;
  bVar2 = 0xffffffffffffffe7 < param_2;
  uVar12 = param_2 + 0x18;
  uVar1 = 0;
  if (!bVar2 || uVar12 == 0) {
    uVar1 = *(ulong *)(lVar6 + 8);
  }
  if (bVar2) {
    uVar12 = 0xffffffffffffffff;
  }
  if (((CARRY8(uVar12,~uVar1) || CARRY8(uVar12 + ~uVar1,(ulong)bVar2)) && uVar12 != uVar1 + !bVar2)
     || (lVar6 = FUN_ffffff800826f680(auStack_d8,param_2,0x18), lVar6 != 0)) {
    return -0xe;
  }
  if ((((local_d4 != 0) || ((local_c8 & 0xffffff00) != 0)) || (local_c4 != 0)) ||
     ((local_d0 - 1 < 0xfffffffe && uVar3 != local_d0 || (uVar4 != local_cc && local_cc != 0)))) {
    return -0x16;
  }
  uVar12 = (ulong)(uVar3 << 2);
  if (local_d0 == 0xffffffff) {
    if ((local_cc == 0) && ((char)local_c8 == '\0')) {
      return -0x16;
    }
    uVar12 = 0;
  }
  lVar6 = FUN_ffffff8008150d68((int)uVar12 + local_cc,0x24280c0);
  if (lVar6 == 0) {
    return -0xc;
  }
  local_c0[0] = 0x2d;
  iVar5 = (**(code **)(lVar10 + 0xe8))(param_1,local_c0,0);
  if (iVar5 != 0) goto LAB_ffffff80084e834c;
  if (local_d0 - 1 < 0xfffffffe) {
    iVar5 = FUN_ffffff80084e7eb0(lVar6,param_2 + 0x18,local_b8);
    if (iVar5 != 0) goto LAB_ffffff80084e834c;
LAB_ffffff80084e82f4:
    lVar7 = lVar6;
  }
  else {
    lVar7 = 0;
    if (local_d0 == 0) {
      if (uVar3 != 0) {
        lVar7 = 0;
        do {
          uVar4 = 0;
          if (local_b8[0] != 0) {
            uVar4 = (uint)lVar7 / local_b8[0];
          }
          *(uint *)(lVar6 + lVar7 * 4) = (uint)lVar7 - uVar4 * local_b8[0];
          lVar7 = lVar7 + 1;
        } while ((uint)lVar7 < uVar3);
      }
      goto LAB_ffffff80084e82f4;
    }
  }
  if (local_cc == 0) {
    lVar13 = 0;
LAB_ffffff80084e83c0:
    iVar5 = (**(code **)(lVar10 + 0x120))(param_1,lVar7,lVar13,(char)local_c8);
    if (iVar5 == 0) {
      if (local_d0 == 0) {
        *(uint *)(param_1 + 0x234) = *(uint *)(param_1 + 0x234) & 0xfdffffff;
      }
      else if (local_d0 != 0xffffffff) {
        *(uint *)(param_1 + 0x234) = *(uint *)(param_1 + 0x234) | 0x2000000;
      }
    }
  }
  else {
    uVar11 = (ulong)local_cc;
    param_2 = param_2 + uVar12 + 0x18;
    lVar13 = lVar6 + uVar12;
    lVar9 = sp_el0;
    bVar2 = CARRY8(param_2,uVar11);
    uVar12 = param_2 + uVar11;
    uVar1 = 0;
    if (!bVar2 || uVar12 == 0) {
      uVar1 = *(ulong *)(lVar9 + 8);
    }
    if (bVar2) {
      uVar12 = 0xffffffffffffffff;
    }
    lVar9 = 0;
    uVar8 = uVar11;
    if (!CARRY8(uVar12,~uVar1) && !CARRY8(uVar12 + ~uVar1,(ulong)bVar2) || uVar12 == uVar1 + !bVar2)
    {
      uVar8 = FUN_ffffff800826f680(lVar13,param_2,uVar11);
      if (uVar8 == 0) goto LAB_ffffff80084e83c0;
      lVar9 = uVar11 - uVar8;
    }
    iVar5 = -0xe;
    FUN_ffffff8008270600(lVar13 + lVar9,0,uVar8);
  }
LAB_ffffff80084e834c:
  FUN_ffffff8008151e68(lVar6);
  return iVar5;
}

