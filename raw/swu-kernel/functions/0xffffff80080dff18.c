// 功能：功能未能确认；检查条件 param_2 == 1。
// rea decompile_all
// name: FUN_ffffff80080dff18
// address: 0xffffff80080dff18
// body: available
// range: 0xffffff80080dff18-0xffffff80080dff93 inclusive
// range: 0xffffff80080dff98-0xffffff80080e002b inclusive
// range: 0xffffff80080e0030-0xffffff80080e00ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80080dff18(undefined8 param_1,long param_2,undefined *param_3)

{
  undefined8 *puVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined8 *puVar6;
  undefined **ppuVar7;
  undefined **ppuVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  
  FUN_ffffff8008681820(&DAT_ffffff80089d8be0);
  FUN_ffffff8008681820(&DAT_ffffff80089d9528);
  if (param_2 == 1) {
    if (*(int *)(param_3 + 0x2b0) != 0) {
      cVar3 = FUN_ffffff80080c2180(param_3);
      if (cVar3 == '\0') {
        puVar10 = *(undefined8 **)(param_3 + 0x2a8);
        puVar1 = puVar10 + *(uint *)(param_3 + 0x2b0);
        for (; puVar10 < puVar1; puVar10 = puVar10 + 1) {
          puVar6 = (undefined8 *)*puVar10;
          iVar4 = FUN_ffffff80080dd1e8(puVar6);
          if (-1 < iVar4) {
            *(undefined8 **)(PTR_DAT_ffffff80089d9588 + 8) = puVar6;
            *puVar6 = PTR_DAT_ffffff80089d9588;
            puVar6[1] = &PTR_DAT_ffffff80089d9588;
            puVar6[0xc] = param_3;
            PTR_DAT_ffffff80089d9588 = (undefined *)puVar6;
          }
          uVar9 = *puVar10;
          for (ppuVar7 = (undefined **)PTR_PTR_ffffff80089d8d40;
              ppuVar7 != &PTR_PTR_ffffff80089d8d40; ppuVar7 = (undefined **)*ppuVar7) {
            FUN_ffffff80080dfec0(uVar9,ppuVar7);
          }
        }
      }
      else {
        FUN_ffffff80080fcfec(&DAT_ffffff8008790ca0,param_3 + 0x18);
      }
    }
  }
  else if (param_2 == 2) {
    FUN_ffffff8008681dc8(&DAT_ffffff80089d8dd0);
    if ((undefined **)PTR_DAT_ffffff80089d9588 == &PTR_DAT_ffffff80089d9588) {
      FUN_ffffff8008071a58(&DAT_ffffff80089d8dd0);
    }
    else {
      bVar2 = false;
      ppuVar7 = *(undefined ***)PTR_DAT_ffffff80089d9588;
      ppuVar8 = (undefined **)PTR_DAT_ffffff80089d9588;
      do {
        while (ppuVar5 = ppuVar7, param_3 != ppuVar8[0xc]) {
          ppuVar7 = (undefined **)*ppuVar5;
          ppuVar8 = ppuVar5;
          if (ppuVar5 == &PTR_DAT_ffffff80089d9588) goto LAB_ffffff80080dffec;
        }
        if (((ulong)ppuVar8[0xe] & 0x10) != 0) {
          bVar2 = true;
        }
        FUN_ffffff80080deb60(ppuVar8);
        FUN_ffffff80080dec88(ppuVar8);
        FUN_ffffff80080e4028(ppuVar8[0xb]);
        ppuVar8[0xb] = (undefined *)0x0;
        ppuVar7 = (undefined **)*ppuVar5;
        ppuVar8 = ppuVar5;
      } while (ppuVar5 != &PTR_DAT_ffffff80089d9588);
LAB_ffffff80080dffec:
      FUN_ffffff8008071a58(&DAT_ffffff80089d8dd0);
      if (bVar2) {
        FUN_ffffff80080d1c38();
      }
    }
  }
  FUN_ffffff8008681908(&DAT_ffffff80089d9528);
  FUN_ffffff8008681908(&DAT_ffffff80089d8be0);
  return 0;
}

