// 功能：功能未能确认；函数体调用了 FUN_00047124、FUN_00047e34。
// rea decompile_all
// name: FUN_0004718c
// address: 0x4718c
// body: available
// range: 0x4718c-0x47237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0004718c(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 uStack_25;
  undefined4 local_24;
  ushort local_1e;
  undefined2 local_1c;
  undefined1 local_19 [5];
  
  iVar3 = FUN_00047124(param_1,&local_1e);
  if (iVar3 == 1) {
    puVar4 = *(undefined1 **)(DAT_00047238 + (uint)local_1e * 0xc + 4);
    if (puVar4 == (undefined1 *)0x0) {
      uVar2 = 2;
    }
    else {
      uVar2 = *puVar4;
      iVar3 = FUN_00047e34(uVar2,1);
      bVar1 = puVar4[3];
      if (bVar1 < 9) {
        local_19[0] = (undefined1)param_2;
        FUN_00047abc(local_19,1,*(undefined4 *)(iVar3 + 0x14),puVar4[2],bVar1,0,&uStack_25);
      }
      else if (bVar1 < 0x11) {
        local_1c = (undefined2)param_2;
        FUN_00047abc(&local_1c,2,*(undefined4 *)(iVar3 + 0x14),puVar4[2],bVar1,0,&uStack_25);
      }
      else {
        local_24 = param_2;
        FUN_00047abc(&local_24,3,*(undefined4 *)(iVar3 + 0x14),puVar4[2],puVar4[3],0,&uStack_25);
      }
      uVar2 = FUN_00047338(uVar2,*(undefined4 *)(iVar3 + 0x14));
    }
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}

