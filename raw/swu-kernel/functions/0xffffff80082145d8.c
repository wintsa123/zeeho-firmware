// 功能：功能未能确认；根据 uVar6 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80082145d8
// address: 0xffffff80082145d8
// body: available
// range: 0xffffff80082145d8-0xffffff800821468b inclusive
// range: 0xffffff8008214690-0xffffff80082147a3 inclusive
// range: 0xffffff80082147a8-0xffffff80082147eb inclusive
// range: 0xffffff80082147f0-0xffffff8008214903 inclusive
// range: 0xffffff8008214908-0xffffff80082149d3 inclusive
// range: 0xffffff80082149d8-0xffffff80082149f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80082145d8(long param_1,undefined8 *param_2,int param_3,uint param_4)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  int iVar9;
  undefined4 uVar10;
  long *plVar11;
  undefined8 *puVar12;
  int iVar13;
  undefined8 *puVar14;
  
  FUN_ffffff8008014090();
  if ((((DAT_ffffff8008abc780 >> 3 & 1) == 0) &&
      ((*(byte *)(*(long *)(param_1 + 0xe28) + 0xf4) >> 3 & 1) == 0)) ||
     (param_2 == (undefined8 *)0x0)) {
LAB_ffffff8008214788:
    lVar2 = 0;
switchD_ffffff80082147fc_caseD_a:
    return lVar2;
  }
  iVar13 = 0;
  if (param_3 < 0) goto LAB_ffffff80082146c0;
LAB_ffffff800821463c:
  puVar12 = (undefined8 *)*param_2;
  puVar14 = param_2;
  if (*(int *)((long)param_2 + 0x1c) == 0) goto LAB_ffffff8008214700;
  iVar9 = param_3 + -1;
  if (param_3 == 0) {
    uVar6 = *(uint *)(param_2 + 4);
    uVar7 = 1;
    if (uVar6 == 1) goto LAB_ffffff8008214680;
  }
  else {
    while( true ) {
      uVar7 = 1;
      iVar4 = iVar9;
      uVar6 = param_4;
      do {
        iVar4 = iVar4 + -1;
        uVar1 = uVar6 & 3;
        uVar6 = (int)uVar6 >> 2;
        uVar7 = uVar1 | uVar7 << 2;
      } while (iVar4 != -1);
      uVar6 = *(uint *)(param_2 + 4);
      puVar14 = param_2;
      if (uVar6 != uVar7) break;
LAB_ffffff8008214680:
      param_2 = puVar12;
      if (iVar13 < 4) {
        do {
          param_2 = (undefined8 *)puVar14[(long)iVar13 * 2 + 6];
          if (param_2 != (undefined8 *)0x0) {
            iVar9 = param_3 + 1;
            param_4 = iVar13 + param_4 * 4;
            iVar13 = 0;
            goto LAB_ffffff80082146b8;
          }
          iVar13 = iVar13 + 1;
          param_2 = puVar12;
        } while (iVar13 != 4);
      }
LAB_ffffff8008214774:
      param_4 = (int)param_4 >> 2;
      iVar13 = *(int *)(puVar14 + 3) + 1;
      if (param_2 == (undefined8 *)0x0) goto LAB_ffffff8008214788;
LAB_ffffff80082146b8:
      param_3 = iVar9;
      if (-1 < iVar9) goto LAB_ffffff800821463c;
LAB_ffffff80082146c0:
      lVar2 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_dbg_check_lpt_nodes_ffffff80086b9de0,0x8b8,
                 *(undefined4 *)(lVar2 + 0x408));
      FUN_ffffff8008271810();
      puVar12 = (undefined8 *)*param_2;
      puVar14 = param_2;
      if (*(int *)((long)param_2 + 0x1c) == 0) {
LAB_ffffff8008214700:
        if (*(uint *)(puVar14 + 4) != param_4) {
          FUN_ffffff80082239b8
                    (param_1,s_pnode_num__d_expected__d_parent_n_ffffff800879f2a8,
                     *(uint *)(puVar14 + 4),param_4,*(undefined4 *)(puVar12 + 4),
                     *(undefined4 *)(puVar14 + 3));
          return 0xffffffea;
        }
        piVar5 = (int *)(puVar14 + 5);
        iVar9 = *(int *)(param_1 + 0x948) + param_4 * 4;
        iVar13 = 0;
LAB_ffffff8008214738:
        if (iVar9 < *(int *)(param_1 + 0x994)) {
          if (iVar9 != piVar5[3]) {
            FUN_ffffff80082239b8
                      (param_1,s_bad_LEB_number__d_expected__d_ffffff800879f2d8,piVar5[3],iVar9);
            return 0xffffffea;
          }
          uVar7 = piVar5[2];
          uVar6 = uVar7 & 0xf;
          uVar8 = (ulong)uVar6;
          if ((uVar7 >> 4 & 1) == 0) {
            if ((uVar7 >> 5 & 1) == 0) goto LAB_ffffff8008214868;
            if (((uVar6 != 2) && (uVar6 != 6)) && (uVar6 != 0)) {
              FUN_ffffff80082239b8(param_1,s_LEB__d_index_but_cat__d_ffffff800879f318);
              return 0xffffffea;
            }
LAB_ffffff80082147f0:
            lVar2 = (long)(char)(&switchD_ffffff80082147fc::switchdataD_ffffff80086b9d18)[uVar8] * 4
                    + -0x7ff7deb800;
            switch(uVar6) {
            case 0:
              plVar11 = (long *)(param_1 + 0xd30);
LAB_ffffff800821489c:
              plVar3 = (long *)*plVar11;
              break;
            case 1:
            case 2:
            case 3:
              switch(uVar8) {
              case 0:
              case 4:
              case 5:
              case 6:
                plVar11 = (long *)0x0;
                goto LAB_ffffff800821489c;
              case 1:
              case 2:
              case 3:
                goto switchD_ffffff80082149a0_caseD_1;
              default:
                goto switchD_ffffff80082149a0_default;
              }
            case 4:
              plVar11 = (long *)(param_1 + 0xd40);
              goto LAB_ffffff800821489c;
            case 5:
              plVar11 = (long *)(param_1 + 0xd50);
              goto LAB_ffffff800821489c;
            case 6:
              plVar11 = (long *)(param_1 + 0xd60);
              goto LAB_ffffff800821489c;
            default:
LAB_ffffff8008214868:
              switch(uVar8) {
              case 0:
              case 1:
              case 3:
              case 4:
              case 5:
                goto switchD_ffffff8008214874_caseD_0;
              default:
                FUN_ffffff80082239b8(param_1,s_LEB__d_not_index_but_cat__d_ffffff800879f330);
                return 0xffffffea;
              }
            case 10:
              goto switchD_ffffff80082147fc_caseD_a;
            }
            do {
              if (plVar11 == plVar3) {
switchD_ffffff80082149a0_default:
                FUN_ffffff80082239b8(param_1,s_LEB__d_cat__d_not_found_in_cat_h_ffffff800879f370);
                return 0xffffffea;
              }
              if (plVar3 + -2 == (long *)piVar5) goto LAB_ffffff80082148c8;
              plVar3 = (long *)*plVar3;
            } while( true );
          }
          if (uVar6 != 0) {
            FUN_ffffff80082239b8(param_1,s_LEB__d_taken_but_not_uncat__d_ffffff800879f2f8);
            return 0xffffffea;
          }
        }
        goto LAB_ffffff800821475c;
      }
      iVar9 = param_3 + -1;
    }
  }
  if (puVar12 == (undefined8 *)0x0) {
    uVar10 = 0;
  }
  else {
    uVar10 = *(undefined4 *)(puVar12 + 4);
  }
  FUN_ffffff80082239b8
            (param_1,s_nnode_num__d_expected__d_parent_n_ffffff800879f278,uVar6,uVar7,uVar10,
             *(undefined4 *)(param_2 + 3));
  return 0xffffffea;
switchD_ffffff8008214874_caseD_0:
  if (6 < uVar6) goto switchD_ffffff80082149a0_default;
  goto LAB_ffffff80082147f0;
switchD_ffffff80082149a0_caseD_1:
  lVar2 = param_1 + (long)(int)uVar6 * 0x10;
  if ((*(int *)(lVar2 + 0xce8) <= piVar5[4]) ||
     (*(int **)(*(long *)(lVar2 + 0xce0) + (long)piVar5[4] * 8) != piVar5))
  goto switchD_ffffff80082149a0_default;
LAB_ffffff80082148c8:
  if (uVar6 == 4) {
    if (*piVar5 != *(int *)(param_1 + 0x984)) {
      FUN_ffffff80082239b8(param_1,s_LEB__d_cat__d_free__d_dirty__d_ffffff800879f350);
      return 0xffffffea;
    }
  }
  else if (((3 < uVar6) && (uVar6 < 7)) && (*piVar5 + piVar5[1] != *(int *)(param_1 + 0x984))) {
    FUN_ffffff80082239b8(param_1,s_LEB__d_cat__d_free__d_dirty__d_ffffff800879f350);
    return 0xffffffea;
  }
LAB_ffffff800821475c:
  iVar13 = iVar13 + 1;
  iVar9 = iVar9 + 1;
  piVar5 = piVar5 + 8;
  if (iVar13 == 4) goto code_r0xffffff8008214770;
  goto LAB_ffffff8008214738;
code_r0xffffff8008214770:
  iVar9 = param_3 + -1;
  param_2 = puVar12;
  goto LAB_ffffff8008214774;
}

