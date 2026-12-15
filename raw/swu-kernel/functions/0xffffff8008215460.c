// 功能：功能未能确认；根据 uVar6 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008215460
// address: 0xffffff8008215460
// body: available
// range: 0xffffff8008215460-0xffffff80082154cb inclusive
// range: 0xffffff80082154e0-0xffffff8008215553 inclusive
// range: 0xffffff8008215558-0xffffff80082155d3 inclusive
// range: 0xffffff80082155d8-0xffffff80082155e3 inclusive
// range: 0xffffff80082155e8-0xffffff80082156b3 inclusive
// range: 0xffffff80082156b8-0xffffff800821578f inclusive
// range: 0xffffff800821579c-0xffffff80082157eb inclusive
// range: 0xffffff80082157f0-0xffffff8008215a5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008215460(long param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  int *piVar11;
  long *plVar12;
  char *pcVar13;
  undefined2 uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  long *plVar18;
  uint uVar19;
  int iVar20;
  ulong uVar21;
  
  FUN_ffffff8008014090();
  uVar19 = param_2[2];
  iVar7 = param_2[3];
  if ((uVar19 & 0xf) == 0) {
    if (param_3 != 0) {
switchD_ffffff800821578c_caseD_0:
      plVar18 = (long *)(param_1 + 0xd30);
      uVar6 = 0;
      goto LAB_ffffff80082157a8;
    }
  }
  else {
    uVar6 = FUN_ffffff80082152d8(param_1,param_2);
    uVar19 = param_2[2];
    if (uVar6 != (uVar19 & 0xf)) {
      uVar21 = 0xffffffea;
      FUN_ffffff80082239b8
                (param_1,s_bad_LEB_category__d_expected__d_ffffff800879f3a0,uVar19 & 0xf,uVar6);
      goto LAB_ffffff8008215694;
    }
    if (param_3 == 0) goto LAB_ffffff80082154a4;
    switch(uVar6) {
    case 0:
      goto switchD_ffffff800821578c_caseD_0;
    default:
      goto switchD_ffffff800821578c_caseD_1;
    case 4:
      plVar18 = (long *)(param_1 + 0xd40);
      break;
    case 5:
      plVar18 = (long *)(param_1 + 0xd50);
      break;
    case 6:
      plVar18 = (long *)(param_1 + 0xd60);
    }
LAB_ffffff80082157a8:
    if (plVar18 != (long *)0x0) {
      plVar12 = (long *)*plVar18;
      while( true ) {
        if (plVar18 == plVar12) {
          FUN_ffffff80082239b8(param_1,s_bad_LPT_list__category__d__ffffff800879f4d8,uVar6);
          return 0xffffffea;
        }
        if ((long *)param_2 == plVar12 + -2) break;
        plVar12 = (long *)*plVar12;
      }
switchD_ffffff800821578c_caseD_1:
      if (uVar6 - 1 < 3 && param_3 != 0) {
        lVar8 = *(long *)(param_1 + (long)(int)(uVar6 - 1) * 0x10 + 0xcf0);
        if (param_2[4] == -1) {
          piVar11 = *(int **)(lVar8 + -8);
LAB_ffffff8008215714:
          if (param_2 == piVar11) goto LAB_ffffff80082154a4;
        }
        else {
          piVar11 = *(int **)(lVar8 + (long)param_2[4] * 8);
          if (iVar7 == piVar11[3]) goto LAB_ffffff8008215714;
        }
        uVar21 = 0xffffffea;
        FUN_ffffff80082239b8(param_1,s_bad_LPT_heap__category__d__ffffff800879f3c0,uVar6);
        goto LAB_ffffff8008215694;
      }
    }
  }
LAB_ffffff80082154a4:
  iVar20 = *(int *)(param_1 + 0x984);
  iVar5 = *param_2;
  if (iVar5 == iVar20) {
    uVar6 = 0;
    *param_4 = *param_4 + 1;
    *(long *)(param_4 + 4) = *(long *)(param_4 + 4) + (long)*(int *)(param_1 + 0x984);
LAB_ffffff8008215874:
    iVar7 = FUN_ffffff80082153d0(param_1,*(undefined4 *)(param_1 + 0x984));
    *(long *)(param_4 + 0xc) = *(long *)(param_4 + 0xc) + (long)iVar7;
    return (ulong)uVar6;
  }
  if ((iVar20 == iVar5 + param_2[1]) && (uVar6 = uVar19 & 0x20, (uVar19 >> 5 & 1) == 0)) {
    *(long *)(param_4 + 4) = *(long *)(param_4 + 4) + (long)iVar5;
    *(long *)(param_4 + 6) = *(long *)(param_4 + 6) + (long)param_2[1];
    goto LAB_ffffff8008215874;
  }
  uVar2 = 0xe8000000000713;
  if ((_DAT_ffffff8008a9f4a8 & 0x10000) != 0) {
    uVar2 = 0xe8000000000f13;
  }
  lVar8 = FUN_ffffff8008141328((long)iVar20,0x2400040,uVar2);
  if (lVar8 == 0) {
    uVar21 = 0xfffffff4;
    goto LAB_ffffff8008215694;
  }
  uVar9 = FUN_ffffff8008207630(param_1,iVar7,0,lVar8,0);
  if (uVar9 < 0xfffffffffffff001) {
    iVar20 = 0;
    uVar19 = 0xffffffff;
    for (plVar18 = *(long **)(uVar9 + 8); plVar18 != (long *)(uVar9 + 8); plVar18 = (long *)*plVar18
        ) {
      iVar5 = *(int *)(plVar18 + 4);
      if (uVar19 == 0xffffffff) {
        uVar19 = (uint)(iVar5 == 9);
      }
      if (uVar19 == 0) {
        uVar14 = 0;
        if (iVar5 == 9) goto LAB_ffffff800821555c;
      }
      else {
        if (iVar5 != 9) {
          FUN_ffffff80082239b8
                    (param_1,s_indexing_node_in_data_LEB__d__d_ffffff800879f3e0,iVar7,
                     *(undefined4 *)((long)plVar18 + 0x24));
          goto LAB_ffffff8008215680;
        }
LAB_ffffff800821555c:
        lVar10 = plVar18[6];
        *(undefined4 *)(plVar18 + 2) = *(undefined4 *)(lVar10 + 0x28);
        *(undefined4 *)((long)plVar18 + 0x14) = *(undefined4 *)(lVar10 + 0x2c);
        uVar14 = *(undefined2 *)(lVar10 + 0x1a);
      }
      iVar5 = FUN_ffffff8008206428
                        (param_1,plVar18 + 2,uVar14,iVar7,*(undefined4 *)((long)plVar18 + 0x24),
                         uVar19);
      if (iVar5 != 0) {
        if (iVar5 < 0) goto LAB_ffffff8008215680;
        iVar20 = iVar20 + (*(int *)(plVar18 + 5) + 7U & 0xfffffff8);
      }
    }
    iVar5 = *(int *)(param_1 + 0x984);
    iVar20 = *(int *)(uVar9 + 0x18) - iVar20;
    iVar16 = iVar5 - *(int *)(uVar9 + 0x18);
    if ((iVar16 < 0 || iVar5 < iVar16) || (iVar20 < 0 || iVar5 < iVar20)) {
      FUN_ffffff80082239b8(param_1,s_bad_calculated_accounting_for_LE_ffffff800879f400,iVar7);
    }
    else {
      iVar3 = *param_2;
      iVar4 = param_2[1];
      iVar1 = iVar3 + iVar4;
      if (iVar5 == iVar1) {
        iVar15 = iVar16 + iVar20;
        if (iVar5 != iVar15) {
          if (uVar19 != 0) goto LAB_ffffff8008215638;
          goto LAB_ffffff80082158d8;
        }
        uVar6 = param_2[2];
        if (uVar19 == 0) {
          if (iVar5 != iVar16) goto LAB_ffffff80082159e0;
        }
        else if ((uVar6 >> 5 & 1) != 0) {
LAB_ffffff80082159e0:
          if (iVar5 != iVar3) {
            if (uVar19 != 0) goto LAB_ffffff8008215998;
            goto LAB_ffffff8008215640;
          }
        }
LAB_ffffff80082158fc:
        if ((uVar6 >> 5 & 1) == 0) {
          if (iVar5 == iVar3) {
LAB_ffffff8008215a1c:
            uVar19 = 0;
LAB_ffffff8008215a20:
            *param_4 = *param_4 + 1;
            if (uVar19 != 0) goto LAB_ffffff8008215a08;
            uVar6 = param_2[2];
          }
LAB_ffffff8008215908:
          if ((uVar6 >> 5 & 1) == 0) {
            *(long *)(param_4 + 8) =
                 *(long *)(param_4 + 8) + (long)((*(int *)(param_1 + 0x984) - iVar3) - iVar4);
          }
          *(long *)(param_4 + 4) = *(long *)(param_4 + 4) + (long)iVar3;
          *(long *)(param_4 + 6) = *(long *)(param_4 + 6) + (long)iVar4;
          if (((uint)param_2[2] >> 5 & 1) == 0) {
            if (iVar1 < *(int *)(param_1 + 0xa68)) {
              *(long *)(param_4 + 10) = *(long *)(param_4 + 10) + (long)iVar1;
            }
            else {
              iVar7 = FUN_ffffff80082153d0(param_1);
              *(long *)(param_4 + 0xc) = *(long *)(param_4 + 0xc) + (long)iVar7;
            }
          }
          uVar21 = 0;
          FUN_ffffff80082075b0(uVar9);
          FUN_ffffff8008140e08(lVar8);
          goto LAB_ffffff8008215694;
        }
        pcVar13 = s_data_node_with_indexing_flag_ffffff800879f460;
LAB_ffffff80082159bc:
        FUN_ffffff80082239b8(param_1,pcVar13,iVar15);
        iVar15 = *param_2;
        iVar17 = param_2[1];
        uVar6 = param_2[2];
        iVar20 = iVar4;
        iVar16 = iVar3;
      }
      else {
        if (uVar19 != 0) {
          if (iVar1 != iVar16 + iVar20) {
LAB_ffffff8008215638:
            uVar6 = param_2[2];
            goto LAB_ffffff8008215640;
          }
          uVar6 = param_2[2];
LAB_ffffff8008215998:
          iVar15 = *(int *)(param_1 + 0x45c);
          if (iVar7 == iVar15) goto LAB_ffffff8008215640;
LAB_ffffff80082159a4:
          if ((uVar6 >> 5 & 1) == 0) {
            if (iVar5 == iVar3) goto LAB_ffffff8008215a1c;
            pcVar13 = s_indexing_node_without_indexing_f_ffffff800879f438;
            goto LAB_ffffff80082159bc;
          }
          if (iVar5 == iVar3) goto LAB_ffffff8008215a20;
LAB_ffffff8008215a08:
          param_4[2] = param_4[2] + 1;
          uVar6 = param_2[2];
          goto LAB_ffffff8008215908;
        }
LAB_ffffff80082158d8:
        uVar6 = param_2[2];
        uVar19 = 0;
LAB_ffffff8008215640:
        iVar17 = iVar4;
        iVar15 = iVar3;
        if (iVar16 == iVar3) {
          if (iVar20 == iVar4) {
            if (uVar19 == 0) goto LAB_ffffff80082158fc;
            goto LAB_ffffff80082159a4;
          }
        }
        else {
        }
      }
      FUN_ffffff80082239b8
                (param_1,s_bad_accounting_of_LEB__d__free___ffffff800879f480,iVar7,iVar15,iVar17,
                 uVar6,iVar16,iVar20);
      FUN_ffffff8008221470(param_1,iVar7);
    }
LAB_ffffff8008215680:
    FUN_ffffff80082075b0(uVar9);
    uVar21 = 0xffffffea;
  }
  else {
    uVar21 = uVar9;
    if ((int)uVar9 == -0x75) {
      FUN_ffffff80082210b0(param_1);
      FUN_ffffff8008220b68(param_1,param_1 + 0xa00);
    }
  }
  FUN_ffffff8008140e08(lVar8);
LAB_ffffff8008215694:
  return uVar21 & 0xffffffff;
}

