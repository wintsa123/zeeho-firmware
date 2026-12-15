// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x48 处的操作。
// rea decompile_all
// name: FUN_100296b0
// address: 0x100296b0
// body: available
// range: 0x100296a4-0x100296a9 inclusive
// range: 0x100296b0-0x10029717 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100296a6 to 0x100297ec FUN_100297ec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100296b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_10029698();
  if (*(int *)(param_1 + 0x18) == 0) {
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    iVar2 = *DAT_10029718;
    *(undefined4 *)(param_1 + 0x28) = DAT_1002971c;
    if (iVar2 == param_1) {
      *(undefined4 *)(param_1 + 0x18) = 1;
    }
    uVar1 = FUN_10029720(param_1);
    *(undefined4 *)(param_1 + 4) = uVar1;
    uVar1 = FUN_10029720(param_1);
    *(undefined4 *)(param_1 + 8) = uVar1;
    uVar1 = FUN_10029720(param_1);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    FUN_10029600(*(undefined4 *)(param_1 + 4),4,0);
    FUN_10029600(*(undefined4 *)(param_1 + 8),9,1);
    FUN_10029600(*(undefined4 *)(param_1 + 0xc),0x12,2);
    *(undefined4 *)(param_1 + 0x18) = 1;
  }
  FUN_100297ec(DAT_100296ac);
  return;
}

