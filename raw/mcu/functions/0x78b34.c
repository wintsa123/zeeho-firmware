// 功能：功能未能确认；函数体调用了 FUN_00040c88、FUN_0003043c。
// rea decompile_all
// name: FUN_00078b34
// address: 0x78b34
// body: available
// range: 0x78b34-0x78bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00078b34(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 local_14;
  
  local_24 = *DAT_00078bbc;
  uStack_20 = DAT_00078bbc[1];
  uStack_1c = DAT_00078bbc[2];
  uStack_18 = DAT_00078bbc[3];
  local_14 = (undefined1)DAT_00078bbc[4];
  local_38 = *DAT_00078bc0;
  uStack_34 = DAT_00078bc0[1];
  uStack_30 = DAT_00078bc0[2];
  uStack_2c = DAT_00078bc0[3];
  local_28 = (undefined1)DAT_00078bc0[4];
  FUN_00040c88(4,DAT_00078bcc,DAT_00078bc8,0xc9d,DAT_00078bc4,*(undefined1 *)param_1,
               *(undefined1 *)((int)param_1 + 1),*(undefined1 *)((int)param_1 + 2),
               *(undefined1 *)((int)param_1 + 3));
  iVar2 = FUN_0003043c(param_1,&local_24,0x11);
  if ((iVar2 != 0) &&
     (iVar2 = FUN_0003043c(param_1,&local_38,0x11), puVar1 = DAT_00078bd0, iVar2 != 0)) {
    uVar3 = param_1[1];
    uVar4 = param_1[2];
    uVar5 = param_1[3];
    *DAT_00078bd0 = *param_1;
    puVar1[1] = uVar3;
    puVar1[2] = uVar4;
    puVar1[3] = uVar5;
    *(undefined1 *)(puVar1 + 4) = *(undefined1 *)(param_1 + 4);
    FUN_00040c00(DAT_00078bd4);
    uVar3 = DAT_00078bd8;
    FUN_00040bd6(DAT_00078bd8);
    FUN_00040be4(uVar3);
  }
  return;
}

