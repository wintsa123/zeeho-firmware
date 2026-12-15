// 功能：功能未能确认；可见将 param_1 写入 iVar6 偏移 2 处的操作。
// rea decompile_all
// name: FUN_10003798
// address: 0x10003798
// body: available
// range: 0x10003798-0x10003805 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10003798(byte param_1,undefined1 param_2,undefined4 param_3,undefined2 param_4)

{
  ulonglong uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_30;
  undefined2 local_2c;
  
  puVar2 = DAT_10003814;
  if ((1 << (uint)param_1 & *DAT_10003814) == 0) {
    FUN_10001374(&local_30);
    iVar6 = DAT_10003810;
    uVar4 = *DAT_10003808 + 1;
    uVar1 = (ulonglong)DAT_1000380c * (ulonglong)uVar4 >> 0x22;
    uVar5 = *puVar2;
    iVar3 = (uint)*DAT_10003808 * 0x10;
    *DAT_10003808 = (char)uVar4 - ((char)uVar1 + (char)((uint)uVar1 << 2));
    *(undefined2 *)(iVar6 + iVar3) = 0x104;
    iVar6 = iVar6 + iVar3;
    *(byte *)(iVar6 + 2) = param_1;
    *(undefined1 *)(iVar6 + 3) = param_2;
    *(undefined4 *)(iVar6 + 4) = param_3;
    *(undefined2 *)(iVar6 + 8) = param_4;
    *(undefined4 *)(iVar6 + 0xc) = local_30;
    *(undefined2 *)(iVar6 + 10) = local_2c;
    *puVar2 = 1 << (uint)param_1 | uVar5;
  }
  return;
}

