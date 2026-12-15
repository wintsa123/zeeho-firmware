// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80082a29e4
// address: 0xffffff80082a29e4
// body: available
// range: 0xffffff80082a29e4-0xffffff80082a2c8b inclusive
// range: 0xffffff80082a2c90-0xffffff80082a2d57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80082a29e4(undefined8 param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  code *pcVar10;
  uint uVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined **ppuVar14;
  int iVar15;
  undefined8 *puVar16;
  undefined8 *local_b0;
  undefined1 *local_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [128];
  
  FUN_ffffff8008014090();
  local_98 = auStack_80;
  uVar9 = param_3;
  if (0x7f < param_3) {
    uVar9 = 0x7f;
  }
  lVar8 = sp_el0;
  iVar6 = (int)uVar9;
  bVar5 = CARRY8(param_2,uVar9);
  uVar2 = param_2 + uVar9;
  uVar3 = 0;
  if (!bVar5 || uVar2 == 0) {
    uVar3 = *(ulong *)(lVar8 + 8);
  }
  if (bVar5) {
    uVar2 = 0xffffffffffffffff;
  }
  if (!CARRY8(uVar2,~uVar3) && !CARRY8(uVar2 + ~uVar3,(ulong)bVar5) || uVar2 == uVar3 + !bVar5) {
    uVar9 = FUN_ffffff800826f680(local_98,param_2);
  }
  if (uVar9 != 0) {
    return 0xfffffffffffffff2;
  }
  auStack_80[iVar6] = 0;
  lVar8 = FUN_ffffff8008278768(&local_98,&DAT_ffffff80087bfeb8);
  if (((lVar8 == 0) || (iVar6 = FUN_ffffff8008270830(lVar8,s_modify_ffffff80087a7e98), iVar6 != 0))
     || (lVar8 = FUN_ffffff8008278768(&local_98,&DAT_ffffff80087bfeb8), lVar8 == 0)) {
    return 0xffffffffffffffea;
  }
  iVar6 = FUN_ffffff8008270830(lVar8,s_config_pin_ffffff80087a7ea0);
  if (iVar6 == 0) {
    _DAT_ffffff8008abdd90 = 3;
  }
  else {
    iVar6 = FUN_ffffff8008270830(lVar8,s_config_group_ffffff80087a7eb0);
    if (iVar6 != 0) {
      return 0xffffffffffffffea;
    }
    _DAT_ffffff8008abdd90 = 4;
  }
  lVar8 = FUN_ffffff8008278768(&local_98,&DAT_ffffff80087bfeb8);
  if (lVar8 == 0) {
    return 0xffffffffffffffea;
  }
  uVar9 = FUN_ffffff8008270990();
  if (0xe < uVar9) {
    return 0xffffffffffffffea;
  }
  FUN_ffffff8008278580(0xffffff8008abdd94,lVar8,0xf);
  lVar8 = FUN_ffffff8008278768(&local_98,&DAT_ffffff80087bfeb8);
  if (lVar8 == 0) {
    return 0xffffffffffffffea;
  }
  uVar9 = FUN_ffffff8008270990();
  if (0xe < uVar9) {
    return 0xffffffffffffffea;
  }
  FUN_ffffff8008278580(0xffffff8008abdda4,lVar8,0xf);
  lVar8 = FUN_ffffff8008278768(&local_98,&DAT_ffffff80087bfeb8);
  if (lVar8 == 0) {
    return 0xffffffffffffffea;
  }
  uVar9 = FUN_ffffff8008270990();
  if (0xe < uVar9) {
    return 0xffffffffffffffea;
  }
  FUN_ffffff8008278580(0xffffff8008abddb4,lVar8,0xf);
  lVar8 = FUN_ffffff8008278768(&local_98,&DAT_ffffff80087bfeb8);
  if (lVar8 == 0) {
    return 0xffffffffffffffea;
  }
  uVar9 = FUN_ffffff8008270990();
  if (0xe < uVar9) {
    return 0xffffffffffffffea;
  }
  FUN_ffffff8008278580(auStack_90,lVar8,0xf);
  FUN_ffffff8008681820(&DAT_ffffff80089f1ed8);
  iVar6 = _DAT_ffffff8008abdd90;
  if ((undefined **)PTR_DAT_ffffff80089f1f00 != &PTR_DAT_ffffff80089f1f00) {
    local_b0 = (undefined8 *)0x0;
    ppuVar14 = (undefined **)PTR_DAT_ffffff80089f1f00;
    do {
      iVar4 = *(int *)(ppuVar14 + 3);
      puVar12 = (undefined8 *)ppuVar14[2];
      if (iVar4 != 0) {
        iVar15 = 0;
        puVar16 = puVar12;
        do {
          iVar15 = iVar15 + 1;
          iVar7 = FUN_ffffff8008270830(*puVar16,0xffffff8008abdd94);
          if (((iVar7 == 0) && (*(int *)(puVar16 + 2) == iVar6)) &&
             ((iVar7 = FUN_ffffff8008270830(puVar16[1],0xffffff8008abdda4), iVar7 == 0 &&
              (iVar7 = FUN_ffffff8008270830(puVar16[4],0xffffff8008abddb4), iVar7 == 0)))) {
            local_b0 = puVar16;
            break;
          }
          puVar16 = puVar12 + (long)iVar15 * 7;
        } while (iVar4 != iVar15);
      }
      ppuVar14 = (undefined **)*ppuVar14;
    } while (ppuVar14 != &PTR_DAT_ffffff80089f1f00);
    if (local_b0 != (undefined8 *)0x0) {
      lVar8 = FUN_ffffff800829fbf8(local_b0[3]);
      if (((lVar8 != 0) && (lVar13 = *(long *)(*(long *)(lVar8 + 0x10) + 0x28), lVar13 != 0)) &&
         ((pcVar10 = *(code **)(lVar13 + 0x28), pcVar10 != (code *)0x0 &&
          (*(int *)(local_b0 + 6) != 0)))) {
        uVar11 = 0;
        while( true ) {
          lVar1 = (long)(int)uVar11;
          uVar11 = uVar11 + 1;
          (*pcVar10)(lVar8,auStack_90,local_b0[5] + lVar1 * 8);
          if (*(uint *)(local_b0 + 6) <= uVar11) break;
          pcVar10 = *(code **)(lVar13 + 0x28);
        }
      }
      goto LAB_ffffff80082a2cbc;
    }
  }
  param_3 = 0xffffffffffffffea;
LAB_ffffff80082a2cbc:
  FUN_ffffff8008681908(&DAT_ffffff80089f1ed8);
  return param_3;
}

