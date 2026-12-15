// 功能：功能未能确认；函数体调用了 FUN_1005bfd0、FUN_1005c048。
// rea decompile_all
// name: FUN_1005a904
// address: 0x1005a904
// body: available
// range: 0x1005a904-0x1005a9c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1005a962 to 0x1005c0a8 FUN_1005c0a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1005a9c2 to 0x10046b9c FUN_10046b9c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005a904(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort *puVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 local_18;
  
  local_18 = param_4;
  iVar3 = FUN_1005bfd0(param_1,0);
  iVar6 = *(int *)(DAT_1005a9c8 + param_1 * 4);
  iVar4 = FUN_1005c048(iVar3);
  if (iVar4 == 0) {
    if (*(char *)(iVar3 + 8) == '\0') {
      puVar1 = (ushort *)(iVar6 + 0x7c);
      uVar2 = 7;
      *puVar1 = *puVar1 | 0x400;
      FUN_100686d4(param_1,1);
    }
    else {
      uVar2 = FUN_10063164();
      puVar1 = (ushort *)(iVar6 + 0x7c);
      *puVar1 = *puVar1 & 0xfbff;
    }
    local_18._0_2_ = CONCAT11(uVar2,0x1d);
    FUN_1005a590(param_1,&local_18,0);
    FUN_1005c04c(iVar3,param_1,1);
    FUN_1005c0a8(param_1,0,1,local_18);
    return;
  }
  if (((iVar4 == 1) && (FUN_1005c0a8(param_1,0), *(char *)(iVar3 + 8) == '\x01')) && (param_2 == 0))
  {
    FUN_100686d4(param_1,0);
  }
  FUN_1005c100(param_1,0);
  if (*(char *)(iVar3 + 10) == '\x01') {
    puVar5 = (undefined1 *)FUN_100489c0(0x1104,param_1,0x3e,6);
    *puVar5 = 0x1f;
    puVar5[1] = (char)param_2;
    *(short *)(puVar5 + 2) = (short)param_1;
    puVar5[4] = *(undefined1 *)(iVar3 + 9);
    FUN_10046b9c();
    return;
  }
  return;
}

