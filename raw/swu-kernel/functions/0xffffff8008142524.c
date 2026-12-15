// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008142524
// address: 0xffffff8008142524
// body: available
// range: 0xffffff8008142524-0xffffff8008142527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008142524(undefined4 param_1,long param_2,ulong *param_3,long param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined4 uVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  ulong uVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  undefined8 *puStack_e8;
  long lStack_d8;
  ulong *puStack_d0;
  ulong uStack_98;
  ulong uStack_90;
  undefined8 auStack_80 [16];
  
  FUN_ffffff8008014090();
  if (param_4 == 0) {
    return 0;
  }
  uVar14 = 0;
  puVar12 = param_3;
  do {
    if (0 < (long)puVar12[1]) {
      uVar13 = ((puVar12[1] + *puVar12 >> 0xc) - (*puVar12 >> 0xc)) + 1;
      if (uVar14 < uVar13) {
        uVar14 = uVar13;
      }
    }
    puVar12 = puVar12 + 2;
  } while (puVar12 != param_3 + param_4 * 2);
  if (uVar14 == 0) {
    return 0;
  }
  lVar6 = *(long *)(param_2 + 0x10);
  if (uVar14 < 0x11) {
    puVar7 = auStack_80;
    FUN_ffffff8008086b80();
    lVar8 = FUN_ffffff8008040bb8(param_1);
  }
  else {
    uVar14 = uVar14 * 8;
    if (0x2000 < uVar14) {
      uVar14 = 0x2000;
    }
    puVar7 = (undefined8 *)FUN_ffffff8008150d68(uVar14,0x24000c0);
    if (puVar7 == (undefined8 *)0x0) {
      return 0xfffffffffffffff4;
    }
    FUN_ffffff8008086b80();
    lVar8 = FUN_ffffff8008040bb8(param_1);
  }
  if (lVar8 == 0) {
    puStack_e8 = auStack_80;
    FUN_ffffff8008086d88();
    uVar14 = 0xfffffffffffffffd;
    if (puVar7 == puStack_e8) {
      return 0xfffffffffffffffd;
    }
  }
  else {
    puStack_e8 = auStack_80;
    piVar1 = (int *)(lVar8 + 0x28);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    FUN_ffffff8008086d88();
    uVar14 = FUN_ffffff800801d5e8(lVar8,0x12);
    if (uVar14 == 0) {
      uVar14 = 0xfffffffffffffffd;
    }
    else if (uVar14 < 0xfffffffffffff001) {
      lVar9 = *(long *)(param_2 + 0x10);
      if (lVar9 != 0) {
        lStack_d8 = 0;
        uVar11 = 0x2001;
        if (param_5 == 0) {
          uVar11 = 0x2000;
        }
        puStack_d0 = param_3;
        do {
          uStack_90 = puStack_d0[1];
          while (uStack_90 != 0) {
            uVar13 = *puStack_d0;
            uVar15 = 0;
            uStack_98 = uVar13 & 0xfffffffffffff000;
            uVar17 = uVar13 - uStack_98;
            uVar13 = (((uStack_90 - 1) + uVar13 >> 0xc) - (uVar13 >> 0xc)) + 1;
            if (uVar13 != 0) {
              do {
                if (lVar9 == 0) {
                  uVar15 = 0;
                  break;
                }
                uVar15 = uVar13;
                if (0x400 < uVar13) {
                  uVar15 = 0x400;
                }
                iVar5 = FUN_ffffff800812dd40(lVar8,uVar14,uStack_98,uVar15,puVar7,uVar11);
                if (iVar5 < 1) {
                  lVar9 = *(long *)(param_2 + 0x10);
                  uVar15 = 0xfffffffffffffff2;
                  goto LAB_ffffff80081428f8;
                }
                uVar15 = uVar17 & 0xffffffff;
                lVar9 = (long)iVar5 * 0x1000;
                uVar17 = lVar9 - uVar17;
                if (uStack_90 < uVar17) {
                  uVar17 = uStack_90;
                }
                if ((uVar17 != 0) && (*(long *)(param_2 + 0x10) != 0)) {
                  puVar20 = puVar7 + 1;
                  uVar18 = *puVar7;
                  uVar16 = 0x1000 - uVar15;
                  if (uVar17 < 0x1000 - uVar15) {
                    uVar16 = uVar17;
                  }
                  uVar10 = uVar15;
                  uVar19 = uVar17;
                  if (param_5 == 0) goto LAB_ffffff80081428c4;
                  do {
                    uVar10 = FUN_ffffff8008285380(uVar18,uVar10,uVar16,param_2);
                    FUN_ffffff800810b808(uVar18);
                    puVar21 = puVar20;
                    while( true ) {
                      uVar15 = 0;
                      if (uVar10 < uVar16) {
                        if (*(long *)(param_2 + 0x10) == 0) goto LAB_ffffff8008142754;
                        uVar15 = 0xfffffffffffffff2;
                        goto LAB_ffffff8008142760;
                      }
                      uVar19 = uVar19 - uVar10;
                      if ((uVar19 == 0) || (*(long *)(param_2 + 0x10) == 0))
                      goto LAB_ffffff8008142754;
                      uVar10 = 0;
                      puVar20 = puVar21 + 1;
                      uVar18 = *puVar21;
                      uVar16 = 0x1000;
                      if (uVar19 < 0x1000) {
                        uVar16 = uVar19;
                      }
                      if (param_5 != 0) break;
LAB_ffffff80081428c4:
                      uVar10 = FUN_ffffff8008285088(uVar18,uVar15,uVar16,param_2);
                      puVar21 = puVar20;
                    }
                  } while( true );
                }
LAB_ffffff8008142754:
                uVar15 = 0;
LAB_ffffff8008142760:
                uVar13 = uVar13 - (long)iVar5;
                uStack_90 = uStack_90 - uVar17;
                uStack_98 = uStack_98 + lVar9;
                do {
                  while( true ) {
                    iVar5 = iVar5 + -1;
                    uVar17 = *(ulong *)(puVar7[iVar5] + 0x20);
                    lVar9 = puVar7[iVar5];
                    if ((uVar17 & 1) != 0) {
                      lVar9 = uVar17 - 1;
                    }
                    piVar1 = (int *)(lVar9 + 0x1c);
                    Hint_Prefetch(piVar1,2,0,1);
                    do {
                      iVar2 = *piVar1;
                      cVar3 = '\x01';
                      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                      if (bVar4) {
                        *piVar1 = iVar2 + -1;
                        cVar3 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar3 != '\0');
                    DataMemoryBarrier(2,3);
                    if (iVar2 + -1 == 0) break;
                    if (iVar5 == 0) goto LAB_ffffff80081427bc;
                  }
                  FUN_ffffff8008110880();
                } while (iVar5 != 0);
LAB_ffffff80081427bc:
                uVar17 = 0;
                lVar9 = *(long *)(param_2 + 0x10);
              } while (uVar15 == 0 && uVar13 != 0);
            }
            lStack_d8 = lStack_d8 + 1;
            if ((param_4 == lStack_d8) || (lVar9 == 0 || uVar15 != 0)) goto LAB_ffffff80081428f8;
            uStack_90 = puStack_d0[3];
            puStack_d0 = puStack_d0 + 2;
          }
          lStack_d8 = lStack_d8 + 1;
          if (param_4 == lStack_d8) break;
          puStack_d0 = puStack_d0 + 2;
        } while( true );
      }
      uVar15 = 0;
LAB_ffffff80081428f8:
      uVar13 = lVar6 - lVar9;
      if (uVar13 != 0) {
        uVar15 = uVar13;
      }
      FUN_ffffff800801d400(uVar14);
      uVar14 = uVar15;
    }
    else if (uVar14 == 0xfffffffffffffff3) {
      uVar14 = 0xffffffffffffffff;
    }
    piVar1 = (int *)(lVar8 + 0x28);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar5 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar5 + -1 == 0) {
      FUN_ffffff800801d080(lVar8);
    }
    if (puVar7 == puStack_e8) {
      return uVar14;
    }
  }
  FUN_ffffff8008151e68();
  return uVar14;
}

