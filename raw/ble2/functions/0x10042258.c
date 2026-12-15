// 功能：功能未能确认；函数体调用了 FUN_10068724、FUN_100489c0。
// rea decompile_all
// name: FUN_10042258
// address: 0x10042258
// body: available
// range: 0x10042258-0x100422e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10042258(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = param_3;
  local_14 = param_4;
  FUN_10068724(param_2,0);
  puVar2 = DAT_100422f0;
  uVar1 = DAT_100422ec;
  local_18._0_1_ = '\x01';
  local_14._0_1_ = 1;
  iVar3 = (*(code *)*DAT_100422f0)(0x82,&local_14,&local_18);
  if (iVar3 != 0) {
    local_18._0_1_ = '\0';
  }
  local_14._0_1_ = 0x20;
  if ((char)local_18 != '\0') {
    iVar3 = (*(code *)*puVar2)(0x80,&local_14,uVar1);
    if (iVar3 == 0) {
      if ((char)local_18 != '\0') {
        puVar4 = (undefined1 *)FUN_100489c0(0x1104,0,0x3e,0x42);
        *puVar4 = 8;
        puVar4[1] = 0;
        local_14 = CONCAT31(local_14._1_3_,0x40);
        (*(code *)*puVar2)(0x81,&local_14,puVar4 + 2);
        FUN_10046b9c(puVar4);
        return 0;
      }
    }
    else {
      local_18._0_1_ = '\0';
    }
  }
  FUN_1003bbd8(uVar1,0);
  FUN_1003bbbc(uVar1,8,3);
  return 0;
}

