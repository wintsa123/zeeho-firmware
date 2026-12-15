// 功能：功能未能确认；通过 lVar6 + 0x10 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80082a1d8c
// address: 0xffffff80082a1d8c
// body: available
// range: 0xffffff80082a1d8c-0xffffff80082a1d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80082a1d8c(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  int iStack_c;
  long *plStack_8;
  
  FUN_ffffff8008014090();
  lVar5 = *(long *)(param_2 + 0x18);
  lVar6 = *(long *)(*(long *)(lVar5 + 0x10) + 0x20);
  if (lVar6 == 0) {
    iVar3 = -0x16;
    FUN_ffffff8008371618
              (*(undefined8 *)(lVar5 + 0x38),s_does_not_support_mux_function_ffffff80087a7ab0);
  }
  else {
    uVar7 = *(undefined8 *)(param_1 + 0x28);
    iVar3 = 0;
    iVar1 = (**(code **)(lVar6 + 0x10))(lVar5);
    if (iVar1 != 0) {
      do {
        uVar4 = (**(code **)(lVar6 + 0x18))(lVar5,iVar3);
        iVar2 = FUN_ffffff8008270830(uVar7,uVar4);
        if (iVar2 == 0) {
          if (-1 < iVar3) {
            *(int *)(param_2 + 0x2c) = iVar3;
            iVar3 = (**(code **)(lVar6 + 0x20))(lVar5,iVar3,&plStack_8,&iStack_c);
            if (iVar3 < 0) {
              FUN_ffffff8008371618
                        (*(undefined8 *)(lVar5 + 0x38),
                         s_can_t_query_groups_for_function___ffffff80087a7b18,
                         *(undefined8 *)(param_1 + 0x28));
              return iVar3;
            }
            if (iStack_c == 0) {
              FUN_ffffff8008371618
                        (*(undefined8 *)(lVar5 + 0x38),
                         s_function__s_can_t_be_selected_on_ffffff80087a7b40,
                         *(undefined8 *)(param_1 + 0x28));
              return -0x16;
            }
            lVar6 = *(long *)(param_1 + 0x20);
            if (lVar6 == 0) {
              lVar6 = *plStack_8;
            }
            else {
              iVar3 = FUN_ffffff8008278bf8(plStack_8,iStack_c,lVar6);
              if (iVar3 < 0) {
                FUN_ffffff8008371618
                          (*(undefined8 *)(lVar5 + 0x38),
                           s_invalid_group___s__for_function___ffffff80087a7b70,lVar6,
                           *(undefined8 *)(param_1 + 0x28));
                return iVar3;
              }
            }
            iVar3 = FUN_ffffff80082a0a70(lVar5,lVar6);
            if (iVar3 < 0) {
              FUN_ffffff8008371618
                        (*(undefined8 *)(lVar5 + 0x38),
                         s_invalid_group__s_in_map_table_ffffff80087a7b98,
                         *(undefined8 *)(param_1 + 0x20));
              return iVar3;
            }
            *(int *)(param_2 + 0x28) = iVar3;
            return 0;
          }
          goto LAB_ffffff80082a1ea8;
        }
        iVar3 = iVar3 + 1;
      } while (iVar1 != iVar3);
    }
    iVar3 = -0x16;
    FUN_ffffff8008371618
              (*(undefined8 *)(lVar5 + 0x38),s_function___s__not_supported_ffffff80087a7ad0,uVar7);
LAB_ffffff80082a1ea8:
    FUN_ffffff8008371618
              (*(undefined8 *)(lVar5 + 0x38),s_invalid_function__s_in_map_table_ffffff80087a7af0,
               *(undefined8 *)(param_1 + 0x28));
  }
  return iVar3;
}

