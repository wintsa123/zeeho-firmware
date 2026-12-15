// 功能：功能未能确认；可见将 0x13 写入 puVar3 偏移 2 处的操作。
// rea decompile_all
// name: FUN_10068214
// address: 0x10068214
// body: available
// range: 0x10068214-0x1006828b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10068214(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = (undefined1 *)FUN_100489c0(0,0,0,0x1a);
  piVar1 = (int *)(DAT_1006828c + 0x84);
  *(undefined1 **)(*piVar1 + param_1 * 0x40) = puVar3;
  *puVar3 = 0xff;
  *(undefined2 *)(puVar3 + 2) = 0x13;
  puVar3[9] = 0;
  puVar3[8] = 8;
  puVar3[7] = 0;
  puVar3[6] = 0;
  puVar3[5] = 8;
  puVar3[4] = 0;
  puVar3[10] = 7;
  puVar3[0xb] = 0;
  puVar3[0xc] = 0;
  *(undefined4 *)(puVar3 + 0xd) = 0;
  *(undefined2 *)(puVar3 + 0x11) = 0;
  puVar3[0x13] = 0;
  puVar3[0x14] = 0x7f;
  puVar3[0x15] = 1;
  puVar3[0x16] = 0;
  puVar3[0x17] = 1;
  puVar3[0x18] = 0;
  puVar3[0x19] = 0;
  iVar2 = DAT_1006828c;
  puVar4 = (undefined4 *)(*piVar1 + param_1 * 0x40 + 0x2c);
  *puVar4 = *(undefined4 *)(DAT_1006828c + 0x88);
  *(undefined2 *)(puVar4 + 1) = *(undefined2 *)(iVar2 + 0x8c);
  *(undefined1 *)(*piVar1 + param_1 * 0x40 + 0x3c) = 1;
  return;
}

