// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081399b0
// address: 0xffffff80081399b0
// body: available
// range: 0xffffff80081399b0-0xffffff8008139b53 inclusive
// range: 0xffffff8008139b58-0xffffff8008139bf3 inclusive
// range: 0xffffff8008139bf8-0xffffff8008139e53 inclusive
// range: 0xffffff8008139e58-0xffffff8008139f4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80081399b0(ulong param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5)

{
  long *plVar1;
  int *piVar2;
  ulong uVar3;
  ulong *puVar4;
  bool bVar5;
  code *pcVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  ulong *puVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  long *plVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  uint uVar20;
  long lVar21;
  
  FUN_ffffff8008014090();
  lVar11 = sp_el0;
  uVar17 = *(ulong *)(lVar11 + 0x358);
  uVar10 = param_3 >> 0xc;
  cVar7 = FUN_ffffff8008139020(uVar17,param_4,uVar10);
  if (cVar7 == '\0') {
    uVar18 = param_3 + param_2;
    puVar12 = (ulong *)FUN_ffffff8008136b70(uVar17,param_2);
    if (puVar12 == (ulong *)0x0) {
      uVar19 = 0;
    }
    else {
      uVar15 = *puVar12;
      uVar19 = 0;
      if (uVar15 < uVar18) {
        puVar4 = (ulong *)puVar12[2];
        uVar19 = puVar12[1];
        if (uVar18 < puVar12[1]) {
          uVar19 = uVar18;
        }
        uVar3 = param_2;
        if (param_2 < uVar15) {
          uVar3 = uVar15;
        }
        uVar19 = uVar19 - uVar3 >> 0xc;
        while ((puVar4 != (ulong *)0x0 && (uVar15 = *puVar4, uVar15 <= uVar18))) {
          puVar12 = puVar4 + 1;
          puVar4 = (ulong *)puVar4[2];
          uVar3 = *puVar12;
          if (uVar18 < *puVar12) {
            uVar3 = uVar18;
          }
          uVar19 = uVar19 + (uVar3 - uVar15 >> 0xc);
        }
      }
    }
    cVar7 = FUN_ffffff8008139020(uVar17,param_4,uVar10 - uVar19);
    if (cVar7 == '\0') {
      return 0xfffffffffffffff4;
    }
  }
  uVar18 = param_3 + param_2;
LAB_ffffff8008139a1c:
  lVar13 = 0;
  lVar21 = 0;
  lVar11 = *(long *)(uVar17 + 8);
  plVar16 = (long *)(uVar17 + 8);
  if (lVar11 != 0) {
    do {
      lVar21 = lVar11;
      plVar16 = (long *)(lVar21 + 8);
      if (param_2 < *(ulong *)(lVar21 + -0x18)) {
        plVar16 = (long *)(lVar21 + 0x10);
        if (*(ulong *)(lVar21 + -0x20) < uVar18) goto LAB_ffffff8008139b18;
      }
      else {
        lVar13 = lVar21;
      }
      lVar11 = *plVar16;
      if (*plVar16 == 0) break;
    } while( true );
  }
  if (lVar13 == 0) {
    lVar13 = 0;
    if ((param_4 & 0x20000a) != 2) goto LAB_ffffff8008139a78;
LAB_ffffff8008139b7c:
    uVar8 = FUN_ffffff8008233258(uVar17,uVar10);
    iVar9 = FUN_ffffff800811f2f8(uVar17,uVar10,uVar8);
    if (iVar9 != 0) {
      return 0xfffffffffffffff4;
    }
    param_4 = param_4 | 0x100000;
    uVar19 = uVar10;
  }
  else {
    lVar13 = lVar13 + -0x20;
    if ((param_4 & 0x20000a) == 2) goto LAB_ffffff8008139b7c;
LAB_ffffff8008139a78:
    uVar19 = 0;
  }
  puVar12 = (ulong *)FUN_ffffff8008137d60
                               (uVar17,lVar13,param_2,uVar18,param_4,0,param_1,param_5,0,0);
  if (puVar12 != (ulong *)0x0) goto LAB_ffffff8008139aac;
  puVar12 = (ulong *)FUN_ffffff8008150870(_DAT_ffffff8008a9f930,0x24080c0);
  if (puVar12 == (ulong *)0x0) {
    uVar10 = 0xfffffffffffffff4;
    goto LAB_ffffff8008139e08;
  }
  *puVar12 = param_2;
  puVar12[1] = uVar18;
  puVar12[0x13] = param_5;
  puVar12[8] = uVar17;
  puVar12[10] = param_4;
  puVar12[9] = *(ulong *)(&DAT_ffffff80089e4d10 + (param_4 & 0xf) * 8);
  puVar12[0xf] = (ulong)(puVar12 + 0xf);
  puVar12[0x10] = (ulong)(puVar12 + 0xf);
  uVar20 = (uint)param_4;
  if (param_1 != 0) {
    if ((uVar20 >> 0xb & 1) == 0) goto LAB_ffffff8008139cc0;
    piVar2 = (int *)(*(long *)(param_1 + 0x20) + 0x148);
    iVar9 = 0;
    goto LAB_ffffff8008139ed4;
  }
  if (((uVar20 >> 3 & 1) == 0) || (iVar9 = FUN_ffffff800811e6d8(), iVar9 == 0)) {
    FUN_ffffff8008137138(uVar17,puVar12,lVar13,plVar16,lVar21);
    goto LAB_ffffff8008139aac;
  }
  uVar10 = (ulong)iVar9;
  goto LAB_ffffff8008139df8;
LAB_ffffff8008139b18:
  iVar9 = FUN_ffffff8008137998(uVar17,param_2,param_3);
  if (iVar9 != 0) {
    return 0xfffffffffffffff4;
  }
  goto LAB_ffffff8008139a1c;
  while (iVar9 = iVar14, iVar14 < 1) {
LAB_ffffff8008139ed4:
    Hint_Prefetch(piVar2,2,0,1);
    do {
      iVar14 = *piVar2;
      if (*piVar2 != iVar9) goto LAB_ffffff8008139f00;
      cVar7 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar5) {
        *piVar2 = iVar9 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    DataMemoryBarrier(2,3);
    iVar14 = iVar9;
LAB_ffffff8008139f00:
    if (iVar9 == iVar14) goto LAB_ffffff8008139cc0;
  }
  uVar10 = 0xffffffffffffffe6;
  goto LAB_ffffff8008139df8;
LAB_ffffff8008139cc0:
  if ((uVar20 >> 3 & 1) == 0) {
LAB_ffffff8008139cc8:
    plVar1 = (long *)(param_1 + 0x38);
    Hint_Prefetch(plVar1,2,0,1);
    do {
      cVar7 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *plVar1 = *plVar1 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    lVar11 = *(long *)(param_1 + 0x28);
    puVar12[0x14] = param_1;
    iVar9 = (**(code **)(lVar11 + 0x58))(param_1,puVar12);
    if (iVar9 == 0) {
      uVar18 = *puVar12;
      if ((param_2 != uVar18) && (DAT_ffffff8008a8b5f8 == '\0')) {
        DAT_ffffff8008a8b5f8 = 1;
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008139e54);
        (*pcVar6)();
      }
      param_4 = puVar12[10];
      FUN_ffffff8008137138(uVar17,puVar12,lVar13,plVar16,lVar21);
      if (((uint)param_4 >> 3 & 1) != 0) {
        piVar2 = (int *)(*(long *)(param_1 + 0xf0) + 0x1c);
        Hint_Prefetch(piVar2,2,0,1);
        do {
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = *piVar2 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
      }
      param_2 = uVar18;
      if (((uint)param_4 >> 0xb & 1) != 0) {
        piVar2 = (int *)(*(long *)(param_1 + 0x20) + 0x148);
        Hint_Prefetch(piVar2,2,0,1);
        do {
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = *piVar2 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
      }
LAB_ffffff8008139aac:
      FUN_ffffff80080f6df8(puVar12);
      *(ulong *)(uVar17 + 0xb0) = *(long *)(uVar17 + 0xb0) + uVar10;
      if ((param_4 & 0x106) == 4) {
        *(ulong *)(uVar17 + 0xd0) = *(long *)(uVar17 + 0xd0) + uVar10;
      }
      else if (((uint)param_4 >> 8 & 1) == 0) {
        if ((param_4 & 0x10a) == 2) {
          *(ulong *)(uVar17 + 200) = *(long *)(uVar17 + 200) + uVar10;
        }
      }
      else {
        *(ulong *)(uVar17 + 0xd8) = *(long *)(uVar17 + 0xd8) + uVar10;
      }
      if (((uint)param_4 >> 0xd & 1) != 0) {
        if ((param_4 & 0x10044400) == 0) {
          *(ulong *)(uVar17 + 0xb8) = *(long *)(uVar17 + 0xb8) + uVar10;
        }
        else {
          puVar12[10] = puVar12[10] & 0xfffffffffff7dfff;
        }
      }
      FUN_ffffff8008138240(puVar12);
      return param_2;
    }
    puVar12[0x14] = 0;
    FUN_ffffff800815d7d8(param_1);
    FUN_ffffff8008136a78(uVar17,puVar12,lVar13,*puVar12,puVar12[1]);
    if ((param_4 & 8) == 0) {
      uVar10 = (ulong)iVar9;
      uVar19 = 0;
    }
    else {
      piVar2 = (int *)(*(long *)(param_1 + 0xf0) + 0x1c);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        cVar7 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = *piVar2 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      uVar10 = (ulong)iVar9;
      uVar19 = 0;
    }
  }
  else {
    piVar2 = (int *)(*(long *)(param_1 + 0xf0) + 0x1c);
    iVar9 = 0;
    do {
      Hint_Prefetch(piVar2,2,0,1);
      do {
        iVar14 = *piVar2;
        if (*piVar2 != iVar9) goto LAB_ffffff8008139eb0;
        cVar7 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar9 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
      iVar14 = iVar9;
LAB_ffffff8008139eb0:
      if (iVar14 == iVar9) goto LAB_ffffff8008139cc8;
      iVar9 = iVar14;
    } while (-1 < iVar14);
    uVar10 = 0xffffffffffffffff;
  }
  if ((param_4 & 0x800) != 0) {
    piVar2 = (int *)(*(long *)(param_1 + 0x20) + 0x148);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      cVar7 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar5) {
        *piVar2 = *piVar2 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
  }
LAB_ffffff8008139df8:
  FUN_ffffff80081518f0(_DAT_ffffff8008a9f930,puVar12);
LAB_ffffff8008139e08:
  if (uVar19 != 0) {
    FUN_ffffff80082960c0(0xffffff8008ab1180,-uVar19,DAT_ffffff80089e0568);
  }
  return uVar10;
}

