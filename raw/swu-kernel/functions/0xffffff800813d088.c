// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800813d088
// address: 0xffffff800813d088
// body: available
// range: 0xffffff800813d088-0xffffff800813d2c3 inclusive
// range: 0xffffff800813d2c8-0xffffff800813d2d3 inclusive
// range: 0xffffff800813d2d8-0xffffff800813d383 inclusive
// range: 0xffffff800813d388-0xffffff800813d41b inclusive
// range: 0xffffff800813d420-0xffffff800813d4d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800813d088(ulong *param_1,long param_2,undefined8 param_3,uint *param_4)

{
  int *piVar1;
  long *plVar2;
  undefined *puVar3;
  ulong *puVar4;
  char cVar5;
  bool bVar6;
  ulong uVar7;
  code *pcVar8;
  int iVar9;
  uint uVar10;
  ulong *puVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  undefined8 uVar17;
  ulong uVar18;
  long lVar19;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  uVar10 = *param_4;
  if (((uVar10 >> 2 & 1) != 0) && (((uint)*(undefined8 *)(param_2 + 0x50) >> 0xd & 1) == 0)) {
    return 1;
  }
  lVar19 = *(long *)(param_2 + 0x40);
  if ((uVar10 >> 4 & 1) != 0) {
    if ((((uint)*param_1 >> 0x10 & 1) == 0) && ((param_1[4] & 1) == 0)) {
      if ((int)param_1[3] == -1) {
        return 1;
      }
    }
    else {
      iVar9 = FUN_ffffff800811ea50(param_1);
      if (iVar9 == 0) {
        return 1;
      }
    }
  }
  puVar11 = (ulong *)FUN_ffffff800813c960(param_1,lVar19,param_3,&local_8,0);
  if (puVar11 == (ulong *)0x0) {
    return 1;
  }
  if ((uVar10 >> 8 & 1) == 0) {
    if (((uint)*(undefined8 *)(param_2 + 0x50) >> 0xd & 1) != 0) {
      uVar17 = 3;
      FUN_ffffff80081355c8(param_1);
      goto LAB_ffffff800813d11c;
    }
    if ((uVar10 & 4) == 0) goto LAB_ffffff800813d158;
  }
  else {
LAB_ffffff800813d158:
    if (((uVar10 >> 9 & 1) == 0) &&
       (iVar9 = FUN_ffffff80081423d0(param_2,param_3,puVar11), iVar9 != 0)) {
LAB_ffffff800813d170:
      uVar17 = 2;
      goto LAB_ffffff800813d11c;
    }
    uVar12 = FUN_ffffff8008142468(param_2,param_3,puVar11);
    if (((uVar12 >> 0x37 & 1) != 0) || ((uVar12 & 0x8000000000080) == 0x8000000000000)) {
      FUN_ffffff800810b730(param_1);
    }
    lVar16 = *(long *)(lVar19 + 0x2a0);
    lVar14 = *(long *)(lVar19 + 0x2a8);
    lVar13 = *(long *)(lVar19 + 0x2b8);
    if (lVar16 < 0) {
      lVar16 = 0;
    }
    if (lVar14 < 0) {
      lVar14 = 0;
    }
    if (lVar13 < 0) {
      lVar13 = 0;
    }
    uVar15 = lVar16 + lVar14 + lVar13;
    if (*(ulong *)(lVar19 + 0xa0) < uVar15) {
      *(ulong *)(lVar19 + 0xa0) = uVar15;
    }
    uVar15 = param_1[4];
    if ((uVar10 >> 1 & 1) == 0) {
      puVar4 = param_1;
      if ((uVar15 & 1) != 0) {
        puVar4 = (ulong *)(uVar15 - 1);
      }
      uVar15 = param_1[4];
      if ((puVar4[1] & 1) == 0) {
        puVar11 = param_1;
        if ((uVar15 & 1) != 0) {
          puVar11 = (ulong *)(uVar15 - 1);
        }
        uVar10 = (uint)(*puVar11 >> 0x14) & 1;
        if ((*puVar11 >> 0x14 & 1) != 0) {
          uVar10 = 3;
        }
        plVar2 = (long *)(lVar19 + ((long)(int)uVar10 + 0x54) * 8);
        Hint_Prefetch(plVar2,2,0,1);
        do {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar6) {
            *plVar2 = *plVar2 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
      else {
        puVar4 = param_1;
        if ((uVar15 & 1) != 0) {
          puVar4 = (ulong *)(uVar15 - 1);
        }
        if ((((uint)*puVar4 >> 4 & 1) != 0) || ((uVar10 >> 3 & 1) == 0)) {
          uVar15 = param_1[6];
          iVar9 = FUN_ffffff800814b400(uVar15);
          if (iVar9 < 0) {
            if ((uVar12 & 0x400000000000001) != 0) {
              uVar18 = uVar12 & 0xffffffffffffff7f;
              uVar15 = uVar12 ^ 0xffffffffffffffff;
              uVar12 = uVar12 | 0x80;
              if ((uVar15 & 0x88000000000000) == 0) {
                uVar12 = uVar18;
              }
              if ((uVar12 & 0x140000000000000) == 0) {
                FUN_ffffff800801a9f8(uVar12,param_3);
              }
            }
            *puVar11 = uVar12;
            if ((uVar12 & 0x40000000000041) == 0x40000000000001) {
              DataSynchronizationBarrier(2,2,0);
              InstructionSynchronizationBarrier();
              uVar17 = 2;
              goto LAB_ffffff800813d11c;
            }
            goto LAB_ffffff800813d170;
          }
          puVar3 = (undefined *)(lVar19 + 0x90);
          if (puVar3 == *(undefined **)(lVar19 + 0x90)) {
            FUN_ffffff8008683b40(&DAT_ffffff80089b5080);
            if (puVar3 == *(undefined **)(lVar19 + 0x90)) {
              *(undefined **)(PTR_LAB_ffffff80089e4ea0 + 8) = puVar3;
              *(undefined **)(lVar19 + 0x90) = PTR_LAB_ffffff80089e4ea0;
              *(undefined ***)(lVar19 + 0x98) = &PTR_LAB_ffffff80089e4ea0;
              PTR_LAB_ffffff80089e4ea0 = puVar3;
            }
            FUN_ffffff8008683fb8(&DAT_ffffff80089b5080);
          }
          plVar2 = (long *)(lVar19 + 0x2a8);
          Hint_Prefetch(plVar2,2,0,1);
          do {
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
            if (bVar6) {
              *plVar2 = *plVar2 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          plVar2 = (long *)(lVar19 + 0x2b0);
          Hint_Prefetch(plVar2,2,0,1);
          do {
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
            if (bVar6) {
              *plVar2 = *plVar2 + 1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          uVar12 = (uVar15 >> 0x39) << 2;
          uVar18 = uVar15 << 8 | uVar12;
          if (((uVar15 & 0xffffffffffffff) >> 0x32 & 1) != 0) {
            uVar7 = uVar18 | 0x80;
            if (((uVar18 ^ 0xffffffffffffffff) & 0x88000000000000) == 0) {
              uVar7 = uVar15 << 8 | uVar12 & 0xffffffffffffff7f;
            }
            goto joined_r0xffffff800813d404;
          }
          goto LAB_ffffff800813d278;
        }
        plVar2 = (long *)(lVar19 + 0x2a8);
        Hint_Prefetch(plVar2,2,0,1);
        do {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar6) {
            *plVar2 = *plVar2 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        param_4[1] = param_4[1] + 1;
      }
    }
    else {
      puVar4 = param_1;
      if ((uVar15 & 1) != 0) {
        puVar4 = (ulong *)(uVar15 - 1);
      }
      if ((*puVar4 & 1) == 0) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800813d41c);
        (*pcVar8)();
      }
      uVar15 = 0x3c00000000000000;
      if ((uVar12 & 0x8000000000000) != 0) {
        uVar15 = 0x3e00000000000000;
      }
      uVar18 = ((ulong)(param_1 + (DAT_ffffff80087f04b0 >> 0xc) * 8 + 0x820000000) >> 6) << 8 |
               uVar15 >> 0x37;
      if ((((ulong)(param_1 + (DAT_ffffff80087f04b0 >> 0xc) * 8 + 0x820000000) >> 6 &
           0xffffffffffffff) >> 0x32 & 1) != 0) {
        uVar7 = uVar18 | 0x80;
        if (((uVar18 ^ 0xffffffffffffffff) & 0x88000000000000) == 0) {
          uVar7 = uVar18;
        }
joined_r0xffffff800813d404:
        uVar18 = uVar7;
        if ((uVar18 & 0x140000000000000) == 0) {
          FUN_ffffff800801a9f8(uVar18,param_3);
        }
      }
LAB_ffffff800813d278:
      *puVar11 = uVar18;
    }
    FUN_ffffff800813cf88(param_1,0);
    if ((param_1[4] & 1) != 0) {
      param_1 = (ulong *)(param_1[4] - 1);
    }
    piVar1 = (int *)((long)param_1 + 0x1c);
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
      uVar17 = 1;
      FUN_ffffff8008110880();
      goto LAB_ffffff800813d11c;
    }
  }
  uVar17 = 1;
LAB_ffffff800813d11c:
  FUN_ffffff8008683fb8(local_8);
  return uVar17;
}

