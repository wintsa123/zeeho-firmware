// 功能：功能未能确认；根据 (*(uint *)(iVar1 + 0xc) & 0x3f) >> 4 分派处理分支。
// rea decompile_all
// name: FUN_000243b0
// address: 0x243b0
// body: available
// range: 0x243b0-0x243e7 inclusive
// range: 0x243ec-0x24463 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000243b0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  uint local_14 [2];
  
  if ((*(uint *)param_1[1] & 0x10000000) != 0) {
    if ((*(uint *)param_1[1] & 0x10000000) == 0) {
      return 0;
    }
    *param_2 = 0x1f400;
    return 1;
  }
  iVar1 = *param_1;
  switch((*(uint *)(iVar1 + 0xc) & 0x3f) >> 4) {
  case 0:
    if ((*(uint *)(iVar1 + 8) & 2) == 0) {
      return 0;
    }
    if ((*(uint *)(iVar1 + 0xc) & 2) == 0) {
      return 0;
    }
    local_14[0] = param_1[4];
    break;
  case 1:
    if ((*(uint *)(iVar1 + 8) & 4) == 0) {
      return 0;
    }
    if ((*(uint *)(iVar1 + 0xc) & 4) == 0) {
      return 0;
    }
    local_14[0] = param_1[6];
    break;
  case 2:
    iVar1 = FUN_000228dc(param_1,local_14);
    goto LAB_00024422;
  case 3:
    if ((*(uint *)(iVar1 + 8) & 1) == 0) {
      return 0;
    }
    if ((*(uint *)(iVar1 + 0xc) & 1) == 0) {
      return 0;
    }
    local_14[0] = param_1[5];
    break;
  default:
    iVar1 = 0;
LAB_00024422:
    if (iVar1 == 0) {
      return 0;
    }
  }
  *param_2 = (int)(((ulonglong)local_14[0] /
                   (ulonglong)(((*(uint *)(*param_1 + 0x10) & 0xff) >> 4) + 1)) /
                  (ulonglong)(((*(uint *)param_1[2] & 0xfff) >> 8) + 1));
  return 1;
}

