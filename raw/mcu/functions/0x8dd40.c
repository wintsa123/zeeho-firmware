// 功能：功能未能确认；可见将 0 写入 *DAT_0008ddc4 的操作。
// rea decompile_all
// name: FUN_0008dd40
// address: 0x8dd40
// body: available
// range: 0x8dd40-0x8dd95 inclusive
// range: 0x8dd9c-0x8ddc1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0008dd40(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int *piVar5;
  
  piVar5 = (int *)*DAT_0008dd98;
  if (0x1f < param_1) {
    *piVar5 = 0x16;
    return -1;
  }
  iVar3 = piVar5[0xb7];
  if ((iVar3 == 0) || (pcVar4 = *(code **)(iVar3 + param_1 * 4), pcVar4 == (code *)0x0)) {
    uVar2 = thunk_FUN_0008df28(piVar5);
    piVar1 = DAT_0008ddc4;
    *DAT_0008ddc4 = 0;
    iVar3 = FUN_0008df48(uVar2,param_1,param_1,piVar5,unaff_r4,unaff_r5);
    if ((iVar3 == -1) && (*piVar1 != 0)) {
      *piVar5 = *piVar1;
      return -1;
    }
    return iVar3;
  }
  if (pcVar4 == (code *)0x1) {
    return 0;
  }
  if (pcVar4 == (code *)0xffffffff) {
    *piVar5 = 0x16;
    return 1;
  }
  *(undefined4 *)(iVar3 + param_1 * 4) = 0;
  (*pcVar4)();
  return 0;
}

