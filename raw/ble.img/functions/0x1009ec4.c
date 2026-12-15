// 功能：功能未能确认；函数体调用了 FUN_010182ea、FUN_0101d998。
// rea decompile_all
// name: FUN_01009ec4
// address: 0x1009ec4
// body: available
// range: 0x1009ec4-0x1009f75 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_01009ec4(undefined2 *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_30 [7];
  undefined1 local_29;
  undefined1 local_28;
  undefined1 *local_24;
  undefined1 local_20 [2];
  undefined2 local_1e;
  undefined2 local_1c;
  
  local_20[0] = 1;
  local_1e = *param_1;
  local_1c = param_1[1];
  FUN_010182ea(auStack_30,0,0xc);
  local_29 = 1;
  local_28 = 1;
  local_24 = local_20;
  FUN_0101d998();
  uVar1 = DAT_01009f8c;
  if (*(char *)(param_1 + 2) != '\0') {
    FUN_010092dc(DAT_01009f8c,param_1 + 3);
    FUN_0100b26c(DAT_01009f90,uVar1,6);
    FUN_0102309c();
  }
  uVar1 = DAT_01009f94;
  if (*(char *)((int)param_1 + 5) != '\0') {
    FUN_010092dc(DAT_01009f94,param_1 + 6);
    FUN_0100b26c(DAT_01009f98,uVar1,6);
    FUN_0102309c();
  }
  FUN_0100b004(DAT_01009f84,3,DAT_01009f80,DAT_01009f7c,DAT_01009f78);
  FUN_0101d6e8(auStack_30,DAT_01009f88,0);
  return 0;
}

