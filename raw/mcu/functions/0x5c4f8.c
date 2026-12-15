// 功能：功能未能确认；检查条件 param_2 < 0x10000000。
// rea decompile_all
// name: FUN_0005c4f8
// address: 0x5c4f8
// body: available
// range: 0x5c4f8-0x5c5ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0005c4f8(int param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_2c;
  
  uVar1 = DAT_0005c5b8;
  if (*DAT_0005c5b0 == '\x01') {
    local_2c = 5;
  }
  else if (((param_2 | param_3) & 7) == 0) {
    if (0xfffff < param_2 + param_3) {
      if (param_2 < 0x10000000) {
        return 1;
      }
      if (DAT_0005c5b4 < param_2 + param_3) {
        return 1;
      }
    }
    if (param_3 < 8) {
      local_2c = 0;
    }
    else {
      uVar3 = 0;
      do {
        iVar5 = param_2 + uVar3 * 8;
        iVar2 = FUN_0001fa62(uVar1,iVar5,8);
        if (iVar2 != 0) {
          return 4;
        }
        iVar4 = uVar3 * 8 + param_1;
        iVar2 = FUN_0001fc74(uVar1,iVar5,iVar4,1);
        if (iVar2 != 0) {
          return 4;
        }
        iVar2 = FUN_0001fb10(uVar1,iVar5,iVar4);
        if ((iVar2 != 0) && (iVar2 != 6)) {
          return 4;
        }
        uVar3 = uVar3 + 1 & 0xffff;
        local_2c = 0;
      } while (uVar3 < param_3 >> 3);
    }
  }
  else {
    local_2c = 3;
  }
  return local_2c;
}

