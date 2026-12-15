// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085dd310
// address: 0xffffff80085dd310
// body: available
// range: 0xffffff80085dd310-0xffffff80085dd5e3 inclusive
// range: 0xffffff80085dd5e8-0xffffff80085dd5fb inclusive
// range: 0xffffff80085dd600-0xffffff80085dd6fb inclusive
// range: 0xffffff80085dd700-0xffffff80085dd96b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085dd310(long param_1,long param_2)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  undefined2 uVar4;
  char cVar5;
  bool bVar6;
  char cVar7;
  ushort uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  code *pcVar16;
  uint3 uVar17;
  ushort *puVar18;
  int iVar19;
  short sVar20;
  undefined1 local_39;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  byte local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined4 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  int iStack_c;
  undefined2 local_8;
  undefined2 local_6;
  
  FUN_ffffff8008014090();
  if (*(short *)(param_1 + 0xb0) == 8) {
    iVar11 = FUN_ffffff800857c420(param_1,0x200);
    if (iVar11 == 0) {
      *(undefined1 *)(param_1 + 0xa8) = 4;
      *(byte *)(param_1 + 0x8b) = *(byte *)(param_1 + 0x8b) | 8;
      FUN_ffffff800857f038(param_1,param_2,param_2 + 0x8f0,4);
      return 0;
    }
    goto LAB_ffffff80085dd5a0;
  }
  if (*(short *)(param_1 + 0xb0) != -0x227a) {
    *(long *)(param_2 + 0x158) = *(long *)(param_2 + 0x158) + 1;
    FUN_ffffff80084c9b70(param_1);
    return 0;
  }
  uVar17 = (uint3)*(byte *)(param_2 + 0x8f1);
  local_39 = 0x29;
  sVar20 = *(short *)(param_2 + 0x8f6);
  iVar11 = *(int *)(param_2 + 0x90c);
  puVar18 = (ushort *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4));
  iVar9 = *(int *)(param_2 + 0x900);
  if (*(byte *)(param_2 + 0x8f1) == 1) {
    uVar4 = *(undefined2 *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4));
    uVar17 = CONCAT21(uVar4,(char)((ushort)uVar4 >> 8)) >> 4 & 0xff;
  }
  if ((*(uint *)(param_2 + 0x234) >> 3 & 1) != 0) {
    uVar12 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
    if (((uVar12 == 0) ||
        (uVar12 = (**(code **)(*(long *)(uVar12 + 0x20) + 0x68))(uVar12,0,puVar18 + 0xc),
        0xfffffffffffff000 < uVar12)) || (uVar12 == 0)) goto LAB_ffffff80085dd5a0;
    bVar2 = true;
    uVar13 = FUN_ffffff80085ddc70(uVar12 + 0x150);
    if (((uVar13 & 1) != 0) && ((*(uint *)(uVar12 + 0x158) | 2) == 0xfe5e0002)) {
      bVar2 = false;
      iVar9 = *(int *)(uVar12 + 0x15c);
    }
    piVar1 = (int *)(uVar12 + 0x2c);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar19 = *piVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar19 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar19 + -1 == 0) {
      FUN_ffffff80084eff40(uVar12);
    }
    if (bVar2) goto LAB_ffffff80085dd5a0;
  }
  iVar19 = iVar9;
  if ((iVar9 == 0) && ((puVar18[0xc] != 0x220 || (iVar19 = *(int *)(puVar18 + 0xd), iVar19 == 0))))
  {
    uVar12 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
    if ((uVar12 == 0) ||
       ((uVar12 = (**(code **)(*(long *)(uVar12 + 0x20) + 0x68))(uVar12,0,puVar18 + 0xc),
        0xfffffffffffff000 < uVar12 || (uVar12 == 0)))) goto LAB_ffffff80085dd5a0;
    lVar14 = uVar12 + 0x150;
    uVar8 = FUN_ffffff80085ddc70(lVar14);
    if (uVar8 == 0) {
      lVar14 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4) + 0x18;
      uVar8 = FUN_ffffff80085ddc70(lVar14);
    }
    bVar2 = (uVar8 >> 7 & 1) != 0;
    iVar19 = iVar9;
    if (bVar2) {
      iVar19 = *(int *)(lVar14 + 0xc);
    }
    piVar1 = (int *)(uVar12 + 0x2c);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar9 = *piVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar9 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar9 + -1 == 0) {
      FUN_ffffff80084eff40(uVar12);
    }
    if (!bVar2) goto LAB_ffffff80085dd5a0;
  }
  local_38 = *(undefined4 *)(param_2 + 0x8e0);
  local_2c = (byte)uVar17 & 0x1e;
  local_10 = *(undefined4 *)(param_2 + 0x8fc);
  local_34 = 1;
  local_2a = 0x29;
  local_2b = 0;
  local_29 = 0;
  local_8 = 0;
  local_6 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  uStack_14 = 0;
  iStack_c = iVar19;
  uVar12 = FUN_ffffff8008529bc0(*(undefined8 *)(param_2 + 0x8a0),&local_38,0);
  if (uVar12 < 0xfffffffffffff001) {
    if (*(short *)(uVar12 + 0xa8) == 1) {
      lVar14 = *(long *)(uVar12 + 0x18);
      if (param_2 == lVar14) {
        FUN_ffffff80084ec600();
        *(long *)(param_2 + 0x178) = *(long *)(param_2 + 0x178) + 1;
        goto LAB_ffffff80085dd5a0;
      }
      iVar9 = FUN_ffffff800857c420(param_1,0x200);
      if (iVar9 == 0) {
        iVar11 = iVar11 + 0x14;
        if (sVar20 != 0) {
          iVar9 = (**(code **)(*(long *)(uVar12 + 0x20) + 0x20))(uVar12);
          uVar10 = iVar9 - iVar11;
          if ((int)uVar10 < 0x44) {
            *(long *)(param_2 + 0x178) = *(long *)(param_2 + 0x178) + 1;
            FUN_ffffff80084ec600(uVar12);
            goto LAB_ffffff80085dd5a0;
          }
          if ((int)uVar10 < 0x500) {
            uVar10 = 0x500;
            sVar20 = 0;
          }
          if ((*(int *)(param_2 + 0x900) != 0) &&
             (uVar13 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe, uVar13 != 0)) {
            (**(code **)(*(long *)(uVar13 + 0x20) + 0x50))(uVar13,0,param_1,uVar10);
          }
          if ((uVar10 < *(uint *)(param_1 + 0x78)) &&
             (*(short *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + 2) == 0)) {
            FUN_ffffff80085de988(param_1,2,0,uVar10);
            goto LAB_ffffff80085dd8a8;
          }
        }
        if (0 < *(int *)(param_2 + 0x8b0)) {
          if ((DAT_ffffff80089b6a80 + -0x1d4c) - *(long *)(param_2 + 0x8a8) < 0) {
            *(int *)(param_2 + 0x8b0) = *(int *)(param_2 + 0x8b0) + -1;
            uVar13 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
            if (((uVar13 != 0) && (lVar15 = *(long *)(uVar13 + 0x20), lVar15 != 0)) &&
               (pcVar16 = *(code **)(lVar15 + 0x48), pcVar16 != (code *)0x0)) {
              (*pcVar16)(param_1);
            }
          }
          else {
            *(undefined4 *)(param_2 + 0x8b0) = 0;
          }
        }
        uVar10 = (int)*(undefined8 *)(param_1 + 200) - (int)*(long *)(param_1 + 0xc0);
        if (((uVar10 < ((uint)*(ushort *)(lVar14 + 0x246) + (uint)*(ushort *)(lVar14 + 0x24a) &
                       0xfffffff0) + 0x10 + iVar11) || (*(int *)(param_1 + 0xd4) != 1)) ||
           ((((*(byte *)(param_1 + 0x86) & 1) != 0 &&
             (lVar14 = *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc),
             (*(uint *)(lVar14 + 0x20) & 0xffff) != 1)) &&
            ((uVar3 = *(uint *)(lVar14 + 0x20), (uVar3 & 0xffff) - ((int)uVar3 >> 0x10) != 1 ||
             (*(ushort *)(param_1 + 0x82) < uVar10)))))) {
          lVar14 = FUN_ffffff80084ce3e0(param_1);
          if (lVar14 == 0) {
            FUN_ffffff80084ec600(uVar12);
            *(long *)(param_2 + 0x168) = *(long *)(param_2 + 0x168) + 1;
            FUN_ffffff80084c9b70(param_1);
            return 0;
          }
          if (*(long *)(param_1 + 0x18) != 0) {
            FUN_ffffff80084c4378();
          }
          FUN_ffffff80084c9e90(param_1);
          puVar18 = (ushort *)(*(long *)(lVar14 + 0xc0) + (ulong)*(ushort *)(lVar14 + 0xb4));
          param_1 = lVar14;
        }
        cVar5 = *(char *)(param_2 + 0x8f8);
        if (cVar5 == '\0') {
          cVar5 = *(char *)((long)puVar18 + 7);
        }
        uVar8 = *puVar18 >> 0xc & 3;
        cVar7 = (char)uVar8;
        if (uVar8 == 3) {
          cVar7 = '\x02';
        }
        if (*(ushort *)(param_2 + 0x910) == 0) {
LAB_ffffff80085dd7c0:
          *(undefined1 *)(param_1 + 0xa8) = 0x29;
          *(byte *)(param_1 + 0x8b) = *(byte *)(param_1 + 0x8b) | 8;
          FUN_ffffff800857c200
                    (0,uVar12,param_1,local_10,iStack_c,local_39,(int3)cVar7 | uVar17 & 0xfffffc,
                     cVar5,sVar20,*(long *)(param_2 + 0x8a0) != *(long *)(param_2 + 0x498));
          return 0;
        }
        if (*(ushort *)(param_2 + 0x910) < 8) {
          FUN_ffffff8008086b80();
          if ((*(long *)(&DAT_ffffff80089c2e70 + (ulong)*(ushort *)(param_2 + 0x910) * 8) == 0) ||
             (pcVar16 = *(code **)(*(long *)(&DAT_ffffff80089c2e70 +
                                            (ulong)*(ushort *)(param_2 + 0x910) * 8) + 8),
             pcVar16 == (code *)0x0)) {
            FUN_ffffff8008086d88();
          }
          else {
            iVar11 = (*pcVar16)(param_1,param_2 + 0x910,&local_39,&local_38);
            FUN_ffffff8008086d88();
            if (-1 < iVar11) goto LAB_ffffff80085dd7c0;
          }
        }
        FUN_ffffff80084ec600(uVar12);
      }
      else {
LAB_ffffff80085dd8a8:
        FUN_ffffff80084ec600(uVar12);
      }
      goto LAB_ffffff80085dd5a0;
    }
    FUN_ffffff80084ec600();
  }
  *(long *)(param_2 + 0x1b8) = *(long *)(param_2 + 0x1b8) + 1;
  uVar12 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
  if (((uVar12 != 0) && (lVar14 = *(long *)(uVar12 + 0x20), lVar14 != 0)) &&
     (pcVar16 = *(code **)(lVar14 + 0x48), pcVar16 != (code *)0x0)) {
    (*pcVar16)(param_1);
  }
LAB_ffffff80085dd5a0:
  FUN_ffffff80084c9b70(param_1);
  *(long *)(param_2 + 0x158) = *(long *)(param_2 + 0x158) + 1;
  return 0;
}

