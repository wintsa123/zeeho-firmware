// 功能：功能未能确认；可见将 0 写入 iVar4 偏移 0x2b8 处的操作。
// rea decompile_all
// name: FUN_1004cca4
// address: 0x1004cca4
// body: available
// range: 0x1004cca4-0x1004cdad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004cd4c to 0x1004a0b8 FUN_1004a0b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1004cd90 to 0x10049790 FUN_10049790 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1004cda6 to 0x10048aac FUN_10048aac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004cca4(uint param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = param_1 >> 8;
  iVar4 = *(int *)(DAT_1004cdb0 + uVar5 * 4);
  FUN_1006ce8c(uVar5,param_2 == 0);
  if (*(char *)(iVar4 + 0x2b8) == '\0') {
    if (*(char *)(iVar4 + 699) == '\0') goto LAB_1004cd08;
    if (param_2 == 0) goto LAB_1004ccd4;
  }
  else {
LAB_1004ccd4:
    puVar1 = (undefined1 *)FUN_100489c0(0x1103,0,0x12,8);
    *puVar1 = (char)param_2;
    *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(iVar4 + 0x72);
    *(undefined2 *)(puVar1 + 5) = *(undefined2 *)(iVar4 + 0x76);
    puVar1[7] = *(undefined1 *)(iVar4 + 0x36);
    FUN_10046b9c();
    *(undefined1 *)(iVar4 + 0x2b8) = 0;
    *(undefined1 *)(iVar4 + 699) = 0;
LAB_1004cd08:
    if (param_2 == 0) goto LAB_1004cd18;
  }
  if (*(char *)(iVar4 + 0x36) == '\x01') {
    FUN_1004cc24(param_1);
  }
LAB_1004cd18:
  iVar2 = FUN_1004a098(param_1);
  if (iVar2 == 0) {
    if ((bool)*(char *)(iVar4 + 0x36) != (param_2 == 0)) {
      *(undefined1 *)(iVar4 + 0x44) = 1;
      FUN_1004e928(uVar5,0x33,0);
      FUN_10048aac(param_1,1);
      if ((*(char *)(iVar4 + 0x36) == '\0') &&
         (iVar4 = thunk_FUN_10039142(iVar4 + 0x54,0x23), iVar4 != 0)) {
        FUN_10049790(param_1);
        return;
      }
      return;
    }
    FUN_100501e0(param_1);
    uVar3 = 0x11;
  }
  else {
    if (param_2 == 0) {
      if ((*(char *)(iVar4 + 0x36) == '\0') &&
         (iVar4 = thunk_FUN_10039142(iVar4 + 0x54,0x23), iVar4 != 0)) {
        FUN_10049790(param_1);
      }
    }
    else if (param_2 == 0x22) {
      FUN_1004a0b8(param_1,0x22);
      return;
    }
    uVar3 = 1;
  }
  FUN_10048aac(param_1,uVar3);
  return;
}

