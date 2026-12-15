// 功能：功能未能确认。
// rea decompile_all
// name: FUN_01005860
// address: 0x1005860
// body: available
// range: 0x1005860-0x10058f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01005860(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = param_1 & 0x7fffff;
  uVar2 = (param_1 & 0x7fffffff) >> 0x17;
  uVar4 = param_2 & 0x7fffff;
  uVar3 = (param_2 & 0x7fffffff) >> 0x17;
  iVar1 = -((int)param_2 >> 0x1f);
  if (uVar2 == 0xff) {
    if (uVar5 != 0) {
      return -2;
    }
    if (uVar3 == 0xff) goto LAB_010058a0;
LAB_010058c2:
    if ((uVar3 == 0) && (uVar4 == 0)) goto LAB_01005896;
  }
  else {
    if (uVar3 == 0xff) {
LAB_010058a0:
      if (uVar4 != 0) {
        return -2;
      }
      if (uVar2 != 0) goto LAB_01005892;
    }
    else {
      if (uVar2 != 0) goto LAB_010058c2;
      if ((uVar3 == 0) && (uVar4 == 0)) {
        if (uVar5 == 0) {
          return 0;
        }
        goto LAB_01005896;
      }
    }
    if (uVar5 == 0) goto LAB_010058b0;
  }
LAB_01005892:
  if (-((int)param_1 >> 0x1f) != iVar1) {
LAB_01005896:
    return (-((int)param_1 >> 0x1f) - 1U & 2) - 1;
  }
  if (uVar3 < uVar2) {
LAB_010058e4:
    return (-(uint)(iVar1 == 0) & 2) - 1;
  }
  if (uVar3 <= uVar2) {
    if (uVar4 < uVar5) goto LAB_010058e4;
    if (uVar4 <= uVar5) {
      return 0;
    }
  }
LAB_010058b0:
  if ((int)param_2 < 0) {
    return iVar1;
  }
  return -1;
}

