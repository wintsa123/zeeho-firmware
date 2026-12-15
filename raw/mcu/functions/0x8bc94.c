// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2e0 处的操作。
// rea decompile_all
// name: FUN_0008bc94
// address: 0x8bc94
// body: available
// range: 0x8bc94-0x8bd7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x8bd72 to 0x8900c FUN_0008900c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x8bd7c to 0x8900c FUN_0008900c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0008bc94(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  FUN_00089004(DAT_0008bd80);
  if (*(int *)(param_1 + 0x38) == 0) {
    puVar5 = *(undefined4 **)(param_1 + 4);
    *(undefined4 *)(param_1 + 0x3c) = DAT_0008bd84;
    *(undefined4 *)(param_1 + 0x2e0) = 0;
    *(undefined4 *)(param_1 + 0x2e4) = 3;
    uVar4 = DAT_0008bd9c;
    uVar3 = DAT_0008bd98;
    uVar2 = DAT_0008bd8c;
    uVar1 = DAT_0008bd88;
    *(int *)(param_1 + 0x2e8) = param_1 + 0x2ec;
    puVar5[2] = 0;
    puVar5[3] = 4;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[0x19] = 0;
    puVar5[6] = 0;
    FUN_0003042c(puVar5 + 0x17,0,8);
    puVar5[7] = puVar5;
    puVar5[8] = uVar3;
    puVar5[9] = uVar4;
    puVar5[10] = uVar1;
    puVar5[0xb] = uVar2;
    FUN_00088ff8(puVar5 + 0x16);
    puVar5 = *(undefined4 **)(param_1 + 8);
    puVar5[3] = DAT_0008bd90;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[0x19] = 0;
    puVar5[2] = 0;
    puVar5[6] = 0;
    FUN_0003042c(puVar5 + 0x17,0,8);
    puVar5[7] = puVar5;
    puVar5[8] = uVar3;
    puVar5[9] = uVar4;
    puVar5[10] = uVar1;
    puVar5[0xb] = uVar2;
    FUN_00088ff8(puVar5 + 0x16);
    puVar5 = *(undefined4 **)(param_1 + 0xc);
    puVar5[3] = DAT_0008bd94;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[0x19] = 0;
    puVar5[2] = 0;
    puVar5[6] = 0;
    FUN_0003042c(puVar5 + 0x17,0,8);
    puVar5[7] = puVar5;
    puVar5[8] = uVar3;
    puVar5[10] = uVar1;
    puVar5[0xb] = uVar2;
    puVar5[9] = uVar4;
    FUN_00088ff8(puVar5 + 0x16);
    *(undefined4 *)(param_1 + 0x38) = 1;
    FUN_0008900c(DAT_0008bd80);
    return;
  }
  FUN_0008900c(DAT_0008bd80);
  return;
}

