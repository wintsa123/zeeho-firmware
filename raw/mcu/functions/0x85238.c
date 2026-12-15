// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: FUN_00085238
// address: 0x85238
// body: available
// range: 0x85238-0x852fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_00085238(float param_1,int param_2)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  
  fVar2 = ABS(param_1);
  if (fVar2 == 0.0) {
    return param_1;
  }
  if (0x7f7fffff < (uint)fVar2) {
    return param_1 + param_1;
  }
  if (((uint)param_1 & 0x7f800000) == 0) {
    param_1 = param_1 * DAT_00085300;
    if (param_2 < DAT_00085304) {
      return param_1 * DAT_00085310;
    }
    uVar3 = ((uint)ABS(param_1) >> 0x17) - 0x19;
  }
  else {
    uVar3 = (uint)fVar2 >> 0x17;
  }
  iVar1 = uVar3 + param_2;
  if (iVar1 < 0xff) {
    if (0 < iVar1) {
      return (float)((uint)param_1 & 0x807fffff | iVar1 * 0x800000);
    }
    if (-0x17 < iVar1) {
      return (float)((uint)param_1 & 0x807fffff | (iVar1 + 0x19) * 0x800000) * DAT_00085318;
    }
    if (param_2 < 0xc351) {
      fVar2 = DAT_00085310;
      fVar5 = DAT_00085314;
      goto LAB_0008527e;
    }
  }
  fVar2 = DAT_00085308;
  fVar5 = DAT_0008530c;
LAB_0008527e:
  fVar4 = fVar2;
  if ((int)param_1 < 0) {
    fVar4 = fVar5;
  }
  return fVar4 * fVar2;
}

