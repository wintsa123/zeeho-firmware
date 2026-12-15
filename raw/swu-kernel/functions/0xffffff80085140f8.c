// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80085140f8
// address: 0xffffff80085140f8
// body: available
// range: 0xffffff80085140f8-0xffffff8008514193 inclusive
// range: 0xffffff8008514198-0xffffff800851421b inclusive
// range: 0xffffff8008514220-0xffffff8008514273 inclusive
// range: 0xffffff8008514278-0xffffff8008514313 inclusive
// range: 0xffffff8008514318-0xffffff8008514327 inclusive
// range: 0xffffff8008514330-0xffffff8008514383 inclusive
// range: 0xffffff8008514388-0xffffff80085143b3 inclusive
// range: 0xffffff80085143b8-0xffffff8008514483 inclusive
// range: 0xffffff800851448c-0xffffff8008514503 inclusive
// range: 0xffffff8008514508-0xffffff8008514713 inclusive
// range: 0xffffff8008514718-0xffffff80085147bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80085140f8(uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  code *pcVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  undefined8 *puVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  uint uVar17;
  ulong uVar18;
  uint uVar19;
  char *pcVar20;
  
  FUN_ffffff8008014090();
  if (*param_1 - 1 < 0xf || 0x3ff < *param_1) {
    return -0x16;
  }
  uVar17 = param_1[0x18];
  lVar16 = *(long *)(param_1 + 0x14);
  if (uVar17 != 0 && lVar16 == 0) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff8008514328);
    (*pcVar8)();
  }
  if (uVar17 != 0) {
    uVar14 = 0;
    do {
      lVar11 = lVar16 + (long)(int)uVar14 * 0x30;
      if ((*(long *)(lVar11 + 0x18) == 0) && (*(long *)(lVar11 + 8) == 0)) {
        return -0x16;
      }
      uVar14 = uVar14 + 1;
      if (uVar14 < uVar17) {
        if (*(char *)(lVar11 + 0x58) == *(char *)(lVar11 + 0x28)) {
          return -0x16;
        }
        uVar9 = uVar14;
        while (uVar9 = uVar9 + 1, uVar9 < uVar17) {
          if (*(char *)(lVar16 + (long)(int)uVar9 * 0x30 + 0x28) == *(char *)(lVar11 + 0x28)) {
            return -0x16;
          }
        }
      }
    } while (uVar14 != uVar17);
  }
  iVar10 = -0x11;
  FUN_ffffff8008681dc8(&DAT_ffffff8008a6f0f8);
  FUN_ffffff8008681820(&DAT_ffffff8008a6f048);
  lVar11 = FUN_ffffff8008512b18(param_1 + 2);
  if (lVar11 != 0) goto LAB_ffffff80085141e8;
  uVar14 = *param_1;
  if (uVar14 != 0) {
    lVar11 = ((ulong)uVar14 & 0xf) * 0x10;
    for (puVar12 = *(undefined8 **)(&DAT_ffffff8008ad7048 + lVar11);
        (undefined8 *)(&DAT_ffffff8008ad7048 + lVar11) != puVar12; puVar12 = (undefined8 *)*puVar12)
    {
      if (uVar14 == *(uint *)(puVar12 + -0xe)) {
        iVar10 = -0x11;
        if (puVar12 != (undefined8 *)0x70) goto LAB_ffffff80085141e8;
        break;
      }
    }
LAB_ffffff800851429c:
    if ((param_1[7] == 0) || (*(char *)((long)param_1 + 0x21) != '\0')) {
      param_1[0x12] = 0;
      param_1[0x13] = 0;
    }
    else {
      lVar11 = FUN_ffffff8008150d68((ulong)(param_1[7] + 1) << 3,0x24000c0);
      *(long *)(param_1 + 0x12) = lVar11;
      if (lVar11 == 0) goto LAB_ffffff80085143e0;
    }
    uVar14 = param_1[0x19];
    if (uVar14 != 0) {
      if (0 < (int)uVar14) {
        pcVar20 = *(char **)(param_1 + 0x16);
        if (*pcVar20 != '\0') {
          pcVar4 = pcVar20 + (ulong)(uVar14 - 1) * 0x10;
          do {
            lVar11 = FUN_ffffff80082700e0(pcVar20,0,0x10);
            if (lVar11 == 0) {
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff8008514484);
              (*pcVar8)();
            }
            if (pcVar20 == pcVar4) goto LAB_ffffff800851448c;
            pcVar20 = pcVar20 + 0x10;
          } while (*pcVar20 != '\0');
        }
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff8008514314);
        (*pcVar8)();
      }
LAB_ffffff800851448c:
      if (param_1 == (uint *)&DAT_ffffff8008a6f070) {
        uVar9 = 0x10;
        bVar7 = false;
        if (uVar14 != 1) {
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff8008514764);
          (*pcVar8)();
        }
      }
      else {
        iVar10 = FUN_ffffff8008270830(param_1 + 2,s_NET_DM_ffffff80087e59f8);
        if (iVar10 == 0) {
          uVar9 = 1;
          bVar7 = false;
          if (uVar14 != 1) {
                    /* WARNING: Does not return */
            pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80085147c0);
            (*pcVar8)();
          }
        }
        else {
          uVar9 = *param_1;
          if (uVar9 == 0x11) {
            bVar7 = false;
            if (uVar14 != 1) {
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff8008514750);
              (*pcVar8)();
            }
          }
          else if (uVar9 == 0x12) {
            bVar7 = false;
            if (uVar14 != 1) {
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff8008514598);
              (*pcVar8)();
            }
          }
          else {
            uVar19 = 0;
            uVar15 = DAT_ffffff8008a6f130 << 6;
            uVar18 = (long)(int)uVar14 + 0x3fU >> 6;
LAB_ffffff80085145e0:
            if (uVar19 == 0) {
              uVar13 = FUN_ffffff8008285900(DAT_ffffff8008a6f128,uVar15,0);
            }
            else {
              uVar13 = FUN_ffffff8008285900(DAT_ffffff8008a6f128,uVar15,(long)(int)uVar19);
            }
            uVar9 = (uint)uVar13;
            uVar3 = uVar14 + uVar9;
            uVar6 = (int)DAT_ffffff8008a6f130 * 0x40;
            if ((int)uVar3 < (int)uVar6) {
              uVar6 = uVar3;
            }
            if ((int)uVar9 < (int)uVar6) goto code_r0xffffff800851460c;
LAB_ffffff8008514664:
            if ((ulong)(DAT_ffffff8008a6f130 * 0x40) < (ulong)(long)(int)uVar3) {
              bVar7 = true;
              goto LAB_ffffff800851467c;
            }
LAB_ffffff8008514780:
            uVar15 = uVar13 & 0xffffffff;
            if ((int)uVar9 < (int)uVar3) {
              do {
                uVar14 = (int)uVar15 + 1;
                FUN_ffffff800826f480(uVar15,DAT_ffffff8008a6f128);
                uVar15 = (ulong)uVar14;
              } while (uVar14 != uVar3);
            }
            bVar7 = true;
          }
        }
      }
      param_1[0x1a] = uVar9;
      if (DAT_ffffff8008a6a518 != 0) {
        if ((char)param_1[8] == '\0') {
          iVar10 = FUN_ffffff80085128b0(DAT_ffffff8008a6a518,(int)DAT_ffffff8008a6f130 << 6);
          bVar7 = (bool)(bVar7 & iVar10 != 0);
        }
        else {
          FUN_ffffff8008510c68();
          FUN_ffffff8008086b80();
          puVar12 = DAT_ffffff8008a6a360;
          if ((undefined8 **)DAT_ffffff8008a6a360 != &DAT_ffffff8008a6a360) {
            do {
              iVar10 = FUN_ffffff80085127b8(puVar12[0x20],(int)DAT_ffffff8008a6f130 << 6);
              if (iVar10 != 0) goto LAB_ffffff8008514534;
              puVar12 = (undefined8 *)*puVar12;
            } while ((undefined8 **)puVar12 != &DAT_ffffff8008a6a360);
          }
          iVar10 = 0;
          bVar7 = uVar17 != 0 && lVar16 == 0;
LAB_ffffff8008514534:
          FUN_ffffff8008086d88();
          FUN_ffffff8008510d38();
        }
        if (bVar7) {
          if (param_1[0x19] != 0) {
            uVar17 = 0;
            do {
              iVar2 = uVar17 + param_1[0x1a];
              uVar17 = uVar17 + 1;
              FUN_ffffff800826f450(iVar2,DAT_ffffff8008a6f128);
            } while (uVar17 < param_1[0x19]);
          }
        }
        else if (iVar10 == 0) goto LAB_ffffff80085143f4;
LAB_ffffff8008514318:
        FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 0x12));
        goto LAB_ffffff80085141e8;
      }
    }
LAB_ffffff80085143f4:
    lVar16 = ((ulong)*param_1 & 0xf) * 0x10;
    uVar17 = 0;
    puVar12 = *(undefined8 **)(lVar16 + -0x7ff7528fb0);
    *(uint **)(lVar16 + -0x7ff7528fb0) = param_1 + 0x1c;
    *(undefined1 **)(param_1 + 0x1c) = &DAT_ffffff8008ad7048 + lVar16;
    *(undefined8 **)(param_1 + 0x1e) = puVar12;
    *puVar12 = param_1 + 0x1c;
    FUN_ffffff8008681908(&DAT_ffffff8008a6f048);
    FUN_ffffff8008071a58(&DAT_ffffff8008a6f0f8);
    FUN_ffffff8008513d68(1,param_1,0,0);
    if (param_1[0x19] != 0) {
      do {
        iVar10 = uVar17 + param_1[0x1a];
        lVar16 = (long)(int)uVar17;
        uVar17 = uVar17 + 1;
        FUN_ffffff8008513d68(7,param_1,*(long *)(param_1 + 0x16) + lVar16 * 0x10,iVar10);
      } while (uVar17 < param_1[0x19]);
    }
    return 0;
  }
  uVar15 = (ulong)DAT_ffffff8008a6f120;
  bVar7 = false;
  iVar10 = 0x3f0;
  do {
    uVar14 = (uint)uVar15;
    if (1 < (uVar14 - 0x11 & 0xffff)) {
      lVar11 = (uVar15 & 0xf) * 0x10;
      puVar12 = *(undefined8 **)(&DAT_ffffff8008ad7048 + lVar11);
      if ((undefined8 *)(&DAT_ffffff8008ad7048 + lVar11) != puVar12) {
        uVar9 = *(uint *)(puVar12 + -0xe);
        while (uVar9 != uVar14) {
          puVar12 = (undefined8 *)*puVar12;
          if ((undefined8 *)(&DAT_ffffff8008ad7048 + lVar11) == puVar12) goto LAB_ffffff80085143a4;
          uVar9 = *(uint *)(puVar12 + -0xe);
        }
        if (puVar12 != (undefined8 *)0x70) goto LAB_ffffff80085143bc;
      }
LAB_ffffff80085143a4:
      if (bVar7) {
        DAT_ffffff8008a6f120 = (ushort)uVar15;
      }
      if (uVar14 == 0) goto LAB_ffffff80085143e0;
      *param_1 = uVar14;
      goto LAB_ffffff800851429c;
    }
LAB_ffffff80085143bc:
    bVar7 = true;
    uVar14 = uVar14 + 1 & 0xffff;
    if (0x3ff < uVar14) {
      uVar14 = 0x10;
    }
    uVar15 = (ulong)uVar14;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  DAT_ffffff8008a6f120 = (ushort)uVar14;
LAB_ffffff80085143e0:
  iVar10 = -0xc;
LAB_ffffff80085141e8:
  FUN_ffffff8008681908(&DAT_ffffff8008a6f048);
  FUN_ffffff8008071a58(&DAT_ffffff8008a6f0f8);
  return iVar10;
code_r0xffffff800851460c:
  uVar1 = uVar9 + 0x3f;
  if (-1 < (int)uVar9) {
    uVar1 = uVar9;
  }
  if (((ulong)DAT_ffffff8008a6f128[(int)uVar1 >> 6] >> (uVar13 & 0x3f) & 1) == 0) {
    uVar15 = uVar13 & 0xffffffff;
    do {
      iVar10 = (int)uVar15;
      uVar1 = iVar10 + 1;
      uVar15 = (ulong)uVar1;
      if (uVar1 == uVar6) goto LAB_ffffff8008514664;
      uVar5 = iVar10 + 0x40;
      if (-1 < (int)uVar1) {
        uVar5 = uVar1;
      }
    } while (((ulong)DAT_ffffff8008a6f128[(int)uVar5 >> 6] >> (uVar15 & 0x3f) & 1) == 0);
    uVar19 = uVar1;
  }
  else {
    uVar19 = uVar9;
  }
  uVar15 = DAT_ffffff8008a6f130 << 6;
  if ((ulong)(long)(int)uVar3 <= uVar15) goto LAB_ffffff80085145e0;
  bVar7 = false;
LAB_ffffff800851467c:
  lVar11 = uVar18 + DAT_ffffff8008a6f130;
  if (DAT_ffffff8008a6f128 == &DAT_ffffff8008a6f138) {
    puVar12 = (undefined8 *)FUN_ffffff8008150d68(lVar11 * 8,0x24080c0);
    if (puVar12 == (undefined8 *)0x0) goto LAB_ffffff80085147b4;
    *puVar12 = DAT_ffffff8008a6f138;
    DAT_ffffff8008a6f128 = puVar12;
  }
  else {
    puVar12 = (undefined8 *)FUN_ffffff8008127808(DAT_ffffff8008a6f128,lVar11 * 8,0x24000c0);
    if (puVar12 == (undefined8 *)0x0) {
LAB_ffffff80085147b4:
      iVar10 = -0xc;
      goto LAB_ffffff8008514318;
    }
    DAT_ffffff8008a6f128 = puVar12;
    if (uVar18 != 0) {
      iVar10 = 0;
      uVar15 = 0;
      do {
        iVar10 = iVar10 + 1;
        puVar12[DAT_ffffff8008a6f130 + uVar15] = 0;
        uVar15 = (ulong)iVar10;
      } while (uVar15 < uVar18);
    }
  }
  DAT_ffffff8008a6f130 = lVar11;
  if (bVar7) goto LAB_ffffff8008514780;
  uVar15 = lVar11 * 0x40;
  goto LAB_ffffff80085145e0;
}

