// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_000482ac
// address: 0x482ac
// body: available
// range: 0x482ac-0x482cd inclusive
// range: 0x482d6-0x483a1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_000482ac(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (*DAT_000483a4 != '\x01') {
    return 2;
  }
  if (2 < param_1) {
    return 2;
  }
  uVar2 = (uint)(byte)DAT_000483a4[param_1 * 3 + 2];
  uVar1 = 1;
  switch(param_2) {
  case 0:
    uVar2 = param_2;
    break;
  case 1:
    if (uVar2 == 3) {
      param_2 = 0;
      uVar2 = 2;
    }
    else if (uVar2 == 1) {
      param_2 = 0;
      uVar2 = 0;
    }
    else if (uVar2 == 5) {
      param_2 = 0;
      uVar2 = 4;
    }
    else {
      param_2 = 0;
    }
    break;
  case 2:
    if (uVar2 == 2) {
      param_2 = 0;
      uVar2 = 3;
    }
    else if (uVar2 == 0) {
      param_2 = uVar2;
      uVar2 = uVar1;
    }
    else if (uVar2 == 4) {
      param_2 = 0;
      uVar2 = 5;
    }
    else {
      param_2 = 0;
    }
    break;
  case 3:
    if (uVar2 == 3) {
      param_2 = 0;
      uVar2 = uVar1;
    }
    else if (uVar2 == 5) {
      param_2 = 0;
      uVar2 = uVar1;
    }
    else if (uVar2 == 2) {
      param_2 = 0;
      uVar2 = 0;
    }
    else if (uVar2 == 4) {
      param_2 = 0;
      uVar2 = 0;
    }
    else {
      param_2 = 0;
    }
    break;
  case 4:
    if (uVar2 == 0) {
      param_2 = uVar2;
      uVar2 = 2;
    }
    else if ((uVar2 & 0xfb) == 1) {
      param_2 = 0;
      uVar2 = 3;
    }
    else if (uVar2 == 4) {
      param_2 = 0;
      uVar2 = 2;
    }
    else {
      param_2 = 0;
    }
    break;
  case 5:
    param_2 = 0;
    uVar2 = 3;
    break;
  case 6:
    if ((DAT_000483a4[param_1 * 3 + 2] & 0xfdU) == 0) {
      param_2 = uVar2 & 0xfd;
      uVar2 = 4;
    }
    else if ((uVar2 & 0xfd) == 1) {
      param_2 = 0;
      uVar2 = 5;
    }
    else {
      param_2 = 0;
    }
    break;
  default:
    param_2 = 2;
  }
  DAT_000483a4[param_1 * 3 + 2] = (char)uVar2;
  return param_2;
}

