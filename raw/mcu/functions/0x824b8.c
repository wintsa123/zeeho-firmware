// 功能：功能未能确认；检查条件 param_1 != 0xff。
// rea decompile_all
// name: FUN_000824b8
// address: 0x824b8
// body: available
// range: 0x824b8-0x82597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000824b8(int param_1,int param_2)

{
  int iVar1;
  
  if (*DAT_00082598 != '\0') {
    return;
  }
  if (param_1 != 0xff) {
    *DAT_0008259c = (char)param_1;
  }
  if (param_2 == 4) {
    FUN_00040c88(3,DAT_000825ac,DAT_000825a8,0x422,DAT_000825b0);
    goto LAB_000824fe;
  }
  if (1 < (param_2 - 1U & 0xff)) {
    if (param_2 == 3) {
      if (((*DAT_000825a0 != '\0') && (iVar1 = FUN_0007cc60(1), iVar1 == 0)) &&
         (*DAT_000825a0 != '\0')) {
        *DAT_00082598 = '\0';
        FUN_00075634(*DAT_0008259c,2);
        return;
      }
      FUN_00040c88(3,DAT_000825ac,DAT_000825a8,0x434,DAT_000825a4,*DAT_000825a0);
      goto LAB_000824fe;
    }
    goto LAB_0008256a;
  }
  if (*DAT_000825a0 == '\0') {
LAB_00082520:
    if (((*DAT_000825b4 != '\x01') || (*DAT_000825b8 != '\x01')) ||
       (iVar1 = FUN_0007cd1c(), iVar1 == 0)) {
LAB_0008256a:
      *DAT_00082598 = '\0';
      return;
    }
  }
  else {
    iVar1 = FUN_0007cc60(1);
    if (iVar1 == 0) {
      if (*DAT_000825a0 != '\0') goto LAB_0008256a;
      goto LAB_00082520;
    }
  }
  FUN_00040c88(3,DAT_000825ac,DAT_000825a8,0x42b,DAT_000825bc,param_2,*DAT_000825b4,*DAT_000825b8);
LAB_000824fe:
  *DAT_00082598 = (char)param_2;
  return;
}

