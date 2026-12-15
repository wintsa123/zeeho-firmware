// 功能：功能未能确认；根据 *(undefined1 *)((int)piVar4 + 0x27d) 分派处理分支。
// rea decompile_all
// name: FUN_1000b470
// address: 0x1000b470
// body: available
// range: 0x1000b470-0x1000b483 inclusive
// range: 0x1000b492-0x1000b4f5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000b4ae to 0x1000ac74 FUN_1000ac74 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000b4be to 0x1000aaa4 FUN_1000aaa4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000b4f2 to 0x1000ac74 FUN_1000ac74 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000b470(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int *piVar4;
  
  piVar1 = DAT_1000b4f8;
  piVar4 = (int *)*DAT_1000b4f8;
  switch(*(undefined1 *)((int)piVar4 + 0x27d)) {
  case 1:
    uVar3 = 0;
    break;
  default:
    return;
  case 7:
    if (*(code **)(*piVar4 + 0x1c) != (code *)0x0) {
      uVar2 = 0;
      if (piVar4[1] != 0) {
        uVar2 = *(undefined4 *)(piVar4[1] + 8);
      }
      (**(code **)(*piVar4 + 0x1c))(uVar2);
      piVar4 = (int *)*piVar1;
    }
    if ((short)piVar4[0x9d] != 10) {
      return;
    }
    if (*(code **)(*piVar4 + 0x20) != (code *)0x0) {
      (**(code **)(*piVar4 + 0x20))();
      piVar4 = (int *)*piVar1;
    }
    *(undefined1 *)((int)piVar4 + 0x27d) = 10;
    FUN_1000ac74();
    return;
  case 0xc:
    if (*(code **)(*piVar4 + 0x20) != (code *)0x0) {
      (**(code **)(*piVar4 + 0x20))();
      piVar4 = (int *)*piVar1;
    }
  case 0xb:
    uVar3 = 10;
    break;
  case 0xd:
    *(undefined1 *)((int)piVar4 + 0x27d) = 0xe;
    FUN_1000aaa4(DAT_1000b4fc);
    return;
  }
  *(undefined1 *)((int)piVar4 + 0x27d) = uVar3;
  *(undefined1 *)((int)piVar4 + 599) = 1;
  FUN_1000ac74();
  return;
}

