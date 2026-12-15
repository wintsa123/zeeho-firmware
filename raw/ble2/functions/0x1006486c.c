// 功能：功能未能确认；函数体调用了 FUN_100381c6、FUN_1003e028。
// rea decompile_all
// name: FUN_1006486c
// address: 0x1006486c
// body: available
// range: 0x1006486c-0x1006490d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1006486c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,ushort param_5,
            short param_6,short param_7)

{
  bool bVar1;
  bool bVar2;
  ushort *puVar3;
  int iVar4;
  
  iVar4 = FUN_100381c6(param_4,DAT_10064910,0x10);
  bVar1 = iVar4 != 0;
  iVar4 = FUN_100381c6(param_3,DAT_10064910,0x10);
  puVar3 = DAT_10064914;
  bVar2 = iVar4 != 0;
  FUN_1003e028(param_2,(uint)*DAT_10064914 + param_1 * 0x38 + 0x1a & 0xffff,6);
  if (bVar1) {
    FUN_1003e028(param_4,(uint)*puVar3 + param_1 * 0x38 + 0x20 & 0xffff,0x10);
  }
  if (bVar2) {
    FUN_1003e028(param_3,(uint)*puVar3 + param_1 * 0x38 + 4 & 0xffff,0x10);
  }
  *(ushort *)((uint)*puVar3 + param_1 * 0x38 + DAT_10064918) =
       param_6 << 0xe | 0x8000U | param_7 << 0xd | (ushort)bVar1 << 6 | (ushort)bVar1 << 5 |
       (ushort)bVar2 << 2 | (ushort)bVar2 << 1 | param_5;
  return CONCAT44(param_2,param_1);
}

