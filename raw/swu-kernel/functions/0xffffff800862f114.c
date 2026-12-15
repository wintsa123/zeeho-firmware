// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800862f114
// address: 0xffffff800862f114
// body: available
// range: 0xffffff800862f114-0xffffff800862f15b inclusive
// range: 0xffffff800862f160-0xffffff800862f1db inclusive
// range: 0xffffff800862f1e0-0xffffff800862f2ab inclusive
// range: 0xffffff800862f2c0-0xffffff800862f2fb inclusive
// range: 0xffffff800862f310-0xffffff800862f337 inclusive
// range: 0xffffff800862f340-0xffffff800862f377 inclusive
// range: 0xffffff800862f380-0xffffff800862f3f7 inclusive
// range: 0xffffff800862f400-0xffffff800862f40b inclusive
// range: 0xffffff800862f410-0xffffff800862f423 inclusive
// range: 0xffffff800862f438-0xffffff800862f44b inclusive
// range: 0xffffff800862f460-0xffffff800862f4b3 inclusive
// range: 0xffffff800862f4c0-0xffffff800862f4c3 inclusive
// range: 0xffffff800862f4d0-0xffffff800862f4d3 inclusive
// range: 0xffffff800862f4e8-0xffffff800862f4eb inclusive
// range: 0xffffff800862f500-0xffffff800862f503 inclusive
// range: 0xffffff800862f518-0xffffff800862f527 inclusive
// range: 0xffffff800862f530-0xffffff800862f577 inclusive
// range: 0xffffff800862f580-0xffffff800862f583 inclusive
// range: 0xffffff800862f588-0xffffff800862f593 inclusive
// range: 0xffffff800862f59c-0xffffff800862f59f inclusive
// range: 0xffffff800862f5a8-0xffffff800862f5ab inclusive
// range: 0xffffff800862f5b4-0xffffff800862f5b7 inclusive
// range: 0xffffff800862f5c0-0xffffff800862f5c3 inclusive
// range: 0xffffff800862f5c8-0xffffff800862f5cb inclusive
// range: 0xffffff800862f5d4-0xffffff800862f5d7 inclusive
// range: 0xffffff800862f5e0-0xffffff800862f5e3 inclusive
// range: 0xffffff800862f5ec-0xffffff800862f5ef inclusive
// range: 0xffffff800862f5f8-0xffffff800862f64f inclusive
// range: 0xffffff800862f658-0xffffff800862f70b inclusive
// range: 0xffffff800862f718-0xffffff800862f71b inclusive
// range: 0xffffff800862f728-0xffffff800862f72b inclusive
// range: 0xffffff800862f734-0xffffff800862f8f7 inclusive
// range: 0xffffff800862f8fc-0xffffff800862f8ff inclusive
// range: 0xffffff800862f908-0xffffff800862f90b inclusive
// range: 0xffffff800862f914-0xffffff800862f92b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

code * FUN_ffffff800862f114(long param_1,char param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  long lVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  code *pcVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  uint *puVar13;
  int *piVar14;
  long *plVar15;
  bool bVar16;
  undefined8 *puVar17;
  ulong uVar18;
  byte bVar19;
  ushort *puVar20;
  ushort *puVar21;
  ulong uVar22;
  uint uVar23;
  uint uVar24;
  long *plVar25;
  undefined1 auStack_a0 [16];
  int local_90;
  undefined4 uStack_8c;
  undefined1 local_84;
  undefined1 local_83;
  undefined1 *local_60;
  undefined8 uStack_58;
  long local_50;
  undefined1 *local_40;
  undefined8 uStack_38;
  long local_30;
  undefined1 auStack_28 [8];
  
  pcVar9 = (code *)FUN_ffffff8008014090();
  if (param_1 != 0) {
    if (param_2 != '\0') {
      pcVar9 = (code *)FUN_ffffff800803bec0(4,DAT_ffffff80089bd8f0,param_1 + -0x268);
    }
    return pcVar9;
  }
  lVar10 = FUN_ffffff800862f100();
  uStack_38 = 0xffffff800862f164;
  local_40 = auStack_28 + 8;
  local_30 = param_1;
  pcVar9 = (code *)FUN_ffffff8008014090(0xffffff800862f164);
  if (lVar10 != 0) {
    return pcVar9;
  }
  lVar11 = FUN_ffffff800862f100();
  uStack_58 = 0xffffff800862f194;
  local_60 = (undefined1 *)&local_40;
  local_50 = lVar10;
  FUN_ffffff8008014090(0xffffff800862f194);
  if (lVar11 != 0) {
    pcVar9 = (code *)0x0;
    if (*(long *)(*(long *)(lVar11 + -0x2a0) + 0x198) != 0) {
      pcVar9 = FUN_ffffff800862e3d0;
      *(code **)(lVar11 + -0x288) = FUN_ffffff800862e3d0;
    }
    return pcVar9;
  }
  piVar12 = (int *)FUN_ffffff800862f100();
  FUN_ffffff8008014090(0xffffff800862f1e4);
  if (piVar12 == (int *)0x0) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f584);
    (*pcVar9)();
  }
  puVar13 = *(uint **)(piVar12 + 0x2a);
  if (puVar13 != (uint *)0x0) {
    if ((*puVar13 & 0x18) == 0x10) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f424);
      (*pcVar9)();
    }
    if ((*(long *)puVar13 == 0) && (*(long *)(puVar13 + 6) == 0)) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f4c4);
      (*pcVar9)();
    }
  }
  if ((((uint)piVar12[0xf] >> 0x1c & 1) != 0) &&
     ((*(long *)(*(long *)(piVar12 + -0xa8) + 0x2c0) == 0 ||
      (*(long *)(*(long *)(piVar12 + -0xa8) + 0x2c8) == 0)))) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f4d4);
    (*pcVar9)();
  }
  uVar6 = *(ushort *)(piVar12 + 0xc);
  if (((uVar6 >> 0xc & 1) != 0) &&
     ((((lVar10 = *(long *)(piVar12 + -0xa8), *(long *)(lVar10 + 0x2d0) == 0 ||
        (*(long *)(lVar10 + 0x2d8) == 0)) || (*(long *)(lVar10 + 0x2e0) == 0)) ||
      (*(long *)(lVar10 + 0x2e8) == 0)))) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f4ec);
    (*pcVar9)();
  }
  uVar24 = piVar12[0xe];
  if ((uVar6 & 0xe8a1) != 0) {
    uVar24 = uVar24 | 0x40;
    piVar12[0xe] = uVar24;
  }
  if (((uVar24 >> 7 & 1) != 0) && ((uVar24 & 0x1b) != 0)) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f2ac);
    (*pcVar9)();
  }
  piVar14 = *(int **)(piVar12 + 0x102);
  if (((piVar14 != (int *)0x0) && ((*piVar14 == 0 || (piVar14[2] == 0)))) &&
     ((piVar14[4] == 0 || (piVar14[3] < piVar14[4])))) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f40c);
    (*pcVar9)();
  }
  if ((piVar12[0x11] != 0) && (((uint)piVar12[0xd] >> 0x11 & 1) == 0)) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f44c);
    (*pcVar9)();
  }
  piVar14 = *(int **)(piVar12 + 4);
  if (piVar14 != (int *)0x0) {
    if (*(short *)((long)piVar12 + 0x2e) == 0) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f2fc);
      (*pcVar9)();
    }
    if (((short)piVar12[1] != 0 || *piVar12 != 0) &&
       (iVar8 = FUN_ffffff8008270110(piVar12,piVar14,6), iVar8 != 0)) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f338);
      (*pcVar9)();
    }
  }
  if ((*(short *)((long)piVar12 + 0x32) != 0) &&
     ((((uint)piVar12[0xd] >> 0x11 & 1) == 0 || (*(long *)(*(long *)(piVar12 + -0xa8) + 0x268) == 0)
      ))) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f504);
    (*pcVar9)();
  }
  if ((piVar12[0x10b] != 0) && ((piVar12[0x10b] & 0xfffffff1U) != 0)) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f378);
    (*pcVar9)();
  }
  if (piVar14 != (int *)0x0) {
    *piVar12 = *piVar14;
    *(undefined4 *)((long)piVar12 + 2) = *(undefined4 *)((long)piVar14 + 2);
  }
  if (uVar6 == 0) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f5c4);
    (*pcVar9)();
  }
  if (uVar6 != (uVar6 & 0x1ffe)) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f5b8);
    (*pcVar9)();
  }
  if (0 < piVar12[10]) {
    puVar17 = *(undefined8 **)(piVar12 + 8);
    puVar2 = puVar17 + ((ulong)(piVar12[10] - 1) + 1) * 3;
    do {
      if ((*(ushort *)((long)puVar17 + 0xc) < 2) && (*(char *)(puVar17 + 2) == '\0')) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f594);
        (*pcVar9)();
      }
      uVar24 = *(uint *)(puVar17 + 1);
      if (uVar24 == 0) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f5cc);
        (*pcVar9)();
      }
      if (10 < uVar24) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f5d8);
        (*pcVar9)();
      }
      if (*(char *)(puVar17 + 2) != '\0' && uVar24 != 1) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f3f8);
        (*pcVar9)();
      }
      if (*(byte *)((long)puVar17 + 0xe) == 0) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f5f0);
        (*pcVar9)();
      }
      puVar20 = (ushort *)*puVar17;
      uVar24 = (uint)*puVar20;
      if (*puVar20 == 0) {
LAB_ffffff800862f5a8:
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f5ac);
        (*pcVar9)();
      }
      uVar6 = puVar20[1];
      if ((uVar6 & *(ushort *)(piVar12 + 0xb)) != 0) {
LAB_ffffff800862f574:
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f578);
        (*pcVar9)();
      }
      uVar23 = 0;
      puVar21 = puVar20 + 3;
      uVar7 = uVar6;
      while( true ) {
        if (((ushort)(1 < uVar24) & uVar7 >> 10 & 1) != 0) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f4b4);
          (*pcVar9)();
        }
        if (((ushort)(1 < uVar24) & uVar7 >> 0xc & 1) != 0) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f528);
          (*pcVar9)();
        }
        uVar23 = uVar23 + uVar24;
        if (uVar7 != (uVar7 & *(ushort *)(piVar12 + 0xc))) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f5e4);
          (*pcVar9)();
        }
        if (puVar21 == puVar20 + (ulong)(*(byte *)((long)puVar17 + 0xe) - 1) * 2 + 3) break;
        uVar7 = *puVar21;
        if ((uVar6 & uVar7) != 0) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f5a0);
          (*pcVar9)();
        }
        uVar24 = (uint)puVar21[-1];
        uVar6 = uVar6 | uVar7;
        if (uVar24 == 0) goto LAB_ffffff800862f5a8;
        puVar21 = puVar21 + 2;
        if ((uVar7 & *(ushort *)(piVar12 + 0xb)) != 0) goto LAB_ffffff800862f574;
      }
      if (uVar23 < *(ushort *)((long)puVar17 + 0xc)) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f90c);
        (*pcVar9)();
      }
      puVar17 = puVar17 + 3;
    } while (puVar2 != puVar17);
  }
  plVar25 = (long *)(piVar12 + 0x3e);
  bVar16 = false;
  uVar24 = 0;
  do {
    plVar15 = (long *)*plVar25;
    if (plVar15 != (long *)0x0) {
      *(uint *)(plVar15 + 2) = uVar24;
      if (*(int *)((long)plVar15 + 0x14) == 0) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f71c);
        (*pcVar9)();
      }
      if (uVar24 != 2) {
        if ((int)plVar15[3] == 0) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f650);
          (*pcVar9)();
        }
        if ((((uVar24 ^ 1) & 1 & (uint)DAT_ffffff8008adccc0) != 0) &&
           (*(char *)((long)plVar15 + 0x1e) != '\0')) {
          *(ushort *)((long)plVar15 + 0x1c) = *(ushort *)((long)plVar15 + 0x1c) & 0xffbd;
        }
      }
      if (0x20 < (int)plVar15[3]) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f72c);
        (*pcVar9)();
      }
      uVar22 = 0;
      if (0 < *(int *)((long)plVar15 + 0x14)) {
        do {
          uVar18 = -(uVar22 >> 0x1f) & 0xffffffc000000000 | uVar22 << 6;
          uVar23 = (int)uVar22 + 1;
          uVar22 = (ulong)uVar23;
          *(undefined4 *)(*plVar15 + uVar18 + 0x1c) = *(undefined4 *)(*plVar15 + uVar18 + 8);
          *(undefined4 *)(*plVar15 + uVar18 + 0x20) = 0x7fffffff;
          *(undefined4 *)(*plVar15 + uVar18 + 0x24) = *(undefined4 *)(*plVar15 + uVar18 + 0x10);
          *(uint *)(*plVar15 + uVar18) = uVar24;
        } while ((int)uVar23 < *(int *)((long)plVar15 + 0x14));
      }
      bVar16 = true;
    }
    uVar24 = uVar24 + 1;
    plVar25 = plVar25 + 1;
  } while (uVar24 != 3);
  if (!bVar16) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f900);
    (*pcVar9)();
  }
  lVar10 = *(long *)(piVar12 + 0x2a);
  if (((lVar10 != 0) && (*(int *)(lVar10 + 4) != 0)) &&
     ((*(int *)(lVar10 + 0xc) == 0 || (*(int *)(lVar10 + 8) < *(int *)(lVar10 + 0xc))))) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f70c);
    (*pcVar9)();
  }
  FUN_ffffff8008633ce0(piVar12);
  piVar12[0xf] = piVar12[0xf] | 0x80;
  FUN_ffffff80084f33e8();
  uVar24 = FUN_ffffff8008371e00(piVar12 + 0x48);
  pcVar9 = (code *)(ulong)uVar24;
  if (uVar24 == 0) {
    FUN_ffffff80086385f8(piVar12);
    *(int **)(piVar12 + -0xa6) = DAT_ffffff8008a78860;
    *(int ***)(piVar12 + -0xa4) = &DAT_ffffff8008a78860;
    plVar25 = (long *)(DAT_ffffff8008a78860 + 2);
    DAT_ffffff8008a78860 = piVar12 + -0xa6;
    *plVar25 = (long)(piVar12 + -0xa6);
    lVar10 = *(long *)(piVar12 + 0x5c);
    _DAT_ffffff8008adcca0 = _DAT_ffffff8008adcca0 + 1;
    if (lVar10 == 0) {
      lVar10 = *(long *)(piVar12 + 0x4c);
    }
    uVar22 = FUN_ffffff8008224240(lVar10,_DAT_ffffff8008adccb0);
    if (0xfffffffffffff000 < uVar22) {
      uVar22 = 0;
    }
    *(ulong *)(piVar12 + 0xf6) = uVar22;
    FUN_ffffff80086575f0(piVar12 + -0xa8,3);
    if ((piVar12[0xe] & 1U) != 0) {
      local_90 = piVar12[-0x8d];
      local_84 = 0x39;
      local_83 = 0x39;
      uStack_8c = 2;
      FUN_ffffff8008658b28(0x24,auStack_a0);
    }
    bVar4 = *(byte *)(piVar12 + 0x36);
    if (((bVar4 != 0) && (uVar24 = piVar12[0x3a], uVar24 != 0)) &&
       (lVar10 = *(long *)(piVar12 + 0x38), lVar10 != 0)) {
      lVar11 = 0;
      uVar23 = 0;
      do {
        bVar19 = 0;
        if (uVar23 < *(byte *)(lVar10 + 0x18)) {
          bVar19 = *(byte *)(*(long *)(lVar10 + 8) + lVar11);
        }
        if (uVar24 < 2) {
LAB_ffffff800862f884:
          bVar19 = ~bVar19;
        }
        else {
          uVar22 = 1;
          bVar5 = *(byte *)(lVar10 + 0x38);
          lVar3 = lVar10 + 0x20;
          while (uVar23 < bVar5) {
            uVar1 = (int)uVar22 + 1;
            uVar22 = (ulong)uVar1;
            bVar19 = bVar19 & *(byte *)(*(long *)(lVar3 + 8) + lVar11);
            if (uVar1 == uVar24) goto LAB_ffffff800862f884;
            lVar3 = lVar10 + (-(ulong)(uVar1 >> 0x1f) & 0xffffffe000000000 | uVar22 << 5);
            bVar5 = *(byte *)(lVar3 + 0x18);
          }
          bVar19 = 0xff;
        }
        if ((*(byte *)(*(long *)(piVar12 + 0x32) + lVar11) & bVar19) != 0) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f8f8);
          (*pcVar9)();
        }
        lVar11 = lVar11 + 1;
        uVar23 = (uint)lVar11 & 0xff;
      } while (uVar23 <= bVar4 && bVar4 != uVar23);
    }
    *(undefined1 *)(piVar12 + 0xf4) = 1;
    FUN_ffffff80084f3410();
    if (*(long *)(piVar12 + -0x9c) == -0x13) {
      pcVar9 = (code *)0x0;
    }
    else {
      piVar12[-0x9c] = 0;
      piVar12[-0x9b] = 0;
      FUN_ffffff800862e5b8(piVar12);
      pcVar9 = (code *)0xffffffea;
    }
  }
  else {
    FUN_ffffff80084f3410();
  }
  return pcVar9;
}

