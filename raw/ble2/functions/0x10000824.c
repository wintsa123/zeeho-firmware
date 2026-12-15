// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 4 处的操作。
// rea decompile_all
// name: FUN_10000824
// address: 0x10000824
// body: available
// range: 0x10000824-0x10000843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10000824(void)

{
  short *psVar1;
  int iVar2;
  short sVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_10001790(DAT_1000084c,3,0x182,DAT_10000848,DAT_10000844);
  iVar2 = DAT_100134f4;
  psVar1 = DAT_100134f0;
  sVar3 = *DAT_100134f0;
  if (sVar3 == -1) {
    return;
  }
  if (*(int *)(DAT_100134f4 + 8) != 0) {
    FUN_1001508c(DAT_100134f4);
    *(undefined4 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
    sVar3 = *psVar1;
  }
  FUN_1000d4d8(sVar3);
  if ((*DAT_10015010 == 0) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(*DAT_10015010 + 0x2c), UNRECOVERED_JUMPTABLE == (code *)0x0
     )) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x1001500a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

