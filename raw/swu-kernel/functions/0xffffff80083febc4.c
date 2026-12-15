// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683b40、FUN_ffffff80084def30。
// rea decompile_all
// name: FUN_ffffff80083febc4
// address: 0xffffff80083febc4
// body: available
// range: 0xffffff80083febc4-0xffffff80083fed83 inclusive
// range: 0xffffff80083fed88-0xffffff80083fefa3 inclusive
// range: 0xffffff80083fefa8-0xffffff80083ff03f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083febc4(long param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined4 uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  code *pcVar12;
  undefined **ppuVar13;
  uint uVar14;
  long lVar15;
  uint uVar16;
  ulong uVar17;
  
  lVar1 = param_2 + 0xb48;
  plVar2 = (long *)(param_2 + 0x880);
  FUN_ffffff8008014090();
  uVar11 = (uint)*(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc));
  FUN_ffffff8008683b40(lVar1);
  uVar16 = *(uint *)(param_2 + 0x890);
  uVar14 = *(uint *)(param_2 + 0x894);
  if (uVar14 + 1 < uVar16) {
    if ((uVar16 - 1) - uVar14 < uVar11 + 1) goto LAB_ffffff80083fedb8;
  }
  else if (((uVar16 - 1) - uVar14 & DAT_ffffff8008a5b6b8 - 1) < uVar11 + 1) {
LAB_ffffff80083fedb8:
    if ((*(ulong *)(*(long *)(param_2 + 0x400) + 0x90) & 1) == 0) {
      FUN_ffffff80084def30
                (param_2,s__s__BUG__Tx_Ring_full_when_queue_ffffff80087cbb90,
                 s_geth_xmit_ffffff80086f5b58);
      FUN_ffffff800826f480(0,*(long *)(param_2 + 0x400) + 0x90);
    }
    FUN_ffffff8008683fb8(lVar1);
    return 0x10;
  }
  uVar17 = (ulong)uVar14;
  uVar16 = *(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
  bVar5 = *(byte *)(param_1 + 0x89);
  lVar3 = *(long *)(param_2 + 0x880) + uVar17 * 0x10;
  *(long *)(*(long *)(param_2 + 0x888) + uVar17 * 8) = param_1;
  if (uVar16 != 0) {
    do {
      lVar9 = *(long *)(param_2 + 0x8d0);
      uVar8 = uVar16;
      if (0x7ff < uVar16) {
        uVar8 = 0x7ff;
      }
      lVar15 = *plVar2 + uVar17 * 0x10;
      if (lVar9 == 0) {
        ppuVar13 = &PTR_FUN_ffffff80089c80f8;
      }
      else {
        ppuVar13 = *(undefined ***)(lVar9 + 0x218);
        if (ppuVar13 == (undefined **)0x0) {
          ppuVar13 = &PTR_FUN_ffffff80089c80f8;
        }
      }
      lVar9 = (*(code *)ppuVar13[4])
                        (lVar9,(*(ulong *)(param_1 + 200) >> 0xc & 0x3ffffff) << 6 |
                               0xffffffbf00000000,*(ulong *)(param_1 + 200) & 0xfff,uVar8,1,0);
      lVar10 = *(long *)(param_2 + 0x8d0);
      if ((lVar10 == 0) || (*(long *)(lVar10 + 0x218) == 0)) {
        pcVar12 = (code *)PTR_FUN_ffffff80089c8168;
        if (PTR_FUN_ffffff80089c8168 == (undefined *)0x0) goto LAB_ffffff80083fed50;
LAB_ffffff80083fecf0:
        iVar7 = (*pcVar12)(lVar10,lVar9);
        if (iVar7 != 0) goto LAB_ffffff80083fed5c;
      }
      else {
        pcVar12 = *(code **)(*(long *)(lVar10 + 0x218) + 0x70);
        if (pcVar12 != (code *)0x0) goto LAB_ffffff80083fecf0;
LAB_ffffff80083fed50:
        if (lVar9 == -1) goto LAB_ffffff80083fed5c;
      }
      FUN_ffffff80084015a8(lVar15,lVar9,uVar8);
      if (lVar3 != lVar15) {
        *(undefined8 *)(*(long *)(param_2 + 0x888) + uVar17 * 8) = 0;
        FUN_ffffff80084015f0(lVar15);
      }
      uVar16 = uVar16 - uVar8;
      uVar8 = 0;
      if (DAT_ffffff8008a5b6b8 != 0) {
        uVar8 = (uVar14 + 1) / DAT_ffffff8008a5b6b8;
      }
      uVar14 = (uVar14 + 1) - uVar8 * DAT_ffffff8008a5b6b8;
      if (uVar16 == 0) goto LAB_ffffff80083fee20;
      uVar17 = (ulong)uVar14;
    } while( true );
  }
  lVar15 = lVar3;
LAB_ffffff80083fee20:
  if (uVar11 != 0) {
    uVar16 = 0;
    do {
      lVar10 = *(long *)(param_2 + 0x8d0);
      lVar9 = *(long *)(param_1 + 0xc0) +
              (ulong)*(uint *)(param_1 + 0xbc) + (long)(int)uVar16 * 0x10;
      lVar15 = *plVar2 + (ulong)uVar14 * 0x10;
      uVar4 = *(undefined4 *)(lVar9 + 0x3c);
      if (lVar10 == 0) {
        ppuVar13 = &PTR_FUN_ffffff80089c80f8;
      }
      else {
        ppuVar13 = *(undefined ***)(lVar10 + 0x218);
        if (ppuVar13 == (undefined **)0x0) {
          ppuVar13 = &PTR_FUN_ffffff80089c80f8;
        }
      }
      lVar9 = (*(code *)ppuVar13[4])
                        (lVar10,*(undefined8 *)(lVar9 + 0x30),*(undefined4 *)(lVar9 + 0x38),uVar4,1,
                         0);
      lVar10 = *(long *)(param_2 + 0x8d0);
      if ((lVar10 == 0) || (*(long *)(lVar10 + 0x218) == 0)) {
        pcVar12 = (code *)PTR_FUN_ffffff80089c8168;
        if (PTR_FUN_ffffff80089c8168 == (undefined *)0x0) goto LAB_ffffff80083fef98;
LAB_ffffff80083feea8:
        uVar8 = (*pcVar12)(lVar10,lVar9);
      }
      else {
        pcVar12 = *(code **)(*(long *)(lVar10 + 0x218) + 0x70);
        if (pcVar12 != (code *)0x0) goto LAB_ffffff80083feea8;
LAB_ffffff80083fef98:
        uVar8 = (uint)(lVar9 == -1);
      }
      if (uVar8 != 0) {
LAB_ffffff80083fed5c:
        FUN_ffffff80084c9e90(param_1);
        return 0xfffffffb;
      }
      uVar16 = uVar16 + 1;
      FUN_ffffff80084015a8(lVar15,lVar9,uVar4);
      FUN_ffffff80084015f0(lVar15);
      *(undefined8 *)(*(long *)(param_2 + 0x888) + (ulong)uVar14 * 8) = 0;
      uVar8 = 0;
      if (DAT_ffffff8008a5b6b8 != 0) {
        uVar8 = (uVar14 + 1) / DAT_ffffff8008a5b6b8;
      }
      uVar14 = (uVar14 + 1) - uVar8 * DAT_ffffff8008a5b6b8;
    } while (uVar11 != uVar16);
  }
  *(ulong *)(param_2 + 0x148) = *(long *)(param_2 + 0x148) + (ulong)*(uint *)(param_1 + 0x78);
  *(uint *)(param_2 + 0x894) = uVar14;
  FUN_ffffff8008401620(lVar3,lVar15,(bVar5 & 3) == 3);
  FUN_ffffff80084015f0(lVar3);
  FUN_ffffff8008683fb8(lVar1);
  uVar16 = *(uint *)(param_2 + 0x890);
  iVar7 = *(int *)(param_2 + 0x894);
  if (iVar7 + 1U < uVar16) {
    uVar16 = (uVar16 - 1) - iVar7;
  }
  else {
    uVar16 = (uVar16 - 1) - iVar7 & DAT_ffffff8008a5b6b8 - 1;
  }
  if (uVar16 < 0x13) {
    FUN_ffffff800826f480(0,*(long *)(param_2 + 0x400) + 0x90);
    iVar7 = *(int *)(param_2 + 0x894);
    iVar6 = *(uint *)(param_2 + 0x890) - 1;
    if (iVar7 + 1U < *(uint *)(param_2 + 0x890)) {
      uVar16 = iVar6 - iVar7;
    }
    else {
      uVar16 = iVar6 - iVar7 & DAT_ffffff8008a5b6b8 - 1;
    }
    uVar14 = DAT_ffffff8008a5b6b8 + 3;
    if (-1 < (int)DAT_ffffff8008a5b6b8) {
      uVar14 = DAT_ffffff8008a5b6b8;
    }
    if ((uint)((int)uVar14 >> 2) < uVar16) {
      FUN_ffffff80084e0390(*(undefined8 *)(param_2 + 0x400));
    }
  }
  FUN_ffffff80084014c0(*(undefined8 *)(param_2 + 0xaf0));
  FUN_ffffff80083fe610(plVar2);
  return 0;
}

