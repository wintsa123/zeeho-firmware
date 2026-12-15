// 功能：功能未能确认；函数体调用了 FUN_100284b8、FUN_10001954。
// rea decompile_all
// name: FUN_1000270c
// address: 0x1000270c
// body: available
// range: 0x1000270c-0x10002777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1000270c(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  FUN_100284b8(&local_38,0,0x28);
  FUN_10001954(DAT_10002778,param_1,8);
  iVar1 = FUN_1002844c(param_1,&local_18,8);
  if (iVar1 == 0) {
    return 0x108;
  }
  local_18 = *param_1;
  uStack_14 = param_1[1];
  uStack_30 = DAT_1000277c[2];
  local_38 = *DAT_1000277c;
  uStack_34 = DAT_1000277c[1];
  uStack_2c = DAT_1000277c[3];
  local_28 = DAT_1000277c[4];
  uStack_1c = DAT_1000277c[7];
  uStack_24 = DAT_1000277c[5];
  uStack_20 = DAT_1000277c[6];
  iVar1 = FUN_100053a0(param_1);
  if (iVar1 == -1) {
    uVar2 = FUN_100053f8(&local_38);
    return uVar2;
  }
  uVar2 = FUN_100054bc(iVar1,&local_38);
  return uVar2;
}

