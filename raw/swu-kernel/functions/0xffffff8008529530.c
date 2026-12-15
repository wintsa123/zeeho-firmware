// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008529530
// address: 0xffffff8008529530
// body: available
// range: 0xffffff8008529530-0xffffff800852975b inclusive
// range: 0xffffff8008529760-0xffffff800852980b inclusive
// range: 0xffffff8008529810-0xffffff8008529a03 inclusive
// range: 0xffffff8008529a08-0xffffff8008529a3b inclusive
// range: 0xffffff8008529a40-0xffffff8008529a7b inclusive
// range: 0xffffff8008529a80-0xffffff8008529b3b inclusive
// range: 0xffffff8008529b40-0xffffff8008529b53 inclusive
// range: 0xffffff8008529b58-0xffffff8008529b73 inclusive
// range: 0xffffff8008529b78-0xffffff8008529bbf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008529530(long param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  long lVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  byte bVar11;
  long *plVar12;
  char cVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  byte local_20 [2];
  char local_1e;
  undefined4 local_1c;
  long local_18;
  long local_10;
  
  FUN_ffffff8008014090();
  local_1c = 0;
  bVar4 = *(byte *)(param_2 + 3);
  iVar2 = *param_2;
  bVar11 = bVar4 & 1;
  if ((bVar4 & 1) != 0) {
    bVar11 = 0xfd;
  }
  param_2[1] = 1;
  *(byte *)(param_2 + 3) = bVar4 & 0x1c;
  *(byte *)((long)param_2 + 0xd) = bVar11;
  local_18 = 0;
  local_10 = 0;
  FUN_ffffff8008086b80();
  uVar7 = param_2[10];
  if (uVar7 == 0) {
LAB_ffffff800852959c:
    if (*param_2 == 0) {
      iVar8 = param_2[0xb];
      lVar14 = 0;
      goto LAB_ffffff80085295ac;
    }
LAB_ffffff8008529810:
    lVar14 = FUN_ffffff80084d8d68(param_1);
    if (lVar14 == 0) {
      lVar9 = -0x13;
      goto LAB_ffffff8008529774;
    }
    lVar9 = -0x65;
    if (((*(uint *)(lVar14 + 0x230) & 1) == 0) || (*(long *)(lVar14 + 0x2e0) == 0))
    goto LAB_ffffff8008529774;
    uVar3 = param_2[0xb];
    if (((uVar3 & 0xffffff) == 0xe0 || uVar3 == 0xffffffff) ||
       (*(char *)((long)param_2 + 0xe) == '\x02')) {
      if (param_2[10] == 0) {
        uVar7 = 0;
        iVar8 = FUN_ffffff8008566918(lVar14,0,0xfd);
        param_2[10] = iVar8;
        cVar13 = local_1e;
      }
      else {
        uVar7 = 0;
        cVar13 = local_1e;
      }
      goto LAB_ffffff80085295e8;
    }
    uVar7 = param_2[10];
    if (uVar7 == 0) {
      if ((uVar3 & 0xf0) == 0xe0) {
        iVar8 = FUN_ffffff8008566918(lVar14,0,*(undefined1 *)((long)param_2 + 0xd));
        param_2[10] = iVar8;
        iVar8 = param_2[0xb];
      }
      else {
        if (uVar3 != 0) goto LAB_ffffff800852979c;
        iVar8 = FUN_ffffff8008566918(lVar14,0,0xfe);
        param_2[10] = iVar8;
        iVar8 = param_2[0xb];
      }
LAB_ffffff80085295ac:
      if (iVar8 == 0) {
        param_2[0xb] = param_2[10];
        if (param_2[10] == 0) {
          param_2[10] = 0x100007f;
          param_2[0xb] = 0x100007f;
        }
        goto LAB_ffffff80085295c8;
      }
    }
    else if (uVar3 == 0) goto LAB_ffffff8008529754;
LAB_ffffff800852979c:
    if (*(char *)(param_1 + 0x2c0) == '\0') {
      FUN_ffffff8008086b80();
      local_1c = 0;
      if (*(long *)(param_1 + 0x2c8) == 0) {
        lVar9 = *(long *)(param_1 + 0x2d0);
        if (lVar9 != 0) {
LAB_ffffff8008529a8c:
          iVar8 = FUN_ffffff8008576a40(lVar9,param_2,local_20,1);
          goto LAB_ffffff8008529aa0;
        }
        iVar8 = -0x65;
      }
      else {
        iVar8 = FUN_ffffff8008576a40(*(long *)(param_1 + 0x2c8),param_2,local_20,1);
        if (iVar8 != 0) {
          lVar9 = *(long *)(param_1 + 0x2d0);
          if (lVar9 != 0) goto LAB_ffffff8008529a8c;
LAB_ffffff8008529aa0:
          if (iVar8 == -0xb) {
            iVar8 = -0x65;
          }
        }
      }
      FUN_ffffff8008086d88();
    }
    else {
      iVar8 = FUN_ffffff8008580f80(param_1,param_2,local_20,1);
    }
    if (iVar8 == 0) {
      if (local_1e == '\x02') {
        if (param_2[10] == 0) {
          iVar8 = *(int *)(local_18 + 0x38);
          if (iVar8 == 0) {
            iVar8 = param_2[0xb];
          }
          param_2[10] = iVar8;
        }
        lVar14 = *(long *)(param_1 + 0x160);
        uVar7 = 0x80000000;
        *param_2 = *(int *)(lVar14 + 0x128);
        cVar13 = '\x02';
      }
      else {
        uVar7 = 0;
        FUN_ffffff8008575f80(param_1,local_20,param_2,param_3);
        lVar14 = *(long *)(local_18 + 0x68);
        *param_2 = *(int *)(lVar14 + 0x128);
        cVar13 = local_1e;
      }
    }
    else {
      lVar9 = (long)iVar8;
      local_18 = 0;
      local_10 = 0;
      if (*param_2 == 0) goto LAB_ffffff8008529774;
      if (param_2[10] == 0) {
        iVar8 = FUN_ffffff8008566918(lVar14,0,0xfd);
        param_2[10] = iVar8;
      }
      uVar7 = 0;
      local_1e = '\x01';
      cVar13 = '\x01';
    }
LAB_ffffff80085295e8:
    lVar15 = local_18;
    plVar12 = *(long **)(lVar14 + 0x2e0);
    if (plVar12 != (long *)0x0) {
      if (((*(int *)(*(long *)(*(long *)(*plVar12 + 0x498) + 0x2a8) + 0x6c) != 0) ||
          (*(int *)((long)plVar12 + 300) != 0)) || (uVar3 = param_2[10], (uVar3 & 0xff) != 0x7f)) {
LAB_ffffff800852961c:
        uVar10 = param_2[0xb];
        if (uVar10 == 0xffffffff) {
LAB_ffffff800852999c:
          cVar13 = '\x03';
        }
        else {
          if ((uVar10 & 0xf0) == 0xe0) {
LAB_ffffff80085299c8:
            uVar3 = param_2[10];
            goto LAB_ffffff80085299cc;
          }
LAB_ffffff8008529634:
          if ((uVar10 & 0xff) == 0) goto LAB_ffffff8008529770;
          if ((*(uint *)(lVar14 + 0x230) & 8) != 0) {
            uVar7 = 0x80000000;
          }
          if (cVar13 != '\x03') {
            if (cVar13 == '\x05') goto LAB_ffffff80085299c8;
            if ((cVar13 != '\x02' || iVar2 == 0) ||
               (cVar13 = '\x02', iVar2 == *(int *)(lVar14 + 0x128))) {
              bVar6 = true;
              goto LAB_ffffff80085298f4;
            }
            goto LAB_ffffff8008529678;
          }
        }
        uVar7 = 0x90000000;
        goto LAB_ffffff8008529678;
      }
      if ((*(uint *)(lVar14 + 0x230) >> 3 & 1) == 0) {
        if ((*(uint *)(lVar14 + 0x234) >> 0x14 & 1) == 0) goto LAB_ffffff8008529770;
        goto LAB_ffffff800852961c;
      }
      uVar10 = param_2[0xb];
      if (uVar10 == 0xffffffff) goto LAB_ffffff800852999c;
      if ((uVar10 & 0xf0) != 0xe0) goto LAB_ffffff8008529634;
LAB_ffffff80085299cc:
      iVar8 = FUN_ffffff8008571eb8(plVar12,uVar10,uVar3,*(undefined1 *)((long)param_2 + 0xe));
      bVar6 = iVar8 == 0;
      uVar7 = 0x20000000;
      if (!bVar6) {
        uVar7 = 0xa0000000;
      }
      if (lVar15 == 0) {
        cVar13 = '\x05';
LAB_ffffff8008529678:
        lVar15 = 0;
        bVar11 = 0;
        lVar16 = 0;
      }
      else {
        cVar13 = '\x05';
        if (local_20[0] < 4) goto LAB_ffffff8008529678;
LAB_ffffff80085298f4:
        lVar5 = local_18;
        bVar11 = bVar6 & lVar15 != 0;
        if (bVar11 == 0) {
LAB_ffffff8008529ba0:
          lVar16 = 0;
        }
        else {
          lVar16 = FUN_ffffff80085278c8(local_18 + 0x68,param_2[0xb]);
          if (lVar16 == 0) {
LAB_ffffff8008529af0:
            if (((*(byte *)((long)param_2 + 0xf) >> 1 & 1) != 0) &&
               ((*(int *)(lVar5 + 0x94) == 0 || (*(char *)(lVar5 + 0x8c) != -3)))) {
              bVar11 = 0;
              goto LAB_ffffff8008529ba0;
            }
            lVar9 = tpidr_el1;
            lVar16 = 0;
            lVar9 = *(long *)(*(long *)(lVar5 + 0xa0) + lVar9);
            if (lVar9 != 0) goto LAB_ffffff8008529950;
          }
          else {
            lVar9 = *(long *)(lVar16 + 0x30);
            if (lVar9 != 0) {
              if ((*(long *)(lVar9 + 0x30) != 0) &&
                 (*(long *)(lVar9 + 0x30) - DAT_ffffff80089b6a80 < 0)) {
                FUN_ffffff8008528710(lVar5 + 0xb0,param_2[0xb]);
                goto LAB_ffffff8008529af0;
              }
LAB_ffffff8008529950:
              if ((*(short *)(lVar9 + 0x66) == -1) &&
                 (*(int *)(lVar9 + 0xa0) ==
                  *(int *)(*(long *)(*(long *)(lVar9 + 0x18) + 0x498) + 0x668))) {
                piVar1 = (int *)(lVar9 + 0x80);
                Hint_Prefetch(piVar1,2,0,1);
                do {
                  cVar13 = '\x01';
                  bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar6) {
                    *piVar1 = *piVar1 + 1;
                    cVar13 = ExclusiveMonitorsStatus();
                  }
                } while (cVar13 != '\0');
                goto LAB_ffffff8008529774;
              }
            }
          }
        }
      }
      lVar9 = FUN_ffffff8008527ec0
                        (lVar14,uVar7,cVar13,*(int *)((long)plVar12 + 0x104) != 0,
                         (int)plVar12[0x20] != 0,bVar11);
      if (lVar9 == 0) {
        lVar9 = -0x69;
      }
      else {
        *(int *)(lVar9 + 0xac) = iVar2;
        if (local_10 != 0) {
          *(undefined4 *)(lVar9 + 0xb8) = *(undefined4 *)(local_10 + 0x10);
        }
        lVar5 = tpidr_el1;
        *(int *)(&DAT_ffffff8008982e90 + lVar5) = *(int *)(&DAT_ffffff8008982e90 + lVar5) + 1;
        if ((((uVar7 & 0x30000000) != 0) && ((int)uVar7 < 0)) &&
           ((*(uint *)(lVar14 + 0x230) >> 3 & 1) == 0)) {
          *(code **)(lVar9 + 0x58) = FUN_ffffff80085327c8;
          lVar14 = tpidr_el1;
          *(int *)(&DAT_ffffff8008982e94 + lVar14) = *(int *)(&DAT_ffffff8008982e94 + lVar14) + 1;
        }
        FUN_ffffff8008528a30(lVar9,param_2[0xb],&local_18,lVar16,lVar15);
      }
      goto LAB_ffffff8008529774;
    }
  }
  else if (((uVar7 & 0xf0) != 0xe0 && uVar7 != 0xffffffff) && ((uVar7 & 0xff) != 0)) {
    if (*param_2 == 0) {
      uVar3 = param_2[0xb];
      if ((uVar3 & 0xf0) != 0xe0 && uVar3 != 0xffffffff) {
        if ((*(byte *)((long)param_2 + 0xf) & 1) == 0) goto LAB_ffffff80085299b0;
        lVar14 = 0;
        if (uVar3 != 0) goto LAB_ffffff800852979c;
LAB_ffffff8008529754:
        param_2[0xb] = uVar7;
LAB_ffffff80085295c8:
        lVar14 = *(long *)(param_1 + 0x160);
        uVar7 = 0x80000000;
        local_1e = '\x02';
        *param_2 = 1;
        cVar13 = '\x02';
        goto LAB_ffffff80085295e8;
      }
      lVar14 = FUN_ffffff80085667a8(param_1,uVar7,0);
      if (lVar14 != 0) {
        uVar7 = 0;
        *param_2 = *(int *)(lVar14 + 0x128);
        cVar13 = local_1e;
        goto LAB_ffffff80085295e8;
      }
    }
    else {
      if ((*(byte *)((long)param_2 + 0xf) & 1) != 0) goto LAB_ffffff8008529810;
LAB_ffffff80085299b0:
      lVar14 = FUN_ffffff80085667a8(param_1,uVar7,0);
      if (lVar14 != 0) goto LAB_ffffff800852959c;
    }
  }
LAB_ffffff8008529770:
  lVar9 = -0x16;
LAB_ffffff8008529774:
  FUN_ffffff8008086d88();
  return lVar9;
}

