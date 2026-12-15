// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800832dbc8
// address: 0xffffff800832dbc8
// body: available
// range: 0xffffff800832dbc8-0xffffff800832dfeb inclusive
// range: 0xffffff800832dff0-0xffffff800832e03b inclusive
// range: 0xffffff800832e040-0xffffff800832e223 inclusive
// range: 0xffffff800832e228-0xffffff800832e26b inclusive
// range: 0xffffff800832e270-0xffffff800832e383 inclusive
// range: 0xffffff800832e388-0xffffff800832e3bb inclusive
// range: 0xffffff800832e3c0-0xffffff800832e3cb inclusive
// range: 0xffffff800832e3d0-0xffffff800832e3e3 inclusive
// range: 0xffffff800832e3e8-0xffffff800832e473 inclusive
// range: 0xffffff800832e478-0xffffff800832e4c3 inclusive
// range: 0xffffff800832e4c8-0xffffff800832e64b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800832dbc8(long param_1)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  undefined **ppuVar14;
  uint uVar15;
  uint uVar16;
  undefined8 *unaff_x19;
  long lVar17;
  uint uVar18;
  undefined **ppuVar19;
  undefined **ppuVar20;
  uint uVar21;
  int local_64;
  int local_60;
  int local_5c;
  uint local_58;
  uint local_54;
  char *local_50;
  char *local_48;
  uint local_40;
  uint local_3c;
  long local_38 [3];
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  local_8 = 0;
  lVar9 = *(long *)(param_1 + 0x10);
  local_38[1] = 0;
  lVar17 = *(long *)(lVar9 + 0xa0);
  uStack_20 = 0;
  uStack_10 = 0;
  local_50 = s_dcdc1_ffffff80087b32e0;
  local_48 = s_dcdc5_ffffff80087b32e8;
  local_18 = *(undefined8 *)(lVar17 + 0x10);
  local_38[0] = lVar9;
  local_38[2] = lVar17;
  if (0xc < *(ulong *)(lVar17 + 0x20)) {
switchD_ffffff800832dc9c_caseD_5:
    unaff_x19 = (undefined8 *)0xffffffea;
    FUN_ffffff8008371618(param_1 + 0x10,s_Unsupported_AXP_variant___ld_ffffff80087b3308);
    goto LAB_ffffff800832dc68;
  }
  switch(*(ulong *)(lVar17 + 0x20) & 0xffffffff) {
  case 0:
    iVar7 = 0xc;
    ppuVar20 = &PTR_s_hermal_zone_set_trips_ffffff80088332df_1_ffffff80086de958;
    bVar4 = false;
    break;
  case 1:
  case 2:
    iVar7 = 7;
    bVar4 = false;
    ppuVar20 = &PTR_s_able_fast_switch_ffffff800883375d_0xb_ffffff80086df3d8;
    break;
  case 3:
  case 4:
    iVar7 = 0x14;
    lVar9 = FUN_ffffff800846b6f8
                      (*(undefined8 *)(lVar9 + 0x230),s_x_powers_drive_vbus_en_ffffff80087b32f0,0);
    bVar4 = lVar9 != 0;
    ppuVar20 = &PTR_s_hermal_zone_set_trips_ffffff80088332df_1_ffffff80086df9f8;
    lVar9 = *(long *)(param_1 + 0x10);
    break;
  default:
    goto switchD_ffffff800832dc9c_caseD_5;
  case 6:
    iVar7 = 0x10;
    bVar4 = false;
    ppuVar20 = (undefined **)0xffffff80086e0b78;
    break;
  case 7:
    iVar7 = 0x13;
    bVar4 = false;
    ppuVar20 = &PTR_s_hermal_zone_set_trips_ffffff80088332df_1_ffffff80086e1978;
    break;
  case 8:
    iVar7 = 0x10;
    bVar4 = false;
    ppuVar20 = &PTR_s_hermal_zone_set_trips_ffffff80088332df_1_ffffff80086e2a18;
    break;
  case 9:
    iVar7 = 0xc;
    bVar4 = false;
    ppuVar20 = &PTR_s_hermal_zone_set_trips_ffffff80088332df_1_ffffff80086e3818;
    break;
  case 10:
    iVar7 = 5;
    bVar4 = false;
    ppuVar20 = &PTR_s_hermal_zone_set_trips_ffffff80088332df_1_ffffff80086e4298;
    break;
  case 0xb:
    iVar7 = 0x16;
    bVar4 = false;
    ppuVar20 = &PTR_s_hermal_zone_set_trips_ffffff80088332df_1_ffffff80086e46f8;
    break;
  case 0xc:
    iVar7 = 0x17;
    lVar9 = FUN_ffffff800846b6f8
                      (*(undefined8 *)(lVar9 + 0x230),s_x_powers_drive_vbus_en_ffffff80087b32f0,0);
    bVar4 = lVar9 != 0;
    ppuVar20 = &PTR_s_hermal_zone_set_trips_ffffff80088332df_1_ffffff80086e5a38;
    lVar9 = *(long *)(param_1 + 0x10);
  }
  local_40 = 0;
  if (*(long *)(lVar9 + 0x230) != 0) {
    lVar9 = FUN_ffffff800846c0c0(*(long *)(lVar9 + 0x230),s_regulators_ffffff80087b3328);
    if (lVar9 == 0) {
      FUN_ffffff8008371700(param_1 + 0x10,s_regulators_node_not_found_ffffff80087b3338);
      goto LAB_ffffff800832dd44;
    }
    iVar5 = FUN_ffffff800846bb20(lVar9,s_x_powers_dcdc_freq_ffffff80087b3358,&local_40,1,0);
    if (iVar5 < 0) goto LAB_ffffff800832dd44;
    lVar9 = *(long *)(*(long *)(param_1 + 0x10) + 0xa0);
    uVar10 = *(long *)(lVar9 + 0x20) - 1;
    if (uVar10 < 7) {
      switch(uVar10 & 0xffffffff) {
      case 0:
      case 1:
        if (local_40 != 0) {
          uVar11 = 0x37;
          uVar16 = 0x4b;
          uVar8 = 0x753;
          uVar21 = 0x2ee;
          goto LAB_ffffff800832e418;
        }
        uVar21 = 0x2ee;
        uVar16 = 0x4b;
        uVar15 = 0x5dc;
        uVar11 = 0x37;
        goto LAB_ffffff800832e5bc;
      case 2:
      case 3:
      case 6:
        uVar11 = 0x37;
        break;
      default:
        goto switchD_ffffff800832e3fc_caseD_4;
      case 5:
        uVar11 = 0x1c;
      }
      uVar18 = 8;
      if (local_40 != 0) {
        uVar16 = 0x96;
        uVar8 = 0xfd2;
        uVar21 = 0x708;
LAB_ffffff800832e418:
        if (local_40 < uVar21) {
          FUN_ffffff8008371700
                    (param_1 + 0x10,s_DCDC_frequency_too_low__Set_to___ffffff80087b33a8,uVar21);
          uVar18 = 0;
        }
        else {
          uVar15 = local_40;
          if (uVar8 < local_40) {
            FUN_ffffff8008371700
                      (param_1 + 0x10,s_DCDC_frequency_too_high__Set_to___ffffff80087b33d0,uVar8);
            uVar18 = 0;
            if (uVar16 != 0) {
              uVar18 = (uVar8 - uVar21) / uVar16;
            }
          }
          else {
LAB_ffffff800832e5bc:
            uVar18 = 0;
            if (uVar16 != 0) {
              uVar18 = (uVar15 - uVar21) / uVar16;
            }
          }
        }
      }
      iVar5 = FUN_ffffff8008395490(*(undefined8 *)(lVar9 + 0x10),uVar11,0xf,uVar18,0,0,0);
      if (-1 < iVar5) goto LAB_ffffff800832dd44;
    }
    else {
switchD_ffffff800832e3fc_caseD_4:
      FUN_ffffff8008371618(param_1 + 0x10,s_Setting_DCDC_frequency_for_unsup_ffffff80087b3370);
      iVar5 = -0x16;
    }
    FUN_ffffff8008371618(param_1 + 0x10,s_Error_setting_dcdc_frequency___d_ffffff80087b33f8,iVar5);
  }
LAB_ffffff800832dd44:
  uVar10 = 0;
  ppuVar19 = ppuVar20;
  uVar18 = 1;
  do {
    uVar16 = (uint)uVar10;
    local_54 = 0;
    if (*(long *)(lVar17 + 0x20) == 6) {
      FUN_ffffff8008393ba8(*(undefined8 *)(lVar17 + 0x10),0x1b,&local_54);
      if (uVar16 == 2) {
        uVar8 = (uint)((local_54 & 0xc0) == 0x80);
      }
      else if (uVar16 == 4) {
        uVar8 = local_54 >> 5 & 1;
      }
      else {
        if (uVar16 != 1) goto LAB_ffffff800832dd84;
        uVar8 = (uint)(((local_54 & 0xc0) - 0x40 & 0xffffff80) == 0);
      }
      if (uVar8 == 0) goto LAB_ffffff800832dd84;
    }
    else {
LAB_ffffff800832dd84:
      bVar2 = ppuVar20 == &PTR_s_hermal_zone_set_trips_ffffff80088332df_1_ffffff80086df9f8;
      bVar3 = ppuVar20 == &PTR_s_hermal_zone_set_trips_ffffff80088332df_1_ffffff80086e1978;
      ppuVar14 = ppuVar19;
      if (bVar2 || bVar3) {
        if (uVar10 == 5) {
          uVar11 = FUN_ffffff80083798c8(param_1 + 0x10,0xe0,0x24080c0);
          ppuVar14 = (undefined **)FUN_ffffff8008270300(uVar11,ppuVar19,0xe0);
          ppuVar14[1] = local_50;
          if (ppuVar20 != &PTR_s_hermal_zone_set_trips_ffffff80088332df_1_ffffff80086df9f8)
          goto LAB_ffffff800832e638;
        }
        else {
          if (ppuVar20 != &PTR_s_hermal_zone_set_trips_ffffff80088332df_1_ffffff80086df9f8) {
LAB_ffffff800832e638:
            if (ppuVar20 != &PTR_s_hermal_zone_set_trips_ffffff80088332df_1_ffffff80086e1978)
            goto LAB_ffffff800832ddb4;
          }
          if (uVar10 == 6) {
            uVar11 = FUN_ffffff80083798c8(param_1 + 0x10,0xe0,0x24080c0);
            ppuVar14 = (undefined **)FUN_ffffff8008270300(uVar11,ppuVar19,0xe0);
            ppuVar14[1] = local_48;
          }
        }
      }
LAB_ffffff800832ddb4:
      lVar9 = param_1 + 0x10;
      unaff_x19 = (undefined8 *)FUN_ffffff800832bf00(lVar9,ppuVar14,local_38);
      if ((undefined8 *)0xfffffffffffff000 < unaff_x19) {
        FUN_ffffff8008371618(lVar9,s_Failed_to_register__s_ffffff80087b3420,*ppuVar19);
        return (ulong)unaff_x19 & 0xffffffff;
      }
      iVar5 = FUN_ffffff800846bb20
                        (unaff_x19[0x59],s_regulator_step_delay_us_ffffff80087b3438,&local_58,1,0);
      if (iVar5 < 0) {
        local_40 = 0;
        iVar5 = FUN_ffffff800846bb20
                          (unaff_x19[0x59],s_regulator_final_delay_us_ffffff80087b3450,&local_58,1,0
                          );
        if (-1 < iVar5) goto LAB_ffffff800832de18;
LAB_ffffff800832e21c:
        local_3c = 0;
      }
      else {
        local_40 = local_58;
        iVar5 = FUN_ffffff800846bb20
                          (unaff_x19[0x59],s_regulator_final_delay_us_ffffff80087b3450,&local_58,1,0
                          );
        if (iVar5 < 0) goto LAB_ffffff800832e21c;
LAB_ffffff800832de18:
        local_3c = local_58;
      }
      uVar11 = FUN_ffffff800811e8e0(&local_40,8,0x24000c0);
      unaff_x19[0x7a] = uVar11;
      iVar6 = FUN_ffffff800846bb20
                        (unaff_x19[0x59],s_x_powers_dcdc_workmode_ffffff80087b3470,&local_64,1,0);
      iVar5 = local_64;
      if (-1 < iVar6) {
        lVar12 = FUN_ffffff80083240d0(unaff_x19);
        uVar13 = *(long *)(lVar12 + 0x20) - 1;
        if (6 < uVar13) {
switchD_ffffff800832e2dc_caseD_4:
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800832de84);
          (*pcVar1)();
        }
        switch(uVar13 & 0xffffffff) {
        case 0:
        case 1:
          if (uVar18 - 6 < 2) {
            uVar16 = 2;
            if (uVar10 == 6) {
              uVar16 = 1;
            }
            uVar11 = 0x80;
            uVar8 = 2;
            if (uVar10 != 6) {
              uVar8 = 4;
            }
            uVar13 = (ulong)uVar8;
            goto LAB_ffffff800832e2fc;
          }
          goto LAB_ffffff800832de84;
        case 2:
        case 3:
        case 6:
          uVar11 = 0x80;
          break;
        default:
          goto switchD_ffffff800832e2dc_caseD_4;
        case 5:
          uVar11 = 0x1b;
        }
        if (uVar10 < 5) {
          uVar13 = 1L << (uVar10 & 0x3f);
          uVar16 = uVar16 & 0x1f;
LAB_ffffff800832e2fc:
          iVar5 = FUN_ffffff8008395490(unaff_x19[0x6c],uVar11,uVar13,iVar5 << (ulong)uVar16,0,0,0);
          if (iVar5 == 0) goto LAB_ffffff800832de9c;
        }
LAB_ffffff800832de84:
        FUN_ffffff8008371618
                  (lVar9,s_Failed_to_set_workmode_on__s_ffffff80087b3488,*(undefined8 *)*unaff_x19);
      }
LAB_ffffff800832de9c:
      iVar5 = FUN_ffffff800846bb20
                        (unaff_x19[0x59],s_under_voltage_shutdown_ffffff80087b34a8,&local_5c,1,0);
      if (iVar5 < 0) {
LAB_ffffff800832defc:
        if (!bVar2 && !bVar3) goto LAB_ffffff800832df00;
      }
      else {
        if (*(long *)(lVar17 + 0x20) != 0xb) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800832dfec);
          (*pcVar1)();
        }
        iVar5 = FUN_ffffff8008395490
                          (*(undefined8 *)(lVar17 + 0x10),0x1e,1 << (ulong)(uVar18 & 0x1f),
                           local_5c << (ulong)(uVar18 & 0x1f),0,0,0);
        if (iVar5 == 0) goto LAB_ffffff800832defc;
        FUN_ffffff8008371618
                  (lVar9,s_Failed_to_set_under_voltage_func_ffffff80087b34c0,
                   *(undefined8 *)*unaff_x19);
        if (!bVar2 && !bVar3) goto LAB_ffffff800832df00;
      }
      if (uVar10 == 0) {
        FUN_ffffff800846ca58(unaff_x19[0x59],s_regulator_name_ffffff80087b2d68,&local_50);
        if (ppuVar20 != &PTR_s_hermal_zone_set_trips_ffffff80088332df_1_ffffff80086df9f8)
        goto LAB_ffffff800832e370;
      }
      else {
        if (ppuVar20 != &PTR_s_hermal_zone_set_trips_ffffff80088332df_1_ffffff80086df9f8) {
LAB_ffffff800832e370:
          if (ppuVar20 != &PTR_s_hermal_zone_set_trips_ffffff80088332df_1_ffffff80086e1978)
          goto LAB_ffffff800832df00;
        }
        if (uVar10 == 4) {
          FUN_ffffff800846ca58(unaff_x19[0x59],s_regulator_name_ffffff80087b2d68,&local_48);
        }
      }
    }
LAB_ffffff800832df00:
    uVar10 = uVar10 + 1;
    ppuVar19 = ppuVar19 + 0x1c;
    bVar2 = (int)uVar18 < iVar7;
    uVar18 = uVar18 + 1;
  } while (bVar2);
  if (bVar4) {
    lVar9 = *(long *)(lVar17 + 0x20);
    if (lVar9 < 3) {
LAB_ffffff800832e510:
      FUN_ffffff8008371618(param_1 + 0x10,s_AXP_variant___ld_unsupported_dri_ffffff80087b34f0);
      return 0xffffffea;
    }
    if (lVar9 < 5) {
      FUN_ffffff8008395490(*(undefined8 *)(lVar17 + 0x10),0x8f,0x10,0,0,0,0);
      unaff_x19 = (undefined8 *)FUN_ffffff800832bf00(param_1 + 0x10,&DAT_ffffff80086e6e58,local_38);
    }
    else {
      if (lVar9 != 0xc) goto LAB_ffffff800832e510;
      FUN_ffffff8008395490(*(undefined8 *)(lVar17 + 0x10),0x8f,0x10,0,0,0,0);
      unaff_x19 = (undefined8 *)FUN_ffffff800832bf00(param_1 + 0x10,&DAT_ffffff80086e6f38,local_38);
    }
    if ((undefined8 *)0xfffffffffffff000 < unaff_x19) {
      FUN_ffffff8008371618(param_1 + 0x10,s_Failed_to_register_drivevbus_ffffff80087b3518);
      goto LAB_ffffff800832dc68;
    }
  }
  iVar7 = FUN_ffffff800846bb20
                    (*(undefined8 *)(unaff_x19[0x13] + 0x230),s_overtemp_value_ffffff80087b3538,
                     &local_54,1,0);
  if (iVar7 < 0) {
    local_54 = 0x7d;
LAB_ffffff800832e4a0:
    FUN_ffffff8008395490(*(undefined8 *)(lVar17 + 0x10),0xf3,3,1,0,0,0);
  }
  else if (local_54 < 0x88) {
    if (local_54 < 0x7e) {
      if (0x73 < local_54) goto LAB_ffffff800832e4a0;
      FUN_ffffff8008395490(*(undefined8 *)(lVar17 + 0x10),0xf3,3,0,0,0,0);
    }
    else {
      FUN_ffffff8008395490(*(undefined8 *)(lVar17 + 0x10),0xf3,3,2,0,0,0);
    }
  }
  else {
    FUN_ffffff8008395490(*(undefined8 *)(lVar17 + 0x10),0xf3,3,3,0,0,0);
  }
  iVar7 = FUN_ffffff800846bb20
                    (*(undefined8 *)(unaff_x19[0x13] + 0x230),s_overtemp_shutdown_ffffff80087b3548,
                     &local_60,1,0);
  if (iVar7 < 0) {
    unaff_x19 = (undefined8 *)0x0;
  }
  else {
    unaff_x19 = (undefined8 *)0x0;
    if (local_60 != 0) {
      if (*(long *)(lVar17 + 0x20) == 0xb) {
        FUN_ffffff8008395490(*(undefined8 *)(lVar17 + 0x10),0x32,2,2,0,0,0);
        return 0;
      }
      unaff_x19 = (undefined8 *)0xffffffea;
      FUN_ffffff8008371618(param_1 + 0x10,s_AXP_variant___ld_unsupported_ove_ffffff80087b3560);
    }
  }
LAB_ffffff800832dc68:
  return (ulong)unaff_x19 & 0xffffffff;
}

