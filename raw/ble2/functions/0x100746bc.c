// 功能：功能未能确认；可见将 param_3 写入 iVar3 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_100746bc
// address: 0x100746bc
// body: available
// range: 0x100746bc-0x10074709 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10074706 to 0x100382e8 <EXTERNAL>::thunk_EXT_FUN_1ffff584 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100746bc(int param_1,uint param_2,undefined4 param_3,undefined2 param_4,undefined1 param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  
  iVar1 = DAT_1007470c;
  uVar4 = 1 << (param_2 & 0xff);
  iVar3 = DAT_1007470c + param_2 * 8;
  if ((param_1 == 3) || (param_1 == 4)) {
    *(undefined4 *)(iVar3 + 0xc) = param_3;
    *(undefined2 *)(iVar3 + 0x10) = param_4;
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | uVar4;
  }
  else {
    if (param_1 == 10) {
      *(undefined4 *)(iVar3 + 0x88) = param_3;
      *(undefined2 *)(iVar3 + 0x8c) = param_4;
      puVar5 = (uint *)(iVar1 + 0x84);
      uVar2 = *puVar5;
    }
    else {
      if (param_1 != 0xb) goto LAB_10074704;
      *(undefined4 *)(iVar3 + 0xb4) = param_3;
      *(undefined2 *)(iVar3 + 0xb8) = param_4;
      *(undefined1 *)(iVar3 + 0xba) = param_5;
      puVar5 = (uint *)(iVar1 + 0xb0);
      uVar2 = *puVar5;
    }
    *puVar5 = uVar2 | uVar4;
  }
LAB_10074704:
  thunk_EXT_FUN_1ffff584();
  return;
}

