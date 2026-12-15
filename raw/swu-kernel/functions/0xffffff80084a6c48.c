// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084a6c48
// address: 0xffffff80084a6c48
// body: available
// range: 0xffffff80084a6c48-0xffffff80084a6d13 inclusive
// range: 0xffffff80084a6d18-0xffffff80084a6e53 inclusive
// range: 0xffffff80084a6e58-0xffffff80084a6f97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084a6c48(undefined8 *param_1,undefined8 *param_2)

{
  long *plVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  
  FUN_ffffff8008014090();
  iVar4 = FUN_ffffff8008270830(*param_2,s_snd_soc_dummy_ffffff80087de898);
  if (iVar4 != 0) {
    puVar5 = (undefined8 *)param_2[4];
    if (puVar5 == (undefined8 *)0x0) {
      cVar3 = FUN_ffffff80080abf30(*(undefined8 *)(*(long *)(param_2[3] + 0x90) + 0x10));
      if (cVar3 == '\0') {
        return -0x13;
      }
      puVar5 = param_2 + 0x1b;
      param_2[4] = param_1;
      param_2[0x1f] = param_1;
      plVar9 = (long *)param_1[0x25];
      if ((plVar9 != (long *)0x0) && (0 < *(int *)(param_1 + 0x26))) {
        plVar1 = plVar9 + ((ulong)(*(int *)(param_1 + 0x26) - 1) + 1) * 3;
        do {
          if (((plVar9[1] == 0) || (plVar9[1] == *(long *)(param_2[3] + 0x230))) &&
             ((*plVar9 == 0 || (iVar4 = FUN_ffffff8008270830(*param_2,*plVar9), iVar4 == 0)))) {
            param_2[2] = plVar9[2];
            break;
          }
          plVar9 = plVar9 + 3;
        } while (plVar9 != plVar1);
      }
      if (param_1[0x55] != 0) {
        if (param_2[0x33] == 0) {
          lVar6 = FUN_ffffff8008224240(*param_2);
          param_2[0x1a] = lVar6;
        }
        else {
          lVar6 = FUN_ffffff800827e740
                            (0x24000c0,s_DEVICE___s__s_ffffff80087b85b0 + 8,param_2[0x33],*param_2);
          if (lVar6 != 0) {
            uVar7 = FUN_ffffff8008224240(lVar6,*(undefined8 *)(param_2[4] + 0x2a8));
            param_2[0x1a] = uVar7;
            FUN_ffffff8008151e68(lVar6);
          }
          lVar6 = param_2[0x1a];
        }
        if (lVar6 == 0) {
          FUN_ffffff8008371700(param_2[3],s_ASoC__Failed_to_create_component_ffffff80087def00);
        }
        else {
          FUN_ffffff80084adb68(puVar5);
          if ((code *)param_2[0x32] != (code *)0x0) {
            (*(code *)param_2[0x32])(param_2);
          }
        }
      }
      if ((param_2[0x2a] == 0) ||
         (iVar4 = FUN_ffffff80084aeb88(puVar5,param_2[0x2a],*(undefined4 *)(param_2 + 0x2b)),
         iVar4 == 0)) {
        for (plVar9 = (long *)param_2[0xd]; param_2 + 0xd != plVar9; plVar9 = (long *)*plVar9) {
          iVar4 = FUN_ffffff80084af058(puVar5,plVar9 + -0xf);
          if (iVar4 != 0) {
            FUN_ffffff8008371618
                      (param_2[3],s_Failed_to_create_DAI_widgets__d_ffffff80087de9b0,iVar4);
            goto LAB_ffffff80084a6e30;
          }
        }
        if ((code *)param_2[0x2f] != (code *)0x0) {
          iVar4 = (*(code *)param_2[0x2f])(param_2);
          if (iVar4 < 0) {
            FUN_ffffff8008371618
                      (param_2[3],s_ASoC__failed_to_probe_component___ffffff80087def60,iVar4);
            goto LAB_ffffff80084a6e30;
          }
          if (((*(byte *)((long)param_2 + 0xdc) & 1) != 0) && (*(int *)(param_2 + 0x1b) != 0)) {
            FUN_ffffff80080fcfec(s_codec__s_can_not_start_from_non__ffffff80087defb0,*param_2);
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80084a6e94);
            (*pcVar2)();
          }
        }
        if (((code *)param_2[0x31] == (code *)0x0) ||
           (iVar4 = (*(code *)param_2[0x31])(param_2), -1 < iVar4)) {
          if (param_2[0x28] != 0) {
            FUN_ffffff80084a4330
                      (*(undefined8 *)(param_2[4] + 0x20),param_2[3],param_2[0x28],
                       *(undefined4 *)(param_2 + 0x29),param_2[2],param_2);
          }
          if (param_2[0x2c] != 0) {
            FUN_ffffff80084ac738(puVar5,param_2[0x2c],*(undefined4 *)(param_2 + 0x2d));
          }
          lVar6 = param_1[0x3f];
          *(undefined8 **)(lVar6 + 8) = param_2 + 0x21;
          param_2[0x21] = lVar6;
          param_2[0x22] = param_1 + 0x3f;
          param_1[0x3f] = param_2 + 0x21;
          lVar6 = param_2[0x2e];
          if (lVar6 == 0) {
            return 0;
          }
          lVar8 = param_1[0x39];
          *(long *)(lVar8 + 8) = lVar6 + 0x20;
          *(long *)(lVar6 + 0x20) = lVar8;
          *(undefined8 **)(lVar6 + 0x28) = param_1 + 0x39;
          param_1[0x39] = lVar6 + 0x20;
          return 0;
        }
        FUN_ffffff8008371618(param_2[3],s_Failed_to_do_machine_specific_in_ffffff80087def88,iVar4);
      }
      else {
        FUN_ffffff8008371618(param_2[3],s_Failed_to_create_new_controls__d_ffffff80087def38,iVar4);
      }
LAB_ffffff80084a6e30:
      FUN_ffffff8008224840(param_2[0x1a]);
      param_2[4] = 0;
      FUN_ffffff80080ac0f8(*(undefined8 *)(*(long *)(param_2[3] + 0x90) + 0x10));
      return iVar4;
    }
    if (puVar5 != param_1) {
      FUN_ffffff8008371618
                (param_2[3],s_Trying_to_bind_component_to_card_ffffff80087deeb0,*param_1,*puVar5);
      return -0x13;
    }
  }
  return 0;
}

