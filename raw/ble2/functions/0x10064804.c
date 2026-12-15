// 功能：功能未能确认；函数体调用了 FUN_1003c7e8、FUN_1003df9c。
// rea decompile_all
// name: FUN_10064804
// address: 0x10064804
// body: available
// range: 0x10064804-0x10064857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10064804(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar3 = 0;
  uStack_20 = param_3;
  uStack_1c = param_4;
  while (((iVar2 = FUN_1003c7e8(uVar3), puVar1 = DAT_10064858, iVar2 == 0 ||
          (FUN_1003df9c(&uStack_20,(uint)*DAT_10064858 + uVar3 * 0x38 + 0x1a & 0xffff,6),
          (uint)*(ushort *)((uint)*puVar1 + uVar3 * 0x38 + DAT_1006485c) * -0x80000000 !=
          param_2 * -0x80000000)) || (iVar2 = FUN_1003b0de(&uStack_20,param_1), iVar2 == 0))) {
    uVar3 = uVar3 + 1 & 0xff;
    if (2 < uVar3) {
      return uVar3;
    }
  }
  return uVar3;
}

