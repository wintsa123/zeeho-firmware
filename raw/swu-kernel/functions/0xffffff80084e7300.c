// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80084e7300
// address: 0xffffff80084e7300
// body: available
// range: 0xffffff80084e7300-0xffffff80084e74c3 inclusive
// range: 0xffffff80084e74c8-0xffffff80084e7513 inclusive
// range: 0xffffff80084e7518-0xffffff80084e755b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084e7300(long param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined1 local_19;
  undefined1 auStack_18 [4];
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  int local_4;
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)(param_1 + 0x218);
  local_19 = 0;
  if (*(long *)(lVar10 + 0x118) == 0) {
    iVar6 = -0x5f;
  }
  else {
    if (*(code **)(lVar10 + 0x110) == (code *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = (**(code **)(lVar10 + 0x110))(param_1);
    }
    if (*(code **)(lVar10 + 0x108) == (code *)0x0) {
      iVar7 = 0;
    }
    else {
      iVar7 = (**(code **)(lVar10 + 0x108))(param_1);
    }
    lVar10 = sp_el0;
    bVar5 = 0xffffffffffffffe7 < param_2;
    uVar11 = param_2 + 0x18;
    uVar1 = 0;
    if (!bVar5 || uVar11 == 0) {
      uVar1 = *(ulong *)(lVar10 + 8);
    }
    if (bVar5) {
      uVar11 = 0xffffffffffffffff;
    }
    if ((!CARRY8(uVar11,~uVar1) && !CARRY8(uVar11 + ~uVar1,(ulong)bVar5) || uVar11 == uVar1 + !bVar5
        ) && (lVar8 = FUN_ffffff800826f680(auStack_18,param_2,0x18), iVar4 = local_c,
             iVar3 = local_10, lVar8 == 0)) {
      if ((local_14 != 0) || (((local_8 & 0xffffff00) != 0 || (local_4 != 0)))) {
        return -0x16;
      }
      bVar5 = 0xffffffffffffffe7 < param_2;
      uVar11 = param_2 + 0x18;
      uVar1 = 0;
      if (!bVar5 || uVar11 == 0) {
        uVar1 = *(ulong *)(lVar10 + 8);
      }
      if (bVar5) {
        uVar11 = 0xffffffffffffffff;
      }
      if ((!CARRY8(uVar11,~uVar1) && !CARRY8(uVar11 + ~uVar1,(ulong)bVar5) ||
           uVar11 == uVar1 + !bVar5) &&
         (local_10 = iVar6, local_c = iVar7, lVar10 = FUN_ffffff800826fd00(param_2,auStack_18,0x18),
         lVar10 == 0)) {
        if (iVar3 != 0 && iVar6 != iVar3) {
          return -0x16;
        }
        if (iVar4 != 0 && iVar7 != iVar4) {
          return -0x16;
        }
        uVar11 = (ulong)(uint)(iVar4 + iVar3 * 4);
        lVar10 = FUN_ffffff8008150d68(uVar11,0x24280c0);
        if (lVar10 == 0) {
          return -0xc;
        }
        lVar8 = 0;
        lVar9 = lVar10;
        if (iVar3 == 0) {
          lVar9 = 0;
        }
        if (iVar4 != 0) {
          lVar8 = lVar10 + (ulong)(uint)(iVar3 * 4);
        }
        iVar6 = (**(code **)(*(long *)(param_1 + 0x218) + 0x118))(param_1,lVar9,lVar8,&local_19);
        if (iVar6 == 0) {
          lVar8 = sp_el0;
          bVar5 = 0xfffffffffffffffe < param_2 + 0x10;
          uVar1 = param_2 + 0x11;
          uVar2 = 0;
          if (!bVar5 || uVar1 == 0) {
            uVar2 = *(ulong *)(lVar8 + 8);
          }
          if (bVar5) {
            uVar1 = 0xffffffffffffffff;
          }
          if ((!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar5) ||
               uVar1 == uVar2 + !bVar5) &&
             (lVar9 = FUN_ffffff800826fd00(param_2 + 0x10,&local_19,1), lVar9 == 0)) {
            param_2 = param_2 + 0x18;
            bVar5 = CARRY8(param_2,uVar11);
            uVar1 = param_2 + uVar11;
            uVar2 = 0;
            if (!bVar5 || uVar1 == 0) {
              uVar2 = *(ulong *)(lVar8 + 8);
            }
            if (bVar5) {
              uVar1 = 0xffffffffffffffff;
            }
            if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar5) ||
                uVar1 == uVar2 + !bVar5) {
              uVar11 = FUN_ffffff800826fd00(param_2,lVar10,uVar11);
            }
            if (uVar11 == 0) goto LAB_ffffff80084e74a0;
          }
          iVar6 = -0xe;
        }
LAB_ffffff80084e74a0:
        FUN_ffffff8008151e68(lVar10);
        return iVar6;
      }
    }
    iVar6 = -0xe;
  }
  return iVar6;
}

