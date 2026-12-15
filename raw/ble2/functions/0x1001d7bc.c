// 功能：功能未能确认；函数体调用了 FUN_1001da34。
// rea decompile_all
// name: FUN_1001d7bc
// address: 0x1001d7bc
// body: available
// range: 0x1001d7bc-0x1001d82b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_1001d7bc(int param_1,char *param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  bool bVar5;
  char local_40 [32];
  
  if (param_2 < param_3) {
    cVar1 = '\0';
    pcVar4 = param_2;
    do {
      pcVar2 = pcVar4 + 0x20;
      if (pcVar2 < param_3) {
        iVar3 = 0x20;
      }
      else {
        iVar3 = (int)param_3 - (int)pcVar4;
      }
      if (*(char *)(param_1 + 0x15) == '\0') {
        FUN_1001da34(*(undefined4 *)(param_1 + 8),pcVar4,local_40,iVar3);
      }
      pcVar4 = local_40;
      do {
        bVar5 = cVar1 != -1;
        cVar1 = *pcVar4;
        if ((bVar5) && (cVar1 == -1)) {
          param_2 = pcVar4 + ((int)pcVar2 - (int)(local_40 + 0x20));
        }
        pcVar4 = pcVar4 + 1;
      } while (pcVar4 != local_40 + iVar3);
      pcVar4 = pcVar2;
    } while (pcVar2 < param_3);
    if (cVar1 == -1) {
      return param_2;
    }
  }
  return param_3;
}

