// 功能：功能未能确认；函数体调用了 thunk_EXT_FUN_1fffe168、FUN_10020cf4。
// rea decompile_all
// name: FUN_1001fe20
// address: 0x1001fe20
// body: available
// range: 0x1001fe20-0x1001fe99 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001fe96 to 0x10029f98 <EXTERNAL>::thunk_EXT_FUN_1fffe176 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001fe20(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar4;
  undefined4 in_r3;
  int iVar5;
  int iVar6;
  
  puVar1 = DAT_1001fe9c;
  if ((code *)*DAT_1001fe9c != (code *)0x0) {
    (*(code *)*DAT_1001fe9c)(DAT_1001fea4,3,0x3f0,DAT_1001fea0);
  }
  uVar3 = thunk_EXT_FUN_1fffe168(0x20);
  piVar2 = DAT_1001fea8;
  iVar5 = *DAT_1001fea8;
  iVar6 = *(int *)(iVar5 + 0x1c);
  if (iVar6 == 0) goto LAB_1001fe6e;
  do {
    FUN_10020cf4(iVar5 + 0x1c);
    thunk_EXT_FUN_20003010(iVar6);
    iVar5 = *piVar2;
    iVar6 = *(int *)(iVar5 + 0x1c);
  } while (iVar6 != 0);
  iVar6 = *(int *)(iVar5 + 0x24);
  while (iVar6 != 0) {
    FUN_10020cf4(iVar5 + 0x24);
    thunk_EXT_FUN_20003010(iVar6);
    iVar5 = *piVar2;
LAB_1001fe6e:
    iVar6 = *(int *)(iVar5 + 0x24);
  }
  FUN_1001fda4();
  uVar4 = extraout_r1;
  if ((code *)*puVar1 != (code *)0x0) {
    (*(code *)*puVar1)(DAT_1001fea4,3,0x407,DAT_1001feac);
    uVar4 = extraout_r1_00;
  }
  *(undefined1 *)(*piVar2 + 0x33) = 1;
  thunk_EXT_FUN_1fffe176(uVar3,uVar4,1,in_r3);
  return;
}

