// 功能：功能未能确认；可见触发软件断点、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085418a0
// address: 0xffffff80085418a0
// body: available
// range: 0xffffff80085418a0-0xffffff8008541cd3 inclusive
// range: 0xffffff8008541cd8-0xffffff8008541d23 inclusive
// range: 0xffffff8008541d28-0xffffff8008541e87 inclusive
// range: 0xffffff8008541e90-0xffffff8008541eab inclusive
// range: 0xffffff8008541eb0-0xffffff8008541ecb inclusive
// range: 0xffffff8008541ed0-0xffffff800854200b inclusive
// range: 0xffffff8008542010-0xffffff8008542013 inclusive
// range: 0xffffff8008542018-0xffffff800854201b inclusive
// range: 0xffffff8008542024-0xffffff8008542027 inclusive
// range: 0xffffff800854202c-0xffffff800854202f inclusive
// range: 0xffffff8008542034-0xffffff8008542083 inclusive
// range: 0xffffff8008542088-0xffffff80085421d3 inclusive
// range: 0xffffff80085421d8-0xffffff80085421e3 inclusive
// range: 0xffffff80085421e8-0xffffff80085421f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80085418a0(long param_1,long param_2,int param_3,uint *param_4)

{
  long *plVar1;
  byte bVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  int iVar7;
  long lVar8;
  uint *puVar9;
  long *plVar10;
  ulong uVar11;
  int iVar12;
  int iVar13;
  undefined8 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  uint uVar19;
  uint uVar20;
  undefined8 uVar21;
  long *plVar22;
  long lVar23;
  int *piVar24;
  int iVar25;
  byte bVar26;
  ulong local_30;
  int local_24;
  uint local_20 [2];
  undefined8 local_18;
  
  FUN_ffffff8008014090();
  lVar23 = *(long *)(param_2 + 0xc0) +
           (ulong)*(byte *)(param_2 + 0x35) + (ulong)*(ushort *)(param_2 + 0xb2);
  bVar26 = *(byte *)(lVar23 + 1);
  param_4[8] = 0;
  *param_4 = *(uint *)(param_1 + 0x5c0);
  iVar12 = (int)(bVar26 - 2) >> 3;
  if (4 < iVar12) {
    iVar12 = 4;
  }
  if (*(int *)(param_1 + 0x65c) == 0) {
    if (*(int *)(param_1 + 0x660) != 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800854201c);
      (*pcVar6)();
    }
    lVar8 = *(long *)(param_1 + 0x130);
    if (lVar8 == param_1 + 0x130) {
      lVar8 = 0;
    }
    *(long *)(param_1 + 0x6d0) = lVar8;
  }
  uVar19 = (*(uint *)(lVar23 + 2) & 0xff00ff00) >> 8 | (*(uint *)(lVar23 + 2) & 0xff00ff) << 8;
  uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
  uVar16 = (*(uint *)(lVar23 + 6) & 0xff00ff00) >> 8 | (*(uint *)(lVar23 + 6) & 0xff00ff) << 8;
  uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
  if ((int)(uVar19 - *(int *)(param_2 + 0x38)) < 0) {
    puVar14 = (undefined8 *)sp_el0;
    *(byte *)(param_1 + 0x5f4) = *(byte *)(param_1 + 0x5f4) | 0x40;
    *(int *)(puVar14 + 2) = *(int *)(puVar14 + 2) + 1;
    lVar18 = tpidr_el1;
    lVar8 = *(long *)(*(long *)(param_1 + 0x30) + 400) + 0x1c8;
LAB_ffffff80085419a4:
    plVar1 = (long *)(lVar8 + lVar18);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *plVar1 = *plVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    iVar7 = *(int *)(puVar14 + 2);
    *(int *)(puVar14 + 2) = iVar7 + -1;
    if ((iVar7 + -1 == 0) && (((uint)*puVar14 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    if (((*(int *)(param_1 + 0x6ec) != 0) && (0 < *(int *)(param_1 + 0x6f0))) &&
       ((-1 < (int)(param_3 - uVar16) && ((int)(*(int *)(param_1 + 0x6ec) - uVar16) < 0)))) {
      *(int *)(param_1 + 0x6f0) = *(int *)(param_1 + 0x6f0) + -1;
    }
    bVar26 = 1;
    param_4[8] = param_4[8] | 0x800;
    *(int *)(param_1 + 0x624) = *(int *)(param_1 + 0x624) + 1;
    iVar7 = (*(int *)(param_2 + 0x38) - param_3) + *(int *)(param_1 + 0x568);
  }
  else {
    if (((1 < iVar12) &&
        (uVar17 = (*(uint *)(lVar23 + 0xe) & 0xff00ff00) >> 8 |
                  (*(uint *)(lVar23 + 0xe) & 0xff00ff) << 8,
        uVar20 = (*(uint *)(lVar23 + 10) & 0xff00ff00) >> 8 |
                 (*(uint *)(lVar23 + 10) & 0xff00ff) << 8,
        -1 < (int)((uVar17 >> 0x10 | uVar17 << 0x10) - uVar16))) &&
       (-1 < (int)(uVar19 - (uVar20 >> 0x10 | uVar20 << 0x10)))) {
      puVar14 = (undefined8 *)sp_el0;
      *(byte *)(param_1 + 0x5f4) = *(byte *)(param_1 + 0x5f4) | 0x40;
      *(int *)(puVar14 + 2) = *(int *)(puVar14 + 2) + 1;
      lVar18 = tpidr_el1;
      lVar8 = *(long *)(*(long *)(param_1 + 0x30) + 400) + 0x1d0;
      goto LAB_ffffff80085419a4;
    }
    bVar26 = 0;
    iVar7 = (*(int *)(param_2 + 0x38) - param_3) + *(int *)(param_1 + 0x568);
  }
  if (iVar7 < 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x5c0) == 0) {
    iVar12 = *(int *)(param_1 + 0x658);
    uVar16 = 0;
    iVar7 = *(int *)(param_1 + 0x65c);
    uVar19 = iVar7 + iVar12;
    goto LAB_ffffff8008541a3c;
  }
  if (iVar12 < 1) {
    iVar7 = 0;
    local_24 = 0;
    local_30 = 4;
  }
  else {
    puVar9 = (uint *)(lVar23 + 2);
    iVar7 = 0;
    iVar25 = 0;
    lVar23 = 0;
    local_24 = 0;
    puVar14 = (undefined8 *)sp_el0;
    do {
      iVar13 = *(int *)(param_1 + 0x4ec);
      uVar19 = (*puVar9 & 0xff00ff00) >> 8 | (*puVar9 & 0xff00ff) << 8;
      uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
      bVar2 = bVar26 & iVar25 == 0;
      local_20[lVar23 * 2] = uVar19;
      uVar16 = (puVar9[1] & 0xff00ff00) >> 8 | (puVar9[1] & 0xff00ff) << 8;
      uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
      local_20[lVar23 * 2 + 1] = uVar16;
      if ((((int)(iVar13 - uVar16) < 0) || (-1 < (int)(uVar19 - uVar16))) ||
         (-1 < (int)(uVar19 - iVar13))) {
        if (bVar2 != 0) {
          iVar13 = (*(int *)(param_1 + 0x6ec) == 0) + 0x43;
          goto LAB_ffffff8008541ee0;
        }
        iVar13 = *(int *)(param_1 + 0x500);
LAB_ffffff8008541b18:
        if ((*(int *)(param_2 + 0x38) == iVar13) || ((int)(iVar13 - uVar16) < 0)) {
          iVar13 = 0x42;
          goto LAB_ffffff8008541ee0;
        }
      }
      else {
        iVar13 = *(int *)(param_1 + 0x500);
        if ((int)(iVar13 - uVar19) < 0) goto LAB_ffffff8008541d08;
        if (bVar2 == 0) goto LAB_ffffff8008541b18;
        iVar3 = *(int *)(param_1 + 0x6ec);
        if (iVar3 == 0) {
          iVar13 = 0x44;
        }
        else {
          if (-1 < (int)(iVar13 - uVar16)) {
            if ((int)(uVar19 - iVar3) < 0) {
              iVar13 = 0x43;
              if (-1 < (int)(iVar3 - uVar16)) goto LAB_ffffff8008541ee0;
              if ((int)((uVar19 - uVar16) + *(int *)(param_1 + 0x568)) < 0)
              goto LAB_ffffff8008542050;
            }
LAB_ffffff8008541d08:
            if ((int)(param_3 - uVar16) < 0) {
              local_24 = local_24 + 1;
              lVar23 = (long)local_24;
            }
            goto LAB_ffffff8008541b2c;
          }
LAB_ffffff8008542050:
          iVar13 = 0x43;
        }
LAB_ffffff8008541ee0:
        *(int *)(puVar14 + 2) = *(int *)(puVar14 + 2) + 1;
        lVar8 = tpidr_el1;
        plVar1 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + (long)iVar13 * 8 + lVar8);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar5) {
            *plVar1 = *plVar1 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        iVar13 = *(int *)(puVar14 + 2);
        *(int *)(puVar14 + 2) = iVar13 + -1;
        if ((iVar13 + -1 == 0) && (((uint)*puVar14 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        if (iVar25 == 0) {
          iVar7 = -1;
        }
      }
LAB_ffffff8008541b2c:
      iVar25 = iVar25 + 1;
      puVar9 = puVar9 + 2;
    } while (iVar12 != iVar25);
    iVar12 = local_24 + -1;
    if (0 < iVar12) {
      do {
        puVar9 = local_20;
        iVar25 = 0;
        do {
          iVar13 = iVar25 + 1;
          if ((int)(puVar9[2] - *puVar9) < 0) {
            uVar21 = *(undefined8 *)(puVar9 + 2);
            if (iVar25 == iVar7) {
              iVar7 = iVar13;
            }
            puVar9[2] = *puVar9;
            puVar9[3] = puVar9[1];
            *(undefined8 *)puVar9 = uVar21;
          }
          puVar9 = puVar9 + 2;
          iVar25 = iVar13;
        } while (iVar13 < iVar12);
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
    }
    local_30 = 4 - lVar23;
  }
  plVar10 = *(long **)(param_1 + 0x130);
  plVar1 = (long *)(param_1 + 0x130);
  param_4[1] = 0;
  if (plVar1 == plVar10) {
    plVar10 = (long *)0x0;
  }
  if (*(int *)(param_1 + 0x65c) == 0) {
    piVar24 = (int *)(param_1 + 0x6d0);
  }
  else {
    piVar24 = (int *)(param_1 + 0x6b0);
    if (((piVar24 < (int *)(param_1 + 0x6d0U)) && (*(int *)(param_1 + 0x6b0) == 0)) &&
       (*(int *)(param_1 + 0x6b4) == 0)) {
      for (piVar24 = (int *)(param_1 + 0x6b8);
          ((piVar24 < (int *)(param_1 + 0x6d0U) && (*piVar24 == 0)) && (piVar24[1] == 0));
          piVar24 = piVar24 + 2) {
      }
    }
  }
  iVar12 = 0;
  if (local_24 != 0) {
LAB_ffffff8008541bc8:
    bVar2 = bVar26 & iVar7 == iVar12;
    uVar19 = local_20[(long)iVar12 * 2];
    uVar16 = local_20[(long)iVar12 * 2 + 1];
    puVar9 = (uint *)0x0;
    if ((bVar26 != 0) && (puVar9 = (uint *)0x0, iVar7 == iVar12 + 1)) {
      puVar9 = local_20 + (long)iVar7 * 2;
    }
    for (; piVar24 < (int *)(param_1 + 0x6d0); piVar24 = piVar24 + 2) {
      if ((int)(uVar19 - piVar24[1]) < 0) {
        if ((bVar2 == 0 && piVar24 < (int *)(param_1 + 0x6d0)) &&
           (iVar25 = *piVar24, (int)(iVar25 - uVar16) < 0)) {
          if (-1 < (int)(uVar19 - iVar25)) goto LAB_ffffff8008541c3c;
          if (((plVar1 == plVar10) || (*(long **)(param_1 + 0x248) == plVar10)) ||
             ((int)(uVar19 - *(int *)((long)plVar10 + 0x2c)) < 0)) goto LAB_ffffff80085420c0;
          uVar17 = param_4[1];
          goto LAB_ffffff80085420a0;
        }
        break;
      }
    }
    if (*(int *)(param_1 + 0x65c) == 0) {
      if (-1 < (int)(uVar19 - *(int *)(param_1 + 0x500))) {
        plVar22 = *(long **)(param_1 + 0x6d0);
        if (plVar22 != (long *)0x0) goto LAB_ffffff8008541d44;
        goto LAB_ffffff8008541ddc;
      }
LAB_ffffff8008541ea4:
      plVar22 = plVar10;
    }
    else {
      plVar22 = *(long **)(param_1 + 0x6d0);
      if (plVar22 == (long *)0x0) {
        if (-1 < (int)(uVar19 - *(int *)(param_1 + 0x4ec))) goto LAB_ffffff8008541ddc;
        plVar22 = plVar10;
      }
      else {
        if ((int)(uVar19 - (int)plVar22[5]) < 0) goto LAB_ffffff8008541ea4;
LAB_ffffff8008541d44:
        param_4[1] = *(uint *)(param_1 + 0x660);
      }
    }
    if (((plVar22 != plVar1) && (plVar22 != *(long **)(param_1 + 0x248))) &&
       (-1 < (int)(uVar19 - *(int *)((long)plVar22 + 0x2c)))) {
      uVar17 = param_4[1];
      do {
        uVar17 = uVar17 + *(ushort *)(plVar22 + 6);
        param_4[1] = uVar17;
        plVar22 = (long *)*plVar22;
        if ((plVar1 == plVar22) || (*(long **)(param_1 + 0x248) == plVar22)) break;
      } while (-1 < (int)(uVar19 - *(int *)((long)plVar22 + 0x2c)));
    }
    goto LAB_ffffff8008541dac;
  }
  if (local_30 != 0) goto LAB_ffffff8008541de8;
LAB_ffffff8008541e3c:
  if ((*param_4 < *(uint *)(param_1 + 0x660)) &&
     (((*(byte *)(param_1 + 0x438) & 0x3f) != 4 || (*(int *)(param_1 + 0x6ec) != 0)))) {
    FUN_ffffff80085403c0(param_1,*(uint *)(param_1 + 0x660) - *param_4,0);
  }
  iVar12 = *(int *)(param_1 + 0x658);
  iVar7 = *(int *)(param_1 + 0x65c);
  uVar16 = *(uint *)(param_1 + 0x5c0);
  uVar19 = iVar7 + iVar12;
  if (uVar16 < uVar19) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008541e88);
    (*pcVar6)();
  }
LAB_ffffff8008541a3c:
  if (iVar7 < 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800854200c);
    (*pcVar6)();
  }
  if (iVar12 < 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008542028);
    (*pcVar6)();
  }
  if (*(int *)(param_1 + 0x5c4) < 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008542030);
    (*pcVar6)();
  }
  if ((int)((*(int *)(param_1 + 0x5c4) - uVar19) + uVar16) < 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008542014);
    (*pcVar6)();
  }
  return param_4[8];
  while (-1 < (int)(uVar19 - *(int *)((long)plVar10 + 0x2c))) {
LAB_ffffff80085420a0:
    uVar17 = uVar17 + *(ushort *)(plVar10 + 6);
    param_4[1] = uVar17;
    plVar10 = (long *)*plVar10;
    if ((plVar1 == plVar10) || (*(long **)(param_1 + 0x248) == plVar10)) break;
  }
  iVar25 = *piVar24;
LAB_ffffff80085420c0:
  plVar10 = (long *)FUN_ffffff80085413d8(plVar10,param_1,puVar9,param_4,uVar19,iVar25,0);
LAB_ffffff8008541c3c:
  iVar25 = piVar24[1];
  if ((int)(iVar25 - uVar16) < 0) {
    if ((puVar9 != (uint *)0x0) && (uVar17 = *puVar9, (int)(uVar17 - iVar25) < 0)) {
      if ((plVar10 != plVar1) &&
         ((plVar10 != *(long **)(param_1 + 0x248) &&
          (-1 < (int)(uVar17 - *(int *)((long)plVar10 + 0x2c)))))) {
        uVar20 = param_4[1];
        do {
          uVar20 = uVar20 + *(ushort *)(plVar10 + 6);
          param_4[1] = uVar20;
          plVar10 = (long *)*plVar10;
          if ((plVar1 == plVar10) || (*(long **)(param_1 + 0x248) == plVar10)) break;
        } while (-1 < (int)(uVar17 - *(int *)((long)plVar10 + 0x2c)));
        uVar17 = *puVar9;
      }
      plVar10 = (long *)FUN_ffffff80085413d8(plVar10,param_1,0,param_4,uVar17,puVar9[1],1);
      iVar25 = piVar24[1];
    }
    if (*(int *)(param_1 + 0x65c) == 0) {
      if (*(int *)(param_1 + 0x500) == iVar25) {
        plVar22 = *(long **)(param_1 + 0x6d0);
        if (plVar22 == (long *)0x0) goto LAB_ffffff8008541ddc;
LAB_ffffff8008542108:
        piVar24 = piVar24 + 2;
        param_4[1] = *(uint *)(param_1 + 0x660);
LAB_ffffff8008541dac:
        plVar10 = (long *)FUN_ffffff80085413d8(plVar22,param_1,puVar9,param_4,uVar19,uVar16,bVar2);
        goto LAB_ffffff8008541dcc;
      }
    }
    else {
      plVar22 = *(long **)(param_1 + 0x6d0);
      if (plVar22 == (long *)0x0) {
        if (*(int *)(param_1 + 0x4ec) == iVar25) goto LAB_ffffff8008541ddc;
      }
      else if ((int)plVar22[5] == iVar25) goto LAB_ffffff8008542108;
    }
    if (((plVar1 != plVar10) && (plVar10 != *(long **)(param_1 + 0x248))) &&
       (-1 < iVar25 - *(int *)((long)plVar10 + 0x2c))) {
      uVar19 = param_4[1];
      do {
        uVar19 = uVar19 + *(ushort *)(plVar10 + 6);
        param_4[1] = uVar19;
        plVar10 = (long *)*plVar10;
        if ((plVar1 == plVar10) || ((long *)*(long *)(param_1 + 0x248) == plVar10)) break;
      } while (-1 < iVar25 - *(int *)((long)plVar10 + 0x2c));
    }
    piVar24 = piVar24 + 2;
  }
  else {
LAB_ffffff8008541dcc:
    iVar12 = iVar12 + 1;
  }
  if (local_24 <= iVar12) goto LAB_ffffff8008541ddc;
  goto LAB_ffffff8008541bc8;
LAB_ffffff8008541ddc:
  iVar12 = 0;
  if (local_30 != 0) {
LAB_ffffff8008541de8:
    puVar15 = (undefined4 *)(param_1 + 0x6b0);
    uVar11 = 0;
    do {
      iVar12 = (int)uVar11 + 1;
      uVar11 = uVar11 + 1;
      *puVar15 = 0;
      puVar15[1] = 0;
      puVar15 = puVar15 + 2;
    } while (uVar11 < local_30);
    if (local_24 == 0) goto LAB_ffffff8008541e3c;
  }
  lVar23 = 0;
  do {
    iVar7 = (int)lVar23;
    lVar8 = lVar23 * 2;
    lVar23 = lVar23 + 1;
    *(undefined8 *)(param_1 + (long)(iVar12 + iVar7) * 8 + 0x6b0) =
         *(undefined8 *)(local_20 + lVar8);
  } while ((int)lVar23 < local_24);
  goto LAB_ffffff8008541e3c;
}

