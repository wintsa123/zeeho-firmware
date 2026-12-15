// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_1002249e
// address: 0x1002249e
// body: available
// range: 0x1002249e-0x1002255d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002249e(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint local_10;
  int local_c;
  
  uVar2 = param_2 + *(int *)(param_1 + 8);
  if (*(uint *)(param_1 + 4) < uVar2) {
    local_c = *(int *)(param_1 + 0x14);
    local_10 = *(int *)(param_1 + 4) << 1;
    if (local_c == 0) {
      local_c = DAT_10022560;
    }
    for (; local_10 < uVar2; local_10 = local_10 << 1) {
    }
    iVar1 = FUN_10022456(local_c,local_10);
    if (iVar1 == 0) {
      return;
    }
    FUN_10028468(iVar1,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 8));
    if (*(int *)(param_1 + 0x10) == 0) {
      *(undefined4 *)(param_1 + 0x10) = 1;
    }
    else {
      FUN_10022478(local_c,*(undefined4 *)(param_1 + 0xc));
    }
    *(int *)(param_1 + 0xc) = iVar1;
    *(uint *)(param_1 + 4) = local_10;
  }
  FUN_10028468(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 8),param_3,param_2);
  *(uint *)(param_1 + 8) = uVar2;
  return;
}

