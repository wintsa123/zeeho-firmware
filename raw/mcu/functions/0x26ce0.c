// 功能：功能未能确认；可见将 2 写入 *DAT_00026d78 的操作。
// rea decompile_all
// name: FUN_00026ce0
// address: 0x26ce0
// body: available
// range: 0x26ce0-0x26d6d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00026ce0(void)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined2 *puVar10;
  
  puVar9 = (undefined4 *)*DAT_00026d70;
  if (puVar9 != (undefined4 *)0x0) {
    FUN_00019a44();
    *DAT_00026d74 = (int)puVar9;
    puVar2 = DAT_00026d78;
    *DAT_00026d78 = 2;
    puVar2[1] = 2;
    puVar2[2] = 2;
    puVar2[3] = 2;
    puVar2[4] = 2;
    puVar5 = DAT_00026d7c;
    puVar8 = DAT_00026d7c + 0xa0;
    puVar6 = DAT_00026d7c;
    do {
      FUN_00026ac4(puVar6);
      puVar6 = puVar6 + 4;
    } while (puVar6 != puVar8);
    puVar7 = (undefined2 *)*puVar9;
    puVar10 = puVar7 + 800;
    do {
      uVar4 = FUN_0002774c(*puVar7);
      *(undefined2 *)(puVar5 + 1) = *puVar7;
      *puVar5 = puVar7;
      *(undefined1 *)(puVar5 + 2) = uVar4;
      *(undefined1 *)((int)puVar5 + 9) = uVar4;
      *(undefined2 *)((int)puVar5 + 0xe) = 0;
      iVar3 = DAT_00026d80;
      puVar7 = puVar7 + 0x14;
      puVar5 = puVar5 + 4;
    } while (puVar7 != puVar10);
    bVar1 = (*(undefined1 **)(*DAT_00026d74 + 0x10))[1];
    puVar2 = *(undefined1 **)(*DAT_00026d74 + 0x10);
    while (bVar1 != 0xff) {
      *(undefined1 *)(iVar3 + (uint)bVar1) = *puVar2;
      bVar1 = puVar2[3];
      puVar2 = puVar2 + 2;
    }
    *DAT_00026d84 = 0;
    FUN_00026808(0,1);
    *DAT_00026d88 = 1;
    FUN_00019a88();
  }
  return;
}

