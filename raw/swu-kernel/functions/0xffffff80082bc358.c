// 功能：功能未能确认；通过 lVar12 + 0x130 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80082bc358
// address: 0xffffff80082bc358
// body: available
// range: 0xffffff80082bc358-0xffffff80082bc777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80082bc358(undefined8 param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long extraout_x1_02;
  long extraout_x1_03;
  long extraout_x1_04;
  long lVar10;
  char *pcVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  undefined1 auVar15 [16];
  undefined4 local_400;
  undefined4 uStack_3fc;
  undefined1 auStack_3f8 [168];
  char local_350;
  int local_34c;
  int local_348;
  undefined1 auStack_340 [804];
  undefined4 local_1c;
  undefined4 local_14;
  undefined8 local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_ffffff8008014090();
  iVar2 = FUN_ffffff80082cb8a8();
  if (iVar2 < 1) {
    lVar14 = 0;
  }
  else {
    iVar13 = 0;
    lVar14 = 0;
    lVar10 = extraout_x1;
    do {
      while( true ) {
        local_400 = 0;
        uStack_3fc = 0;
        auVar15 = FUN_ffffff80082d17c0(iVar13,lVar10);
        lVar10 = auVar15._8_8_;
        lVar9 = auVar15._0_8_;
        if ((lVar9 == 0) || (lVar12 = *(long *)(lVar9 + 0x30), lVar12 == 0)) break;
        (**(code **)(lVar12 + 0x130))(lVar12,&local_400,&uStack_3fc);
        iVar3 = FUN_ffffff80082ca250(iVar13);
        FUN_ffffff80082ca2e8(iVar13,auStack_340);
        iVar4 = (**(code **)(lVar12 + 0x118))(lVar12);
        lVar10 = extraout_x1_00;
        if (iVar4 == 0) break;
        iVar4 = FUN_ffffff800827cc18(param_3 + lVar14,s_screen__d__ffffff80087aa640,iVar13);
        uVar5 = (**(code **)(lVar9 + 200))(lVar9);
        uVar6 = (**(code **)(lVar12 + 0x178))(lVar12);
        iVar7 = FUN_ffffff800827cc18
                          (param_3 + lVar14 + iVar4,s_de_rate__d_hz__ref_fps__d_ffffff80087aa650,
                           uVar5,uVar6);
        lVar14 = lVar14 + iVar4 + (long)iVar7;
        iVar4 = (**(code **)(lVar9 + 0x158))(lVar9,param_3 + lVar14);
        lVar14 = lVar14 + iVar4;
        iVar4 = *(int *)(lVar12 + 0x3c);
        if (iVar4 == 1) {
          uVar5 = (**(code **)(lVar12 + 0x240))(lVar12);
          pcVar11 = s_lcd_output_backlight__3d__fps__d_ffffff80087aa670;
LAB_ffffff80082bc5f0:
          iVar3 = FUN_ffffff800827cc18(param_3 + lVar14,pcVar11,uVar5,iVar3 / 10,iVar3 % 10);
          lVar14 = lVar14 + iVar3;
          iVar4 = *(int *)(lVar12 + 0x3c);
        }
        else {
          if (iVar4 == 4) {
            uVar5 = (**(code **)(lVar12 + 0x1d8))(lVar12);
            pcVar11 = s_hdmi_output_mode__d__fps__d__d_ffffff80087aa698;
            goto LAB_ffffff80082bc5f0;
          }
          if (iVar4 == 2) {
            uVar5 = (**(code **)(lVar12 + 0x1d8))(lVar12);
            pcVar11 = s_tv_output_mode__d__fps__d__d_ffffff80087aa6b8;
            goto LAB_ffffff80082bc5f0;
          }
          if (iVar4 == 8) {
            uVar5 = (**(code **)(lVar12 + 0x1d8))(lVar12);
            pcVar11 = s_vga_output_mode__d__fps__d__d_ffffff80087aa6d8;
            goto LAB_ffffff80082bc5f0;
          }
          if (iVar4 == 0x10) {
            uVar5 = (**(code **)(lVar12 + 0x1d8))(lVar12);
            pcVar11 = s_vdpo_output_mode__d__fps__d__d_ffffff80087aa6f8;
            goto LAB_ffffff80082bc5f0;
          }
          if (iVar4 == 0x40) {
            uVar5 = (**(code **)(lVar12 + 0x1d8))(lVar12);
            pcVar11 = s_rtwb_output_mode__d__fps__d__d_ffffff80087aa718;
            goto LAB_ffffff80082bc5f0;
          }
          if (iVar4 == 0x20) {
            iVar4 = (**(code **)(lVar12 + 0x118))(lVar12);
            if (iVar4 == 1) {
              pcVar11 = s_runtime_enable_ffffff80087ab9b8 + 8;
            }
            else {
              pcVar11 = s_disable_ffffff80087aa638;
            }
            iVar3 = FUN_ffffff800827cc18
                              (param_3 + lVar14,s_EDP_output__s__fps__d__d_ffffff80087aa738,pcVar11,
                               iVar3 / 10,iVar3 % 10);
            lVar14 = lVar14 + iVar3;
            iVar4 = *(int *)(lVar12 + 0x3c);
          }
        }
        if (iVar4 != 0) {
          iVar3 = FUN_ffffff800827cc18
                            (param_3 + lVar14,s__4ux_4u_ffffff80087aa758,local_400,uStack_3fc);
          iVar4 = FUN_ffffff800827cc18
                            (param_3 + lVar14 + iVar3,
                             s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768,local_14,local_1c,
                             local_10,local_8,local_4);
          lVar14 = lVar14 + iVar3 + (long)iVar4;
        }
        iVar3 = FUN_ffffff80082cb8e8(iVar13);
        lVar10 = extraout_x1_01;
        if (iVar3 < 1) break;
        iVar4 = 0;
        do {
          iVar7 = FUN_ffffff80082cb948(iVar13,iVar4);
          lVar10 = extraout_x1_02;
          if (0 < iVar7) {
            iVar8 = 0;
            do {
              lVar12 = FUN_ffffff80082d4b18(iVar13,iVar4,iVar8);
              iVar1 = iVar8 + 1;
              local_34c = iVar4;
              local_348 = iVar8;
              (**(code **)(lVar9 + 0xe0))(lVar9,auStack_3f8,1);
              lVar10 = extraout_x1_03;
              if ((lVar12 != 0) && (local_350 != '\0')) {
                lVar10 = param_3 + lVar14;
                if (*(code **)(lVar12 + 0xd0) != (code *)0x0) {
                  iVar8 = (**(code **)(lVar12 + 0xd0))(lVar12);
                  lVar14 = lVar14 + iVar8;
                  lVar10 = extraout_x1_04;
                }
              }
              iVar8 = iVar1;
            } while (iVar7 != iVar1);
          }
          iVar4 = iVar4 + 1;
        } while (iVar3 != iVar4);
        iVar13 = iVar13 + 1;
        if (iVar2 == iVar13) {
          return lVar14;
        }
      }
      iVar13 = iVar13 + 1;
    } while (iVar2 != iVar13);
  }
  return lVar14;
}

