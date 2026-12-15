// 功能：功能未能确认；检查条件 param_2 == 1。
// rea decompile_all
// name: FUN_0004176c
// address: 0x4176c
// body: available
// range: 0x4176c-0x41803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0004176c(int param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar5;
  int *piVar4;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 uVar9;
  
  iVar1 = DAT_00041810;
  piVar4 = (int *)(DAT_00041810 + 0xc);
  do {
    piVar5 = piVar4 + 1;
    if (*piVar4 == param_1) {
      return 0xb;
    }
    piVar4 = piVar5;
  } while (piVar5 != (int *)(DAT_00041810 + 0x20));
  if (param_2 == 1) {
    uVar9 = 0x55;
  }
  else {
    uVar9 = 0;
  }
  iVar8 = DAT_00041810 + 3;
  iVar6 = DAT_00041810 + 0xc;
  iVar7 = DAT_00041810;
  piVar4 = (int *)(DAT_00041810 + 0xc);
  do {
    if (0xfffffffc < *piVar4 - 1U && *piVar4 != -2) {
      *piVar4 = param_1;
      *(undefined1 *)(iVar7 + 0x22) = uVar9;
      uVar2 = FUN_00030018(iVar6,0x14);
      *(undefined1 *)(iVar1 + 0x21) = uVar2;
      iVar3 = FUN_0004136c();
      if (iVar3 == 0) {
        return (iVar7 - iVar1 & 0xffU) + 1 & 0xff;
      }
      FUN_00040c88(1,DAT_0004180c,DAT_00041808,0x2b0,DAT_00041804,iVar3);
    }
    iVar7 = iVar7 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar7 != iVar8);
  return 0xe;
}

