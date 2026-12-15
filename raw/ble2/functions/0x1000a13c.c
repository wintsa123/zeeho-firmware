// 功能：功能未能确认；通过 iVar2 + 4 处的函数指针间接调用。
// rea decompile_all
// name: FUN_1000a13c
// address: 0x1000a13c
// body: available
// range: 0x1000a13c-0x1000a1a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1000a13c(void)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  undefined1 local_14;
  undefined1 local_13;
  
  piVar1 = DAT_1000a1a4;
  piVar4 = (int *)*DAT_1000a1a4;
  if ((piVar4[4] != 0) && (pcVar3 = *(code **)(piVar4[4] + 4), pcVar3 != (code *)0x0)) {
    iVar2 = (*pcVar3)();
    if (iVar2 != 0) goto LAB_1000a18a;
    piVar4 = (int *)*piVar1;
  }
  if ((piVar4[2] != 0) && (pcVar3 = *(code **)(piVar4[2] + 4), pcVar3 != (code *)0x0)) {
    (*pcVar3)(piVar4[1]);
    piVar4 = (int *)*piVar1;
  }
  iVar2 = *piVar4;
  if (*(code **)(iVar2 + 4) != (code *)0x0) {
    (**(code **)(iVar2 + 4))(piVar4[1]);
    iVar2 = *(int *)*piVar1;
  }
  iVar2 = (**(code **)(iVar2 + 8))();
  if (iVar2 == 0) {
    return 0;
  }
  if ((*(int *)(*piVar1 + 0x10) != 0) &&
     (pcVar3 = *(code **)(*(int *)(*piVar1 + 0x10) + 8), pcVar3 != (code *)0x0)) {
    (*pcVar3)();
  }
LAB_1000a18a:
  local_14 = 0x62;
  local_13 = 0;
  FUN_1000a100(&local_14,2);
  return iVar2;
}

