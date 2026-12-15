// 功能：功能未能确认；函数体调用了 FUN_00020870、FUN_00020810。
// rea decompile_all
// name: FUN_0005cc98
// address: 0x5cc98
// body: available
// range: 0x5cc98-0x5cd21 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0005cc98(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte local_28 [4];
  undefined4 local_24;
  undefined1 local_20;
  undefined1 local_1f;
  undefined4 local_1c;
  
  pbVar2 = DAT_0005cd24;
  if (((*param_1 != *DAT_0005cd24) || (*(int *)(param_1 + 8) != *(int *)(DAT_0005cd24 + 8))) ||
     (*(int *)(param_1 + 4) != *(int *)(DAT_0005cd24 + 4))) {
    uVar3 = *(undefined4 *)(param_1 + 4);
    uVar4 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)DAT_0005cd24 = *(undefined4 *)param_1;
    *(undefined4 *)(pbVar2 + 4) = uVar3;
    *(undefined4 *)(pbVar2 + 8) = uVar4;
    uVar3 = DAT_0005cd28;
    FUN_00020870(DAT_0005cd28,local_28,uVar4,pbVar2 + 0xc);
    bVar1 = *param_1;
    local_28[0] = bVar1 & 1;
    local_20 = (undefined1)((bVar1 & 7) >> 1);
    local_1f = (undefined1)((bVar1 & 0x1f) >> 3);
    local_1c = *(undefined4 *)(param_1 + 8);
    local_24 = *(undefined4 *)(param_1 + 4);
    FUN_00020810(uVar3,local_28);
    FUN_000208be(uVar3);
  }
  uVar3 = DAT_0005cd28;
  FUN_000208be(DAT_0005cd28);
  FUN_00020914(uVar3,param_2,param_3);
  FUN_000208d4(uVar3);
  return;
}

