// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80084c2220
// address: 0xffffff80084c2220
// body: available
// range: 0xffffff80084c2220-0xffffff80084c23d3 inclusive
// range: 0xffffff80084c23d8-0xffffff80084c23e3 inclusive
// range: 0xffffff80084c23e8-0xffffff80084c2473 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff80084c2468) */
/* WARNING: Removing unreachable block (ram,0xffffff80084c246c) */

int FUN_ffffff80084c2220(long param_1,long param_2,long *param_3,uint param_4,int param_5)

{
  long *plVar1;
  ulong uVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  ulong uVar6;
  uint *puVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  undefined1 *local_110;
  long local_108;
  undefined1 auStack_100 [128];
  undefined1 auStack_80 [128];
  
  FUN_ffffff8008014090();
  local_110 = auStack_100;
  *param_3 = (long)auStack_80;
  if ((int)param_4 < 0) {
    iVar9 = FUN_ffffff8008509af0(param_3,param_2,&local_108,&local_110);
    lVar14 = param_2 + 4;
  }
  else {
    iVar9 = FUN_ffffff80084c1c38();
    lVar14 = param_2 + 8;
  }
  if (iVar9 < 0) {
    return iVar9;
  }
  *(undefined4 *)(param_3 + 1) = 0;
  *(uint *)(param_3 + 9) = param_4 & 0xc0000000;
  lVar13 = param_3[7];
  uVar4 = param_4 | 0x40;
  if ((*(uint *)(*(long *)(param_1 + 0x18) + 0x40) & 0x800) == 0) {
    uVar4 = param_4;
  }
  if (param_5 == 0) {
    pcVar11 = FUN_ffffff80084bdac8;
  }
  else {
    pcVar11 = FUN_ffffff80084bdaa0;
  }
  iVar9 = (*pcVar11)(param_1,param_3,uVar4);
  if (iVar9 < 0) goto LAB_ffffff80084c23ac;
  if ((local_108 == 0) ||
     (iVar10 = FUN_ffffff80084c0ac0(auStack_80,(int)param_3[1],local_108,lVar14), -1 < iVar10)) {
    lVar14 = sp_el0;
    puVar5 = (uint *)(param_2 + 0x18);
    if (-1 < (int)uVar4) {
      puVar5 = (uint *)(param_2 + 0x30);
    }
    bVar8 = (uint *)0xfffffffffffffffb < puVar5;
    puVar7 = puVar5 + 1;
    uVar12 = 0;
    if (!bVar8 || puVar7 == (uint *)0x0) {
      uVar12 = *(ulong *)(lVar14 + 8);
    }
    if (bVar8) {
      puVar7 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar7,~uVar12) || CARRY8((long)puVar7 + ~uVar12,(ulong)bVar8)) &&
        puVar7 != (uint *)(uVar12 + !bVar8)) {
      FUN_ffffff8008151e68(local_110);
      return -0xe;
    }
    if (((ulong)puVar5 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar5 = (uint *)0x0;
    }
    *puVar5 = *(uint *)(param_3 + 9) & 0x7fffffff;
    uVar12 = *(ulong *)(lVar14 + 8);
    if ((int)uVar4 < 0) {
      piVar3 = (int *)(param_2 + 0x14);
      bVar8 = (int *)0xfffffffffffffffb < piVar3;
      uVar2 = param_2 + 0x18;
      uVar6 = 0;
      if (!bVar8 || uVar2 == 0) {
        uVar6 = uVar12;
      }
      if (bVar8) {
        uVar2 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar2,~uVar6) || CARRY8(uVar2 + ~uVar6,(ulong)bVar8)) && uVar2 != uVar6 + !bVar8)
      {
LAB_ffffff80084c242c:
        iVar10 = -0xe;
        goto LAB_ffffff80084c2430;
      }
      if (((ulong)piVar3 & (uVar12 ^ 0xffffffffffffffff)) != 0) {
        piVar3 = (int *)0x0;
      }
      *piVar3 = (int)param_3[7] - (int)lVar13;
    }
    else {
      plVar1 = (long *)(param_2 + 0x28);
      bVar8 = (long *)0xfffffffffffffff7 < plVar1;
      uVar2 = param_2 + 0x30;
      uVar6 = 0;
      if (!bVar8 || uVar2 == 0) {
        uVar6 = uVar12;
      }
      if (bVar8) {
        uVar2 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar2,~uVar6) || CARRY8(uVar2 + ~uVar6,(ulong)bVar8)) && uVar2 != uVar6 + !bVar8)
      goto LAB_ffffff80084c242c;
      if (((ulong)plVar1 & (uVar12 ^ 0xffffffffffffffff)) != 0) {
        plVar1 = (long *)0x0;
      }
      *plVar1 = param_3[7] - lVar13;
    }
LAB_ffffff80084c23ac:
    FUN_ffffff8008151e68(local_110);
    iVar10 = iVar9;
  }
  else {
LAB_ffffff80084c2430:
    FUN_ffffff8008151e68(local_110);
  }
  return iVar10;
}

