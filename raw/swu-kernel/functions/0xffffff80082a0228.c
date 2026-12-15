// 功能：功能未能确认；可见将 0x24000c0 写入 puVar3 偏移 3 处的操作。
// rea decompile_all
// name: FUN_ffffff80082a0228
// address: 0xffffff80082a0228
// body: available
// range: 0xffffff80082a0228-0xffffff80082a033b inclusive
// range: 0xffffff80082a0340-0xffffff80082a05d3 inclusive
// range: 0xffffff80082a05d8-0xffffff80082a0663 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_ffffff80082a0228(long *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  
  FUN_ffffff8008014090();
  if ((param_1 == (long *)0x0) || (*param_1 == 0)) {
    return (undefined8 *)0xffffffffffffffea;
  }
  puVar3 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0x98);
  if (puVar3 == (undefined8 *)0x0) {
    FUN_ffffff8008371618(param_2,s_failed_to_alloc_struct_pinctrl_d_ffffff80087a7340);
    puVar11 = (undefined8 *)&DAT_fffffffffffffff4;
  }
  else {
    puVar3[8] = param_1[6];
    puVar3[9] = param_3;
    puVar3[2] = param_1;
    *(undefined4 *)(puVar3 + 3) = 0x24000c0;
    puVar3[4] = 0;
    puVar3[5] = puVar3 + 5;
    puVar3[6] = puVar3 + 5;
    puVar3[7] = param_2;
    FUN_ffffff8008071340(puVar3 + 0xd,s__pctldev_>mutex_ffffff80087a7368,&DAT_ffffff8008abdd90);
    plVar4 = *(long **)(puVar3[2] + 0x18);
    if ((((plVar4 == (long *)0x0) || (*plVar4 == 0)) || (plVar4[1] == 0)) ||
       ((plVar4[4] != 0 && (plVar4[5] == 0)))) {
      puVar11 = (undefined8 *)0xffffffffffffffea;
      FUN_ffffff8008371618(param_2,s_pinctrl_ops_lacks_necessary_func_ffffff80087a7448);
    }
    else {
      if (((param_1[4] == 0) || (iVar2 = FUN_ffffff80082a1b00(puVar3), iVar2 == 0)) &&
         ((param_1[5] == 0 || (iVar2 = FUN_ffffff80082a2fb8(puVar3), iVar2 == 0)))) {
        lVar8 = param_1[2];
        puVar10 = (undefined4 *)param_1[1];
        if ((int)lVar8 != 0) {
          puVar13 = puVar10;
          do {
            lVar6 = FUN_ffffff8008276cf8(puVar3 + 3,*puVar13);
            if (lVar6 != 0) {
              puVar11 = (undefined8 *)0xffffffffffffffea;
              FUN_ffffff8008371618(puVar3[7],s_pin__d_already_registered_ffffff80087a7378,*puVar13);
LAB_ffffff80082a0404:
              FUN_ffffff8008371618(param_2,s_error_during_pin_registration_ffffff80087a7470);
              FUN_ffffff800829ef88(puVar3,param_1[1],(int)param_1[2]);
              goto LAB_ffffff80082a0314;
            }
            puVar5 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x40);
            if (puVar5 == (undefined8 *)0x0) {
              puVar11 = (undefined8 *)&DAT_fffffffffffffff4;
              FUN_ffffff8008371618(puVar3[7],s_failed_to_alloc_struct_pin_desc_ffffff80087a7398);
              goto LAB_ffffff80082a0404;
            }
            *puVar5 = puVar3;
            if (*(long *)(puVar13 + 2) == 0) {
              lVar6 = FUN_ffffff800827e740(0x24000c0,s_PIN_u_ffffff80087a73c0,*puVar13);
              puVar5[1] = lVar6;
              if (lVar6 == 0) {
                puVar11 = (undefined8 *)&DAT_fffffffffffffff4;
                FUN_ffffff8008151e68(puVar5);
                goto LAB_ffffff80082a0404;
              }
              *(undefined1 *)(puVar5 + 2) = 1;
            }
            else {
              puVar5[1] = *(long *)(puVar13 + 2);
            }
            puVar5[3] = *(undefined8 *)(puVar13 + 4);
            puVar12 = puVar13 + 6;
            FUN_ffffff8008276b20(puVar3 + 3,*puVar13,0,puVar5);
            puVar13 = puVar12;
          } while (puVar12 != puVar10 + ((ulong)((int)lVar8 - 1) + 1) * 6);
        }
        FUN_ffffff8008681820(&DAT_ffffff80089f1e68);
        puVar1 = PTR_DAT_ffffff80089f1e98;
        PTR_DAT_ffffff80089f1e98 = (undefined *)puVar3;
        *puVar3 = &PTR_DAT_ffffff80089f1e90;
        puVar3[1] = puVar1;
        *(undefined8 **)puVar1 = puVar3;
        FUN_ffffff8008681908(&DAT_ffffff80089f1e68);
        uVar7 = FUN_ffffff800829fd40(puVar3[7]);
        puVar3[10] = uVar7;
        if (uVar7 < 0xfffffffffffff001) {
          uVar7 = FUN_ffffff800829fa88(uVar7,s_default_ffffff800879d650);
          puVar3[0xb] = uVar7;
          lVar8 = puVar3[10];
          if ((uVar7 < 0xfffffffffffff001) && (*(ulong *)(lVar8 + 0x28) != uVar7)) {
            iVar2 = FUN_ffffff800829ebc0();
            if (iVar2 != 0) {
              FUN_ffffff8008371618(param_2,s_failed_to_select_default_state_ffffff80087a73c8);
            }
            lVar8 = puVar3[10];
          }
          uVar9 = FUN_ffffff800829fa88(lVar8,s_sleep_ffffff80087a6e18);
          puVar3[0xc] = uVar9;
        }
        lVar8 = *(long *)(puVar3[7] + 0x50);
        if (lVar8 == 0) {
          lVar8 = *(long *)(puVar3[7] + 0x10);
        }
        uVar7 = FUN_ffffff8008224240(lVar8,_DAT_ffffff8008abdd80);
        puVar3[0x12] = uVar7;
        if (0xfffffffffffff000 < uVar7 || uVar7 == 0) {
          lVar8 = *(long *)(puVar3[7] + 0x50);
          if (lVar8 == 0) {
            lVar8 = *(long *)(puVar3[7] + 0x10);
          }
          FUN_ffffff80080fcfec(&DAT_ffffff80087a73e8,lVar8);
          return puVar3;
        }
        FUN_ffffff80082240c8
                  (s_pinconf_pins_ffffff80087a8168 + 8,0xffff8124,uVar7,puVar3,&DAT_ffffff80086c6138
                  );
        FUN_ffffff80082240c8
                  (s_pingroups_ffffff80087a7428,0xffff8124,uVar7,puVar3,&DAT_ffffff80086c6228);
        FUN_ffffff80082240c8
                  (s_gpio_ranges_ffffff80087a7438,0xffff8124,uVar7,puVar3,&DAT_ffffff80086c6318);
        lVar8 = puVar3[2];
        if (*(long *)(lVar8 + 0x20) != 0) {
          FUN_ffffff80082a2458(uVar7,puVar3);
          lVar8 = puVar3[2];
        }
        if (*(long *)(lVar8 + 0x28) == 0) {
          return puVar3;
        }
        FUN_ffffff80082a3550(uVar7,puVar3);
        return puVar3;
      }
      puVar11 = (undefined8 *)(long)iVar2;
    }
LAB_ffffff80082a0314:
    FUN_ffffff8008151e68(puVar3);
  }
  return puVar11;
}

