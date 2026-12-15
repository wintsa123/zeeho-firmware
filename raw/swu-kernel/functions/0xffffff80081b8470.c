// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80081b8470
// address: 0xffffff80081b8470
// body: available
// range: 0xffffff80081b8470-0xffffff80081b89e3 inclusive
// range: 0xffffff80081b89e8-0xffffff80081b8a2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081b8470(undefined8 param_1,int param_2,undefined4 *param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  long lVar5;
  bool bVar6;
  byte bVar7;
  undefined8 *puVar8;
  byte bVar9;
  byte bVar10;
  undefined8 uVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  
  FUN_ffffff8008014090();
  if (param_2 == -0x7ffb92fd) {
    puVar8 = (undefined8 *)FUN_ffffff80080b3400(8);
    uVar11 = 0x80086d03;
    puVar15 = (undefined8 *)0x0;
    puVar16 = puVar8;
  }
  else {
    puVar16 = (undefined8 *)0x0;
    puVar8 = (undefined8 *)FUN_ffffff80080b3400(0x30);
    uVar11 = 0x80306d02;
    puVar15 = puVar8;
  }
  if (puVar8 == (undefined8 *)0x0) {
    return 0xfffffff2;
  }
  uVar11 = FUN_ffffff800816f790(param_1,uVar11);
  if ((int)uVar11 != 0) {
    return uVar11;
  }
  if (param_2 == -0x7ffb92fd) {
    lVar5 = sp_el0;
    bVar6 = (undefined8 *)0xfffffffffffffff7 < puVar16;
    puVar15 = puVar16 + 1;
    uVar1 = 0;
    if (!bVar6 || puVar15 == (undefined8 *)0x0) {
      uVar1 = *(ulong *)(lVar5 + 8);
    }
    if (bVar6) {
      puVar15 = (undefined8 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar15,~uVar1) || CARRY8((long)puVar15 + ~uVar1,(ulong)bVar6)) &&
        puVar15 != (undefined8 *)(uVar1 + !bVar6)) {
      return 0xfffffff2;
    }
    if (((ulong)puVar16 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar16 = (undefined8 *)0x0;
    }
    bVar6 = (undefined4 *)0xfffffffffffffffb < param_3;
    puVar3 = param_3 + 1;
    uVar1 = 0;
    if (!bVar6 || puVar3 == (undefined4 *)0x0) {
      uVar1 = *(ulong *)(lVar5 + 8);
    }
    if (bVar6) {
      puVar3 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar3,~uVar1) || CARRY8((long)puVar3 + ~uVar1,(ulong)bVar6)) &&
        puVar3 != (undefined4 *)(uVar1 + !bVar6)) {
      return 0xfffffff2;
    }
    if (((ulong)param_3 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
      param_3 = (undefined4 *)0x0;
    }
    *param_3 = (int)*puVar16;
    return 0;
  }
  if (param_2 != -0x7fe392fe) {
    return 0;
  }
  lVar5 = sp_el0;
  bVar6 = (undefined8 *)0xfffffffffffffff7 < puVar15;
  puVar16 = puVar15 + 1;
  uVar1 = 0;
  if (!bVar6 || puVar16 == (undefined8 *)0x0) {
    uVar1 = *(ulong *)(lVar5 + 8);
  }
  if (bVar6) {
    puVar16 = (undefined8 *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)puVar16,~uVar1) || CARRY8((long)puVar16 + ~uVar1,(ulong)bVar6)) &&
      puVar16 != (undefined8 *)(uVar1 + !bVar6)) {
LAB_ffffff80081b8a18:
    bVar12 = 1;
  }
  else {
    puVar16 = puVar15;
    if (((ulong)puVar15 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar16 = (undefined8 *)0x0;
    }
    bVar6 = (undefined4 *)0xfffffffffffffffb < param_3;
    puVar3 = param_3 + 1;
    uVar1 = 0;
    if (!bVar6 || puVar3 == (undefined4 *)0x0) {
      uVar1 = *(ulong *)(lVar5 + 8);
    }
    if (bVar6) {
      puVar3 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar3,~uVar1) || CARRY8((long)puVar3 + ~uVar1,(ulong)bVar6)) &&
        puVar3 != (undefined4 *)(uVar1 + !bVar6)) goto LAB_ffffff80081b8a18;
    puVar3 = param_3;
    if (((ulong)param_3 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (undefined4 *)0x0;
    }
    *puVar3 = (int)*puVar16;
    bVar12 = 0;
  }
  lVar5 = sp_el0;
  puVar16 = puVar15 + 1;
  bVar6 = (undefined8 *)0xfffffffffffffff7 < puVar16;
  puVar8 = puVar15 + 2;
  uVar1 = 0;
  if (!bVar6 || puVar8 == (undefined8 *)0x0) {
    uVar1 = *(ulong *)(lVar5 + 8);
  }
  if (bVar6) {
    puVar8 = (undefined8 *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)puVar8,~uVar1) || CARRY8((long)puVar8 + ~uVar1,(ulong)bVar6)) &&
      puVar8 != (undefined8 *)(uVar1 + !bVar6)) {
LAB_ffffff80081b8a28:
    bVar7 = 1;
  }
  else {
    if (((ulong)puVar16 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar16 = (undefined8 *)0x0;
    }
    puVar3 = param_3 + 1;
    bVar6 = (undefined4 *)0xfffffffffffffffb < puVar3;
    puVar4 = param_3 + 2;
    uVar1 = 0;
    if (!bVar6 || puVar4 == (undefined4 *)0x0) {
      uVar1 = *(ulong *)(lVar5 + 8);
    }
    if (bVar6) {
      puVar4 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar4,~uVar1) || CARRY8((long)puVar4 + ~uVar1,(ulong)bVar6)) &&
        puVar4 != (undefined4 *)(uVar1 + !bVar6)) goto LAB_ffffff80081b8a28;
    if (((ulong)puVar3 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (undefined4 *)0x0;
    }
    *puVar3 = (int)*puVar16;
    bVar7 = 0;
  }
  lVar5 = sp_el0;
  puVar16 = puVar15 + 2;
  bVar6 = (undefined8 *)0xfffffffffffffff7 < puVar16;
  puVar8 = puVar15 + 3;
  uVar1 = 0;
  if (!bVar6 || puVar8 == (undefined8 *)0x0) {
    uVar1 = *(ulong *)(lVar5 + 8);
  }
  if (bVar6) {
    puVar8 = (undefined8 *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)puVar8,~uVar1) || CARRY8((long)puVar8 + ~uVar1,(ulong)bVar6)) &&
      puVar8 != (undefined8 *)(uVar1 + !bVar6)) {
LAB_ffffff80081b8a20:
    bVar13 = 1;
  }
  else {
    if (((ulong)puVar16 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar16 = (undefined8 *)0x0;
    }
    puVar3 = param_3 + 2;
    bVar6 = (undefined4 *)0xfffffffffffffffb < puVar3;
    puVar4 = param_3 + 3;
    uVar1 = 0;
    if (!bVar6 || puVar4 == (undefined4 *)0x0) {
      uVar1 = *(ulong *)(lVar5 + 8);
    }
    if (bVar6) {
      puVar4 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar4,~uVar1) || CARRY8((long)puVar4 + ~uVar1,(ulong)bVar6)) &&
        puVar4 != (undefined4 *)(uVar1 + !bVar6)) goto LAB_ffffff80081b8a20;
    if (((ulong)puVar3 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (undefined4 *)0x0;
    }
    *puVar3 = (int)*puVar16;
    bVar13 = 0;
  }
  lVar5 = sp_el0;
  puVar16 = puVar15 + 3;
  bVar6 = (undefined8 *)0xfffffffffffffff7 < puVar16;
  puVar8 = puVar15 + 4;
  uVar1 = 0;
  if (!bVar6 || puVar8 == (undefined8 *)0x0) {
    uVar1 = *(ulong *)(lVar5 + 8);
  }
  if (bVar6) {
    puVar8 = (undefined8 *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)puVar8,~uVar1) || CARRY8((long)puVar8 + ~uVar1,(ulong)bVar6)) &&
      puVar8 != (undefined8 *)(uVar1 + !bVar6)) {
LAB_ffffff80081b8a08:
    bVar9 = 1;
  }
  else {
    if (((ulong)puVar16 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar16 = (undefined8 *)0x0;
    }
    puVar3 = param_3 + 3;
    bVar6 = (undefined4 *)0xfffffffffffffffb < puVar3;
    puVar4 = param_3 + 4;
    uVar1 = 0;
    if (!bVar6 || puVar4 == (undefined4 *)0x0) {
      uVar1 = *(ulong *)(lVar5 + 8);
    }
    if (bVar6) {
      puVar4 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar4,~uVar1) || CARRY8((long)puVar4 + ~uVar1,(ulong)bVar6)) &&
        puVar4 != (undefined4 *)(uVar1 + !bVar6)) goto LAB_ffffff80081b8a08;
    if (((ulong)puVar3 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (undefined4 *)0x0;
    }
    *puVar3 = (int)*puVar16;
    bVar9 = 0;
  }
  lVar5 = sp_el0;
  puVar16 = puVar15 + 4;
  bVar6 = (undefined8 *)0xfffffffffffffff7 < puVar16;
  puVar8 = puVar15 + 5;
  uVar1 = 0;
  if (!bVar6 || puVar8 == (undefined8 *)0x0) {
    uVar1 = *(ulong *)(lVar5 + 8);
  }
  if (bVar6) {
    puVar8 = (undefined8 *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)puVar8,~uVar1) || CARRY8((long)puVar8 + ~uVar1,(ulong)bVar6)) &&
      puVar8 != (undefined8 *)(uVar1 + !bVar6)) {
LAB_ffffff80081b8a00:
    bVar14 = 1;
  }
  else {
    if (((ulong)puVar16 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar16 = (undefined8 *)0x0;
    }
    puVar3 = param_3 + 4;
    bVar6 = (undefined4 *)0xfffffffffffffffb < puVar3;
    puVar4 = param_3 + 5;
    uVar1 = 0;
    if (!bVar6 || puVar4 == (undefined4 *)0x0) {
      uVar1 = *(ulong *)(lVar5 + 8);
    }
    if (bVar6) {
      puVar4 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar4,~uVar1) || CARRY8((long)puVar4 + ~uVar1,(ulong)bVar6)) &&
        puVar4 != (undefined4 *)(uVar1 + !bVar6)) goto LAB_ffffff80081b8a00;
    if (((ulong)puVar3 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (undefined4 *)0x0;
    }
    *puVar3 = (int)*puVar16;
    bVar14 = 0;
  }
  lVar5 = sp_el0;
  puVar16 = puVar15 + 5;
  bVar6 = (undefined8 *)0xfffffffffffffffb < puVar16;
  uVar1 = (long)puVar15 + 0x2c;
  uVar2 = 0;
  if (!bVar6 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar5 + 8);
  }
  if (bVar6) {
    uVar1 = 0xffffffffffffffff;
  }
  if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar6) || uVar1 == uVar2 + !bVar6) {
    if (((ulong)puVar16 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar16 = (undefined8 *)0x0;
    }
    puVar3 = param_3 + 5;
    bVar6 = (undefined4 *)0xfffffffffffffffb < puVar3;
    puVar4 = param_3 + 6;
    uVar1 = 0;
    if (!bVar6 || puVar4 == (undefined4 *)0x0) {
      uVar1 = *(ulong *)(lVar5 + 8);
    }
    if (bVar6) {
      puVar4 = (undefined4 *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)puVar4,~uVar1) && !CARRY8((long)puVar4 + ~uVar1,(ulong)bVar6) ||
        puVar4 == (undefined4 *)(uVar1 + !bVar6)) {
      if (((ulong)puVar3 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar3 = (undefined4 *)0x0;
      }
      *puVar3 = *(undefined4 *)puVar16;
      bVar10 = 0;
      goto LAB_ffffff80081b8870;
    }
  }
  bVar10 = 1;
LAB_ffffff80081b8870:
  lVar5 = sp_el0;
  puVar3 = (undefined4 *)((long)puVar15 + 0x2c);
  bVar6 = (undefined4 *)0xfffffffffffffffb < puVar3;
  puVar15 = puVar15 + 6;
  uVar1 = 0;
  if (!bVar6 || puVar15 == (undefined8 *)0x0) {
    uVar1 = *(ulong *)(lVar5 + 8);
  }
  if (bVar6) {
    puVar15 = (undefined8 *)0xffffffffffffffff;
  }
  if (!CARRY8((ulong)puVar15,~uVar1) && !CARRY8((long)puVar15 + ~uVar1,(ulong)bVar6) ||
      puVar15 == (undefined8 *)(uVar1 + !bVar6)) {
    if (((ulong)puVar3 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (undefined4 *)0x0;
    }
    puVar4 = param_3 + 6;
    bVar6 = (undefined4 *)0xfffffffffffffffb < puVar4;
    param_3 = param_3 + 7;
    uVar1 = 0;
    if (!bVar6 || param_3 == (undefined4 *)0x0) {
      uVar1 = *(ulong *)(lVar5 + 8);
    }
    if (bVar6) {
      param_3 = (undefined4 *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)param_3,~uVar1) && !CARRY8((long)param_3 + ~uVar1,(ulong)bVar6) ||
        param_3 == (undefined4 *)(uVar1 + !bVar6)) {
      if (((ulong)puVar4 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar4 = (undefined4 *)0x0;
      }
      *puVar4 = *puVar3;
      if (!(bool)(bVar14 | bVar10) && !(bool)(bVar13 | bVar9 | bVar12 | bVar7)) {
        return 0;
      }
    }
  }
  return 0xfffffff2;
}

