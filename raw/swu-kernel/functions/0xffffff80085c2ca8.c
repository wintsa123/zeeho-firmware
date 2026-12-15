// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085c2ca8
// address: 0xffffff80085c2ca8
// body: available
// range: 0xffffff80085c2ca8-0xffffff80085c2e03 inclusive
// range: 0xffffff80085c2e08-0xffffff80085c2e7b inclusive
// range: 0xffffff80085c2e80-0xffffff80085c2ec3 inclusive
// range: 0xffffff80085c2ec8-0xffffff80085c2ef3 inclusive
// range: 0xffffff80085c2ef8-0xffffff80085c2fd3 inclusive
// range: 0xffffff80085c2fd8-0xffffff80085c2fe3 inclusive
// range: 0xffffff80085c2fe8-0xffffff80085c333b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80085c2ca8(long param_1,long *param_2,int param_3)

{
  int *piVar1;
  short *psVar2;
  byte bVar3;
  ushort uVar4;
  long lVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  short sVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  undefined2 *puVar19;
  long lVar20;
  long *plVar21;
  long *plVar22;
  long *plVar23;
  long lVar24;
  uint local_10;
  
  FUN_ffffff8008014090();
  uVar14 = *(uint *)(param_1 + 0x78);
  uVar18 = uVar14 - *(int *)(param_1 + 0x7c);
  lVar24 = *(long *)(*(long *)(param_1 + 0x20) + 0x498);
  if (uVar18 < 8) {
    if ((7 < uVar14) && (lVar15 = FUN_ffffff80084cd3d0(param_1,8 - uVar18), lVar15 != 0)) {
      puVar19 = (undefined2 *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2));
      uVar14 = *(uint *)(param_1 + 0x78);
      lVar15 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
      uVar4 = puVar19[2];
      goto LAB_ffffff80085c2d10;
    }
LAB_ffffff80085c2d24:
    if (param_3 == 0x88) {
LAB_ffffff80085c2e20:
      lVar24 = *(long *)(lVar24 + 0x1c8);
      goto LAB_ffffff80085c2d30;
    }
  }
  else {
    puVar19 = (undefined2 *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2));
    lVar15 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
    uVar4 = puVar19[2];
LAB_ffffff80085c2d10:
    plVar23 = (long *)(lVar15 + 8);
    plVar22 = (long *)(lVar15 + 0x18);
    uVar18 = (uint)(byte)(uVar4 >> 8);
    if (uVar14 < (uVar18 | (uint)uVar4 << 8 & 0xffff)) goto LAB_ffffff80085c2d24;
    if (param_3 != 0x11) {
      iVar10 = FUN_ffffff80085de4e8(param_1,puVar19,param_3);
      if (iVar10 == 0) {
LAB_ffffff80085c2d8c:
        if ((char)*plVar22 == -1) {
          psVar2 = (short *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2));
          uVar14 = *(uint *)(param_2 + 2);
          iVar10 = *(int *)(param_1 + 0x28);
          uVar18 = (uint)(byte)((ushort)psVar2[1] >> 8) | ((ushort)psVar2[1] & 0xff) << 8;
          lVar15 = (ulong)(uVar18 + *(int *)(lVar24 + 0xc) & uVar14) * 0x10;
          if (*(int *)(*param_2 + lVar15 + 8) < 0xb) {
            plVar21 = *(long **)(*param_2 + lVar15);
            if (plVar21 != (long *)0x0) {
              lVar15 = -0x68;
              lVar20 = 0;
              bVar6 = false;
              local_10 = 0;
              goto LAB_ffffff80085c30a0;
            }
          }
          else {
            uVar11 = FUN_ffffff80085bfe90(lVar24,&DAT_ffffff800870c1e0,uVar18);
            uVar12 = FUN_ffffff80085bfe90(lVar24,plVar22,uVar18);
            uVar12 = uVar14 & uVar12;
            bVar7 = (uVar14 & uVar11) != uVar12;
            lVar20 = 0;
            local_10 = uVar14 & uVar11;
            do {
              lVar15 = -0x18;
              plVar21 = *(long **)(param_2[1] + (ulong)uVar12 * 0x10);
              uVar12 = local_10;
              bVar6 = bVar7;
              for (; local_10 = uVar12, plVar21 != (long *)0x0; plVar21 = (long *)*plVar21) {
LAB_ffffff80085c30a0:
                lVar17 = (long)plVar21 + lVar15;
                if ((((lVar24 == *(long *)(lVar17 + 0x30)) && (*(ushort *)(lVar17 + 8) == uVar18))
                    && (*(short *)(lVar17 + 0x10) == 10)) &&
                   (*psVar2 == *(short *)(lVar17 + 0xc) || *(short *)(lVar17 + 0xc) == 0)) {
                  if (((*(long *)(lVar17 + 0x38) == 0 && *(long *)(lVar17 + 0x40) == 0) ||
                      (*(long *)(lVar17 + 0x38) == *plVar23 &&
                       *(long *)(lVar17 + 0x40) == plVar23[1])) &&
                     (iVar10 == *(int *)(lVar17 + 0x14) || *(int *)(lVar17 + 0x14) == 0)) {
                    if (((*(long *)(lVar17 + 0x48) == 0 && *(long *)(lVar17 + 0x50) == 0) ||
                        (*(long *)(lVar17 + 0x48) == *plVar22 &&
                         *(long *)(lVar17 + 0x50) == plVar22[1])) &&
                       ((cVar8 = FUN_ffffff80085cb200(lVar17,plVar22,plVar23), cVar8 != '\0' &&
                        ((psVar2[3] != 0 || ((*(byte *)(lVar17 + 0x369) >> 1 & 1) != 0)))))) {
                      if (lVar20 == 0) {
                        lVar20 = lVar17;
                      }
                      else {
                        lVar16 = FUN_ffffff80084ca6c8(param_1,0x2080020);
                        if (lVar16 == 0) {
                          piVar1 = (int *)(lVar17 + 0xe8);
                          Hint_Prefetch(piVar1,2,0,1);
                          do {
                            cVar8 = '\x01';
                            bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                            if (bVar7) {
                              *piVar1 = *piVar1 + 1;
                              cVar8 = ExclusiveMonitorsStatus();
                            }
                          } while (cVar8 != '\0');
                          if (*(char *)(lVar17 + 0x370) == '\0') {
                            lVar16 = *(long *)(lVar24 + 0x1c0);
                          }
                          else {
                            lVar16 = *(long *)(lVar24 + 0x1c8);
                          }
                          lVar5 = tpidr_el1;
                          *(long *)(lVar16 + 0x28 + lVar5) = *(long *)(lVar16 + 0x28 + lVar5) + 1;
                          if (*(char *)(lVar17 + 0x370) == '\0') {
                            lVar17 = *(long *)(lVar24 + 0x1c0);
                          }
                          else {
                            lVar17 = *(long *)(lVar24 + 0x1c8);
                          }
                          lVar16 = tpidr_el1;
                          *(long *)(lVar17 + 0x18 + lVar16) = *(long *)(lVar17 + 0x18 + lVar16) + 1;
                        }
                        else {
                          iVar13 = FUN_ffffff80085c2800(lVar17,lVar16);
                          if (0 < iVar13) {
                            FUN_ffffff80084c9e90(lVar16);
                          }
                        }
                      }
                    }
                  }
                }
                uVar12 = local_10;
              }
              bVar7 = false;
            } while (bVar6);
            if (lVar20 != 0) {
              iVar10 = FUN_ffffff80085c2800(lVar20,param_1);
              if (iVar10 < 1) {
                return 0;
              }
              FUN_ffffff80084c9e90(param_1);
              return 0;
            }
          }
          FUN_ffffff80084c9b70(param_1);
          if (param_3 == 0x88) {
            lVar24 = *(long *)(lVar24 + 0x1c8);
          }
          else {
            lVar24 = *(long *)(lVar24 + 0x1c0);
          }
          lVar15 = tpidr_el1;
          *(long *)(lVar24 + 0x40 + lVar15) = *(long *)(lVar24 + 0x40 + lVar15) + 1;
          return 0;
        }
        lVar20 = *(long *)(param_1 + 0x18);
        lVar15 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
        if (lVar20 == 0) {
          lVar20 = FUN_ffffff80085c1260
                             (*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x498),lVar15 + 8,*puVar19
                              ,lVar15 + 0x18,puVar19[1],*(undefined4 *)(param_1 + 0x28),param_2,
                              param_1);
          if (lVar20 == 0) {
            if (puVar19[3] != 0) {
              if (((*(int *)(*(long *)(*(long *)(param_1 + 0x20) + 0x498) + 0x12b8) != 0) ||
                  (*(long *)(param_1 + 0x68) != 0)) &&
                 (((*(ushort *)((*(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe) + 0x60) >> 2 & 1)
                   == 0 && (iVar10 = FUN_ffffff8008591ba0(0,0,param_1,10), iVar10 == 0))))
              goto LAB_ffffff80085c2d24;
              bVar3 = *(byte *)(param_1 + 0x89) & 3;
              if (((bVar3 == 1) || ((*(byte *)(param_1 + 0x8a) >> 2 & 1) != 0)) ||
                 ((bVar3 == 3 &&
                  (-1 < (int)(((uint)*(ushort *)(param_1 + 0x8c) -
                              (int)*(undefined8 *)(param_1 + 200)) +
                             (int)*(undefined8 *)(param_1 + 0xc0)))))) {
LAB_ffffff80085c2f90:
                if (param_3 == 0x88) {
                  lVar24 = *(long *)(lVar24 + 0x1c8);
                }
                else {
                  lVar24 = *(long *)(lVar24 + 0x1c0);
                }
                lVar15 = tpidr_el1;
                *(long *)(lVar24 + 0x10 + lVar15) = *(long *)(lVar24 + 0x10 + lVar15) + 1;
                FUN_ffffff80085de988(param_1,1,4,0);
                FUN_ffffff80084c9b70(param_1);
                return 0;
              }
              if ((uint)*(ushort *)(param_1 + 0x40) == *(uint *)(param_1 + 0x78)) {
                sVar9 = FUN_ffffff80084d2858(param_1);
              }
              else {
                sVar9 = FUN_ffffff80084d27b8(param_1);
              }
              if (sVar9 == 0) goto LAB_ffffff80085c2f90;
            }
            goto LAB_ffffff80085c2ed0;
          }
        }
        else {
          *(undefined8 *)(param_1 + 0x18) = 0;
          *(undefined8 *)(param_1 + 0x60) = 0;
        }
        if (puVar19[3] != 0) {
          if (((*(char *)(lVar20 + 0x2d3) != '\0') && (*(char *)(lVar20 + 0x370) == '\0')) &&
             ((*(uint *)(param_1 + 0x88) & 0x440300) == 0x40000)) {
            lVar24 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
            uVar14 = FUN_ffffff80085de400
                               (lVar24 + 8,lVar24 + 0x18,*(undefined4 *)(param_1 + 0x78),0x11,0);
            *(uint *)(param_1 + 0x8c) = uVar14 & 0xffff;
            *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) & 0xfc | 2;
          }
LAB_ffffff80085c2dec:
          iVar10 = FUN_ffffff80085c2800(lVar20,param_1);
          if (iVar10 < 0) {
            iVar10 = 0;
          }
          return iVar10;
        }
        if ((*(byte *)(lVar20 + 0x369) >> 1 & 1) != 0) goto LAB_ffffff80085c2dec;
      }
LAB_ffffff80085c2ed0:
      if (param_3 != 0x88) {
LAB_ffffff80085c2ed8:
        lVar20 = tpidr_el1;
        lVar15 = *(long *)(lVar24 + 0x1c0) + 0x38;
        *(long *)(lVar15 + lVar20) = *(long *)(lVar15 + lVar20) + 1;
        goto LAB_ffffff80085c2d2c;
      }
      lVar20 = tpidr_el1;
      lVar15 = *(long *)(lVar24 + 0x1c8) + 0x38;
      *(long *)(lVar15 + lVar20) = *(long *)(lVar15 + lVar20) + 1;
      goto LAB_ffffff80085c2e20;
    }
    uVar18 = uVar18 | (uint)uVar4 << 8 & 0xffff;
    if (uVar18 == 0) {
      if (7 < uVar14) goto LAB_ffffff80085c2e64;
    }
    else if (7 < uVar18) {
      if (uVar18 < uVar14) {
        iVar10 = FUN_ffffff80084cd108(param_1);
        if (iVar10 != 0) goto LAB_ffffff80085c2d2c;
        lVar15 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
        plVar23 = (long *)(lVar15 + 8);
        plVar22 = (long *)(lVar15 + 0x18);
        puVar19 = (undefined2 *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2));
      }
LAB_ffffff80085c2e64:
      iVar10 = FUN_ffffff80085de4e8(param_1,puVar19,0x11);
      if (iVar10 == 0) goto LAB_ffffff80085c2d8c;
      goto LAB_ffffff80085c2ed8;
    }
  }
LAB_ffffff80085c2d2c:
  lVar24 = *(long *)(lVar24 + 0x1c0);
LAB_ffffff80085c2d30:
  lVar15 = tpidr_el1;
  *(long *)(lVar24 + 0x18 + lVar15) = *(long *)(lVar24 + 0x18 + lVar15) + 1;
  FUN_ffffff80084c9b70(param_1);
  return 0;
}

