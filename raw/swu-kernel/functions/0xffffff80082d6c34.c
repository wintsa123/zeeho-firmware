// 功能：功能未能确认；可见将 0 写入 lVar12 偏移 0xe4 处的操作。
// rea decompile_all
// name: FUN_ffffff80082d6c34
// address: 0xffffff80082d6c34
// body: available
// range: 0xffffff80082d6c34-0xffffff80082d6c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082d6c34(long param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    FUN_ffffff80082d1838();
  }
  else {
    lVar12 = _DAT_ffffff8008ac1fa0 + (ulong)*(uint *)(param_1 + 0x20) * 0xf0;
    if (lVar12 != 0) {
      uVar2 = FUN_ffffff80082cb918();
      FUN_ffffff8008681820(0xffffff8008ac1fb0);
      uVar7 = (ulong)*(uint *)(param_1 + 0x20);
      uVar1 = *(uint *)(uVar7 * 4 + -0x7ff753c418);
      lVar11 = uVar7 * 0xb80 + -0x7ff753ba10;
      if (uVar1 == 0 || uVar2 < uVar1) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087aa470,s_disp_mgr_force_set_layer_config__ffffff80086cc9b8,0x592);
        FUN_ffffff80080fcfec(&DAT_ffffff80087adf50,*(undefined4 *)(param_1 + 0x20),uVar1,uVar2);
        FUN_ffffff8008681908(0xffffff8008ac1fb0);
        return 0xffffffff;
      }
      if (*(int *)(lVar12 + 0xe8) == 1) {
        FUN_ffffff80082d6910(param_1,uVar7 * 0xe00 + -0x7ff753e018,uVar1);
        *(undefined4 *)(lVar12 + 0xe4) = 0;
        FUN_ffffff8008681908(0xffffff8008ac1fb0);
        return 0;
      }
      iVar3 = FUN_ffffff80082cb8e8();
      iVar6 = 0;
      uStack_b8 = 0;
      uStack_b0 = 0;
      uStack_a8 = 0;
      uStack_a0 = 0;
      uStack_98 = 0;
      uStack_90 = 0;
      uStack_88 = 0;
      uStack_80 = 0;
      uStack_78 = 0;
      uStack_70 = 0;
      uStack_68 = 0;
      uStack_60 = 0;
      uStack_58 = 0;
      uStack_50 = 0;
      uStack_48 = 0;
      uStack_40 = 0;
      uStack_38 = 0;
      uStack_30 = 0;
      uStack_28 = 0;
      uStack_20 = 0;
      uStack_18 = 0;
      uStack_10 = 0;
      uStack_8 = 0;
      if (0 < iVar3) {
        do {
          iVar9 = 0;
          iVar4 = FUN_ffffff80082cb948(*(undefined4 *)(param_1 + 0x20),iVar6);
          if (0 < iVar4) {
            do {
              while( true ) {
                lVar8 = FUN_ffffff80082d4b18(*(undefined4 *)(param_1 + 0x20),iVar6,iVar9);
                if (lVar8 != 0) break;
LAB_ffffff80082d6d70:
                iVar9 = iVar9 + 1;
                if (iVar4 == iVar9) goto LAB_ffffff80082d6dc8;
              }
              uStack_10 = CONCAT44(iVar6,(undefined4)uStack_10);
              uStack_8 = CONCAT44(uStack_8._4_4_,iVar9);
              iVar5 = (**(code **)(lVar8 + 0x68))(lVar8,&uStack_b8);
              if (iVar5 != 0) goto LAB_ffffff80082d6d70;
              iVar9 = iVar9 + 1;
              (**(code **)(lVar8 + 0x78))(lVar8,&uStack_b8);
            } while (iVar4 != iVar9);
          }
LAB_ffffff80082d6dc8:
          iVar6 = iVar6 + 1;
        } while (iVar3 != iVar6);
      }
      uVar2 = 0;
      do {
        uVar2 = uVar2 + 1;
        lVar8 = FUN_ffffff80082d4b18
                          (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(lVar11 + 0xac),
                           *(undefined4 *)(lVar11 + 0xb0));
        if (lVar8 != 0) {
          iVar6 = (**(code **)(lVar8 + 0x68))(lVar8,lVar11);
          if (iVar6 == 0) {
            (**(code **)(lVar8 + 0x78))(lVar8,lVar11);
          }
          lVar11 = lVar11 + 0xb8;
        }
      } while (uVar2 < uVar1);
      if (*(code **)(param_1 + 0x130) != (code *)0x0) {
        (**(code **)(param_1 + 0x130))(param_1);
      }
      for (plVar10 = *(long **)(param_1 + 0x50); (long *)(param_1 + 0x50) != plVar10;
          plVar10 = (long *)*plVar10) {
        (*(code *)plVar10[0xf])(plVar10 + -7);
      }
      *(undefined4 *)(lVar12 + 0xe4) = 0;
      FUN_ffffff8008681908(0xffffff8008ac1fb0);
      return 0;
    }
  }
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087aa470,s_disp_mgr_force_set_layer_config__ffffff80086cc9b8,0x585);
  FUN_ffffff80080fcfec(&DAT_ffffff80087acfb0);
  return 0xffffffff;
}

