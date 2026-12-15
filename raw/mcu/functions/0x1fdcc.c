// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_0001fdcc
// address: 0x1fdcc
// body: available
// range: 0x1fdcc-0x1fe3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0001fdcc(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 extraout_r1;
  uint *puVar4;
  int iVar5;
  
  if ((*(uint *)*param_1 & 0x80) == 0) {
    uVar2 = 2;
  }
  else {
    FUN_0001f9e0();
    *(undefined1 *)(*param_1 + 0x1c) = 0xd;
    iVar5 = *param_1;
    uVar1 = *(undefined1 *)(iVar5 + 0x1d);
    *(char *)(iVar5 + 0x1d) = (char)param_2;
    uVar3 = FUN_0001fa14(param_1,extraout_r1,uVar1,iVar5,param_4);
    if (param_2 == 0) {
      if ((*(uint *)*param_1 & 0x1000) == 0) {
        uVar3 = uVar3 & 0xff | 1;
      }
    }
    else if ((*(uint *)*param_1 & 0x800) == 0) {
      uVar3 = uVar3 & 0xff | 1;
    }
    puVar4 = (uint *)*param_1;
    if (((*puVar4 >> 0x1b | *puVar4 >> 0x1a) & 1) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 6;
    }
    uVar2 = uVar3 & 0xff | (*puVar4 & 0xffff) >> 0xf | uVar2;
  }
  return uVar2;
}

