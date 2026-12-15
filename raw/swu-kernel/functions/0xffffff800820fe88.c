// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800820fe88
// address: 0xffffff800820fe88
// body: available
// range: 0xffffff800820fe88-0xffffff800821014b inclusive
// range: 0xffffff8008210150-0xffffff8008210163 inclusive
// range: 0xffffff8008210168-0xffffff80082102d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800820fe88(long param_1,undefined4 param_2,uint param_3,uint param_4,int *param_5)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  uint uVar10;
  long *plVar11;
  int local_c;
  int local_4;
  
  FUN_ffffff8008014090();
  if ((param_3 & 7) != 0) {
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_fill_gap_ffffff80086b9c88,0x74,*(undefined4 *)(lVar1 + 0x408)
              );
    FUN_ffffff8008271810();
  }
  if ((param_4 & 7) != 0) {
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_fill_gap_ffffff80086b9c88,0x75,*(undefined4 *)(lVar1 + 0x408)
              );
    FUN_ffffff8008271810();
  }
  if ((int)param_4 < (int)param_3) {
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_fill_gap_ffffff80086b9c88,0x76,*(undefined4 *)(lVar1 + 0x408)
              );
    FUN_ffffff8008271810();
  }
  local_4 = param_4 - param_3;
  if (local_4 == 0) {
    return 0;
  }
  plVar11 = *(long **)(param_1 + 0x438);
  if (plVar11 != (long *)0x0) {
    iVar6 = (*(int *)(param_1 + 0x96c) + 0xc) * *(int *)((long)plVar11 + 0x24);
    iVar9 = iVar6 + 0x1c;
    if (iVar9 < local_4) {
      plVar2 = (long *)(param_1 + 0x9b0);
      uVar10 = iVar6 + 0x23U & 0xfffffff8;
      local_c = 0;
      if (local_4 < (int)uVar10) goto LAB_ffffff8008210108;
      while( true ) {
        iVar6 = 0;
        lVar1 = *(long *)(param_1 + 0x450) + (long)(int)param_3;
        *(undefined1 *)(lVar1 + 0x14) = 9;
        *(short *)(lVar1 + 0x18) = (short)*(undefined4 *)((long)plVar11 + 0x24);
        *(short *)(lVar1 + 0x1a) = (short)plVar11[4];
        if (0 < *(int *)((long)plVar11 + 0x24)) {
          do {
            lVar8 = (long)iVar6;
            iVar6 = iVar6 + 1;
            lVar7 = ((long)*(int *)(param_1 + 0x96c) + 0xc) * lVar8;
            lVar3 = lVar1 + 0x1c + lVar7;
            *(int *)(lVar3 + 0xc) = (int)plVar11[lVar8 * 4 + 8];
            *(undefined4 *)(lVar3 + 0x10) = *(undefined4 *)((long)plVar11 + lVar8 * 0x20 + 0x44);
            *(int *)(lVar1 + 0x1c + lVar7) = (int)plVar11[lVar8 * 4 + 10];
            *(undefined4 *)(lVar3 + 4) = *(undefined4 *)((long)plVar11 + lVar8 * 0x20 + 0x54);
            *(int *)(lVar3 + 8) = (int)plVar11[lVar8 * 4 + 0xb];
            if (((int)plVar11[lVar8 * 4 + 10] == 0) || ((int)plVar11[lVar8 * 4 + 0xb] == 0)) {
              FUN_ffffff80082239b8(param_1,s_bad_ref_in_znode_ffffff800879f028);
              FUN_ffffff8008221628(param_1,plVar11);
              if (plVar11[lVar8 * 4 + 9] != 0) {
                FUN_ffffff8008221628(param_1,plVar11[lVar8 * 4 + 9]);
              }
            }
          } while (iVar6 < *(int *)((long)plVar11 + 0x24));
        }
        FUN_ffffff8008200490(param_1,lVar1,iVar9,0);
        *(int *)(plVar11 + 7) = iVar9;
        *(undefined4 *)(plVar11 + 6) = param_2;
        *(uint *)((long)plVar11 + 0x34) = param_3;
        iVar6 = FUN_ffffff8008204300(param_1,plVar11);
        if (*plVar11 == 0) {
          *(uint *)(param_1 + 0x424) = param_3;
          *(undefined4 *)(param_1 + 0x420) = param_2;
          *(int *)(param_1 + 0x428) = iVar9;
        }
        else {
          lVar1 = *plVar11 + (long)(int)plVar11[5] * 0x20;
          *(int *)(lVar1 + 0x58) = iVar9;
          *(undefined4 *)(lVar1 + 0x50) = param_2;
          *(uint *)(lVar1 + 0x54) = param_3;
        }
        *(long *)(param_1 + 0xa40) = *(long *)(param_1 + 0xa40) + (long)(int)uVar10;
        Hint_Prefetch(plVar2,2,0,1);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar5) {
            *plVar2 = *plVar2 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if ((plVar11[2] & 1U) == 0) {
          lVar1 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_make_idx_node_ffffff80086b9c98,0x58,
                     *(undefined4 *)(lVar1 + 0x408));
          FUN_ffffff8008271810();
        }
        if (((uint)plVar11[2] >> 1 & 1) == 0) {
          lVar1 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_make_idx_node_ffffff80086b9c98,0x59,
                     *(undefined4 *)(lVar1 + 0x408));
          FUN_ffffff8008271810();
        }
        plVar11[2] = plVar11[2] & 0xfffffffffffffffc;
        if (iVar6 != 0) {
          return iVar6;
        }
        param_3 = param_3 + uVar10;
        plVar11 = (long *)plVar11[1];
        local_4 = local_4 - uVar10;
        *(long **)(param_1 + 0x438) = plVar11;
        if (plVar11 == *(long **)(param_1 + 0x430)) break;
        local_c = local_c + 1;
        if (plVar11 == (long *)0x0) goto LAB_ffffff8008210178;
        iVar6 = (*(int *)(param_1 + 0x96c) + 0xc) * *(int *)((long)plVar11 + 0x24);
        iVar9 = iVar6 + 0x1c;
        if (local_4 <= iVar9) goto LAB_ffffff8008210178;
        uVar10 = iVar6 + 0x23U & 0xfffffff8;
        if (local_4 < (int)uVar10) {
LAB_ffffff8008210108:
          lVar1 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_fill_gap_ffffff80086b9c88,0x84,
                     *(undefined4 *)(lVar1 + 0x408));
          FUN_ffffff8008271810();
        }
      }
      *(undefined8 *)(param_1 + 0x438) = 0;
      local_c = local_c + 1;
      goto LAB_ffffff8008210178;
    }
  }
  local_c = 0;
LAB_ffffff8008210178:
  if (param_4 == *(uint *)(param_1 + 0x984)) {
    uVar10 = *(int *)(param_1 + 0x974) + -1 + param_3 & -*(int *)(param_1 + 0x974);
    local_4 = uVar10 - param_3;
    *(uint *)(param_1 + 0x458) = uVar10;
  }
  FUN_ffffff80082003a8(param_1,*(long *)(param_1 + 0x450) + (long)(int)param_3,local_4);
  *param_5 = *param_5 + local_4;
  return local_c;
}

