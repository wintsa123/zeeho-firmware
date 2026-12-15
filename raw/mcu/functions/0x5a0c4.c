// 功能：功能未能确认；函数体调用了 FUN_00019f0e、FUN_0001a570。
// rea decompile_all
// name: FUN_0005a0c4
// address: 0x5a0c4
// body: available
// range: 0x5a0c4-0x5a135 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0005a0c4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  byte bVar10;
  undefined1 *puVar11;
  
  iVar3 = DAT_0005a148;
  iVar2 = DAT_0005a13c;
  iVar1 = DAT_0005a138;
  bVar10 = 0;
  while( true ) {
    uVar7 = (uint)bVar10;
    iVar6 = iVar1 + uVar7 * 0x10;
    iVar6 = FUN_00019f0e(*(undefined1 *)(iVar6 + 6),*(undefined1 *)(iVar6 + 7),0);
    if (iVar6 == 0) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    *(int *)(iVar3 + uVar7 * 4) = iVar6;
    iVar5 = iVar1 + uVar7 * 0x10;
    iVar6 = FUN_0001a570(*(undefined4 *)(iVar1 + uVar7 * 0x10),*(undefined4 *)(iVar5 + 0xc),
                         *(undefined2 *)(iVar5 + 4),iVar6,*(undefined2 *)(iVar5 + 8),
                         iVar2 + uVar7 * 4);
    if (iVar6 != 1) break;
    bVar10 = bVar10 + 1;
    if (10 < bVar10) {
      puVar11 = DAT_0005a140 + 0x10;
      puVar8 = DAT_0005a140;
      puVar9 = DAT_0005a144;
      do {
        uVar4 = FUN_00019f58(puVar8[1],*puVar8);
        puVar9 = puVar9 + 1;
        *puVar9 = uVar4;
        puVar8 = puVar8 + 2;
      } while (puVar8 != puVar11);
      return;
    }
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

