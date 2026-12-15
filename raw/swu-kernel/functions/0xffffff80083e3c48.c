// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x11b0 处的操作。
// rea decompile_all
// name: FUN_ffffff80083e3c48
// address: 0xffffff80083e3c48
// body: available
// range: 0xffffff80083e3c48-0xffffff80083e3e8b inclusive
// range: 0xffffff80083e3e90-0xffffff80083e3feb inclusive
// range: 0xffffff80083e3ff0-0xffffff80083e412b inclusive
// range: 0xffffff80083e4130-0xffffff80083e415b inclusive
// range: 0xffffff80083e4160-0xffffff80083e4193 inclusive
// range: 0xffffff80083e4198-0xffffff80083e41db inclusive
// range: 0xffffff80083e41e0-0xffffff80083e420b inclusive
// range: 0xffffff80083e4210-0xffffff80083e423b inclusive
// range: 0xffffff80083e4240-0xffffff80083e4263 inclusive
// range: 0xffffff80083e4268-0xffffff80083e428b inclusive
// range: 0xffffff80083e4290-0xffffff80083e42e3 inclusive
// range: 0xffffff80083e42e8-0xffffff80083e4343 inclusive
// range: 0xffffff80083e4348-0xffffff80083e4437 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80083e3c48(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  undefined4 local_38;
  undefined1 auStack_30 [24];
  long local_18;
  uint local_10;
  uint uStack_c;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  plVar8 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2408040,0x10);
  if (plVar8 == (long *)0x0) {
    return -0xc;
  }
  lVar9 = FUN_ffffff8008150d68((long)*(int *)(param_1 + 0x124c),0x2400040);
  if (lVar9 == 0) {
    FUN_ffffff8008151e68(plVar8);
    return -0xc;
  }
  lVar1 = param_1 + 0x1008;
  lVar2 = param_1 + 0x1160;
  lVar3 = param_1 + 0x115c;
  FUN_ffffff8008270600(lVar9,0,(long)*(int *)(param_1 + 0x124c));
  lVar4 = lVar9 + *(int *)(param_1 + 0x1258);
  *plVar8 = lVar4;
  plVar8[1] = lVar9;
  FUN_ffffff8008681d60(lVar1);
  FUN_ffffff8008681820(lVar2);
  FUN_ffffff8008683b40(lVar3);
  if ((*(long *)(param_1 + 0x11c0) != 0) || (*(long *)(param_1 + 0x11c8) != 0)) {
    lVar9 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c5620,s_wear_leveling_worker_ffffff80086f4698,0x2a0,
               *(undefined4 *)(lVar9 + 0x408));
    FUN_ffffff8008271810();
  }
  if (*(int *)(param_1 + 0x11d0) != 0) {
    lVar9 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c5620,s_wear_leveling_worker_ffffff80086f4698,0x2a1,
               *(undefined4 *)(lVar9 + 0x408));
    FUN_ffffff8008271810();
  }
  if (*(long *)(param_1 + 0x10a0) == 0) goto LAB_ffffff80083e3fa0;
  if (*(long *)(param_1 + 0x1090) == 0) {
    if (*(long *)(param_1 + 0x10b0) == 0) goto LAB_ffffff80083e3fa0;
LAB_ffffff80083e3d20:
    lVar9 = param_1 + 0x10b0;
    lVar10 = FUN_ffffff8008277c00(lVar9);
    lVar11 = FUN_ffffff80083e3318(param_1);
    if (lVar11 == 0) {
LAB_ffffff80083e3fa0:
      *(undefined4 *)(param_1 + 0x11b0) = 0;
      FUN_ffffff8008683fb8(lVar3);
      FUN_ffffff8008681908(lVar2);
      FUN_ffffff8008071a08(lVar1);
      FUN_ffffff8008151e68(plVar8[1]);
      FUN_ffffff8008151e68(plVar8);
      return 0;
    }
    FUN_ffffff80083e2ff0(param_1,lVar10,lVar9);
    FUN_ffffff8008277638(lVar10,lVar9);
    bVar5 = true;
  }
  else {
    if (*(long *)(param_1 + 0x10b0) != 0) goto LAB_ffffff80083e3d20;
    lVar9 = param_1 + 0x1090;
    lVar10 = FUN_ffffff8008277c00(lVar9);
    lVar11 = FUN_ffffff80083e3318(param_1);
    if (lVar11 == 0) goto LAB_ffffff80083e3fa0;
    if (*(int *)(lVar11 + 0x18) - *(int *)(lVar10 + 0x18) < 0x1000) {
      FUN_ffffff80083e2e28(lVar11,param_1 + 0x10a0);
      *(int *)(param_1 + 0x10a8) = *(int *)(param_1 + 0x10a8) + 1;
      goto LAB_ffffff80083e3fa0;
    }
    FUN_ffffff80083e2ff0(param_1,lVar10,lVar9);
    FUN_ffffff8008277638(lVar10,lVar9);
    bVar5 = false;
  }
  *(long *)(param_1 + 0x11c0) = lVar10;
  *(long *)(param_1 + 0x11c8) = lVar11;
  FUN_ffffff8008683fb8(lVar3);
  iVar7 = FUN_ffffff80083e1528(param_1,*(undefined4 *)(lVar10 + 0x1c),plVar8,0);
  if (iVar7 == 0 || iVar7 == 5) {
    uVar13 = (*(uint *)(lVar4 + 8) & 0xff00ff00) >> 8 | (*(uint *)(lVar4 + 8) & 0xff00ff) << 8;
    uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
    uVar12 = (*(uint *)(lVar4 + 0xc) & 0xff00ff00) >> 8 | (*(uint *)(lVar4 + 0xc) & 0xff00ff) << 8;
    uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
    iVar7 = FUN_ffffff80083dfc98
                      (param_1,*(undefined4 *)(lVar10 + 0x1c),*(undefined4 *)(lVar11 + 0x1c),plVar8)
    ;
    if (iVar7 != 0) {
      if (iVar7 == 1) goto LAB_ffffff80083e41a0;
      if (iVar7 == 6) goto LAB_ffffff80083e4070;
      if (2 < iVar7 - 3U) {
        if (iVar7 == 2) {
          if (*(int *)(param_1 + 0x122c) <= *(int *)(param_1 + 0x1230)) {
            FUN_ffffff8008683b40(lVar3);
            FUN_ffffff80083e2e28(lVar10,param_1 + 0x1098);
            *(int *)(param_1 + 0x122c) = *(int *)(param_1 + 0x122c) + 1;
            goto LAB_ffffff80083e41b4;
          }
          FUN_ffffff80083e7c88(param_1,s_too_many_erroneous_eraseblocks___ffffff80087c7600);
        }
        else if (-1 < iVar7) {
          lVar9 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087c5620,s_wear_leveling_worker_ffffff80086f4698,0x35d,
                     *(undefined4 *)(lVar9 + 0x408));
          FUN_ffffff8008271810();
          goto LAB_ffffff80083e3eb8;
        }
        if (uVar13 == 0xffffffff) goto LAB_ffffff80083e3dd8;
        FUN_ffffff80083e7c88
                  (param_1,s_error__d_while_moving_PEB__d_to_P_ffffff80087c7660,iVar7,
                   *(undefined4 *)(lVar10 + 0x1c),*(undefined4 *)(lVar11 + 0x1c));
        goto LAB_ffffff80083e3dfc;
      }
      FUN_ffffff8008683b40(lVar3);
      if (bVar5) {
        bVar5 = false;
        local_38 = 1;
        bVar6 = false;
        goto LAB_ffffff80083e4080;
      }
      bVar5 = false;
      FUN_ffffff80083e2e28(lVar10,param_1 + 0x1090);
      local_38 = 1;
      bVar6 = false;
      goto LAB_ffffff80083e4094;
    }
LAB_ffffff80083e3eb8:
    if (bVar5) {
      FUN_ffffff80083e7ad0
                (param_1,s_scrubbed_PEB__d__LEB__d__d___dat_ffffff80087c7628,
                 *(undefined4 *)(lVar10 + 0x1c),uVar13,uVar12,*(undefined4 *)(lVar11 + 0x1c));
    }
    FUN_ffffff8008151e68(plVar8[1]);
    FUN_ffffff8008151e68(plVar8);
    FUN_ffffff8008683b40(lVar3);
    if (*(int *)(param_1 + 0x11d0) == 0) {
      FUN_ffffff80083e2e28(lVar11,param_1 + 0x1090);
      *(undefined4 *)(param_1 + 0x11b0) = 0;
      *(undefined8 *)(param_1 + 0x11c0) = 0;
      *(undefined8 *)(param_1 + 0x11c8) = 0;
      *(undefined4 *)(param_1 + 0x11d0) = 0;
      FUN_ffffff8008683fb8(lVar3);
      local_18 = lVar10;
LAB_ffffff80083e424c:
      local_8 = 0;
      local_10 = uVar13;
      uStack_c = uVar12;
      iVar7 = FUN_ffffff80083e3738(param_1,auStack_30);
      goto joined_r0xffffff80083e425c;
    }
    *(undefined4 *)(param_1 + 0x11b0) = 0;
    *(undefined8 *)(param_1 + 0x11c0) = 0;
    *(undefined8 *)(param_1 + 0x11c8) = 0;
    *(undefined4 *)(param_1 + 0x11d0) = 0;
    FUN_ffffff8008683fb8(lVar3);
    local_8 = 0;
    local_18 = lVar10;
    local_10 = uVar13;
    uStack_c = uVar12;
    iVar7 = FUN_ffffff80083e3738(param_1,auStack_30);
    if (iVar7 == 0) {
      local_18 = lVar11;
      goto LAB_ffffff80083e424c;
    }
    *(undefined8 *)(*(long *)(param_1 + 0x11b8) + (long)*(int *)(lVar11 + 0x1c) * 8) = 0;
    FUN_ffffff80081518f0(_DAT_ffffff8008ad1ef8,lVar11);
LAB_ffffff80083e3f34:
    if (*(int *)(param_1 + 0x123c) != 0) {
      FUN_ffffff8008681908(lVar2);
      FUN_ffffff8008071a08(lVar1);
      goto LAB_ffffff80083e3e7c;
    }
LAB_ffffff80083e43c4:
    *(undefined4 *)(param_1 + 0x123c) = 1;
    FUN_ffffff80083e7bb8(param_1,s_switch_to_read_only_mode_ffffff80087c68d8);
    FUN_ffffff8008271810();
  }
  else {
    if (iVar7 == 1) {
      uVar12 = 0xffffffff;
      uVar13 = 0xffffffff;
LAB_ffffff80083e41a0:
      FUN_ffffff8008683b40(lVar3);
      FUN_ffffff80083e2948(param_1,lVar10);
LAB_ffffff80083e41b4:
      local_38 = 0;
      bVar6 = false;
LAB_ffffff80083e41b8:
      bVar5 = true;
      FUN_ffffff80083e2e28(lVar11,param_1 + 0x10a0);
      *(int *)(param_1 + 0x10a8) = *(int *)(param_1 + 0x10a8) + 1;
LAB_ffffff80083e4094:
      if (*(int *)(param_1 + 0x11d0) != 0) {
        lVar9 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087c5620,s_wear_leveling_worker_ffffff80086f4698,0x3a2,
                   *(undefined4 *)(lVar9 + 0x408));
        FUN_ffffff8008271810();
      }
      *(undefined4 *)(param_1 + 0x11b0) = 0;
      *(undefined8 *)(param_1 + 0x11c0) = 0;
      *(undefined8 *)(param_1 + 0x11c8) = 0;
      FUN_ffffff8008683fb8(lVar3);
      FUN_ffffff8008151e68(plVar8[1]);
      FUN_ffffff8008151e68(plVar8);
      if (bVar5) {
        FUN_ffffff80083e33e0(param_1,1);
      }
      else {
        local_8 = local_38;
        local_18 = lVar11;
        local_10 = uVar13;
        uStack_c = uVar12;
        iVar7 = FUN_ffffff80083e3738(param_1,auStack_30);
        if (iVar7 != 0) goto LAB_ffffff80083e3f34;
      }
      if (!bVar6) goto LAB_ffffff80083e40fc;
      local_8 = 1;
      local_18 = lVar10;
      local_10 = uVar13;
      uStack_c = uVar12;
      iVar7 = FUN_ffffff80083e3738(param_1,auStack_30);
joined_r0xffffff80083e425c:
      if (iVar7 == 0) {
LAB_ffffff80083e40fc:
        FUN_ffffff8008681908(lVar2);
        FUN_ffffff8008071a08(lVar1);
        return 0;
      }
      goto LAB_ffffff80083e3f34;
    }
    if (iVar7 == 2) {
      uVar12 = 0xffffffff;
      uVar13 = 0xffffffff;
LAB_ffffff80083e4070:
      bVar5 = true;
      FUN_ffffff8008683b40(lVar3);
      local_38 = 0;
      bVar6 = false;
LAB_ffffff80083e4080:
      FUN_ffffff80083e2e28(lVar10,param_1 + 0x10b0);
      if (!bVar5) goto LAB_ffffff80083e4094;
      goto LAB_ffffff80083e41b8;
    }
    if (*(int *)(param_1 + 0x108c) != 0 && iVar7 == 4) {
      FUN_ffffff8008683b40(lVar3);
      if (!bVar5) {
        uVar12 = 0xffffffff;
        uVar13 = 0xffffffff;
        local_38 = 0;
        bVar6 = true;
        goto LAB_ffffff80083e41b8;
      }
      uVar12 = 0xffffffff;
      uVar13 = 0xffffffff;
      bVar5 = true;
      local_38 = 0;
      bVar6 = true;
      goto LAB_ffffff80083e4080;
    }
    uVar12 = 0xffffffff;
    FUN_ffffff80083e7c88
              (param_1,s_error__d_while_reading_VID_heade_ffffff80087c75d0,iVar7,
               *(undefined4 *)(lVar10 + 0x1c));
LAB_ffffff80083e3dd8:
    FUN_ffffff80083e7c88
              (param_1,s_error__d_while_moving_PEB__d__LE_ffffff80087c7688,iVar7,
               *(undefined4 *)(lVar10 + 0x1c),0xffffffff,uVar12,*(undefined4 *)(lVar11 + 0x1c));
LAB_ffffff80083e3dfc:
    FUN_ffffff8008683b40(lVar3);
    *(undefined4 *)(param_1 + 0x11b0) = 0;
    *(undefined8 *)(param_1 + 0x11c0) = 0;
    *(undefined8 *)(param_1 + 0x11c8) = 0;
    *(undefined4 *)(param_1 + 0x11d0) = 0;
    FUN_ffffff8008683fb8(lVar3);
    FUN_ffffff8008151e68(plVar8[1]);
    FUN_ffffff8008151e68(plVar8);
    *(undefined8 *)(*(long *)(param_1 + 0x11b8) + (long)*(int *)(lVar10 + 0x1c) * 8) = 0;
    FUN_ffffff80081518f0(_DAT_ffffff8008ad1ef8,lVar10);
    *(undefined8 *)(*(long *)(param_1 + 0x11b8) + (long)*(int *)(lVar11 + 0x1c) * 8) = 0;
    FUN_ffffff80081518f0(_DAT_ffffff8008ad1ef8,lVar11);
    if (*(int *)(param_1 + 0x123c) == 0) goto LAB_ffffff80083e43c4;
  }
  FUN_ffffff8008681908(lVar2);
  FUN_ffffff8008071a08(lVar1);
  if (iVar7 == 0) {
    lVar9 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c5620,s_wear_leveling_worker_ffffff80086f4698,0x3ce,
               *(undefined4 *)(lVar9 + 0x408));
    FUN_ffffff8008271810();
    return -5;
  }
LAB_ffffff80083e3e7c:
  if (iVar7 < 0) {
    return iVar7;
  }
  return -5;
}

