// 功能：功能未能确认；可见将 0xffffffff 写入 lVar17 偏移 0x758 处的操作。
// rea decompile_all
// name: FUN_ffffff80083da620
// address: 0xffffff80083da620
// body: available
// range: 0xffffff80083da620-0xffffff80083daaeb inclusive
// range: 0xffffff80083daaf0-0xffffff80083db17f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80083da620(char *param_1,uint param_2,undefined4 param_3,uint param_4)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long *plVar20;
  long *plVar21;
  uint local_4;
  
  FUN_ffffff8008014090();
  if (0x300 < param_4) {
    return 0xffffffea;
  }
  if (param_4 == 0) {
    param_4 = 0x14;
  }
  lVar17 = 0;
  do {
    if ((*(long *)(&DAT_ffffff8008ad1df0 + lVar17 * 8) != 0) &&
       (*(int *)(param_1 + 0x40) ==
        *(int *)(*(long *)(*(long *)(&DAT_ffffff8008ad1df0 + lVar17 * 8) + 0x1268) + 0x40))) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087c5ea0);
      return 0xffffffef;
    }
    lVar17 = lVar17 + 1;
  } while (lVar17 != 0x20);
  if (*param_1 == '\a') {
    FUN_ffffff80080fcfec(&DAT_ffffff80087c5ed0,*(undefined4 *)(param_1 + 0x40));
    return 0xffffffea;
  }
  if (*param_1 == '\b') {
    FUN_ffffff80080fcfec(&DAT_ffffff80087c5f18,*(undefined4 *)(param_1 + 0x40));
    return 0xffffffea;
  }
  if (param_2 == 0xffffffff) {
    lVar17 = 0;
    while( true ) {
      lVar19 = lVar17 * 8;
      param_2 = (uint)lVar17;
      lVar17 = lVar17 + 1;
      if (*(long *)(&DAT_ffffff8008ad1df0 + lVar19) == 0) break;
      if (lVar17 == 0x20) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087c6380);
        return 0xffffffe9;
      }
    }
  }
  else {
    if (0x1f < (int)param_2) {
      return 0xffffffea;
    }
    if (*(long *)(&DAT_ffffff8008ad1df0 + (long)(int)param_2 * 8) != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087c5f58,param_2);
      return 0xffffffef;
    }
  }
  lVar17 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1360,0x24080c0,0x1330);
  if (lVar17 == 0) {
    return 0xfffffff4;
  }
  *(undefined4 *)(lVar17 + 0x758) = 0xffffffff;
  *(uint *)(lVar17 + 0x318) = param_2;
  *(undefined4 *)(lVar17 + 0x7e0) = 1;
  *(undefined4 *)(lVar17 + 0x1250) = param_3;
  *(char **)(lVar17 + 0x1268) = param_1;
  FUN_ffffff8008071340(lVar17 + 0x1278,s__ubi_>buf_mutex_ffffff80087c5f78,&DAT_ffffff8008ad1ef8);
  FUN_ffffff8008071340(lVar17 + 0x12a0,s__ubi_>ckvol_mutex_ffffff80087c5f88,&DAT_ffffff8008ad1ef8);
  FUN_ffffff8008071340(lVar17 + 0x770,s__ubi_>device_mutex_ffffff80087c5fa0,&DAT_ffffff8008ad1ef8);
  *(undefined2 *)(lVar17 + 0x738) = 0;
  *(undefined2 *)(lVar17 + 0x73a) = 0;
  FUN_ffffff8008073440(lVar17 + 0x1030,s__ubi_>fm_protect_ffffff80087c5fb8,&DAT_ffffff8008ad1ef8);
  FUN_ffffff8008073440(lVar17 + 0x1008,s__ubi_>fm_eba_sem_ffffff80087c5fd0,&DAT_ffffff8008ad1ef8);
  FUN_ffffff80083e7ad0(lVar17,s_attaching_mtd_d_ffffff80087c5fe8,*(undefined4 *)(param_1 + 0x40));
  pcVar11 = *(char **)(lVar17 + 0x1268);
  if (*(int *)(pcVar11 + 0x60) == 0) {
    if (*(int *)(lVar17 + 0x1250) < 0) goto LAB_ffffff80083da82c;
    *(undefined4 *)(lVar17 + 0x121c) = *(undefined4 *)(pcVar11 + 0x10);
    if (*(uint *)(pcVar11 + 0x24) == 0) {
      uVar4 = 0;
      if ((ulong)*(uint *)(pcVar11 + 0x10) != 0) {
        uVar4 = (undefined4)(*(ulong *)(pcVar11 + 8) / (ulong)*(uint *)(pcVar11 + 0x10));
      }
      *(undefined4 *)(lVar17 + 0x1218) = uVar4;
      *(undefined8 *)(lVar17 + 0x1210) = *(undefined8 *)(pcVar11 + 8);
      if (*(long *)(pcVar11 + 0x118) == 0) goto LAB_ffffff80083da7e4;
LAB_ffffff80083da880:
      *(byte *)(lVar17 + 0x125c) = *(byte *)(lVar17 + 0x125c) | 1;
      uVar15 = FUN_ffffff80083c8c70();
      pcVar11 = *(char **)(lVar17 + 0x1268);
      if (*(uint *)(pcVar11 + 0x24) == 0) {
        uVar10 = 0;
        if ((ulong)*(uint *)(pcVar11 + 0x10) != 0) {
          uVar10 = (uint)(uVar15 / *(uint *)(pcVar11 + 0x10));
        }
      }
      else {
        uVar10 = (uint)(uVar15 >> ((ulong)*(uint *)(pcVar11 + 0x24) & 0x3f));
      }
      uVar6 = uVar10 & 0x3ff;
      if (-1 < (int)-uVar10) {
        uVar6 = -(-uVar10 & 0x3ff);
      }
      iVar9 = uVar6 * param_4;
      iVar16 = iVar9 + 0x3ff;
      if (-1 < iVar9) {
        iVar16 = iVar9;
      }
      uVar6 = uVar10 + 0x3ff;
      if (-1 < (int)uVar10) {
        uVar6 = uVar10;
      }
      iVar16 = ((int)uVar6 >> 10) * param_4 + (iVar16 >> 10);
      iVar9 = 0;
      if (param_4 != 0) {
        iVar9 = iVar16 / (int)param_4;
      }
      iVar7 = 0;
      if (param_4 != 0) {
        iVar7 = (int)((iVar16 - iVar9 * param_4) * 0x400) / (int)param_4;
      }
      if (iVar7 + iVar9 * 0x400 < (int)uVar10) {
        iVar16 = iVar16 + 1;
      }
      *(int *)(lVar17 + 0x754) = iVar16;
      cVar5 = *pcVar11;
    }
    else {
      *(int *)(lVar17 + 0x1218) =
           (int)(*(ulong *)(pcVar11 + 8) >> ((ulong)*(uint *)(pcVar11 + 0x24) & 0x3f));
      *(undefined8 *)(lVar17 + 0x1210) = *(undefined8 *)(pcVar11 + 8);
      if (*(long *)(pcVar11 + 0x118) != 0) goto LAB_ffffff80083da880;
LAB_ffffff80083da7e4:
      cVar5 = *pcVar11;
    }
    if (cVar5 == '\x03') {
      if (*(int *)(pcVar11 + 0x14) != 1) {
        lVar19 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087c5620,s_io_init_ffffff80086f4068,0x297,
                   *(undefined4 *)(lVar19 + 0x408));
        FUN_ffffff8008271810();
        pcVar11 = *(char **)(lVar17 + 0x1268);
      }
      *(byte *)(lVar17 + 0x125c) = *(byte *)(lVar17 + 0x125c) | 2;
    }
    iVar16 = *(int *)(pcVar11 + 0x14);
    *(int *)(lVar17 + 0x1234) = iVar16;
    uVar15 = (ulong)iVar16;
    uVar10 = *(uint *)(pcVar11 + 0x14) >> (ulong)(*(uint *)(pcVar11 + 0x180) & 0x1f);
    *(uint *)(lVar17 + 0x1238) = uVar10;
    if ((uVar15 == 0) || ((uVar15 - 1 & uVar15) != 0)) {
      FUN_ffffff80083e7c88(lVar17,s_min__I_O_unit___d__is_not_power_o_ffffff80087c63b0);
      goto LAB_ffffff80083da82c;
    }
    if ((int)uVar10 < 1) {
      lVar19 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087c5620,s_io_init_ffffff80086f4068,0x2a9,
                 *(undefined4 *)(lVar19 + 0x408));
      FUN_ffffff8008271810();
      iVar16 = *(int *)(lVar17 + 0x1234);
      uVar10 = *(uint *)(lVar17 + 0x1238);
    }
    if (iVar16 < (int)uVar10) {
      lVar19 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087c5620,s_io_init_ffffff80086f4068,0x2aa,
                 *(undefined4 *)(lVar19 + 0x408));
      FUN_ffffff8008271810();
      iVar16 = *(int *)(lVar17 + 0x1234);
      uVar10 = *(uint *)(lVar17 + 0x1238);
    }
    iVar9 = 0;
    if (uVar10 != 0) {
      iVar9 = iVar16 / (int)uVar10;
    }
    if (iVar16 != iVar9 * uVar10) {
      lVar19 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087c5620,s_io_init_ffffff80086f4068,0x2ab,
                 *(undefined4 *)(lVar19 + 0x408));
      FUN_ffffff8008271810();
      iVar16 = *(int *)(lVar17 + 0x1234);
    }
    lVar19 = *(long *)(lVar17 + 0x1268);
    iVar9 = *(int *)(lVar19 + 0x18);
    *(int *)(lVar17 + 0x1260) = iVar9;
    if (iVar9 < iVar16) {
LAB_ffffff80083da974:
      FUN_ffffff80083e7c88(lVar17,s_bad_write_buffer_size__d_for__d_m_ffffff800879dfd0,iVar9,iVar16)
      ;
      goto LAB_ffffff80083da82c;
    }
    iVar7 = 0;
    if (iVar16 != 0) {
      iVar7 = iVar9 / iVar16;
    }
    if (((iVar9 != iVar7 * iVar16) || (uVar15 = (ulong)iVar9, uVar15 == 0)) ||
       ((uVar15 - 1 & uVar15) != 0)) goto LAB_ffffff80083da974;
    uVar2 = *(uint *)(lVar17 + 0x1250);
    uVar6 = -*(int *)(lVar17 + 0x1238);
    uVar10 = *(int *)(lVar17 + 0x1238) + 0x3fU & uVar6;
    *(uint *)(lVar17 + 0x1248) = uVar10;
    *(uint *)(lVar17 + 0x124c) = uVar10;
    if (uVar2 == 0) {
      uVar3 = *(uint *)(lVar17 + 0x1258);
      *(uint *)(lVar17 + 0x1250) = uVar10;
      *(uint *)(lVar17 + 0x1254) = uVar10;
      uVar2 = uVar10;
    }
    else {
      uVar6 = uVar6 & uVar2;
      uVar3 = uVar2 - uVar6;
      *(uint *)(lVar17 + 0x1254) = uVar6;
      *(uint *)(lVar17 + 0x1258) = uVar3;
    }
    uVar10 = uVar2 + 0x40 + (iVar16 - 1U) & -iVar16;
    *(uint *)(lVar17 + 0x1244) = uVar10;
    if ((uVar3 & 3) != 0) {
      FUN_ffffff80083e7c88(lVar17,s_unaligned_VID_header_shift__d_ffffff80087c6020,uVar3);
      goto LAB_ffffff80083da82c;
    }
    if (uVar2 < 0x40) {
LAB_ffffff80083dacac:
      FUN_ffffff80083e7c88(lVar17,s_bad_VID_header___d__or_data_offs_ffffff80087c6040,uVar2);
      goto LAB_ffffff80083da82c;
    }
    if ((((ulong)(long)(int)uVar10 < (long)(int)uVar2 + 0x40U) ||
        (iVar9 = *(int *)(lVar17 + 0x121c), (long)iVar9 - 0x40U < (ulong)(long)(int)uVar10)) ||
       ((iVar16 - 1U & uVar10) != 0)) goto LAB_ffffff80083dacac;
    iVar16 = *(int *)(lVar17 + 0x1218) / 10;
    if (iVar16 < 0x10) {
      iVar16 = 0x10;
    }
    *(int *)(lVar17 + 0x1230) = iVar16;
    if ((long)(int)uVar2 + 0x40U <= (ulong)(long)*(int *)(lVar17 + 0x1238)) {
      FUN_ffffff80083e7bb8(lVar17,s_EC_and_VID_headers_are_in_the_sa_ffffff80087c6070);
      iVar9 = *(int *)(lVar17 + 0x121c);
      uVar10 = *(uint *)(lVar17 + 0x1244);
      lVar19 = *(long *)(lVar17 + 0x1268);
      *(undefined4 *)(lVar17 + 0x123c) = 1;
    }
    *(uint *)(lVar17 + 0x1240) = iVar9 - uVar10;
    if ((*(uint *)(lVar19 + 4) >> 10 & 1) == 0) {
      FUN_ffffff80083e7ad0
                (lVar17,s_MTD_device__d_is_write_protected_ffffff80087c60c0,
                 *(undefined4 *)(lVar19 + 0x40));
      iVar9 = *(int *)(lVar17 + 0x121c);
      *(undefined4 *)(lVar17 + 0x123c) = 1;
    }
    lVar19 = FUN_ffffff8008141790((long)iVar9);
    *(long *)(lVar17 + 0x1270) = lVar19;
    if (lVar19 == 0) {
      uVar15 = 0xfffffff4;
      uVar12 = 0;
    }
    else {
      uVar10 = FUN_ffffff80083e6558(lVar17,0);
      uVar15 = (ulong)uVar10;
      if (uVar10 == 0) {
        if ((*(int *)(lVar17 + 0x758) == -1) || (uVar10 = FUN_ffffff80083d9cf8(lVar17), uVar10 == 0)
           ) {
          lVar13 = (long)(int)param_2;
          lVar19 = lVar17 + 0x31c;
          uVar4 = *(undefined4 *)(lVar17 + 0x318);
          *(long *)(&DAT_ffffff8008ad1df0 + lVar13 * 8) = lVar17;
          FUN_ffffff800827cc18(lVar19,s_ubi_d_ffffff80087c6128,uVar4);
          uVar10 = FUN_ffffff80081605d0(&local_4,0,*(int *)(lVar17 + 0x75c) + 1,lVar19);
          if (uVar10 == 0) {
            if ((local_4 & 0xfffff) != 0) {
              lVar1 = sp_el0;
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087c5620,s_uif_init_ffffff80086f4070,0x1ff,
                         *(undefined4 *)(lVar1 + 0x408));
              FUN_ffffff8008271810();
            }
            FUN_ffffff80081609c0(lVar17,&DAT_ffffff80086f4218);
            *(undefined8 *)(lVar17 + 0x40) = 0;
            uVar10 = FUN_ffffff8008160748(lVar17,local_4,1);
            if (uVar10 == 0) {
              lVar1 = lVar17 + 0x68;
              *(undefined4 *)(lVar17 + 0x2a8) = *(undefined4 *)(lVar17 + 0x60);
              *(code **)(lVar17 + 0x2f8) = FUN_ffffff80083d9cc8;
              *(undefined ***)(lVar17 + 0x2e8) = &PTR_DAT_ffffff8008a598b8;
              *(undefined ***)(lVar17 + 0x2f0) = &PTR_DAT_ffffff8008a59938;
              FUN_ffffff80083701e0(lVar1,s_ubi_d_ffffff80087c6128,*(undefined4 *)(lVar17 + 0x318));
              uVar10 = FUN_ffffff8008372390(lVar1);
              if (uVar10 == 0) {
                iVar16 = *(int *)(lVar17 + 0x75c);
                if (0 < iVar16) {
                  plVar20 = (long *)(lVar17 + 0x330);
                  iVar9 = 0;
                  plVar21 = plVar20;
LAB_ffffff80083dadec:
                  if (*plVar21 == 0) goto LAB_ffffff80083dae0c;
                  uVar10 = FUN_ffffff80083d9060(lVar17,*plVar21);
                  if (uVar10 == 0) {
                    iVar16 = *(int *)(lVar17 + 0x75c);
                    goto LAB_ffffff80083dae0c;
                  }
                  FUN_ffffff80083e7c88(lVar17,s_cannot_add_volume__d_ffffff80087c6158,iVar9);
                  iVar16 = *(int *)(lVar17 + 0x75c);
                  if (0 < iVar16) {
                    iVar9 = 0;
                    do {
                      lVar18 = *plVar20;
                      iVar9 = iVar9 + 1;
                      plVar20 = plVar20 + 1;
                      if (lVar18 != 0) {
                        FUN_ffffff80083d91a8(lVar17,lVar18);
                        iVar16 = *(int *)(lVar17 + 0x75c);
                      }
                    } while (iVar9 < iVar16);
                  }
                  bVar8 = true;
                  FUN_ffffff8008370450(lVar1);
                  goto LAB_ffffff80083dae78;
                }
LAB_ffffff80083dae1c:
                uVar14 = FUN_ffffff80083e89d0(lVar17);
                uVar15 = uVar14 & 0xffffffff;
                if ((int)uVar14 == 0) {
                  uVar15 = FUN_ffffff8008042fb0
                                     (FUN_ffffff80083e4b50,lVar17,0xffffffff,
                                      s__02i__02i___s____s_ffffff80087de168 + 0x10,lVar17 + 0x11fc);
                  *(ulong *)(lVar17 + 0x11f0) = uVar15;
                  if (uVar15 < 0xfffffffffffff001) {
                    FUN_ffffff80083e7ad0
                              (lVar17,s_attached_mtd_d__name___s___size___ffffff80087c6198,
                               *(undefined4 *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0x38),
                               *(long *)(lVar17 + 0x1210) >> 0x14);
                    FUN_ffffff80083e7ad0
                              (lVar17,s_PEB_size___d_bytes___d_KiB___LEB_ffffff80087c61c8,
                               *(int *)(lVar17 + 0x121c),*(int *)(lVar17 + 0x121c) >> 10,
                               *(undefined4 *)(lVar17 + 0x1240));
                    FUN_ffffff80083e7ad0
                              (lVar17,s_min__max__I_O_unit_sizes___d__d__ffffff80087c61f8,
                               *(undefined4 *)(lVar17 + 0x1234),*(undefined4 *)(lVar17 + 0x1260),
                               *(undefined4 *)(lVar17 + 0x1238));
                    FUN_ffffff80083e7ad0
                              (lVar17,s_VID_header_offset___d__aligned___ffffff80087c6230,
                               *(undefined4 *)(lVar17 + 0x1250),*(undefined4 *)(lVar17 + 0x1254),
                               *(undefined4 *)(lVar17 + 0x1244));
                    FUN_ffffff80083e7ad0
                              (lVar17,s_good_PEBs___d__bad_PEBs___d__cor_ffffff80087c6268,
                               *(undefined4 *)(lVar17 + 0x1224),*(undefined4 *)(lVar17 + 0x1220),
                               *(undefined4 *)(lVar17 + 0x1228));
                    FUN_ffffff80083e7ad0
                              (lVar17,s_user_volume___d__internal_volume_ffffff80087c6298,
                               *(int *)(lVar17 + 0x328) + -1,1,*(undefined4 *)(lVar17 + 0x75c));
                    FUN_ffffff80083e7ad0
                              (lVar17,s_max_mean_erase_counter___d__d__W_ffffff80087c62d8,
                               *(undefined4 *)(lVar17 + 0x798),*(undefined4 *)(lVar17 + 0x79c),
                               0x1000,*(undefined4 *)(lVar17 + 0x740));
                    FUN_ffffff80083e7ad0
                              (lVar17,s_available_PEBs___d__total_reserv_ffffff80087c6328,
                               *(undefined4 *)(lVar17 + 0x748),*(undefined4 *)(lVar17 + 0x744),
                               *(undefined4 *)(lVar17 + 0x74c));
                    FUN_ffffff8008683b40(lVar17 + 0x115c);
                    *(undefined4 *)(lVar17 + 0x11f8) = 1;
                    FUN_ffffff8008050330(*(undefined8 *)(lVar17 + 0x11f0));
                    FUN_ffffff8008683fb8(lVar17 + 0x115c);
                    FUN_ffffff80083d9f58(lVar17,0,0);
                    return (ulong)param_2;
                  }
                  FUN_ffffff80083e7c88
                            (lVar17,s_cannot_spawn___s___error__d_ffffff800879dc98,lVar17 + 0x11fc,
                             uVar15 & 0xffffffff);
                  FUN_ffffff80083e8cc0(lVar17);
                }
                FUN_ffffff8008370450(lVar1);
                FUN_ffffff80083d9e68(lVar17);
                *(undefined8 *)(&DAT_ffffff8008ad1df0 + lVar13 * 8) = 0;
                FUN_ffffff80083e5238(lVar17);
                FUN_ffffff80083da5b0(lVar17);
                FUN_ffffff8008140e08(*(undefined8 *)(lVar17 + 0x768));
                FUN_ffffff8008140e08(*(undefined8 *)(lVar17 + 0x1270));
                FUN_ffffff8008140e08(*(undefined8 *)(lVar17 + 0x1058));
                goto LAB_ffffff80083dac5c;
              }
              bVar8 = false;
LAB_ffffff80083dae78:
              FUN_ffffff8008370d60(lVar1);
              FUN_ffffff80081607c0(lVar17);
            }
            else {
              bVar8 = false;
              FUN_ffffff80083e7c88(lVar17,s_cannot_add_character_device_ffffff80087c5b20);
            }
            uVar15 = (ulong)uVar10;
            FUN_ffffff8008160298(*(undefined4 *)(lVar17 + 0x60),*(int *)(lVar17 + 0x75c) + 1);
            FUN_ffffff80083e7c88
                      (lVar17,s_cannot_initialize_UBI__s__error___ffffff80087c6170,lVar19,uVar15);
            *(undefined8 *)(&DAT_ffffff8008ad1df0 + lVar13 * 8) = 0;
            FUN_ffffff80083e5238(lVar17);
            FUN_ffffff80083da5b0(lVar17);
            FUN_ffffff8008140e08(*(undefined8 *)(lVar17 + 0x768));
            FUN_ffffff8008140e08(*(undefined8 *)(lVar17 + 0x1270));
            FUN_ffffff8008140e08(*(undefined8 *)(lVar17 + 0x1058));
            if (bVar8) {
LAB_ffffff80083dac5c:
              FUN_ffffff80083704c8(lVar17 + 0x68);
              return uVar15 & 0xffffffff;
            }
            goto LAB_ffffff80083da840;
          }
          FUN_ffffff80083e7c88(lVar17,s_cannot_register_UBI_character_de_ffffff80087c6130);
          *(undefined8 *)(&DAT_ffffff8008ad1df0 + lVar13 * 8) = 0;
        }
        else {
          *(undefined8 *)(&DAT_ffffff8008ad1df0 + (long)(int)param_2 * 8) = 0;
        }
        uVar15 = (ulong)uVar10;
        FUN_ffffff80083e5238(lVar17);
        FUN_ffffff80083da5b0(lVar17);
        FUN_ffffff8008140e08(*(undefined8 *)(lVar17 + 0x768));
        uVar12 = *(undefined8 *)(lVar17 + 0x1270);
      }
      else {
        FUN_ffffff80083e7c88
                  (lVar17,s_failed_to_attach_mtd_d__error__d_ffffff80087c6100,
                   *(undefined4 *)(param_1 + 0x40),uVar10);
        uVar12 = *(undefined8 *)(lVar17 + 0x1270);
      }
    }
  }
  else {
    FUN_ffffff80083e7c88(lVar17,s_multiple_regions__not_implemente_ffffff80087c5ff8);
LAB_ffffff80083da82c:
    uVar12 = *(undefined8 *)(lVar17 + 0x1270);
    uVar15 = 0xffffffea;
  }
  FUN_ffffff8008140e08(uVar12);
  FUN_ffffff8008140e08(*(undefined8 *)(lVar17 + 0x1058));
LAB_ffffff80083da840:
  FUN_ffffff8008151e68(lVar17);
  return uVar15;
LAB_ffffff80083dae0c:
  iVar9 = iVar9 + 1;
  plVar21 = plVar21 + 1;
  if (iVar16 <= iVar9) goto LAB_ffffff80083dae1c;
  goto LAB_ffffff80083dadec;
}

