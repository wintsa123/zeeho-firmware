// 功能：功能未能确认；检查条件 param_1 < 0x9859。
// rea decompile_all
// name: FUN_0002e912
// address: 0x2e912
// body: available
// range: 0x2e912-0x2e97f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0002e912(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_1 < 0x9859) {
    uVar1 = param_1 * 0x34f8 - 1;
    uVar5 = 0xfffe;
    if (uVar1 < 0xffff) {
      uVar3 = 0;
      uVar4 = uVar1;
    }
    else {
      uVar5 = 3;
      uVar3 = 1;
      do {
        uVar4 = uVar1 / uVar5;
        if (uVar4 < 0xffff) break;
        uVar3 = uVar3 + 1;
        uVar5 = uVar5 + 2;
      } while (uVar3 != 0xfff);
    }
    FUN_0002e85a(0x2a,(uVar3 & 0xfff) >> 8,uVar4,uVar5,param_4);
    FUN_000598ac(0x2b,uVar3 & 0xff);
    FUN_000598ac(0x2c,(uVar4 & 0xffff) >> 8);
    FUN_000598ac(0x2d,uVar4 & 0xff);
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

