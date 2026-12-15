// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80084c1c38
// address: 0xffffff80084c1c38
// body: available
// range: 0xffffff80084c1c38-0xffffff80084c1f0b inclusive
// range: 0xffffff80084c1f10-0xffffff80084c1f23 inclusive
// range: 0xffffff80084c1f28-0xffffff80084c1f43 inclusive
// range: 0xffffff80084c1f48-0xffffff80084c1f53 inclusive
// range: 0xffffff80084c1f58-0xffffff80084c1f63 inclusive
// range: 0xffffff80084c1f68-0xffffff80084c1f8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084c1c38(undefined8 *param_1,long *param_2,long *param_3,undefined8 param_4)

{
  ulong uVar1;
  ulong *puVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  uint uVar6;
  long lVar7;
  bool bVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  
  FUN_ffffff8008014090();
  lVar7 = sp_el0;
  uVar11 = *(ulong *)(lVar7 + 8);
  bVar8 = (long *)0xffffffffffffffc7 < param_2;
  plVar4 = param_2 + 7;
  uVar1 = 0;
  if (!bVar8 || plVar4 == (long *)0x0) {
    uVar1 = uVar11;
  }
  if (bVar8) {
    plVar4 = (long *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)plVar4,~uVar1) || CARRY8((long)plVar4 + ~uVar1,(ulong)bVar8)) &&
      plVar4 != (long *)(uVar1 + !bVar8)) {
    return 0xfffffff2;
  }
  bVar8 = (long *)0xfffffffffffffff7 < param_2;
  plVar4 = param_2 + 1;
  uVar1 = 0;
  if (!bVar8 || plVar4 == (long *)0x0) {
    uVar1 = uVar11;
  }
  if (bVar8) {
    plVar4 = (long *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)plVar4,~uVar1) || CARRY8((long)plVar4 + ~uVar1,(ulong)bVar8)) &&
      plVar4 != (long *)(uVar1 + !bVar8)) {
    return 0xfffffff2;
  }
  plVar4 = param_2;
  if (((ulong)param_2 & (uVar11 ^ 0xffffffffffffffff)) != 0) {
    plVar4 = (long *)0x0;
  }
  lVar9 = *plVar4;
  plVar4 = param_2 + 1;
  bVar8 = (long *)0xfffffffffffffffb < plVar4;
  uVar1 = (long)param_2 + 0xc;
  uVar11 = 0;
  if (!bVar8 || uVar1 == 0) {
    uVar11 = *(ulong *)(lVar7 + 8);
  }
  if (bVar8) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar11) || CARRY8(uVar1 + ~uVar11,(ulong)bVar8)) && uVar1 != uVar11 + !bVar8) {
    *(undefined4 *)(param_1 + 1) = 0;
    return 0xfffffff2;
  }
  if (((ulong)plVar4 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
    plVar4 = (long *)0x0;
  }
  *(int *)(param_1 + 1) = (int)*plVar4;
  plVar4 = param_2 + 2;
  bVar8 = (long *)0xfffffffffffffff7 < plVar4;
  plVar5 = param_2 + 3;
  uVar1 = 0;
  if (!bVar8 || plVar5 == (long *)0x0) {
    uVar1 = *(ulong *)(lVar7 + 8);
  }
  if (bVar8) {
    plVar5 = (long *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)plVar5,~uVar1) || CARRY8((long)plVar5 + ~uVar1,(ulong)bVar8)) &&
      plVar5 != (long *)(uVar1 + !bVar8)) {
    return 0xfffffff2;
  }
  if (((ulong)plVar4 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
    plVar4 = (long *)0x0;
  }
  lVar12 = *plVar4;
  puVar2 = (ulong *)(param_2 + 3);
  bVar8 = (ulong *)0xfffffffffffffff7 < puVar2;
  plVar4 = param_2 + 4;
  uVar1 = 0;
  if (!bVar8 || plVar4 == (long *)0x0) {
    uVar1 = *(ulong *)(lVar7 + 8);
  }
  if (bVar8) {
    plVar4 = (long *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)plVar4,~uVar1) || CARRY8((long)plVar4 + ~uVar1,(ulong)bVar8)) &&
      plVar4 != (long *)(uVar1 + !bVar8)) {
    return 0xfffffff2;
  }
  if (((ulong)puVar2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
    puVar2 = (ulong *)0x0;
  }
  uVar11 = *puVar2;
  plVar4 = param_2 + 4;
  bVar8 = (long *)0xfffffffffffffff7 < plVar4;
  plVar5 = param_2 + 5;
  uVar1 = 0;
  if (!bVar8 || plVar5 == (long *)0x0) {
    uVar1 = *(ulong *)(lVar7 + 8);
  }
  if (bVar8) {
    plVar5 = (long *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)plVar5,~uVar1) || CARRY8((long)plVar5 + ~uVar1,(ulong)bVar8)) &&
      plVar5 != (long *)(uVar1 + !bVar8)) {
    param_1[7] = 0;
    return 0xfffffff2;
  }
  lVar7 = sp_el0;
  if (((ulong)plVar4 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
    plVar4 = (long *)0x0;
  }
  param_1[7] = *plVar4;
  plVar4 = param_2 + 5;
  bVar8 = (long *)0xfffffffffffffff7 < plVar4;
  plVar5 = param_2 + 6;
  uVar1 = 0;
  if (!bVar8 || plVar5 == (long *)0x0) {
    uVar1 = *(ulong *)(lVar7 + 8);
  }
  if (bVar8) {
    plVar5 = (long *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)plVar5,~uVar1) || CARRY8((long)plVar5 + ~uVar1,(ulong)bVar8)) &&
      plVar5 != (long *)(uVar1 + !bVar8)) {
    param_1[8] = 0;
    return 0xfffffff2;
  }
  if (((ulong)plVar4 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
    plVar4 = (long *)0x0;
  }
  param_1[8] = *plVar4;
  plVar4 = param_2 + 6;
  bVar8 = (long *)0xfffffffffffffffb < plVar4;
  uVar1 = (long)param_2 + 0x34;
  uVar3 = 0;
  if (!bVar8 || uVar1 == 0) {
    uVar3 = *(ulong *)(lVar7 + 8);
  }
  if (bVar8) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar3) || CARRY8(uVar1 + ~uVar3,(ulong)bVar8)) && uVar1 != uVar3 + !bVar8) {
    *(undefined4 *)(param_1 + 9) = 0;
    return 0xfffffff2;
  }
  if (((ulong)plVar4 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
    plVar4 = (long *)0x0;
  }
  *(int *)(param_1 + 9) = (int)*plVar4;
  if (lVar9 == 0) {
    *(undefined4 *)(param_1 + 1) = 0;
    if (param_3 != (long *)0x0) goto LAB_ffffff80084c1e9c;
  }
  else {
    if (*(int *)(param_1 + 1) < 0) {
      return 0xffffffea;
    }
    if (0x80 < *(int *)(param_1 + 1)) {
      *(undefined4 *)(param_1 + 1) = 0x80;
    }
    if (param_3 != (long *)0x0) {
LAB_ffffff80084c1e9c:
      *param_3 = lVar9;
      if (lVar9 == 0) goto LAB_ffffff80084c1f18;
    }
    uVar6 = *(uint *)(param_1 + 1);
    if (uVar6 != 0) {
      if (param_3 == (long *)0x0) {
        if (0x80 < uVar6) {
          return 0xffffffea;
        }
        uVar10 = FUN_ffffff80084c1b90(lVar9,uVar6,*param_1);
        if ((int)uVar10 < 0) {
          return uVar10;
        }
      }
      goto LAB_ffffff80084c1eb0;
    }
  }
LAB_ffffff80084c1f18:
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
LAB_ffffff80084c1eb0:
  if (uVar11 < 0x401) {
    param_1[10] = 0;
    uVar10 = FUN_ffffff8008284d20
                       (param_3 == (long *)0x0,lVar12,uVar11 & 0xffffffff,8,param_4,param_1 + 2);
    return uVar10;
  }
  return 0xffffffa6;
}

