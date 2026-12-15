// 功能：功能未能确认；函数体调用了 FUN_0001ffc0、FUN_0001ffd2。
// rea decompile_all
// name: FUN_0002009e
// address: 0x2009e
// body: available
// range: 0x2009e-0x20123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0002009e(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  byte *pbVar4;
  
  iVar1 = param_1[2];
  iVar2 = 0;
  do {
    *(undefined1 *)(iVar1 + iVar2) = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x10);
  FUN_0001ffc0(*param_1,0x40,0,0x10,param_4);
  FUN_0001ffd2(param_1);
  puVar3 = (uint *)param_1[1];
  if (*(char *)(param_3 + 0x10) == '\0') {
    *puVar3 = *puVar3 & 0xfffffffb;
  }
  else {
    *puVar3 = *puVar3 | 4;
  }
  if ((*(uint *)param_1[1] & 4) == 0) {
    pbVar4 = (byte *)(param_3 + -1);
    iVar1 = 0;
    do {
      pbVar4 = pbVar4 + 1;
      *(byte *)(param_1[1] + iVar1 + 0x100) =
           *pbVar4 & 0xf | *(byte *)(param_1[1] + iVar1 + 0x100) & 0xf0;
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x10);
  }
  puVar3 = (uint *)param_1[1];
  if (*(char *)(param_3 + 0x11) == '\0') {
    *puVar3 = *puVar3 & 0xffffffef;
  }
  else {
    *puVar3 = *puVar3 | 0x10;
  }
  return 0;
}

