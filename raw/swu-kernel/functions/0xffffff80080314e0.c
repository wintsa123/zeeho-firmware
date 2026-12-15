// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080314e0
// address: 0xffffff80080314e0
// body: available
// range: 0xffffff80080314e0-0xffffff800803173b inclusive
// range: 0xffffff8008031740-0xffffff8008031847 inclusive
// range: 0xffffff80080318f0-0xffffff8008031913 inclusive
// range: 0xffffff8008031918-0xffffff80080319b3 inclusive
// range: 0xffffff80080319b8-0xffffff8008031af3 inclusive
// range: 0xffffff8008031af8-0xffffff8008031b13 inclusive
// range: 0xffffff8008031b18-0xffffff8008031b9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_ffffff80080314e0(undefined8 *param_1)

{
  int *piVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  code *pcVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  long lVar10;
  undefined8 *puVar11;
  uint uVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  bool bVar16;
  int iVar17;
  long *plVar18;
  long lVar19;
  ulong uVar20;
  
  FUN_ffffff8008014090();
  lVar2 = sp_el0;
  lVar13 = *(long *)(lVar2 + 0x618);
  lVar19 = *(long *)(lVar2 + 0x610);
  if (*(long *)(lVar2 + 0x668) == 0) {
    uVar4 = sp_el0;
  }
  else {
    FUN_ffffff8008040e08();
    uVar4 = sp_el0;
  }
  if ((_DAT_ffffff8008aaaf38 != 0) && (cVar6 = FUN_ffffff800808dca0(uVar4), cVar6 != '\0')) {
    FUN_ffffff800808dd00(0);
  }
  piVar1 = (int *)(param_1 + 4);
  lVar2 = lVar13 + 0x808;
LAB_ffffff8008031554:
  do {
    FUN_ffffff8008683ba8(lVar2);
    uVar7 = *(uint *)(lVar19 + 0x6c);
joined_r0xffffff8008031564:
    if ((uVar7 & 0x30) == 0) {
      if (((uVar7 >> 2 & 1) == 0) && (*(long *)(lVar19 + 0x60) == 0)) goto LAB_ffffff80080315ac;
      lVar10 = sp_el0;
      *(undefined4 *)(param_1 + 4) = 9;
      *(ulong *)(lVar10 + 0x648) = *(ulong *)(lVar10 + 0x648) & 0xfffffffffffffeff;
      FUN_ffffff800802e470();
      FUN_ffffff8008684060(lVar2);
      *(uint *)(lVar10 + 0x2c) = *(uint *)(lVar10 + 0x2c) | 0x400;
LAB_ffffff80080315a4:
      FUN_ffffff8008025670(*(undefined4 *)(param_1 + 4));
LAB_ffffff80080315ac:
      lVar10 = sp_el0;
      if (((uint)*(undefined8 *)(lVar10 + 0x3b8) >> 0x11 & 1) != 0) goto LAB_ffffff80080317f4;
LAB_ffffff80080315b8:
      lVar10 = sp_el0;
      uVar7 = (uint)*(ulong *)(lVar10 + 0x3b8);
      if ((*(ulong *)(lVar10 + 0x3b8) & 0x180000) == 0) {
LAB_ffffff80080315c8:
        plVar3 = (long *)(lVar10 + 0x638);
        if ((*(ulong *)(lVar10 + 0x648) & 0x400004d8 &
            (*(ulong *)(lVar10 + 0x620) ^ 0xffffffffffffffff)) != 0) {
          for (plVar18 = *(long **)(lVar10 + 0x638); plVar3 != plVar18; plVar18 = (long *)*plVar18)
          {
            if (0 < *(int *)(plVar18 + 4)) {
              iVar8 = *(int *)(plVar18 + 3);
              if ((0x400004d8UL >> ((ulong)(iVar8 - 1) & 0x3f) & 1) != 0) {
                plVar15 = (long *)*plVar18;
                if (plVar3 == plVar15) goto LAB_ffffff8008031950;
                if ((int)plVar15[3] == iVar8) goto LAB_ffffff8008031968;
                plVar14 = plVar15;
                goto LAB_ffffff8008031944;
              }
            }
          }
        }
        goto LAB_ffffff8008031614;
      }
LAB_ffffff8008031814:
      uVar7 = uVar7 & 0xffff;
      if ((*(uint *)(lVar10 + 0x30) >> 0x10 & 1) == 0) {
        if ((uVar7 == 0) && (DAT_ffffff8008a8b4d5 == '\0')) {
          DAT_ffffff8008a8b4d5 = 1;
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008031b14);
          (*pcVar5)();
        }
        FUN_ffffff800802ff88(uVar7,0x40005,0,0);
        lVar10 = sp_el0;
        *(undefined4 *)(lVar10 + 0x3a8) = 0;
      }
      else {
        if ((*(ulong *)(*(long *)(lVar10 + 0x610) + 0x68) & 0x1ffffffff) == 0) {
          uVar12 = 0x8005;
          uVar7 = 5;
        }
        else if (uVar7 == 0) {
          uVar12 = 0x8000;
          if (DAT_ffffff8008a8b4d4 == '\0') {
            DAT_ffffff8008a8b4d4 = 1;
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008031af4);
            (*pcVar5)();
          }
        }
        else {
          uVar12 = uVar7 | 0x8000;
        }
        FUN_ffffff80080301c0(uVar7,uVar12,0x40005);
      }
      FUN_ffffff8008684060(lVar2);
      goto LAB_ffffff8008031554;
    }
    *(uint *)(lVar19 + 0x6c) = uVar7 & 0xffffffcf;
    iVar8 = (uVar7 >> 5 & 1) + 0x40005;
    FUN_ffffff8008684060(lVar2);
    lVar10 = sp_el0;
    FUN_ffffff8008683c80(&DAT_ffffff80089b5100);
    FUN_ffffff800802fdf0(lVar10,0,iVar8);
    lVar10 = *(long *)(lVar10 + 0x440);
    if (*(long *)(*(long *)(lVar10 + 0x410) + 0x610) != *(long *)(*(long *)(lVar10 + 0x418) + 0x610)
       ) {
      FUN_ffffff800802fdf0(lVar10,1,iVar8);
    }
    FUN_ffffff8008684100(&DAT_ffffff80089b5100);
  } while( true );
LAB_ffffff8008031950:
  *(ulong *)(lVar10 + 0x648) =
       *(ulong *)(lVar10 + 0x648) & (1L << ((ulong)(iVar8 - 1) & 0x3f) ^ 0xffffffffffffffffU);
  FUN_ffffff800802e470();
  plVar15 = (long *)*plVar18;
  goto LAB_ffffff8008031968;
  while (iVar8 != *(int *)(plVar14 + 3)) {
LAB_ffffff8008031944:
    plVar14 = (long *)*plVar14;
    if (plVar3 == plVar14) goto LAB_ffffff8008031950;
  }
LAB_ffffff8008031968:
  puVar11 = (undefined8 *)plVar18[1];
  plVar15[1] = (long)puVar11;
  *puVar11 = plVar15;
  *plVar18 = (long)plVar18;
  plVar18[1] = (long)plVar18;
  if (*(int *)(plVar18 + 4) < 0) {
    FUN_ffffff8008270300(piVar1,plVar18 + 3,0x80);
  }
  else {
    uVar4 = plVar18[4];
    *(long *)piVar1 = plVar18[3];
    param_1[5] = uVar4;
    uVar4 = plVar18[6];
    param_1[6] = plVar18[5];
    param_1[7] = uVar4;
    uVar4 = plVar18[8];
    param_1[8] = plVar18[7];
    param_1[9] = uVar4;
  }
  if ((*(uint *)(plVar18 + 2) & 1) == 0) {
    FUN_ffffff800802e4d0(plVar18);
  }
  iVar8 = *piVar1;
  if (iVar8 == 0) {
LAB_ffffff8008031614:
    lVar10 = sp_el0;
    iVar8 = FUN_ffffff800802e790(lVar10,lVar10 + 0x620,piVar1);
    if (iVar8 == 0) {
      bVar16 = false;
      iVar8 = 0;
      goto LAB_ffffff8008031a04;
    }
  }
  lVar10 = sp_el0;
  uVar20 = (ulong)(iVar8 - 1);
  if (*(int *)(lVar10 + 0x30) != 0) {
    if (iVar8 == 9) {
      uVar20 = 8;
    }
    else {
      *(ulong *)(lVar10 + 0x3b8) = *(ulong *)(lVar10 + 0x3b8) | 0x10000;
      FUN_ffffff800802ff88(iVar8,0x40004,0,piVar1);
      iVar8 = *(int *)(lVar10 + 0x3a8);
      if (iVar8 == 0) goto LAB_ffffff80080315ac;
      *(undefined4 *)(lVar10 + 0x3a8) = 0;
      if (iVar8 != *piVar1) {
        *piVar1 = iVar8;
        *(undefined4 *)((long)param_1 + 0x24) = 0;
        *(undefined4 *)(param_1 + 5) = 0;
        FUN_ffffff8008086b80();
        uVar9 = FUN_ffffff80080400d8(*(undefined8 *)(lVar10 + 0x418),0,0);
        *(undefined4 *)(param_1 + 6) = uVar9;
        FUN_ffffff8008086b80();
        iVar17 = *(int *)(*(long *)(*(long *)(lVar10 + 0x418) + 0x5b8) + 4);
        FUN_ffffff8008086d88();
        if (iVar17 == -1) {
          iVar17 = DAT_ffffff80089cda98;
        }
        *(int *)((long)param_1 + 0x34) = iVar17;
        FUN_ffffff8008086d88();
      }
      lVar10 = sp_el0;
      uVar20 = (ulong)(iVar8 - 1);
      if ((*(ulong *)(lVar10 + 0x620) >> (uVar20 & 0x3f) & 1) != 0) {
        FUN_ffffff800802fa90(iVar8,piVar1,lVar10,0);
        lVar10 = sp_el0;
        if (((uint)*(undefined8 *)(lVar10 + 0x3b8) >> 0x11 & 1) == 0) goto LAB_ffffff80080315b8;
LAB_ffffff80080317f4:
        cVar6 = FUN_ffffff8008030268(0);
        if (cVar6 != '\0') goto LAB_ffffff8008031554;
        lVar10 = sp_el0;
        uVar7 = (uint)*(ulong *)(lVar10 + 0x3b8);
        if ((*(ulong *)(lVar10 + 0x3b8) & 0x180000) != 0) goto LAB_ffffff8008031814;
        goto LAB_ffffff80080315c8;
      }
    }
  }
  lVar10 = lVar13 + (long)(int)uVar20 * 0x20;
  if (*(long *)(lVar10 + 8) == 1) goto LAB_ffffff80080315ac;
  if (*(long *)(lVar10 + 8) == 0) {
    if (0x1f < iVar8) {
      if ((*(uint *)(lVar19 + 0x6c) >> 6 & 1) != 0) goto LAB_ffffff80080315ac;
      FUN_ffffff8008684060(lVar2);
      lVar10 = sp_el0;
      *(uint *)(lVar10 + 0x2c) = *(uint *)(lVar10 + 0x2c) | 0x400;
      goto LAB_ffffff80080315a4;
    }
    if (((0x8430000UL >> (uVar20 & 0x3f) & 1) != 0) ||
       (((*(uint *)(lVar19 + 0x6c) >> 6 & 1) != 0 && ((0x40100UL >> (uVar20 & 0x3f) & 1) == 0))))
    goto LAB_ffffff80080315ac;
    if ((0x3c0000UL >> (uVar20 & 0x3f) & 1) == 0) {
      puVar11 = (undefined8 *)sp_el0;
      FUN_ffffff8008684060(lVar2);
      *(uint *)((long)puVar11 + 0x2c) = *(uint *)((long)puVar11 + 0x2c) | 0x400;
      if ((0x418004fcUL >> (uVar20 & 0x3f) & 1) != 0) {
        if (DAT_ffffff80089bd8ec != 0) {
          lVar10 = puVar11[4];
          FUN_ffffff80080fcfec(&DAT_ffffff8008788400,*(undefined4 *)(param_1 + 4));
          *(int *)(puVar11 + 2) = *(int *)(puVar11 + 2) + 1;
          FUN_ffffff8008005ba0(lVar10 + 0x3ec0);
          iVar8 = *(int *)(puVar11 + 2);
          *(int *)(puVar11 + 2) = iVar8 + -1;
          if ((iVar8 + -1 == 0) && (((uint)*puVar11 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
        }
        FUN_ffffff80081c20c0(piVar1);
      }
      goto LAB_ffffff80080315a4;
    }
    if (iVar8 != 0x13) {
      FUN_ffffff8008684060(lVar2);
      iVar8 = FUN_ffffff80080255f8();
      if (iVar8 != 0) goto LAB_ffffff8008031554;
      FUN_ffffff8008683ba8(lVar2);
    }
    cVar6 = FUN_ffffff8008030268(*(undefined4 *)(param_1 + 4));
    if (cVar6 == '\0') goto LAB_ffffff80080315ac;
    FUN_ffffff8008683ba8(lVar2);
    uVar7 = *(uint *)(lVar19 + 0x6c);
    goto joined_r0xffffff8008031564;
  }
  uVar4 = *(undefined8 *)(lVar10 + 0x10);
  *param_1 = *(undefined8 *)(lVar10 + 8);
  param_1[1] = uVar4;
  uVar4 = *(undefined8 *)(lVar10 + 0x20);
  param_1[2] = *(undefined8 *)(lVar10 + 0x18);
  param_1[3] = uVar4;
  if ((int)*(undefined8 *)(lVar10 + 0x10) < 0) {
    *(undefined8 *)(lVar10 + 8) = 0;
    bVar16 = 0 < iVar8;
  }
  else {
    bVar16 = 0 < iVar8;
  }
LAB_ffffff8008031a04:
  FUN_ffffff8008684060(lVar2);
  *(int *)(param_1 + 0x14) = iVar8;
  return bVar16;
}

