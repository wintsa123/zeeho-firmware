// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x1fd 处的操作。
// rea decompile_all
// name: FUN_ffffff8008396800
// address: 0xffffff8008396800
// body: available
// range: 0xffffff8008396800-0xffffff800839689b inclusive
// range: 0xffffff80083968a0-0xffffff800839695b inclusive
// range: 0xffffff8008396960-0xffffff8008396a33 inclusive
// range: 0xffffff8008396a38-0xffffff8008396a53 inclusive
// range: 0xffffff8008396a58-0xffffff8008396c6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008396800(long param_1,long param_2)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  undefined **ppuVar9;
  long lVar10;
  ulong uVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  undefined4 local_4;
  
  FUN_ffffff8008014090();
  iVar6 = *(int *)(param_1 + 0x1e8);
  if (iVar6 == 0) {
    if ((*(long *)(param_2 + 0x88) != 0) || (*(int *)(param_2 + 0xa0) != 0)) {
      FUN_ffffff8008371700
                (*(undefined8 *)(param_1 + 0x48),s_No_cache_used_with_register_defa_ffffff80087ba7e0
                );
    }
    *(undefined1 *)(param_1 + 0x1fd) = 1;
    return 0;
  }
  puVar12 = *(uint **)(param_2 + 0x88);
  uVar13 = *(uint *)(param_2 + 0x90);
  if (puVar12 == (uint *)0x0) {
    uVar8 = 0;
    if (uVar13 == 0) {
LAB_ffffff80083968c4:
      ppuVar9 = &PTR_s_rect_ffffff800883a90f_9_ffffff8008a4ae08;
      if (((iVar6 != DAT_ffffff8008a4ae10) &&
          (ppuVar9 = &PTR_s_iffies_minmax_ffffff800881c57c_0x14_ffffff8008a4ae50,
          iVar6 != DAT_ffffff8008a4ae58)) &&
         (ppuVar9 = &PTR_s_o_ffffff800883a966_0xa_ffffff8008a4ae98, iVar6 != DAT_ffffff8008a4aea0))
      {
        FUN_ffffff8008371618
                  (*(undefined8 *)(param_1 + 0x48),
                   s_Could_not_match_compress_type____ffffff80087ba888);
        return -0x16;
      }
      *(int *)(param_1 + 500) = (int)uVar8;
      iVar1 = *(int *)(param_2 + 0xa0);
      *(int *)(param_1 + 0x1f8) = iVar1;
      *(undefined8 *)(param_1 + 0x208) = *(undefined8 *)(param_2 + 0x98);
      iVar6 = *(int *)(param_2 + 0x14) + 7;
      iVar7 = *(int *)(param_2 + 0x14) + 0xe;
      if (-1 < iVar6) {
        iVar7 = iVar6;
      }
      *(int *)(param_1 + 0x1f0) = iVar7 >> 3;
      iVar6 = *(int *)(param_2 + 0xa0);
      *(undefined ***)(param_1 + 0x1e0) = ppuVar9;
      *(undefined8 *)(param_1 + 0x210) = 0;
      *(int *)(param_1 + 0x1ec) = iVar6 * (iVar7 >> 3);
      if (ppuVar9[5] == (undefined *)0x0) {
        return -0x16;
      }
      if (ppuVar9[6] == (undefined *)0x0) {
        return -0x16;
      }
      if (*ppuVar9 == (undefined *)0x0) {
        return -0x16;
      }
      if (*(long *)(param_2 + 0x88) == 0) {
        if (iVar1 != 0) {
          uVar8 = 0;
          uVar13 = 0;
          do {
            cVar5 = FUN_ffffff8008393970(param_1,uVar13 * *(int *)(param_1 + 0x1d4));
            if (cVar5 != '\0') {
              cVar5 = FUN_ffffff8008393ce8(param_1,uVar13 * *(int *)(param_1 + 0x1d4));
              uVar14 = (uint)uVar8;
              if (cVar5 == '\0') {
                uVar14 = uVar14 + 1;
              }
              uVar8 = (ulong)uVar14;
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < *(uint *)(param_1 + 0x1f8));
          if ((int)uVar8 == 0) {
            *(undefined1 *)(param_1 + 0x1fd) = 1;
            return 0;
          }
          *(int *)(param_1 + 500) = (int)uVar8;
          lVar10 = FUN_ffffff8008150d68
                             (-(uVar8 >> 0x1f) & 0xfffffff800000000 | uVar8 << 3,0x24000c0);
          *(long *)(param_1 + 0x200) = lVar10;
          if (lVar10 == 0) {
            return -0xc;
          }
          if (*(long *)(param_1 + 0x208) == 0) {
            uVar2 = *(undefined1 *)(param_1 + 0x1fd);
            FUN_ffffff8008371700
                      (*(undefined8 *)(param_1 + 0x48),
                       s_No_cache_defaults__reading_back_f_ffffff80087ba840);
            *(undefined1 *)(param_1 + 0x1fd) = 1;
            lVar10 = FUN_ffffff8008150d68(*(undefined4 *)(param_1 + 0x1ec),0x24000c0);
            if (lVar10 == 0) {
              FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 0x200));
              return -0xc;
            }
            iVar6 = FUN_ffffff8008394668(param_1,0,lVar10,*(undefined4 *)(param_1 + 0x1ec));
            *(undefined1 *)(param_1 + 0x1fd) = uVar2;
            if (iVar6 == 0) {
              *(undefined1 *)(param_1 + 0x1fe) = 1;
              *(long *)(param_1 + 0x208) = lVar10;
            }
            else {
              FUN_ffffff8008151e68(lVar10);
            }
          }
          if (*(int *)(param_1 + 0x1f8) != 0) {
            uVar8 = 0;
            uVar13 = 0;
            do {
              iVar6 = uVar13 * *(int *)(param_1 + 0x1d4);
              cVar5 = FUN_ffffff8008393970(param_1,iVar6);
              if ((cVar5 != '\0') && (cVar5 = FUN_ffffff8008393ce8(param_1,iVar6), cVar5 == '\0')) {
                if (*(long *)(param_1 + 0x208) == 0) {
                  uVar2 = *(undefined1 *)(param_1 + 0x1fd);
                  *(undefined1 *)(param_1 + 0x1fd) = 1;
                  iVar7 = FUN_ffffff8008393ba8(param_1,iVar6,&local_4);
                  *(undefined1 *)(param_1 + 0x1fd) = uVar2;
                  if (iVar7 != 0) {
                    FUN_ffffff8008371618
                              (*(undefined8 *)(param_1 + 0x48),
                               s_Failed_to_read__d___d_ffffff80087ba870,iVar6,iVar7);
                    FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 0x200));
                    if (iVar7 < 0) {
                      return iVar7;
                    }
                    break;
                  }
                }
                else {
                  local_4 = FUN_ffffff8008396750(param_1,*(long *)(param_1 + 0x208),uVar13);
                }
                uVar11 = -(uVar8 >> 0x1f) & 0xfffffff800000000 | uVar8 << 3;
                uVar8 = (ulong)((int)uVar8 + 1);
                *(int *)(*(long *)(param_1 + 0x200) + uVar11) = iVar6;
                *(undefined4 *)(*(long *)(param_1 + 0x200) + uVar11 + 4) = local_4;
              }
              uVar13 = uVar13 + 1;
            } while (uVar13 < *(uint *)(param_1 + 0x1f8));
          }
          if (*(char *)(param_1 + 0x1fd) != '\0') {
            return 0;
          }
          ppuVar9 = *(undefined ***)(param_1 + 0x1e0);
        }
      }
      else {
        lVar10 = FUN_ffffff800811e8e0(*(long *)(param_2 + 0x88),uVar8 << 3,0x24000c0);
        if (lVar10 == 0) {
          return -0xc;
        }
        ppuVar9 = *(undefined ***)(param_1 + 0x1e0);
        *(long *)(param_1 + 0x200) = lVar10;
      }
      if (*(int *)(param_1 + 0x158) == 0) {
        *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(param_1 + 0x1f8);
      }
      if (((code *)ppuVar9[2] == (code *)0x0) ||
         (iVar6 = (*(code *)ppuVar9[2])(param_1), iVar6 == 0)) {
        return 0;
      }
      FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 0x200));
      if (*(char *)(param_1 + 0x1fe) == '\0') {
        return iVar6;
      }
      FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 0x208));
      return iVar6;
    }
  }
  else if (uVar13 == 0) {
    FUN_ffffff8008371618
              (*(undefined8 *)(param_1 + 0x48),s_Register_defaults_are_set_withou_ffffff80087ba810);
    return -0x16;
  }
  uVar8 = 0;
  uVar14 = *(uint *)(param_1 + 0x1d4);
  uVar3 = 0;
  if (uVar14 != 0) {
    uVar3 = *puVar12 / uVar14;
  }
  if (*puVar12 == uVar3 * uVar14) {
    do {
      uVar3 = (int)uVar8 + 1;
      uVar8 = (ulong)uVar3;
      if (uVar3 == uVar13) {
        uVar8 = (ulong)uVar3;
        goto LAB_ffffff80083968c4;
      }
      uVar3 = *(uint *)((long)puVar12 + (-(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | uVar8 << 3))
      ;
      uVar4 = 0;
      if (uVar14 != 0) {
        uVar4 = uVar3 / uVar14;
      }
    } while (uVar3 == uVar4 * uVar14);
  }
  return -0x16;
}

