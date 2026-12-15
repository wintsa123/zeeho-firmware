// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0001d6bc
// address: 0x1d6bc
// body: available
// range: 0x1d6bc-0x1d7b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0001d6bc(int *param_1,uint param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  
  if (3 < param_2) {
    return 0;
  }
  iVar2 = *param_1 + param_2 * 0x10;
  *(uint *)(iVar2 + 0x28) = *(uint *)(iVar2 + 0x28) & 0xfffffffd | (uint)param_3[0x13] << 1;
  iVar2 = *param_1 + param_2 * 0x10;
  *(uint *)(iVar2 + 0x28) = (*param_3 & 3) << 2 | *(uint *)(iVar2 + 0x28) & 0xfffffff3;
  *(undefined4 *)(*param_1 + (param_2 + 2) * 0x10) = *(undefined4 *)(param_3 + 4);
  iVar2 = *param_1 + param_2 * 0x10;
  *(uint *)(iVar2 + 0x28) = (param_3[8] & 1) << 0x17 | *(uint *)(iVar2 + 0x28) & 0xff7fffff;
  iVar2 = *param_1 + param_2 * 0x10;
  *(uint *)(iVar2 + 0x28) =
       (*(uint *)(param_3 + 0xc) & 0xf) << 0x18 | *(uint *)(iVar2 + 0x28) & 0xf0ffffff;
  iVar2 = *param_1 + param_2 * 0x10;
  *(uint *)(iVar2 + 0x28) = *(uint *)(iVar2 + 0x28) & 0xfffbffff | (uint)param_3[0x10] << 0x12;
  iVar2 = *param_1 + param_2 * 0x10;
  *(uint *)(iVar2 + 0x28) = *(uint *)(iVar2 + 0x28) & 0xfffdffff | (uint)param_3[0x11] << 0x11;
  iVar2 = *param_1 + param_2 * 0x10;
  *(uint *)(iVar2 + 0x28) = *(uint *)(iVar2 + 0x28) & 0xfffeffff | (uint)param_3[0x12] << 0x10;
  bVar1 = param_3[0x14];
  if (bVar1 == 0) {
    bVar1 = 1;
    *(uint *)(*param_1 + 0x10) = *(uint *)(*param_1 + 0x10) & ~(1 << (param_2 & 0xff));
  }
  else {
    *(uint *)(*param_1 + 0x10) = 1 << (param_2 & 0xff) | *(uint *)(*param_1 + 0x10);
  }
  return bVar1;
}

