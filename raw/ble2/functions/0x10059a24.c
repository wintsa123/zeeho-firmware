// 功能：功能未能确认；函数体调用了 FUN_1003aa68、FUN_100489c0。
// rea decompile_all
// name: FUN_10059a24
// address: 0x10059a24
// body: available
// range: 0x10059a24-0x10059ae5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10059ade to 0x10046b9c FUN_10046b9c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10059a24(int param_1,int param_2,int param_3)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int iVar7;
  
  iVar7 = *(int *)(DAT_10059ae8 + param_1 * 4);
  cVar1 = *(char *)(iVar7 + 0x1c);
  cVar2 = *(char *)(iVar7 + 0x1d);
  bVar3 = false;
  if ((cVar1 == '\x03') != (param_2 == 3)) {
    if ((cVar1 == '\x01') || (cVar1 == '\x02')) {
      uVar6 = 0;
    }
    else {
      uVar6 = 2;
    }
    uVar4 = FUN_1003aa68(*(char *)(iVar7 + 0x14) + '\x04',uVar6);
    if (*(ushort *)(iVar7 + 0x18) != uVar4) {
      *(short *)(iVar7 + 0x18) = (short)uVar4;
      bVar3 = true;
    }
  }
  if ((cVar2 == '\x03') != (param_3 == 3)) {
    if ((cVar2 == '\x01') || (cVar2 == '\x02')) {
      uVar6 = 0;
    }
    else {
      uVar6 = 2;
    }
    uVar4 = FUN_1003aa68(*(char *)(iVar7 + 0x16) + '\x04',uVar6);
    if (*(ushort *)(iVar7 + 0x1a) != uVar4) {
      *(short *)(iVar7 + 0x1a) = (short)uVar4;
      goto LAB_10059ab6;
    }
  }
  if (!bVar3) {
    return;
  }
LAB_10059ab6:
  puVar5 = (undefined1 *)FUN_100489c0(0x1104,param_1,0x3e,0xc);
  *puVar5 = 7;
  *(short *)(puVar5 + 2) = (short)param_1;
  *(undefined2 *)(puVar5 + 8) = *(undefined2 *)(iVar7 + 0x16);
  *(undefined2 *)(puVar5 + 10) = *(undefined2 *)(iVar7 + 0x1a);
  *(undefined2 *)(puVar5 + 4) = *(undefined2 *)(iVar7 + 0x14);
  *(undefined2 *)(puVar5 + 6) = *(undefined2 *)(iVar7 + 0x18);
  FUN_10046b9c();
  return;
}

