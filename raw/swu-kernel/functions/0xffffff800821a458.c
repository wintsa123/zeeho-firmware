// 功能：功能未能确认；根据 uVar7 分派处理分支。
// rea decompile_all
// name: FUN_ffffff800821a458
// address: 0xffffff800821a458
// body: available
// range: 0xffffff800821a458-0xffffff800821a4bb inclusive
// range: 0xffffff800821a4c0-0xffffff800821a6a3 inclusive
// range: 0xffffff800821a6a8-0xffffff800821a753 inclusive
// range: 0xffffff800821a758-0xffffff800821a7ab inclusive
// range: 0xffffff800821a7b0-0xffffff800821a943 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800821a458(long param_1)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  long *plVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  int iVar14;
  uint local_4;
  
  lVar1 = param_1 + 0xc80;
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(lVar1);
  iVar10 = *(int *)(param_1 + 0x92c);
  if (iVar10 < 1) {
    uVar13 = 0xffffffe4;
    FUN_ffffff8008681908(lVar1);
  }
  else {
    iVar12 = 0;
    iVar14 = -1;
    iVar6 = 0;
    do {
      lVar11 = (long)iVar6 * 0xc;
      if ((*(byte *)(*(long *)(param_1 + 0xd80) + lVar11 + 8) & 1) != 0) {
        lVar2 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_lpt_gc_ffffff80086ba018,0x4ae,
                   *(undefined4 *)(lVar2 + 0x408));
        FUN_ffffff8008271810();
        iVar10 = *(int *)(param_1 + 0x92c);
      }
      iVar8 = iVar6 + *(int *)(param_1 + 0x930);
      if (iVar8 != *(int *)(param_1 + 0xcb0)) {
        iVar4 = *(int *)(*(long *)(param_1 + 0xd80) + lVar11 + 4);
        if (iVar4 + *(int *)(*(long *)(param_1 + 0xd80) + lVar11) != *(int *)(param_1 + 0x984) &&
            iVar12 < iVar4) {
          iVar14 = iVar8;
          iVar12 = iVar4;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar10);
    uVar13 = 0xffffffe4;
    FUN_ffffff8008681908(lVar1);
    if (iVar14 != -1) {
      iVar10 = *(int *)(param_1 + 0x984);
      lVar11 = *(long *)(param_1 + 0xcd8);
      uVar5 = FUN_ffffff80081ffc08(param_1,iVar14,lVar11,0,iVar10,1);
      uVar13 = (ulong)uVar5;
      if (uVar5 == 0) {
        do {
          iVar6 = FUN_ffffff8008219d18(param_1,lVar11,iVar10);
          while (iVar6 == 0) {
            iVar6 = *(int *)(param_1 + 0x974);
            if (iVar6 == 1) {
              return 0;
            }
            iVar12 = *(int *)(param_1 + 0x984) - iVar10;
            iVar12 = (iVar6 + -1 + iVar12 & -iVar6) - iVar12;
            if (iVar12 == 0) {
              return 0;
            }
            iVar10 = iVar10 - iVar12;
            lVar11 = lVar11 + iVar12;
            iVar6 = FUN_ffffff8008219d18(param_1,lVar11,iVar10);
          }
          uVar7 = FUN_ffffff8008219ff8(param_1 + 0xc54,lVar11,&local_4);
          switch(uVar7) {
          case 0:
            iVar12 = *(int *)(param_1 + 0xc60);
            iVar6 = *(int *)(param_1 + 0x984) - iVar10;
            if (iVar12 == 0) goto LAB_ffffff800821a620;
            FUN_ffffff8008681820(lVar1);
switchD_ffffff800821a674_caseD_0:
            plVar9 = (long *)FUN_ffffff8008219e20(param_1,local_4);
            if (plVar9 < (long *)0xfffffffffffff001) {
              lVar2 = *plVar9 + (long)(int)plVar9[3] * 0x10;
              if (((iVar14 == *(int *)(lVar2 + 0x28)) && (*(int *)(lVar2 + 0x2c) == iVar6)) &&
                 (iVar6 = FUN_ffffff800826f530(0,plVar9 + 2), iVar6 == 0)) {
                FUN_ffffff800821a3c8(param_1,plVar9);
              }
              break;
            }
LAB_ffffff800821a740:
            FUN_ffffff8008681908(lVar1);
            if ((int)plVar9 != 0) {
              return (ulong)plVar9 & 0xffffffff;
            }
            goto LAB_ffffff800821a6ec;
          case 1:
            iVar12 = *(int *)(param_1 + 0xc5c);
            iVar6 = *(int *)(param_1 + 0x984) - iVar10;
            if (iVar12 == 0) goto LAB_ffffff800821a620;
            FUN_ffffff8008681820(lVar1);
switchD_ffffff800821a674_caseD_1:
            uVar5 = local_4;
            plVar9 = *(long **)(param_1 + 0xce0);
            if (plVar9 == (long *)0x0) {
              iVar8 = FUN_ffffff80082139e8(param_1,0,0);
              if (iVar8 == 0) {
                plVar9 = *(long **)(param_1 + 0xce0);
                goto LAB_ffffff800821a71c;
              }
              plVar9 = (long *)(long)iVar8;
LAB_ffffff800821a86c:
              if (plVar9 < (long *)0xfffffffffffff001) {
                if (*plVar9 == 0) {
                  if (iVar14 == *(int *)(param_1 + 0xca8)) {
                    iVar8 = *(int *)(param_1 + 0xcac);
                    goto joined_r0xffffff800821a918;
                  }
                }
                else {
                  lVar2 = *plVar9 + (long)(int)plVar9[3] * 0x10;
                  if (iVar14 == *(int *)(lVar2 + 0x28)) {
                    iVar8 = *(int *)(lVar2 + 0x2c);
joined_r0xffffff800821a918:
                    if ((iVar8 == iVar6) && (iVar6 = FUN_ffffff800826f530(0,plVar9 + 2), iVar6 == 0)
                       ) {
                      *(int *)(param_1 + 0xcbc) = *(int *)(param_1 + 0xcbc) + 1;
                      FUN_ffffff8008212c70(param_1,plVar9);
                      plVar9 = (long *)*plVar9;
                      while ((plVar9 != (long *)0x0 &&
                             (iVar6 = FUN_ffffff800826f530(0,plVar9 + 2), iVar6 == 0))) {
                        *(int *)(param_1 + 0xcbc) = *(int *)(param_1 + 0xcbc) + 1;
                        FUN_ffffff8008212c70(param_1,plVar9);
                        plVar9 = (long *)*plVar9;
                      }
                    }
                  }
                }
                break;
              }
            }
            else {
LAB_ffffff800821a71c:
              do {
                uVar3 = uVar5 & 3;
                uVar5 = (int)uVar5 >> 2;
                if (uVar5 == 0) goto LAB_ffffff800821a86c;
                plVar9 = (long *)FUN_ffffff8008213c20(param_1,plVar9,uVar3);
              } while (plVar9 < (long *)0xfffffffffffff001);
            }
            goto LAB_ffffff800821a740;
          case 2:
            iVar12 = *(int *)(param_1 + 0xc64);
            iVar6 = *(int *)(param_1 + 0x984) - iVar10;
            if (iVar12 == 0) goto LAB_ffffff800821a620;
            FUN_ffffff8008681820(lVar1);
switchD_ffffff800821a674_caseD_2:
            if (((iVar14 == *(int *)(param_1 + 0xd78)) && (*(int *)(param_1 + 0xd7c) == iVar6)) &&
               ((*(uint *)(param_1 + 0xcb8) & 1) == 0)) {
              *(uint *)(param_1 + 0xcb8) = *(uint *)(param_1 + 0xcb8) | 1;
              FUN_ffffff8008212c20(param_1,iVar14,*(undefined4 *)(param_1 + 0xc64));
            }
            break;
          case 3:
            iVar12 = *(int *)(param_1 + 0xc68);
            iVar6 = *(int *)(param_1 + 0x984) - iVar10;
            if (iVar12 == 0) goto LAB_ffffff800821a620;
            FUN_ffffff8008681820(lVar1);
switchD_ffffff800821a674_caseD_3:
            if (((iVar14 == *(int *)(param_1 + 0xd94)) && (*(int *)(param_1 + 0xd98) == iVar6)) &&
               ((*(uint *)(param_1 + 0xcb8) >> 1 & 1) == 0)) {
              *(uint *)(param_1 + 0xcb8) = *(uint *)(param_1 + 0xcb8) | 2;
              FUN_ffffff8008212c20(param_1,iVar14,*(undefined4 *)(param_1 + 0xc68));
            }
            break;
          default:
            iVar6 = *(int *)(param_1 + 0x984) - iVar10;
LAB_ffffff800821a620:
            lVar2 = sp_el0;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff800879d660,s_lpt_gc_lnum_ffffff80086ba020,0x495,
                       *(undefined4 *)(lVar2 + 0x408));
            FUN_ffffff8008271810();
            FUN_ffffff8008681820(lVar1);
            iVar12 = 0;
            switch(uVar7) {
            case 0:
              goto switchD_ffffff800821a674_caseD_0;
            case 1:
              goto switchD_ffffff800821a674_caseD_1;
            case 2:
              goto switchD_ffffff800821a674_caseD_2;
            case 3:
              goto switchD_ffffff800821a674_caseD_3;
            default:
              FUN_ffffff8008681908(lVar1);
              return 0xffffffea;
            }
          }
          FUN_ffffff8008681908(lVar1);
LAB_ffffff800821a6ec:
          lVar11 = lVar11 + iVar12;
          iVar10 = iVar10 - iVar12;
        } while( true );
      }
    }
  }
  return uVar13;
}

