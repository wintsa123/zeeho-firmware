// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80082bd028
// address: 0xffffff80082bd028
// body: available
// range: 0xffffff80082bd028-0xffffff80082bd0eb inclusive
// range: 0xffffff80082bd0f0-0xffffff80082bdcc3 inclusive
// range: 0xffffff80082bdcc8-0xffffff80082bdd3b inclusive
// range: 0xffffff80082bdd40-0xffffff80082bddf3 inclusive
// range: 0xffffff80082bddf8-0xffffff80082bde0b inclusive
// range: 0xffffff80082bde10-0xffffff80082bde3b inclusive
// range: 0xffffff80082bde40-0xffffff80082bde6b inclusive
// range: 0xffffff80082bde70-0xffffff80082bdea3 inclusive
// range: 0xffffff80082bdea8-0xffffff80082bded3 inclusive
// range: 0xffffff80082bded8-0xffffff80082bdf0b inclusive
// range: 0xffffff80082bdf10-0xffffff80082bdf43 inclusive
// range: 0xffffff80082bdf48-0xffffff80082bdf7b inclusive
// range: 0xffffff80082bdf80-0xffffff80082bdfb3 inclusive
// range: 0xffffff80082bdfb8-0xffffff80082bdfeb inclusive
// range: 0xffffff80082bdff0-0xffffff80082be023 inclusive
// range: 0xffffff80082be028-0xffffff80082be05b inclusive
// range: 0xffffff80082be060-0xffffff80082be093 inclusive
// range: 0xffffff80082be098-0xffffff80082be0cb inclusive
// range: 0xffffff80082be0d0-0xffffff80082be103 inclusive
// range: 0xffffff80082be108-0xffffff80082be13b inclusive
// range: 0xffffff80082be140-0xffffff80082be16b inclusive
// range: 0xffffff80082be170-0xffffff80082be1a3 inclusive
// range: 0xffffff80082be1a8-0xffffff80082be1db inclusive
// range: 0xffffff80082be1e0-0xffffff80082be213 inclusive
// range: 0xffffff80082be218-0xffffff80082be24b inclusive
// range: 0xffffff80082be250-0xffffff80082be283 inclusive
// range: 0xffffff80082be288-0xffffff80082be2bb inclusive
// range: 0xffffff80082be2c0-0xffffff80082be2eb inclusive
// range: 0xffffff80082be2f0-0xffffff80082be31b inclusive
// range: 0xffffff80082be320-0xffffff80082be383 inclusive
// range: 0xffffff80082be388-0xffffff80082be7ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80082bd028(long param_1)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  uint uVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined4 *puVar18;
  uint uVar19;
  undefined1 *puVar20;
  uint uVar21;
  undefined1 *puVar22;
  int local_4;
  
  FUN_ffffff8008014090();
  iVar9 = FUN_ffffff80082ca668();
  if (iVar9 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_probe_ffffff80086cab90,0xa06);
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa8a8);
  }
  puVar20 = &DAT_ffffff8008abdec0;
  lVar3 = param_1 + 0x10;
  FUN_ffffff8008270600(&DAT_ffffff8008abdec0,0,0x500);
  _DAT_ffffff8008abdec0 = lVar3;
  *(undefined **)(param_1 + 0x1e8) = &DAT_ffffff80089f7118;
  _DAT_ffffff8008abdec8 = FUN_ffffff8008471238(*(undefined8 *)(param_1 + 0x240),0);
  if (_DAT_ffffff8008abdec8 == 0) {
    FUN_ffffff8008371618(lVar3,s_unable_to_map_de_registers_ffffff80087aa8c0);
LAB_ffffff80082bd0ac:
    puVar20 = &DAT_ffffff8008abdec0;
    do {
      plVar1 = (long *)(puVar20 + 8);
      puVar20 = puVar20 + 8;
      if (*plVar1 != 0) {
        FUN_ffffff800801abe8();
      }
    } while (puVar20 != (undefined1 *)0xffffff8008abdee0);
    return -0x16;
  }
  _DAT_ffffff8008abded0 = FUN_ffffff8008471238(*(undefined8 *)(param_1 + 0x240),1);
  if (_DAT_ffffff8008abded0 == 0) {
    FUN_ffffff8008371618(lVar3,s_unable_to_map_device_common_modu_ffffff80087aa8e0);
    goto LAB_ffffff80082bd0ac;
  }
  iVar9 = 0;
  puVar22 = &DAT_ffffff8008abdec0;
  do {
    lVar12 = FUN_ffffff8008471238(*(undefined8 *)(param_1 + 0x240),iVar9 + 2);
    *(long *)(puVar22 + 0x18) = lVar12;
    if (lVar12 == 0) {
      FUN_ffffff8008371618(lVar3,s_unable_to_map_timing_controller___ffffff80087aa910,iVar9);
      goto LAB_ffffff80082bd0ac;
    }
    iVar9 = iVar9 + 1;
    puVar22 = puVar22 + 8;
  } while (iVar9 != 4);
  _DAT_ffffff8008abdf40 = FUN_ffffff8008471c58(*(undefined8 *)(param_1 + 0x240),0);
  if (_DAT_ffffff8008abdf40 == 0) {
    FUN_ffffff8008371618(lVar3,s_irq_of_parse_and_map_de_irq_fail_ffffff80087aa940);
  }
  iVar9 = 1;
  puVar22 = &DAT_ffffff8008abdec0;
  do {
    iVar10 = FUN_ffffff8008471c58(*(undefined8 *)(param_1 + 0x240),iVar9);
    *(int *)(puVar22 + 0x88) = iVar10;
    if (iVar10 == 0) {
      FUN_ffffff8008371618
                (lVar3,s_get_irq__d_fail_for_timing_contr_ffffff80087aa968,iVar9,iVar9 + -1);
    }
    iVar9 = iVar9 + 1;
    puVar22 = puVar22 + 4;
  } while (iVar9 != 5);
  _DAT_ffffff8008abdf80 = FUN_ffffff800830c620(*(undefined8 *)(param_1 + 0x240),0);
  if (0xfffffffffffff000 < _DAT_ffffff8008abdf80) {
    FUN_ffffff8008371618(lVar3,s_fail_to_get_clk_for_de_ffffff80087aa998);
  }
  _DAT_ffffff8008abdf88 = FUN_ffffff800830c620(*(undefined8 *)(param_1 + 0x240),1);
  if (0xfffffffffffff000 < _DAT_ffffff8008abdf88) {
    FUN_ffffff8008371618(lVar3,s_fail_to_get_clk_for_device_commo_ffffff80087aa9b0);
  }
  puVar22 = &DAT_ffffff8008abdec0;
  iVar9 = 2;
  do {
    iVar10 = iVar9 + 1;
    uVar13 = FUN_ffffff800830c620(*(undefined8 *)(param_1 + 0x240),iVar9);
    *(ulong *)(puVar22 + 0xd0) = uVar13;
    if (0xfffffffffffff000 < uVar13) {
      FUN_ffffff8008371618(lVar3,s_fail_to_get_clk_for_timing_contr_ffffff80087aa9e0,iVar9 + -2);
    }
    puVar22 = puVar22 + 8;
    iVar9 = iVar10;
  } while (iVar10 != 6);
  _DAT_ffffff8008abdfd8 = FUN_ffffff800830c620(*(undefined8 *)(param_1 + 0x240),6);
  if (0xfffffffffffff000 < _DAT_ffffff8008abdfd8) {
    FUN_ffffff8008371618(lVar3,s_fail_to_get_clk_for_lvds_ffffff80087aaa10);
  }
  FUN_ffffff8008071340
            (0xffffff8008abe388,s___ion_mgr_>mlock__ffffff80087aaa30,&DAT_ffffff8008abe538);
  FUN_ffffff8008681820(0xffffff8008abe388);
  _DAT_ffffff8008abe3b0 = &DAT_ffffff8008abe3b0;
  _DAT_ffffff8008abe3b8 = &DAT_ffffff8008abe3b0;
  _DAT_ffffff8008abe378 = FUN_ffffff800847a028(s_ion_disp2_ffffff80087aaa48);
  if ((_DAT_ffffff8008abe378 == 0) || (0xfffffffffffff000 < _DAT_ffffff8008abe378)) {
    FUN_ffffff8008681908(0xffffff8008abe388);
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_init_disp_ion_mgr_ffffff80086caba0,0x626);
    FUN_ffffff80080fcfec(&DAT_ffffff80087ab258);
  }
  else {
    iVar9 = FUN_ffffff80082ca668();
    if (iVar9 == 2) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_init_disp_ion_mgr_ffffff80086caba0,0x629);
      FUN_ffffff80080fcfec(&DAT_ffffff80087aaa58);
    }
    FUN_ffffff8008681908(0xffffff8008abe388);
  }
  iVar9 = FUN_ffffff80082ca668();
  if (iVar9 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_ffffff80086cabb8,0x8a4);
    FUN_ffffff80080fcfec(&DAT_ffffff80087aaa78,s_disp_init_ffffff80086cabb8);
  }
  _DAT_ffffff8008abe188 = &DAT_ffffff8008abe188;
  _DAT_ffffff8008abe190 = &DAT_ffffff8008abe188;
  _DAT_ffffff8008abe198 = FUN_ffffff80082baf38;
  _DAT_ffffff8008abe1a8 = &DAT_ffffff8008abe1a8;
  _DAT_ffffff8008abe1b0 = &DAT_ffffff8008abe1a8;
  _DAT_ffffff8008abe1c8 = &DAT_ffffff8008abe1c8;
  _DAT_ffffff8008abe1b8 = FUN_ffffff80082baf80;
  _DAT_ffffff8008abe1d0 = &DAT_ffffff8008abe1c8;
  _DAT_ffffff8008abe0d0 = &DAT_ffffff8008abe0d0;
  _DAT_ffffff8008abe180 = 0xfffffffe0;
  _DAT_ffffff8008abe1a0 = 0xfffffffe0;
  _DAT_ffffff8008abe1c0 = 0xfffffffe0;
  _DAT_ffffff8008abe0e8 = &DAT_ffffff8008abe0e8;
  _DAT_ffffff8008abe1d8 = FUN_ffffff80082c1460;
  _DAT_ffffff8008abe108 = &DAT_ffffff8008abe108;
  _DAT_ffffff8008abe128 = &DAT_ffffff8008abe128;
  _DAT_ffffff8008abe0f0 = &DAT_ffffff8008abe0e8;
  _DAT_ffffff8008abe110 = &DAT_ffffff8008abe108;
  _DAT_ffffff8008abe0d8 = &DAT_ffffff8008abe0d0;
  _DAT_ffffff8008abe148 = &DAT_ffffff8008abe148;
  _DAT_ffffff8008abe150 = &DAT_ffffff8008abe148;
  _DAT_ffffff8008abe130 = &DAT_ffffff8008abe128;
  FUN_ffffff8008071340
            (0xffffff8008abe158,s__g_disp_drv_mlock_ffffff80087aaa80,&DAT_ffffff8008abe538);
  uVar17 = *(undefined8 *)(param_1 + 0x240);
  _DAT_ffffff8008abdff8 = 0;
  _DAT_ffffff8008abe000 = 0;
  _DAT_ffffff8008abe008 = 0;
  _DAT_ffffff8008abe010 = 0;
  _DAT_ffffff8008abe018 = 0;
  _DAT_ffffff8008abe020 = 0;
  _DAT_ffffff8008abe028 = 0;
  _DAT_ffffff8008abe030 = 0;
  _DAT_ffffff8008abe038 = 0;
  _DAT_ffffff8008abe040 = 0;
  _DAT_ffffff8008abe048 = 0;
  _DAT_ffffff8008abe050 = 0;
  _DAT_ffffff8008abe058 = 0;
  _DAT_ffffff8008abe060 = 0;
  _DAT_ffffff8008abe068 = 0;
  _DAT_ffffff8008abe070 = 0;
  _DAT_ffffff8008abe078 = 0;
  _DAT_ffffff8008abe080 = 0;
  _DAT_ffffff8008abe088 = 0;
  _DAT_ffffff8008abe090 = 0;
  _DAT_ffffff8008abe094 = 0;
  _DAT_ffffff8008abe098 = 0;
  _DAT_ffffff8008abe09c = 0;
  _DAT_ffffff8008abe0a0 = 0;
  _DAT_ffffff8008abe0a4 = 0;
  _DAT_ffffff8008abe0a8 = 0;
  _DAT_ffffff8008abe3c0 = 0;
  _DAT_ffffff8008abe3c2 = 0;
  iVar9 = FUN_ffffff800846bb20(uVar17,s_disp_init_enable_ffffff80087aaa98,&local_4,1,0);
  if (iVar9 < 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,0x4e9);
    FUN_ffffff80080fcfec(&DAT_ffffff80087ab280);
  }
  else {
    _DAT_ffffff8008abdff8 = CONCAT71(DAT_ffffff8008abdff8_1,local_4 != 0);
    iVar9 = FUN_ffffff800846bb20(uVar17,s_chn_cfg_mode_ffffff80087ab2b8,&local_4,1,0);
    if (iVar9 < 0) {
      local_4 = 0;
    }
    _DAT_ffffff8008abe0a8 = _DAT_ffffff8008abe0a8 & 0xffffffff;
    iVar9 = FUN_ffffff800846bb20(uVar17,s_disp_mode_ffffff80087aaab0,&local_4,1,0);
    if (iVar9 < 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,0x4f6);
      FUN_ffffff80080fcfec(&DAT_ffffff80087ab2c8);
    }
    else {
      _DAT_ffffff8008abdff8 = CONCAT44(local_4,_DAT_ffffff8008abdff8);
      iVar9 = FUN_ffffff800846bb20(uVar17,s_screen0_output_type_ffffff80087ab2f8,&local_4,1,0);
      if (iVar9 < 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,0x4fd);
        FUN_ffffff80080fcfec(&DAT_ffffff80087ab310);
      }
      else {
        if (local_4 == 0) {
          _DAT_ffffff8008abe000 = (ulong)_DAT_ffffff8008abe004 << 0x20;
        }
        else {
          iVar9 = local_4;
          if ((local_4 == 1) || (local_4 == 2)) {
LAB_ffffff80082be350:
            _DAT_ffffff8008abe000 = CONCAT44(_DAT_ffffff8008abe004,iVar9);
          }
          else if (local_4 == 3) {
            _DAT_ffffff8008abe000 = CONCAT44(_DAT_ffffff8008abe004,4);
          }
          else if (local_4 == 4) {
            _DAT_ffffff8008abe000 = CONCAT44(_DAT_ffffff8008abe004,8);
          }
          else if (local_4 == 5) {
            _DAT_ffffff8008abe000 = CONCAT44(_DAT_ffffff8008abe004,0x10);
          }
          else {
            if (local_4 == 6) {
              iVar9 = 0x20;
              goto LAB_ffffff80082be350;
            }
            if (local_4 != 7) {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,0x512);
              FUN_ffffff80080fcfec(&DAT_ffffff80087aaac0,_DAT_ffffff8008abe000 & 0xffffffff);
              goto LAB_ffffff80082bda08;
            }
            _DAT_ffffff8008abe000 = CONCAT44(_DAT_ffffff8008abe004,0x40);
          }
        }
        iVar9 = FUN_ffffff800846bb20(uVar17,s_screen0_output_mode_ffffff80087aaae8,&local_4,1,0);
        if (iVar9 < 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,0x517)
          ;
          FUN_ffffff80080fcfec(&DAT_ffffff80087ab348);
        }
        else {
          if (1 < _DAT_ffffff8008abe000) {
            _DAT_ffffff8008abe020 = CONCAT44(_DAT_ffffff8008abe024,local_4);
          }
          iVar9 = FUN_ffffff800846bb20(uVar17,s_screen0_output_format_ffffff80087aab00,&local_4,1,0)
          ;
          if (iVar9 < 0) {
            iVar9 = FUN_ffffff80082ca668();
            if (iVar9 != 0) {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,0x520);
              FUN_ffffff80080fcfec(&DAT_ffffff80087aab18);
            }
          }
          else {
            _DAT_ffffff8008abe040 = CONCAT44(_DAT_ffffff8008abe044,local_4);
            _DAT_ffffff8008abe080 = CONCAT71(_DAT_ffffff8008abe081,1);
          }
          iVar9 = FUN_ffffff800846bb20(uVar17,s_screen0_output_bits_ffffff80087aab48,&local_4,1,0);
          if (iVar9 < 0) {
            iVar9 = FUN_ffffff80082ca668();
            if (iVar9 != 0) {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,0x527);
              FUN_ffffff80080fcfec(&DAT_ffffff80087aab60);
            }
          }
          else {
            _DAT_ffffff8008abe048 = CONCAT44(_DAT_ffffff8008abe04c,local_4);
            _DAT_ffffff8008abe080 = CONCAT71(_DAT_ffffff8008abe081,1);
          }
          iVar9 = FUN_ffffff800846bb20(uVar17,s_screen0_output_eotf_ffffff80087aab90,&local_4,1,0);
          if (iVar9 < 0) {
            iVar9 = FUN_ffffff80082ca668();
            if (iVar9 != 0) {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,0x52e);
              FUN_ffffff80080fcfec(&DAT_ffffff80087aaba8);
            }
          }
          else {
            _DAT_ffffff8008abe050 = CONCAT44(_DAT_ffffff8008abe054,local_4);
            _DAT_ffffff8008abe080 = CONCAT71(_DAT_ffffff8008abe081,1);
          }
          iVar9 = FUN_ffffff800846bb20(uVar17,s_screen0_output_cs_ffffff80087aabd8,&local_4,1,0);
          if (iVar9 < 0) {
            iVar9 = FUN_ffffff80082ca668();
            if (iVar9 != 0) {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,0x535);
              FUN_ffffff80080fcfec(&DAT_ffffff80087aabf0);
            }
          }
          else {
            _DAT_ffffff8008abe058 = CONCAT44(_DAT_ffffff8008abe05c,local_4);
            _DAT_ffffff8008abe080 = CONCAT71(_DAT_ffffff8008abe081,1);
          }
          iVar9 = FUN_ffffff800846bb20
                            (uVar17,s_screen0_output_dvi_hdmi_ffffff80087aac20,&local_4,1,0);
          if (iVar9 < 0) {
            iVar9 = FUN_ffffff80082ca668();
            if (iVar9 != 0) {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,0x53c);
              FUN_ffffff80080fcfec(&DAT_ffffff80087aac38);
            }
          }
          else {
            _DAT_ffffff8008abe060 = CONCAT44(_DAT_ffffff8008abe064,local_4);
            _DAT_ffffff8008abe080 = CONCAT71(_DAT_ffffff8008abe081,1);
          }
          iVar9 = FUN_ffffff800846bb20(uVar17,s_screen0_output_range_ffffff80087aac70,&local_4,1,0);
          if (iVar9 < 0) {
            iVar9 = FUN_ffffff80082ca668();
            if (iVar9 != 0) {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,0x543);
              FUN_ffffff80080fcfec(&DAT_ffffff80087aac88);
            }
          }
          else {
            _DAT_ffffff8008abe068 = CONCAT44(_DAT_ffffff8008abe06c,local_4);
            _DAT_ffffff8008abe080 = CONCAT71(_DAT_ffffff8008abe081,1);
          }
          iVar9 = FUN_ffffff800846bb20(uVar17,s_screen0_output_scan_ffffff80087aacb8,&local_4,1,0);
          if (iVar9 < 0) {
            iVar9 = FUN_ffffff80082ca668();
            if (iVar9 != 0) {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,0x54a);
              FUN_ffffff80080fcfec(&DAT_ffffff80087aacd0);
            }
          }
          else {
            _DAT_ffffff8008abe070 = CONCAT44(_DAT_ffffff8008abe074,local_4);
            _DAT_ffffff8008abe080 = CONCAT71(_DAT_ffffff8008abe081,1);
          }
          iVar9 = FUN_ffffff800846bb20
                            (uVar17,s_screen0_output_aspect_ratio_ffffff80087aad00,&local_4,1,0);
          if (iVar9 < 0) {
            iVar9 = FUN_ffffff80082ca668();
            if (iVar9 != 0) {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,0x551);
              FUN_ffffff80080fcfec(&DAT_ffffff80087aad20);
            }
          }
          else {
            _DAT_ffffff8008abe078 = CONCAT44(_DAT_ffffff8008abe07c,local_4);
            _DAT_ffffff8008abe080 = CONCAT71(_DAT_ffffff8008abe081,1);
          }
          iVar9 = FUN_ffffff800846bb20(uVar17,s_screen1_output_type_ffffff80087aad58,&local_4,1,0);
          if (iVar9 < 0) {
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,0x55c);
            FUN_ffffff80080fcfec(&DAT_ffffff80087ab380);
          }
          else {
            if (local_4 == 0) {
              _DAT_ffffff8008abe000 = _DAT_ffffff8008abe000 & 0xffffffff;
            }
            else if ((local_4 == 1) || (local_4 == 2)) {
              _DAT_ffffff8008abe000 = CONCAT44(local_4,_DAT_ffffff8008abe000);
            }
            else if (local_4 == 3) {
              _DAT_ffffff8008abe000 = CONCAT44(4,_DAT_ffffff8008abe000);
            }
            else if (local_4 == 4) {
              _DAT_ffffff8008abe000 = CONCAT44(8,_DAT_ffffff8008abe000);
            }
            else if (local_4 == 5) {
              _DAT_ffffff8008abe000 = CONCAT44(0x10,_DAT_ffffff8008abe000);
            }
            else if (local_4 == 6) {
              _DAT_ffffff8008abe000 = CONCAT44(0x20,_DAT_ffffff8008abe000);
            }
            else {
              if (local_4 != 7) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,0x571);
                FUN_ffffff80080fcfec(&DAT_ffffff80087aad70,_DAT_ffffff8008abe004);
                goto LAB_ffffff80082bda08;
              }
              _DAT_ffffff8008abe000 = CONCAT44(0x40,_DAT_ffffff8008abe000);
            }
            iVar9 = FUN_ffffff800846bb20(uVar17,s_screen1_output_mode_ffffff80087aad98,&local_4,1,0)
            ;
            if ((iVar9 < 0) && (iVar9 = FUN_ffffff80082ca668(), iVar9 != 0)) {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,0x577);
              FUN_ffffff80080fcfec(&DAT_ffffff80087aadb0);
            }
            if (1 < _DAT_ffffff8008abe004) {
              _DAT_ffffff8008abe020 = CONCAT44(local_4,_DAT_ffffff8008abe020);
            }
            iVar9 = FUN_ffffff800846bb20
                              (uVar17,s_screen1_output_format_ffffff80087aade0,&local_4,1,0);
            if (iVar9 < 0) {
              iVar9 = FUN_ffffff80082ca668();
              if (iVar9 != 0) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,0x57e);
                FUN_ffffff80080fcfec(&DAT_ffffff80087aadf8);
              }
            }
            else {
              _DAT_ffffff8008abe040 = CONCAT44(local_4,_DAT_ffffff8008abe040);
              _DAT_ffffff8008abe080 = CONCAT11(1,DAT_ffffff8008abe080);
            }
            iVar9 = FUN_ffffff800846bb20(uVar17,s_screen1_output_bits_ffffff80087aae28,&local_4,1,0)
            ;
            if (iVar9 < 0) {
              iVar9 = FUN_ffffff80082ca668();
              if (iVar9 != 0) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,0x586);
                FUN_ffffff80080fcfec(&DAT_ffffff80087aae40);
              }
            }
            else {
              _DAT_ffffff8008abe048 = CONCAT44(local_4,_DAT_ffffff8008abe048);
              _DAT_ffffff8008abe080 = CONCAT11(1,DAT_ffffff8008abe080);
            }
            iVar9 = FUN_ffffff800846bb20(uVar17,s_screen1_output_eotf_ffffff80087aae70,&local_4,1,0)
            ;
            if (iVar9 < 0) {
              iVar9 = FUN_ffffff80082ca668();
              if (iVar9 != 0) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,0x58e);
                FUN_ffffff80080fcfec(&DAT_ffffff80087aae88);
              }
            }
            else {
              _DAT_ffffff8008abe050 = CONCAT44(local_4,_DAT_ffffff8008abe050);
              _DAT_ffffff8008abe080 = CONCAT11(1,DAT_ffffff8008abe080);
            }
            iVar9 = FUN_ffffff800846bb20(uVar17,s_screen1_output_cs_ffffff80087aaeb8,&local_4,1,0);
            if (iVar9 < 0) {
              iVar9 = FUN_ffffff80082ca668();
              if (iVar9 != 0) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,0x595);
                FUN_ffffff80080fcfec(&DAT_ffffff80087aaed0);
              }
            }
            else {
              _DAT_ffffff8008abe058 = CONCAT44(local_4,_DAT_ffffff8008abe058);
              _DAT_ffffff8008abe080 = CONCAT11(1,DAT_ffffff8008abe080);
            }
            iVar9 = FUN_ffffff800846bb20
                              (uVar17,s_screen1_output_dvi_hdmi_ffffff80087aaf00,&local_4,1,0);
            if (iVar9 < 0) {
              iVar9 = FUN_ffffff80082ca668();
              if (iVar9 != 0) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,0x59d);
                FUN_ffffff80080fcfec(&DAT_ffffff80087aaf18);
              }
            }
            else {
              _DAT_ffffff8008abe060 = CONCAT44(local_4,_DAT_ffffff8008abe060);
              _DAT_ffffff8008abe080 = CONCAT11(1,DAT_ffffff8008abe080);
            }
            iVar9 = FUN_ffffff800846bb20
                              (uVar17,s_screen1_output_range_ffffff80087aaf50,&local_4,1,0);
            if (iVar9 < 0) {
              iVar9 = FUN_ffffff80082ca668();
              if (iVar9 != 0) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,0x5a4);
                FUN_ffffff80080fcfec(&DAT_ffffff80087aaf68);
              }
            }
            else {
              _DAT_ffffff8008abe068 = CONCAT44(local_4,_DAT_ffffff8008abe068);
              _DAT_ffffff8008abe080 = CONCAT11(1,DAT_ffffff8008abe080);
            }
            iVar9 = FUN_ffffff800846bb20(uVar17,s_screen1_output_scan_ffffff80087aaf98,&local_4,1,0)
            ;
            if (iVar9 < 0) {
              iVar9 = FUN_ffffff80082ca668();
              if (iVar9 != 0) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,0x5ab);
                FUN_ffffff80080fcfec(&DAT_ffffff80087aafb0);
              }
            }
            else {
              _DAT_ffffff8008abe070 = CONCAT44(local_4,_DAT_ffffff8008abe070);
              _DAT_ffffff8008abe080 = CONCAT11(1,DAT_ffffff8008abe080);
            }
            iVar9 = FUN_ffffff800846bb20
                              (uVar17,s_screen1_output_aspect_ratio_ffffff80087aafe0,&local_4,1,0);
            if (iVar9 < 0) {
              iVar9 = FUN_ffffff80082ca668();
              if (iVar9 != 0) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,0x5b2);
                FUN_ffffff80080fcfec(&DAT_ffffff80087ab000);
              }
            }
            else {
              _DAT_ffffff8008abe078 = CONCAT44(local_4,_DAT_ffffff8008abe078);
              _DAT_ffffff8008abe080 = CONCAT11(1,DAT_ffffff8008abe080);
            }
            _DAT_ffffff8008abe088 = CONCAT44(2,_DAT_ffffff8008abe088);
            iVar9 = FUN_ffffff800846bb20(uVar17,s_fb0_buffer_num_ffffff80087ab030,&local_4,1,0);
            if (-1 < iVar9) {
              _DAT_ffffff8008abe088 = CONCAT44(local_4,_DAT_ffffff8008abe088);
            }
            iVar9 = FUN_ffffff800846bb20(uVar17,s_fb0_format_ffffff80087ab040,&local_4,1,0);
            if (iVar9 < 0) {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,0x5be);
              FUN_ffffff80080fcfec(&DAT_ffffff80087ab3b0);
            }
            else {
              _DAT_ffffff8008abe094 = local_4;
              iVar9 = FUN_ffffff800846bb20(uVar17,s_fb0_width_ffffff80087ab3e0,&local_4,1,0);
              if (iVar9 < 0) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,0x5c4);
                FUN_ffffff80080fcfec(&DAT_ffffff80087ab400);
              }
              else {
                _DAT_ffffff8008abe09c = local_4;
                iVar9 = FUN_ffffff800846bb20(uVar17,s_fb0_height_ffffff80087ab3f0,&local_4,1,0);
                if (iVar9 < 0) {
                  FUN_ffffff80080fcfec
                            (&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,0x5ca);
                  FUN_ffffff80080fcfec(&DAT_ffffff80087ab428);
                }
                else {
                  _DAT_ffffff8008abe0a4 = local_4;
                  _DAT_ffffff8008abe090 = 2;
                  iVar9 = FUN_ffffff800846bb20
                                    (uVar17,s_fb1_buffer_num_ffffff80087ab450,&local_4,1,0);
                  if (-1 < iVar9) {
                    _DAT_ffffff8008abe090 = local_4;
                  }
                  iVar9 = FUN_ffffff800846bb20(uVar17,s_fb1_format_ffffff80087ab050,&local_4,1,0);
                  if (-1 < iVar9) {
                    _DAT_ffffff8008abe098 = local_4;
                  }
                  iVar9 = FUN_ffffff800846bb20(uVar17,s_fb1_width_ffffff80087ab060,&local_4,1,0);
                  if (-1 < iVar9) {
                    _DAT_ffffff8008abe0a0 = local_4;
                  }
                  iVar9 = FUN_ffffff800846bb20(uVar17,s_fb1_height_ffffff80087ab070,&local_4,1,0);
                  if (-1 < iVar9) {
                    _DAT_ffffff8008abe0a8 = CONCAT44(_DAT_ffffff8008abe0ac,local_4);
                  }
                  iVar9 = FUN_ffffff80082ca668();
                  if (iVar9 != 0) {
                    FUN_ffffff80080fcfec
                              (&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,0x5e0)
                    ;
                    FUN_ffffff80080fcfec(&DAT_ffffff80087ab080);
                  }
                  iVar9 = FUN_ffffff80082ca668();
                  if (iVar9 != 0) {
                    FUN_ffffff80080fcfec
                              (&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,0x5e1)
                    ;
                    FUN_ffffff80080fcfec(&DAT_ffffff80087ab0a8,_DAT_ffffff8008abdff8 & 0xff);
                  }
                  iVar9 = FUN_ffffff80082ca668();
                  if (iVar9 != 0) {
                    FUN_ffffff80080fcfec
                              (&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,0x5e2)
                    ;
                    FUN_ffffff80080fcfec(&DAT_ffffff80087ab0b8,_DAT_ffffff8008abdffc);
                  }
                  puVar22 = &DAT_ffffff8008abdec0;
                  iVar9 = 0;
                  do {
                    iVar10 = FUN_ffffff80082ca668();
                    if (iVar10 != 0) {
                      FUN_ffffff80080fcfec
                                (&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,
                                 0x5e4);
                      FUN_ffffff80080fcfec
                                (&DAT_ffffff80087ab0d0,iVar9,*(undefined4 *)(puVar22 + 0x140));
                    }
                    iVar10 = FUN_ffffff80082ca668();
                    if (iVar10 != 0) {
                      FUN_ffffff80080fcfec
                                (&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,
                                 0x5e5);
                      FUN_ffffff80080fcfec
                                (&DAT_ffffff80087ab0e8,iVar9,*(undefined4 *)(puVar22 + 0x160));
                    }
                    iVar9 = iVar9 + 1;
                    puVar22 = puVar22 + 4;
                  } while (iVar9 != 2);
                  iVar9 = 0;
                  do {
                    iVar10 = FUN_ffffff80082ca668();
                    if (iVar10 != 0) {
                      FUN_ffffff80080fcfec
                                (&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,
                                 0x5e8);
                      FUN_ffffff80080fcfec
                                (&DAT_ffffff80087ab100,iVar9,*(undefined4 *)(puVar20 + 0x1cc));
                    }
                    iVar10 = FUN_ffffff80082ca668();
                    if (iVar10 != 0) {
                      FUN_ffffff80080fcfec
                                (&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,
                                 0x5e9);
                      FUN_ffffff80080fcfec
                                (&DAT_ffffff80087ab118,iVar9,*(undefined4 *)(puVar20 + 0x1d4));
                    }
                    iVar10 = FUN_ffffff80082ca668();
                    if (iVar10 != 0) {
                      FUN_ffffff80080fcfec
                                (&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,
                                 0x5ea);
                      FUN_ffffff80080fcfec
                                (&DAT_ffffff80087ab130,iVar9,*(undefined4 *)(puVar20 + 0x1dc));
                    }
                    iVar10 = FUN_ffffff80082ca668();
                    if (iVar10 != 0) {
                      FUN_ffffff80080fcfec
                                (&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,
                                 0x5eb);
                      FUN_ffffff80080fcfec
                                (&DAT_ffffff80087ab148,iVar9,*(undefined4 *)(puVar20 + 0x1e4));
                    }
                    iVar9 = iVar9 + 1;
                    puVar20 = puVar20 + 4;
                  } while (iVar9 != 2);
                  iVar9 = FUN_ffffff80082ca668();
                  if (iVar9 != 0) {
                    FUN_ffffff80080fcfec
                              (&DAT_ffffff80087aa470,s_parser_disp_init_para_ffffff80086cabc8,0x5ed)
                    ;
                    FUN_ffffff80080fcfec(&DAT_ffffff80087ab160);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_ffffff80082bda08:
  puVar16 = (undefined8 *)&DAT_ffffff8008abdec8;
  puVar18 = (undefined4 *)&DAT_ffffff8008abdf40;
  iVar9 = 0;
  FUN_ffffff8008270600(&DAT_ffffff8008abe1e8,0,400);
  do {
    puVar16[100] = *puVar16;
    puVar18[200] = *puVar18;
    puVar16[0x7b] = puVar16[0x17];
    iVar10 = FUN_ffffff80082ca668();
    if (iVar10 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_ffffff80086cabb8,0x8bc);
      FUN_ffffff80080fcfec(&DAT_ffffff80087ab188,iVar9,puVar16[100],puVar18[200],puVar16[0x7b]);
    }
    iVar9 = iVar9 + 1;
    puVar16 = puVar16 + 1;
    puVar18 = puVar18 + 1;
  } while (iVar9 != 0xf);
  _DAT_ffffff8008abe318 = FUN_ffffff80082bafc8;
  _DAT_ffffff8008abe320 = FUN_ffffff80082c58b8;
  _DAT_ffffff8008abe328 = FUN_ffffff80082bb380;
  uVar13 = FUN_ffffff80082bb110(s_boot_disp_ffffff80087aa568);
  uVar17 = FUN_ffffff80082bb110(s_boot_disp1_ffffff80087ab1b8);
  uVar5 = (uint)uVar17 & 0xff;
  uVar11 = FUN_ffffff80082bb110(s_boot_disp2_ffffff80087ab1c8);
  uVar15 = (uint)((ulong)uVar17 >> 8) & 0xff;
  uVar6 = (uint)uVar17 >> 0x10;
  if ((uVar13 & 0xff00) == 0) {
    uVar21 = (uint)uVar13 >> 0x18;
    uVar19 = (uint)((uVar13 & 0xffffffff) >> 0x10) & 0xff;
    if (uVar21 != 0) {
      lVar12 = 1;
      _DAT_ffffff8008abe344 = 1;
      _DAT_ffffff8008abe348 = uVar21;
      _DAT_ffffff8008abe34c = uVar19;
      goto LAB_ffffff80082bdb00;
    }
    lVar12 = (long)_DAT_ffffff8008abe344 * 4;
    lVar14 = ((long)_DAT_ffffff8008abe344 + 0x68) * 4;
    _DAT_ffffff8008abe36c = *(undefined4 *)(&DAT_ffffff8008abe078 + lVar12);
    _DAT_ffffff8008abe360 = *(undefined4 *)(&DAT_ffffff8008abe060 + lVar12);
    _DAT_ffffff8008abe364 = *(undefined4 *)(&DAT_ffffff8008abdec8 + lVar14);
    _DAT_ffffff8008abe368 = *(undefined4 *)(&DAT_ffffff8008abded0 + lVar14);
    if (_DAT_ffffff8008abe340 != 1) {
      FUN_ffffff800836ba78(0,1);
      goto LAB_ffffff80082bdbac;
    }
  }
  else {
    _DAT_ffffff8008abe344 = 0;
    lVar12 = 0;
    _DAT_ffffff8008abe348 = (uint)((uVar13 & 0xffffffff) >> 8) & 0xff;
    _DAT_ffffff8008abe34c = (uint)uVar13 & 0xff;
LAB_ffffff80082bdb00:
    _DAT_ffffff8008abe340 = 1;
    _DAT_ffffff8008abe360 = *(undefined4 *)(&DAT_ffffff8008abded0 + (lVar12 + 100) * 4);
    lVar14 = (lVar12 + 0x68) * 4;
    _DAT_ffffff8008abe36c = *(undefined4 *)(&DAT_ffffff8008abdec8 + (lVar12 + 0x6c) * 4);
    _DAT_ffffff8008abe364 = *(undefined4 *)(&DAT_ffffff8008abdec8 + lVar14);
    _DAT_ffffff8008abe368 = *(undefined4 *)(&DAT_ffffff8008abded0 + lVar14);
    uVar21 = _DAT_ffffff8008abe348;
    uVar19 = _DAT_ffffff8008abe34c;
    _DAT_ffffff8008abe350 = uVar5;
    _DAT_ffffff8008abe354 = uVar15;
    _DAT_ffffff8008abe358 = uVar11 & 0xff;
    _DAT_ffffff8008abe35c = uVar6;
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_ffffff80086cabb8,0x8f1);
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087ab1d8,_DAT_ffffff8008abe344,_DAT_ffffff8008abe348,_DAT_ffffff8008abe34c
            );
  _DAT_ffffff8008abdff8 = CONCAT44(_DAT_ffffff8008abe344,_DAT_ffffff8008abdff8);
  lVar14 = (long)_DAT_ffffff8008abe344;
  lVar12 = (lVar14 + 0x60) * 4;
  *(uint *)(&DAT_ffffff8008abdec8 + lVar12) = uVar15;
  *(uint *)(&DAT_ffffff8008abded0 + lVar12) = uVar11 & 0xff;
  lVar14 = lVar14 * 4;
  *(uint *)(&DAT_ffffff8008abe058 + lVar14) = uVar6;
  *(uint *)(&DAT_ffffff8008abe000 + lVar14) = uVar21;
  *(uint *)(&DAT_ffffff8008abe020 + lVar14) = uVar19;
  *(uint *)(&DAT_ffffff8008abe040 + lVar14) = uVar5;
LAB_ffffff80082bdbac:
  _DAT_ffffff8008abe370 = _DAT_ffffff8008abe0ac;
  FUN_ffffff80082c9f20(&DAT_ffffff8008abe1e8);
  iVar10 = FUN_ffffff80082cb8a8();
  puVar20 = &DAT_ffffff8008abdec0;
  iVar9 = 0;
  if (0 < iVar10) {
    do {
      iVar2 = iVar9 + 1;
      uVar17 = FUN_ffffff80082d17c0(iVar9);
      *(undefined8 *)(puVar20 + 0x1f0) = uVar17;
      puVar20 = puVar20 + 8;
      iVar9 = iVar2;
    } while (iVar10 != iVar2);
  }
  FUN_ffffff80082e50c0();
  FUN_ffffff80082c9670();
  FUN_ffffff80082c5b48(param_1);
  DAT_ffffff8008abe1e6 = 1;
  FUN_ffffff80082bb380();
  iVar9 = FUN_ffffff80082ca668();
  if (iVar9 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_ffffff80086cabb8,0x91f);
    FUN_ffffff80080fcfec(&DAT_ffffff80087ab208,s_disp_init_ffffff80086cabb8);
  }
  iVar9 = FUN_ffffff80081db140
                    (_DAT_ffffff8008abe530 + 0x10,
                     &PTR_s_eset_control_get_ffffff800882b94a_6_ffffff80089f70f0);
  if (iVar9 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_probe_ffffff80086cab90,0xae3);
    FUN_ffffff80080fcfec(&DAT_ffffff80087ab218);
  }
  _DAT_ffffff8008abe538 = 1;
  FUN_ffffff80083834e8(lVar3,0);
  piVar4 = (int *)(param_1 + 0x180);
  Hint_Prefetch(piVar4,2,0,1);
  do {
    cVar7 = '\x01';
    bVar8 = (bool)ExclusiveMonitorPass(piVar4,0x10);
    if (bVar8) {
      *piVar4 = *piVar4 + 1;
      cVar7 = ExclusiveMonitorsStatus();
    }
  } while (cVar7 != '\0');
  FUN_ffffff8008383ca8(lVar3,1);
  FUN_ffffff8008381db0(lVar3);
  if ((*(byte *)(param_1 + 0xbc) >> 2 & 1) == 0) {
    *(byte *)(param_1 + 0xbc) = *(byte *)(param_1 + 0xbc) | 2;
  }
  iVar10 = FUN_ffffff80082ca668();
  if (iVar10 == 0) {
    return iVar9;
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_probe_ffffff80086cab90,0xaef);
  FUN_ffffff80080fcfec(&DAT_ffffff80087ab238);
  return iVar9;
}

