// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80082b8a00
// address: 0xffffff80082b8a00
// body: available
// range: 0xffffff80082b8a00-0xffffff80082b8ba3 inclusive
// range: 0xffffff80082b8ba8-0xffffff80082b8bbb inclusive
// range: 0xffffff80082b8bc0-0xffffff80082b8bf7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80082b8a00(undefined4 *param_1,long param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  undefined8 local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  uVar2 = param_1[1];
  uVar3 = uVar2 * 2;
  if ((uVar2 <= uVar3 && (int)uVar3 < 0) != uVar3 < uVar2) {
    return 0xfffffff9;
  }
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  uVar8 = FUN_ffffff80082b86a8(&local_28,uVar2,*(long *)(param_1 + 8) != 0,0x24000c0);
  lVar12 = local_20;
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  uVar10 = *(ulong *)(param_1 + 2);
  uVar11 = (ulong)(int)uVar3;
  lVar4 = sp_el0;
  bVar6 = CARRY8(uVar10,uVar11);
  uVar8 = uVar10 + uVar11;
  uVar1 = 0;
  if (!bVar6 || uVar8 == 0) {
    uVar1 = *(ulong *)(lVar4 + 8);
  }
  if (bVar6) {
    uVar8 = 0xffffffffffffffff;
  }
  uVar9 = uVar11;
  lVar4 = local_18;
  if (!CARRY8(uVar8,~uVar1) && !CARRY8(uVar8 + ~uVar1,(ulong)bVar6) || uVar8 == uVar1 + !bVar6) {
    uVar9 = FUN_ffffff800826f680(local_20,uVar10,uVar11);
    lVar4 = local_18;
  }
  local_18 = lVar4;
  if (uVar9 == 0) {
    uVar10 = *(ulong *)(param_1 + 4);
    lVar12 = sp_el0;
    bVar6 = CARRY8(uVar10,uVar11);
    uVar8 = uVar10 + uVar11;
    uVar1 = 0;
    if (!bVar6 || uVar8 == 0) {
      uVar1 = *(ulong *)(lVar12 + 8);
    }
    if (bVar6) {
      uVar8 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar8,~uVar1) || CARRY8(uVar8 + ~uVar1,(ulong)bVar6)) && uVar8 != uVar1 + !bVar6) {
      uVar9 = uVar11;
    }
    else {
      uVar9 = FUN_ffffff800826f680(lVar4,uVar10,uVar11);
    }
    lVar5 = local_10;
    lVar12 = lVar4;
    if (uVar9 == 0) {
      uVar10 = *(ulong *)(param_1 + 6);
      lVar12 = sp_el0;
      bVar6 = CARRY8(uVar10,uVar11);
      uVar8 = uVar10 + uVar11;
      uVar1 = 0;
      if (!bVar6 || uVar8 == 0) {
        uVar1 = *(ulong *)(lVar12 + 8);
      }
      if (bVar6) {
        uVar8 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar8,~uVar1) || CARRY8(uVar8 + ~uVar1,(ulong)bVar6)) && uVar8 != uVar1 + !bVar6)
      {
        uVar9 = uVar11;
      }
      else {
        uVar9 = FUN_ffffff800826f680(local_10,uVar10,uVar11);
      }
      lVar4 = local_8;
      lVar12 = lVar5;
      if (uVar9 == 0) {
        uVar8 = *(ulong *)(param_1 + 8);
        if (uVar8 != 0) {
          lVar12 = sp_el0;
          bVar6 = CARRY8(uVar8,uVar11);
          uVar1 = uVar8 + uVar11;
          uVar10 = 0;
          if (!bVar6 || uVar1 == 0) {
            uVar10 = *(ulong *)(lVar12 + 8);
          }
          if (bVar6) {
            uVar1 = 0xffffffffffffffff;
          }
          uVar9 = uVar11;
          if (!CARRY8(uVar1,~uVar10) && !CARRY8(uVar1 + ~uVar10,(ulong)bVar6) ||
              uVar1 == uVar10 + !bVar6) {
            uVar9 = FUN_ffffff800826f680(local_8,uVar8,uVar11);
          }
          lVar12 = lVar4;
          if (uVar9 != 0) goto LAB_ffffff80082b8b70;
        }
        uVar8 = 0xffffffed;
        local_28 = CONCAT44(local_28._4_4_,*param_1);
        iVar7 = FUN_ffffff80082b5950(param_2);
        if (iVar7 != 0) {
          uVar8 = FUN_ffffff80082b8528(&local_28,param_2);
          uVar8 = uVar8 & 0xffffffff;
          FUN_ffffff8008681908(param_2 + 0x10);
        }
        goto LAB_ffffff80082b8b88;
      }
    }
  }
LAB_ffffff80082b8b70:
  uVar8 = 0xfffffff2;
  FUN_ffffff8008270600(lVar12 + (uVar11 - uVar9),0,uVar9);
LAB_ffffff80082b8b88:
  FUN_ffffff80082b83b8(&local_28);
  return uVar8;
}

