// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681820、FUN_ffffff80080b9b40。
// rea decompile_all
// name: FUN_ffffff80080bf6a0
// address: 0xffffff80080bf6a0
// body: available
// range: 0xffffff80080bf6a0-0xffffff80080bf8fb inclusive
// range: 0xffffff80080bf900-0xffffff80080bfae3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80080bf6a0(long param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  int *piVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  long *plVar15;
  ulong uVar16;
  ulong uVar17;
  uint uVar18;
  undefined1 auStack_50 [80];
  
  FUN_ffffff8008014090();
  plVar15 = *(long **)(param_1 + 0x80);
  lVar8 = *(long *)(*plVar15 + 0x60);
  lVar7 = *(long *)(lVar8 + 0x58);
  plVar4 = *(long **)(*(long *)(*plVar15 + 8) + 0x60);
  if (lVar7 != 0) {
    plVar4 = (long *)plVar4[(long)*(int *)(lVar7 + 0x84) + 0x1e];
  }
  lVar7 = *plVar4;
  uVar16 = *(ulong *)(lVar8 + 0x40);
  iVar12 = (int)uVar16;
  uVar13 = (uint)*param_2;
  FUN_ffffff8008681820(lVar7 + 0x130);
  if (plVar15[3] != 0) {
    piVar5 = (int *)FUN_ffffff80080b9b40(lVar7,uVar16 & 0xffffffff);
    plVar15[3] = (long)piVar5;
    if (piVar5 != (int *)0x0) goto joined_r0xffffff80080bf990;
  }
  uVar17 = 0;
  uVar10 = 0;
  FUN_ffffff8008683ba8(0xffffff8008aadeb8);
  plVar4 = *(long **)(lVar7 + 0x100);
  if ((long *)(lVar7 + 0x100) == plVar4) {
    FUN_ffffff8008684060(0xffffff8008aadeb8);
    uVar17 = 0;
  }
  else {
    do {
      plVar1 = plVar4 + -1;
      plVar4 = (long *)*plVar4;
      uVar10 = (int)uVar17 + *(int *)*plVar1;
      uVar17 = (ulong)uVar10;
    } while ((long *)(lVar7 + 0x100) != plVar4);
    FUN_ffffff8008684060(0xffffff8008aadeb8);
    uVar17 = -(ulong)(uVar10 >> 0x1f) & 0xfffffffc00000000 | uVar17 << 2;
    if (0x2000 < uVar17) {
      lVar8 = FUN_ffffff8008141790();
      goto LAB_ffffff80080bf894;
    }
  }
  lVar8 = FUN_ffffff8008150d68(uVar17,0x24000c0);
LAB_ffffff80080bf894:
  if (lVar8 == 0) {
    return -0xc;
  }
  uVar18 = 0;
  FUN_ffffff80080bf490(lVar7,auStack_50);
  do {
    do {
      lVar9 = FUN_ffffff80080bf558(auStack_50);
      if (uVar18 == uVar10 || lVar9 == 0) {
        FUN_ffffff80080bf600(auStack_50,0,0);
        if (*(undefined1 **)(lVar7 + 0xf8) == &DAT_ffffff8008aacc90) {
          FUN_ffffff800827d6a8(lVar8,(long)(int)uVar18,4,FUN_ffffff80080b6708,0);
        }
        else {
          FUN_ffffff800827d6a8(lVar8,(long)(int)uVar18,4,FUN_ffffff80080b66d0,0);
        }
        if ((iVar12 != 0) || (uVar18 < 2)) goto LAB_ffffff80080bf964;
        uVar11 = 1;
        uVar10 = 1;
        if ((int)uVar18 < 2) goto LAB_ffffff80080bf9e4;
        goto LAB_ffffff80080bf9b8;
      }
      if (iVar12 == 0) {
        iVar3 = FUN_ffffff80080400d8(lVar9,4,0);
      }
      else {
        iVar3 = FUN_ffffff80080400d8();
      }
    } while (iVar3 < 1);
    *(int *)(lVar8 + (long)(int)uVar18 * 4) = iVar3;
    uVar18 = uVar18 + 1;
  } while( true );
  while( true ) {
    *(int *)(lVar8 + (long)(int)uVar11 * 4) = iVar3;
    uVar11 = uVar11 + 1;
    if ((int)uVar18 <= (int)uVar10) break;
LAB_ffffff80080bf9b8:
    lVar9 = (long)(int)uVar10;
    uVar10 = uVar10 + 1;
    iVar3 = *(int *)(lVar8 + lVar9 * 4);
    if (iVar3 == *(int *)(lVar8 + lVar9 * 4 + -4)) {
      if (uVar18 == uVar10) break;
      goto LAB_ffffff80080bf9b8;
    }
  }
LAB_ffffff80080bf9e4:
  uVar18 = uVar11;
LAB_ffffff80080bf964:
  piVar5 = (int *)FUN_ffffff80080b9b40(lVar7,uVar16 & 0xffffffff);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0x98);
    if (piVar5 == (int *)0x0) {
      FUN_ffffff800811ede0(lVar8);
      return -0xc;
    }
    piVar5[0xe] = -0x20;
    piVar5[0xf] = 0xf;
    *(int **)(piVar5 + 0x10) = piVar5 + 0x10;
    *(int **)(piVar5 + 0x12) = piVar5 + 0x10;
    *(code **)(piVar5 + 0x14) = FUN_ffffff80080b9bc8;
    FUN_ffffff80080921b8(piVar5 + 0x16,0x200000,0,0);
    *piVar5 = iVar12;
    *(code **)(piVar5 + 0x1c) = FUN_ffffff800803c040;
    *(int **)(piVar5 + 0x1e) = piVar5 + 0xe;
    uVar6 = sp_el0;
    uVar6 = FUN_ffffff800803fea0(uVar6);
    *(long *)(piVar5 + 0xc) = lVar7;
    *(undefined8 *)(piVar5 + 2) = uVar6;
    lVar9 = *(long *)(lVar7 + 0x120);
    *(int **)(lVar9 + 8) = piVar5 + 8;
    *(long *)(piVar5 + 8) = lVar9;
    *(long *)(piVar5 + 10) = lVar7 + 0x120;
    *(int **)(lVar7 + 0x120) = piVar5 + 8;
  }
  FUN_ffffff800811ede0(*(undefined8 *)(piVar5 + 4));
  *(long *)(piVar5 + 4) = lVar8;
  piVar5[6] = uVar18;
  plVar15[3] = (long)piVar5;
joined_r0xffffff80080bf990:
  if (uVar13 == 0) {
    iVar3 = piVar5[6];
    iVar12 = 0;
  }
  else {
    iVar3 = piVar5[6];
    iVar12 = 0;
    iVar14 = iVar3;
    while (iVar12 < iVar14) {
      lVar8 = *(long *)(piVar5 + 4);
      while( true ) {
        iVar2 = (iVar12 + iVar14) / 2;
        uVar10 = *(uint *)(lVar8 + (long)iVar2 * 4);
        lVar9 = (long)iVar2 * 4;
        if (*(undefined1 **)(lVar7 + 0xf8) == &DAT_ffffff8008aacc90) {
          uVar10 = (uVar10 & 0xaaaaaaaa) >> 1 | (uVar10 & 0x55555555) << 1;
          if (uVar13 == uVar10) {
            if (iVar3 <= iVar2) goto LAB_ffffff80080bf920;
            uVar13 = *(uint *)(lVar8 + lVar9);
            lVar8 = lVar8 + lVar9;
            goto LAB_ffffff80080bf7bc;
          }
        }
        else if (uVar13 == uVar10) {
          lVar8 = lVar8 + lVar9;
          if (iVar2 < iVar3) goto LAB_ffffff80080bf804;
          goto LAB_ffffff80080bf920;
        }
        if ((int)uVar10 <= (int)uVar13) break;
        iVar14 = iVar2;
        if (iVar2 <= iVar12) goto LAB_ffffff80080bf7d8;
      }
      iVar12 = iVar2 + 1;
    }
  }
LAB_ffffff80080bf7d8:
  if (iVar12 < iVar3) {
    lVar8 = *(long *)(piVar5 + 4) + (long)iVar12 * 4;
    uVar13 = *(uint *)(*(long *)(piVar5 + 4) + (long)iVar12 * 4);
    if (*(undefined1 **)(lVar7 + 0xf8) == &DAT_ffffff8008aacc90) {
LAB_ffffff80080bf7bc:
      uVar13 = (uVar13 & 0xaaaaaaaa) >> 1 | (uVar13 & 0x55555555) << 1;
    }
LAB_ffffff80080bf804:
    *param_2 = (long)(int)uVar13;
  }
  else {
LAB_ffffff80080bf920:
    lVar8 = 0;
  }
  return lVar8;
}

