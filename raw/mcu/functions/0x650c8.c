// 功能：功能未能确认；可见将 0 写入 *DAT_000651b0 的操作。
// rea decompile_all
// name: FUN_000650c8
// address: 0x650c8
// body: available
// range: 0x650c8-0x65195 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000650c8(void)

{
  byte bVar1;
  int iVar2;
  char local_9;
  
  local_9 = '\x02';
  FUN_000581a0(0xbc,&local_9);
  if (*DAT_00065198 == '\x03') {
    FUN_00040c88(1,DAT_000651ac,DAT_000651a4,0x849,DAT_000651a8);
  }
  if (local_9 == '\x01') {
    if ((*(byte *)(DAT_0006519c + 0x130) & 1) == 0) {
      FUN_00075fb8(*DAT_00065198,0);
    }
    else {
      *DAT_000651b0 = 0;
      iVar2 = DAT_0006519c;
      bVar1 = *(byte *)(DAT_0006519c + 0x130);
      *DAT_000651b4 = 0;
      *(byte *)(iVar2 + 0x130) = bVar1 & 0xbe;
      iVar2 = FUN_0004bcb0(9,iVar2 + 300);
      FUN_00046a30(0x7d);
      FUN_00075fb8(*DAT_00065198,iVar2);
      if (iVar2 != 0) {
        FUN_00046e10(2,DAT_000651a4,0x85e);
        goto LAB_0006518c;
      }
    }
    FUN_0007a0ec(DAT_000651a0,0);
    FUN_00046e10(1,DAT_000651a4,0x85a);
  }
  else {
    FUN_00075fb8(*DAT_00065198,1);
    FUN_00046e10(2,DAT_000651a4,0x865);
  }
LAB_0006518c:
  *DAT_00065198 = '\x03';
  return;
}

