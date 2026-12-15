// 功能：功能未能确认；检查条件 param_1 < 0x2c。
// rea decompile_all
// name: FUN_00047de4
// address: 0x47de4
// body: available
// range: 0x47de4-0x47e2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00047de4(uint param_1,int param_2,undefined1 *param_3)

{
  byte bVar1;
  int iVar2;
  
  *param_3 = 0;
  iVar2 = *(int *)*DAT_00047e2c;
  if (param_1 < 0x2c) {
    if (param_2 == 1) {
      bVar1 = *(byte *)(DAT_00047e30 + param_1);
      if (bVar1 != 0xff) {
        *param_3 = 1;
        return iVar2 + (uint)bVar1 * 0x44;
      }
    }
    else if ((param_2 == 0) && (*(char *)(DAT_00047e30 + param_1) != -1)) {
      iVar2 = iVar2 + (uint)*(byte *)(param_1 + DAT_00047e30 + 0xd) * 0x44;
      *param_3 = 1;
    }
  }
  return iVar2;
}

