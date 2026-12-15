// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_0001b476
// address: 0x1b476
// body: available
// range: 0x1b476-0x1b48b inclusive
// range: 0x1b4ac-0x1b573 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0001b476(int *param_1,uint param_2)

{
  if (param_2 == 0x40) {
    return (*(uint *)*param_1 & 0x7ffffff) >> 0x1a;
  }
  if (param_2 < 0x41) {
    if (0x1f < param_2 - 1) {
      return 0;
    }
    switch(param_2) {
    case 1:
      return (*(uint *)(*param_1 + 0x2c) & 0x3ff) >> 9;
    case 2:
      return (*(uint *)*param_1 & 0xff) >> 7;
    default:
      return 0;
    case 4:
      return (*(uint *)*param_1 & 0x7f) >> 6;
    case 8:
      return (*(uint *)*param_1 & 0x7fff) >> 0xe;
    case 0x10:
      return (*(uint *)(*param_1 + 0x2c) & 0x1ff) >> 8;
    case 0x20:
      return (*(uint *)*param_1 & 0x3f) >> 5;
    }
  }
  if (param_2 == 0x200) {
    return (*(uint *)(*param_1 + 8) & 0x7ff) >> 10;
  }
  if (param_2 < 0x201) {
    if (param_2 == 0x80) {
      return (*(uint *)(*param_1 + 4) & 0xff) >> 7;
    }
    if (param_2 == 0x100) {
      return (*(uint *)*param_1 & 0x1f) >> 4;
    }
    return 0;
  }
  if (param_2 != 0x1000) {
    if (param_2 < 0x1001) {
      if (param_2 == 0x400) {
        return (*(uint *)*param_1 & 0x1ff) >> 8;
      }
      if (param_2 != 0x800) {
        return 0;
      }
    }
    else if (param_2 != 0x2000) {
      if (param_2 == 0x4000) {
        return (*(uint *)*param_1 & 0xfffffff) >> 0x1b;
      }
      return 0;
    }
  }
  return *(uint *)(*param_1 + 8) & 1;
}

