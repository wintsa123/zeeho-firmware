// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// rea decompile_all
// name: FUN_1001e528
// address: 0x1001e528
// body: available
// range: 0x1001e528-0x1001e5b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001e56a to 0x10020ed4 FUN_10020ed4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001e528(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint extraout_r2;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  piVar1 = DAT_1001e5b8;
  uVar6 = *DAT_1001e5b4;
  iVar3 = FUN_10020f04(*DAT_1001e5b8 + 4);
  uVar4 = extraout_r2;
  if (iVar3 == 0) {
    uVar4 = 1 << (*(uint *)(*piVar1 + 0x2c) & 0xff);
    *DAT_1001e5bc = *DAT_1001e5bc & ~uVar4;
  }
  piVar2 = DAT_1001e5cc;
  if ((param_1 == 0xffffffff) && (param_2 != 0)) {
    iVar5 = DAT_1001e5cc[1];
    iVar3 = *piVar1;
    *(int *)(*piVar1 + 8) = iVar5;
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar5 + 8);
    *(int *)(*(int *)(iVar5 + 8) + 4) = *piVar1 + 4;
    iVar8 = *piVar1;
    iVar3 = *piVar2;
    *(int *)(iVar5 + 8) = *piVar1 + 4;
    *piVar2 = iVar3 + 1;
    *(int **)(iVar8 + 0x14) = piVar2;
    return;
  }
  uVar7 = uVar6 + param_1;
  *(uint *)(*piVar1 + 4) = uVar7;
  if (CARRY4(uVar6,param_1)) {
    FUN_10020ed4(*DAT_1001e5c0,*piVar1 + 4,uVar4,param_4);
    return;
  }
  FUN_10020ed4(*DAT_1001e5c4,*piVar1 + 4);
  if (uVar7 < *DAT_1001e5c8) {
    *DAT_1001e5c8 = uVar7;
  }
  return;
}

