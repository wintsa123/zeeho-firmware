// 功能：功能未能确认；函数体调用了 FUN_10009900、FUN_10009854。
// rea decompile_all
// name: FUN_10009e2c
// address: 0x10009e2c
// body: available
// range: 0x10009e2c-0x10009e91 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10009e2c(undefined4 param_1,undefined2 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined1 param_5,undefined1 param_6,undefined1 param_7,undefined1 param_8)

{
  int iVar1;
  undefined1 auStack_54 [30];
  undefined4 local_36;
  undefined4 local_32;
  undefined4 local_2e;
  undefined4 local_2a;
  undefined2 local_26;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  
  iVar1 = FUN_10009900(param_1,auStack_54);
  if (iVar1 != 0) {
    if (param_3 != (undefined4 *)0x0) {
      local_24 = *param_3;
      uStack_20 = param_3[1];
    }
    if (param_4 != (undefined4 *)0x0) {
      local_36 = *param_4;
      local_2e = param_4[2];
      local_32 = param_4[1];
      local_2a = param_4[3];
    }
    local_1c = param_5;
    local_1b = param_6;
    local_1a = param_7;
    local_19 = param_8;
    local_26 = param_2;
    FUN_10009854(param_1,auStack_54);
    FUN_10009814(auStack_54);
  }
  return;
}

