// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80085cc558
// address: 0xffffff80085cc558
// body: available
// range: 0xffffff80085cc558-0xffffff80085ccb03 inclusive
// range: 0xffffff80085ccb08-0xffffff80085ccb6f inclusive
// range: 0xffffff80085ccb74-0xffffff80085ccb9b inclusive
// range: 0xffffff80085ccba0-0xffffff80085ccbdb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_ffffff80085cc558(long param_1)

{
  long *plVar1;
  int *piVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  bool bVar7;
  code *pcVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  long lVar16;
  uint uVar17;
  ulong uVar18;
  long *plVar19;
  ulong uVar20;
  long *plVar21;
  uint uVar22;
  long *plVar23;
  long lVar24;
  long *plVar25;
  int iVar26;
  
  FUN_ffffff8008014090();
  uVar10 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
  if ((uVar10 < 0x10) &&
     ((*(uint *)(param_1 + 0x78) < 0x10 ||
      (lVar24 = FUN_ffffff80084cd3d0(param_1,0x10 - uVar10), lVar24 == 0)))) {
    return 0xffffffea;
  }
  uVar4 = *(ushort *)(param_1 + 0xb4);
  uVar5 = *(ushort *)(param_1 + 0xb2);
  lVar24 = *(long *)(param_1 + 0xc0) + (ulong)uVar4;
  uVar6 = *(ushort *)(lVar24 + 4);
  uVar10 = FUN_ffffff80085ddc70(lVar24 + 8);
  if ((uVar10 >> 5 & 1) == 0) {
    return 0xffffffea;
  }
  if (*(char *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4) + 7) != '\x01') {
    return 0xffffffea;
  }
  if ((*(ushort *)(param_1 + 0x38) >> 3 & 1) == 0) {
    return 0xffffffea;
  }
  if (*(short *)(param_1 + 0x2c) != 0) {
    return 0xffffffea;
  }
  plVar23 = *(long **)(*(long *)(param_1 + 0x20) + 0x2f0);
  if (plVar23 == (long *)0x0) {
    return 0;
  }
  lVar24 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2);
  uVar10 = FUN_ffffff80085ddc70(lVar24 + 8);
  if (((uVar10 & 0xffff) != 0) && ((uVar10 >> 1 & 1) == 0)) {
    return 0xffffffea;
  }
  iVar26 = ((uint)uVar4 - (uint)uVar5) + 0x28 + ((uint)(uVar6 >> 8) | (uVar6 & 0xff) << 8);
  if (iVar26 < 0x18) {
    return 0xffffffea;
  }
  if ((iVar26 == 0x18) || (cVar9 = FUN_ffffff80085c8858(plVar23), cVar9 != '\0')) {
    iVar11 = *(int *)(*(long *)(*(long *)(*plVar23 + 0x498) + 0x6f0) + 0x2c);
    if (iVar11 == 0) {
      iVar11 = *(int *)((long)plVar23 + 0x15c);
    }
    if (iVar11 == 2) {
      return 0xffffffea;
    }
    uVar4 = *(ushort *)(lVar24 + 4) >> 8 | *(ushort *)(lVar24 + 4) << 8;
    if (iVar26 == 0x18) {
      lVar12 = FUN_ffffff800808f218();
      if (lVar12 == 0) {
        lVar12 = 1;
      }
      plVar23[6] = DAT_ffffff80089b6a80 + plVar23[8] +
                   (ulong)*(byte *)((long)plVar23 + 0x2c) * plVar23[7];
    }
    else {
      if (0x7fff < uVar4) {
        uVar4 = 0x7fff;
      }
      lVar12 = FUN_ffffff800808f218(uVar4);
      if (lVar12 == 0) {
        lVar12 = 1;
      }
    }
    FUN_ffffff80085c96c0(plVar23);
    FUN_ffffff80085ca158(plVar23);
    FUN_ffffff80085c83f0(plVar23);
    FUN_ffffff8008683f08(plVar23 + 0x1d);
    if ((uVar10 & 0xffff) == 0) {
      lVar24 = plVar23[3];
      if (lVar24 != 0) {
        do {
          FUN_ffffff8008683ea0(lVar24 + 0x84);
          FUN_ffffff80085c9710(lVar24,lVar12);
          FUN_ffffff80086842b0(lVar24 + 0x84);
          lVar24 = *(long *)(lVar24 + 0x18);
        } while (lVar24 != 0);
        FUN_ffffff80086842f0(plVar23 + 0x1d);
        return 0;
      }
      goto LAB_ffffff80085cc7cc;
    }
    bVar7 = false;
    lVar16 = 0;
  }
  else {
    if (iVar26 < 0x1c) {
      return 0xffffffea;
    }
    uVar17 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
    if (uVar17 < 0x14) {
      if (*(uint *)(param_1 + 0x78) < 0x14) {
        return 0xffffffea;
      }
      lVar12 = FUN_ffffff80084cd3d0(param_1,0x14 - uVar17);
      if (lVar12 == 0) {
        return 0xffffffea;
      }
    }
    lVar16 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2);
    uVar4 = *(ushort *)(lVar16 + 4);
    bVar3 = (byte)(uVar4 >> 8);
    uVar17 = (uint)(ushort)((ushort)bVar3 | uVar4 << 8);
    if (0x7fff < (ushort)((ushort)bVar3 | uVar4 << 8)) {
      uVar17 = (uVar17 & 0xfff | 0x1000) << (ulong)(((uVar4 & 0xff) >> 4 & 7) + 3);
    }
    lVar12 = FUN_ffffff800808f218(uVar17);
    if (lVar12 == 0) {
      lVar12 = 1;
    }
    iVar26 = DAT_ffffff80089c3930;
    if (2 < DAT_ffffff80089c3930) {
      iVar26 = 2;
    }
    if (*(byte *)((long)plVar23 + 0x2c) == 0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80085ccb70);
      (*pcVar8)();
    }
    bVar3 = *(byte *)(lVar16 + 0x18) & 7;
    uVar17 = (uint)*(byte *)((long)plVar23 + 0x2c);
    if (bVar3 != 0) {
      *(byte *)((long)plVar23 + 0x2c) = bVar3;
      uVar17 = (uint)bVar3;
    }
    if ((int)uVar17 < iVar26) {
      iVar11 = FUN_ffffff80084f9280();
      if (iVar11 == 0) {
        *(char *)((long)plVar23 + 0x2c) = (char)iVar26;
      }
      else {
        FUN_ffffff80080fcfec(&DAT_ffffff80087eb3e8,*(undefined1 *)((long)plVar23 + 0x2c),iVar26);
        *(char *)((long)plVar23 + 0x2c) = (char)iVar26;
      }
    }
    bVar3 = *(byte *)(lVar16 + 0x19);
    if ((char)bVar3 < '\0') {
      uVar18 = ((ulong)bVar3 & 0xf | 0x10) << (bVar3 >> 4 & 7) + 3;
    }
    else {
      uVar18 = (ulong)bVar3;
    }
    plVar23[7] = uVar18 * 0xfa;
    uVar4 = *(ushort *)(lVar16 + 4);
    bVar3 = (byte)(uVar4 >> 8);
    uVar17 = (uint)(ushort)((ushort)bVar3 | uVar4 << 8);
    if (0x7fff < (ushort)((ushort)bVar3 | uVar4 << 8)) {
      uVar17 = (uVar17 & 0xfff | 0x1000) << (ulong)(((uVar4 & 0xff) >> 4 & 7) + 3);
    }
    lVar13 = FUN_ffffff800808f218(uVar17);
    plVar23[8] = lVar13;
    plVar23[9] = lVar12;
    uVar17 = (uint)*(ushort *)(lVar16 + 0x1a);
    if ((uVar10 & 0xffff) == 0) {
      if (uVar17 != 0) {
        return 0xffffffea;
      }
      uVar14 = FUN_ffffff800827e210();
      lVar24 = DAT_ffffff80089b6a80;
      uVar20 = plVar23[9];
      uVar18 = 0;
      if (uVar20 != 0) {
        uVar18 = (uVar14 & 0xffffffff) / uVar20;
      }
      *(undefined1 *)((long)plVar23 + 0x2d) = 1;
      uVar15 = FUN_ffffff8008092968
                         (plVar23 + 10,lVar24 + 2 + ((uVar14 & 0xffffffff) - uVar18 * uVar20));
      if ((int)uVar15 != 0) {
        return 0;
      }
      piVar2 = (int *)((long)plVar23 + 0xec);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        cVar9 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar7) {
          *piVar2 = *piVar2 + 1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      return uVar15;
    }
    if (uVar17 == 0) {
      bVar7 = false;
    }
    else {
      uVar10 = ((uint)(*(ushort *)(lVar16 + 0x1a) >> 8) | (uVar17 & 0xff) << 8) * 0x10 + 0x14;
      uVar17 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
      if (uVar17 < uVar10) {
        if (*(uint *)(param_1 + 0x78) < uVar10) {
          return 0xffffffea;
        }
        lVar16 = FUN_ffffff80084cd3d0(param_1,uVar10 - uVar17);
        if (lVar16 == 0) {
          return 0xffffffea;
        }
      }
      bVar7 = true;
      lVar16 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2);
    }
    FUN_ffffff8008683f08(plVar23 + 0x1d);
  }
  plVar25 = (long *)plVar23[3];
  if (plVar25 == (long *)0x0) goto LAB_ffffff80085cc7cc;
  if (*(long *)(lVar24 + 8) != *plVar25 || *(long *)(lVar24 + 0x10) != plVar25[1]) {
    do {
      plVar25 = (long *)plVar25[3];
      if (plVar25 == (long *)0x0) goto LAB_ffffff80085cc7cc;
    } while (*(long *)(lVar24 + 8) != *plVar25 || *(long *)(lVar24 + 0x10) != plVar25[1]);
  }
  FUN_ffffff8008683ea0((long)plVar25 + 0x84);
  uVar10 = *(uint *)(plVar25 + 0xf);
  if ((uVar10 & 1) == 0) {
    if (!bVar7) goto LAB_ffffff80085cc9fc;
    uVar10 = uVar10 | 0x10;
    *(uint *)(plVar25 + 0xf) = uVar10;
  }
  else if (!bVar7) {
LAB_ffffff80085cc9fc:
    uVar10 = uVar10 & 0xffffffef;
    *(uint *)(plVar25 + 0xf) = uVar10;
  }
  if ((uVar10 >> 4 & 1) == 0) {
LAB_ffffff80085cc7b8:
    FUN_ffffff80085c9710(plVar25,lVar12);
  }
  else {
    plVar21 = (long *)plVar25[4];
    uVar17 = (uint)(byte)(*(ushort *)(lVar16 + 0x1a) >> 8) |
             (*(ushort *)(lVar16 + 0x1a) & 0xff) << 8;
    if ((int)plVar25[6] == 0) {
      if (plVar21 == (long *)0x0) {
        uVar22 = 0;
LAB_ffffff80085ccb88:
        *(uint *)(plVar25 + 0xf) = uVar10 & 0xffffffef;
        if (uVar17 != uVar22) goto LAB_ffffff80085cc7b8;
        goto LAB_ffffff80085cc7c4;
      }
      if (uVar17 != 0) {
        uVar22 = 0;
        do {
          if ((plVar21[4] == 0) && (plVar21[3] == plVar25[7])) {
            plVar19 = (long *)(lVar16 + 0x34);
            if (plVar21[2] != *(long *)(lVar16 + 0x24) || plVar21[1] != *(long *)(lVar16 + 0x1c)) {
              do {
                if ((long *)(lVar16 + 0x1c + (ulong)(uVar17 - 1) * 0x10 + 0x18) == plVar19)
                goto LAB_ffffff80085ccb2c;
                plVar1 = plVar19 + -1;
                lVar24 = *plVar19;
                plVar19 = plVar19 + 2;
              } while (plVar21[1] != *plVar1 || plVar21[2] != lVar24);
            }
            uVar22 = uVar22 + 1;
          }
LAB_ffffff80085ccb2c:
          plVar21 = (long *)*plVar21;
          if (plVar21 == (long *)0x0) goto LAB_ffffff80085ccb88;
        } while (uVar17 != uVar22);
      }
    }
    else if (uVar17 != 0 && plVar21 != (long *)0x0) {
      uVar10 = 0;
LAB_ffffff80085cc99c:
      do {
        plVar19 = (long *)(lVar16 + 0x34);
        if (plVar21[2] != *(long *)(lVar16 + 0x24) || plVar21[1] != *(long *)(lVar16 + 0x1c)) {
          do {
            if ((long *)(lVar16 + 0x1c + (ulong)(uVar17 - 1) * 0x10 + 0x18) == plVar19) {
              plVar21 = (long *)*plVar21;
              if (!(uVar17 != uVar10 && plVar21 != (long *)0x0)) goto LAB_ffffff80085cc7a8;
              goto LAB_ffffff80085cc99c;
            }
            plVar1 = plVar19 + -1;
            lVar24 = *plVar19;
            plVar19 = plVar19 + 2;
          } while (plVar21[1] != *plVar1 || plVar21[2] != lVar24);
        }
        *(undefined1 *)(plVar21 + 5) = 1;
        uVar10 = uVar10 + 1;
        plVar21 = (long *)*plVar21;
      } while (uVar17 != uVar10 && plVar21 != (long *)0x0);
LAB_ffffff80085cc7a8:
      if (uVar10 != 0) {
        *(uint *)(plVar25 + 0xf) = *(uint *)(plVar25 + 0xf) | 0x10;
        goto LAB_ffffff80085cc7b8;
      }
      uVar10 = *(uint *)(plVar25 + 0xf);
    }
    *(uint *)(plVar25 + 0xf) = uVar10 & 0xffffffef;
  }
LAB_ffffff80085cc7c4:
  FUN_ffffff80086842b0((long)plVar25 + 0x84);
LAB_ffffff80085cc7cc:
  FUN_ffffff80086842f0(plVar23 + 0x1d);
  return 0;
}

