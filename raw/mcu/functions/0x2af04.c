// 功能：功能未能确认；可见将 2 写入 *DAT_0002af78 的操作。
// rea decompile_all
// name: FUN_0002af04
// address: 0x2af04
// body: available
// range: 0x2af04-0x2af75 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002af04(int *param_1,undefined2 param_2,int *param_3)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  
  puVar2 = DAT_0002af78;
  if ((short)param_1[1] == 2) {
    bVar1 = *(byte *)(*param_1 + 1);
    if ((bVar1 & 0xfd) == 1) {
      *(undefined2 *)(DAT_0002af78 + 2) = param_2;
      *(int **)(puVar2 + 4) = param_3;
      puVar2[8] = bVar1;
      iVar3 = FUN_00027af0();
      if (iVar3 == 0) {
        *DAT_0002af78 = 2;
        FUN_00027e88(3);
        FUN_000274e4(0xffffff,7);
        *(byte *)(*param_3 + 1) = bVar1;
        *(undefined2 *)(param_3 + 1) = 2;
        FUN_00029bc4(0);
      }
      else if (iVar3 == 10) {
        *DAT_0002af78 = 2;
      }
      else {
        *DAT_0002af78 = 0;
        FUN_00029bc4(0x22);
      }
    }
    else {
      FUN_00029bc4(0x12);
    }
  }
  else {
    FUN_00029bc4(0x13);
  }
  return;
}

