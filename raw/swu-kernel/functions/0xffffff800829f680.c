// 功能：功能未能确认；函数体调用了 FUN_ffffff8008184d80、FUN_ffffff8008681820。
// rea decompile_all
// name: FUN_ffffff800829f680
// address: 0xffffff800829f680
// body: available
// range: 0xffffff800829f680-0xffffff800829f753 inclusive
// range: 0xffffff800829f758-0xffffff800829f82f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800829f680(undefined8 param_1)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  undefined **ppuVar8;
  undefined **ppuVar9;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008184d80(param_1,s_Requested_pin_control_handlers_t_ffffff80087a71c0);
  FUN_ffffff8008681820(&DAT_ffffff80089f1ea0);
  ppuVar8 = (undefined **)PTR_DAT_ffffff80089f1ec8;
  if ((undefined **)PTR_DAT_ffffff80089f1ec8 != &PTR_DAT_ffffff80089f1ec8) {
    do {
      lVar3 = *(long *)(ppuVar8[2] + 0x50);
      if (lVar3 == 0) {
        lVar3 = *(long *)(ppuVar8[2] + 0x10);
        puVar2 = ppuVar8[5];
        if (puVar2 != (undefined *)0x0) goto LAB_ffffff800829f6f8;
LAB_ffffff800829f824:
        puVar5 = &LAB_ffffff800878b3c8;
      }
      else {
        puVar2 = ppuVar8[5];
        if (puVar2 == (undefined *)0x0) goto LAB_ffffff800829f824;
LAB_ffffff800829f6f8:
        puVar5 = *(undefined1 **)(puVar2 + 0x10);
      }
      FUN_ffffff8008184a18(param_1,s_device___s_current_state___s_ffffff80087a71f8,lVar3,puVar5);
      for (ppuVar7 = (undefined **)ppuVar8[3]; ppuVar7 != ppuVar8 + 3;
          ppuVar7 = (undefined **)*ppuVar7) {
        FUN_ffffff8008184a18(param_1,s_state___s_ffffff80087a7218,ppuVar7[2]);
        ppuVar6 = ppuVar7 + 3;
        for (ppuVar9 = (undefined **)*ppuVar6; ppuVar9 != ppuVar6; ppuVar9 = (undefined **)*ppuVar9)
        {
          while( true ) {
            pcVar4 = s_UNKNOWN_ffffff80087a71b8;
            if (*(uint *)(ppuVar9 + 2) < 5) {
              pcVar4 = (&PTR_s_ef_get_ffffff80088276e3_5_ffffff80086c6110)[*(uint *)(ppuVar9 + 2)];
            }
            FUN_ffffff8008184a18
                      (param_1,s_type___s_controller__s_ffffff80087a7228,pcVar4,
                       **(undefined8 **)(ppuVar9[3] + 0x10));
            uVar1 = *(uint *)(ppuVar9 + 2);
            if (uVar1 != 2) break;
            FUN_ffffff80082a23d0();
            ppuVar9 = (undefined **)*ppuVar9;
            if (ppuVar9 == ppuVar6) goto LAB_ffffff800829f7c4;
          }
          if ((1 < uVar1) && (uVar1 < 5)) {
            FUN_ffffff80082a3480(param_1,ppuVar9);
          }
        }
LAB_ffffff800829f7c4:
      }
      ppuVar8 = (undefined **)*ppuVar8;
    } while (ppuVar8 != &PTR_DAT_ffffff80089f1ec8);
  }
  FUN_ffffff8008681908(&DAT_ffffff80089f1ea0);
  return 0;
}

