// 功能：功能未能确认；可见将 0xff 写入 param_1 偏移 0x45 处的操作。
// rea decompile_all
// name: FUN_1001df2c
// address: 0x1001df2c
// body: available
// range: 0x1001df2c-0x1001dfb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001dfb4 to 0x1001dd34 FUN_1001dd34 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001df2c(int param_1)

{
  int iVar1;
  char cVar2;
  
  FUN_1001dd14();
  cVar2 = *(char *)(param_1 + 0x45);
  if ('\0' < cVar2) {
    do {
      while( true ) {
        if (*(int *)(param_1 + 0x24) == 0) goto LAB_1001df68;
        iVar1 = FUN_1001edbc(param_1 + 0x24);
        if (iVar1 == 0) break;
        FUN_1001ef44();
        cVar2 = cVar2 + -1;
        if (cVar2 == '\0') goto LAB_1001df68;
      }
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
  }
LAB_1001df68:
  *(undefined1 *)(param_1 + 0x45) = 0xff;
  FUN_1001dd34();
  FUN_1001dd14();
  cVar2 = *(char *)(param_1 + 0x44);
  if ('\0' < cVar2) {
    do {
      while( true ) {
        if (*(int *)(param_1 + 0x10) == 0) goto LAB_1001dfaa;
        iVar1 = FUN_1001edbc(param_1 + 0x10);
        if (iVar1 == 0) break;
        FUN_1001ef44();
        cVar2 = cVar2 + -1;
        if (cVar2 == '\0') goto LAB_1001dfaa;
      }
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
  }
LAB_1001dfaa:
  *(undefined1 *)(param_1 + 0x44) = 0xff;
  FUN_1001dd34();
  return;
}

