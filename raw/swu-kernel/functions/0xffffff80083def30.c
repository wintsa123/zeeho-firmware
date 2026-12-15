// 功能：功能未能确认；可见将 1 写入 lVar13 偏移 5 处的操作。
// rea decompile_all
// name: FUN_ffffff80083def30
// address: 0xffffff80083def30
// body: available
// range: 0xffffff80083def30-0xffffff80083df173 inclusive
// range: 0xffffff80083df178-0xffffff80083df1bb inclusive
// range: 0xffffff80083df1c0-0xffffff80083df1d3 inclusive
// range: 0xffffff80083df1d8-0xffffff80083df203 inclusive
// range: 0xffffff80083df208-0xffffff80083df3ab inclusive
// range: 0xffffff80083df3b0-0xffffff80083df3bb inclusive
// range: 0xffffff80083df3c0-0xffffff80083df62f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80083def30
                (long param_1,long param_2,uint param_3,undefined8 param_4,int param_5,int param_6)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong local_28;
  int local_10;
  int local_8;
  
  FUN_ffffff8008014090();
  uVar1 = *(uint *)(param_2 + 800);
  uVar6 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
  if (*(int *)(param_1 + 0x123c) != 0) {
    return 0xffffffe2;
  }
  uVar9 = FUN_ffffff80083de008(param_1,uVar1,param_3);
  if (uVar9 < 0xfffffffffffff001) {
    FUN_ffffff8008681dc8(uVar9 + 0x28);
  }
  else if ((int)uVar9 != 0) {
    return uVar9 & 0xffffffff;
  }
  iVar3 = *(int *)(**(long **)(param_2 + 0x408) + (long)(int)param_3 * 4);
  if (iVar3 < 0) {
    plVar10 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2408040,0x10);
    if (plVar10 != (long *)0x0) {
      lVar13 = FUN_ffffff8008150d68((long)*(int *)(param_1 + 0x124c),0x2400040);
      if (lVar13 != 0) {
        FUN_ffffff8008270600(lVar13,0,(long)*(int *)(param_1 + 0x124c));
        plVar10[1] = lVar13;
        lVar13 = lVar13 + *(int *)(param_1 + 0x1258);
        lVar11 = param_1 + 0x7a8;
        *plVar10 = lVar13;
        *(undefined1 *)(lVar13 + 5) = 1;
        FUN_ffffff8008683b40();
        uVar14 = *(ulong *)(param_1 + 0x7a0);
        uVar9 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
        uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
        *(ulong *)(param_1 + 0x7a0) = uVar14 + 1;
        FUN_ffffff8008683fb8(lVar11);
        uVar7 = (param_3 & 0xff00ff00) >> 8 | (param_3 & 0xff00ff) << 8;
        *(uint *)(lVar13 + 8) = uVar6 >> 0x10 | uVar6 << 0x10;
        *(uint *)(lVar13 + 0xc) = uVar7 >> 0x10 | uVar7 << 0x10;
        *(ulong *)(lVar13 + 0x28) = uVar9 >> 0x20 | uVar9 << 0x20;
        if (uVar1 == 0x7fffefff) {
          *(undefined1 *)(lVar13 + 7) = 5;
          uVar6 = *(uint *)(param_2 + 0x35c);
        }
        else {
          *(undefined1 *)(lVar13 + 7) = 0;
          uVar6 = *(uint *)(param_2 + 0x35c);
        }
        uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
        *(uint *)(lVar13 + 0x1c) = uVar6 >> 0x10 | uVar6 << 0x10;
        local_10 = 4;
        do {
          uVar6 = FUN_ffffff80083de3d0(param_2,param_3,plVar10,param_4,param_5,param_6);
          local_28 = (ulong)uVar6;
          if ((uVar6 != 0xfffffffb) || ((*(byte *)(param_1 + 0x125c) & 1) == 0)) break;
          FUN_ffffff8008683b40(lVar11);
          uVar14 = *(ulong *)(param_1 + 0x7a0);
          uVar9 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
          uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
          *(ulong *)(param_1 + 0x7a0) = uVar14 + 1;
          FUN_ffffff8008683fb8(lVar11);
          *(ulong *)(lVar13 + 0x28) = uVar9 >> 0x20 | uVar9 << 0x20;
          FUN_ffffff80083e7ad0(param_1,s_try_another_PEB_ffffff80087c69b8);
          local_10 = local_10 + -1;
        } while (local_10 != 0);
        FUN_ffffff8008151e68(plVar10[1]);
        FUN_ffffff8008151e68(plVar10);
        if (uVar6 != 0) goto LAB_ffffff80083df194;
        goto LAB_ffffff80083defd8;
      }
      FUN_ffffff8008151e68(plVar10);
    }
    FUN_ffffff80083de1e0(param_1,uVar1,param_3);
    local_28 = 0xfffffff4;
  }
  else {
    if (param_5 < 0) {
      lVar13 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087c5620,s_ubi_io_write_data_ffffff80086f4438,0x477,
                 *(undefined4 *)(lVar13 + 0x408));
      FUN_ffffff8008271810();
    }
    uVar6 = FUN_ffffff80083e1ab0(param_1,param_4,iVar3,param_5 + *(int *)(param_1 + 0x1244),param_6)
    ;
    local_28 = (ulong)uVar6;
    if (uVar6 == 0) {
LAB_ffffff80083defd8:
      local_28 = 0;
    }
    else {
      FUN_ffffff80083e7bb8(param_1,s_failed_to_write_data_to_PEB__d_ffffff80087c6940,iVar3);
      if ((uVar6 == 0xfffffffb) && ((*(byte *)(param_1 + 0x125c) & 1) != 0)) {
        if ((int)uVar1 < 0x7fffefff) {
          lVar13 = *(long *)(param_1 + (long)(int)uVar1 * 8 + 0x330);
          plVar10 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2408040,0x10);
        }
        else {
          lVar13 = *(long *)(param_1 + (long)(int)(uVar1 + 0x80001001 + *(int *)(param_1 + 0x75c)) *
                                       8 + 0x330);
          plVar10 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2408040,0x10);
        }
        if (plVar10 == (long *)0x0) {
          local_28 = 0xfffffff4;
        }
        else {
          lVar11 = FUN_ffffff8008150d68((long)*(int *)(param_1 + 0x124c),0x2400040);
          if (lVar11 == 0) {
            local_28 = 0xfffffff4;
            FUN_ffffff8008151e68(plVar10);
          }
          else {
            FUN_ffffff8008270600(lVar11,0,(long)*(int *)(param_1 + 0x124c));
            *plVar10 = lVar11 + *(int *)(param_1 + 0x1258);
            plVar10[1] = lVar11;
            uVar6 = param_5 + param_6;
            local_8 = 4;
            do {
              lVar11 = *(long *)(lVar13 + 0x318);
              uVar2 = *(undefined4 *)(lVar13 + 800);
              uVar7 = FUN_ffffff80083e5348(lVar11);
              if ((int)uVar7 < 0) {
                FUN_ffffff8008071a08(lVar11 + 0x1008);
                local_28 = (ulong)uVar7;
                break;
              }
              FUN_ffffff80083e7ad0
                        (lVar11,s_recover_PEB__d__move_data_to_PEB_ffffff80087c6960,iVar3,uVar7);
              uVar8 = FUN_ffffff80083e1528(lVar11,iVar3,plVar10,1);
              local_28 = (ulong)uVar8;
              if (uVar8 == 0 || uVar8 == 5) {
                lVar12 = *plVar10;
                if (*(char *)(lVar12 + 5) != '\x01') {
                  lVar4 = sp_el0;
                  FUN_ffffff80080fcfec
                            (&DAT_ffffff80087c5620,s_try_recover_peb_ffffff80086f44b0,0x33b,
                             *(undefined4 *)(lVar4 + 0x408));
                  FUN_ffffff8008271810();
                }
                FUN_ffffff8008681820();
                FUN_ffffff8008270600(*(long *)(lVar11 + 0x1270) + (long)param_5,0xff,(long)param_6);
                if ((param_5 < 1) ||
                   (uVar8 = FUN_ffffff80083e0db8
                                      (lVar11,*(undefined8 *)(lVar11 + 0x1270),iVar3,
                                       *(undefined4 *)(lVar11 + 0x1244),param_5),
                   uVar8 == 0 || uVar8 == 5)) {
                  FUN_ffffff8008270300
                            (*(long *)(lVar11 + 0x1270) + (long)param_5,param_4,(long)param_6);
                  uVar8 = FUN_ffffff800828b688
                                    (0xffffffff,*(undefined8 *)(lVar11 + 0x1270),(long)(int)uVar6);
                  FUN_ffffff8008683b40(lVar11 + 0x7a8);
                  uVar14 = *(ulong *)(lVar11 + 0x7a0);
                  bVar5 = true;
                  uVar9 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
                  uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
                  *(ulong *)(lVar11 + 0x7a0) = uVar14 + 1;
                  FUN_ffffff8008683fb8(lVar11 + 0x7a8);
                  *(ulong *)(lVar12 + 0x28) = uVar9 >> 0x20 | uVar9 << 0x20;
                  uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
                  *(uint *)(lVar12 + 0x20) = uVar8 >> 0x10 | uVar8 << 0x10;
                  *(undefined1 *)(lVar12 + 6) = 1;
                  uVar8 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
                  *(uint *)(lVar12 + 0x14) = uVar8 >> 0x10 | uVar8 << 0x10;
                  uVar8 = FUN_ffffff80083e2268(lVar11,uVar7,plVar10);
                  if (uVar8 == 0) {
                    uVar8 = FUN_ffffff80083e1ab0
                                      (lVar11,*(undefined8 *)(lVar11 + 0x1270),uVar7,
                                       *(undefined4 *)(lVar11 + 0x1244),uVar6);
                    local_28 = (ulong)uVar8;
                    FUN_ffffff8008681908(lVar11 + 0x1278);
                    if (uVar8 != 0) goto LAB_ffffff80083df32c;
                    *(uint *)(**(long **)(lVar13 + 0x408) + (long)(int)param_3 * 4) = uVar7;
                    FUN_ffffff8008071a08(lVar11 + 0x1008);
                    FUN_ffffff80083e4488(lVar11,uVar2,param_3,iVar3,1);
                    FUN_ffffff80083e7ad0(lVar11,s_data_was_successfully_recovered_ffffff80087c6988);
                    break;
                  }
                }
                else {
                  bVar5 = false;
                }
                local_28 = (ulong)uVar8;
                FUN_ffffff8008681908(lVar11 + 0x1278);
              }
              else {
                if (0 < (int)uVar8) {
                  local_28 = 0xfffffffb;
                }
                bVar5 = false;
              }
LAB_ffffff80083df32c:
              FUN_ffffff8008071a08(lVar11 + 0x1008);
              FUN_ffffff80083e4488(lVar11,uVar2,param_3,uVar7,1);
              FUN_ffffff80083e7bb8(lVar11,s_failed_to_write_to_PEB__d_ffffff80087c69c8,uVar7);
              if (!bVar5) break;
              FUN_ffffff80083e7ad0(param_1,s_try_again_ffffff80087c69a8);
              local_8 = local_8 + -1;
            } while (local_8 != 0);
            FUN_ffffff8008151e68(plVar10[1]);
            FUN_ffffff8008151e68(plVar10);
            if ((int)local_28 == 0) goto LAB_ffffff80083defd8;
          }
        }
      }
LAB_ffffff80083df194:
      if (*(int *)(param_1 + 0x123c) == 0) {
        *(undefined4 *)(param_1 + 0x123c) = 1;
        FUN_ffffff80083e7bb8(param_1,s_switch_to_read_only_mode_ffffff80087c68d8);
        FUN_ffffff8008271810();
      }
    }
    FUN_ffffff80083de1e0(param_1,uVar1,param_3);
  }
  return local_28;
}

