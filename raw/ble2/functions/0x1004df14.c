// 功能：功能未能确认；函数体调用了 FUN_100489c0、FUN_10046b9c。
// rea decompile_all
// name: FUN_1004df14
// address: 0x1004df14
// body: available
// range: 0x1004df14-0x1004dfc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004df7e to 0x10046b9c FUN_10046b9c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004df14(uint param_1,int param_2,undefined1 param_3)

{
  char cVar1;
  short sVar2;
  undefined1 *puVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = *(int *)(DAT_1004dfc4 + (param_1 >> 8) * 4);
  sVar2 = (short)(param_1 >> 8) + (short)param_2 * 0x100 + 0x180;
  iVar5 = DAT_1004dfc8 + param_2 * 8;
  if (*(char *)(*(int *)(DAT_1004dfc8 + param_2 * 8) + 0x1e) == '\0') {
    if ((**(char **)(iVar5 + 4) == '\0') || ((*(char **)(iVar5 + 4))[3] == '\0')) {
      return;
    }
    puVar3 = (undefined1 *)FUN_100489c0(0x1103,0,0x1d,6);
    *puVar3 = param_3;
    *(short *)(puVar3 + 2) = sVar2;
    cVar1 = *(char *)(*(int *)(iVar5 + 4) + 0x57);
    if (cVar1 == '\0') {
      uVar4 = 0x20;
    }
    else {
      if (cVar1 != '\x02') goto LAB_1004df7a;
      uVar4 = 0x80;
    }
    *(undefined2 *)(puVar3 + 4) = uVar4;
  }
  else {
    puVar3 = (undefined1 *)FUN_100489c0(0x1103,0,0x2d,10);
    *puVar3 = param_3;
    *(short *)(puVar3 + 2) = sVar2;
    puVar3[4] = *(undefined1 *)(*(int *)(iVar5 + 4) + 0x55);
    puVar3[5] = *(undefined1 *)(*(int *)(iVar5 + 4) + 0x56);
    uVar4 = *(undefined2 *)(*(int *)(iVar5 + 4) + 0x5c);
    if (*(char *)(iVar6 + 0x36) == '\0') {
      *(undefined2 *)(puVar3 + 6) = uVar4;
      *(undefined2 *)(puVar3 + 8) = *(undefined2 *)(*(int *)(iVar5 + 4) + 0x5a);
    }
    else {
      *(undefined2 *)(puVar3 + 8) = uVar4;
      *(undefined2 *)(puVar3 + 6) = *(undefined2 *)(*(int *)(iVar5 + 4) + 0x5a);
    }
  }
LAB_1004df7a:
  FUN_10046b9c();
  return;
}

