// 功能：功能未能确认；函数体调用了 FUN_ffffff800827cb48、FUN_ffffff80084a8fe8。
// rea decompile_all
// name: FUN_ffffff80084ac510
// address: 0xffffff80084ac510
// body: available
// range: 0xffffff80084ac510-0xffffff80084ac663 inclusive
// range: 0xffffff80084ac668-0xffffff80084ac6c3 inclusive
// range: 0xffffff80084ac6c8-0xffffff80084ac733 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084ac510(long param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  long *plVar11;
  long *plVar12;
  undefined1 auStack_a0 [80];
  undefined1 auStack_50 [80];
  
  FUN_ffffff8008014090();
  if ((*(long *)(param_1 + 0x18) == 0) ||
     (lVar7 = *(long *)(*(long *)(param_1 + 0x18) + 0x10), lVar7 == 0)) {
    puVar9 = (undefined1 *)*param_2;
    puVar10 = (undefined1 *)param_2[2];
  }
  else {
    puVar9 = auStack_a0;
    FUN_ffffff800827cb48(puVar9,0x50,s__s__s_ffffff80087da618,lVar7,*param_2);
    puVar10 = auStack_50;
    FUN_ffffff800827cb48(puVar10,0x50,s__s__s_ffffff80087da618,lVar7,param_2[2]);
  }
  plVar4 = (long *)FUN_ffffff80084a8fe8(param_1 + 0x58,puVar10);
  plVar5 = (long *)FUN_ffffff80084a8fe8(param_1 + 0x50,puVar9);
  if (plVar5 == (long *)0x0 || plVar4 == (long *)0x0) {
    plVar1 = (long *)(*(long *)(param_1 + 0x20) + 0x1d8);
    plVar6 = *(long **)(*(long *)(param_1 + 0x20) + 0x1d8);
    if (plVar1 == plVar6) {
      plVar12 = (long *)0x0;
      plVar11 = (long *)0x0;
    }
    else {
      plVar11 = (long *)0x0;
      plVar12 = (long *)0x0;
      plVar8 = plVar5;
      do {
        plVar5 = plVar6 + -3;
        if ((plVar8 == (long *)0x0) && (iVar3 = FUN_ffffff8008270830(plVar6[-2],puVar9), iVar3 == 0)
           ) {
          plVar11 = plVar5;
          if (param_1 == plVar6[2]) {
            if (plVar4 != (long *)0x0) {
              if (plVar5 != (long *)0x0) goto LAB_ffffff80084ac600;
              goto LAB_ffffff80084ac718;
            }
            plVar8 = plVar5;
          }
        }
        else if (plVar4 == (long *)0x0) {
          iVar3 = FUN_ffffff8008270830(plVar6[-2],puVar10);
          if (iVar3 == 0) {
            plVar12 = plVar5;
            if (param_1 == plVar6[2]) {
              plVar4 = plVar5;
              if (plVar8 != (long *)0x0) goto joined_r0xffffff80084ac710;
            }
          }
        }
        plVar6 = (long *)*plVar6;
        plVar5 = plVar8;
      } while (plVar1 != plVar6);
    }
    plVar8 = plVar5;
    if (plVar5 == (long *)0x0) {
      plVar8 = plVar11;
    }
joined_r0xffffff80084ac710:
    plVar5 = plVar8;
    if ((plVar4 == (long *)0x0) && (plVar4 = plVar12, plVar12 == (long *)0x0)) {
      FUN_ffffff8008371618
                (*(undefined8 *)(param_1 + 0x10),s_ASoC__no_source_widget_found_for_ffffff80087dfd00
                 ,param_2[2]);
      return -0x13;
    }
    if (plVar5 == (long *)0x0) {
LAB_ffffff80084ac718:
      FUN_ffffff8008371618
                (*(undefined8 *)(param_1 + 0x10),s_ASoC__no_sink_widget_found_for___ffffff80087dfd28
                 ,*param_2);
      return -0x13;
    }
  }
LAB_ffffff80084ac600:
  *(long **)(param_1 + 0x50) = plVar5;
  *(long **)(param_1 + 0x58) = plVar4;
  iVar2 = FUN_ffffff80084ac060(param_1,plVar4,plVar5,param_2[1],param_2[3]);
  iVar3 = 0;
  if (iVar2 != 0) {
    FUN_ffffff8008371700
              (*(undefined8 *)(param_1 + 0x10),s_ASoC__no_dapm_match_for__s___>___ffffff80087dfd50,
               puVar10,param_2[1],puVar9);
    iVar3 = iVar2;
  }
  return iVar3;
}

