// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800857f038
// address: 0xffffff800857f038
// body: available
// range: 0xffffff800857f038-0xffffff800857f3e3 inclusive
// range: 0xffffff800857f3e8-0xffffff800857f45b inclusive
// range: 0xffffff800857f460-0xffffff800857f49b inclusive
// range: 0xffffff800857f4a0-0xffffff800857f61b inclusive
// range: 0xffffff800857f620-0xffffff800857f643 inclusive
// range: 0xffffff800857f648-0xffffff800857f6ab inclusive
// range: 0xffffff800857f6b0-0xffffff800857f6fb inclusive
// range: 0xffffff800857f700-0xffffff800857f7ab inclusive
// range: 0xffffff800857f7b0-0xffffff800857f823 inclusive
// range: 0xffffff800857f828-0xffffff800857f8e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800857f038(long param_1,long param_2,long param_3,undefined1 param_4)

{
  int *piVar1;
  uint uVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  bool bVar7;
  bool bVar8;
  short sVar9;
  ushort uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  uint uVar18;
  ulong uVar19;
  ulong uVar20;
  code *pcVar21;
  uint3 uVar22;
  uint3 uVar23;
  long lVar24;
  ulong uVar25;
  char cVar26;
  undefined1 local_41 [9];
  ulong local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  ulong local_8;
  
  local_41[0] = param_4;
  FUN_ffffff8008014090();
  if (*(short *)(param_1 + 0xb0) == 8) {
    uVar12 = 0x14;
LAB_ffffff800857f3ec:
    uVar18 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
    if ((uVar18 < uVar12) &&
       ((*(uint *)(param_1 + 0x78) < uVar12 ||
        (lVar17 = FUN_ffffff80084cd3d0(param_1,uVar12 - uVar18), lVar17 == 0))))
    goto LAB_ffffff800857f0d4;
  }
  else if (*(short *)(param_1 + 0xb0) == -0x227a) {
    uVar12 = 0x28;
    goto LAB_ffffff800857f3ec;
  }
  uVar25 = (ulong)*(ushort *)(param_1 + 0xac);
  lVar24 = *(long *)(param_1 + 0xc0);
  iVar13 = *(int *)(param_2 + 0x900);
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  lVar17 = lVar24 + uVar25;
  iVar11 = *(int *)(param_3 + 0x10);
  if (iVar11 == 0) {
    uVar16 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
    if (uVar16 == 0) {
      *(long *)(param_2 + 0x1c0) = *(long *)(param_2 + 0x1c0) + 1;
      goto LAB_ffffff800857f0d4;
    }
    if (*(short *)(param_1 + 0xb0) != 8) {
      if ((*(short *)(param_1 + 0xb0) != -0x227a) ||
         (uVar16 = (**(code **)(*(long *)(uVar16 + 0x20) + 0x68))
                             (uVar16,0,lVar24 + (ulong)*(ushort *)(param_1 + 0xb4) + 0x18),
         0xfffffffffffff000 < uVar16 || uVar16 == 0)) goto LAB_ffffff800857f0d4;
      lVar15 = uVar16 + 0x150;
      uVar10 = FUN_ffffff80085ddc70(lVar15);
      if (uVar10 == 0) {
        lVar15 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4) + 0x18;
        uVar10 = FUN_ffffff80085ddc70(lVar15);
      }
      bVar8 = (uVar10 >> 7 & 1) == 0;
      if (!bVar8) {
        iVar11 = *(int *)(lVar15 + 0xc);
      }
      piVar1 = (int *)(uVar16 + 0x2c);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar13 = *piVar1;
        cVar26 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar7) {
          *piVar1 = iVar13 + -1;
          cVar26 = ExclusiveMonitorsStatus();
        }
      } while (cVar26 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar13 + -1 == 0) {
        FUN_ffffff80084eff40(uVar16);
      }
      if (bVar8) {
        uVar25 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
        if (((uVar25 != 0) && (lVar17 = *(long *)(uVar25 + 0x20), lVar17 != 0)) &&
           (pcVar21 = *(code **)(lVar17 + 0x48), pcVar21 != (code *)0x0)) {
          (*pcVar21)(param_1);
        }
        goto LAB_ffffff800857f0d4;
      }
      bVar8 = false;
      goto LAB_ffffff800857f110;
    }
    uVar22 = (uint3)*(byte *)(param_3 + 1);
    iVar11 = *(int *)(lVar24 + uVar25 + 0x10);
    if (*(int *)(uVar16 + 0xb0) != 0) {
      iVar11 = *(int *)(uVar16 + 0xb0);
    }
    if ((*(byte *)(param_3 + 1) & 1) != 0) goto LAB_ffffff800857f6b0;
    bVar8 = false;
  }
  else {
    bVar8 = iVar13 != 0;
LAB_ffffff800857f110:
    bVar3 = *(byte *)(param_3 + 1);
    uVar22 = (uint3)bVar3;
    if ((bVar3 & 1) != 0) {
      if (*(short *)(param_1 + 0xb0) == 8) {
LAB_ffffff800857f6b0:
        bVar8 = false;
        uVar22 = (uint3)*(byte *)(lVar24 + uVar25 + 1);
      }
      else if (*(short *)(param_1 + 0xb0) == -0x227a) {
        bVar8 = false;
        uVar22 = CONCAT21(*(undefined2 *)(lVar24 + uVar25),
                          (char)((ushort)*(undefined2 *)(lVar24 + uVar25) >> 8)) >> 4 & 0xff;
      }
      else {
        uVar22 = bVar3 & 0xfe;
      }
    }
  }
  local_18 = 0;
  local_28 = 0;
  uStack_20 = 0;
  uStack_30 = (ulong)CONCAT16(local_41[0],(uint6)((byte)uVar22 & 0x1e) << 0x20);
  local_10 = CONCAT44(iVar11,*(undefined4 *)(param_3 + 0xc));
  local_8 = (ulong)*(uint *)(param_2 + 0x8ec);
  local_38 = (ulong)*(uint *)(param_2 + 0x8e0);
  if (*(ushort *)(param_2 + 0x910) != 0) {
    if (7 < *(ushort *)(param_2 + 0x910)) goto LAB_ffffff800857f0d4;
    FUN_ffffff8008086b80();
    if ((*(long *)(&DAT_ffffff80089c2e70 + (ulong)*(ushort *)(param_2 + 0x910) * 8) == 0) ||
       (pcVar21 = *(code **)(*(long *)(&DAT_ffffff80089c2e70 +
                                      (ulong)*(ushort *)(param_2 + 0x910) * 8) + 8),
       pcVar21 == (code *)0x0)) {
      FUN_ffffff8008086d88();
      goto LAB_ffffff800857f0d4;
    }
    iVar11 = (*pcVar21)(param_1,param_2 + 0x910,local_41,&local_38);
    FUN_ffffff8008086d88();
    if (iVar11 < 0) goto LAB_ffffff800857f0d4;
  }
  if (bVar8) {
    uVar16 = FUN_ffffff8008508870(param_2 + 0x8c0,&local_10);
    if (uVar16 == 0) {
      uVar16 = FUN_ffffff8008529bc0(*(undefined8 *)(param_2 + 0x8a0),&local_38,0);
      if (0xfffffffffffff000 < uVar16) goto LAB_ffffff800857f4e8;
      FUN_ffffff8008508530(param_2 + 0x8c0,uVar16,local_10 & 0xffffffff);
    }
  }
  else {
    uVar16 = FUN_ffffff8008529bc0(*(undefined8 *)(param_2 + 0x8a0),&local_38,0);
    if (0xfffffffffffff000 < uVar16) {
LAB_ffffff800857f4e8:
      *(long *)(param_2 + 0x1b8) = *(long *)(param_2 + 0x1b8) + 1;
      goto LAB_ffffff800857f0d4;
    }
  }
  if (param_2 == *(long *)(uVar16 + 0x18)) {
    FUN_ffffff80084ec600(uVar16);
    *(long *)(param_2 + 0x178) = *(long *)(param_2 + 0x178) + 1;
    goto LAB_ffffff800857f0d4;
  }
  iVar11 = (*(int *)(param_1 + 0x78) - *(int *)(param_2 + 0x90c)) -
           (uint)*(ushort *)(param_2 + 0x246);
  if (*(short *)(param_3 + 6) == 0) {
    uVar14 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
    if (uVar14 != 0) {
      uVar12 = (**(code **)(*(long *)(uVar14 + 0x20) + 0x20))();
      goto LAB_ffffff800857f234;
    }
    uVar12 = *(uint *)(param_2 + 0x240);
  }
  else {
    iVar13 = (**(code **)(*(long *)(uVar16 + 0x20) + 0x20))(uVar16);
    uVar12 = (iVar13 + -0x14) - ((uint)*(ushort *)(param_2 + 0x246) + *(int *)(param_2 + 0x90c));
LAB_ffffff800857f234:
    uVar14 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
    if (uVar14 != 0) {
      (**(code **)(*(long *)(uVar14 + 0x20) + 0x50))(uVar14,0,param_1,uVar12);
    }
  }
  sVar9 = *(short *)(param_1 + 0xb0);
  if (sVar9 == 8) {
    if ((*(short *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + 2) == 0) &&
       ((*(ushort *)(lVar24 + uVar25 + 6) & 0x40) != 0 && (int)uVar12 < iVar11)) {
      uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
      *(undefined8 *)(param_1 + 0x28) = 0;
      *(undefined8 *)(param_1 + 0x30) = 0;
      *(undefined8 *)(param_1 + 0x38) = 0;
      FUN_ffffff8008565ad8
                (param_1,3,4,uVar12 >> 0x10 | uVar12 << 0x10,(undefined8 *)(param_1 + 0x2c));
LAB_ffffff800857f8ac:
      FUN_ffffff80084ec600(uVar16);
LAB_ffffff800857f0d4:
      *(long *)(param_2 + 0x158) = *(long *)(param_2 + 0x158) + 1;
      FUN_ffffff80084c9b70(param_1);
      return;
    }
    iVar11 = *(int *)(param_2 + 0x8b0);
    if (0 < iVar11) goto LAB_ffffff800857f27c;
LAB_ffffff800857f55c:
    bVar3 = *(byte *)(lVar17 + 1);
    sVar9 = 8;
LAB_ffffff800857f568:
    uVar23 = bVar3 & 3;
    if (uVar23 == 3) {
      uVar23 = 2;
    }
  }
  else {
    if (sVar9 == -0x227a) {
      uVar14 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
      if (((uVar14 != 0) &&
          (uVar18 = (**(code **)(*(long *)(uVar14 + 0x20) + 0x20))(uVar14),
          0x4ff < (int)uVar12 && uVar12 < uVar18)) &&
         (((*(uint *)(param_2 + 0x900) != 0 && ((*(uint *)(param_2 + 0x900) & 0xf0) != 0xe0)) ||
          (*(int *)(uVar14 + 0x110) == 0x80)))) {
        *(uint *)(uVar14 + 0x114) = *(uint *)(uVar14 + 0x114) | 0x20;
        uVar14 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
        uVar19 = *(ulong *)(uVar14 + 0x28);
        if (uVar19 == 0) {
                    /* WARNING: Does not return */
          pcVar21 = (code *)SoftwareBreakpoint(0x800,0xffffff800857f8bc);
          (*pcVar21)();
        }
        uVar20 = uVar19 & 0xfffffffffffffffc;
        if ((uVar19 & 1) != 0) {
          uVar20 = (**(code **)(*(long *)(uVar14 + 0x20) + 0x28))();
        }
        if (uVar20 != 0) {
          *(uint *)(uVar20 + 4) = uVar12;
        }
      }
      if ((*(short *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + 2) == 0) &&
         (0x4ff < (int)uVar12 && (int)uVar12 < iVar11)) {
        FUN_ffffff80085de988(param_1,2,0,uVar12);
        goto LAB_ffffff800857f8ac;
      }
      iVar11 = *(int *)(param_2 + 0x8b0);
      if (0 < iVar11) goto LAB_ffffff800857f27c;
LAB_ffffff800857f29c:
      sVar9 = *(short *)(param_1 + 0xb0);
      if (sVar9 == 8) goto LAB_ffffff800857f55c;
      if (sVar9 != -0x227a) goto LAB_ffffff800857f2b4;
      bVar3 = (byte)((ushort)*(undefined2 *)(lVar24 + uVar25) >> 0xc);
      goto LAB_ffffff800857f568;
    }
    iVar11 = *(int *)(param_2 + 0x8b0);
    if (0 < iVar11) {
LAB_ffffff800857f27c:
      if ((DAT_ffffff80089b6a80 + -0x1d4c) - *(long *)(param_2 + 0x8a8) < 0) {
        *(int *)(param_2 + 0x8b0) = iVar11 + -1;
        uVar14 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
        if (((uVar14 != 0) && (lVar15 = *(long *)(uVar14 + 0x20), lVar15 != 0)) &&
           (pcVar21 = *(code **)(lVar15 + 0x48), pcVar21 != (code *)0x0)) {
          (*pcVar21)(param_1);
        }
      }
      else {
        *(undefined4 *)(param_2 + 0x8b0) = 0;
      }
      goto LAB_ffffff800857f29c;
    }
LAB_ffffff800857f2b4:
    uVar23 = 0;
  }
  cVar26 = *(char *)(param_3 + 8);
  if (cVar26 == '\0') {
    if (sVar9 == 8) {
      uVar10 = *(ushort *)(param_3 + 6);
      cVar26 = *(char *)(lVar17 + 8);
LAB_ffffff800857f47c:
      if (*(char *)(param_2 + 0x931) != '\0') goto LAB_ffffff800857f468;
      lVar24 = *(long *)(uVar16 + 0x18);
      uVar10 = *(ushort *)(lVar17 + 6) & 0x40 | uVar10;
    }
    else {
      if (sVar9 == -0x227a) {
        cVar26 = *(char *)(lVar17 + 7);
        lVar24 = *(long *)(uVar16 + 0x18);
      }
      else {
        lVar24 = *(long *)(uVar16 + 0x18);
        iVar11 = *(int *)((*(ulong *)(uVar16 + 0x28) & 0xfffffffffffffffc) + 0x24);
        if (iVar11 == 0) {
          iVar11 = *(int *)(*(long *)(lVar24 + 0x498) + 0x5dc);
        }
        cVar26 = (char)iVar11;
      }
      uVar10 = *(ushort *)(param_3 + 6);
    }
  }
  else {
    uVar10 = *(ushort *)(param_3 + 6);
    if (sVar9 == 8) goto LAB_ffffff800857f47c;
LAB_ffffff800857f468:
    lVar24 = *(long *)(uVar16 + 0x18);
  }
  uVar4 = *(ushort *)(lVar24 + 0x246);
  iVar11 = 0;
  uVar5 = *(ushort *)(lVar24 + 0x24a);
  uVar6 = *(ushort *)(uVar16 + 0x68);
  if ((*(ushort *)(param_2 + 0x910) != 0) && (iVar11 = -0x16, *(ushort *)(param_2 + 0x910) < 8)) {
    FUN_ffffff8008086b80();
    if ((*(undefined8 **)(&DAT_ffffff80089c2e70 + (ulong)*(ushort *)(param_2 + 0x910) * 8) !=
         (undefined8 *)0x0) &&
       (pcVar21 = (code *)**(undefined8 **)
                            (&DAT_ffffff80089c2e70 + (ulong)*(ushort *)(param_2 + 0x910) * 8),
       pcVar21 != (code *)0x0)) {
      iVar11 = (*pcVar21)(param_2 + 0x910);
    }
    FUN_ffffff8008086d88();
  }
  uVar18 = (uint)*(ushort *)(param_2 + 0x24a);
  uVar12 = ((uint)uVar4 + (uint)uVar5 & 0xfffffff0) + iVar11 + uVar6 + 0x24;
  if (*(ushort *)(param_2 + 0x24a) < uVar12) {
    uVar18 = uVar12 & 0xffff;
    *(short *)(param_2 + 0x24a) = (short)uVar12;
  }
  if ((*(byte *)(param_1 + 0x86) & 1) == 0) {
    uVar12 = (int)*(undefined8 *)(param_1 + 200) - (int)*(undefined8 *)(param_1 + 0xc0);
    if (uVar18 <= uVar12) goto LAB_ffffff800857f38c;
    bVar8 = false;
LAB_ffffff800857f454:
    iVar11 = uVar18 - uVar12;
  }
  else {
    uVar12 = (int)*(undefined8 *)(param_1 + 200) - (int)*(long *)(param_1 + 0xc0);
    uVar2 = *(uint *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + 0x20);
    bVar8 = (uVar2 & 0xffff) - ((int)uVar2 >> 0x10) != 1;
    iVar11 = 0;
    if (uVar12 < uVar18) goto LAB_ffffff800857f454;
  }
  if ((bVar8 || iVar11 != 0) &&
     (iVar11 = FUN_ffffff80084ccbc8(param_1,iVar11 + 0x7fU & 0xffffff80,0,0x2080020), iVar11 != 0))
  {
    FUN_ffffff80084ec600(uVar16);
    *(long *)(param_2 + 0x168) = *(long *)(param_2 + 0x168) + 1;
    FUN_ffffff80084c9b70(param_1);
    return;
  }
LAB_ffffff800857f38c:
  FUN_ffffff800857c200
            (0,uVar16,param_1,local_10 & 0xffffffff,local_10._4_4_,local_41[0],
             uVar23 | uVar22 & 0xfc,cVar26,uVar10,
             *(long *)(param_2 + 0x8a0) != *(long *)(param_2 + 0x498));
  return;
}

