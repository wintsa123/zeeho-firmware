// 功能：功能未能确认；函数体调用了 FUN_ffffff80082239b8。
// rea decompile_all
// name: FUN_ffffff80082160f8
// address: 0xffffff80082160f8
// body: available
// range: 0xffffff80082160f8-0xffffff8008216283 inclusive
// range: 0xffffff8008216288-0xffffff8008216313 inclusive
// range: 0xffffff8008216318-0xffffff8008216463 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082160f8(long param_1)

{
  int iVar1;
  byte bVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  undefined8 *puVar10;
  
  FUN_ffffff8008014090();
  if (((((DAT_ffffff8008abc780 & 1) == 0) &&
       (bVar2 = *(byte *)(*(long *)(param_1 + 0xe28) + 0xf4), (bVar2 & 1) == 0)) &&
      ((DAT_ffffff8008abc780 >> 3 & 1) == 0)) && ((bVar2 >> 3 & 1) == 0)) {
    return 0;
  }
  plVar3 = *(long **)(param_1 + 0xd40);
  if ((long *)(param_1 + 0xd40) == plVar3) {
LAB_ffffff80082161b8:
    lVar5 = *(long *)(param_1 + 0xd50);
    lVar9 = lVar5 + -0x10;
    if (param_1 + 0xd50 == lVar5) {
      iVar6 = 0;
LAB_ffffff800821621c:
      if (*(int *)(param_1 + 0xd70) == iVar6) {
        iVar6 = 0;
        for (plVar3 = *(long **)(param_1 + 0xbe8); plVar3 != (long *)(param_1 + 0xbe8);
            plVar3 = (long *)*plVar3) {
          iVar6 = iVar6 + 1;
        }
        if (*(int *)(param_1 + 0xbf8) == iVar6) {
          plVar3 = *(long **)(param_1 + 0xd60);
          if ((long *)(param_1 + 0xd60) == plVar3) {
LAB_ffffff8008216350:
            puVar10 = (undefined8 *)(param_1 + 0xcf0);
            iVar6 = 1;
            do {
              if (0 < *(int *)(puVar10 + 1)) {
                lVar5 = *(long *)*puVar10;
                if (lVar5 == 0) {
LAB_ffffff8008216404:
                  FUN_ffffff80082239b8(param_1,s_null_ptr_in_LPT_heap_cat__d_ffffff800879f740);
                  return 0xffffffea;
                }
                if (*(int *)(lVar5 + 0x10) != 0) {
LAB_ffffff80082163ec:
                  FUN_ffffff80082239b8(param_1,s_bad_ptr_in_LPT_heap_cat__d_ffffff800879f760);
                  return 0xffffffea;
                }
                if ((*(uint *)(lVar5 + 8) >> 4 & 1) != 0) {
LAB_ffffff800821641c:
                  FUN_ffffff80082239b8(param_1,s_taken_LEB_in_LPT_heap_cat__d_ffffff800879f780);
                  return 0xffffffea;
                }
                iVar7 = 0;
                while (iVar8 = iVar7 + 1, iVar8 < *(int *)(puVar10 + 1)) {
                  lVar5 = ((long *)*puVar10)[iVar8];
                  if (lVar5 == 0) goto LAB_ffffff8008216404;
                  iVar7 = *(int *)(lVar5 + 0x10);
                  if (iVar7 != iVar8) goto LAB_ffffff80082163ec;
                  if ((*(uint *)(lVar5 + 8) >> 4 & 1) != 0) goto LAB_ffffff800821641c;
                }
              }
              iVar6 = iVar6 + 1;
              puVar10 = puVar10 + 2;
            } while (iVar6 != 4);
            uVar4 = 0;
          }
          else {
            iVar8 = (int)plVar3[-2];
            iVar1 = *(int *)((long)plVar3 + -0xc);
            iVar6 = iVar8 + iVar1;
            iVar7 = *(int *)(param_1 + 0x984);
            while (iVar6 == iVar7) {
              if ((*(uint *)(plVar3 + -1) >> 4 & 1) != 0) {
                FUN_ffffff80082239b8
                          (param_1,s_taken_LEB__d_on_frdi_idx_list__f_ffffff800879f6c0,
                           *(undefined4 *)((long)plVar3 + -4));
                return 0xffffffea;
              }
              if ((*(uint *)(plVar3 + -1) >> 5 & 1) == 0) {
                FUN_ffffff80082239b8
                          (param_1,s_non_index_LEB__d_on_frdi_idx_lis_ffffff800879f700,
                           *(undefined4 *)((long)plVar3 + -4));
                return 0xffffffea;
              }
              plVar3 = (long *)*plVar3;
              if ((long *)(param_1 + 0xd60) == plVar3) goto LAB_ffffff8008216350;
              iVar8 = *(int *)(plVar3 + -2);
              iVar1 = *(int *)((long)plVar3 + -0xc);
              iVar7 = iVar8 + iVar1;
            }
            FUN_ffffff80082239b8
                      (param_1,s_non_freeable_LEB__d_on_frdi_idx_l_ffffff800879f678,
                       *(undefined4 *)((long)plVar3 + -4),iVar8,iVar1,(int)plVar3[-1]);
            uVar4 = 0xffffffea;
          }
        }
        else {
          FUN_ffffff80082239b8(param_1,s_idx_gc_list_count__d_expected__d_ffffff800879f650);
          uVar4 = 0xffffffea;
        }
      }
      else {
        FUN_ffffff80082239b8(param_1,s_freeable_list_count__d_expected___ffffff800879f628);
        uVar4 = 0xffffffea;
      }
    }
    else {
      iVar7 = *(int *)(lVar5 + -0x10);
      iVar8 = *(int *)(lVar5 + -0xc);
      if (*(int *)(param_1 + 0x984) == iVar8 + iVar7) {
        if ((*(uint *)(lVar5 + -8) >> 4 & 1) == 0) {
          iVar6 = 0;
          do {
            lVar5 = *(long *)(lVar9 + 0x10);
            iVar6 = iVar6 + 1;
            lVar9 = lVar5 + -0x10;
            if (param_1 + 0xd50 == lVar5) goto LAB_ffffff800821621c;
            iVar7 = *(int *)(lVar5 + -0x10);
            iVar8 = *(int *)(lVar5 + -0xc);
            if (iVar7 + iVar8 != *(int *)(param_1 + 0x984)) goto LAB_ffffff80082162f8;
          } while ((*(uint *)(lVar5 + -8) >> 4 & 1) == 0);
        }
        FUN_ffffff80082239b8
                  (param_1,s_taken_LEB__d_on_freeable_list__f_ffffff800879f5e8,
                   *(undefined4 *)(lVar9 + 0xc));
        uVar4 = 0xffffffea;
      }
      else {
LAB_ffffff80082162f8:
        FUN_ffffff80082239b8
                  (param_1,s_non_freeable_LEB__d_on_freeable_l_ffffff800879f5a0,
                   *(undefined4 *)(lVar9 + 0xc),iVar7,iVar8,*(undefined4 *)(lVar9 + 8));
        uVar4 = 0xffffffea;
      }
    }
  }
  else {
    iVar6 = (int)plVar3[-2];
    while( true ) {
      if (*(int *)(param_1 + 0x984) != iVar6) {
        FUN_ffffff80082239b8
                  (param_1,s_non_empty_LEB__d_on_empty_list___ffffff800879f528,
                   *(undefined4 *)((long)plVar3 + -4),iVar6,*(undefined4 *)((long)plVar3 + -0xc),
                   (int)plVar3[-1]);
        return 0xffffffea;
      }
      if ((*(uint *)(plVar3 + -1) >> 4 & 1) != 0) break;
      plVar3 = (long *)*plVar3;
      if ((long *)(param_1 + 0xd40) == plVar3) goto LAB_ffffff80082161b8;
      iVar6 = *(int *)(plVar3 + -2);
    }
    FUN_ffffff80082239b8
              (param_1,s_taken_LEB__d_on_empty_list__free_ffffff800879f568,
               *(undefined4 *)((long)plVar3 + -4),*(int *)(param_1 + 0x984),
               *(undefined4 *)((long)plVar3 + -0xc));
    uVar4 = 0xffffffea;
  }
  return uVar4;
}

