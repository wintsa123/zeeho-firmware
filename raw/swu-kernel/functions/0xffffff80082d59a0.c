// 功能：功能未能确认；可见将 1 写入 lVar10 偏移 0xe4 处的操作。
// rea decompile_all
// name: FUN_ffffff80082d59a0
// address: 0xffffff80082d59a0
// body: available
// range: 0xffffff80082d59a0-0xffffff80082d5a2b inclusive
// range: 0xffffff80082d5a30-0xffffff80082d5c73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082d59a0(long param_1,long param_2,uint param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  long lVar10;
  uint uVar11;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    FUN_ffffff80082d1838();
  }
  else {
    lVar10 = _DAT_ffffff8008ac1fa0 + (ulong)*(uint *)(param_1 + 0x20) * 0xf0;
    if (lVar10 != 0) {
      FUN_ffffff8008681820(0xffffff8008ac1fb0);
      *(undefined4 *)(lVar10 + 0xe4) = 1;
      uVar4 = FUN_ffffff80082cb918(*(undefined4 *)(param_1 + 0x20));
      if ((param_2 == 0 || param_3 == 0) || uVar4 < param_3) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087aa470,s_disp_mgr_force_set_layer_config_ffffff80086cc910,0x540);
        FUN_ffffff80080fcfec(&DAT_ffffff80087acfb0);
        FUN_ffffff8008681908(0xffffff8008ac1fb0);
        return 0xffffffff;
      }
      uVar11 = 0;
      uVar4 = (1 << (ulong)(uVar4 & 0x1f)) - 1;
      do {
        uVar11 = uVar11 + 1;
        lVar10 = FUN_ffffff80082d4b18
                           (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_2 + 0xac),
                            *(undefined4 *)(param_2 + 0xb0));
        if (lVar10 != 0) {
          iVar5 = (**(code **)(lVar10 + 0x68))(lVar10,param_2);
          if (iVar5 == 0) {
            (**(code **)(lVar10 + 0x78))(lVar10,param_2);
          }
          puVar1 = (uint *)(param_2 + 0xac);
          puVar2 = (uint *)(param_2 + 0xb0);
          param_2 = param_2 + 0xb8;
          uVar4 = uVar4 & ((1 << (ulong)(*puVar2 & 0x1f)) << (ulong)((*puVar1 & 7) << 2) ^
                          0xffffffffU);
        }
      } while (param_3 != uVar11);
      uVar11 = 0;
      uVar6 = FUN_ffffff80082cb8e8(*(undefined4 *)(param_1 + 0x20));
      local_b8 = 0;
      uStack_b0 = 0;
      local_a8 = 0;
      uStack_a0 = 0;
      local_98 = 0;
      uStack_90 = 0;
      local_88 = 0;
      uStack_80 = 0;
      local_78 = 0;
      uStack_70 = 0;
      local_68 = 0;
      uStack_60 = 0;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      uStack_30 = 0;
      local_28 = 0;
      uStack_20 = 0;
      local_18 = 0;
      uStack_10 = 0;
      local_8 = 0;
      if (0 < (int)uVar6) {
        do {
          uVar7 = FUN_ffffff80082cb948(*(undefined4 *)(param_1 + 0x20),uVar11);
          if (0 < (int)uVar7) {
            uVar8 = 0;
LAB_ffffff80082d5b34:
            do {
              uVar3 = (1 << (ulong)(uVar8 & 0x1f)) << (ulong)((uVar11 & 7) << 2);
              if ((uVar3 & uVar4) != 0) {
                uVar4 = uVar4 & (uVar3 ^ 0xffffffff);
                lVar10 = FUN_ffffff80082d4b18(*(undefined4 *)(param_1 + 0x20),uVar11,uVar8);
                if (lVar10 != 0) {
                  uStack_10 = CONCAT44(uVar11,(undefined4)uStack_10);
                  local_8 = CONCAT44(local_8._4_4_,uVar8);
                  iVar5 = (**(code **)(lVar10 + 0x68))(lVar10,&local_b8);
                  if (iVar5 == 0) {
                    uVar8 = uVar8 + 1;
                    (**(code **)(lVar10 + 0x78))(lVar10,&local_b8);
                    if (uVar7 == uVar8) break;
                    goto LAB_ffffff80082d5b34;
                  }
                }
              }
              uVar8 = uVar8 + 1;
            } while (uVar7 != uVar8);
          }
          uVar11 = uVar11 + 1;
        } while (uVar6 != uVar11);
      }
      if (*(code **)(param_1 + 0x130) != (code *)0x0) {
        (**(code **)(param_1 + 0x130))(param_1);
      }
      for (plVar9 = *(long **)(param_1 + 0x50); (long *)(param_1 + 0x50) != plVar9;
          plVar9 = (long *)*plVar9) {
        (*(code *)plVar9[0xf])(plVar9 + -7);
      }
      FUN_ffffff8008681908(0xffffff8008ac1fb0);
      return 0;
    }
  }
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087aa470,s_disp_mgr_force_set_layer_config_ffffff80086cc910,0x537);
  FUN_ffffff80080fcfec(&DAT_ffffff80087acfb0);
  return 0xffffffff;
}

