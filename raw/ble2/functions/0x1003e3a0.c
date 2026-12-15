// 功能：功能未能确认；可见将 0 写入 puVar3 偏移 3 处的操作。
// rea decompile_all
// name: FUN_1003e3a0
// address: 0x1003e3a0
// body: available
// range: 0x1003e3a0-0x1003e3f5 inclusive
// range: 0x1003e4ec-0x1003e503 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003e3f2 to 0x1003e4a0 FUN_1003e4a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003e3a0(void)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_r4;
  undefined4 *puVar6;
  undefined4 unaff_lr;
  
  puVar3 = DAT_1003e3f8;
  puVar6 = DAT_1003e3f8 + 2;
  FUN_10048618(6);
  uVar2 = *(undefined2 *)(puVar3 + 2);
  *(undefined2 *)puVar6 = uVar2;
  cVar1 = *(char *)((int)puVar3 + 10);
  *(char *)((int)puVar3 + 10) = cVar1;
  if (cVar1 == '\0') {
    FUN_1003f130(uVar2,0,0);
    *(undefined1 *)(puVar3 + 3) = 0;
    (**(code **)*puVar3)((int)puVar3 + 0xb,1,DAT_1003e534,puVar3,unaff_r4,unaff_lr);
    FUN_10073774(4);
    return;
  }
  uVar4 = FUN_1003f120();
  if (*(byte *)((int)puVar3 + 10) <= uVar4) {
    iVar5 = FUN_10048888((uint)*(byte *)((int)puVar3 + 10),1);
    puVar3[1] = iVar5;
    if (iVar5 != 0) {
      *(undefined1 *)(puVar3 + 3) = 2;
                    /* WARNING: Could not recover jumptable at 0x1003e502. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*puVar3)(puVar3[1],*(undefined1 *)((int)puVar3 + 10),DAT_1003e504,puVar3);
      return;
    }
  }
  FUN_1003e4a0(puVar3);
  return;
}

