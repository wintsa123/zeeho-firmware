// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085c2800
// address: 0xffffff80085c2800
// body: available
// range: 0xffffff80085c2800-0xffffff80085c28d7 inclusive
// range: 0xffffff80085c2968-0xffffff80085c2a73 inclusive
// range: 0xffffff80085c2a78-0xffffff80085c2b93 inclusive
// range: 0xffffff80085c2b98-0xffffff80085c2bc3 inclusive
// range: 0xffffff80085c2bc8-0xffffff80085c2bd3 inclusive
// range: 0xffffff80085c2bd8-0xffffff80085c2c0b inclusive
// range: 0xffffff80085c2c10-0xffffff80085c2c2f inclusive
// range: 0xffffff80085c2c38-0xffffff80085c2c63 inclusive
// range: 0xffffff80085c2c90-0xffffff80085c2ca7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80085c2800(long param_1,undefined8 *param_2)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  short sVar6;
  int iVar7;
  undefined4 uVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  
  FUN_ffffff8008014090();
  bVar3 = *(byte *)(param_1 + 0x370);
  if (((((param_1 == 0) || (*(long *)(param_1 + 0x100) == 0)) &&
       (((*(int *)(*(long *)(param_2[4] + 0x498) + 0x12b8) == 0 && (param_2[0xd] == 0)) ||
        ((*(ushort *)((param_2[0xb] & 0xfffffffffffffffe) + 0x60) >> 2 & 1) != 0)))) ||
      (iVar7 = FUN_ffffff8008591ba0(param_1,0,param_2,10), iVar7 != 0)) &&
     ((((bVar3 >> 2 & 1) == 0 || (*(char *)((long)param_2 + 0x42) == '\0')) ||
      ((*(ushort *)(param_1 + 0x36e) != 0 &&
       (*(ushort *)(param_1 + 0x36e) <= *(ushort *)(param_2 + 8))))))) {
    if ((((*(long *)(param_1 + 0xf0) == 0) ||
         (bVar2 = *(byte *)((long)param_2 + 0x89) & 3, bVar2 == 1)) ||
        ((*(byte *)((long)param_2 + 0x8a) >> 2 & 1) != 0)) ||
       ((bVar2 == 3 &&
        (-1 < (int)(((uint)*(ushort *)((long)param_2 + 0x8c) - (int)param_2[0x19]) +
                   (int)param_2[0x18]))))) {
LAB_ffffff80085c297c:
      iVar7 = FUN_ffffff80084fa0d0(param_1,param_2,8);
      if (iVar7 == 0) {
        if ((*(uint *)(param_2 + 0x11) & 0x40300) == 0) {
          uVar8 = FUN_ffffff8008298de8(param_2[0x19],8,*(undefined4 *)((long)param_2 + 0x8c));
          *(undefined4 *)((long)param_2 + 0x8c) = uVar8;
        }
        FUN_ffffff80084cbef0(param_2,8);
        *(short *)(param_2 + 8) = *(short *)(param_2 + 8) + -8;
        if (*(uint *)(param_1 + 0xec) < (uint)(*(int *)(param_1 + 0xc0) + *(int *)(param_1 + 0xc4)))
        {
          lVar12 = tpidr_el1;
          if (bVar3 == 0) {
            lVar10 = *(long *)(*(long *)(param_1 + 0x30) + 0x1c0) + 0x28;
            *(long *)(lVar10 + lVar12) = *(long *)(lVar10 + lVar12) + 1;
            goto LAB_ffffff80085c2bfc;
          }
          lVar10 = *(long *)(*(long *)(param_1 + 0x30) + 0x1c8) + 0x28;
          *(long *)(lVar10 + lVar12) = *(long *)(lVar10 + lVar12) + 1;
          goto LAB_ffffff80085c2b44;
        }
        uVar9 = param_2[0xb];
        if (uVar9 != 0) {
          if ((uVar9 & 1) == 0) {
            FUN_ffffff80084ec600(uVar9 & 0xfffffffffffffffe);
          }
          param_2[0xb] = 0;
        }
        lVar12 = param_1 + 0x88;
        FUN_ffffff8008683b40(lVar12);
        if (*(int *)(param_1 + 0x8c) == 0) {
          uVar8 = FUN_ffffff80085c09d8(param_1,param_2);
LAB_ffffff80085c2ae4:
          FUN_ffffff8008683fb8(lVar12);
          return uVar8;
        }
        if (((uint)(*(int *)(param_1 + 0xc0) + *(int *)(param_1 + 0xc4)) <=
             *(uint *)(param_1 + 0xec)) &&
           ((-1 < *(char *)((long)param_2 + 0x86) ||
            (((uint)*(undefined8 *)(param_1 + 0x60) >> 0xf & 1) != 0)))) {
          if (((param_2[0xb] & 1) != 0) && (uVar9 = param_2[0xb] & 0xfffffffffffffffe, uVar9 != 0))
          {
            if ((*(ushort *)(uVar9 + 0x60) >> 4 & 1) == 0) {
              piVar1 = (int *)(uVar9 + 0x80);
              Hint_Prefetch(piVar1,2,0,1);
              do {
                cVar4 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar5) {
                  *piVar1 = *piVar1 + 1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              param_2[0xb] = uVar9;
            }
            else {
              iVar7 = *(int *)(uVar9 + 0x80);
              if (iVar7 == 0) {
LAB_ffffff80085c2ab4:
                uVar9 = 0;
              }
              else {
                piVar1 = (int *)(uVar9 + 0x80);
                Hint_Prefetch(piVar1,2,0,1);
                do {
                  iVar11 = *piVar1;
                  if (*piVar1 != iVar7) goto LAB_ffffff80085c2a68;
                  cVar4 = '\x01';
                  bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar5) {
                    *piVar1 = iVar7 + 1;
                    cVar4 = ExclusiveMonitorsStatus();
                  }
                } while (cVar4 != '\0');
                DataMemoryBarrier(2,3);
                iVar11 = iVar7;
LAB_ffffff80085c2a68:
                if (iVar7 != iVar11) {
                  do {
                    if (iVar11 == 0) goto LAB_ffffff80085c2ab4;
                    Hint_Prefetch(piVar1,2,0,1);
                    do {
                      iVar7 = *piVar1;
                      if (*piVar1 != iVar11) goto LAB_ffffff80085c2a9c;
                      cVar4 = '\x01';
                      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                      if (bVar5) {
                        *piVar1 = iVar11 + 1;
                        cVar4 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar4 != '\0');
                    DataMemoryBarrier(2,3);
                    iVar7 = iVar11;
LAB_ffffff80085c2a9c:
                    bVar5 = iVar11 != iVar7;
                    iVar11 = iVar7;
                  } while (bVar5);
                }
              }
              param_2[0xb] = uVar9;
            }
          }
          if (*(undefined8 **)(param_1 + 0xd0) == (undefined8 *)0x0) {
            *(undefined8 **)(param_1 + 200) = param_2;
          }
          else {
            **(undefined8 **)(param_1 + 0xd0) = param_2;
          }
          *(undefined8 **)(param_1 + 0xd0) = param_2;
          uVar8 = 0;
          *param_2 = 0;
          *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + *(int *)(param_2 + 0x1a);
          goto LAB_ffffff80085c2ae4;
        }
        FUN_ffffff8008683fb8(lVar12);
      }
      goto LAB_ffffff80085c2b40;
    }
    if ((uint)*(ushort *)(param_2 + 8) == *(uint *)(param_2 + 0xf)) {
      sVar6 = FUN_ffffff80084d2858(param_2);
    }
    else {
      sVar6 = FUN_ffffff80084d27b8(param_2);
    }
    if (sVar6 == 0) goto LAB_ffffff80085c297c;
    lVar12 = tpidr_el1;
    if (bVar3 == 0) {
      lVar10 = *(long *)(*(long *)(param_1 + 0x30) + 0x1c0) + 0x38;
      *(long *)(lVar10 + lVar12) = *(long *)(lVar10 + lVar12) + 1;
      goto LAB_ffffff80085c2bfc;
    }
    lVar10 = *(long *)(*(long *)(param_1 + 0x30) + 0x1c8) + 0x38;
    *(long *)(lVar10 + lVar12) = *(long *)(lVar10 + lVar12) + 1;
  }
  else {
LAB_ffffff80085c2b40:
    if (bVar3 == 0) {
LAB_ffffff80085c2bfc:
      lVar12 = tpidr_el1;
      lVar10 = *(long *)(*(long *)(param_1 + 0x30) + 0x1c0);
      goto LAB_ffffff80085c2b50;
    }
  }
LAB_ffffff80085c2b44:
  lVar12 = tpidr_el1;
  lVar10 = *(long *)(*(long *)(param_1 + 0x30) + 0x1c8);
LAB_ffffff80085c2b50:
  *(long *)(lVar10 + 0x18 + lVar12) = *(long *)(lVar10 + 0x18 + lVar12) + 1;
  piVar1 = (int *)(param_1 + 0xe8);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = *piVar1 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  FUN_ffffff80084c9b70(param_2);
  return 0xffffffff;
}

