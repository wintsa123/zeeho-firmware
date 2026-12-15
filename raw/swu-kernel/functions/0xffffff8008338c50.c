// 功能：功能未能确认；可见对 CARRY8、SUB82 的调用。
// rea decompile_all
// name: FUN_ffffff8008338c50
// address: 0xffffff8008338c50
// body: available
// range: 0xffffff8008338c50-0xffffff8008338c9b inclusive
// range: 0xffffff8008338ca0-0xffffff8008338ff7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008338c50(long param_1,undefined2 *param_2,uint param_3)

{
  ulong uVar1;
  undefined2 *puVar2;
  ulong uVar3;
  undefined2 *puVar4;
  ulong *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  bool bVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  int iVar13;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  undefined1 auStack_4 [4];
  
  FUN_ffffff8008014090();
  uVar10 = FUN_ffffff8008331b68(param_1);
  if ((int)uVar10 != 0) {
    return uVar10;
  }
  FUN_ffffff8008681d60(param_1 + 0xd8);
  local_8 = *(undefined4 *)(param_1 + 0x158);
  local_10 = *(undefined8 *)(param_1 + 0x150);
  local_30 = *(undefined8 *)(param_1 + 0x130);
  local_28 = *(undefined8 *)(param_1 + 0x138);
  local_20 = *(undefined8 *)(param_1 + 0x140);
  uStack_18 = *(undefined8 *)(param_1 + 0x148);
  FUN_ffffff8008071a08(param_1 + 0xd8);
  uVar7 = local_28;
  uVar10 = local_30;
  if ((param_3 >> 2 & 1) == 0) {
    lVar11 = sp_el0;
    if ((param_3 >> 3 & 1) == 0) {
      bVar8 = (undefined2 *)0xffffffffffffffd3 < param_2;
      puVar4 = param_2 + 0x16;
      uVar1 = 0;
      if (!bVar8 || puVar4 == (undefined2 *)0x0) {
        uVar1 = *(ulong *)(lVar11 + 8);
      }
      if (bVar8) {
        puVar4 = (undefined2 *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar4,~uVar1) || CARRY8((long)puVar4 + ~uVar1,(ulong)bVar8)) &&
          puVar4 != (undefined2 *)(uVar1 + !bVar8)) {
        return 0xfffffff2;
      }
      lVar11 = FUN_ffffff800826f680(&local_30,param_2,0x2c);
      if (lVar11 == 0) goto LAB_ffffff8008338ea0;
      FUN_ffffff8008270600(auStack_4 + -lVar11,0,lVar11);
      iVar13 = (int)lVar11;
    }
    else {
      bVar8 = (undefined2 *)0xffffffffffffffdb < param_2;
      puVar4 = param_2 + 0x12;
      uVar1 = 0;
      if (!bVar8 || puVar4 == (undefined2 *)0x0) {
        uVar1 = *(ulong *)(lVar11 + 8);
      }
      if (bVar8) {
        puVar4 = (undefined2 *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar4,~uVar1) || CARRY8((long)puVar4 + ~uVar1,(ulong)bVar8)) &&
          puVar4 != (undefined2 *)(uVar1 + !bVar8)) {
        return 0xfffffff2;
      }
      lVar11 = FUN_ffffff800826f680(&local_30,param_2,0x24);
      if (lVar11 == 0) goto LAB_ffffff8008338ea0;
      FUN_ffffff8008270600(auStack_4 + (-8 - lVar11),0,lVar11);
      iVar13 = (int)lVar11;
    }
    if (iVar13 != 0) {
      return 0xfffffff2;
    }
  }
  else {
    lVar11 = sp_el0;
    bVar8 = (undefined2 *)0xfffffffffffffffd < param_2;
    puVar4 = param_2 + 1;
    uVar1 = 0;
    if (!bVar8 || puVar4 == (undefined2 *)0x0) {
      uVar1 = *(ulong *)(lVar11 + 8);
    }
    if (bVar8) {
      puVar4 = (undefined2 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar4,~uVar1) || CARRY8((long)puVar4 + ~uVar1,(ulong)bVar8)) &&
        puVar4 != (undefined2 *)(uVar1 + !bVar8)) {
      return 0xfffffff2;
    }
    puVar4 = param_2;
    if (((ulong)param_2 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar4 = (undefined2 *)0x0;
    }
    puVar2 = param_2 + 1;
    local_30 = CONCAT62(local_30._2_6_,*puVar4);
    uVar6 = local_30;
    bVar8 = (undefined2 *)0xfffffffffffffffd < puVar2;
    puVar4 = param_2 + 2;
    uVar1 = 0;
    if (!bVar8 || puVar4 == (undefined2 *)0x0) {
      uVar1 = *(ulong *)(lVar11 + 8);
    }
    if (bVar8) {
      puVar4 = (undefined2 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar4,~uVar1) || CARRY8((long)puVar4 + ~uVar1,(ulong)bVar8)) &&
        puVar4 != (undefined2 *)(uVar1 + !bVar8)) {
      return 0xfffffff2;
    }
    if (((ulong)puVar2 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (undefined2 *)0x0;
    }
    puVar4 = param_2 + 2;
    local_30._6_2_ = SUB82(uVar10,6);
    local_30._0_6_ = CONCAT24(*puVar2,(int)uVar6);
    bVar8 = (undefined2 *)0xfffffffffffffffd < puVar4;
    puVar2 = param_2 + 3;
    uVar1 = 0;
    if (!bVar8 || puVar2 == (undefined2 *)0x0) {
      uVar1 = *(ulong *)(lVar11 + 8);
    }
    if (bVar8) {
      puVar2 = (undefined2 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar2,~uVar1) || CARRY8((long)puVar2 + ~uVar1,(ulong)bVar8)) &&
        puVar2 != (undefined2 *)(uVar1 + !bVar8)) {
      return 0xfffffff2;
    }
    if (((ulong)puVar4 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar4 = (undefined2 *)0x0;
    }
    local_28 = CONCAT62(local_28._2_6_,*puVar4);
    uVar10 = local_28;
    puVar4 = param_2 + 3;
    bVar8 = (undefined2 *)0xfffffffffffffffd < puVar4;
    puVar2 = param_2 + 4;
    uVar1 = 0;
    if (!bVar8 || puVar2 == (undefined2 *)0x0) {
      uVar1 = *(ulong *)(lVar11 + 8);
    }
    if (bVar8) {
      puVar2 = (undefined2 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar2,~uVar1) || CARRY8((long)puVar2 + ~uVar1,(ulong)bVar8)) &&
        puVar2 != (undefined2 *)(uVar1 + !bVar8)) {
      return 0xfffffff2;
    }
    if (((ulong)puVar4 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar4 = (undefined2 *)0x0;
    }
    local_28._6_2_ = SUB82(uVar7,6);
    local_28._0_6_ = CONCAT24(*puVar4,(int)uVar10);
    puVar4 = param_2 + 4;
    lVar11 = sp_el0;
    bVar8 = (undefined2 *)0xfffffffffffffffe < puVar4;
    uVar1 = (long)param_2 + 9;
    uVar3 = 0;
    if (!bVar8 || uVar1 == 0) {
      uVar3 = *(ulong *)(lVar11 + 8);
    }
    if (bVar8) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar3) || CARRY8(uVar1 + ~uVar3,(ulong)bVar8)) && uVar1 != uVar3 + !bVar8) {
      return 0xfffffff2;
    }
    if (((ulong)puVar4 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar4 = (undefined2 *)0x0;
    }
    local_20 = CONCAT71(local_20._1_7_,*(undefined1 *)puVar4);
    bVar8 = 0xfffffffffffffff7 < (long)param_2 + 9U;
    uVar1 = (long)param_2 + 0x11;
    uVar3 = 0;
    if (!bVar8 || uVar1 == 0) {
      uVar3 = *(ulong *)(lVar11 + 8);
    }
    if (bVar8) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar3) || CARRY8(uVar1 + ~uVar3,(ulong)bVar8)) && uVar1 != uVar3 + !bVar8) {
      return 0xfffffff2;
    }
    lVar11 = FUN_ffffff800826f680((long)&local_20 + 1,(long)param_2 + 9U,8);
    if (lVar11 != 0) {
      return 0xfffffff2;
    }
  }
LAB_ffffff8008338ea0:
  uVar9 = FUN_ffffff8008338000(&local_30);
  local_10 = CONCAT44(uVar9,(undefined4)local_10);
  local_8 = FUN_ffffff8008337f58(&local_30);
  plVar12 = (long *)FUN_ffffff8008339c60(param_1);
  if (plVar12 != (long *)0x0) {
    if (((param_3 & 1) != 0) && (*(code **)(*plVar12 + 0x28) != (code *)0x0)) {
      (**(code **)(*plVar12 + 0x28))(param_1);
    }
    FUN_ffffff8008339c30(plVar12);
  }
  if ((param_3 >> 1 & 1) != 0) {
    FUN_ffffff8008338498(param_1,0);
    puVar5 = (ulong *)sp_el0;
    if ((*puVar5 & 1) != 0) {
      return 0xfffffe00;
    }
  }
  FUN_ffffff80083385c8(param_1,&local_30);
  return 0;
}

