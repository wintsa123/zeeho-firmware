// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800854c8b8
// address: 0xffffff800854c8b8
// body: available
// range: 0xffffff800854c8b8-0xffffff800854cec3 inclusive
// range: 0xffffff800854cec8-0xffffff800854d17b inclusive
// range: 0xffffff800854d180-0xffffff800854d21b inclusive
// range: 0xffffff800854d220-0xffffff800854d26b inclusive
// range: 0xffffff800854d270-0xffffff800854d2a3 inclusive
// range: 0xffffff800854d2a8-0xffffff800854d2cb inclusive
// range: 0xffffff800854d2d0-0xffffff800854d313 inclusive
// range: 0xffffff800854d318-0xffffff800854d413 inclusive
// range: 0xffffff800854d418-0xffffff800854d5db inclusive
// range: 0xffffff800854d5e0-0xffffff800854d623 inclusive
// range: 0xffffff800854d628-0xffffff800854d75f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_ffffff800854c8b8(long param_1,uint param_2,uint param_3,int param_4,undefined4 param_5)

{
  byte *pbVar1;
  uint uVar2;
  long *plVar3;
  uint uVar4;
  byte bVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  undefined2 uVar9;
  code *pcVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  int iVar19;
  ulong uVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  undefined8 uVar23;
  uint uVar24;
  int iVar25;
  long *plVar26;
  int iVar27;
  uint uVar28;
  bool bVar29;
  long *plVar30;
  long *plVar31;
  long lVar32;
  
  FUN_ffffff8008014090();
  if ((((param_4 == 0) && (*(int *)(param_1 + 0x458) != 0)) && (*(int *)(param_1 + 0x464) == 0)) &&
     ((((*(byte *)(param_1 + 0x438) & 0x3f) == 0 && (10 < *(uint *)(param_1 + 0x604))) &&
      ((*(uint *)(param_1 + 0x5f4) & 0xff0004) == 0)))) {
    lVar32 = *(long *)(param_1 + 0x30);
    uVar12 = FUN_ffffff800854ba08(param_1);
    uVar13 = FUN_ffffff800854b8d0
                       (param_1,*(int *)(param_1 + 0x45c) + *(int *)(param_1 + 0x460) >> 1);
    iVar19 = *(int *)(param_1 + 0x45c);
    iVar15 = *(int *)(param_1 + 0x5d4);
    iVar25 = *(int *)(param_1 + 0x460);
    iVar27 = *(int *)(param_1 + 0x56c);
    iVar14 = FUN_ffffff800854b8d0(param_1,iVar19);
    if (((int)uVar13 <= iVar14) && (*(int *)(lVar32 + 0x604) <= iVar19 - iVar25)) {
      uVar16 = iVar27 + iVar15 * iVar27 + uVar13;
      if ((uVar16 <= (uint)(*(int *)(param_1 + 0x64c) - *(int *)(param_1 + 0x4ec))) &&
         (uVar16 <= *(uint *)(param_1 + 0x564))) {
        if ((int)((*(uint *)(param_1 + 0x564) + *(int *)(param_1 + 0x500)) -
                 (uVar16 + *(int *)(param_1 + 0x4ec))) < 0) {
          return false;
        }
        iVar19 = (*(int *)(param_1 + 0x5c0) + *(int *)(param_1 + 0x5c4)) -
                 (*(int *)(param_1 + 0x65c) + *(int *)(param_1 + 0x658));
        if (*(uint *)(param_1 + 0x604) < iVar19 + 2U) {
          if (iVar19 != 0) {
            return false;
          }
        }
        else {
          plVar26 = *(long **)(param_1 + 0x248);
          plVar30 = (long *)(param_1 + 0x130);
          if ((plVar26 == plVar30) || (uVar16 = *(uint *)(plVar26 + 0xf), uVar13 <= uVar16)) {
LAB_ffffff800854d334:
            puVar21 = (undefined8 *)FUN_ffffff800853e2b8(param_1,uVar13,0x2080020,0);
            if (puVar21 != (undefined8 *)0x0) {
              *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + *(int *)(puVar21 + 0x1a);
              if (*(long *)(*(long *)(param_1 + 0x28) + 0xd0) != 0) {
                *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) - *(int *)(puVar21 + 0x1a);
              }
              plVar26 = *(long **)(param_1 + 0x248);
              *(int *)(puVar21 + 5) = (int)plVar26[5];
              lVar32 = plVar26[5];
              *(undefined1 *)((long)puVar21 + 0x34) = 0x10;
              *(undefined1 *)((long)puVar21 + 0x35) = 0;
              *(uint *)((long)puVar21 + 0x2c) = (int)lVar32 + uVar13;
              *(undefined4 *)((long)puVar21 + 0x8c) = 0;
              *(byte *)((long)puVar21 + 0x89) =
                   *(byte *)((long)puVar21 + 0x89) & 0xfc | *(byte *)((long)plVar26 + 0x89) & 3;
              puVar22 = (undefined8 *)plVar26[1];
              *puVar21 = plVar26;
              puVar21[1] = puVar22;
              *puVar22 = puVar21;
              plVar26[1] = (long)puVar21;
              *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + 1;
              if (plVar26 == *(long **)(param_1 + 0x248)) {
                *(undefined8 **)(param_1 + 0x248) = puVar21;
              }
              if (plVar26 == *(long **)(param_1 + 0x6d0)) {
                *(undefined8 **)(param_1 + 0x6d0) = puVar21;
              }
              uVar16 = 0;
              plVar3 = (long *)*plVar26;
              if (plVar26 != plVar30) {
                do {
                  plVar31 = plVar3;
                  uVar24 = *(uint *)(plVar26 + 0xf);
                  if ((int)(uVar13 - uVar16) < (int)*(uint *)(plVar26 + 0xf)) {
                    uVar24 = uVar13 - uVar16;
                  }
                  if ((*(byte *)((long)puVar21 + 0x89) & 3) == 0) {
                    uVar23 = FUN_ffffff80084cdec8(puVar21,uVar24);
                    uVar17 = FUN_ffffff80084cbfc8(plVar26,0,uVar23,uVar24,0);
                    uVar28 = uVar17 >> 8 | uVar17 << 0x18;
                    if ((uVar16 & 1) == 0) {
                      uVar28 = uVar17;
                    }
                    uVar17 = *(int *)((long)puVar21 + 0x8c) + uVar28;
                    if (uVar17 < uVar28) {
                      uVar17 = uVar17 + 1;
                    }
                    *(uint *)((long)puVar21 + 0x8c) = uVar17;
                    if (*(uint *)(plVar26 + 0xf) <= uVar24) goto LAB_ffffff800854d43c;
LAB_ffffff800854d560:
                    *(byte *)((long)puVar21 + 0x34) =
                         *(byte *)((long)plVar26 + 0x34) & 0xf6 | *(byte *)((long)puVar21 + 0x34);
                    if (*(char *)(plVar26[0x18] + (ulong)*(uint *)((long)plVar26 + 0xbc)) == '\0') {
                      FUN_ffffff80084cc610(plVar26);
                      if ((*(byte *)((long)plVar26 + 0x89) & 3) != 3) {
                        uVar18 = FUN_ffffff8008298de8(plVar26[0x19],(int)plVar26[0xf],0);
                        *(undefined4 *)((long)plVar26 + 0x8c) = uVar18;
                      }
                    }
                    else {
                      FUN_ffffff800854a750(plVar26,uVar24);
                      if ((uVar12 < *(uint *)(plVar26 + 0xf)) &&
                         ((*(byte *)((long)plVar26 + 0x89) & 3) != 0)) {
                        *(short *)((long)plVar26 + 0x32) = (short)uVar12;
                        uVar9 = 0;
                        if (uVar12 != 0) {
                          uVar9 = (undefined2)(((*(uint *)(plVar26 + 0xf) - 1) + uVar12) / uVar12);
                        }
                        *(undefined2 *)(plVar26 + 6) = uVar9;
                      }
                      else {
                        *(undefined2 *)((long)plVar26 + 0x32) = 0;
                        *(undefined2 *)(plVar26 + 6) = 1;
                      }
                    }
                    *(uint *)(plVar26 + 5) = (int)plVar26[5] + uVar24;
                  }
                  else {
                    uVar23 = FUN_ffffff80084cdec8(puVar21,uVar24);
                    FUN_ffffff80084ca788(plVar26,0,uVar23,uVar24);
                    if (uVar24 < *(uint *)(plVar26 + 0xf)) goto LAB_ffffff800854d560;
LAB_ffffff800854d43c:
                    *(byte *)((long)puVar21 + 0x34) =
                         *(byte *)((long)puVar21 + 0x34) | *(byte *)((long)plVar26 + 0x34);
                    *(byte *)((long)puVar21 + 0x37) =
                         *(byte *)((long)puVar21 + 0x37) & 0xfc |
                         *(byte *)((long)puVar21 + 0x37) & 1 |
                         (*(byte *)((long)plVar26 + 0x37) >> 1 & 1) << 1;
                    *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + -1;
                    lVar32 = *plVar26;
                    plVar3 = (long *)plVar26[1];
                    *plVar26 = 0;
                    plVar26[1] = 0;
                    *(long **)(lVar32 + 8) = plVar3;
                    *plVar3 = lVar32;
                    *(ulong *)(param_1 + 0x60) = *(ulong *)(param_1 + 0x60) | 0x4000;
                    *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) - (int)plVar26[0x1a];
                    if ((*(long *)(*(long *)(param_1 + 0x28) + 0xd0) != 0) &&
                       (iVar19 = (int)plVar26[0x1a] + *(int *)(param_1 + 0xd8),
                       *(int *)(param_1 + 0xd8) = iVar19, 0x1fffff < iVar19)) {
                      FUN_ffffff80084c3ca0(param_1,0x100000);
                    }
                    FUN_ffffff80084c9e18(plVar26);
                  }
                  uVar16 = uVar16 + uVar24;
                  if (((int)uVar13 <= (int)uVar16) || (plVar31 == plVar30)) break;
                  plVar3 = (long *)*plVar31;
                  plVar26 = plVar31;
                } while( true );
              }
              FUN_ffffff800854a3c8(puVar21,*(undefined4 *)(puVar21 + 0xf));
              iVar19 = FUN_ffffff800854bf38
                                 (param_1,puVar21,1,0x2080020,*(undefined4 *)(param_1 + 0x4e0));
              if (iVar19 == 0) {
                *(int *)(param_1 + 0x604) = *(int *)(param_1 + 0x604) + -1;
                FUN_ffffff800854ab48(param_1,puVar21);
                iVar19 = (uint)*(ushort *)(param_1 + 0x4c8) + *(int *)(puVar21 + 0xf) +
                         (uint)*(ushort *)(param_1 + 0x43e) +
                         (uint)*(ushort *)(*(long *)(param_1 + 0x428) + 0x30);
                uVar12 = (uint)*(ushort *)(*(long *)(param_1 + 0x428) + 0x32);
                iVar15 = iVar19;
                if (((uVar12 != 0) && (*(long *)(param_1 + 0x118) != 0)) &&
                   (iVar15 = iVar19 + uVar12,
                   (*(uint *)((*(ulong *)(*(long *)(param_1 + 0x118) + 0x28) & 0xfffffffffffffffc) +
                             0x2c) & 8) == 0)) {
                  iVar15 = iVar19;
                }
                *(int *)(param_1 + 0x464) = iVar15;
                iVar19 = 1;
                *(undefined4 *)(param_1 + 0x720) = *(undefined4 *)(puVar21 + 5);
                *(undefined4 *)(param_1 + 0x724) = *(undefined4 *)((long)puVar21 + 0x2c);
                goto LAB_ffffff800854ca60;
              }
            }
          }
          else if ((*(byte *)((long)plVar26 + 0x37) >> 1 & 1) == 0) {
            plVar26 = (long *)*plVar26;
            uVar24 = uVar13;
            do {
              uVar24 = uVar24 - uVar16;
              if ((plVar30 == plVar26) || (uVar16 = *(uint *)(plVar26 + 0xf), uVar24 <= uVar16))
              goto LAB_ffffff800854d334;
              pbVar1 = (byte *)((long)plVar26 + 0x37);
              plVar26 = (long *)*plVar26;
            } while ((*pbVar1 >> 1 & 1) == 0);
          }
        }
      }
      goto LAB_ffffff800854ca5c;
    }
    if ((uint)((int)DAT_ffffff80089b6a80 - *(int *)(param_1 + 0x468)) <
        (uint)(*(int *)(*(long *)(param_1 + 0x30) + 0x608) * 0xfa)) goto LAB_ffffff800854ca5c;
    iVar19 = FUN_ffffff800854ba08(param_1);
    *(undefined4 *)(param_1 + 0x464) = 0;
    lVar32 = *(long *)(param_1 + 0x428);
    *(uint *)(param_1 + 0x45c) =
         (uint)*(ushort *)(param_1 + 0x5fa) + (uint)*(ushort *)(lVar32 + 0x30) + 0x14;
    uVar23 = DAT_ffffff80089b6a80;
    iVar19 = (uint)*(ushort *)(param_1 + 0x4c8) + iVar19 + (uint)*(ushort *)(param_1 + 0x43e) +
             (uint)*(ushort *)(lVar32 + 0x30);
    iVar15 = iVar19;
    if (((*(ushort *)(lVar32 + 0x32) != 0) && (*(long *)(param_1 + 0x118) != 0)) &&
       (iVar15 = iVar19 + (uint)*(ushort *)(lVar32 + 0x32),
       (*(uint *)((*(ulong *)(*(long *)(param_1 + 0x118) + 0x28) & 0xfffffffffffffffc) + 0x2c) & 8)
       == 0)) {
      iVar15 = iVar19;
    }
    *(int *)(param_1 + 0x460) = iVar15;
    *(int *)(param_1 + 0x468) = (int)uVar23;
    iVar19 = 0;
  }
  else {
LAB_ffffff800854ca5c:
    iVar19 = 0;
  }
LAB_ffffff800854ca60:
  uVar12 = FUN_ffffff800854a330(param_1,param_2);
  do {
    plVar30 = *(long **)(param_1 + 0x248);
    if (plVar30 == (long *)0x0) break;
    iVar15 = FUN_ffffff800854a3c8(plVar30,param_2);
    if (iVar15 == 0) {
                    /* WARNING: Does not return */
      pcVar10 = (code *)SoftwareBreakpoint(0x800,0xffffff800854d26c);
      (*pcVar10)();
    }
    if (((*(byte *)(param_1 + 0x58b) >> 6 & 1) == 0) || (*(char *)(param_1 + 0x58c) != '\x02')) {
      bVar5 = *(byte *)((long)plVar30 + 0x34);
      if (((bVar5 & 1) == 0) || ((short)plVar30[6] != 1)) {
        uVar16 = (*(int *)(param_1 + 0x5c0) + *(int *)(param_1 + 0x5c4)) -
                 (*(int *)(param_1 + 0x658) + *(int *)(param_1 + 0x65c));
        uVar13 = *(uint *)(param_1 + 0x604);
        if (uVar16 < uVar13) {
          uVar16 = uVar13 - uVar16;
          uVar13 = uVar13 >> 1;
          if (uVar13 == 0) {
            uVar13 = 1;
          }
          if (uVar16 < uVar13) {
            uVar13 = uVar16;
          }
        }
        else {
          if (param_4 != 2) break;
          uVar13 = 1;
        }
      }
      else {
        uVar13 = 1;
      }
      uVar16 = *(uint *)(plVar30 + 0xf);
      iVar25 = *(int *)((long)plVar30 + 0x2c);
      if (param_2 < uVar16) {
        iVar25 = param_2 + (int)plVar30[5];
      }
      iVar27 = *(int *)(param_1 + 0x500);
      uVar24 = *(uint *)(param_1 + 0x564);
      if ((int)((iVar27 + uVar24) - iVar25) < 0) break;
      uVar28 = param_2;
      if (iVar15 == 1) {
        if ((((*plVar30 == param_1 + 0x130) && ((param_3 >> 2 & 1) == 0)) &&
            (*(int *)(param_1 + 0x5d8) == iVar27 && (bVar5 & 1) == 0)) && (uVar16 < param_2)) {
          if ((param_3 >> 1 & 1) != 0) break;
          if (((param_3 == 0) && (*(int *)(param_1 + 0x5c0) != 0)) &&
             ((iVar27 - *(int *)(param_1 + 0x504) < 0 &&
              (-1 < *(int *)(param_1 + 0x4ec) - *(int *)(param_1 + 0x504))))) {
            bVar29 = false;
            if (iVar19 == 0) {
              return false;
            }
            goto LAB_ffffff800854cbf0;
          }
        }
      }
      else {
        if (((param_4 == 0) && ((bVar5 & 1) == 0)) &&
           (((*(byte *)(param_1 + 0x438) & 0x3f) < 3 &&
            ((int)DAT_ffffff80089b6a80 - *(int *)(param_1 + 0x50c) < 1)))) {
          uVar17 = (*(int *)(param_1 + 0x5c0) + *(int *)(param_1 + 0x5c4)) -
                   (*(int *)(param_1 + 0x65c) + *(int *)(param_1 + 0x658));
          if ((*(ushort *)(plVar30 + 6) < 2) ||
             (uVar4 = *(uint *)(param_1 + 0x604), uVar4 <= uVar17)) {
                    /* WARNING: Does not return */
            pcVar10 = (code *)SoftwareBreakpoint(0x800,0xffffff800854d6f8);
            (*pcVar10)();
          }
          iVar15 = *(int *)(param_1 + 0x56c);
          uVar7 = (uVar4 - uVar17) * iVar15;
          uVar8 = (iVar27 + uVar24) - (int)plVar30[5];
          uVar17 = uVar8;
          if (uVar7 < uVar8) {
            uVar17 = uVar7;
          }
          if ((uVar17 < uVar12 * iVar15) &&
             ((!((long *)(param_1 + 0x130) == *(long **)(param_1 + 0x138) ||
                plVar30 != *(long **)(param_1 + 0x138)) || (uVar17 < uVar16)))) {
            if (DAT_ffffff80089c2c44 == 0) {
              if (uVar17 <= (uint)(iVar15 * 3)) goto LAB_ffffff800854ce28;
            }
            else {
              uVar2 = uVar4 * iVar15;
              if (uVar24 < uVar4 * iVar15) {
                uVar2 = uVar24;
              }
              uVar24 = 0;
              if (DAT_ffffff80089c2c44 != 0) {
                uVar24 = uVar2 / DAT_ffffff80089c2c44;
              }
              if (uVar17 < uVar24) {
LAB_ffffff800854ce28:
                plVar26 = *(long **)(param_1 + 0x130);
                if ((long *)(param_1 + 0x130) == plVar26) {
                  plVar26 = (long *)0x0;
                }
                uVar20 = FUN_ffffff80080a3b20();
                uVar16 = (int)(uVar20 / 1000) - (int)plVar26[2];
                uVar24 = (int)DAT_ffffff80089b6a80 - *(int *)((long)plVar26 + 0x14);
                if ((int)uVar16 < 1 || 0x83125 < uVar24) {
                  uVar16 = FUN_ffffff800808f098(uVar24);
                }
                if (*(uint *)(param_1 + 0x594) >> 4 <= uVar16) {
                  bVar29 = false;
                  if (uVar7 < uVar8) {
                    bVar29 = uVar7 <= *(uint *)(plVar30 + 0xf);
                  }
                  goto LAB_ffffff800854cbec;
                }
                uVar16 = *(uint *)(plVar30 + 0xf);
                iVar27 = *(int *)(param_1 + 0x500);
              }
            }
          }
        }
        if (*(int *)(param_1 + 0x5d8) == iVar27) {
          if (uVar12 < uVar13) {
            uVar13 = uVar12;
          }
          uVar28 = uVar13 * param_2;
          uVar13 = (*(int *)(param_1 + 0x564) - (int)plVar30[5]) + iVar27;
          if ((uVar13 < uVar28) ||
             ((long *)(param_1 + 0x130) != *(long **)(param_1 + 0x138) &&
              plVar30 == *(long **)(param_1 + 0x138))) {
            if (uVar16 < uVar13) {
              uVar13 = uVar16;
            }
            if (uVar13 < uVar28) {
              uVar24 = 0;
              if (param_2 != 0) {
                uVar24 = uVar13 / param_2;
              }
              iVar15 = uVar13 - uVar24 * param_2;
              uVar28 = uVar13;
              if ((iVar15 != 0) &&
                 (((param_3 >> 1 & 1) != 0 ||
                  ((((param_3 == 0 && (*(int *)(param_1 + 0x5c0) != 0)) &&
                    (*(int *)(param_1 + 0x5d8) - *(int *)(param_1 + 0x504) < 0)) &&
                   (-1 < *(int *)(param_1 + 0x4ec) - *(int *)(param_1 + 0x504))))))) {
                uVar28 = uVar13 - iVar15;
              }
            }
          }
        }
      }
      if (uVar28 < uVar16) {
        if (uVar16 == *(uint *)((long)plVar30 + 0x7c)) {
          plVar26 = (long *)FUN_ffffff800853e2b8(param_1,0,param_5,1);
          if (plVar26 == (long *)0x0) break;
          *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + (int)plVar26[0x1a];
          iVar15 = (int)plVar26[0x1a];
          if (*(long *)(*(long *)(param_1 + 0x28) + 0xd0) != 0) {
            *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) - iVar15;
            iVar15 = (int)plVar26[0x1a];
          }
          *(uint *)(plVar26 + 0x1a) = (uVar16 - uVar28) + iVar15;
          *(uint *)(plVar30 + 0x1a) = (int)plVar30[0x1a] - (uVar16 - uVar28);
          iVar15 = uVar28 + (int)plVar30[5];
          *(int *)(plVar26 + 5) = iVar15;
          *(undefined4 *)((long)plVar26 + 0x2c) = *(undefined4 *)((long)plVar30 + 0x2c);
          *(int *)((long)plVar30 + 0x2c) = iVar15;
          bVar5 = *(byte *)((long)plVar30 + 0x34);
          *(byte *)((long)plVar30 + 0x34) = bVar5 & 0xf6;
          *(byte *)((long)plVar26 + 0x34) = bVar5;
          *(undefined1 *)((long)plVar26 + 0x35) = 0;
          *(byte *)((long)plVar26 + 0x37) =
               *(byte *)((long)plVar26 + 0x37) & 0xfc |
               *(byte *)((long)plVar26 + 0x37) & 1 | (*(byte *)((long)plVar30 + 0x37) >> 1 & 1) << 1
          ;
          *(byte *)((long)plVar30 + 0x37) = *(byte *)((long)plVar30 + 0x37) & 0xfd;
          *(byte *)((long)plVar30 + 0x89) = *(byte *)((long)plVar30 + 0x89) | 3;
          *(byte *)((long)plVar26 + 0x89) = *(byte *)((long)plVar26 + 0x89) | 3;
          FUN_ffffff80084cdf58(plVar30,plVar26,uVar28);
          FUN_ffffff800854a520(plVar30,plVar26);
          if ((param_2 < *(uint *)(plVar30 + 0xf)) && ((*(byte *)((long)plVar30 + 0x89) & 3) != 0))
          {
            *(short *)((long)plVar30 + 0x32) = (short)param_2;
            uVar9 = 0;
            if (param_2 != 0) {
              uVar9 = (undefined2)(((*(uint *)(plVar30 + 0xf) - 1) + param_2) / param_2);
            }
            *(undefined2 *)(plVar30 + 6) = uVar9;
          }
          else {
            *(undefined2 *)((long)plVar30 + 0x32) = 0;
            *(undefined2 *)(plVar30 + 6) = 1;
          }
          if ((param_2 < *(uint *)(plVar26 + 0xf)) && ((*(byte *)((long)plVar26 + 0x89) & 3) != 0))
          {
            *(short *)((long)plVar26 + 0x32) = (short)param_2;
            uVar9 = 0;
            if (param_2 != 0) {
              uVar9 = (undefined2)(((*(uint *)(plVar26 + 0xf) - 1) + param_2) / param_2);
            }
            *(undefined2 *)(plVar26 + 6) = uVar9;
          }
          else {
            *(undefined2 *)((long)plVar26 + 0x32) = 0;
            *(undefined2 *)(plVar26 + 6) = 1;
          }
          *(byte *)((long)plVar26 + 0x86) = *(byte *)((long)plVar26 + 0x86) | 2;
          *(undefined4 *)(plVar26[0x18] + (ulong)*(uint *)((long)plVar26 + 0xbc) + 0x20) = 0x10001;
          lVar32 = *plVar30;
          *plVar26 = lVar32;
          plVar26[1] = (long)plVar30;
          *plVar30 = (long)plVar26;
          *(long **)(lVar32 + 8) = plVar26;
          *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + 1;
        }
        else {
          iVar15 = FUN_ffffff800854b3e0(param_1,plVar30,uVar28,param_2,param_5);
          if (iVar15 != 0) break;
        }
      }
      cVar11 = FUN_ffffff800854b168(param_1,(int)plVar30[0x1a],0);
      if ((cVar11 != '\0') ||
         (iVar15 = FUN_ffffff800854bf38(param_1,plVar30,1,param_5,*(undefined4 *)(param_1 + 0x4e0)),
         iVar15 != 0)) break;
    }
    else {
      uVar20 = FUN_ffffff80080a3b20();
      *(int *)(plVar30 + 2) = (int)(uVar20 / 1000);
      *(int *)((long)plVar30 + 0x14) = (int)DAT_ffffff80089b6a80;
    }
    FUN_ffffff800854ab48(param_1,plVar30);
    uVar6 = *(ushort *)(plVar30 + 6);
    if (*(uint *)(plVar30 + 0xf) < param_2 * uVar6) {
      *(undefined4 *)(param_1 + 0x504) = *(undefined4 *)((long)plVar30 + 0x2c);
      uVar6 = *(ushort *)(plVar30 + 6);
    }
    iVar19 = iVar19 + (uint)uVar6;
  } while (param_4 == 0);
  bVar29 = false;
LAB_ffffff800854cbec:
  if (iVar19 == 0) {
    if (*(int *)(param_1 + 0x5c0) == 0) {
      return *(long *)(param_1 + 0x248) != 0;
    }
    return false;
  }
LAB_ffffff800854cbf0:
  if ((1 << (ulong)(*(byte *)(param_1 + 0x438) & 0x1f) & 0xcU) != 0) {
    *(int *)(param_1 + 0x620) = *(int *)(param_1 + 0x620) + iVar19;
  }
  if (param_4 != 2) {
    FUN_ffffff800854bc20(param_1);
  }
  uVar12 = *(uint *)(param_1 + 0x5c0);
  uVar13 = *(uint *)(param_1 + 0x604);
  if ((-1 < *(int *)(param_1 + 0x500) - *(int *)(param_1 + 0x5cc)) ||
     (*(uint *)(param_1 + 0x5c8) < uVar12)) {
    *(uint *)(param_1 + 0x5c8) = uVar12;
    *(byte *)(param_1 + 0x58d) =
         *(byte *)(param_1 + 0x58d) & 0x80 |
         *(byte *)(param_1 + 0x58d) & 0x3f |
         (bVar29 | uVar13 <= (uVar12 + *(int *)(param_1 + 0x5c4)) -
                             (*(int *)(param_1 + 0x65c) + *(int *)(param_1 + 0x658))) << 6;
    *(undefined4 *)(param_1 + 0x5cc) = *(undefined4 *)(param_1 + 0x4ec);
  }
  if (uVar13 < *(uint *)(param_1 + 0x600)) {
    if (uVar13 < (uint)(*(int *)(param_1 + 0x5c8) << 1)) goto LAB_ffffff800854d22c;
  }
  else if ((*(byte *)(param_1 + 0x58d) >> 6 & 1) != 0) {
LAB_ffffff800854d22c:
    *(undefined4 *)(param_1 + 0x610) = 0;
    *(int *)(param_1 + 0x614) = (int)DAT_ffffff80089b6a80;
    return false;
  }
  if (*(uint *)(param_1 + 0x610) < uVar12) {
    *(uint *)(param_1 + 0x610) = uVar12;
  }
  if ((DAT_ffffff80089c2c48 == 0) ||
     ((uint)((int)DAT_ffffff80089b6a80 - *(int *)(param_1 + 0x614)) < *(uint *)(param_1 + 0x418))) {
    return false;
  }
  if ((((*(byte *)(param_1 + 0x438) & 0x3f) == 0) && (*(long *)(param_1 + 0x228) != 0)) &&
     (((uint)*(undefined8 *)(*(long *)(param_1 + 0x228) + 8) >> 2 & 1) == 0)) {
    uVar16 = FUN_ffffff8008545058(param_1,*(undefined8 *)(param_1 + 0x118));
    uVar13 = *(uint *)(param_1 + 0x604);
    uVar12 = *(uint *)(param_1 + 0x610);
    if (*(uint *)(param_1 + 0x610) < uVar16) {
      uVar12 = uVar16;
    }
    if (uVar12 < uVar13) {
      if ((1 << (ulong)(*(byte *)(param_1 + 0x438) & 0x1f) & 0xcU) == 0) {
        uVar16 = (uVar13 >> 2) + (uVar13 >> 1);
        if (uVar16 < *(uint *)(param_1 + 0x600)) {
          uVar16 = *(uint *)(param_1 + 0x600);
        }
      }
      else {
        uVar16 = *(uint *)(param_1 + 0x600);
      }
      *(uint *)(param_1 + 0x600) = uVar16;
      *(uint *)(param_1 + 0x604) = uVar12 + uVar13 >> 1;
    }
    *(undefined4 *)(param_1 + 0x610) = 0;
  }
  *(int *)(param_1 + 0x614) = (int)DAT_ffffff80089b6a80;
  return false;
}

