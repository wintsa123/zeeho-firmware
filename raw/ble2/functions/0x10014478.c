// 功能：功能未能确认；可见对 *DAT_1001450c 执行掩码为 1 的按位或操作。
// rea decompile_all
// name: FUN_10014478
// address: 0x10014478
// body: available
// range: 0x10014478-0x10014501 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_10014478(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                undefined2 param_5)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined1 auStack_2c [12];
  
  FUN_10013880(auStack_2c,DAT_10014504);
  do {
    iVar1 = FUN_1001388c(auStack_2c);
    if (iVar1 == 0) {
      pcVar3 = (code *)*DAT_10014508;
      iVar1 = 0;
      goto LAB_100144b2;
    }
    iVar1 = FUN_100138b0(auStack_2c);
  } while ((param_2 < *(ushort *)(iVar1 + 0x10)) || (*(ushort *)(iVar1 + 0x12) < param_2));
  pcVar3 = *(code **)(iVar1 + 4);
LAB_100144b2:
  if (pcVar3 == (code *)0x0) {
    return 0;
  }
  iVar2 = (*pcVar3)(param_1,param_2,param_3,param_4,param_5);
  if (iVar2 == 0xffff) {
    if (iVar1 != 0) {
      *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 1;
      return 0xffff;
    }
    *DAT_1001450c = *DAT_1001450c | 1;
  }
  return iVar2;
}

