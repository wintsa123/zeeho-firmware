// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008561010
// address: 0xffffff8008561010
// body: available
// range: 0xffffff8008561010-0xffffff800856110f inclusive
// range: 0xffffff80085611a0-0xffffff800856135b inclusive
// range: 0xffffff8008561360-0xffffff80085613c3 inclusive
// range: 0xffffff80085613c8-0xffffff80085613fb inclusive
// range: 0xffffff8008561400-0xffffff8008561433 inclusive
// range: 0xffffff8008561438-0xffffff800856145b inclusive
// range: 0xffffff8008561460-0xffffff8008561497 inclusive
// range: 0xffffff80085614a0-0xffffff80085614a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff8008561010(long param_1,undefined8 *param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  short sVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  
  FUN_ffffff8008014090();
  bVar2 = *(byte *)(param_1 + 0x370);
  if ((((param_1 == 0) || (*(long *)(param_1 + 0x100) == 0)) &&
      (((*(int *)(*(long *)(param_2[4] + 0x498) + 0x12b8) == 0 && (param_2[0xd] == 0)) ||
       ((*(ushort *)((param_2[0xb] & 0xfffffffffffffffe) + 0x60) >> 2 & 1) != 0)))) ||
     (iVar6 = FUN_ffffff8008591ba0(param_1,0,param_2,2), iVar6 != 0)) {
    piVar8 = (int *)param_2[0xe];
    if (piVar8 != (int *)0x0) {
      Hint_Prefetch(piVar8,2,0,1);
      do {
        iVar6 = *piVar8;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar4) {
          *piVar8 = iVar6 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar6 + -1 == 0) {
        FUN_ffffff8008515508();
      }
    }
    param_2[0xe] = 0;
    if ((((bVar2 >> 2 & 1) != 0) && (*(char *)((long)param_2 + 0x42) != '\0')) &&
       ((*(ushort *)(param_1 + 0x36e) == 0 ||
        (*(ushort *)(param_2 + 8) < *(ushort *)(param_1 + 0x36e))))) goto LAB_ffffff8008561370;
    if ((((*(long *)(param_1 + 0xf0) == 0) ||
         (bVar1 = *(byte *)((long)param_2 + 0x89) & 3, bVar1 == 1)) ||
        ((*(byte *)((long)param_2 + 0x8a) >> 2 & 1) != 0)) ||
       ((bVar1 == 3 &&
        (-1 < (int)(((uint)*(ushort *)((long)param_2 + 0x8c) - (int)param_2[0x19]) +
                   (int)param_2[0x18]))))) {
LAB_ffffff80085611b4:
      iVar6 = FUN_ffffff80084fa0d0(param_1,param_2,8);
      if (iVar6 == 0) {
        if ((*(uint *)(param_2 + 0x11) & 0x40300) == 0) {
          uVar7 = FUN_ffffff8008298de8(param_2[0x19],8,*(undefined4 *)((long)param_2 + 0x8c));
          *(undefined4 *)((long)param_2 + 0x8c) = uVar7;
        }
        FUN_ffffff80084cbef0(param_2,8);
        *(short *)(param_2 + 8) = *(short *)(param_2 + 8) + -8;
        if (*(uint *)(param_1 + 0xec) < (uint)(*(int *)(param_1 + 0xc0) + *(int *)(param_1 + 0xc4)))
        {
          lVar11 = tpidr_el1;
          if (bVar2 == 0) {
            lVar9 = *(long *)(*(long *)(param_1 + 0x30) + 0x198) + 0x28;
            *(long *)(lVar9 + lVar11) = *(long *)(lVar9 + lVar11) + 1;
            goto LAB_ffffff8008561424;
          }
          lVar9 = *(long *)(*(long *)(param_1 + 0x30) + 0x1a0) + 0x28;
          *(long *)(lVar9 + lVar11) = *(long *)(lVar9 + lVar11) + 1;
          goto LAB_ffffff8008561374;
        }
        lVar11 = param_1 + 0x88;
        FUN_ffffff80085365e0(param_1,param_2);
        FUN_ffffff8008683b40(lVar11);
        if (*(int *)(param_1 + 0x8c) == 0) {
          uVar7 = FUN_ffffff800855ec88(param_1,param_2);
LAB_ffffff8008561314:
          FUN_ffffff8008683fb8(lVar11);
          return uVar7;
        }
        if (((uint)(*(int *)(param_1 + 0xc0) + *(int *)(param_1 + 0xc4)) <=
             *(uint *)(param_1 + 0xec)) &&
           ((-1 < *(char *)((long)param_2 + 0x86) ||
            (((uint)*(undefined8 *)(param_1 + 0x60) >> 0xf & 1) != 0)))) {
          if (((param_2[0xb] & 1) != 0) && (uVar12 = param_2[0xb] & 0xfffffffffffffffe, uVar12 != 0)
             ) {
            if ((*(ushort *)(uVar12 + 0x60) >> 4 & 1) == 0) {
              piVar8 = (int *)(uVar12 + 0x80);
              Hint_Prefetch(piVar8,2,0,1);
              do {
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
                if (bVar4) {
                  *piVar8 = *piVar8 + 1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              param_2[0xb] = uVar12;
            }
            else {
              iVar6 = *(int *)(uVar12 + 0x80);
              if (iVar6 == 0) {
LAB_ffffff80085612e4:
                uVar12 = 0;
              }
              else {
                piVar8 = (int *)(uVar12 + 0x80);
                Hint_Prefetch(piVar8,2,0,1);
                do {
                  iVar10 = *piVar8;
                  if (*piVar8 != iVar6) goto LAB_ffffff800856129c;
                  cVar3 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
                  if (bVar4) {
                    *piVar8 = iVar6 + 1;
                    cVar3 = ExclusiveMonitorsStatus();
                  }
                } while (cVar3 != '\0');
                DataMemoryBarrier(2,3);
                iVar10 = iVar6;
LAB_ffffff800856129c:
                if (iVar6 != iVar10) {
                  do {
                    if (iVar10 == 0) goto LAB_ffffff80085612e4;
                    Hint_Prefetch(piVar8,2,0,1);
                    do {
                      iVar6 = *piVar8;
                      if (*piVar8 != iVar10) goto LAB_ffffff80085612cc;
                      cVar3 = '\x01';
                      bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
                      if (bVar4) {
                        *piVar8 = iVar10 + 1;
                        cVar3 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar3 != '\0');
                    DataMemoryBarrier(2,3);
                    iVar6 = iVar10;
LAB_ffffff80085612cc:
                    bVar4 = iVar6 != iVar10;
                    iVar10 = iVar6;
                  } while (bVar4);
                }
              }
              param_2[0xb] = uVar12;
            }
          }
          if (*(undefined8 **)(param_1 + 0xd0) == (undefined8 *)0x0) {
            *(undefined8 **)(param_1 + 200) = param_2;
          }
          else {
            **(undefined8 **)(param_1 + 0xd0) = param_2;
          }
          *(undefined8 **)(param_1 + 0xd0) = param_2;
          uVar7 = 0;
          *param_2 = 0;
          *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + *(int *)(param_2 + 0x1a);
          goto LAB_ffffff8008561314;
        }
        FUN_ffffff8008683fb8(lVar11);
      }
      goto LAB_ffffff8008561370;
    }
    if ((uint)*(ushort *)(param_2 + 8) == *(uint *)(param_2 + 0xf)) {
      sVar5 = FUN_ffffff80084d2858(param_2);
    }
    else {
      sVar5 = FUN_ffffff80084d27b8(param_2);
    }
    if (sVar5 == 0) goto LAB_ffffff80085611b4;
    lVar11 = tpidr_el1;
    if (bVar2 == 0) {
      lVar9 = *(long *)(*(long *)(param_1 + 0x30) + 0x198) + 0x38;
      *(long *)(lVar9 + lVar11) = *(long *)(lVar9 + lVar11) + 1;
      goto LAB_ffffff8008561424;
    }
    lVar9 = *(long *)(*(long *)(param_1 + 0x30) + 0x1a0) + 0x38;
    *(long *)(lVar9 + lVar11) = *(long *)(lVar9 + lVar11) + 1;
  }
  else {
LAB_ffffff8008561370:
    if (bVar2 == 0) {
LAB_ffffff8008561424:
      lVar11 = tpidr_el1;
      lVar9 = *(long *)(*(long *)(param_1 + 0x30) + 0x198);
      goto LAB_ffffff8008561380;
    }
  }
LAB_ffffff8008561374:
  lVar11 = tpidr_el1;
  lVar9 = *(long *)(*(long *)(param_1 + 0x30) + 0x1a0);
LAB_ffffff8008561380:
  *(long *)(lVar9 + 0x18 + lVar11) = *(long *)(lVar9 + 0x18 + lVar11) + 1;
  piVar8 = (int *)(param_1 + 0xe8);
  Hint_Prefetch(piVar8,2,0,1);
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
    if (bVar4) {
      *piVar8 = *piVar8 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  FUN_ffffff80084c9b70(param_2);
  return 0xffffffff;
}

