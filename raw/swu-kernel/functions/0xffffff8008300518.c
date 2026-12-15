// 功能：功能未能确认；可见将 0 写入 _DAT_ffffff8008acb180 的操作。
// rea decompile_all
// name: FUN_ffffff8008300518
// address: 0xffffff8008300518
// body: available
// range: 0xffffff8008300518-0xffffff8008300b8b inclusive
// range: 0xffffff8008300b90-0xffffff8008300c23 inclusive
// range: 0xffffff8008300c28-0xffffff8008300ffb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008300518(uint param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  undefined2 *puVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  ulong uVar13;
  undefined2 *puVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  ulong uVar18;
  int iVar19;
  int *piVar20;
  ulong uVar21;
  uint uVar22;
  int *piVar23;
  uint *puVar24;
  uint *puVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  uint *puVar32;
  
  param_2 = param_2 & 0xffffffff;
  FUN_ffffff8008014090();
  uVar21 = (ulong)param_1;
  lVar11 = uVar21 * 3 + param_2;
  piVar23 = *(int **)(lVar11 * 8 + -0x7ff7534f20);
  if (*piVar23 == 0) {
    return 0;
  }
  if (piVar23[1] == 0) {
    return 0;
  }
  lVar10 = uVar21 * 0x2e8 + param_2 * 0xf8;
  if (*(int *)(lVar10 + -0x7ff7535464) == 0) {
    puVar9 = *(undefined2 **)(lVar11 * 8 + -0x7ff7534ef0);
    goto LAB_ffffff80083005a4;
  }
  uVar4 = *(uint *)(lVar10 + -0x7ff7535470);
  iVar19 = 0;
  uVar22 = piVar23[7];
  uVar29 = piVar23[8];
  iVar15 = 0;
  piVar20 = *(int **)(lVar11 * 8 + -0x7ff7534f80);
  puVar25 = *(uint **)(lVar11 * 8 + -0x7ff7534ec0);
  lVar10 = 0;
  do {
    piVar7 = (int *)((long)piVar20 + lVar10);
    piVar12 = (int *)(*(long *)(lVar11 * 8 + -0x7ff7534f50) + lVar10);
    lVar10 = lVar10 + 4;
    iVar15 = iVar15 + *piVar7;
    iVar2 = *piVar7 - *piVar12;
    iVar17 = -iVar2;
    if (-1 < iVar2) {
      iVar17 = iVar2;
    }
    iVar19 = iVar19 + iVar17;
  } while (lVar10 != 0x400);
  if (iVar15 == 0) {
    uVar3 = 0;
    if (iVar19 != 0) {
      uVar3 = 200;
    }
  }
  else {
    uVar3 = 0;
    if (iVar15 != 0) {
      uVar3 = (iVar19 * 100) / iVar15;
    }
  }
  iVar19 = 1;
  puVar25[0xe] = uVar3;
  piVar7 = piVar20;
  do {
    piVar7 = piVar7 + 1;
    uVar27 = iVar19 * *piVar7;
    iVar19 = iVar19 + 1;
    if (uVar4 < uVar27) break;
    uVar4 = uVar4 - uVar27;
  } while (iVar19 != 4);
  if ((uint)(piVar20[0xff] * 0xff) <= uVar4) {
    uVar4 = uVar4 + piVar20[0xff] * -0xff;
    piVar7 = piVar20 + 0xfe;
    iVar19 = 0xfe;
    do {
      iVar17 = *piVar7;
      piVar7 = piVar7 + -1;
      uVar27 = iVar19 * iVar17;
      iVar19 = iVar19 + -1;
      if (uVar4 < uVar27) break;
      uVar4 = uVar4 - uVar27;
    } while (iVar19 != 0xfb);
  }
  lVar11 = 0;
  do {
    piVar7 = (int *)((long)piVar20 + lVar11);
    lVar11 = lVar11 + 4;
    iVar15 = iVar15 - *piVar7;
  } while (lVar11 != 0x10);
  if (iVar15 == 0) {
    uVar27 = 4;
LAB_ffffff8008300ad8:
    uVar28 = 0x100;
    uVar16 = *puVar25;
    uVar31 = 0x100;
    uVar29 = 0x100;
    uVar22 = 0x100;
    uVar6 = 0xe0;
    uVar8 = 0xf0;
    uVar4 = 0x10;
    uVar5 = 0x20;
LAB_ffffff8008300b00:
    uVar18 = (ulong)uVar8;
  }
  else {
    piVar7 = piVar20 + 0xff;
    do {
      piVar12 = piVar7 + -1;
      iVar15 = iVar15 - *piVar7;
      piVar7 = piVar12;
    } while (piVar12 != piVar20 + 0xfb);
    uVar27 = 0xfc;
    if (iVar15 == 0) goto LAB_ffffff8008300ad8;
    piVar7 = piVar20 + 4;
    uVar27 = 0;
    if (iVar15 != 0) {
      uVar27 = (int)uVar4 / iVar15;
    }
    uVar4 = 4;
    iVar19 = 0;
    do {
      iVar17 = *piVar7;
      piVar7 = piVar7 + 1;
      iVar19 = iVar19 + iVar17;
      if ((int)((uint)(iVar15 * 5) / 100) < iVar19) goto LAB_ffffff800830072c;
      uVar4 = uVar4 + 1;
    } while (uVar4 != 0xff);
    uVar4 = 4;
LAB_ffffff800830072c:
    piVar7 = piVar20 + 0xfc;
    iVar19 = 0;
    uVar8 = 0xfc;
    do {
      iVar17 = *piVar7;
      piVar7 = piVar7 + -1;
      iVar19 = iVar19 + iVar17;
      if ((int)((uint)(iVar15 * 4) / 100) < iVar19) goto LAB_ffffff8008300774;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0xffffffff);
    uVar8 = 0xfc;
LAB_ffffff8008300774:
    uVar16 = *puVar25;
    if (0x10 < uVar16) {
      iVar15 = uVar22 - 0x100;
      if (iVar15 < 0) {
        iVar15 = 0;
      }
      uVar22 = uVar22 - (iVar15 * uVar16) / 0x50;
      if (uVar22 < 0x100) {
        uVar22 = 0x100;
      }
    }
    uVar31 = 0x100;
    uVar5 = (int)(uVar27 * 3) / 2;
    if (0x35 < uVar5) {
      uVar5 = 0x35;
    }
    uVar6 = uVar27;
    if (uVar27 < 0xeb) {
      uVar6 = 0xeb;
    }
    if ((int)uVar4 < (int)uVar5) {
      uVar31 = 0;
      if (uVar5 - uVar4 != 0) {
        uVar31 = (int)(uVar5 << 8) / (int)(uVar5 - uVar4);
      }
    }
    if (uVar22 < uVar31) {
      uVar31 = uVar22;
    }
    if ((int)uVar6 < (int)uVar8) {
      iVar15 = uVar8 - uVar6;
      uVar22 = 0;
      if (iVar15 != 0) {
        uVar22 = (int)((0xff - uVar6) * 0x100) / iVar15;
      }
    }
    else {
      iVar15 = uVar8 - uVar6;
      uVar22 = 0x100;
    }
    if (uVar22 < uVar29) {
      uVar29 = uVar22;
    }
    iVar19 = uVar5 + ((int)((uVar4 - uVar5) * uVar31 + 0x80) >> 8);
    if (iVar19 < 1 || (int)uVar5 <= (int)uVar4) {
      if ((int)uVar4 < (int)uVar5) {
        iVar19 = 0;
        if (uVar31 != 0) {
          iVar19 = (int)(uVar5 * -0x100 + 0x80) / (int)uVar31;
        }
        uVar4 = iVar19 + uVar5;
        goto LAB_ffffff8008300bac;
      }
      uVar4 = 0x10;
      uVar22 = 0x100;
      uVar26 = 0;
    }
    else {
      uVar22 = 0;
      if (uVar4 != 0) {
        uVar22 = (iVar19 * 0x100 + 0x80) / (int)uVar4;
      }
      if (uVar22 == 0) {
LAB_ffffff8008300bac:
        uVar22 = 0;
        uVar31 = 0;
        if (uVar5 - uVar4 != 0) {
          uVar31 = (int)(uVar5 << 8) / (int)(uVar5 - uVar4);
        }
        uVar26 = uVar4 >> 0x1f;
      }
      else {
        uVar26 = 0;
      }
    }
    iVar15 = uVar6 + ((int)(uVar29 * iVar15) >> 8);
    if (uVar31 == 0x100) {
      uVar22 = 0x100;
    }
    if ((int)uVar6 < (int)uVar8 && iVar15 < 0xff) {
      uVar28 = 0;
      if (0xff - uVar8 != 0) {
        uVar28 = ((0xff - iVar15) * 0x100 + 0x80) / (int)(0xff - uVar8);
      }
      if (uVar28 == 0x100) {
        uVar29 = 0x100;
      }
    }
    else if ((int)uVar6 < (int)uVar8) {
      uVar28 = 0;
      iVar15 = 0;
      if (uVar29 != 0) {
        iVar15 = (int)((0xff - uVar6) * 0x100 + -0x80) / (int)uVar29;
      }
      uVar8 = iVar15 + uVar6;
    }
    else {
      uVar29 = 0x100;
      uVar8 = 0xff;
      uVar28 = 0x100;
    }
    if (((uVar26 == 0 && -1 < (int)uVar27) && (uVar6 < 0x100)) && (uVar8 < 0x100))
    goto LAB_ffffff8008300b00;
    uVar28 = 0x100;
    uVar18 = 0xf0;
    uVar29 = 0x100;
    uVar31 = 0x100;
    uVar22 = 0x100;
    uVar6 = 0xe0;
    uVar5 = 0x20;
    uVar4 = 0x10;
    uVar27 = 0;
  }
  *puVar25 = uVar27;
  puVar25[1] = uVar16;
  uVar8 = puVar25[0xb] + 1;
  uVar16 = 0;
  if (uVar8 == 8) {
    uVar8 = 0;
  }
  puVar25[(ulong)puVar25[0xb] + 3] = uVar27;
  puVar25[0xb] = uVar8;
  puVar25[0xc] = 0;
  puVar32 = puVar25 + 3;
  do {
    puVar24 = puVar32 + 1;
    uVar16 = uVar16 + *puVar32;
    puVar32 = puVar24;
  } while (puVar24 != puVar25 + 0xb);
  uVar8 = (uVar16 >> 3) - uVar27;
  puVar25[0xc] = uVar16 >> 3;
  puVar25[2] = uVar8;
  puVar25[0xf] = uVar4;
  puVar25[0x10] = uVar5;
  uVar16 = (uint)uVar18;
  puVar25[0x11] = uVar6;
  puVar25[0x12] = uVar16;
  puVar25[0x13] = uVar22;
  puVar25[0x14] = uVar31;
  puVar25[0x15] = uVar29;
  puVar25[0x16] = uVar28;
  puVar9 = *(undefined2 **)((uVar21 * 3 + param_2) * 8 + -0x7ff7534ef0);
  uVar22 = piVar23[3];
  if ((uVar22 & 1) == 0) {
    uVar22 = piVar23[2] * uVar22;
  }
  else {
    uVar22 = piVar23[2] * uVar22 + 1;
  }
  uVar22 = uVar22 >> 1;
  lVar11 = 0;
  uVar29 = uVar22;
  do {
    piVar7 = (int *)((long)piVar20 + lVar11);
    lVar11 = lVar11 + 4;
    uVar29 = uVar29 - *piVar7;
  } while (lVar11 != 0x10);
  piVar7 = piVar20 + 0xfc;
  do {
    piVar12 = piVar7 + 1;
    uVar29 = uVar29 - *piVar7;
    piVar7 = piVar12;
  } while (piVar12 != piVar20 + 0x100);
  if (uVar22 <= uVar29 * 3) {
    uVar21 = (ulong)(uVar29 >> 3) / 0x1f;
    uVar31 = (uint)uVar21;
    if ((0x14 < (int)uVar27 && uVar22 != 0) && uVar31 != 0) {
      iVar19 = uVar31 - (uVar31 * piVar23[5]) / 100;
      uVar22 = (uVar31 * piVar23[4]) / 100 + uVar31;
      iVar15 = iVar19;
      if (uVar27 < 0x61) {
        uVar28 = piVar23[10] * iVar19;
        if (uVar27 < 0x41) {
          iVar15 = ((uVar28 / 0x60) * (uVar27 - 0x15)) / 0x2b + (iVar19 - uVar28 / 0x30);
        }
        else {
          iVar15 = iVar19 - uVar28 / 0x60;
        }
      }
      uVar28 = piVar20[4];
      uVar13 = (ulong)uVar28;
      iVar17 = piVar23[6];
      iVar2 = piVar23[9];
      iVar1 = iVar19 - (uint)(iVar19 * piVar23[0xb]) / 0x30;
      if (uVar31 < uVar28) {
        uVar13 = uVar21;
        _DAT_ffffff8008acb180 = uVar31;
      }
      else {
        _DAT_ffffff8008acb180 = (iVar2 * 0x7c + 0x1000) * iVar15 >> 0xc;
        if (_DAT_ffffff8008acb180 < uVar28) {
          _DAT_ffffff8008acb180 = uVar28;
        }
        else {
          if ((int)_DAT_ffffff8008acb180 < 0) {
            _DAT_ffffff8008acb180 = 0;
          }
          uVar13 = (ulong)_DAT_ffffff8008acb180;
        }
      }
      _DAT_ffffff8008acb580 = (undefined4)uVar13;
      if (5 < uVar4) {
        puVar24 = (uint *)&DAT_ffffff8008acb584;
        puVar25 = (uint *)(piVar20 + 5);
        puVar32 = (uint *)&DAT_ffffff8008acb184;
        iVar30 = (iVar2 * 0x7b + 0x1000) * iVar15;
        uVar21 = uVar13;
        while( true ) {
          uVar26 = *puVar25;
          uVar28 = iVar30 >> 0xc;
          if (uVar31 < uVar26) {
            *puVar32 = uVar31;
            uVar26 = uVar31;
          }
          else {
            if (uVar26 <= uVar28) {
              if ((int)uVar28 < 0) {
                uVar28 = 0;
              }
              uVar26 = uVar28;
            }
            *puVar32 = uVar26;
          }
          uVar28 = (int)uVar21 + uVar26;
          uVar21 = (ulong)uVar28;
          *puVar24 = uVar28;
          uVar13 = (ulong)((int)uVar13 + uVar26);
          puVar25 = puVar25 + 1;
          puVar32 = puVar32 + 1;
          iVar30 = iVar30 + -iVar2 * iVar15;
          if ((uint *)(((ulong)(uVar4 - 6) + 5) * 4 + -0x7ff7534a90) == puVar24) break;
          puVar24 = puVar24 + 1;
        }
      }
      iVar15 = -iVar2;
      if (uVar4 < uVar5) {
        iVar30 = ((0x80 - uVar4) * iVar2 + 0x1000) * iVar19;
        do {
          uVar21 = (ulong)uVar4;
          uVar28 = iVar30 >> 0xc;
          uVar26 = piVar20[uVar21];
          if (uVar31 < uVar26) {
            *(uint *)(uVar21 * 4 + -0x7ff7534e90) = uVar31;
            uVar26 = uVar31;
          }
          else {
            if ((uVar26 <= uVar28) && (uVar26 = uVar28, (int)uVar28 < 0)) {
              uVar26 = 0;
            }
            *(uint *)(uVar21 * 4 + -0x7ff7534e90) = uVar26;
          }
          uVar28 = uVar4 - 1;
          uVar4 = uVar4 + 1;
          uVar13 = (ulong)((int)uVar13 + uVar26);
          iVar30 = iVar30 + iVar15 * iVar19;
          *(uint *)(uVar21 * 4 + -0x7ff7534a90) =
               *(int *)((ulong)uVar28 * 4 + -0x7ff7534a90) + uVar26;
        } while (uVar4 != uVar5);
      }
      iVar30 = ((0x80 - uVar5) * iVar2 + 0x1000) * iVar19;
      do {
        uVar21 = (ulong)uVar5;
        uVar4 = iVar30 >> 0xc;
        uVar28 = piVar20[uVar21];
        if (uVar22 < uVar28) {
          *(uint *)(uVar21 * 4 + -0x7ff7534e90) = uVar22;
          uVar28 = uVar22;
        }
        else {
          if (uVar28 <= uVar4) {
            if ((int)uVar4 < 0) {
              uVar4 = 0;
            }
            uVar28 = uVar4;
          }
          *(uint *)(uVar21 * 4 + -0x7ff7534e90) = uVar28;
        }
        uVar4 = uVar5 - 1;
        uVar5 = uVar5 + 1;
        uVar13 = (ulong)((int)uVar13 + uVar28);
        iVar30 = iVar30 + iVar15 * iVar19;
        *(uint *)(uVar21 * 4 + -0x7ff7534a90) = *(int *)((ulong)uVar4 * 4 + -0x7ff7534a90) + uVar28;
      } while (uVar5 != uVar6);
      if (uVar6 < uVar16) {
        iVar30 = ((0x80 - uVar6) * iVar2 + 0x1000) * iVar19;
        do {
          uVar21 = (ulong)uVar6;
          uVar4 = iVar30 >> 0xc;
          uVar5 = piVar20[uVar21];
          if (uVar22 < uVar5) {
            *(uint *)(uVar21 * 4 + -0x7ff7534e90) = uVar22;
            uVar5 = uVar22;
          }
          else {
            if (uVar5 <= uVar4) {
              if ((int)uVar4 < 0) {
                uVar4 = 0;
              }
              uVar5 = uVar4;
            }
            *(uint *)(uVar21 * 4 + -0x7ff7534e90) = uVar5;
          }
          uVar4 = uVar6 - 1;
          uVar6 = uVar6 + 1;
          uVar13 = (ulong)((int)uVar13 + uVar5);
          iVar30 = iVar30 + iVar15 * iVar19;
          *(uint *)(uVar21 * 4 + -0x7ff7534a90) = *(int *)((ulong)uVar4 * 4 + -0x7ff7534a90) + uVar5
          ;
        } while (uVar6 != uVar16);
      }
      if (uVar16 < 0xfd) {
        iVar19 = ((0x80 - uVar16) * iVar2 + 0x1000) * iVar1;
        do {
          uVar4 = iVar19 >> 0xc;
          uVar5 = piVar20[uVar18];
          if (uVar22 < uVar5) {
            *(uint *)(uVar18 * 4 + -0x7ff7534e90) = uVar22;
            uVar5 = uVar22;
          }
          else {
            if (uVar5 <= uVar4) {
              if ((int)uVar4 < 0) {
                uVar4 = 0;
              }
              uVar5 = uVar4;
            }
            *(uint *)(uVar18 * 4 + -0x7ff7534e90) = uVar5;
          }
          uVar4 = (int)uVar18 + 1;
          uVar13 = (ulong)((int)uVar13 + uVar5);
          iVar19 = iVar19 + iVar15 * iVar1;
          *(uint *)(uVar18 * 4 + -0x7ff7534a90) =
               *(int *)((ulong)((int)uVar18 - 1) * 4 + -0x7ff7534a90) + uVar5;
          uVar18 = (ulong)uVar4;
        } while (uVar4 != 0xfd);
      }
      iVar15 = 1 - ((int)uVar8 >> 0x1f);
      _DAT_ffffff8008acb964 = uVar31 + _DAT_ffffff8008acb960;
      _DAT_ffffff8008acb968 = uVar31 + _DAT_ffffff8008acb964;
      _DAT_ffffff8008acb96c = uVar31 + _DAT_ffffff8008acb968;
      if (uVar27 < 0x61) {
        if (0x40 < (int)uVar27) goto LAB_ffffff8008300e4c;
        iVar19 = 0;
        if (iVar15 != 0) {
          iVar19 = iVar17 / iVar15;
        }
      }
      else {
        iVar19 = iVar17 * 3;
        iVar17 = 0;
        if (iVar15 != 0) {
          iVar17 = iVar19 / iVar15;
        }
LAB_ffffff8008300e4c:
        iVar19 = 0;
        if (iVar15 != 0) {
          iVar19 = (iVar17 << 1) / iVar15;
        }
      }
      uVar22 = -uVar8;
      if (-1 < (int)uVar8) {
        uVar22 = uVar8;
      }
      if ((int)uVar22 <= iVar19) {
        if ((int)uVar3 < 0x65) {
          if (0x40 < (int)uVar3) goto LAB_ffffff8008300e80;
          if ((int)uVar3 < 0x21) goto LAB_ffffff80083005a4;
LAB_ffffff8008300e94:
          if ((int)uVar22 <= iVar19 / 2) goto LAB_ffffff80083005a4;
        }
        else {
          iVar15 = iVar19 + 7;
          if (-1 < iVar19) {
            iVar15 = iVar19;
          }
          if ((int)uVar22 <= iVar15 >> 3) {
LAB_ffffff8008300e80:
            iVar15 = iVar19 + 3;
            if (-1 < iVar19) {
              iVar15 = iVar19;
            }
            if ((int)uVar22 <= iVar15 >> 2) goto LAB_ffffff8008300e94;
          }
        }
      }
      if ((int)uVar13 == 0) {
        puVar25 = (uint *)&DAT_ffffff8008acb580;
        puVar14 = puVar9 + 4;
        do {
          puVar32 = puVar25 + 1;
          uVar21 = 0;
          if ((ulong)uVar29 != 0) {
            uVar21 = ((ulong)(uVar29 >> 1) + (ulong)*puVar25 * 0x3e4) / (ulong)uVar29;
          }
          uVar21 = uVar21 + 0xc;
          if (0x3ff < uVar21) {
            uVar21 = 0x3ff;
          }
          *puVar14 = (short)uVar21;
          puVar25 = puVar32;
          puVar14 = puVar14 + 1;
        } while (puVar32 != (uint *)0xffffff8008acb970);
      }
      else {
        puVar25 = (uint *)&DAT_ffffff8008acb580;
        puVar14 = puVar9 + 4;
        do {
          puVar32 = puVar25 + 1;
          uVar21 = 0;
          if (uVar13 != 0) {
            uVar21 = ((uVar13 >> 1) + (ulong)*puVar25 * 0x3e4) / uVar13;
          }
          uVar21 = uVar21 + 0xc;
          if (0x3ff < uVar21) {
            uVar21 = 0x3ff;
          }
          *puVar14 = (short)uVar21;
          puVar25 = puVar32;
          puVar14 = puVar14 + 1;
        } while (puVar32 != (uint *)0xffffff8008acb970);
      }
      *puVar9 = 0;
      puVar9[1] = 4;
      puVar9[2] = 8;
      puVar9[3] = 0xc;
      goto LAB_ffffff80083005a4;
    }
  }
  lVar11 = 0;
  do {
    puVar9[lVar11] = (short)((int)lVar11 << 2);
    lVar11 = lVar11 + 1;
  } while (lVar11 != 0x100);
LAB_ffffff80083005a4:
  FUN_ffffff80082ff7d8(param_1,param_2,puVar9);
  return 0;
}

