// 功能：功能未能确认；通过 ppuVar9[0xc] + 0x10 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80080d56a0
// address: 0xffffff80080d56a0
// body: available
// range: 0xffffff80080d56a0-0xffffff80080d5723 inclusive
// range: 0xffffff80080d5728-0xffffff80080d5873 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80080d56a0(undefined8 param_1)

{
  long lVar1;
  undefined *puVar2;
  long *plVar3;
  uint uVar4;
  int iVar5;
  undefined **ppuVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined **ppuVar9;
  
  FUN_ffffff8008681820(&DAT_ffffff80089d8be0);
  ppuVar9 = (undefined **)PTR_PTR_ffffff80089d8d40;
  do {
    if (ppuVar9 == &PTR_PTR_ffffff80089d8d40) {
      uVar8 = 0xffffffed;
LAB_ffffff80080d5700:
      FUN_ffffff8008681908(&DAT_ffffff80089d8be0);
      return uVar8;
    }
    if ((ppuVar9[2] != (undefined *)0x0) &&
       (iVar5 = FUN_ffffff8008270830(ppuVar9[2],param_1), iVar5 == 0)) {
      if ((*(int *)(ppuVar9 + 0x1d) == 0) &&
         ((ppuVar9[0xc] == (undefined *)0x0 || (*(int *)(ppuVar9[0xc] + 0x94) == 0)))) {
        puVar2 = *ppuVar9;
        plVar3 = (long *)ppuVar9[1];
        *(long **)(puVar2 + 8) = plVar3;
        *plVar3 = (long)puVar2;
        uVar7 = 0;
        *ppuVar9 = &DAT_dead000000000100;
        ppuVar9[1] = &DAT_dead000000000200;
        while (uVar7 = uVar7 + 1, uVar7 != 0x20) {
          while ((0x100000 >> (uVar7 & 0x1f) & 1U) != 0) {
            uVar4 = uVar7 & 0x1f;
            uVar7 = uVar7 + 1;
            FUN_ffffff80080d5278(ppuVar9,1 << (ulong)uVar4,0);
            if (uVar7 == 0x20) goto LAB_ffffff80080d57a0;
          }
        }
LAB_ffffff80080d57a0:
        ppuVar6 = (undefined **)ppuVar9[0xc];
        if (ppuVar6 != &PTR_DAT_ffffff80089be668) {
          *(int *)(ppuVar6 + 0x12) = *(int *)(ppuVar6 + 0x12) + -1;
          if (*(code **)(ppuVar9[0xc] + 0x10) != (code *)0x0) {
            (**(code **)(ppuVar9[0xc] + 0x10))(ppuVar9);
          }
          ppuVar9[0xc] = (undefined *)&PTR_DAT_ffffff80089be668;
        }
        FUN_ffffff80080e0f88(ppuVar9);
        FUN_ffffff80080c80e8(ppuVar9);
        FUN_ffffff80080dac50(ppuVar9);
        FUN_ffffff8008227860(ppuVar9[0x13]);
        if ((ppuVar9 != (undefined **)0x0) && (ppuVar9[4] != (undefined *)0x0)) {
          FUN_ffffff80080c9660();
          ppuVar9[4] = (undefined *)0x0;
          FUN_ffffff8008125298(ppuVar9[5]);
          ppuVar9[5] = (undefined *)0x0;
        }
        iVar5 = 0;
        if (0 < *(int *)(ppuVar9 + 0xb)) {
          do {
            lVar1 = (long)iVar5;
            iVar5 = iVar5 + 1;
            FUN_ffffff8008151e68(*(undefined8 *)(ppuVar9[0x17] + lVar1 * 0x10 + 8));
          } while (iVar5 < *(int *)(ppuVar9 + 0xb));
        }
        uVar8 = 0;
        FUN_ffffff8008151e68(ppuVar9[0x17]);
        FUN_ffffff8008151e68(ppuVar9[2]);
        FUN_ffffff8008151e68(ppuVar9);
      }
      else {
        uVar8 = 0xfffffff0;
      }
      goto LAB_ffffff80080d5700;
    }
    ppuVar9 = (undefined **)*ppuVar9;
  } while( true );
}

