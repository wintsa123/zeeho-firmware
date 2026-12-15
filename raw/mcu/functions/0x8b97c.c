// 功能：功能未能确认；可见将 param_3 写入 iVar3 偏移 0x88 处的操作。
// rea decompile_all
// name: FUN_0008b97c
// address: 0x8b97c
// body: available
// range: 0x8b97c-0x8b9ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0008b97c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  puVar1 = DAT_0008ba04;
  FUN_00089004(*DAT_0008ba04);
  iVar3 = *DAT_0008ba00;
  iVar5 = *(int *)(iVar3 + 0x148);
  if (iVar5 == 0) {
    iVar5 = iVar3 + 0x14c;
    *(int *)(iVar3 + 0x148) = iVar5;
  }
  uVar6 = *(uint *)(iVar5 + 4);
  if ((int)uVar6 < 0x20) {
    if (param_1 != 0) {
      iVar3 = iVar5 + uVar6 * 4;
      *(undefined4 *)(iVar3 + 0x88) = param_3;
      uVar4 = 1 << (uVar6 & 0xff);
      *(uint *)(iVar5 + 0x188) = *(uint *)(iVar5 + 0x188) | uVar4;
      *(undefined4 *)(iVar3 + 0x108) = param_4;
      if (param_1 == 2) {
        *(uint *)(iVar5 + 0x18c) = uVar4 | *(uint *)(iVar5 + 0x18c);
      }
    }
    uVar2 = *puVar1;
    *(uint *)(iVar5 + 4) = uVar6 + 1;
    *(undefined4 *)(iVar5 + (uVar6 + 2) * 4) = param_2;
    FUN_0008900c(uVar2);
    uVar2 = 0;
  }
  else {
    FUN_0008900c(*puVar1);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

